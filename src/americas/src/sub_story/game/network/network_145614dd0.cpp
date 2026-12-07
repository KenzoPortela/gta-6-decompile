#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145614dd0.h"
#include "__w/1/s/Source/Shared/global_state.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/system/system_1455ea160.h"
#include "americas/src/sub_story/game/network/network_1456136d0.h"
#include "americas/src/sub_story/game/network/network_1456172b0.h"

struct s_145614dd0_0 *sub_145614dd0(struct s_145614dd0_0 *a1, struct s_145614dd0_1 *a2)
{
    struct s_145614dd0_32 *v1, *v4, *v5, *v7;
    struct s_145614dd0_33 *v2, *v3, *v9, *v10, *v11, *v12;
    int32_t v6;
    struct s_145614dd0_34 *v8;
    uint8_t local_68[16];
    uint8_t local_48[32];

    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_64 = a2->f0x10_64;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    v1 = (struct s_145614dd0_32 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(72);
    if (v1 == NULL) {
        ((struct class_146623640 *)((struct class_146623640 *)local_68))->ctor_4();
        _CxxThrowException(local_68, &g_1467e1988);
    }
    v1->f0x0_64 = (uint64_t)v1;
    v1->f0x8_64 = (uint64_t)v1;
    v1->f0x10_64 = (uint64_t)v1;
    v1->f0x18_16 = 257;
    a1->f0x18_64 = (uint64_t)v1;
    v2 = (struct s_145614dd0_33 *)a2->f0x18_64;
    v3 = (struct s_145614dd0_33 *)v2->f0x0_64;
    while (v3 != v2) {
        v4 = (struct s_145614dd0_32 *)a1->f0x18_64;
        v5 = (struct s_145614dd0_32 *)v4->f0x8_64;
        *(ptr_u *)local_68 = v5;
        *(uint32_u *)&local_68[8] = 0;
        v6 = v3->f0x20_32;
        v7 = v4;
        while (v5->f0x19_8 == 0) {
            *(ptr_u *)local_68 = v5;
            if ((int32_t)v5->f0x20_32 >= v6) {
                *(uint32_u *)&local_68[8] = 1;
                v7 = v5;
                v5 = (struct s_145614dd0_32 *)v5->f0x0_64;
            } else {
                *(uint32_u *)&local_68[8] = 0;
                v5 = (struct s_145614dd0_32 *)v5->f0x10_64;
            }
        }
        if (v7->f0x19_8 != 0 || (int32_t)v3->f0x20_32 < (int32_t)v7->f0x20_32) {
            if (a1->f0x20_64 == 0x38e38e38e38e38e) {
                ((void (*)(FD_ANYARGS))sub_1422158b0)(142, 0);
                __trap("bp");
            }
            v8 = (struct s_145614dd0_34 *)((void * (*)(FD_ANYARGS))sub_1456136d0)(72, 0);
            if (v8 == NULL) {
                ((struct class_146623640 *)((struct class_146623640 *)local_48))->ctor_4();
                _CxxThrowException(local_48, &g_1467e1988);
            }
            v8->f0x20_32 = v3->f0x20_32;
            v8->f0x28_64 = 0;
            v8->f0x38_64 = 0;
            v8->f0x40_64 = 15;
            v8->f0x0_64 = (uint64_t)v4;
            v8->f0x8_64 = (uint64_t)v4;
            v8->f0x10_64 = (uint64_t)v4;
            v8->f0x18_16 = 0;
            *(uint128_t *)local_68 = *(uint128_u *)local_68;
            v7 = (struct s_145614dd0_32 *)sub_1455f7d50(((struct s_1455f7700_0 *)(((char *)((void *)a1)) + 24)), ((struct s_1455f7d50_1 *)(local_68)), v8);
        }
        if ((void *)&v7->f0x28_8 != &v3->f0x28_8) {
            if (v7->f0x40_64 >= 16) {
                ((uint64_t (*)(FD_ANYARGS))sub_145613720)(v7->f0x28_64, 0);
            }
            v7->f0x38_64 = 0;
            v7->f0x40_64 = 15;
            v7->f0x28_8 = 0;
            *(uint128_u *)&v7->f0x28_8 = *(uint128_u *)&v3->f0x28_8;
            *(uint128_u *)&v7->f0x38_64 = *(uint128_u *)&v3->f0x38_64;
            v3->f0x38_64 = 0;
            v3->f0x40_64 = 15;
            v3->f0x28_8 = 0;
        }
        v9 = (struct s_145614dd0_33 *)v3->f0x10_64;
        if (v9->f0x19_8 == 0) {
            v3 = (struct s_145614dd0_33 *)v9->f0x0_64;
            if (v3->f0x19_8 != 0) {
                v3 = v9;
                goto continue_b27;
            }
            for (;;) {
                v10 = (struct s_145614dd0_33 *)v3->f0x0_64;
                if (v10->f0x19_8 == 0) {
                    v3 = v10;
                } else {
                    break;
                }
            }
        } else {
            for (;;) {
                v11 = (struct s_145614dd0_33 *)v3->f0x8_64;
                if (v11->f0x19_8 != 0) {
                    v3 = v11;
                    break;
                }
                v12 = v3;
                v3 = v11;
                if ((uint64_t)v12 != v3->f0x10_64) break;
            }
        }
    continue_b27:
        v2 = (struct s_145614dd0_33 *)a2->f0x18_64;
    }
    sub_1456172b0(((char *)((void *)a2)) + 24, ((char *)((void *)a2)) + 24, ((struct s_1455f6a80_32 *)(v2->f0x8_64)));
    v2->f0x8_64 = (uint64_t)v2;
    v2->f0x0_64 = (uint64_t)v2;
    v2->f0x10_64 = (uint64_t)v2;
    a2->f0x20_64 = 0;
    a2->f0x0_64 = 0;
    return a1;
}
