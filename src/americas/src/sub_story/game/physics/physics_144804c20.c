#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144804c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/physics/physics_140ef85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141991e20.h"
#include "americas/src/sub_story/game/physics/physics_1447e94e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_1453fbfb0.h"

void sub_144804c20(struct s_144804c20_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    struct s_144804c20_32 *v1;
    void *v2, *v3, *v4, *v11, *v21, *v24, *v26, *v27, *v33, *v42, *v46, *v49, *v53, *v56, *v60, *v63,
        *v71, *v73, *v74;
    struct s_144804c20_34 *v5;
    struct s_144804c20_35 *v6;
    uint128_t v7, v12, v14, v15, v17, v19, v40;
    uint64_t v8, v10, v20, v22, v23, v25, v32, v35, v36, v38, v41, v45, v48, v52, v55, v59, v62, v66,
        v69, v70, v77, v79;
    uint32_t v9, v29, v30, v31, v34, v39, v43, v44, v47, v50, v51, v54, v57, v58, v61, v64, v65, v76,
        v78;
    float v13, v18;
    uint16_t v16, v68, v72, v75;
    v256_t v28;
    struct s_144804c20_36 *v37;
    struct s_144804c20_33 *v67;
    uint32_t local_120;
    uint8_t local_11c[68];

    a1->f0x300_32 = a1->f0x300_32 + 1;
    local_120 = a3;
    v1 = (struct s_144804c20_32 *)a8;
    v2 = (void *)a5;
    *(uint64_u *)&local_11c[4] = a2;
    v3 = *(ptr_u *)(a1->f0x2f8_64 + 8);
    v4 = v3 + ((uint64_t)(a3 >> 16) << 3);
    v5 = (struct s_144804c20_34 *)sub_140ef85a0(a1->f0x118_64, v3, *(uint32_u *)(v4 + 4));
    *(uint32_u *)local_11c = 0;
    v6 = (struct s_144804c20_35 *)sub_1447e9d00(local_11c, (void *)a1 + 552, (void *)a1 + 600);
    *(v256_u *)&local_11c[36] = v256(0, 0, 0, 0);
    *(v256_u *)&local_11c[20] = v256(0, 0, 0, 0);
    v7 = *(uint128_t *)v2;
    v8 = v1->f0x0_64;
    v9 = v1->f0xc_32;
    v10 = v1->f0x14_64;
    v11 = (void *)v6->f0x8_64;
    v12 = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)(uint16_t)(*(uint16_u *)(v4 + 2) + v5->f0x24_16), 0, 1, 2, 4);
    v13 = v1->f0x50_f32;
    v14 = *(uint128_t *)a7;
    v15 = *(uint128_t *)a6;
    v16 = v6->f0x10_16;
    v17 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 < 3.4028235e38f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v13 != -1.0f), (uint128_t)as_u32(v13 * v13), 0x7f7fffff), 0x7f7fffff);
    v18 = v1->f0x54_f32;
    v19 = v_select32x4(insert128(v17, (uint32_t)-(int32_t)(as_f32((uint32_t)v17) == 3.4028235e38f), 0, 32), u128(0x7effffff7effffff, 0x7effffff7effffff), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 < 3.4028235e38f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v18 != -1.0f), (uint128_t)as_u32(v18 * v18), 0x7f7fffff), 0x7f7fffff));
    if (v16 != v6->f0x12_16) {
        v20 = v16;
        v21 = v11;
    } else {
        v22 = (uint64_t)v16 + 16;
        v21 = (void *)sub_144d9c140(16, v22 * 176);
        v23 = (uint64_t)v16 * 176;
        memcpy(v21, v11, v23);
        v24 = v21 + v23;
        v25 = 0;
        do {
            v26 = v24 + v25;
            if (v26 != NULL) {
                *(uint128_t *)v26 = 0;
                *(uint64_u *)(v26 + 16) = 0;
                *(uint64_u *)(v26 + 24) = 0x3f80000000000000;
                *(uint128_t *)(v26 + 32) = 0;
                *(uint64_u *)(v26 + 48) = 0;
                *(uint64_u *)(v26 + 56) = 0x3f80000000000000;
                *(uint128_t *)(v26 + 64) = 0;
                *(uint128_u *)(v26 + 76) = 0;
                *(v256_u *)(v26 + 96) = v256(0, 0, 0, 0);
                *(v256_u *)(v26 + 112) = v256(0, 0, 0, 0);
                *(uint64_u *)(v26 + 144) = 0x7cf0bdc27e967699;
                *(uint64_u *)(v26 + 152) = 0;
                *(uint32_u *)(v26 + 160) = 0xbf800000;
            }
            v25 = v25 + 176;
        } while (v25 != 2816);
        if (v11 != NULL) {
            sub_144d9c130(v11);
        }
        v6->f0x12_16 = v22;
        v6->f0x8_64 = (uint64_t)v21;
        v20 = v6->f0x10_16;
    }
    v6->f0x10_16 = v20 + 1;
    v27 = v21 + (uint64_t)(uint16_t)v20 * 176;
    *(uint128_t *)v27 = v12;
    *(uint128_t *)(v27 + 16) = v7;
    *(uint128_t *)(v27 + 32) = v15;
    *(uint128_t *)(v27 + 48) = v14;
    *(uint64_u *)(v27 + 64) = v8;
    *(uint32_u *)(v27 + 72) = 0;
    *(uint32_u *)(v27 + 76) = v9;
    *(uint32_u *)(v27 + 80) = 0;
    *(uint64_u *)(v27 + 84) = v10;
    v28 = *(v256_u *)&local_11c[36];
    *(v256_u *)(v27 + 92) = *(v256_u *)&local_11c[16];
    *(v256_u *)(v27 + 112) = v28;
    *(uint32_u *)(v27 + 144) = v17;
    *(uint32_u *)(v27 + 148) = v19;
    *(uint64_u *)(v27 + 152) = 0;
    *(uint32_u *)(v27 + 160) = 0xbf800000;
    v29 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 2))(v6, trunc128_256(v28));
    v30 = v6->f0x1c_32;
    if (v30 < v29) {
        if (v6->f0x18_32 >= v29) {
            v31 = v30;
            v32 = v29;
            v33 = (void *)v6->f0x20_64;
        } else {
            v33 = (void *)sub_144d9c140(4, (uint64_t)v29 << 4);
            v34 = v6->f0x1c_32;
            if (v34 != 0) {
                memcpy(v33, v6->f0x20_64, (uint64_t)v34 << 4);
            }
            v35 = v6->f0x20_64;
            if (v35 != 0) {
                sub_144d9c130(v35);
            }
            v6->f0x20_64 = (uint64_t)v33;
            v6->f0x18_32 = v29;
            v31 = v6->f0x1c_32;
            v32 = v29;
        }
        if (v31 != v29) {
            v36 = (uint64_t)v31 << 4;
            v37 = v33 + v36;
            v38 = (v32 << 4) - v36;
            do {
                if (v37 != NULL) {
                    v37->f0x0_64 = 0;
                    v37->f0x8_32 = 0;
                }
                v37 = (void *)v37 + 16;
                v38 = v38 - 16;
            } while (v38 != 0);
        }
    }
    v6->f0x1c_32 = v29;
    v39 = v6->f0x2c_32;
    v40 = v_shuffle32x4(v15, insert128(v19, as_u32(f32_sqrt(as_f32((uint32_t)v19))), 0, 32), 0, 1, 2, 4);
    if (v39 != v6->f0x28_32) {
        v41 = v39;
        v42 = (void *)v6->f0x30_64;
    } else {
        v43 = (v39 > 1 ? v39 >> 1 : 1) + v39;
        v42 = (void *)sub_144d9c140(16, (uint64_t)v43 << 5);
        v44 = v6->f0x2c_32;
        if (v44 != 0) {
            memcpy(v42, v6->f0x30_64, (uint64_t)v44 << 5);
        }
        v45 = v6->f0x30_64;
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
        v6->f0x30_64 = (uint64_t)v42;
        v6->f0x28_32 = v43;
        v41 = v6->f0x2c_32;
    }
    v6->f0x2c_32 = v41 + 1;
    v46 = v42 + ((uint64_t)(uint32_t)v41 << 5);
    *(uint128_t *)v46 = v40;
    *(uint128_t *)(v46 + 16) = v14;
    v47 = v6->f0x3c_32;
    if (v47 != v6->f0x38_32) {
        v48 = v47;
        v49 = (void *)v6->f0x40_64;
    } else {
        v50 = (v47 > 1 ? v47 >> 1 : 1) + v47;
        v49 = (void *)sub_144d9c140(16, (uint64_t)v50 << 5);
        v51 = v6->f0x3c_32;
        if (v51 != 0) {
            memcpy(v49, v6->f0x40_64, (uint64_t)v51 << 5);
        }
        v52 = v6->f0x40_64;
        if (v52 != 0) {
            sub_144d9c130(v52);
        }
        v6->f0x40_64 = (uint64_t)v49;
        v6->f0x38_32 = v50;
        v48 = v6->f0x3c_32;
    }
    v6->f0x3c_32 = v48 + 1;
    v53 = v49 + ((uint64_t)(uint32_t)v48 << 5);
    *(uint128_t *)v53 = v40;
    *(uint128_t *)(v53 + 16) = v14;
    v54 = v6->f0x4c_32;
    if (v54 != v6->f0x48_32) {
        v55 = v54;
        v56 = (void *)v6->f0x50_64;
    } else {
        v57 = (v54 > 1 ? v54 >> 1 : 1) + v54;
        v56 = (void *)sub_144d9c140(16, (uint64_t)v57 << 5);
        v58 = v6->f0x4c_32;
        if (v58 != 0) {
            memcpy(v56, v6->f0x50_64, (uint64_t)v58 << 5);
        }
        v59 = v6->f0x50_64;
        if (v59 != 0) {
            sub_144d9c130(v59);
        }
        v6->f0x50_64 = (uint64_t)v56;
        v6->f0x48_32 = v57;
        v55 = v6->f0x4c_32;
    }
    v6->f0x4c_32 = v55 + 1;
    v60 = v56 + ((uint64_t)(uint32_t)v55 << 5);
    *(uint128_t *)v60 = v40;
    *(uint128_t *)(v60 + 16) = v14;
    v61 = v6->f0x5c_32;
    if (v61 != v6->f0x58_32) {
        v62 = v61;
        v63 = (void *)v6->f0x60_64;
    } else {
        v64 = (v61 > 1 ? v61 >> 1 : 1) + v61;
        v63 = (void *)sub_144d9c140(16, (uint64_t)v64 << 5);
        v65 = v6->f0x5c_32;
        if (v65 != 0) {
            memcpy(v63, v6->f0x60_64, (uint64_t)v65 << 5);
        }
        v66 = v6->f0x60_64;
        if (v66 != 0) {
            sub_144d9c130(v66);
        }
        v6->f0x60_64 = (uint64_t)v63;
        v6->f0x58_32 = v64;
        v62 = v6->f0x5c_32;
    }
    v6->f0x5c_32 = v62 + 1;
    *(v256_u *)(v63 + ((uint64_t)(uint32_t)v62 << 5)) = v256(0, 0, 0, 0);
    v67 = (struct s_144804c20_33 *)a1->f0x2f8_64;
    if (v67->f0x10_16 == 0) {
        sub_1453fbfb0(v67);
    }
    v68 = v67->f0x12_16;
    v69 = (uint64_t)v68 << 3;
    v70 = v67->f0x8_64 + v69;
    *(uint16_u *)v70 = ((uint32_t)*(uint16_u *)v70 & 0xfffffff0) + 21;
    v71 = (void *)(v70 + 2);
    v72 = *(uint16_u *)v71;
    v73 = (void *)(v70 + 4);
    *(uint16_u *)(v67->f0x8_64 + ((uint64_t)*(uint16_u *)v73 << 3) + 2) = v72;
    *(uint16_u *)(v67->f0x8_64 + ((uint64_t)v72 << 3) + 4) = *(uint16_u *)v73;
    v74 = *(ptr_u *)&local_11c[4];
    v67->f0x12_16 = *(uint16_u *)v71;
    v67->f0x10_16 = v67->f0x10_16 - 1;
    v75 = *(uint16_u *)local_11c;
    v76 = ((uint32_t)*(uint16_u *)v70 & 0xfffffff0) + (uint64_t)((uint32_t)v68 << 16) + 5;
    *(uint32_u *)v74 = v76;
    v77 = *(uint64_u *)(a1->f0x2f8_64 + 8) + v69;
    *(uint16_u *)(v77 + 4) = v75;
    *(uint16_u *)(v77 + 2) = v29 - 1;
    v78 = local_120;
    v79 = ((int64_t)(int32_t)v29 << 4) + v6->f0x20_64;
    *(uint32_u *)(v79 - 16) = v76;
    *(uint32_u *)(v79 - 12) = v78;
    *(uint32_u *)(v79 - 8) = 0;
    return;
}
