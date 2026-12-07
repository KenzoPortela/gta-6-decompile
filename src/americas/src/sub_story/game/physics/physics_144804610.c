#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144804610.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/stats/stats_1403559d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/physics/physics_140ef85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141991e20.h"
#include "americas/src/sub_story/game/physics/physics_1447e94e0.h"
#include "americas/src/sub_story/game/physics/physics_144802420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/physics/physics_1453fbfb0.h"
#include "americas/src/sub_story/game/physics/physics_1458dce90.h"
#include "americas/src/sub_story/game/script/script_145ceb960.h"

uint64_t sub_144804610(struct s_144804610_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v12, v18, v19, v20, v23, v29, v31, v33, v35, v37, v39, v41, v43, v55, v57, v58;
    struct s_144804ba0_1 *v2;
    void *v3, *v4, *v9, *v11, *v17, *v22, *v32, *v36, *v40, *v44, *v50, *v52, *v53;
    struct s_144804610_33 *v5;
    struct s_144804610_34 *v6;
    struct s_144804610_35 *v7;
    uint16_t v8, v46, v51, v54;
    int64_t v10, v13, v14, v21, v24, v25, v27, v30, v34, v38, v42, v47, v48, v49, v56, v59;
    v256_t v15, v16;
    struct s_144804610_36 *v26;
    float v28;
    struct s_144804610_32 *v45;
    uint32_t local_98;
    uint8_t local_94[12];
    uint8_t local_88[48];

    a1->f0x300_32 = a1->f0x300_32 + 1;
    local_98 = a3;
    v1 = a5;
    v2 = (struct s_144804ba0_1 *)a7;
    *(uint64_u *)&local_94[4] = a2;
    v3 = *(ptr_u *)(a1->f0x2f8_64 + 8);
    v4 = v3 + ((uint64_t)(a3 >> 16) << 3);
    v5 = (struct s_144804610_33 *)sub_140ef85a0(a1->f0x118_64, v3, *(uint32_u *)(v4 + 4));
    v6 = (struct s_144804610_34 *)sub_144f70230(a1->f0x108_64, v3, v1);
    *(uint32_u *)local_94 = 0;
    v7 = (struct s_144804610_35 *)sub_1447e9a60(local_94, (void *)a1 + 552, (void *)a1 + 616);
    *(uint64_u *)&local_88[20] = 0;
    *(uint64_u *)&local_88[28] = 0x7cf0bdc27e967699;
    *(uint128_t *)local_88 = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)(uint16_t)(*(uint16_u *)(v4 + 2) + v5->f0x24_16), 0, 1, 2, 4);
    *(uint16_u *)&local_88[16] = v6->f0x38_32 + a6;
    sub_144804ba0(local_88, v2);
    v8 = v7->f0x10_16;
    v9 = (void *)v7->f0x8_64;
    if (v8 != v7->f0x12_16) {
        v10 = v8;
        v11 = v9;
    } else {
        v12 = (uint32_t)v8 + 16;
        v11 = (void *)sub_144d9c140(16, (uint64_t)(v12 << 4) * 3);
        v13 = (uint64_t)((uint32_t)v8 << 4) * 3;
        memcpy(v11, v9, v13);
        v14 = v13 + (uint64_t)v11;
        if (v11 != NULL) {
            *(uint128_t *)v14 = 0;
            *(uint16_u *)(v14 + 16) = 0xffff;
            *(uint64_u *)(v14 + 20) = 0;
            *(uint64_u *)((void *)(v14 + 20) + 8) = 0x7cf0bdc27e967699;
        }
        *(uint128_t *)(v14 + 48) = 0;
        *(uint16_u *)(v14 + 64) = 0xffff;
        *(uint64_u *)(v14 + 68) = 0;
        *(uint64_u *)((void *)(v14 + 68) + 8) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v14 + 96) = 0;
        *(uint16_u *)(v14 + 112) = 0xffff;
        *(uint64_u *)(v14 + 116) = 0;
        *(uint64_u *)((void *)(v14 + 116) + 8) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v14 + 144) = 0;
        *(uint16_u *)(v14 + 160) = 0xffff;
        *(uint64_u *)(v14 + 164) = 0;
        *(uint64_u *)((void *)(v14 + 164) + 8) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v14 + 192) = 0;
        *(uint16_u *)(v14 + 208) = 0xffff;
        *(uint64_u *)(v14 + 212) = 0;
        *(uint64_u *)((void *)(v14 + 212) + 8) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v14 + 240) = 0;
        *(uint16_u *)(v14 + 256) = 0xffff;
        *(uint64_u *)(v14 + 260) = 0;
        *(uint64_u *)((void *)(v14 + 260) + 8) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v14 + 288) = 0;
        *(uint16_u *)(v14 + 304) = 0xffff;
        *(uint64_u *)(v14 + 308) = 0;
        *(uint64_u *)((void *)(v14 + 308) + 8) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v14 + 336) = 0;
        *(uint16_u *)(v14 + 352) = 0xffff;
        *(uint64_u *)(v14 + 356) = 0;
        *(uint64_u *)((void *)(v14 + 356) + 8) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v14 + 384) = 0;
        *(uint16_u *)(v14 + 400) = 0xffff;
        *(uint64_u *)(v14 + 404) = 0;
        *(uint64_u *)((void *)(v14 + 404) + 8) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v14 + 432) = 0;
        *(uint16_u *)(v14 + 448) = 0xffff;
        *(uint64_u *)(v14 + 452) = 0;
        *(uint64_u *)((void *)(v14 + 452) + 8) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v14 + 480) = 0;
        *(uint16_u *)(v14 + 496) = 0xffff;
        *(uint64_u *)(v14 + 500) = 0;
        *(uint64_u *)((void *)(v14 + 500) + 8) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v14 + 528) = 0;
        *(uint16_u *)(v14 + 544) = 0xffff;
        *(uint64_u *)(v14 + 548) = 0;
        *(uint64_u *)((void *)(v14 + 548) + 8) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v14 + 576) = 0;
        *(uint16_u *)(v14 + 592) = 0xffff;
        *(uint64_u *)(v14 + 596) = 0;
        *(uint64_u *)((void *)(v14 + 596) + 8) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v14 + 624) = 0;
        *(uint16_u *)(v14 + 640) = 0xffff;
        *(uint64_u *)(v14 + 644) = 0;
        *(uint64_u *)((void *)(v14 + 644) + 8) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v14 + 672) = 0;
        *(uint16_u *)(v14 + 688) = 0xffff;
        *(uint64_u *)(v14 + 692) = 0;
        *(uint64_u *)((void *)(v14 + 692) + 8) = 0x7cf0bdc27e967699;
        *(uint128_t *)(v14 + 720) = 0;
        *(uint16_u *)(v14 + 736) = 0xffff;
        *(uint64_u *)(v14 + 740) = 0;
        *(uint64_u *)((void *)(v14 + 740) + 8) = 0x7cf0bdc27e967699;
        if (v9 != NULL) {
            sub_144d9c130(v9);
        }
        v7->f0x12_16 = v12;
        v7->f0x8_64 = (uint64_t)v11;
        v10 = v7->f0x10_16;
    }
    v7->f0x10_16 = v10 + 1;
    v15 = *(v256_u *)local_88;
    v16 = *(v256_u *)&local_88[16];
    v17 = v11 + ((uint32_t)((uint64_t)(uint16_t)v10 * 3) << 4);
    *(v256_u *)(v17 + 16) = v16;
    *(v256_u *)v17 = v15;
    v18 = ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 2))(v7, trunc128_256(v16));
    v19 = v7->f0x1c_32;
    if (v19 < v18) {
        if (__builtin_expect(!!(v7->f0x18_32 >= v18), 0)) {
            v20 = v19;
            v21 = v18;
            v22 = (void *)v7->f0x20_64;
        } else {
            v22 = (void *)sub_144d9c140(4, (uint64_t)v18 << 4);
            v23 = v7->f0x1c_32;
            if (v23 != 0) {
                memcpy(v22, v7->f0x20_64, (uint64_t)v23 << 4);
            }
            v24 = v7->f0x20_64;
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            v7->f0x20_64 = (uint64_t)v22;
            v7->f0x18_32 = v18;
            v20 = v7->f0x1c_32;
            v21 = v18;
        }
        if (v20 != v18) {
            v25 = (uint64_t)v20 << 4;
            v26 = v22 + v25;
            v27 = (v21 << 4) - v25;
            do {
                if (v26 != NULL) {
                    v26->f0x0_64 = 0;
                    v26->f0x8_32 = 0;
                }
                v26 = (void *)v26 + 16;
                v27 = v27 - 16;
            } while (v27 != 0);
        }
    }
    v7->f0x1c_32 = v18;
    v28 = f32_sqrt(*(float_u *)&local_88[32]);
    v29 = v7->f0x2c_32;
    if (v29 != v7->f0x28_32) {
        v30 = v29;
    } else {
        v31 = v29 >> 1;
        ((void (*)(FD_ANYARGS))sub_145ceb960)((void *)v7 + 40, (v29 > 1 ? v31 : 1) + v29, (uint8_t)v31);
        v30 = v7->f0x2c_32;
    }
    v32 = (void *)v7->f0x30_64;
    v7->f0x2c_32 = v30 + 1;
    *(float_u *)(v32 + ((uint64_t)(uint32_t)v30 << 2)) = v28;
    v33 = v7->f0x3c_32;
    if (v33 != v7->f0x38_32) {
        v34 = v33;
    } else {
        v35 = v33 >> 1;
        ((void (*)(FD_ANYARGS))sub_145ceb960)((void *)v7 + 56, (v33 > 1 ? v35 : 1) + v33, (uint8_t)v35);
        v34 = v7->f0x3c_32;
    }
    v36 = (void *)v7->f0x40_64;
    v7->f0x3c_32 = v34 + 1;
    *(float_u *)(v36 + ((uint64_t)(uint32_t)v34 << 2)) = v28;
    v37 = v7->f0x4c_32;
    if (v37 != v7->f0x48_32) {
        v38 = v37;
    } else {
        v39 = v37 >> 1;
        ((void (*)(FD_ANYARGS))sub_145ceb960)((void *)v7 + 72, (v37 > 1 ? v39 : 1) + v37, (uint8_t)v39);
        v38 = v7->f0x4c_32;
    }
    v40 = (void *)v7->f0x50_64;
    v7->f0x4c_32 = v38 + 1;
    *(float_u *)(v40 + ((uint64_t)(uint32_t)v38 << 2)) = v28;
    v41 = v7->f0x5c_32;
    if (v41 != v7->f0x58_32) {
        v42 = v41;
    } else {
        v43 = v41 >> 1;
        ((void (*)(FD_ANYARGS))sub_1458dce90)((void *)v7 + 88, (v41 > 1 ? v43 : 1) + v41, (uint8_t)v43);
        v42 = v7->f0x5c_32;
    }
    v44 = (void *)v7->f0x60_64;
    v7->f0x5c_32 = v42 + 1;
    *(v256_u *)(v44 + ((uint64_t)(uint32_t)v42 << 5)) = v256(0, 0, 0, 0);
    v45 = (struct s_144804610_32 *)a1->f0x2f8_64;
    if (v45->f0x10_16 == 0) {
        sub_1453fbfb0(v45);
    }
    v46 = v45->f0x12_16;
    v47 = (int64_t)(int32_t)v18 << 4;
    v48 = (uint64_t)v46 << 3;
    v49 = v45->f0x8_64 + v48;
    *(uint16_u *)v49 = ((uint32_t)*(uint16_u *)v49 & 0xfffffff0) + 21;
    v50 = (void *)(v49 + 2);
    v51 = *(uint16_u *)v50;
    v52 = (void *)(v49 + 4);
    *(uint16_u *)(v45->f0x8_64 + ((uint64_t)*(uint16_u *)v52 << 3) + 2) = v51;
    *(uint16_u *)(v45->f0x8_64 + ((uint64_t)v51 << 3) + 4) = *(uint16_u *)v52;
    v53 = *(ptr_u *)&local_94[4];
    v45->f0x12_16 = *(uint16_u *)v50;
    v45->f0x10_16 = v45->f0x10_16 - 1;
    v54 = *(uint16_u *)local_94;
    v55 = ((uint32_t)*(uint16_u *)v49 & 0xfffffff0) + (uint64_t)((uint32_t)v46 << 16) + 5;
    *(uint32_u *)v53 = v55;
    v56 = *(uint64_u *)(a1->f0x2f8_64 + 8) + v48;
    *(uint16_u *)(v56 + 4) = v54;
    *(uint16_u *)(v56 + 2) = v18 - 1;
    v57 = local_98;
    v58 = a5;
    v59 = v47 + v7->f0x20_64;
    *(uint32_u *)(v59 - 16) = v55;
    *(uint32_u *)(v59 - 12) = v57;
    *(uint32_u *)(v59 - 8) = v58;
    return v47;
}

void sub_144804ba0(struct s_144804ba0_0 *a1, struct s_144804ba0_1 *a2)
{
    float v1, v3;
    uint128_t v2;

    a1->f0x14_64 = a2->f0x0_64;
    v1 = a2->f0x8_f32;
    v2 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < 3.4028235e38f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 != -1.0f), (uint128_t)as_u32(v1 * v1), 0x7f7fffff), 0x7f7fffff);
    a1->f0x1c_32 = v2;
    v3 = a2->f0xc_f32;
    a1->f0x20_32 = v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) == 3.4028235e38f), 0, 32), u128(0x7effffff7effffff, 0x7effffff7effffff), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 < 3.4028235e38f), v_select32x4((uint128_t)(uint32_t)-(int32_t)(v3 != -1.0f), (uint128_t)as_u32(v3 * v3), 0x7f7fffff), 0x7f7fffff));
    return;
}
