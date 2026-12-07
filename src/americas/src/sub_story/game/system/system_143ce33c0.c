#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143ce33c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/script/script_1414a1d50.h"
#include "americas/src/sub_story/game/audio/audio_141dd7020.h"
#include "americas/src/sub_story/game/network/network_142264170.h"
#include "americas/src/sub_story/game/system/system_143ce3700.h"
#include "americas/src/sub_story/game/system/system_143ce38a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"

int8_t sub_143ce33c0(void *a1, uint128_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint32_t a6, uint64_t a7)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    uint128_t v3;
    uint32_t local_38;
    uint32_t local_30;
    uint64_t local_28;
    uint8_t local_18[24];

    v1 = a7;
    v2 = a6;
    if (a4 == a5) {
        v3 = *(uint128_t *)a1;
        local_28 = v1;
        local_30 = v2;
        local_38 = 0;
        v4 = (uint64_t)local_18;
        v5 = 0;
    } else {
        v3 = *(uint128_t *)a1;
        local_28 = v1;
        local_30 = v2;
        local_38 = a4;
        v4 = (uint64_t)local_18;
        v5 = 1;
    }
    *(uint128_t *)v4 = v3;
    return sub_143ce3430(v4, a2, a3, v5, local_38, __noarg, local_28);
}

int8_t sub_143ce3430(void *a1, float a2, uint32_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    struct s_143ce3430_32 *v1;
    uint32_t v2, v3, v9, v13, v15;
    uint64_t v4, v5, v7, v17, v19, v20, v22;
    void *v6, *v8, *v10, *v12, *v18, *v23;
    struct s_1451a42f0_0 *v11;
    uint128_t v14;
    struct s_143ce3430_33 *v16, *v21;
    uint8_t local_c0[16];
    uint32_t local_ac;
    uint8_t local_a8[52];
    uint8_t local_68[32];

    sub_144f61f00(&local_ac);
    v1 = (struct s_143ce3430_32 *)sub_144f61f30(local_ac);
    *(uint64_u *)local_c0 = 0xe742406dcb615b68;
    v2 = v1->f0x248_32;
    if (v2 != 0) {
        v3 = v2 - 1;
        v4 = v1->f0x250_64;
        v5 = v3 & 0xcb615b68;
        v6 = (void *)(v4 + (v5 << 4));
        v7 = *(uint64_u *)v6;
        if (v7 != 0xe742406dcb615b68) {
            if (v7 != 0) {
                v8 = (void *)(v4 + 16);
                do {
                    v5 = (uint32_t)(((v5 << 4) + (uint64_t)v8 - v4) >> 4) & v3;
                    v6 = (void *)(v4 + (v5 << 4));
                    v7 = *(uint64_u *)v6;
                } while (v7 != 0 && v7 != 0xe742406dcb615b68);
            }
        }
        if (v7 != 0) {
            v9 = ((uint64_t)v6 - v4) >> 4;
            for (;;) {
                if (v2 == v9) break;
                v10 = (void *)(v4 + ((uint64_t)v9 << 4));
                if (*(uint64_u *)v10 == 0) goto continue_143ce350a;
                if (v9 == v2) break;
                v11 = *(ptr_u *)(v10 + 8);
                if (v11 != NULL) goto L_b16;
                return 0;
            continue_143ce350a:
                v9 = v9 + 1;
            }
        }
    }
    v11 = (struct s_1451a42f0_0 *)sub_140c275f0(v1->f0x270_64, 0xe742406dcb615b68);
    if (v11 == NULL) {
        return 0;
    }
    sub_140c27880((void *)v1 + 584, local_a8, local_c0);
    if (*(uint8_t *)&local_a8[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_a8 + ((uint64_t)*(uint32_u *)&local_a8[12] << 4) + 8) = v11;
    }
L_b16:
    v12 = (void *)a7;
    v13 = a5;
    *(uint32_u *)&local_c0[4] = 0;
    *(uint64_u *)&local_c0[8] = sub_144d9c140(4, 3072);
    *(uint32_u *)local_c0 = 256;
    *(ptr_u *)local_a8 = local_c0;
    *(uint32_u *)&local_a8[8] = a4;
    *(uint32_u *)&local_a8[12] = v13;
    *(ptr_u *)&local_a8[16] = &a6;
    v14 = *(uint128_t *)a1;
    *(ptr_u *)local_68 = local_a8;
    *(ptr_u *)&local_68[8] = (void *)sub_143ce3700;
    *(ptr_u *)&local_68[16] = (void *)sub_14226c570;
    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
    *(uint128_t *)&local_a8[32] = v14;
    *(float_u *)&local_a8[48] = a2 * a2;
    sub_141dd7020(a3, local_68, 128);
    qsort(*(uint64_u *)&local_c0[8], *(uint32_u *)&local_c0[4], 12, sub_143ce38a0);
    v15 = *(uint32_u *)&local_c0[4];
    v16 = *(ptr_u *)v12;
    if (v16 == NULL || v16->f0xc_32 < v15) {
        sub_1414a2360(v12, sub_140aeb590(v15, v15, v11));
        v16 = *(ptr_u *)v12;
    } else {
        v16->f0x8_32 = v15;
    }
    *(ptr_u *)v12 = v16;
    if (v15 == 0) {
        *(uint32_u *)&local_c0[4] = 0;
        v17 = *(uint64_u *)&local_c0[8];
        if (v17 == 0) {
            return 0;
        }
        sub_144d9c130(v17);
        return 0;
    }
    v18 = *(ptr_u *)&local_c0[8];
    if (*(uint32_u *)&local_c0[4] == 0) {
        if (v18 == NULL) {
            return 1;
        }
    } else {
        v19 = 0;
        v20 = 0;
        do {
            v21 = *(ptr_u *)v12;
            v22 = v20 + 1;
            v23 = (void *)v21 + v21->f0x10_32 * (uint32_t)v20;
            *(uint32_u *)(v23 + 40) = *(uint32_u *)(v18 + v19);
            v18 = *(ptr_u *)&local_c0[8];
            *(uint32_u *)(v23 + 44) = *(uint32_u *)(v18 + v19 + 4);
            v19 = v19 + 12;
            v20 = v22;
        } while (v20 < *(uint32_u *)&local_c0[4]);
        *(uint32_u *)&local_c0[4] = 0;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v18,   &v16);
    return 1;
}
