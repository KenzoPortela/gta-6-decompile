#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453c7030.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/network/network_140115100.h"
#include "americas/src/sub_story/game/script/script_1453c7180.h"
#include "americas/src/sub_story/game/script/script_1453c72f0.h"

int32_t sub_1453c7030(struct s_1453c7030_0 *a1)
{
    struct s_1453c7030_32 *v1, *v8;
    uint32_t v2;
    void *v3, *v9, *v10;
    struct s_1453c7030_0 *v4;
    uint8_t v5, v6, v7;
    struct s_1453c7030_33 *v11;
    uint64_t v12, v13, v14, v16;
    bool v15;

    v1 = (struct s_1453c7030_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)a1 + 32;
        v4 = a1;
        v2 = 0;
        v5 = 0;
        v6 = 0;
        for (;;) {
            v7 = v1->f0x8b_8;
            v8 = (struct s_1453c7030_32 *)v1->f0x20_64;
            if (v7 == 0) {
                v4->f0x0_64 = (uint64_t)v8;
                v9 = (void *)a1->f0x8_64;
                v10 = (void *)a1->f0x10_64;
                v11 = *(ptr_u *)&g_14a95dee0;
                sub_1453c72f0(v11->f0x138_64, v3, v1->f0x28_64);
                sub_1453c7180(v1);
                v12 = (uint64_t)(uint16_t)(((uint32_t)(uint64_t)v1 - v11->f0x138_32) / v11->f0x144_32) << 32;
                v13 = v11->f0x130_64;
                for (;;) {
                    v1->f0x0_16 = (uint16_t)(v13 >> 32);
                    v14 = atomic_cas64((uint64_t)&v11->f0x130_64, v13, (uint32_t)(v13 + 1) | (((v13 & 0xffff000000000000) | v12) + 0x1000000000000));
                    v15 = v13 == v14;
                    if (v13 != v14) {
                        v13 = v15 ? v13 : v14;
                    } else {
                        break;
                    }
                }
                a1->f0x22_8 = a1->f0x22_8 - 1;
                v2 = v2;
                v5 = v5 | (v1 == v10);
                v6 = v6 | (v1 == v9);
            } else {
                v4 = (void *)v1 + 32;
            }
            v2 = v2 + v7;
            if (v8 != NULL) goto continue_1453c708a;
            v16 = a1->f0x0_64;
            if ((v6 & 1) != 0) {
                a1->f0x8_64 = v16;
            }
            if ((v5 & 1) == 0) break;
            a1->f0x10_64 = v16;
            break;
        continue_1453c708a:
            v1 = v8;
        }
    }
    return v2;
}
