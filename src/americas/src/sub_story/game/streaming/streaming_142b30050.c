#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142b30050.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/camera/camera_1404dacd0.h"
#include "americas/src/sub_story/game/streaming/streaming_142acee80.h"
#include "americas/src/sub_story/game/task/ai_145258940.h"
#include "americas/src/sub_story/game/network/network_1452d2e60.h"

int32_t sub_142b30050(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15;
    void *v2, *v7, *v10, *v14;
    uint128_t v4, v8;
    uint64_t local_30;
    uint128_t local_28;

    v1 = *(uint32_u *)&g_14a922c18;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14a922c20;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = v2 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (v12 << 4)) != a1) goto continue_142b300bf;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    return 0;
                }
                v14 = *(ptr_u *)(v2 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
                if (v14 == NULL) {
                    return 0;
                }
                local_28 = *(uint128_u *)v14;
                sub_145258940(&local_28, &local_30);
                return sub_142b30140(local_30, v14);
            continue_142b300bf:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return 0;
}

int32_t sub_142b30140(uint64_t a1, void *a2)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v15, v16, v18, v20, v21, v24, v26, v27, v28, v30, v31;
    void *v2, *v7, *v10, *v17, *v22, *v25;
    uint128_t v4, v8, v19, v23;
    struct s_142b30140_32 *v14;
    struct s_142b30140_33 *v29;
    uint128_t local_28;

    local_28 = *(uint128_u *)a2;
    if ((uint8_t)sub_1452d2e60(&local_28) != 0) {
        return 9;
    }
    v1 = *(uint32_u *)&g_14a922d08;
    if (v1 != 0) {
        v2 = *(ptr_u *)&g_14a922d10;
        v3 = v1 - 1;
        v4 = (uint8_t)a1 & 0x7f;
        v5 = (uint32_t)a1 >> 7;
        for (;;) {
            v6 = v5 & v3;
            v7 = v2 + (uint64_t)v6 * 272;
            v8 = *(uint128_t *)v7;
            v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v9 != 0) {
                v10 = v7 + 16;
                v11 = (uint16_t)v9;
                for (;;) {
                    v12 = ctz32(v11);
                    if (*(uint64_u *)(v10 + (v12 << 4)) == a1) {
                        v13 = (v6 << 4) | v12;
                        if (v13 == -1) goto break_b14;
                        v14 = *(ptr_u *)(v2 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
                        if (v14 == NULL) goto break_b14;
                        return v14->f0x40_32;
                    }
                    v15 = (v11 - 1) & v11;
                    if (v15 == 0) break;
                    v11 = v15;
                }
            }
            if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
            v5 = v6 + 1;
        }
    }
break_b14:
    v16 = *(uint32_u *)&g_14a922d90;
    if (v16 == 0) {
        return 0;
    }
    v17 = *(ptr_u *)&g_14a922d98;
    v18 = v16 - 1;
    v19 = (uint8_t)a1 & 0x7f;
    v20 = (uint32_t)a1 >> 7;
    for (;;) {
        v21 = v20 & v18;
        v22 = v17 + (uint64_t)v21 * 272;
        v23 = *(uint128_t *)v22;
        v24 = movemask8x16(v_eq8x16(v23, v_shuffle8x16(v19, v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v24 != 0) {
            v25 = v22 + 16;
            v26 = (uint16_t)v24;
            do {
                v27 = ctz32(v26);
                if (*(uint64_u *)(v25 + (v27 << 4)) != a1) goto continue_142b3028b;
                v28 = (v21 << 4) | v27;
                if (v28 == -1) {
                    return 0;
                }
                v29 = *(ptr_u *)(v17 + (uint64_t)(v28 >> 4) * 272 + ((v27 & 0xf) << 4) + 24);
                if (v29 == NULL) {
                    return 0;
                }
                return v29->f0xc_32;
            continue_142b3028b:
                v30 = (v26 - 1) & v26;
                v26 = v30;
            } while (v26 != 0);
        }
        if (movemask8x16(v_select8x16(v23, v_neg8x16(v23), v23) & v_ne8x16(v23, 0)) != 0) {
            v31 = 0;
            break;
        }
        v20 = v21 + 1;
    }
    return v31;
}
