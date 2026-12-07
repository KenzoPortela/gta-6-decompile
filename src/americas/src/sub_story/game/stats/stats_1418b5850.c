#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1418b5850.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140087aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140116260.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/stats/stats_144fc2bb0.h"

int32_t sub_1418b5850(struct s_1418b5850_0 *a1, uint32_t a2)
{
    uint64_t rsi;
    uint64_t v1, v6;
    struct s_1418b5850_32 *v2;
    uint32_t v3, v12, v19;
    void *v4, *v7, *v14;
    uint8_t v5;
    struct s_144fc2bb0_2 *v8;
    struct s_1418b5850_34 *v9;
    struct s_1418b5850_35 *v10;
    int16_t v11, v18;
    struct s_1418b5850_36 *v13;
    struct s_144fc2bb0_2 *v15;
    struct s_1418b5850_38 *v16;
    struct s_1418b5850_39 *v17;
    struct s_1418b5850_40 *v20;

    if (a1->f0x138_8 == 0) {
        if (a1->f0x14_32 == 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v2 = (struct s_1418b5850_32 *)a1->f0x18_64;
        v3 = v2->f0x4_32;
        if (v3 == 0) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v4 = (void *)v2->f0x8_64;
        v5 = 0;
        v6 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 4);
        for (;;) {
            v7 = v4 + 16;
            if ((uint8_t)sub_140087aa0(*(uint32_u *)v7) != 0) {
                if ((uint8_t)sub_1401eab30(*(uint32_u *)v7) == 0) {
                    v8 = (struct s_144fc2bb0_2 *)sub_1418b5a20(a1->f0x4_32, a1->f0x8_64, v4);
                    if (v8 == NULL) goto continue_b21;
                    v9 = (struct s_1418b5850_34 *)sub_140116260(*(uint64_u *)(a1->f0x28_64 + 8), v8);
                    if (v9 == NULL) goto continue_b21;
                    v10 = (struct s_1418b5850_35 *)v9->f0x10_64;
                    v11 = v10->f0x350_32;
                    if (v11 < 0) goto continue_b21;
                    v12 = v10->f0x34c_32;
                    if ((v12 >> 29) & 1) goto continue_b21;
                    if (v9->f0x118_16 != 0) {
                        v13 = *(ptr_u *)v9->f0x110_64;
                        if (v13 != NULL && (*(uint32_u *)(v13->f0x10_64 + 28) & 0xfffffffe) == 2) {
                            if (((uint8_t)v11 & 0x20) == 0 || (v12 & 0x1000) != 0) goto continue_b21;
                            break;
                        }
                    }
                    if (!((v12 >> 12) & 1)) break;
                    goto continue_b21;
                }
            }
            if ((uint8_t)a2 == 0) goto continue_b21;
            v14 = v4 + 12;
            if ((uint8_t)sub_140087aa0(*(uint32_u *)v14) == 0) goto continue_b21;
            if ((uint8_t)sub_1401eab30(*(uint32_u *)v14) != 0) goto continue_b21;
            v15 = (struct s_144fc2bb0_2 *)sub_1418b5a20(a1->f0x4_32, a1->f0x8_64, v4);
            if (v15 == NULL) goto continue_b21;
            v16 = (struct s_1418b5850_38 *)sub_140116260(*(uint64_u *)(a1->f0x28_64 + 8), v15);
            if (v16 == NULL) goto continue_b21;
            v17 = (struct s_1418b5850_39 *)v16->f0x10_64;
            v18 = v17->f0x350_32;
            if (v18 <= -1) goto continue_b21;
            v19 = v17->f0x34c_32;
            if ((v19 >> 29) & 1) goto continue_b21;
            if (v16->f0x118_16 != 0) {
                v20 = *(ptr_u *)v16->f0x110_64;
                if (v20 != NULL && (*(uint32_u *)(v20->f0x10_64 + 28) & 0xfffffffe) == 2 && ((uint8_t)v18 & 0x20) == 0) goto continue_b21;
            }
            v5 = v5 | !((v19 >> 12) & 1);
        continue_b21:
            if (v6 == 20) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            v4 = v4 + 20;
            v6 = v6 - 20;
        }
        v1 = ((uint64_t)a2 & 0xffffffffffffff00) | (((uint8_t)a2 ^ 1) | v5);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = (rsi & 0xffffffffffffff00) | 1;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void *sub_1418b5a20(uint32_t a1, struct s_1401eac40_0 *a2, void *a3)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a1 != 0) {
        v1 = *(uint32_u *)a3;
        v2 = a1;
        v3 = (v2 << 3) + (v2 << 6);
        do {
            if ((uint32_t)sub_1401eac40(a2) == v1) {
                return (void *)a2;
            }
            a2 = (void *)a2 + 72;
            v3 = v3 - 72;
        } while (v3 != 0);
    }
    a2 = NULL;
    return (void *)a2;
}
