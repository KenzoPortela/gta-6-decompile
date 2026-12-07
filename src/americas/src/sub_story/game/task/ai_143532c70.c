#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143532c70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/network/network_145118560.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/animation/animation_145936620.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0a3c0.h"

int8_t sub_143532c70(struct s_143532c70_0 *a1, struct s_143532c70_1 *a2, void *a3)
{
    uint32_t v1, v9, v10, v12, v13;
    struct s_143532c70_32 *v2;
    struct s_143532c70_33 *v3;
    struct s_143532c70_34 *v4;
    struct s_14014da20_0 *v5;
    struct s_143532c70_35 *v6;
    uint64_t v7, v16;
    struct s_145d0a3c0_1 *v8;
    struct s_143532c70_37 *v11;
    void *v14, *v15;
    uint8_t local_68[24];
    uint8_t local_50[32];

    sub_145118560(a2);
    *(uint8_t *)a3 = 0;
    v1 = a1->f0x9c_32;
    v2 = (struct s_143532c70_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_143532c70_33 *)v2->f0x10c8_64;
    }
    v4 = (struct s_143532c70_34 *)sub_144da6540(v1);
    if (v4 != NULL) {
        v5 = (struct s_14014da20_0 *)v4->f0x10e8_64;
        if (v5 != NULL) {
            v6 = (struct s_143532c70_35 *)sub_14014da20(v5, 0, 0, 0);
            if (v6 != NULL) {
                if (v6->f0x30_8 != 2) {
                    return 0;
                }
                if ((uint8_t)sub_145936620(*(uint32_u *)(v6->f0x20_64 + 92)) != 0) {
                    return 0;
                }
                *(uint8_t *)a3 = 1;
                sub_145224aa0(local_68, v6);
                v7 = (uint64_t)local_68;
                goto L_b21;
            }
            if (v3 == NULL) {
                return 0;
            }
            if ((uint8_t)sub_14501bbd0(v3->f0x14f0_32, v3->f0x1540_8) == 0 || v3->f0x1570_32 == 0) goto L_b10;
            *(uint8_t *)a3 = 1;
            v8 = (void *)v3 + 5264;
            goto L_b20;
        }
    }
    if (v3 == NULL) {
        return 0;
    }
L_b10:
    if ((v3->f0x106f_8 & 0x20) == 0) {
        return 0;
    }
    v9 = v3->f0xfc0_32;
    if ((uint8_t)sub_14501bbd0(v9, v3->f0x1010_8) == 0) {
        return 0;
    }
    v10 = v9 & 0x1ffff;
    if (v10 != 0x1ffff) {
        v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
        if (v11 != NULL) {
            v12 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v10 << 2));
            if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                v13 = v11->f0x30_32;
                if ((v12 & v13) == v13) {
                    v14 = (void *)v11->f0x0_64;
                    if (v14 != NULL) {
                        v15 = v14 + v10 * v11->f0x8_32;
                        if (*(uint8_t *)(v15 + 48) == 2) {
                            if ((uint8_t)sub_145936620(*(uint32_u *)(*(uint64_u *)(v15 + 32) + 92)) != 0) {
                                return 0;
                            }
                        }
                    }
                }
            }
        }
    }
    v8 = (void *)v3 + 3936;
L_b20:
    sub_145d0a3c0(local_68, v8);
    v7 = (uint64_t)local_68;
L_b21:
    *(uint128_t *)a2 = *(uint128_t *)v7;
    a2->f0xd_64 = *(uint64_u *)(v7 + 13);
    sub_1453c60b0((void *)a2 + 24, local_50);
    v16 = *(uint64_u *)&local_50[24];
    a2->f0x30_64 = v16;
    return 1;
}
