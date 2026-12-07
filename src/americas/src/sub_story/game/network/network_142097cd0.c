#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142097cd0.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_14054aff0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc8f0.h"

uint64_t sub_142097cd0(struct s_142097cd0_0 *a1)
{
    uint64_t r14;
    uint64_t rbx;
    uint64_t v1, v3, v4, v5, v8, v10, v11, v13, v15, v16, v18;
    uint8_t v2, v6, v7, v9, v14, v17;
    struct s_142097cd0_32 *v12;

    v1 = *(uint64_u *)&g_149891638;
    v2 = *(uint8_t *)&g_149891640;
    v3 = (uint32_t)((rbx & 0xffffffffffffff00) | v2);
    if ((uint8_t)sub_1407cc8f0(a1->f0x0_64, a1->f0x8_8, v1, v2) == 0) {
        v4 = sub_14054b210(v1, v3);
        v5 = a1->f0x0_64;
        v6 = a1->f0x8_8;
        v7 = v6;
        v8 = *(uint64_u *)&g_1498917a8;
        v9 = *(uint8_t *)&g_1498917b0;
        v10 = (uint32_t)v4;
        v11 = (uint32_t)((r14 & 0xffffffffffffff00) | v9);
        if ((uint8_t)sub_1407cc8f0(v5, v6, v8, v9) == 0) {
            if ((uint8_t)v4 != 0) {
                v12 = (uint8_t)sub_14054b210(v8, v11)   == 0 ? (struct s_142097cd0_32 *)&g_1498917a8 : NULL;
                v5 = a1->f0x0_64;
                v7 = a1->f0x8_8;
            } else {
                v12 = (struct s_142097cd0_32 *)&g_149891638;
            }
            v13 = *(uint64_u *)&g_149891918;
            v14 = *(uint8_t *)&g_149891920;
            v15 = (v10 & 0xffffffffffffff00) | v14;
            if ((uint8_t)sub_1407cc8f0(v5, v7, v13, v14) == 0) {
                if (v12 == NULL) {
                    v12 = (uint8_t)sub_14054b210(v13, v14)   == 0 ? (struct s_142097cd0_32 *)&g_149891918 : NULL;
                    v5 = a1->f0x0_64;
                    v7 = a1->f0x8_8;
                }
                v16 = *(uint64_u *)&g_149891a88;
                v17 = *(uint8_t *)&g_149891a90;
                v18 = (v10 & 0xffffffffffffff00) | v17;
                if ((uint8_t)sub_1407cc8f0(v5, v7, v16, v17) == 0) {
                    if (v12 == NULL) {
                        if ((uint8_t)sub_14054b210(v16, v17)   != 0) {
                            return 0;
                        }
                        v12 = (struct s_142097cd0_32 *)&g_149891a88;
                    }
                } else {
                    v12 = (struct s_142097cd0_32 *)&g_149891a88;
                }
            } else {
                v12 = (struct s_142097cd0_32 *)&g_149891918;
            }
        } else {
            v12 = (struct s_142097cd0_32 *)&g_1498917a8;
        }
    } else {
        v12 = (struct s_142097cd0_32 *)&g_149891638;
    }
    if ((uint8_t)sub_14054b210(v12->f0x0_64, v12->f0x8_8)   == 0) {
        *(uint128_u *)v12 = *(uint128_u *)a1;
    }
    return (uint64_t)v12;
}
