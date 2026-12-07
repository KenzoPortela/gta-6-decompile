#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143324f30.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/streaming/streaming_1418d6930.h"
#include "americas/src/sub_story/game/peds/peds_141a7baf0.h"
#include "americas/src/sub_story/game/peds/peds_141a7bd10.h"
#include "americas/src/sub_story/game/peds/peds_1433284e0.h"
#include "americas/src/sub_story/game/peds/peds_143328a70.h"
#include "americas/src/sub_story/game/scene/scene_145458010.h"

void sub_143324f30(uint64_t a1, struct s_143324f30_1 *a2)
{
    uint32_t v1, v3, v5, v6, v7;
    struct s_143324f30_33 *v2, *v11;
    struct s_143324f30_34 *v4;
    struct s_143324f30_32 *v8, *v10;
    void *v9, *v12;
    uint64_t v13;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = a2->f0x18_32;
    if ((uint8_t)sub_141a7bcc0(v1, 0) == 0) {
        return;
    }
    if (a2->f0x10_32 != a2->f0x14_32) {
        return;
    }
    v2 = *(ptr_u *)(a2->f0x8_64 + 56);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_143324f30_34 *)sub_140203e00();
        if ((uint8_t)sub_143328a70(v4->f0xb0_64, v4->f0xb8_16, v2) == 0) {
            if ((uint8_t)sub_143328a70(v4->f0xc0_64, v4->f0xc8_16, v2) != 0) {
                sub_143328ac0(*(uint64_u *)(a2->f0x8_64 + 24));
            }
        } else {
            sub_1433284e0(*(uint64_u *)(a2->f0x8_64 + 24));
        }
        sub_1418d6d50(v4->f0x180_64, v4->f0x188_16, &local_2c, v2, 0);
        v5 = local_2c;
        if (v5 != 0) {
            sub_143328ae0(v5);
            sub_1418d6d50(v4->f0x190_64, v4->f0x198_16, &local_30, v2, 0);
            v6 = local_30;
            if (v6 != 0) {
                sub_143328520(v6, 1);
            }
        }
        if (v2->f0xc_32 == 0xfa55cb78) {
            v7 = v2->f0x8_32;
            if (v7 != 0xdb37cb97) {
                if (*(int64_u *)(a2->f0x8_64 + 24) >= 1) {
                    sub_143328b00(v7);
                }
            }
        }
        v3 = a2->f0x18_32;
    }
    if (v3 == 0xc53cd33b || v3 == 0x694cf143 || v3 == 0x44d32db8) {
        v8 = (struct s_143324f30_32 *)a2->f0x8_64;
        sub_143328570(v8->f0x38_64, v8->f0x18_64);
    }
    v9 = *(ptr_u *)&g_1492e0470;
    if (v9 != NULL) {
        v10 = (struct s_143324f30_32 *)a2->f0x8_64;
        v11 = (struct s_143324f30_33 *)v10->f0x38_64;
        v12 = v9 + 320;
        v13 = (uint64_t)v10->f0x18_32 | 0x100000000;
        sub_141a7bd10(&local_2c, *(uint32_u *)(v11 != NULL ? (uint64_t)&v11->f0x8_32 : (uint64_t)&g_14671a1d0));
        sub_145458010(v12, &local_2c, 2, v13);
    }
    return;
}
