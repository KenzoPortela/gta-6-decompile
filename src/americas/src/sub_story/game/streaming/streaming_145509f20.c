#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145509f20.h"
#include "americas/src/sub_story/game/system/system_1405181c0.h"
#include "americas/src/sub_story/game/peds/peds_140606980.h"
#include "americas/src/sub_story/game/network/network_1412bd120.h"
#include "americas/src/sub_story/game/network/network_1412bd150.h"
#include "americas/src/sub_story/game/renderer/renderer_1415d5ff0.h"
#include "americas/src/sub_story/game/renderer/renderer_14354f7d0.h"
#include "americas/src/sub_story/game/system/system_1452e8ba0.h"

void sub_145509f20(void)
{
    uint16_t v1, v4, v24, v25, v34, v35, v40, v41, v48, v49;
    uint64_t v2, v8, v10, v11, v15, v22, v23, v33, v36, v39, v42, v47, v51, v58, v62;
    void *v3, *v5, *v27, *v28, *v53, *v54, *v64, *v65;
    uint32_t v6, v7, v12, v13, v16, v17, v18, v20, v29, v31, v37, v38, v43, v45, v55, v56, v59, v60;
    struct s_1412bd150_1 *v9;
    struct s_145509f20_38 *v14;
    struct s_145509f20_36 *v19;
    struct s_145509f20_37 *v21;
    uint128_t v26, v52, v63;
    struct s_145509f20_34 *v30;
    struct s_145509f20_35 *v32;
    struct s_1452e8ba0_1 *v44;
    struct s_145509f20_32 *v46;
    struct s_145509f20_33 *v50;
    struct s_145509f20_39 *v57;
    struct s_145509f20_40 *v61;

    v1 = *(uint16_u *)&g_1487a0140;
    if (v1 != 0) {
        v2 = 0;
        v3 = *(ptr_u *)&g_1487a0138;
        v4 = v1;
        do {
            v5 = v3 + (v2 << 5);
            v6 = *(uint32_u *)v5;
            if (v6 > 7) goto continue_b13;
            switch ((uint64_t)v6) {
            case 0:
                v7 = *(uint32_u *)&g_149589178;
                if (v7 > 255) goto continue_b13;
                v8 = (uint64_t)v7 * 352;
                v9 = *(ptr_u *)(v5 + 8);
                *(uint32_u *)&g_149589178 = v7 + 1;
                sub_1412bd150(g_149589180 + v8, v9);
                *(uint16_u *)(g_149589250 + v8) = 0;
                *(uint32_u *)(g_14958924c + v8) = 256;
                *(uint64_u *)(g_1495891e0 + v8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(g_1495891e0 + v8 + 8) = 0x7f7fffff7f7fffff;
                *(uint64_u *)(g_1495891f0 + v8) = 0xff7fffffff7fffff;
                *(uint64_u *)(g_1495891f0 + v8 + 8) = 0xff7fffffff7fffff;
                *(uint32_u *)(g_1495892d4 + v8) = 0;
                v10 = 0;
                for (;;) {
                    v11 = v10 + (uint64_t)g_1497df180;
                    if (*(uint8_t *)v11 == 0) break;
                    if (v10 == 255) goto continue_b13;
                    v10 = v10 + 1;
                }
                *(uint64_u *)(g_149589238 + v8) = v10 * 9216 + 0x14959f180;
                *(uint8_t *)v11 = 1;
                goto continue_b13;
            case 1:
                v12 = *(uint32_u *)&g_149589178;
                if (v12 == 0) goto continue_b13;
                v13 = *(uint32_u *)(v5 + 24);
                v14 = (struct s_145509f20_38 *)g_149589180;
                v15 = v12;
                while (v14->f0xd4_32 != v13) {
                    if (v15 == 1) goto continue_b13;
                    v14 = (void *)v14 + 352;
                    v15 = v15 - 1;
                }
                *(uint8_t *)(g_1497df180 + ((int64_t)(v14->f0xb8_64 + 0xfffffffeb6a60e80) >> 2) * -8198552921648689607 / v14->f0xcc_16) = 0;
                v16 = *(uint32_u *)&g_149589178;
                if (v16 < 2) {
                    v17 = v16;
                } else {
                    sub_1412bd120(v14, g_149589180 + (uint64_t)(v16 - 1) * 352);
                    v17 = *(uint32_u *)&g_149589178;
                }
                *(uint32_u *)&g_149589178 = v17 - 1;
                goto continue_b13;
            case 2:
                v18 = *(uint32_u *)&g_149589178;
                if (v18 == 0) goto continue_b13;
                v19 = *(ptr_u *)(v5 + 8);
                v20 = *(uint32_u *)(v5 + 24);
                v21 = (struct s_145509f20_37 *)g_149589180;
                v22 = v18;
                while (v21->f0xd4_32 != v20) {
                    if (v22 == 1) goto continue_b13;
                    v21 = (void *)v21 + 352;
                    v22 = v22 - 1;
                }
                v23 = v21->f0xb8_64 + (uint64_t)v21->f0xd0_16 * 36;
                *(uint32_u *)(v23 + 32) = v19->f0x20_32;
                *(v256_u *)v23 = *(v256_u *)v19;
                v24 = v21->f0xcc_16;
                v21->f0xd0_16 = ((uint32_t)v21->f0xd0_16 + 1) % v24;
                v25 = v21->f0xce_16;
                if (v25 < v24) {
                    v21->f0xce_16 = v25 + 1;
                }
                v26 = v_shuffle32x4((uint128_t)v19->f0x0_64, (uint128_t)v19->f0x0_32, 0, 1, 5, 4);
                v27 = (void *)v21 + 96;
                *(uint128_t *)v27 = v_fmin_x86_32x4(v26, *(uint128_u *)v27);
                v28 = (void *)v21 + 112;
                *(uint128_t *)v28 = v_fmax_x86_32x4(v26, *(uint128_u *)v28);
                goto continue_b13;
            case 3:
                v29 = *(uint32_u *)&g_149589178;
                if (v29 == 0) goto continue_b13;
                v30 = *(ptr_u *)(v5 + 8);
                v31 = *(uint32_u *)(v5 + 24);
                v32 = (struct s_145509f20_35 *)g_149589180;
                v33 = v29;
                while (v32->f0xd4_32 != v31) {
                    if (v33 == 1) goto continue_b13;
                    v32 = (void *)v32 + 352;
                    v33 = v33 - 1;
                }
                if (v32->f0xce_16 == 0) break;
                v34 = v32->f0xd0_16;
                if (v34 != 0) {
                    v35 = v34;
                } else {
                    v35 = v32->f0xcc_16;
                }
                v36 = v32->f0xb8_64 + (uint64_t)v35 * 36;
                *(uint32_u *)(v36 - 4) = v30->f0x20_32;
                *(v256_u *)(v36 - 36) = *(v256_u *)v30;
                break;
            case 4:
                v37 = *(uint32_u *)&g_149589178;
                if (v37 == 0) goto continue_b13;
                v30 = *(ptr_u *)(v5 + 8);
                v38 = *(uint32_u *)(v5 + 24);
                v32 = (struct s_145509f20_35 *)g_149589180;
                v39 = v37;
                while (v32->f0xd4_32 != v38) {
                    if (v39 == 1) goto continue_b13;
                    v32 = (void *)v32 + 352;
                    v39 = v39 - 1;
                }
                if (v32->f0xce_16 == 0) break;
                v40 = v32->f0xd0_16;
                if (v40 > 1) {
                    v41 = 0;
                } else {
                    v41 = v32->f0xcc_16;
                }
                v42 = (uint64_t)v40 * 36 + v32->f0xb8_64 + (uint64_t)v41 * 36;
                *(uint32_u *)(v42 - 40) = v30->f0x20_32;
                *(v256_u *)(v42 - 72) = *(v256_u *)v30;
                break;
            case 5:
                v43 = *(uint32_u *)&g_149589178;
                if (v43 == 0) goto continue_b13;
                v44 = *(ptr_u *)(v5 + 8);
                v45 = *(uint32_u *)(v5 + 24);
                v46 = (struct s_145509f20_32 *)g_149589180;
                v47 = v43;
                while (v46->f0xd4_32 != v45) {
                    if (v47 == 1) goto continue_b13;
                    v46 = (void *)v46 + 352;
                    v47 = v47 - 1;
                }
                sub_1452e8ba0(v46, v44);
                if (v46->f0xce_16 == 0) goto continue_b13;
                v48 = v46->f0xd0_16;
                if (v48 != 0) {
                    v49 = v48;
                } else {
                    v49 = v46->f0xcc_16;
                }
                v50 = *(ptr_u *)(v5 + 16);
                v51 = v46->f0xb8_64 + (uint64_t)v49 * 36;
                *(uint32_u *)(v51 - 4) = v50->f0x20_32;
                *(v256_u *)(v51 - 36) = *(v256_u *)v50;
                v52 = v_shuffle32x4((uint128_t)v50->f0x0_64, (uint128_t)v50->f0x0_32, 0, 1, 5, 4);
                v53 = (void *)v46 + 96;
                *(uint128_t *)v53 = v_fmin_x86_32x4(v52, *(uint128_u *)v53);
                v54 = (void *)v46 + 112;
                *(uint128_t *)v54 = v_fmax_x86_32x4(v52, *(uint128_u *)v54);
                goto continue_b13;
            case 6:
                v55 = *(uint32_u *)&g_149589178;
                if (v55 == 0) goto continue_b13;
                v56 = *(uint32_u *)(v5 + 24);
                v57 = (struct s_145509f20_39 *)g_149589180;
                v58 = v55;
                while (v57->f0xd4_32 != v56) {
                    if (v58 == 1) goto continue_b13;
                    v57 = (void *)v57 + 352;
                    v58 = v58 - 1;
                }
                v57->f0xce_32 = 0;
                *(uint64_u *)((void *)v57 + 96) = 0x7f7fffff7f7fffff;
                *(uint64_u *)((void *)v57 + 104) = 0x7f7fffff7f7fffff;
                *(uint64_u *)((void *)v57 + 112) = 0xff7fffffff7fffff;
                *(uint64_u *)((void *)v57 + 120) = 0xff7fffffff7fffff;
                v57->f0x154_32 = 0;
                goto continue_b13;
            case 7:
                v59 = *(uint32_u *)&g_149589178;
                if (v59 == 0) goto continue_b13;
                v60 = *(uint32_u *)(v5 + 24);
                v61 = (struct s_145509f20_40 *)g_149589180;
                v62 = v59;
                while (v61->f0xd4_32 != v60) {
                    if (v62 == 1) goto continue_b13;
                    v61 = (void *)v61 + 352;
                    v62 = v62 - 1;
                }
                v61->f0x158_8 = v61->f0x158_8 + 2;
                v4 = *(uint16_u *)&g_1487a0140;
                v3 = *(ptr_u *)&g_1487a0138;
                goto continue_b13;
            default:
                __unreachable();
            }
            v63 = v_shuffle32x4((uint128_t)v30->f0x0_64, (uint128_t)v30->f0x0_32, 0, 1, 5, 4);
            v64 = (void *)v32 + 96;
            *(uint128_t *)v64 = v_fmin_x86_32x4(v63, *(uint128_u *)v64);
            v65 = (void *)v32 + 112;
            *(uint128_t *)v65 = v_fmax_x86_32x4(v63, *(uint128_u *)v65);
        continue_b13:
            v2 = v2 + 1;
        } while (v2 < v4);
    }
    *(uint16_u *)&g_1487a0140 = 0;
    *(uint32_u *)&g_148797120 = 0;
    *(uint32_u *)&g_1487a0130 = 0;
    return;
}
