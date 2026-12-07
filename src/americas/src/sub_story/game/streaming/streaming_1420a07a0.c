#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420a07a0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140312600.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/task/ai_1416265c0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

int8_t sub_1420a07a0(uint32_t a1, uint32_t a2, struct s_1420a07a0_2 *a3)
{
    struct s_1420a07a0_32 *v1;
    uint32_t v2, v3, v9;
    uint64_t v4, v5, v7, v13, v16, v17, v19, v20, v22, v23;
    void *v6, *v8, *v10, *v14, *v24;
    struct s_1451a42f0_0 *v11;
    struct s_1420a07a0_33 *v12;
    struct s_1420a07a0_34 *v15, *v21;
    uint8_t v18;
    uint64_t local_58;
    uint32_t local_4c;
    uint8_t local_48[17];

    sub_144f61e80(&local_4c);
    v1 = (struct s_1420a07a0_32 *)sub_144f61f30(local_4c);
    local_58 = 0x3c59634e1b26d8f0;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0x1b26d8f0;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0 && v7 != 0x3c59634e1b26d8f0) {
            v8 = (void *)(v4 + 16);
            do {
                v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                v6 = (void *)(v4 + (v5 << 4));
                v7 = *(uint64_u *)v6;
            } while (v7 != 0x3c59634e1b26d8f0 && v7 != 0);
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_1420a0867;
                if (v9 == v2) break;
                v11 = *(ptr_u *)(v10 + 8);
                goto L_b17;
            continue_1420a0867:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0x3c59634e1b26d8f0);
    if (v11 != NULL) {
        sub_140c27880((void *)v1 + 584, local_48, &local_58);
        if (*(uint8_t *)&local_48[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 4) + 8) = v11;
        }
    }
L_b17:
    if (a3 == NULL) {
        return 0;
    }
    v12 = (struct s_1420a07a0_33 *)sub_140312600(*(uint64_u *)&g_14abb81f8, a1);
    if ((int32_t)a2 < 0 || v12 == NULL) {
        return 0;
    }
    if (v12->f0x30_16 <= a2) {
        return 0;
    }
    v13 = v12->f0x28_64 + (uint64_t)a2 * 24;
    a3->f0x0_32 = *(uint32_u *)v13;
    v14 = (void *)(v13 + 16);
    v15 = (struct s_1420a07a0_34 *)sub_140aeb590(*(uint16_u *)v14, 0, v11);
    a3->f0x8_64 = (uint64_t)v15;
    v16 = *(uint64_u *)&g_14abce178;
    if (v16 <= (uint64_t)v15 && v16 + 0x1fffff >= (uint64_t)v15) {
        v17 = *(uint64_u *)&g_14abce1e8;
        v15 = (void *)a3 + 8 - v17;
        if ((((uint64_t)v15 > 0xffffff) | ((uint64_t)&a3->f0x8_64 < v17)) == 0) {
            v15 = (struct s_1420a07a0_34 *)((uint64_t)v15 >> 9);
            *(uint8_t *)((void *)v15 + *(uint64_u *)&g_14abce1f8) = 1;
        }
    }
    v18 = 1;
    if (*(uint16_u *)v14 == 0) {
        return v18;
    }
    v19 = 4;
    v20 = 0;
    for (;;) {
        v21 = (struct s_1420a07a0_34 *)a3->f0x8_64;
        v22 = *(uint64_u *)(v13 + 8) + v19;
        v23 = v20 + 1;
        v24 = (void *)v21 + v21->f0x10_32 * (uint32_t)v20;
        *(uint32_u *)(v24 + 40) = *(uint32_u *)(v22 - 4);
        *(uint8_t *)(v24 + 44) = *(uint8_t *)v22;
        if (v23 >= *(uint16_u *)v14) {
            return v18;
        }
        v19 = v19 + 12;
        v20 = v23;
    }
}
