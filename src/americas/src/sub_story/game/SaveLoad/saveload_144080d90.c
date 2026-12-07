#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144080d90.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140294a30.h"
#include "americas/src/sub_story/game/streaming/streaming_141b164c0.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"

void sub_144080d90(struct s_144080d90_0 *a1, struct s_144080d90_1 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t r14;
    struct s_144080d90_33 *v1;
    struct s_144080d90_34 *v2, *v11;
    uint64_t v3, v12, v17;
    void *v4, *v13;
    struct s_144080d90_35 *v5;
    uint8_t v6, v7;
    v256_t v8, v9;
    bool v10;
    struct s_144080d90_36 *v14;
    struct s_1400f2190_1 *v15;
    uint32_t v16, v18;
    uint32_t local_5c;
    uint8_t local_58[40];

    local_5c = a3;
    v1 = *(ptr_u *)&g_14abcd240;
    v2 = (struct s_144080d90_34 *)a2->f0x0_64;
    v3 = v2->f0x20_64;
    if (v3 << 8 == 0) {
        v4 = (void *)&g_1499a6b88;
    } else {
        sub_144e95640(v2, local_58, *(uint32_u *)(v2->f0x38_64 + (((uint32_t)v3 & 0xfffff) << 4) - 16));
        v4 = *(ptr_u *)local_58;
        r14 = (uint64_t)local_58;
    }
    v5 = (struct s_144080d90_35 *)sub_144e95f70(v1->f0x48_32, v1->f0x50_64, *(uint32_u *)v4);
    if (v5 != NULL && (int8_t)v5->f0x78_8 <= -1) {
        __trap("bp");
    }
    v6 = a2->f0x8_8;
    v7 = v6;
    sub_144e95c10(a1);
    if ((v6 & 2) != 0) {
        if (a3 != 2) {
            if (a3 == 0) {
                sub_144e95360(a2, local_58, 1);
                v8 = *(v256_u *)local_58;
                a1->f0x20_64 = *(uint64_u *)&local_58[32];
                *(v256_u *)a1 = v8;
                return;
            }
        } else {
            sub_144ec6720();
            v7 = a2->f0x8_8;
        }
        if ((v7 & 4) != 0) {
            sub_140059e60(a2, local_58);
            v9 = *(v256_u *)local_58;
            a1->f0x20_64 = *(uint64_u *)&local_58[32];
            *(v256_u *)a1 = v9;
        }
        if (a3 != 2) {
            return;
        }
    } else {
        if (a4 == 0) {
            a1->f0x0_32 = 0;
            return;
        }
        v10 = a4 != 2;
        if (!v10) {
            sub_144ec6720();
        }
        v11 = (struct s_144080d90_34 *)a2->f0x0_64;
        v12 = v11->f0x20_64;
        if ((v12 & 0xffffffffffffff) == 0) {
            v13 = (void *)&g_1499a6b88;
        } else {
            sub_144e95640(v11, local_58, *(uint32_u *)(v11->f0x38_64 + (((uint32_t)v12 & 0xfffff) << 4) - 16));
            v13 = *(ptr_u *)local_58;
        }
        v14 = *(ptr_u *)&g_14abcd240;
        v15 = (struct s_1400f2190_1 *)sub_144e95f70(v14->f0x48_32, v14->f0x50_64, *(uint32_u *)v13);
        a1->f0x10_64 = (uint64_t)v15;
        if (v15 == NULL) {
            v16 = 0;
        } else {
            v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4192;
            *(ptr_u *)v17 = &local_5c;
            v18 = (uint8_t)sub_141b164c0(a2, v15, (void *)a1 + 8);
            *(uint64_u *)v17 = 0;
            v16 = v18 << 1;
        }
        a1->f0x0_32 = v16;
        if (v10) {
            return;
        }
    }
    sub_144ec6670();
    return;
}
