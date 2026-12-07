#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141a8c500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"
#include "americas/src/sub_story/game/task/ai_14501bbb0.h"
#include "americas/src/sub_story/game/peds/peds_145068190.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/peds/peds_145d28160.h"

int32_t sub_141a8c500(struct s_145118560_0 *a1, struct s_141a8c500_1 *a2, struct s_141a8c500_2 *a3, uint64_t a4)
{
    uint32_t v1, v2, v6, v12, v13, v16;
    uint8_t v3, v4, v5, v8;
    struct s_141a8c500_32 *v7;
    struct s_141a8c500_33 *v9;
    struct s_141a8c500_34 *v10;
    struct s_14014da20_0 *v11;
    uint128_t v14, v15;
    uint64_t v17;
    uint128_t local_50;

    sub_145118560(a1);
    if (a3 != NULL) {
        v1 = a3->f0x158_32;
        v2 = (v1 >> 16) & 1;
        v3 = ((uint8_t)a4 ^ 1) & (uint8_t)(v1 >> 17);
        v4 = v3;
        if ((((v1 & 0x40020) != 32) | (a2 == NULL)) != 0) {
            v5 = v2;
        } else {
            v6 = a2->f0x9c_32;
            if ((uint8_t)sub_144da28f0(v6) == 0) {
                v5 = v2;
            } else {
                v7 = (struct s_141a8c500_32 *)sub_144da6540(v6);
                v8 = 1;
                if (v7 != NULL) {
                    v9 = (struct s_141a8c500_33 *)v7->f0x10a8_64;
                    if (v9 != NULL && (v9->f0xcb2_8 & 0x10) != 0) {
                        if ((uint8_t)sub_145068190(a2->f0x20_64, v6) != 0) {
                            v5 = 0;
                            v4 = 0;
                            goto L_b18;
                        }
                        v8 = 0;
                    }
                }
                v10 = (struct s_141a8c500_34 *)sub_144da6540(v6);
                if (v10 == NULL) {
                    v5 = (uint8_t)v2 & v8;
                    v4 = v3 & v8;
                } else {
                    v11 = (struct s_14014da20_0 *)v10->f0x10e8_64;
                    if (v11 != NULL) {
                        if (sub_14501bb00(v11, 0, 0) != 0) {
                            v5 = v2;
                        } else {
                            if ((uint8_t)sub_14501bb20(v11, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1) == 0) {
                                if ((uint8_t)sub_14014e780(v11) == 0) {
                                    if ((uint8_t)sub_14501bbb0(v11, 0, 1) == 0) {
                                        v5 = v2;
                                        goto L_b18;
                                    }
                                }
                            }
                            v5 = 0;
                            v4 = 0;
                        }
                    } else {
                        v5 = (uint8_t)v2 & v8;
                        v4 = v3 & v8;
                    }
                }
            }
        }
    L_b18:
        v12 = a3->f0xf4_32;
        v13 = a3->f0xf0_32;
        v14 = a3->f0xe8_32;
        v15 = a3->f0xec_32;
        v16 = a3->f0x158_32;
        local_50 = 0;
        v17 = sub_145d28160(a1, a2, v14, v15, v13, v12, v5, v4, 1, (uint8_t)((v16 & 0x20) >> 5), 0x3f800000, __unset(stack_60), __unset(stack_68));
    } else {
        v17 = 0;
    }
    return v17;
}
