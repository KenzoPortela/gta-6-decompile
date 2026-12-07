#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144803a10.h"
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
#include "americas/src/sub_story/game/physics/physics_145f29e10.h"

void sub_144803a10(struct s_144803a10_0 *a1, uint64_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_144803fc0_1 *v1;
    void *v2, *v3, *v4, *v8, *v10, *v16, *v21, *v31, *v35, *v39, *v43, *v48, *v50, *v51;
    struct s_144803a10_33 *v5;
    struct s_144803a10_34 *v6;
    uint16_t v7, v45, v49, v52;
    uint64_t v9, v12, v13, v20, v23, v24, v26, v29, v33, v37, v41, v46, v47, v54, v56;
    uint32_t v11, v17, v18, v19, v22, v27, v30, v32, v34, v36, v38, v40, v42, v53, v55;
    v256_t v14, v15;
    struct s_144803a10_35 *v25;
    uint128_t v28;
    struct s_144803a10_32 *v44;
    uint32_t local_98;
    uint8_t local_94[12];
    uint8_t local_88[48];

    a1->f0x300_32 = a1->f0x300_32 + 1;
    local_98 = a3;
    v1 = (struct s_144803fc0_1 *)a6;
    v2 = (void *)a5;
    *(uint64_u *)&local_94[4] = a2;
    v3 = *(ptr_u *)(a1->f0x2f8_64 + 8);
    v4 = v3 + ((uint64_t)(a3 >> 16) << 3);
    v5 = (struct s_144803a10_33 *)sub_140ef85a0(a1->f0x118_64, v3, *(uint32_u *)(v4 + 4));
    *(uint32_u *)local_94 = 0;
    v6 = (struct s_144803a10_34 *)sub_1447e94e0(local_94, (void *)a1 + 552, (void *)a1 + 600);
    *(uint64_u *)&local_88[32] = 0;
    *(uint64_u *)&local_88[40] = 0x7cf0bdc27e967699;
    *(uint128_t *)local_88 = v_shuffle32x4(*(uint128_t *)a4, (uint128_t)(uint16_t)(*(uint16_u *)(v4 + 2) + v5->f0x24_16), 0, 1, 2, 4);
    *(uint128_t *)&local_88[16] = *(uint128_t *)v2;
    sub_144803fc0(local_88, v1);
    v7 = v6->f0x10_16;
    v8 = (void *)v6->f0x8_64;
    if (v7 != v6->f0x12_16) {
        v9 = v7;
        v10 = v8;
    } else {
        v11 = (uint32_t)v7 + 16;
        v10 = (void *)sub_144d9c140(16, (uint64_t)(v11 << 4) * 3);
        v12 = (uint64_t)((uint32_t)v7 << 4) * 3;
        memcpy(v10, v8, v12);
        v13 = v12 + (uint64_t)v10;
        if (v10 != NULL) {
            *(uint64_u *)(v13 + 32) = 0;
            *(v256_u *)v13 = v256(0, 0, 0, 0);
            *(uint64_u *)(v13 + 40) = 0x7cf0bdc27e967699;
        }
        *(v256_u *)(v13 + 48) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 80) = 0;
        *(uint64_u *)(v13 + 88) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 96) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 128) = 0;
        *(uint64_u *)(v13 + 136) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 144) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 176) = 0;
        *(uint64_u *)(v13 + 184) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 192) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 224) = 0;
        *(uint64_u *)(v13 + 232) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 240) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 272) = 0;
        *(uint64_u *)(v13 + 280) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 288) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 320) = 0;
        *(uint64_u *)(v13 + 328) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 336) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 368) = 0;
        *(uint64_u *)(v13 + 376) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 384) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 416) = 0;
        *(uint64_u *)(v13 + 424) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 432) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 464) = 0;
        *(uint64_u *)(v13 + 472) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 480) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 512) = 0;
        *(uint64_u *)(v13 + 520) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 528) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 560) = 0;
        *(uint64_u *)(v13 + 568) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 576) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 608) = 0;
        *(uint64_u *)(v13 + 616) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 624) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 656) = 0;
        *(uint64_u *)(v13 + 664) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 672) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 704) = 0;
        *(uint64_u *)(v13 + 712) = 0x7cf0bdc27e967699;
        *(v256_u *)(v13 + 720) = v256(0, 0, 0, 0);
        *(uint64_u *)(v13 + 752) = 0;
        *(uint64_u *)(v13 + 760) = 0x7cf0bdc27e967699;
        if (v8 != NULL) {
            sub_144d9c130(v8);
        }
        v6->f0x12_16 = v11;
        v6->f0x8_64 = (uint64_t)v10;
        v9 = v6->f0x10_16;
    }
    v6->f0x10_16 = v9 + 1;
    v14 = *(v256_u *)local_88;
    v15 = *(v256_u *)&local_88[16];
    v16 = v10 + ((uint32_t)((uint64_t)(uint16_t)v9 * 3) << 4);
    *(v256_u *)(v16 + 16) = v15;
    *(v256_u *)v16 = v14;
    v17 = ((uint32_t (*)(FD_ANYARGS))VCALL(v6, 2))(v6, trunc128_256(v15));
    v18 = v6->f0x1c_32;
    if (v18 < v17) {
        if (v6->f0x18_32 >= v17) {
            v19 = v18;
            v20 = v17;
            v21 = (void *)v6->f0x20_64;
        } else {
            v21 = (void *)sub_144d9c140(4, (uint64_t)v17 << 4);
            v22 = v6->f0x1c_32;
            if (v22 != 0) {
                memcpy(v21, v6->f0x20_64, (uint64_t)v22 << 4);
            }
            v23 = v6->f0x20_64;
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
            v6->f0x20_64 = (uint64_t)v21;
            v6->f0x18_32 = v17;
            v19 = v6->f0x1c_32;
            v20 = v17;
        }
        if (v19 != v17) {
            v24 = (uint64_t)v19 << 4;
            v25 = v21 + v24;
            v26 = (v20 << 4) - v24;
            do {
                if (v25 != NULL) {
                    v25->f0x0_64 = 0;
                    v25->f0x8_32 = 0;
                }
                v25 = (void *)v25 + 16;
                v26 = v26 - 16;
            } while (v26 != 0);
        }
    }
    v6->f0x1c_32 = v17;
    v27 = v6->f0x2c_32;
    v28 = v_shuffle32x4(*(uint128_t *)&local_88[16], insert128(__clobbered_xmm2, as_u32(f32_sqrt(*(float_u *)&local_88[44])), 0, 32), 0, 1, 2, 4);
    if (v27 != v6->f0x28_32) {
        v29 = v27;
    } else {
        v30 = v27 >> 1;
        ((void (*)(FD_ANYARGS))sub_145f29e10)((void *)v6 + 40, (v27 > 1 ? v30 : 1) + v27, (uint8_t)v30);
        v29 = v6->f0x2c_32;
    }
    v31 = (void *)v6->f0x30_64;
    v6->f0x2c_32 = v29 + 1;
    *(uint128_t *)(v31 + ((uint64_t)(uint32_t)v29 << 4)) = v28;
    v32 = v6->f0x3c_32;
    if (v32 != v6->f0x38_32) {
        v33 = v32;
    } else {
        v34 = v32 >> 1;
        ((void (*)(FD_ANYARGS))sub_145f29e10)((void *)v6 + 56, (v32 > 1 ? v34 : 1) + v32, (uint8_t)v34);
        v33 = v6->f0x3c_32;
    }
    v35 = (void *)v6->f0x40_64;
    v6->f0x3c_32 = v33 + 1;
    *(uint128_t *)(v35 + ((uint64_t)(uint32_t)v33 << 4)) = v28;
    v36 = v6->f0x4c_32;
    if (v36 != v6->f0x48_32) {
        v37 = v36;
    } else {
        v38 = v36 >> 1;
        ((void (*)(FD_ANYARGS))sub_145f29e10)((void *)v6 + 72, (v36 > 1 ? v38 : 1) + v36, (uint8_t)v38);
        v37 = v6->f0x4c_32;
    }
    v39 = (void *)v6->f0x50_64;
    v6->f0x4c_32 = v37 + 1;
    *(uint128_t *)(v39 + ((uint64_t)(uint32_t)v37 << 4)) = v28;
    v40 = v6->f0x5c_32;
    if (v40 != v6->f0x58_32) {
        v41 = v40;
    } else {
        v42 = v40 >> 1;
        ((void (*)(FD_ANYARGS))sub_1458dce90)((void *)v6 + 88, (v40 > 1 ? v42 : 1) + v40, (uint8_t)v42);
        v41 = v6->f0x5c_32;
    }
    v43 = (void *)v6->f0x60_64;
    v6->f0x5c_32 = v41 + 1;
    *(v256_u *)(v43 + ((uint64_t)(uint32_t)v41 << 5)) = v256(0, 0, 0, 0);
    v44 = (struct s_144803a10_32 *)a1->f0x2f8_64;
    if (v44->f0x10_16 == 0) {
        sub_1453fbfb0(v44);
    }
    v45 = v44->f0x12_16;
    v46 = (uint64_t)v45 << 3;
    v47 = v44->f0x8_64 + v46;
    *(uint16_u *)v47 = ((uint32_t)*(uint16_u *)v47 & 0xfffffff0) + 21;
    v48 = (void *)(v47 + 2);
    v49 = *(uint16_u *)v48;
    v50 = (void *)(v47 + 4);
    *(uint16_u *)(v44->f0x8_64 + ((uint64_t)*(uint16_u *)v50 << 3) + 2) = v49;
    *(uint16_u *)(v44->f0x8_64 + ((uint64_t)v49 << 3) + 4) = *(uint16_u *)v50;
    v51 = *(ptr_u *)&local_94[4];
    v44->f0x12_16 = *(uint16_u *)v48;
    v44->f0x10_16 = v44->f0x10_16 - 1;
    v52 = *(uint16_u *)local_94;
    v53 = ((uint32_t)*(uint16_u *)v47 & 0xfffffff0) + (uint64_t)((uint32_t)v45 << 16) + 5;
    *(uint32_u *)v51 = v53;
    v54 = *(uint64_u *)(a1->f0x2f8_64 + 8) + v46;
    *(uint16_u *)(v54 + 4) = v52;
    *(uint16_u *)(v54 + 2) = v17 - 1;
    v55 = local_98;
    v56 = ((int64_t)(int32_t)v17 << 4) + v6->f0x20_64;
    *(uint32_u *)(v56 - 16) = v53;
    *(uint32_u *)(v56 - 12) = v55;
    *(uint32_u *)(v56 - 8) = 0;
    return;
}
