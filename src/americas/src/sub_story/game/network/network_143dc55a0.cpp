#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143dc55a0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/network_140301390.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_140743a70.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_142098680.h"
#include "americas/src/sub_story/game/network/network_143dc5940.h"
#include "americas/src/sub_story/game/network/network_1451181b0.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/network/network_145db1920.h"

int32_t sub_143dc55a0(struct s_143dc55a0_0 *a1, uint32_t a2, struct s_143dc55a0_2 *a3)
{
    struct class_14654db70 *v1;
    uint32_t v2, v3, v6, v8, v14, v16, v18, v19;
    uint64_t v4, v7, v9, v10, v11, v12, v13, v15, v20;
    void *v5;
    bool v17;
    uint8_t local_58[8];
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_40;
    uint64_t local_30;

    sub_145db1920(((struct class_14654bc50 *)(a1)));
    if ((uint8_t)sub_1451181b0(a3->f0x0_64, a3->f0x8_8) == 0) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31be8)), 1, 76, 0xb742aa86);
        v1 = NULL;
        sub_145db1920(((struct class_14654bc50 *)(a1)));
        v2 = 0;
    } else {
        v1 = (struct class_14654db70 *)sub_141898770(0, 296);
        if (v1 == NULL) {
            sub_141897a40(0);
            v3 = a1->f0x110_32;
            v4 = VCALL(a1, 7)(a1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(a1, 8)(a1), 4, __noarg, 98, 0xdabccace, 51, (uint32_t)v4, v3);
            sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146c31be8)), 1, 98, 0x176defef);
            v1 = NULL;
            sub_145db1920(((struct class_14654bc50 *)(a1)));
            v2 = 0;
        } else {
            memset(v1, 0, 296);
            ((struct class_14655d9a0 *)((struct class_14655d9a0 *)v1))->ctor();
            v1->vt = ((struct class_14654db70_vtbl *)((void *)&g_14655d9a0));
            ((struct class_14655d9a0 *)(v1))->sub_141897e30(128);
            v1->f0x120_64 = 0;
            v1->vt = ((struct class_14654db70_vtbl *)((void *)&g_14654db70));
            sub_141897a90(((struct class_1465b5bc0 *)(v1)));
            sub_141897a80(((struct s_140201750_32 *)(v1)));
            sub_141897a40(0);
            sub_141897a80(((struct s_140201750_32 *)(v1)));
            sub_141897a40(((struct s_140201750_32 *)(v1)));
            v5 = (void *)(uint64_t)v1->vt;
            if (a1->f0x950_32 == 1) {
                v6 = v1->f0x110_32;
                v7 = ((struct class_14654db70_vtbl *)v5)->vf7(v1);
                ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(v1->vt->vf8(v1), 4, __noarg, 1653, 0xb4896040, 51, (uint32_t)v7, v6);
                sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146dd5b28)), 1, 1653, 0x5bd70b18);
            } else {
                if (((uint8_t (*)(FD_ANYARGS))((struct class_14654db70_vtbl *)v5)->vf16)(v1, a2, a3, ((char *)((void *)a1)) + 288, ((char *)((void *)a1)) + 2344)   == 0) {
                    v8 = v1->f0x110_32;
                    v9 = v1->vt->vf7(v1);
                    v1->vt->vf8(v1,   &v10);
                    local_40 = v8;
                    local_48 = v9;
                    local_50 = 51;
                    *(uint32_u *)local_58 = 0xc61dc9c3;
                    v11 = 4;
                    v12 = 1656;
                } else {
                    if ((uint8_t)sub_141898960(((struct class_14654bc50 *)(v1)), ((struct s_14007c4d0_32 *)(((char *)((void *)a1)) + 2384))) != 0) {
                        sub_141897a40(0);
                        local_30 = (uint64_t)v1;
                        sub_141897a80(((struct s_140201750_32 *)(v1)));
                        v13 = sub_141897aa0(&local_30, 0);
                        sub_141897a40(((struct s_140201750_32 *)(v1)));
                        if ((uint8_t)v13 == 0) {
                            sub_145db1920(((struct class_14654bc50 *)(a1)));
                            v2 = 0;
                            sub_141897a40(((struct s_140201750_32 *)(v1)));
                            return v2;
                        }
                        sub_143dc5940(0x5327cf4c, 3, 0);
                        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                        sub_141897a40(((struct s_140201750_32 *)(v1)));
                        return v2;
                    }
                    v14 = v1->f0x110_32;
                    v15 = v1->vt->vf7(v1);
                    v1->vt->vf8(v1,   &v10);
                    local_40 = v14;
                    local_48 = v15;
                    local_50 = 51;
                    *(uint32_u *)local_58 = 0xcef5b52f;
                    v11 = 4;
                    v12 = 1657;
                }
                sub_1402675a0(v10, v11, __noarg, v12, *(uint64_u *)local_58, local_50);
            }
            if (a1->f0x950_32 != 2) {
                a1->f0x950_32 = 1;
                a1->f0x954_32 = 0xffffffff;
                v16 = atomic_cas32((uint64_t)&a1->f0x950_32, 1, 2);
                v17 = v16 == 1;
                v18 = v17 ? 1 : (uint64_t)v16;
                if (v16 != 1) {
                    ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 133, 0x2ac1ef23, 3, v18);
                }
            }
            v19 = a1->f0x110_32;
            v20 = VCALL(a1, 7)(a1);
            ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(VCALL(a1, 8)(a1), 4, __noarg, 108, 0x6fa68b2e, 51, (uint32_t)v20, v19);
            sub_145db1920(((struct class_14654bc50 *)(a1)));
            v2 = 0;
        }
    }
    sub_141897a40(((struct s_140201750_32 *)(v1)));
    return v2;
}
