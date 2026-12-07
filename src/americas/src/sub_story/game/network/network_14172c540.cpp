#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14172c540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_14068adf0.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_14549ce10.h"

uint64_t class_14662a4c0::vf2()
{
    return sub_14172c550(this);
}

uint64_t sub_14172c550(struct class_14662a4c0 *a1)
{
    uint32_t v1, v3, v4, v6, v9, v11, v12;
    struct s_14172c550_35 *v2;
    uint64_t v5, v13, v14, v20;
    uint8_t v7, v8;
    struct s_14172c550_34 *v10;
    void *v15, *v26;
    uint128_t v16, v17, v18, v19, v21, v22, v23, v24;
    struct s_14172c550_33 *v25;
    uint32_t local_428;
    uint32_t local_420;
    uint128_t local_418;
    uint8_t local_408[696];
    uint8_t local_8e[29];

    if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 160))) == 0) {
        v1 = a1->f0x70_32;
        if (v1 != 0x1ffff) {
            v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
            v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
            if ((v1 ^ v3) <= 0x1ffff) {
                v4 = v2->f0x30_32;
                if ((v3 & v4) == v4 && v2->f0x0_64 != 0) {
                    sub_14068ae90(((struct s_1402249b0_0 *)(((char *)((void *)a1)) + 104)));
                }
            }
        }
    }
    v5 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 152)), ((struct s_140196350_32 *)(local_408)));
    if (*(uint32_u *)local_408 - 1 <= 0xfffffffc) {
        *(uint64_u *)local_408 = v5 | 0xffffffff00000000;
        sub_145213ee0(((struct s_140196350_32 *)(local_408)), ((struct s_140196350_32 *)(&local_420)));
        v6 = local_420;
        sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 152)), ((struct s_140196350_32 *)(&local_428)));
        if (v6 != local_428) {
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 160))) != 0) {
                a1->f0x98_64 = (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000;
            } else if (*(uint32_u *)&g_14abbef40 - a1->f0xa8_32 > 5000) {
                a1->f0x98_64 = (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000;
            } else {
                sub_14549ce10(a1->f0xa0_64, 0x7585d45d);
                v7 = a1->f0xac_8;
                if (v7 != 1) {
                    v8 = v7;
                } else {
                    a1->f0x90_64 = (uint64_t)a1;
                    ((struct class_146683f40 *)((struct class_146683f40 *)((uint64_t)a1 + 104)))->vf3();
                    v8 = a1->f0xac_8;
                }
                if ((v8 & 1) != 0) {
                    v9 = a1->f0x70_32;
                    if (v9 == 0x1ffff) goto L_b3;
                    v10 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149eddc80));
                    v11 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)(v9 & 0x1ffff) << 2));
                    if ((v9 ^ v11) > 0x1ffff) goto L_b3;
                    v12 = v10->f0x30_32;
                    if ((v11 & v12) != v12 || v10->f0x0_64 == 0) goto L_b3;
                }
                sub_1452b3070(((struct s_1402232b0_2 *)(local_408)));
                *(uint8_t *)&local_8e[22] = 1;
                if (a1->f0xac_8 != 1) {
                    v13 = 0;
                } else {
                    v13 = sub_140f27350(a1->f0x70_32);
                }
                *(uint64_u *)&local_408[688] = v13;
                *(uint8_t *)&local_8e[28] = *(uint8_t *)&local_8e[28] | 8;
                *(uint32_u *)&local_408[672] = 5000;
                sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), a1->f0x98_64, ((struct s_140094bc0_1 *)(((char *)((void *)a1)) + 160)), ((uint64_t)(local_408)), 0);
                a1->f0x98_64 = (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000;
                sub_144de1380(local_8e);
            }
        }
    }
L_b3:
    v14 = sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 160)));
    if (v14 != 0) {
        v15 = *(ptr_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 32);
        v16 = *(uint128_t *)(((char *)(v15)) + 48);
        v17 = *(uint128_t *)(((char *)(v15)) + 64);
        v18 = v_fmul32x4(v_fadd32x4(v17, v16), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v19 = v_fmuladd32x4(v_fsub32x4(v17, v16), u128(0x3ec000003ec00000, 0x3ec000003ec00000), v18);
        v20 = sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64)));
        v21 = *(uint128_t *)(v20 + 112);
        v22 = (uint32_t)v18;
        v23 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v21, v21, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v24 = v_fmuladd32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), *(uint128_u *)(v20 + 96), v_fmuladd32x4(v_shuffle32x4(v18, v18, 1, 1, 5, 5), *(uint128_u *)(v20 + 80), v_fmuladd32x4(v_shuffle32x4(v22, v22, 0, 0, 0, 0), *(uint128_u *)(v20 + 64), v_fmuladd32x4(v_shuffle64x2(v23, v23, 1, 3), 0x4200000042000000, v21))));
        v25 = (struct s_14172c550_33 *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 160)));
        v26 = (void *)(v25->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v25->f0x7e_8 * 0x8ad0 + 0x8ac0));
        local_418 = v24;
        v14 = sub_145020110(((struct s_14501fd90_1 *)(v26)), &local_418, 1);
    }
    return v14;
}
