#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14550d570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14011c690.h"
#include "americas/src/sub_story/game/task/ai_1405489f0.h"
#include "americas/src/sub_story/game/task/ai_1412fce60.h"
#include "americas/src/sub_story/game/audio/audio_143b4bcc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"

void sub_14550d570(void)
{
    uint32_t v1, v2, v8, v25, v32;
    uint128_t v3, v4, v5, v7, v9, v10, v11, v13;
    float v6;
    uint8_t v12;
    uint16_t v14, v17, v18, v19, v28;
    uint64_t v15, v20, v21, v23, v24, v26, v29, v30, v33, v34;
    void *v16, *v22, *v27, *v31;
    uint128_t local_398;
    uint8_t local_388[48];
    uint8_t local_358[256];
    uint8_t local_258[56];

    sub_144f8c5c0(&local_398);
    v1 = *(uint32_u *)&g_14abbef40;
    v2 = *(uint32_u *)&g_149275a00;
    v3 = v_fsub32x4(local_398, *(uint128_u *)&g_1492759e0);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
    if (*(uint32_u *)&g_14ab56f70 != 0) {
        v7 = *(uint128_t *)&g_14ab56f50;
        if (v6 > 25.0f) goto L_b5;
        v8 = movemask32x4(v_fcmp_oeq32x4(v7, 0));
        if ((~(uint8_t)v8 & 7) != 0) {
            v9 = v_fsub32x4(v7, *(uint128_u *)&g_1492759f0);
            v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
            v12 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > 25.0f;
        } else {
            v12 = 0;
        }
    } else {
        v12 = v6 > 25.0f;
        v7 = 0;
    }
    if (v12 == 0 && v1 <= v2) {
        return;
    }
L_b5:
    v13 = local_398;
    *(uint128_t *)&g_1492759f0 = v7;
    *(uint32_u *)&g_149275a00 = v1 + 1000;
    *(uint64_u *)&local_258[48] = 32;
    *(uint64_u *)local_388 = 0;
    *(uint32_u *)&local_388[8] = 0;
    *(uint64_u *)&local_388[16] = 0;
    *(uint32_u *)&local_388[24] = 0;
    *(uint64_u *)&local_388[40] = 64;
    *(ptr_u *)&local_388[32] = (void *)&g_14652cd40;
    *(uint128_t *)local_258 = v13;
    *(uint128_t *)&local_258[16] = v7;
    *(uint128_t *)&g_1492759e0 = v13;
    *(uint32_u *)&local_258[32] = 0x43960000;
    sub_1412fd2a0(local_258, local_388);
    v14 = *(uint16_u *)&local_388[8];
    v15 = *(uint64_u *)&g_146c0e5c8 != (uint64_t)&g_149275a08 ? (uint64_t)&g_149275a08 : (uint64_t)&g_149275a18;
    v16 = (void *)(v15 + 8);
    v17 = *(uint16_u *)v16;
    if (v17 == v14 || *(uint16_u *)(v15 + 10) == 0) {
        v18 = v17;
        v19 = v14;
    } else {
        v20 = *(uint64_u *)v15;
        if (v20 == 0) {
            v18 = v17;
            v19 = v14;
        } else {
            sub_144d9c130(v20);
            v18 = *(uint16_u *)v16;
            v19 = *(uint16_u *)&local_388[8];
        }
    }
    if (v18 == v19) {
        v21 = *(uint64_u *)v15;
    } else {
        *(uint16_u *)v16 = v19;
        *(uint16_u *)(v15 + 10) = v19;
        if (v19 == 0) {
            *(uint64_u *)v15 = 0;
            goto L_b13;
        }
        v21 = sub_144d9c140(4, (uint32_t)v19 << 2);
        *(uint64_u *)v15 = v21;
        v19 = *(uint16_u *)v16;
    }
    if (v19 != 0) {
        v22 = *(ptr_u *)local_388;
        v23 = (uint32_t)v19 << 2;
        v24 = 0;
        do {
            *(uint32_u *)(v21 + v24) = *(uint32_u *)(v22 + v24);
            v24 = v24 + 4;
        } while (v23 != v24);
    }
L_b13:
    *(uint64_u *)&g_146c0e5c8 = v15;
    *(uint32_u *)&g_149275a2c = 0;
    v25 = *(uint32_u *)&local_388[44];
    if (v25 != 0) {
        v26 = (uint64_t)v25 << 2;
        if (*(uint32_u *)&g_149275a28 < v25) {
            *(uint32_u *)&g_149275a28 = v25;
        }
        memcpy(&g_149275a30, local_358, v26);
        *(uint32_u *)&g_149275a2c = v25;
    }
    sub_1412fce60();
    memset(g_149275b38, 0, 836);
    v27 = *(ptr_u *)&local_388[16];
    v28 = *(uint16_u *)&local_388[24];
    *(uint128_u *)g_149275e7c = 0;
    *(uint128_u *)&g_149275e88 = 0;
    if (v28 != 0) {
        v29 = (uint32_t)v28 << 3;
        v30 = 0;
        do {
            v31 = v27 + v30;
            v32 = *(uint32_u *)v31;
            v30 = v30 + 8;
            *(uint32_u *)(g_149275b38 + ((int64_t)(int32_t)v32 << 2)) = *(uint32_u *)(v31 + 4);
            v33 = ((uint64_t)(v32 >> 5) << 2) + (uint64_t)g_149275e7c;
            *(uint32_u *)v33 = *(uint32_u *)v33 | ((uint32_t)1 << ((uint8_t)v32 & 0x1f));
        } while (v29 != v30);
    }
    *(uint64_u *)&local_388[40] = 64;
    if (v27 != NULL && *(uint16_u *)&local_388[26] != 0) {
        sub_144d9c130(v27);
    }
    if (*(uint16_u *)&local_388[10] == 0) {
        return;
    }
    v34 = *(uint64_u *)local_388;
    if (v34 == 0) {
        return;
    }
    sub_144d9c130(v34);
    return;
}
