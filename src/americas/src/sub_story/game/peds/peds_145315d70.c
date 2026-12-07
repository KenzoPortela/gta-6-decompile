#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145315d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/peds/peds_145316360.h"
#include "americas/src/sub_story/game/peds/peds_145316380.h"
#include "americas/src/sub_story/game/peds/peds_1453163a0.h"

void sub_145315d70(struct s_145315d70_0 *a1, void *a2, uint64_t a3)
{
    void *v1, *v6, *v8, *v14, *v15;
    uint64_t v2, v3, v4, v13;
    struct s_145315d70_32 *v5;
    uint32_t v7;
    struct s_145315d70_33 *v9;
    struct s_145315d70_34 *v10;
    struct s_145315d70_35 *v11;
    struct s_145315d70_36 *v12;
    uint64_t local_68;
    uint64_t local_60;
    uint128_t local_58;

    if (a1->f0x1c_32 == 0) {
        return;
    }
    local_60 = (uint64_t)a2;
    local_68 = a3;
    v1 = (void *)local_60;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = (struct s_145315d70_32 *)sub_144da31b0(a1->f0x20_64 + v2);
        if (v5 != NULL) {
            v6 = *(ptr_u *)&g_14ab73aa0;
            v7 = *(uint32_u *)&g_14ab73a8c;
            v8 = (void *)(v5->f0xd4_16 * v7 + *(uint64_u *)(v6 + (uint64_t)v5->f0x7e_8 * 0x8ad0 + 0x8ac0));
            local_58 = *(uint128_t *)local_68;
            sub_145020110(v8, &local_58, 1);
            v9 = (struct s_145315d70_33 *)sub_144da31b0(a1->f0x20_64 + v2);
            sub_144e63040(v9->f0xd4_16 * v7 + *(uint64_u *)(v6 + (uint64_t)v9->f0x7e_8 * 0x8ad0 + 0x8ac0), *(uint32_u *)(v1 + ((int64_t)(int32_t)a1->f0x14_32 << 2)));
            v10 = (struct s_145315d70_34 *)sub_144da31b0(a1->f0x20_64 + v2);
            sub_145316360(v10->f0xd4_16 * v7 + *(uint64_u *)(v6 + (uint64_t)v10->f0x7e_8 * 0x8ad0 + 0x8ac0), *(uint8_t *)(v1 + 60) ^ 1);
            v11 = (struct s_145315d70_35 *)sub_144da31b0(a1->f0x20_64 + v2);
            sub_145316380(v11->f0xd4_16 * v7 + *(uint64_u *)(v6 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0), *(uint8_t *)(v1 + 61) ^ 1);
            v12 = (struct s_145315d70_36 *)sub_144da31b0(a1->f0x20_64 + v2);
            sub_1453163a0(v12->f0xd4_16 * v7 + *(uint64_u *)(v6 + (uint64_t)v12->f0x7e_8 * 0x8ad0 + 0x8ac0), *(uint8_t *)(v1 + 62));
            v13 = sub_144da31b0(a1->f0x0_64 + 456);
            v14 = (void *)a1->f0x8_64;
            if (((v14 == NULL) | (v13 != 0)) == 0) {
                v15 = (void *)(a1->f0x20_64 + v2);
                if ((*(uint8_t *)(sub_144da31b0(v15) + 247) & 4) == 0 && *(uint8_t *)(v14 + v3 + 48) == 2) {
                    sub_1404a7a60(sub_144da31b0(v15));
                    v14 = (void *)a1->f0x8_64;
                }
                if (*(uint8_t *)(v14 + v3 + 50) != 0) {
                    sub_1409519a0(sub_144da31b0(a1->f0x20_64 + v2), 1, 0x7585d45d);
                }
            }
        }
        v4 = v4 + 1;
        v2 = v2 + 8;
        v3 = v3 + 12;
        if (v4 >= a1->f0x1c_32) break;
    }
    return;
}
