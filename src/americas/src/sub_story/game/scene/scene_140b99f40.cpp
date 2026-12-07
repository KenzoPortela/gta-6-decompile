#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140b99f40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/scene/scene_140b9a460.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/streaming/streaming_141947c10.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e63040.h"
#include "americas/src/sub_story/game/audio/audio_144ea5f40.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3020.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"

uint64_t class_1465aa3d0::vf2()
{
    void *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = ((char *)((void *)this)) + 104;
    v2 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(this->f0x40_64))) + 156);
    v3 = sub_144da28f0(v2);
    return sub_140b99f80(((struct s_140b99f80_0 *)(v1)), ((struct class_1465fb480 *)(this->f0x40_64)), (uint8_t)v3, 0);
}

uint64_t sub_140b99f80(struct s_140b99f80_0 *a1, struct s_1404a7680_0 *a2, uint8_t a3, uint8_t a4)
{
    struct s_140b99f80_32 *v1, *v6;
    uint8_t v2;
    uint128_t v3;
    float v4;
    void *v5, *v16, *v20, *v27;
    uint64_t v7, v12, v13;
    uint16_t v8;
    struct s_140b99f80_33 *v9, *v17, *v21, *v28;
    struct s_1451fcd90_0 *v10;
    uint32_t v11, v14, v15, v19, v26;
    struct s_140b99f80_34 *v18;
    struct s_140b99f80_39 *v22;
    struct s_140b99f80_40 *v23;
    struct s_140b99f80_41 *v24;
    struct s_140b99f80_35 *v25;
    struct s_140b99f80_36 *v29;
    struct s_140b99f80_37 *v30;
    struct s_140b99f80_38 *v31;
    uint64_t local_420;
    uint64_t local_418;
    uint64_t local_410;
    uint128_t local_408;
    uint8_t local_3f8[16];
    uint8_t local_3e8[796];
    uint8_t local_6e[23];

    v1 = (struct s_140b99f80_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return ((uint64_t)(sub_141947c10(a1)));
    }
    if (a1->f0x20_64 == 0) {
        v2 = 1;
    } else {
        local_408 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_408, local_3f8);
        ((uint64_t (*)(FD_ANYARGS))sub_144ea5f40)(local_3f8,   &v3);
        v4 = *(float_u *)(a1->f0x20_64 + 20);
        v2 = !(v4 * v4 >= as_f32((uint32_t)v3));
    }
    v5 = ((char *)((void *)a1)) + 16;
    if (sub_144da31b0(((struct s_140837590_37 *)(v5))) == 0) {
        if (a3 == 0 && v2 == 0) {
            sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
            *(uint8_t *)&local_6e[22] = a4;
            v6 = (struct s_140b99f80_32 *)a1->f0x8_64;
            v7 = ((uint64_t)(sub_145020220(v6->f0x30_8, v6->f0x9c_32)));
            v8 = *(uint16_u *)&g_14aa36930;
            *(uint64_u *)&local_3e8[680] = v7;
            *(uint32_u *)&local_3e8[676] = 0;
            *(uint16_u *)&local_6e[8] = v8;
            sub_1452b3020(((struct s_1400b2cf0_38 *)(local_3e8)), 0xee81a1a1);
            v9 = (struct s_140b99f80_33 *)a1->f0x20_64;
            if (v9 != NULL) {
                *(uint32_u *)&local_3e8[332] = v9->f0x4_32;
                *(uint32_u *)&local_3e8[780] = (int16_t)v9->f0x8_16;
                *(uint32_u *)&local_3e8[792] = (int16_t)v9->f0xa_16;
            }
            v10 = (struct s_1451fcd90_0 *)a1->f0x28_64;
            local_420 = (uint64_t)v10;
            v11 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1451fcdb0)(v10, 161);
            if (v11 != 0 && local_420 != 0) {
                v12 = 0;
                v13 = v11 - 1;
                do {
                    v14 = (uint32_t)(v12 + v13) >> 1;
                    v15 = (uint32_t)sub_1451fcd90(((struct s_1407e85d0_32 *)(local_420)), v14);
                    if (v15 < 0x1ade51c6) {
                        v12 = v14 + 1;
                    } else {
                        if (v15 == 0x1ade51c6) {
                            sub_145213f90(((struct s_140196350_32 *)(&local_418)), ((struct s_1407e85d0_32 *)(local_420)), a1->f0x34_32, v14);
                            goto L_140b9a35c;
                        }
                        v13 = v14 - 1;
                    }
                } while ((int32_t)v12 <= (int32_t)v13);
            }
            local_418 = 0xffffffffffffffff;
        L_140b9a35c:
            sub_1404a75b0(a2, local_418, ((struct s_1409d8bb0_32 *)(v5)), ((uint64_t)(local_3e8)));
            sub_144de1380(local_6e);
        }
    }
    v16 = ((char *)((void *)a1)) + 24;
    if (((a3 ^ 1) | (sub_144da31b0(((struct s_140837590_37 *)(v16))) != 0)) == 0) {
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
        *(uint32_u *)&local_3e8[676] = 0;
        sub_1452b3020(((struct s_1400b2cf0_38 *)(local_3e8)), 0xb6435a42);
        sub_1452b3020(((struct s_1400b2cf0_38 *)(local_3e8)), 0x90b5c0bb);
        *(uint16_u *)&local_6e[8] = *(uint16_u *)&g_14aa3692e;
        v17 = (struct s_140b99f80_33 *)a1->f0x20_64;
        if (v17 != NULL) {
            *(uint32_u *)&local_3e8[332] = v17->f0x4_32;
            *(uint32_u *)&local_3e8[780] = (int16_t)v17->f0x8_16;
            *(uint32_u *)&local_3e8[792] = (int16_t)v17->f0xa_16;
        }
        sub_1451fcd00(((struct s_1407e85d0_32 *)(a1->f0x28_64)), a1->f0x34_32, ((struct s_140196350_32 *)(&local_410)), 0x3e073c82);
        sub_1404a75b0(a2, local_410, ((struct s_1409d8bb0_32 *)(v16)), ((uint64_t)(local_3e8)));
        sub_144de1380(local_6e);
    }
    v18 = (struct s_140b99f80_34 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
    if (v18 != NULL) {
        v19 = *(uint32_u *)&g_14ab73a8c;
        v20 = *(ptr_u *)&g_14ab73aa0;
        sub_140b9a460(((void *)(v18->f0xd4_16 * v19 + *(uint64_u *)(((char *)(v20)) + (uint64_t)v18->f0x7e_8 * 0x8ad0 + 0x8ac0))), 1.0f, 1.0f);
        v21 = (struct s_140b99f80_33 *)a1->f0x20_64;
        if (v21 != NULL) {
            v22 = (struct s_140b99f80_39 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            sub_144e63040(((void *)(v22->f0xd4_16 * v19 + *(uint64_u *)(((char *)(v20)) + (uint64_t)v22->f0x7e_8 * 0x8ad0 + 0x8ac0))), v21->f0x4_32);
            v23 = (struct s_140b99f80_40 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            sub_145020b00(((void *)(v23->f0xd4_16 * v19 + *(uint64_u *)(((char *)(v20)) + (uint64_t)v23->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint32_t)*(int16_u *)(a1->f0x20_64 + 8));
            v24 = (struct s_140b99f80_41 *)sub_144da31b0(((struct s_140837590_37 *)(v5)));
            sub_145021a20(((void *)(v24->f0xd4_16 * v19 + *(uint64_u *)(((char *)(v20)) + (uint64_t)v24->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint32_t)*(int16_u *)(a1->f0x20_64 + 10));
        }
        if (((v2 | a3) & 1) != 0) {
            sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v5))))), 1, 0x7585d45d);
        }
    }
    v25 = (struct s_140b99f80_35 *)sub_144da31b0(((struct s_140837590_37 *)(v16)));
    if (v25 == NULL) {
        return (uint64_t)v25;
    }
    v26 = *(uint32_u *)&g_14ab73a8c;
    v27 = *(ptr_u *)&g_14ab73aa0;
    v25 = (struct s_140b99f80_35 *)sub_140b9a460(((void *)(v25->f0xd4_16 * v26 + *(uint64_u *)(((char *)(v27)) + (uint64_t)v25->f0x7e_8 * 0x8ad0 + 0x8ac0))), 1.0f, 1.0f);
    v28 = (struct s_140b99f80_33 *)a1->f0x20_64;
    if (v28 != NULL) {
        v29 = (struct s_140b99f80_36 *)sub_144da31b0(((struct s_140837590_37 *)(v16)));
        sub_144e63040(((void *)(v29->f0xd4_16 * v26 + *(uint64_u *)(((char *)(v27)) + (uint64_t)v29->f0x7e_8 * 0x8ad0 + 0x8ac0))), v28->f0x4_32);
        v30 = (struct s_140b99f80_37 *)sub_144da31b0(((struct s_140837590_37 *)(v16)));
        sub_145020b00(((void *)(v30->f0xd4_16 * v26 + *(uint64_u *)(((char *)(v27)) + (uint64_t)v30->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint32_t)*(int16_u *)(a1->f0x20_64 + 8));
        v31 = (struct s_140b99f80_38 *)sub_144da31b0(((struct s_140837590_37 *)(v16)));
        v25 = (struct s_140b99f80_35 *)sub_145021a20(((void *)(v31->f0xd4_16 * v26 + *(uint64_u *)(((char *)(v27)) + (uint64_t)v31->f0x7e_8 * 0x8ad0 + 0x8ac0))), (uint32_t)*(int16_u *)(a1->f0x20_64 + 10));
    }
    if (a3 == 0) {
        v25 = (struct s_140b99f80_35 *)sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v16))))), 1, 0x7585d45d);
    }
    return (uint64_t)v25;
}
