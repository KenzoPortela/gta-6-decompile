#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452e4ee0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/system/system_140511b70.h"
#include "americas/src/sub_story/game/scene/scene_144f83050.h"
#include "americas/src/sub_story/game/task/ai_14513c8c0.h"

uint64_t sub_1452e4ee0(struct s_1452e4ee0_0 *a1, uint64_t a2, uint8_t a3, uint8_t a4, uint64_t a5)
{
    void *v1, *v13, *v14;
    struct s_1452e4ee0_32 *v2;
    uint32_t v3, v4, v11;
    struct s_1452e4ee0_33 *v5;
    uint64_t v6, v7, v8, v9, v12;
    bool v10;

    v1 = (void *)a5;
    v2 = *(ptr_u *)&g_14ab5d000;
    if (sub_14513c8c0(v2->f0x0_32, v2->f0x8_64, a1->f0x0_64) != 0) {
        v3 = 47;
    } else {
        v4 = (a1->f0x10_32 >> 24) & 1;
        if ((uint8_t)sub_144f830d0((uint8_t)v4) != 0) {
            v5 = *(ptr_u *)&g_14ab7f648;
            v6 = v5->f0x20_64;
            for (;;) {
                if ((uint32_t)v6 == 0x1fffe) break;
                v7 = (uint64_t)(uint32_t)v6 << 2;
                v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
                v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
                v10 = v6 == v9;
                if (v6 == v9) {
                    v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
                    v12 = v5->f0x28_64 + v7;
                    *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
                    v13 = (void *)v5->f0x0_64;
                    if (v13 == NULL) break;
                    v14 = v13 + v5->f0x8_32 * (uint32_t)v6;
                    if (v5->f0x18_64 != 0) {
                        sub_14004c030(v5, v14);
                    }
                    sub_140511b70(v14, a1, a2, a3, a4);
                    v3 = v14 != NULL ? (uint32_t)0 : 48;
                    *(uint32_u *)v1 = v3;
                    return (uint64_t)v14;
                }
                v6 = v10 ? v6 : v9;
            }
            __trap("bp");
        }
        v3 = v4 | 0x30;
    }
    v14 = NULL;
    *(uint32_u *)v1 = v3;
    return (uint64_t)v14;
}
