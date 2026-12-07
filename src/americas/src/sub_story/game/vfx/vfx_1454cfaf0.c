#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454cfaf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/network/network_1401808c0.h"
#include "americas/src/sub_story/game/network/network_140374b30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407f31c0.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/scene/scene_141da68b0.h"

void sub_1454cfaf0(struct s_1454cfaf0_0 *a1, uint64_t a2)
{
    uint32_t v1, v4, v5, v9, v11, v17, v18, v20, v27, v28, v36, v40, v41, v42, v46;
    uint64_t v2, v8, v13, v15, v21, v23, v25, v31, v38, v51, v52;
    struct s_1454cfaf0_32 *v3;
    void *v6, *v7, *v16, *v26, *v29, *v30, *v33, *v49;
    uint16_t v10, v19, v37, v39;
    struct s_1454cfaf0_33 *v12, *v14;
    struct s_1454cfaf0_34 *v22, *v24;
    struct s_1454cfaf0_35 *v32;
    uint128_t v34, v44, v45, v48;
    uint8_t v35, v43;
    struct s_140eedf00_0 *v47;
    struct s_1454cfaf0_36 *v50;
    uint16_t local_13e;
    uint32_t local_13c;
    uint32_t local_138;
    uint8_t local_134[12];
    uint128_t local_128;
    uint8_t local_118[32];
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    *(uint64_u *)&local_134[4] = a2;
    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
    if ((uint8_t)sub_140eed590(v7, 0) == 0) {
        return;
    }
    v8 = ((void * (*)(FD_ANYARGS))sub_140eed630)(v7, 0);
    *(uint64_u *)&local_118[24] = v8;
    if (v8 == 0) {
        return;
    }
    v9 = a1->f0x50_32;
    v10 = *(uint16_u *)&g_14aaf4118;
    local_138 = v9;
    if (v10 == 0) {
        *(uint32_u *)local_134 = 0;
        v11 = v9;
    } else {
        v12 = *(ptr_u *)&g_14aaf4110;
        v13 = v10;
        v14 = v12;
        do {
            v15 = v13 >> 1;
            v16 = (void *)v14 + ((v15 + (v13 & 0xfffffffffffffffe)) << 3);
            v17 = *(uint32_u *)v16;
            v13 = v17 >= v9 ? v15 : ~v15 + v13;
            v14 = (struct s_1454cfaf0_33 *)(v17 < v9 ? (uint64_t)v16 + 24 : (uint64_t)v14);
        } while ((int64_t)v13 > 0);
        if ((uint64_t)v14 == (uint64_t)v12 + (uint64_t)v10 * 24) {
            *(uint32_u *)local_134 = 0;
            v11 = v9;
        } else if (v14->f0x0_32 != v9) {
            *(uint32_u *)local_134 = 0;
            v11 = v9;
        } else {
            sub_140eed5f0(v14->f0xc_32, v14->f0x10_64, local_134);
            v18 = *(uint32_u *)local_134;
            if (v18 == 0) {
                v11 = v9;
            } else {
                local_138 = v18;
                v11 = v18;
            }
        }
    }
    v19 = *(uint16_u *)&g_14aaf4130;
    if (v19 == 0) {
        v20 = 1;
        v21 = (uint64_t)&local_138;
    } else {
        v22 = *(ptr_u *)&g_14aaf4128;
        v23 = v19;
        v24 = v22;
        do {
            v25 = v23 >> 1;
            v26 = (void *)v24 + ((v25 + (v23 & 0xfffffffffffffffe)) << 3);
            v27 = *(uint32_u *)v26;
            v23 = v27 >= v11 ? v25 : ~v25 + v23;
            v24 = (struct s_1454cfaf0_34 *)(v27 < v11 ? (uint64_t)v26 + 24 : (uint64_t)v24);
        } while ((int64_t)v23 > 0);
        if ((uint64_t)v24 == (uint64_t)v22 + (uint64_t)v19 * 24 || v24->f0x0_32 != v11) {
            v20 = 1;
            v21 = (uint64_t)&local_138;
        } else {
            v28 = v24->f0xc_32;
            if (v28 == 0) {
                return;
            }
            v20 = v28;
            v21 = v24->f0x10_64;
        }
    }
    v29 = (void *)a1 + 32;
    v30 = (void *)a1 + 16;
    v31 = 0;
    do {
        v32 = (struct s_1454cfaf0_35 *)sub_140eed560(*(uint32_u *)(v21 + (v31 << 2)));
        if (v32 == NULL) goto continue_b32;
        v33 = (void *)a1 + 48;
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v33 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
            *(uint128_t *)v33 = *(uint128_u *)v29 ^ u128(0x8000000080000000, 0x8000000080000000);
            a1->f0x61_8 = 0;
        }
        if (*(uint8_t *)&g_14ab3cbac != 1) goto continue_b32;
        *(uint128_t *)local_118 = *(uint128_t *)v30;
        local_128 = *(uint128_t *)v29;
        if ((v32->f0xc_32 >> 11) & 1) {
            v34 = *(uint128_t *)((void *)a1 + 64);
        } else {
            v34 = u128(0x7fc000007fc00000, 0x7fc000007fc00000);
        }
        local_13c = 0;
        v35 = a1->f0x60_8;
        local_a8 = v34;
        v36 = (uint32_t)sub_140eed890(v7, a1->f0x8_64, local_118, &local_128, &local_f8, &local_98, &local_a8, v35, &local_13c);
        if (v36 == -1 && *(uint8_t *)(v7 + 48) == 3) goto continue_b32;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_128)) & 7) == 0) goto continue_b32;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_f8)) & 7) == 0) goto continue_b32;
        v37 = a1->f0x70_16;
        local_13e = v37;
        if (v37 < 8964) {
            v38 = ((uint64_t)v37 << 1) + (uint64_t)g_149e4a210;
            v39 = atomic_add16(v38, 1);
        }
        v40 = a1->f0x54_32;
        v41 = a1->f0x58_32;
        v42 = a1->f0x5c_32;
        v43 = a1->f0x61_8;
        v44 = local_98;
        v45 = local_128;
        v46 = local_13c;
        v47 = *(ptr_u *)&local_118[24];
        local_c8 = local_f8;
        v48 = *(uint128_t *)local_118;
        local_b8 = v44;
        local_d8 = v45;
        local_e8 = v48;
        v49 = (void *)sub_140eedf00(v47, &local_e8, &local_d8, &local_c8, &local_b8, v43, v42, v36, v46, v32, v41, v40, &local_13e);
        if (v49 == NULL) goto continue_b32;
        v50 = *(ptr_u *)&local_134[4];
        *(uint128_t *)(v49 + 64) = local_128;
        *(uint128_t *)(v49 + 80) = *(uint128_t *)local_118;
        v51 = v50->f0x8_64;
        if (v51 == 0) goto continue_b32;
        v52 = *(uint64_u *)*(uint64_u *)&local_134[4];
        if (v52 == 0) {
            ((fn_t)v51)(v49);
        } else {
            ((fn_t)v51)(v52, v49);
        }
    continue_b32:
        v31 = v31 + 1;
    } while (v20 != v31);
    return;
}
