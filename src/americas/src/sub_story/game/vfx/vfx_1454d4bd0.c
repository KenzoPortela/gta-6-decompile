#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d4bd0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/task/ai_1403b4dc0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/network/network_1403dbda0.h"
#include "americas/src/sub_story/game/network/network_1403dbdb0.h"
#include "americas/src/sub_story/game/network/network_1403dbdf0.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/system/system_140b09570.h"
#include "americas/src/sub_story/game/streaming/streaming_141c99d10.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb7420.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/task/ai_144dd57c0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/camera/camera_1452bc090.h"

uint64_t sub_1454d4bd0(struct s_1454d4bd0_0 *a1)
{
    uint64_t v1, v4, v7, v13, v14, v15, v16, v18, v26, v27, v28, v30, v32;
    void *v2, *v5, *v8, *v9, *v22, *v29;
    uint128_t v3, v6, v17, v31;
    uint32_t v10, v11, v12, v20, v23, v24, v25;
    struct s_1403dbe00_0 *v19;
    bool v21;
    struct s_140b09570_0 *v33;
    uint8_t local_d8[16];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return v1;
    }
    if (a1->f0xb0_64 != 0) {
        return v1;
    }
    v1 = sub_144d9fa40(*(uint32_u *)(v1 + 156));
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)a1 + 96;
    if ((uint8_t)sub_145227d70(v2) == 0) {
        *(ptr_u *)local_c8 = (void *)sub_1450bd570;
        sub_144dd57c0(local_a8, a1, 0, local_c8, 8);
        *(ptr_u *)&local_a8[24] = (void *)sub_141fb7420;
        v3 = *(uint128_u *)local_a8;
        v4 = *(uint64_u *)&local_a8[16];
        *(uint64_u *)&local_68[24] = *(uint64_u *)&local_a8[24];
        *(uint64_u *)&local_68[16] = v4;
        *(uint128_u *)local_68 = v3;
        sub_1403dbda0(v2, local_68);
        sub_1403dbdb0(v1, v2, 0, 2);
    }
    v1 = sub_144f124c0(v1, 0);
    if (v1 == 0) {
        return v1;
    }
    v5 = (void *)a1 + 160;
    v1 = sub_1452bc090(v1, v5);
    if (a1->f0xb0_64 == 0) {
        return v1;
    }
    *(ptr_u *)local_c8 = (void *)sub_1403b4f50;
    sub_144dd57c0(local_a8, a1, 0, local_c8, 8);
    *(ptr_u *)&local_a8[24] = (void *)sub_1403b4dc0;
    v6 = *(uint128_u *)local_a8;
    v7 = *(uint64_u *)&local_a8[16];
    v8 = (void *)a1 + 288;
    *(uint64_u *)&local_88[24] = *(uint64_u *)&local_a8[24];
    *(uint64_u *)&local_88[16] = v7;
    *(uint128_u *)local_88 = v6;
    sub_1403dbe00(v5, v8, 0x11f0c2d9, local_88, 1, 0);
    v9 = *(ptr_u *)&g_14ab73ba0;
    v10 = *(uint32_u *)&g_14ab73b98 << 4;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v11 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v11 >> 4) * 80 + (v11 & 0xf)))) break;
            v12 = v11 + 1;
            if (v10 == v12) {
                v11 = v10;
                break;
            }
            v11 = v12;
        }
    }
    *(ptr_u *)&local_d8[8] = v5;
    v13 = (uint64_t)v10 * 5;
    v14 = (uint64_t)(v11 >> 4) * 80 + ((uint64_t)(v11 & 0xf) << 2);
    if (v14 != v13) {
        v15 = v13 + 16;
        v16 = v14 + 16;
        do {
            *(ptr_u *)local_d8 = (void *)sub_1403b4f50;
            sub_144dd57c0(local_c8, a1, 0, local_d8, 8);
            *(ptr_u *)&local_c8[24] = (void *)sub_1403b4dc0;
            v17 = *(uint128_u *)local_c8;
            v18 = *(uint64_u *)&local_c8[16];
            *(uint64_u *)&local_a8[24] = *(uint64_u *)&local_c8[24];
            *(uint64_u *)&local_a8[16] = v18;
            v19 = *(ptr_u *)&local_d8[8];
            *(uint128_u *)local_a8 = v17;
            sub_1403dbe00(v19, v8, *(uint32_u *)(v9 + v16), local_a8, 1, 0);
            if (v11 == v10) {
                v20 = v10;
                goto continue_b30;
            }
            v20 = v11 + 1;
            for (;;) {
                v21 = v20 == v10;
                if (v20 >= v10) {
                    if (v21) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v20 >> 4) * 80 + (v20 & 0xf)))) goto continue_b30;
                v20 = v20 + 1;
            }
            v20 = v10;
        continue_b30:
            v16 = (uint64_t)(v20 >> 4) * 80 + ((uint64_t)(v20 & 0xf) << 2) + 16;
            v11 = v20;
        } while (v16 != v15);
    }
    v22 = *(ptr_u *)&g_14ab73bb0;
    v23 = *(uint32_u *)&g_14ab73ba8 << 4;
    if (v23 == 0) {
        v24 = 0;
    } else {
        v24 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)(v24 >> 4) * 80 + (v24 & 0xf)))) break;
            v25 = v24 + 1;
            if (v23 == v25) {
                v24 = v23;
                break;
            }
            v24 = v25;
        }
    }
    v26 = (uint64_t)v23 * 5;
    v27 = (uint64_t)(v24 >> 4) * 80 + ((uint64_t)(v24 & 0xf) << 2);
    if (v27 == v26) {
        return v23;
    }
    v28 = v26 + 16;
    v29 = (void *)a1 + 312;
    v30 = v27 + 16;
    do {
        *(ptr_u *)local_d8 = (void *)sub_1403be6c0;
        sub_144dd57c0(local_c8, a1, 0, local_d8, 8);
        *(ptr_u *)&local_c8[24] = (void *)sub_1403b4dc0;
        v31 = *(uint128_u *)local_c8;
        v32 = *(uint64_u *)&local_c8[16];
        *(uint64_u *)&local_a8[24] = *(uint64_u *)&local_c8[24];
        *(uint64_u *)&local_a8[16] = v32;
        v33 = *(ptr_u *)&local_d8[8];
        *(uint128_u *)local_a8 = v31;
        sub_140b09570(v33, v29, *(uint32_u *)(v22 + v30), local_a8, 1);
        if (v24 == v23) {
            v1 = v23;
            goto continue_b23;
        }
        v1 = v24 + 1;
        for (;;) {
            if ((uint32_t)v1 >= v23) {
                if ((uint32_t)v1 == v23) {
                    v1 = v23;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v22 + (uint64_t)((uint32_t)v1 >> 4) * 80 + ((uint32_t)v1 & 0xf)))) break;
            v1 = (uint32_t)v1 + 1;
        }
    continue_b23:
        v30 = (uint64_t)((uint32_t)v1 >> 4) * 80 + ((uint64_t)((uint32_t)v1 & 0xf) << 2) + 16;
        v24 = v1;
    } while (v30 != v28);
    return v1;
}
