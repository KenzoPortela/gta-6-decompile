#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1408a57b0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/scene/scene_14052f6a0.h"
#include "americas/src/sub_story/game/peds/peds_1454085c0.h"

int8_t sub_1408a57b0(struct s_1408a57b0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint8_t a6)
{
    uint64_t v1, v2;
    void *v3, *v5, *v6;
    float v4, v8;
    uint8_t v7, v11, v12, v13, v15;
    uint128_t v9, v10;
    uint32_t v14;
    uint8_t local_30[4];
    uint8_t local_2c[4];
    uint128_t local_28;

    if (a1->f0x40_32 == 0 || a1->f0x44_32 == 0 || a1->f0xa4_32 != *(uint32_u *)&g_14abbef44) {
        *(uint32_u *)a3 = 0xff7fffff;
        return 0;
    }
    local_28 = *(uint128_t *)a2;
    v1 = (uint64_t)(uint32_t)sub_1454085c0(a1, &local_28, local_2c, local_30) << 4;
    v2 = a1->f0x60_64 + v1;
    v3 = (void *)(v2 + 12);
    v4 = *(float_u *)v3;
    if (v4 == -3.4028235e38f) {
        *(uint32_u *)a3 = 0xff7fffff;
        return 0;
    }
    v5 = (void *)a1->f0x70_64;
    v6 = (void *)a5;
    v7 = a1->f0xa1_8;
    v8 = *(float_u *)v3;
    v9 = *(uint128_t *)v2;
    v10 = *(uint128_t *)(v5 + v1);
    *(uint32_u *)a3 = 0xccbebc20;
    *(uint64_u *)a4 = 0;
    *(uint64_u *)(a4 + 8) = 0x3f800000;
    *(uint128_t *)v6 = 0;
    if (v8 != -3.4028235e38f) {
        *(float_u *)a3 = v8;
        v11 = v8 != -100000000.0f;
    } else {
        v11 = 0;
    }
    v12 = a6;
    v13 = 1;
    if ((v7 & 4) != 0) {
        v14 = movemask32x4(v_fcmp_olt32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v9));
        if ((~(uint8_t)v14 & 7) != 0) {
            v15 = 0;
        } else {
            *(uint128_t *)a4 = v9;
            v15 = 1;
        }
    } else {
        v15 = 1;
    }
    if (v12 != 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(u128(0xff7fffffff7fffff, 0xff7fffffff7fffff), v10)) & 7) != 0) {
            v13 = 0;
        } else {
            *(uint128_t *)v6 = v10;
        }
    }
    if (v11 == 0) {
        return 0;
    }
    return v15 & v13;
}
