#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1414a04d0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/game/animation/animation_140e75e70.h"
#include "americas/src/sub_story/game/script/script_14149fcd0.h"
#include "americas/src/sub_story/game/script/script_1414a06b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151ff40.h"
#include "americas/src/sub_story/game/network/network_141ca3990.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t sub_1414a04d0(struct s_1414a04d0_0 *a1, struct s_1414a04d0_1 *a2, uint32_t a3, uint8_t a4)
{
    struct s_1414a04d0_0 *rdi;
    uint32_t v1, v7, v18;
    uint16_t v2;
    struct s_1414a04d0_32 *v3, *v4, *v15;
    struct s_1414a04d0_0 *v5;
    void *v6;
    struct s_141ca3990_1 *v8;
    int32_t v9, v11, v14;
    uint64_t v10, v12, v16;
    struct s_1414a04d0_33 *v13;
    uint128_t v17;
    uint8_t local_158[304];

    if (a2 != NULL) {
        v1 = a2->f0x0_32;
        if (v1 != 0) {
            v2 = *(uint16_u *)&g_14ab72ec0;
            if (v2 != 0) {
                v3 = *(ptr_u *)&g_14ab72eb8;
                rdi = (struct s_1414a04d0_0 *)(uint64_t)v2;
                v4 = v3;
                do {
                    v5 = (struct s_1414a04d0_0 *)((uint64_t)rdi >> 1);
                    v6 = (void *)v4 + ((uint64_t)v5 << 4);
                    v7 = *(uint32_u *)v6;
                    rdi = (struct s_1414a04d0_0 *)(v7 >= v1 ? (uint64_t)v5 : ~(uint64_t)v5 + (uint64_t)rdi);
                    v4 = (struct s_1414a04d0_32 *)(v7 < v1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
                } while ((int64_t)rdi > 0);
                if ((uint64_t)v4 != (uint64_t)v3 + ((uint32_t)v2 << 4) && v4->f0x0_32 == v1) {
                    v8 = (struct s_141ca3990_1 *)v4->f0x8_64;
                    if (v8 != NULL) {
                        a1->f0x424_32 = a2->f0x4_32;
                        if (a4 != 0) {
                            v9 = a1->f0x68_32;
                            if (v9 >= 1) {
                                v10 = (int64_t)v9 + 1;
                                v11 = 0;
                                do {
                                    v12 = *(uint64_u *)((void *)a1 + (v10 << 3) + 16);
                                    if (v12 != 0) {
                                        *(uint64_u *)(local_158 + ((int64_t)v11 << 3) + 40) = v12;
                                        v11 = v11 + 1;
                                    }
                                    v10 = v10 - 1;
                                } while (v10 > 1);
                                if (v11 != 0) {
                                    for (;;) {
                                        v13 = *(ptr_u *)(local_158 + ((int64_t)v11 << 3) + 32);
                                        if ((v13->f0xd0_32 & 0x7ff) == 355) break;
                                        v14 = v13->f0x68_32;
                                        v11 = v11 - 1;
                                        if (v14 < 1) goto continue_b32;
                                        v15 = (struct s_1414a04d0_32 *)(uint64_t)((int64_t)v14 + 1);
                                        do {
                                            v16 = *(uint64_u *)((void *)v13 + ((uint64_t)v15 << 3) + 16);
                                            if (v16 != 0) {
                                                *(uint64_u *)(local_158 + ((int64_t)v11 << 3) + 40) = v16;
                                                v11 = v11 + 1;
                                            }
                                            v15 = (void *)v15 - 1;
                                        } while ((uint64_t)v15 > 1);
                                    continue_b32:
                                        if (v11 == 0) goto L_b35;
                                    }
                                    ((struct s_14151ff40_16 * (*)(FD_ANYARGS))sub_14151ff40)(v13, 255,   &v17);
                                    sub_143080140(a1, v17);
                                }
                            }
                        L_b35:
                            rdi = a1;
                        }
                        v18 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
                        sub_141ca3990(a1, v8, 1, 1);
                        a1->f0xca_8 = a1->f0xca_8 | 0x12;
                        a1->f0xc4_8 = a1->f0xc4_8 | 1;
                        sub_14546c910(a1, 2);
                        a1->f0x200_32 = a3;
                        return v18;
                    }
                }
            }
            a1->f0xca_8 = a1->f0xca_8 | 0x10;
            sub_1414a06b0(a1);
            return ((uint64_t)rdi & 0xffffffffffffff00) | 1;
        }
    }
    if (a3 == 0) {
        return 0;
    }
    v18 = ((uint64_t)rdi & 0xffffffffffffff00) | 1;
    a1->f0x200_32 = a3;
    if (a3 - 4 >= 2) {
        if (a3 == 3) {
            return v18;
        }
        if (a3 != 2) {
            a1->f0xca_8 = a1->f0xca_8 | 0x10;
            sub_1414a06b0(a1);
            return v18;
        }
    }
    sub_14546c910(a1, 4);
    return v18;
}
