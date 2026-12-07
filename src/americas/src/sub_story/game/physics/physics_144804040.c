#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144804040.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/stats/stats_1403559d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14061bec0.h"
#include "americas/src/sub_story/game/physics/physics_140ef85a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141991e20.h"
#include "americas/src/sub_story/game/physics/physics_1447e94e0.h"
#include "americas/src/sub_story/game/physics/physics_144802420.h"
#include "americas/src/sub_story/game/physics/physics_144803fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_1453fbfb0.h"
#include "americas/src/sub_story/game/physics/physics_1458dce90.h"
#include "americas/src/sub_story/game/script/script_145ceb960.h"

uint64_t sub_144804040(struct s_144804040_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v16, v22, v23, v24, v27, v33, v35, v37, v39, v41, v43, v45, v47, v59, v61, v62;
    void *v2, *v4, *v5, *v7, *v11, *v13, *v15, *v21, *v26, *v36, *v40, *v44, *v48, *v54, *v56, *v57;
    uint64_t v3, v14, v17, v18, v25, v28, v29, v31, v34, v38, v42, v46, v51, v52, v53, v60, v63;
    struct s_144804040_33 *v6;
    struct s_144804040_34 *v8;
    struct s_144804040_35 *v9;
    struct s_144803fc0_1 *v10;
    uint16_t v12, v50, v55, v58;
    v256_t v19, v20;
    struct s_144804040_36 *v30;
    float v32;
    struct s_144804040_32 *v49;
    uint32_t local_98;
    uint8_t local_94[12];
    uint8_t local_88[48];

    v1 = a5;
    local_98 = a3;
    *(uint64_u *)&local_94[4] = a2;
    a1->f0x300_32 = a1->f0x300_32 + 1;
    v2 = (void *)a1->f0x118_64;
    v3 = v1 >> 16;
    v4 = *(ptr_u *)(a1->f0x2f8_64 + 8);
    v5 = v4 + ((uint64_t)(a3 >> 16) << 3);
    v6 = (struct s_144804040_33 *)sub_140ef85a0(v2, v4, *(uint32_u *)(v5 + 4));
    v7 = v4 + (v3 << 3);
    v8 = (struct s_144804040_34 *)sub_140ef85a0(v2, v4, *(uint32_u *)(v7 + 4));
    *(uint32_u *)local_94 = 0;
    v9 = (struct s_144804040_35 *)sub_1447e97a0(local_94, (void *)a1 + 552, (void *)a1 + 600);
    v10 = (struct s_144803fc0_1 *)a7;
    *(uint64_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[40] = 0x7cf0bdc27e967699;
    v11 = (void *)a6;
    *(uint128_t *)local_88 = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)(uint16_t)(*(uint16_u *)(v5 + 2) + v6->f0x24_16), 0, 1, 2, 4);
    *(uint128_t *)&local_88[16] = v_shuffle32x4(*(uint128_t *)v11, (uint128_t)(uint16_t)(*(uint16_u *)(v7 + 2) + v8->f0x24_16), 0, 1, 2, 4);
    sub_144803fc0(local_88, v10);
    v12 = v9->f0x10_16;
    v13 = (void *)v9->f0x8_64;
    if (v12 != v9->f0x12_16) {
        v14 = v12;
        v15 = v13;
    } else {
        v16 = (uint32_t)v12 + 16;
        v15 = (void *)sub_144d9c140(16, (uint64_t)(v16 << 4) * 3);
        v17 = (uint64_t)((uint32_t)v12 << 4) * 3;
        memcpy(v15, v13, v17);
        v18 = v17 + (uint64_t)v15;
        if (v15 != NULL) {
            *(uint64_u *)(v18 + 32) = 0;
            *(v256_u *)v18 = v256(0, 0, 0, 0);
            *(uint64_u *)(v18 + 40) = 0x7cf0bdc27e967699;
        }
        *(v256_u *)(v18 + 48) = v256(0, 0, 0, 0);
        *(uint64_u *)(v18 + 80) = 0;
        *(uint64_u *)(v18 + 88) = 0x7cf0bdc27e967699;
        *(v256_u *)(v18 + 96) = v256(0, 0, 0, 0);
        *(uint64_u *)(v18 + 128) = 0;
        *(uint64_u *)(v18 + 136) = 0x7cf0bdc27e967699;
        *(v256_u *)(v18 + 144) = v256(0, 0, 0, 0);
        *(uint64_u *)(v18 + 176) = 0;
        *(uint64_u *)(v18 + 184) = 0x7cf0bdc27e967699;
        *(v256_u *)(v18 + 192) = v256(0, 0, 0, 0);
        *(uint64_u *)(v18 + 224) = 0;
        *(uint64_u *)(v18 + 232) = 0x7cf0bdc27e967699;
        *(v256_u *)(v18 + 240) = v256(0, 0, 0, 0);
        *(uint64_u *)(v18 + 272) = 0;
        *(uint64_u *)(v18 + 280) = 0x7cf0bdc27e967699;
        *(v256_u *)(v18 + 288) = v256(0, 0, 0, 0);
        *(uint64_u *)(v18 + 320) = 0;
        *(uint64_u *)(v18 + 328) = 0x7cf0bdc27e967699;
        *(v256_u *)(v18 + 336) = v256(0, 0, 0, 0);
        *(uint64_u *)(v18 + 368) = 0;
        *(uint64_u *)(v18 + 376) = 0x7cf0bdc27e967699;
        *(v256_u *)(v18 + 384) = v256(0, 0, 0, 0);
        *(uint64_u *)(v18 + 416) = 0;
        *(uint64_u *)(v18 + 424) = 0x7cf0bdc27e967699;
        *(v256_u *)(v18 + 432) = v256(0, 0, 0, 0);
        *(uint64_u *)(v18 + 464) = 0;
        *(uint64_u *)(v18 + 472) = 0x7cf0bdc27e967699;
        *(v256_u *)(v18 + 480) = v256(0, 0, 0, 0);
        *(uint64_u *)(v18 + 512) = 0;
        *(uint64_u *)(v18 + 520) = 0x7cf0bdc27e967699;
        *(v256_u *)(v18 + 528) = v256(0, 0, 0, 0);
        *(uint64_u *)(v18 + 560) = 0;
        *(uint64_u *)(v18 + 568) = 0x7cf0bdc27e967699;
        *(v256_u *)(v18 + 576) = v256(0, 0, 0, 0);
        *(uint64_u *)(v18 + 608) = 0;
        *(uint64_u *)(v18 + 616) = 0x7cf0bdc27e967699;
        *(v256_u *)(v18 + 624) = v256(0, 0, 0, 0);
        *(uint64_u *)(v18 + 656) = 0;
        *(uint64_u *)(v18 + 664) = 0x7cf0bdc27e967699;
        *(v256_u *)(v18 + 672) = v256(0, 0, 0, 0);
        *(uint64_u *)(v18 + 704) = 0;
        *(uint64_u *)(v18 + 712) = 0x7cf0bdc27e967699;
        *(v256_u *)(v18 + 720) = v256(0, 0, 0, 0);
        *(uint64_u *)(v18 + 752) = 0;
        *(uint64_u *)(v18 + 760) = 0x7cf0bdc27e967699;
        if (v13 != NULL) {
            sub_144d9c130(v13);
        }
        v9->f0x12_16 = v16;
        v9->f0x8_64 = (uint64_t)v15;
        v14 = v9->f0x10_16;
    }
    v9->f0x10_16 = v14 + 1;
    v19 = *(v256_u *)local_88;
    v20 = *(v256_u *)&local_88[16];
    v21 = v15 + ((uint32_t)((uint64_t)(uint16_t)v14 * 3) << 4);
    *(v256_u *)(v21 + 16) = v20;
    *(v256_u *)v21 = v19;
    v22 = ((uint32_t (*)(FD_ANYARGS))VCALL(v9, 2))(v9, trunc128_256(v20));
    v23 = v9->f0x1c_32;
    if (v23 < v22) {
        if (v9->f0x18_32 >= v22) {
            v24 = v23;
            v25 = v22;
            v26 = (void *)v9->f0x20_64;
        } else {
            v26 = (void *)sub_144d9c140(4, (uint64_t)v22 << 4);
            v27 = v9->f0x1c_32;
            if (v27 != 0) {
                memcpy(v26, v9->f0x20_64, (uint64_t)v27 << 4);
            }
            v28 = v9->f0x20_64;
            if (v28 != 0) {
                sub_144d9c130(v28);
            }
            v9->f0x20_64 = (uint64_t)v26;
            v9->f0x18_32 = v22;
            v24 = v9->f0x1c_32;
            v25 = v22;
        }
        if (v24 != v22) {
            v29 = (uint64_t)v24 << 4;
            v30 = v26 + v29;
            v31 = (v25 << 4) - v29;
            do {
                if (v30 != NULL) {
                    v30->f0x0_64 = 0;
                    v30->f0x8_32 = 0;
                }
                v30 = (void *)v30 + 16;
                v31 = v31 - 16;
            } while (v31 != 0);
        }
    }
    v9->f0x1c_32 = v22;
    v32 = f32_sqrt(*(float_u *)&local_88[44]);
    v33 = v9->f0x2c_32;
    if (v33 != v9->f0x28_32) {
        v34 = v33;
    } else {
        v35 = v33 >> 1;
        ((void (*)(FD_ANYARGS))sub_145ceb960)((void *)v9 + 40, (v33 > 1 ? v35 : 1) + v33, (uint8_t)v35);
        v34 = v9->f0x2c_32;
    }
    v36 = (void *)v9->f0x30_64;
    v9->f0x2c_32 = v34 + 1;
    *(float_u *)(v36 + ((uint64_t)(uint32_t)v34 << 2)) = v32;
    v37 = v9->f0x3c_32;
    if (v37 != v9->f0x38_32) {
        v38 = v37;
    } else {
        v39 = v37 >> 1;
        ((void (*)(FD_ANYARGS))sub_145ceb960)((void *)v9 + 56, (v37 > 1 ? v39 : 1) + v37, (uint8_t)v39);
        v38 = v9->f0x3c_32;
    }
    v40 = (void *)v9->f0x40_64;
    v9->f0x3c_32 = v38 + 1;
    *(float_u *)(v40 + ((uint64_t)(uint32_t)v38 << 2)) = v32;
    v41 = v9->f0x4c_32;
    if (v41 != v9->f0x48_32) {
        v42 = v41;
    } else {
        v43 = v41 >> 1;
        ((void (*)(FD_ANYARGS))sub_145ceb960)((void *)v9 + 72, (v41 > 1 ? v43 : 1) + v41, (uint8_t)v43);
        v42 = v9->f0x4c_32;
    }
    v44 = (void *)v9->f0x50_64;
    v9->f0x4c_32 = v42 + 1;
    *(float_u *)(v44 + ((uint64_t)(uint32_t)v42 << 2)) = v32;
    v45 = v9->f0x5c_32;
    if (v45 != v9->f0x58_32) {
        v46 = v45;
    } else {
        v47 = v45 >> 1;
        ((void (*)(FD_ANYARGS))sub_1458dce90)((void *)v9 + 88, (v45 > 1 ? v47 : 1) + v45, (uint8_t)v47);
        v46 = v9->f0x5c_32;
    }
    v48 = (void *)v9->f0x60_64;
    v9->f0x5c_32 = v46 + 1;
    *(v256_u *)(v48 + ((uint64_t)(uint32_t)v46 << 5)) = v256(0, 0, 0, 0);
    v49 = (struct s_144804040_32 *)a1->f0x2f8_64;
    if (v49->f0x10_16 == 0) {
        sub_1453fbfb0(v49);
    }
    v50 = v49->f0x12_16;
    v51 = (int64_t)(int32_t)v22 << 4;
    v52 = (uint64_t)v50 << 3;
    v53 = v49->f0x8_64 + v52;
    *(uint16_u *)v53 = ((uint32_t)*(uint16_u *)v53 & 0xfffffff0) + 21;
    v54 = (void *)(v53 + 2);
    v55 = *(uint16_u *)v54;
    v56 = (void *)(v53 + 4);
    *(uint16_u *)(v49->f0x8_64 + ((uint64_t)*(uint16_u *)v56 << 3) + 2) = v55;
    *(uint16_u *)(v49->f0x8_64 + ((uint64_t)v55 << 3) + 4) = *(uint16_u *)v56;
    v57 = *(ptr_u *)&local_94[4];
    v49->f0x12_16 = *(uint16_u *)v54;
    v49->f0x10_16 = v49->f0x10_16 - 1;
    v58 = *(uint16_u *)local_94;
    v59 = ((uint32_t)*(uint16_u *)v53 & 0xfffffff0) + (uint64_t)((uint32_t)v50 << 16) + 5;
    *(uint32_u *)v57 = v59;
    v60 = *(uint64_u *)(a1->f0x2f8_64 + 8) + v52;
    *(uint16_u *)(v60 + 4) = v58;
    *(uint16_u *)(v60 + 2) = v22 - 1;
    v61 = local_98;
    v62 = a5;
    v63 = v51 + v9->f0x20_64;
    *(uint32_u *)(v63 - 16) = v59;
    *(uint32_u *)(v63 - 12) = v61;
    *(uint32_u *)(v63 - 8) = v62;
    return v51;
}
