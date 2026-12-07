#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401eb690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/frontend/frontend_1401eb880.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"

int8_t sub_1401eb690(struct s_1401eb690_0 *a1, struct s_1401eb690_1 *a2, void *a3)
{
    uint64_t rax;
    uint32_t v1, v3, v6, v7, v8, v10, v13, v14, v18;
    void *v2, *v9;
    uint64_t v4, v5, v11, v12;
    struct s_1401eb690_32 *v15;
    struct s_1401eb690_33 *v16;
    struct s_1401eb690_34 *v17;
    uint32_t local_3c;
    uint8_t local_38[16];

    if (*(uint32_u *)(a3 + 4) != 8) {
        if (a2->f0x4_32 != 8 || a1->f0x239_8 == 0) {
            return 1;
        }
    } else {
        if ((uint8_t)sub_1401eb880(a1->f0x10_64, ((uint64_t)a2 & 0xffffffffffffff00) | a1->f0x23c_8) == 0 || a1->f0x242_8 != 0) {
            return 0;
        }
        v1 = *(uint32_u *)&g_149fefaf8;
        local_3c = 0xbbd57bed;
        if (v1 == 0) {
            rax = v1;
        } else {
            v2 = *(ptr_u *)&g_149fefb00;
            v3 = v1 - 1;
            v4 = v3 & 0xbbd57bed;
            for (;;) {
                v5 = v4 << 3;
                v6 = *(uint32_u *)(v2 + v5);
                if (v6 == 0xbbd57bed) {
                    sub_14013dc10(&g_149fefaf8, local_38, &local_3c);
                    v7 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
                    if ((int32_t)v7 < 0 || !((*(uint32_u *)(a3 + ((uint64_t)(v7 >> 5) << 2) + 24) >> (v7 & 0x1f)) & 1) || a1->f0x238_8 != 0) {
                        rax = v7;
                        break;
                    }
                    return 0;
                }
                if (v6 == 0) {
                    rax = v3;
                    break;
                }
                v4 = (uint32_t)((v5 + 8) >> 3) & v3;
            }
        }
        if (a2->f0x4_32 != 8) {
            return 1;
        }
        v8 = *(uint32_u *)&g_149fefaf8;
        local_3c = 0x576aeb2b;
        if (v8 == 0) {
            rax = v8;
            if (a1->f0x239_8 != 0) {
                return 1;
            }
            return 0;
        }
        v9 = *(ptr_u *)&g_149fefb00;
        v10 = v8 - 1;
        v11 = v10 & 0x576aeb2b;
        for (;;) {
            v12 = v11 << 3;
            v13 = *(uint32_u *)(v9 + v12);
            if (v13 == 0) {
                rax = v10;
                break;
            }
            if (v13 != 0x576aeb2b) goto continue_1401eb7bd;
            sub_14013dc10(&g_149fefaf8, local_38, &local_3c);
            v14 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
            if ((int32_t)v14 < 0 || !((*(uint32_u *)(a3 + ((uint64_t)(v14 >> 5) << 2) + 24) >> (v14 & 0x1f)) & 1)) {
                rax = v14;
                break;
            }
            v15 = (struct s_1401eb690_32 *)sub_1404e8ac0(a1->f0x128_32);
            if (v15 == NULL) {
                return 0;
            }
            v16 = (struct s_1401eb690_33 *)v15->f0x28_64;
            if (v16 == NULL) {
                return 0;
            }
            v17 = (struct s_1401eb690_34 *)v16->f0x28_64;
            if (v17 == NULL || (*(uint8_t *)(v17->f0x10_64 + 868) & 4) == 0 || a1->f0x239_8 != 0 || a1->f0x238_8 != 1) {
                return 0;
            }
            v18 = a1->f0x138_32 - 1;
            if (v18 < 2) {
                return 0;
            }
            rax = v18;
            return 1;
        continue_1401eb7bd:
            v11 = (uint32_t)((v12 + 8) >> 3) & v10;
        }
        if (a1->f0x239_8 != 0) {
            return 1;
        }
    }
    return 0;
}
