#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7ba10.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/scene/scene_1404b09f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b7bb80.h"
#include "americas/src/sub_story/game/peds/peds_145162950.h"
#include "americas/src/sub_story/game/scene/scene_145464ab0.h"

void sub_140b7ba10(struct s_140b7bb80_0 *a1, struct s_140b7ba10_1 *a2)
{
    v256_t v1;
    struct s_140b7ba10_32 *v2;
    uint8_t v3, v10, v11, v12;
    uint64_t v4;
    int32_t v5;
    int64_t v6, v7, v8;
    struct s_140b7ba10_33 *v9;
    struct s_140b7ba10_35 *v13;
    struct s_140b7ba10_34 *v14;
    uint8_t local_90[80];

    *(ptr_u *)local_90 = (void *)&g_1465e8920;
    v1 = *(v256_u *)((void *)a2 + 32);
    *(v256_u *)&local_90[8] = *(v256_u *)a2;
    *(v256_u *)&local_90[40] = v1;
    *(uint64_u *)&local_90[72] = a2->f0x40_64;
    sub_140b7bb80(a1, local_90, 0);
    sub_145464ab0(a2);
    v2 = (struct s_140b7ba10_32 *)a2->f0x30_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a2->f0x10_8;
    v4 = a2->f0x8_32;
    v5 = a2->f0xc_32;
    for (;;) {
        if ((int32_t)v4 < v5) {
            v6 = v5;
            v7 = (int32_t)v4;
            v4 = (uint32_t)v4 + 1;
            do {
                v8 = v7 + 1;
                a2->f0x8_32 = v4;
                if (v8 < v6) {
                    v9 = (struct s_140b7ba10_33 *)sub_145165400();
                    a2->f0x38_64 = *(uint16_u *)((void *)v2 + (v7 << 1) + 114) * v9->f0x14_32 + v9->f0x8_64;
                }
                v4 = (uint32_t)v4 + 1;
                v7 = v8;
            } while (v7 < v6);
        }
        v2 = (struct s_140b7ba10_32 *)v2->f0x20_64;
        a2->f0x30_64 = (uint64_t)v2;
        if (v2 == NULL) {
            return;
        }
        a2->f0x8_32 = 0;
        v10 = v2->f0x8b_8;
        a2->f0xc_32 = v10;
        if (v10 == 0) {
            v2 = (struct s_140b7ba10_32 *)v2->f0x20_64;
            if ((v3 & 1) == 0) {
                for (;;) {
                    if (v2 == NULL) goto break_140b7bb2d;
                    v11 = v2->f0x8b_8;
                    v4 = (v4 & 0xffffffffffffff00) | v11;
                    if (v11 != 0) break;
                    v2 = (struct s_140b7ba10_32 *)v2->f0x20_64;
                }
            } else {
                for (;;) {
                    if (v2 == NULL) goto break_140b7bb2d;
                    v12 = v2->f0x8b_8;
                    v4 = (v4 & 0xffffffffffffff00) | v12;
                    if (v12 != 0 && v2->f0x4c_8 != 1) break;
                    v2 = (struct s_140b7ba10_32 *)v2->f0x20_64;
                }
            }
            v13 = (struct s_140b7ba10_35 *)sub_145165400();
            a2->f0x38_64 = v2->f0x70_16 * v13->f0x14_32 + v13->f0x8_64;
            a2->f0xc_32 = (uint8_t)v4;
            a2->f0x30_64 = (uint64_t)v2;
            v5 = (uint8_t)v4;
            v4 = 0;
        } else {
            v14 = (struct s_140b7ba10_34 *)sub_145165400();
            a2->f0x38_64 = v2->f0x70_16 * v14->f0x14_32 + v14->f0x8_64;
            v4 = 0;
            v5 = v10;
        }
    }
break_140b7bb2d:
    a2->f0x8_32 = v10;
    a2->f0x30_64 = 0;
    return;
}
