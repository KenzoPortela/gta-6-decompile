#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fc0a80.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/script/script_140c24fa0.h"
#include "americas/src/sub_story/game/network/network_141b82100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141fc0a80(struct s_141fc0a80_0 *a1, struct class_14631d4e0 *a2, struct s_141fc0a80_2 *a3, uint64_t a4)
{
    uint32_t v1, v3, v4, v6, v11, v12;
    uint8_t v2;
    void *v5;
    uint64_t v7, v8, v10;
    struct s_141fc0a80_32 *v9;

    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    a1->f0x10_32 = a4;
    if ((uint32_t)a4 == 3) {
        v1 = 15;
    } else if ((uint32_t)a4 == 5) {
        v1 = 21;
    } else {
        v1 = (uint32_t)((uint32_t)a4 == 0) + 12;
    }
    a1->f0x28_32 = v1;
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        v2 = a3->f0x24_8;
        v3 = a1->f0x1c_32;
        if (v3 < v2) {
            if (a1->f0x18_32 >= v2) {
                v4 = v3;
                v5 = (void *)a1->f0x20_64;
            } else {
                v5 = (void *)sub_144d9c140(4, (uint64_t)v2 << 3);
                v6 = a1->f0x1c_32;
                if (v6 != 0) {
                    memcpy(v5, a1->f0x20_64, (uint64_t)v6 << 3);
                }
                v7 = a1->f0x20_64;
                if (v7 != 0) {
                    sub_144d9c130(v7);
                }
                a1->f0x20_64 = (uint64_t)v5;
                a1->f0x18_32 = v2;
                v4 = a1->f0x1c_32;
            }
            if (v4 != v2) {
                v8 = (uint64_t)v4 << 3;
                v9 = v5 + v8;
                v10 = ((uint64_t)v2 << 3) - v8;
                do {
                    if (v9 != NULL) {
                        v9->f0x0_32 = 0;
                        v9->f0x4_16 = v9->f0x4_16 | 0x7ff;
                        v9->f0x6_8 = (v9->f0x6_8 & 0xe0) | 0xf;
                    }
                    v9 = (void *)v9 + 8;
                    v10 = v10 - 8;
                } while (v10 != 0);
            }
        }
        a1->f0x1c_32 = v2;
        memset(a1->f0x20_64, 0, (uint32_t)v2 << 3);
        a4 = a1->f0x10_32;
    }
    v11 = (uint32_t)a4 - 1;
    if (v11 > 5) {
        v12 = 0;
    } else {
        v12 = *(uint32_u *)(g_14631fcfc + ((uint64_t)v11 << 2));
    }
    a1->f0x14_32 = v12;
    return;
}
