#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1454328a0.h"
#include "americas/src/sub_story/game/system/system_14008deb0.h"
#include "americas/src/sub_story/game/network/network_140688af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b4fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_140981a50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cce4b0.h"

int32_t sub_1454328a0(struct s_1454328a0_0 *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2, v3, v13, v47;
    uint128_t v4, v5, v6, v7, v8, v9, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25,
        v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v63, v65;
    void *v10, *v41, *v42, *v74;
    uint64_t v14, v43, v44, v45, v46, v48, v49, v50, v51, v52, v53, v54, v57, v59;
    bool v40;
    v256_t v55, v58, v64, v66;
    float v56, v60, v61, v62, v67, v68, v69, v70, v71, v72, v73, v75, v76, v77, v78, v79;
    uint8_t local_9a8[432];
    uint8_t local_7f8[1600];

    v1 = *(uint8_t *)&g_1484dda00;
    *(uint64_u *)&local_9a8[48] = 0;
    *(uint128_t *)&local_9a8[32] = 0;
    *(v256_u *)&local_9a8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9a8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_9a8[64] = v256(0, 0, 0, 0);
    if ((~v1 & 0x30) != 0) {
        return 0;
    }
    v2 = *(uint32_u *)(g_1484dc9c0 + (int64_t)*(int32_u *)&g_148527a90 * 13152 + ((int64_t)*(int32_u *)&g_1484ddbdc << 2) + 0x615c);
    memcpy(local_7f8, a1, 1840);
    sub_140981a50(local_7f8, v2);
    v3 = *(uint32_u *)&g_1484dc994;
    if (v3 == 0) {
        return 0;
    }
    v4 = *(uint128_t *)&local_7f8[1504];
    v5 = *(uint128_t *)&local_7f8[1520];
    v6 = *(uint128_t *)&local_7f8[1472];
    v7 = *(uint128_t *)&local_7f8[1488];
    v8 = *(uint128_t *)&local_7f8[1552];
    v9 = *(uint128_t *)&local_7f8[1568];
    v10 = (void *)(*(uint64_u *)&g_1484dc998 + 16);
    *(uint128_t *)&local_9a8[272] = *(uint128_t *)&local_7f8[1584];
    *(uint128_t *)&local_9a8[352] = v4;
    *(uint128_t *)&local_9a8[336] = v5;
    v11 = *(uint128_t *)&local_7f8[1536];
    *(uint128_t *)&local_9a8[288] = v9;
    *(uint128_t *)&local_9a8[304] = v8;
    *(uint128_t *)&local_9a8[368] = v7;
    *(uint128_t *)&local_9a8[384] = v6;
    *(uint128_t *)&local_9a8[208] = v_fcmp_olt32x4(v4, 0);
    *(uint128_t *)&local_9a8[256] = v_fcmp_olt32x4(v9, 0);
    *(uint128_t *)&local_9a8[240] = v_fcmp_olt32x4(v8, 0);
    *(uint128_t *)&local_9a8[192] = v_fcmp_olt32x4(v7, 0);
    *(uint128_t *)&local_9a8[176] = v_fcmp_olt32x4(v6, 0);
    v12 = *(uint128_t *)&local_9a8[208];
    *(uint128_t *)&local_9a8[320] = v11;
    *(uint128_t *)&local_9a8[224] = v_fcmp_olt32x4(v11, 0);
    v13 = 0;
    v14 = 0;
    do {
        v15 = *(uint32_u *)(v10 - 16);
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = *(uint32_u *)v10;
        v18 = v_shuffle32x4(v17, v17, 0, 0, 0, 0);
        v19 = *(uint128_t *)&local_9a8[224];
        v20 = *(uint32_u *)(v10 - 12);
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = *(uint32_u *)(v10 + 4);
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = *(uint128_t *)&local_9a8[240];
        v25 = *(uint128_t *)&local_9a8[176];
        v26 = *(uint128_t *)&local_9a8[192];
        v27 = *(uint32_u *)(v10 - 8);
        v28 = v_shuffle32x4(v27, v27, 0, 0, 0, 0);
        v29 = *(uint32_u *)(v10 + 8);
        v30 = v_shuffle32x4(v29, v29, 0, 0, 0, 0);
        v31 = *(uint128_t *)&local_9a8[256];
        v33 = *(uint128_t *)&local_9a8[304];
        v32 = *(uint128_t *)&local_9a8[352];
        *(uint128_t *)&local_9a8[416] = v_select32x4(v19, v16, v18);
        v34 = *(uint128_t *)&local_9a8[368];
        *(uint128_t *)&local_9a8[400] = v_select32x4(v24, v21, v23);
        v35 = *(uint128_t *)&local_9a8[336];
        v36 = *(uint128_t *)&local_9a8[384];
        v37 = *(uint128_t *)&local_9a8[272];
        v38 = *(uint128_t *)&local_9a8[288];
        v39 = *(uint128_t *)&local_9a8[320];
        if ((((int32_t)v13 < 3) & ((((v_fcmp_olt32x4(v_fmuladd32x4(v39, v_select32x4(v19, v18, v16), v_fmuladd32x4(v33, v_select32x4(v24, v23, v21), v_fmuladd32x4(v38, v_select32x4(v31, v30, v28), v37))), 0) | v_fcmp_olt32x4(v_fmuladd32x4(v36, v_select32x4(v25, v18, v16), v_fmuladd32x4(v34, v_select32x4(v26, v23, v21), v_fmuladd32x4(v32, v_select32x4(v12, v30, v28), v35))), 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) | (((v_fcmp_olt32x4(v_fmuladd32x4(v39, *(uint128_u *)&local_9a8[416], v_fmuladd32x4(v33, *(uint128_u *)&local_9a8[400], v_fmuladd32x4(v38, v_select32x4(v31, v28, v30), v37))), 0) | v_fcmp_olt32x4(v_fmuladd32x4(v36, v_select32x4(v25, v16, v18), v_fmuladd32x4(v34, v_select32x4(v26, v21, v23), v_fmuladd32x4(v32, v_select32x4(v12, v28, v30), v35))), 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0))) == 1) {
            *(uint32_u *)(local_9a8 + ((int64_t)(int32_t)v13 << 2) + 164) = v14;
            v13 = v13 + 1;
        }
        v14 = v14 + 1;
        v10 = v10 + 32;
    } while (v3 != v14);
    v40 = v13 == 0;
    if (__builtin_expect(!!(v13 == 0), 1)) {
        return 0;
    }
    if (v40 | ((v13 >> 31) & 1)) {
        return v13;
    }
    v41 = *(ptr_u *)&g_1484dc9a8;
    v42 = *(ptr_u *)&g_1484dc9b8;
    v43 = v13;
    v44 = v43 << 2;
    v45 = 0;
    do {
        v46 = (uint64_t)local_9a8 + v45;
        v47 = *(uint32_u *)(v46 + 164);
        v48 = (uint64_t)local_9a8 + (v45 << 3);
        *(uint64_u *)(v48 + 64) = *(uint64_u *)(v41 + ((uint64_t)(v47 * 5) << 3));
        v49 = (uint64_t)v47 * 5;
        *(uint64_u *)(v48 + 72) = *(uint64_u *)(v41 + ((uint64_t)(uint32_t)(v49 + 1) << 3));
        *(uint64_u *)(v48 + 80) = *(uint64_u *)(v41 + ((uint64_t)(uint32_t)(v49 + 2) << 3));
        *(uint64_u *)(v48 + 88) = *(uint64_u *)(v41 + ((uint64_t)(uint32_t)(v49 + 3) << 3));
        *(uint64_u *)(local_9a8 + (v45 << 1) + 32) = *(uint64_u *)(v41 + ((uint64_t)(uint32_t)(v49 + 4) << 3));
        *(uint32_u *)(v46 + 432) = *(uint32_u *)(v42 + ((uint64_t)v47 << 2));
        v45 = v45 + 4;
    } while (v44 != v45);
    v50 = v43 << 3;
    v51 = 0;
    v52 = (uint64_t)local_7f8;
    do {
        v53 = (uint64_t)local_9a8 + (v51 << 2);
        v54 = v53 + 64;
        v55 = zext256_64(a1->f0xf0_64);
        v56 = *(float_u *)(v53 + 84);
        v57 = v53 + 80;
        v58 = zext256_32(*(uint32_u *)v57);
        v59 = (uint64_t)local_9a8 + v51;
        v60 = *(float_u *)(v59 + 32);
        v61 = *(float_u *)(v59 + 36);
        v62 = v56 - *(float_u *)(v53 + 76);
        v63 = v_fsub32x4(trunc128_256(v_shuffle32x8(v58, v58, 0, 0, 0, 0, 0, 0, 0, 0)), *(uint128_u *)v54);
        v64 = zext256_32(*(uint32_u *)(v53 + 88));
        v65 = v_fsub32x4(trunc128_256(v_shuffle32x8(v64, v64, 0, 0, 0, 0, 0, 0, 0, 0)), *(uint128_u *)v57);
        v66 = v_fsub32x8(*(v256_u *)v54, v_shuffle64x4(v55, v55, 0, 0, 0, 0));
        v67 = a1->f0xf8_f32;
        v68 = *(float_u *)(v53 + 92) - v56;
        *(v256_u *)v54 = v66;
        v69 = as_f32((uint32_t)v_shuffle32x4(trunc128_256(v66), trunc128_256(v66), 1, 1, 3, 3));
        v70 = as_f32((uint32_t)v_shuffle32x4(trunc128_256(v66), trunc128_256(v66), 3, 3, 7, 7));
        v71 = v70 - v69;
        v72 = as_f32((uint32_t)v_shuffle64x2(trunc128_256(v66), trunc128_256(v66), 1, 2));
        v73 = v72 - as_f32(trunc32_256(v66));
        v74 = a2 + (v51 << 3);
        *(float_u *)v74 = v71;
        v75 = as_f32((uint32_t)v_shuffle64x2(v63, v63, 1, 2));
        *(uint32_u *)(v74 + 4) = as_u32(v73) ^ 0x80000000;
        *(float_u *)(v74 + 8) = f32_fma(v69, v73, -(v71 * as_f32(trunc32_256(v66))));
        *(float_u *)(v74 + 16) = v62;
        *(uint32_u *)(v74 + 20) = as_u32(v75) ^ 0x80000000;
        *(float_u *)(v74 + 24) = f32_fma(v75, v70, -(v62 * v72));
        *(float_u *)(v74 + 32) = v68;
        *(uint32_u *)(v74 + 36) = (uint32_t)v65 ^ 0x80000000;
        v76 = as_f32((uint32_t)v_shuffle32x4(extract128_256(v66, 128), extract128_256(v66, 128), 3, 3, 7, 7));
        v77 = v69 - v76;
        v78 = as_f32((uint32_t)v_shuffle64x2(extract128_256(v66, 128), extract128_256(v66, 128), 1, 2));
        v79 = as_f32(trunc32_256(v66)) - v78;
        *(float_u *)(v74 + 40) = f32_fma(-v68, as_f32(extract32_256(v66, 128)), as_f32(extract32_256(v_shuffle32x8(v66, v66, 1, 1, 3, 3, 5, 5, 7, 7), 128)) * as_f32((uint32_t)v65));
        *(float_u *)(v74 + 48) = v77;
        *(uint32_u *)(v74 + 52) = as_u32(v79) ^ 0x80000000;
        *(float_u *)(v74 + 56) = f32_fma(v79, v76, -(v77 * v78));
        *(uint32_u *)(v74 + 60) = 0;
        *(float_u *)(v74 + 12) = v60 - v67;
        *(float_u *)(v74 + 28) = v61 - v67;
        *(uint32_u *)(v74 + 44) = *(uint32_u *)v52;
        v51 = v51 + 8;
        v52 = v52 + 4;
    } while (v50 != v51);
    return v13;
}
