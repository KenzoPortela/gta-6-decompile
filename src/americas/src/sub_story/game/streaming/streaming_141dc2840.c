#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc2840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/network/network_140862600.h"
#include "americas/src/sub_story/game/stats/stats_143b6d5b0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f94160.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141dc2840(struct s_141dc2840_0 *a1, uint64_t a2, void *a3)
{
    uint128_t v1, v2, v13, v14, v15, v16;
    struct s_14057c6d0_0 *v3;
    struct s_141dc2840_32 *v4, *v7, *v12;
    struct s_141dc2840_33 *v5, *v6;
    uint32_t v8, v21;
    uint64_t v9, v17, v19, v22, v23;
    float v10;
    int32_t v11;
    struct s_140862600_1 *v18;
    uint8_t v20;
    int64_t v24, v25, v26;
    uint8_t local_10108[96];
    uint8_t local_100a8[16];
    uint128_t local_10098;
    uint128_t local_10088;
    uint8_t local_8078[32768];

    __chkstk();
    *(uint64_u *)a3 = 0;
    *(uint64_u *)&local_10108[88] = a2;
    v1 = a1->f0x1c_32;
    v2 = *(uint128_t *)a1;
    v3 = *(ptr_u *)&g_14ab5d000;
    local_10098 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    local_10088 = v2;
    v4 = (struct s_141dc2840_32 *)sub_14057b070(v3, &local_10088, &local_10098, local_8078, 4096, 0, 0);
    v5 = (struct s_141dc2840_33 *)a1->f0x10_64;
    if (v5 == NULL) {
        *(uint64_u *)&local_10108[72] = 0;
        *(uint64_u *)&local_10108[80] = 0;
        v6 = NULL;
        v7 = v4;
    } else {
        v7 = (struct s_141dc2840_32 *)VCALL(v5, 1)(v5, 0x94821659);
        v6 = (struct s_141dc2840_33 *)a1->f0x10_64;
        *(uint64_u *)&local_10108[80] = 0;
        if (((v6 != NULL) & (uint8_t)(uint64_t)v7) != 1) {
            *(uint64_u *)&local_10108[72] = 0;
            v6 = NULL;
        } else {
            v8 = v6->f0x9c_32;
            *(uint64_u *)&local_10108[72] = v6->f0x20_64;
            v7 = (struct s_141dc2840_32 *)sub_144f94160(v8);
            if (v7 != NULL) {
                v7 = (struct s_141dc2840_32 *)(uint64_t)v7->f0x118_32;
                *(ptr_u *)&local_10108[80] = v7;
            }
        }
    }
    if ((int32_t)(uint64_t)v4 < 1) {
        return;
    }
    *(uint32_u *)&local_10108[68] = (uint32_t)(uint64_t)v4;
    v9 = 0;
    v10 = 0.0f;
    v11 = 0;
    for (;;) {
        v12 = *(ptr_u *)(local_10108 + (v9 << 3) + 0x8090);
        if (a1->f0x23_8 == 0) {
            ((void (*)(FD_ANYARGS))sub_144f92060)(v12, local_100a8,   &v7);
            v13 = v_fsub32x4(*(uint128_t *)a1, *(uint128_u *)local_100a8);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            if (*(uint64_u *)a3 != 0) {
                if (as_f32((uint32_t)v16) > v10) goto continue_b20;
            }
        } else {
            v16 = 0;
        }
        if (a1->f0x31_8 == 0) {
            v17 = *(uint64_u *)&local_10108[88];
            v18 = *(ptr_u *)&local_10108[72];
            v19 = *(uint64_u *)&local_10108[80];
            *(uint32_u *)local_100a8 = 0;
            v7 = (struct s_141dc2840_32 *)sub_14057a5b0(v12, v18, v6, v19, v17, local_100a8);
            if ((uint32_t)(uint64_t)v7 != 0) {
                if (a1->f0x2a_8 != 1) goto continue_b20;
                v7 = (struct s_141dc2840_32 *)sub_143b6d5b0(a1, *(uint64_u *)&local_10108[88], v12, v6, *(uint64_u *)&local_10108[72], (uint32_t)*(uint64_u *)&local_10108[80]);
                if (v7 == NULL) goto continue_b20;
                v12 = v7;
            }
        }
        v20 = a1->f0x23_8;
        v7 = (struct s_141dc2840_32 *)(((uint64_t)v7 & 0xffffffffffffff00) | v20);
        if (v20 == 0) {
            *(ptr_u *)a3 = v12;
            v10 = as_f32((uint32_t)v16);
        } else {
            *(ptr_u *)(local_10108 + ((int64_t)v11 << 3) + 144) = v12;
            v21 = v11 + 1;
            if (v21 == *(uint32_u *)&local_10108[68]) {
                v11 = *(uint32_u *)&local_10108[68];
                break;
            }
            v11 = v21;
        }
    continue_b20:
        v9 = v9 + 1;
        if ((uint32_t)(uint64_t)v4 == v9) {
            v7 = (struct s_141dc2840_32 *)(((uint64_t)v7 & 0xffffffffffffff00) | a1->f0x23_8);
            break;
        }
    }
    if (((uint8_t)(uint64_t)v7 & 1) != 0) {
        if (v11 != 0) {
            v22 = *(uint64_u *)&g_14926e7f0;
            v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
            *(uint64_u *)&g_14926e7f0 = v23;
            v24 = (uint32_t)v23 & 0x7fffffff;
            v25 = v11;
            v26 = v24 / v25;
            if ((int32_t)v26 != v26) __trap("de");
            *(uint64_u *)a3 = *(uint64_u *)(local_10108 + ((uint64_t)(uint32_t)(v24 % v25) << 3) + 144);
        }
    }
    return;
}
