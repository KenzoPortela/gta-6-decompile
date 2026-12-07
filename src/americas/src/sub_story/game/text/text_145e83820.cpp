#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145e83820.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/network/network_140863ea0.h"
#include "americas/src/sub_story/game/system/system_1408c7210.h"
#include "americas/src/sub_story/game/text/text_1418a2810.h"
#include "americas/src/sub_story/game/text/text_1418a2a60.h"
#include "americas/src/sub_story/game/system/system_1419364d0.h"
#include "americas/src/sub_story/game/network/network_141b2e3d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/system/system_144e3f360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/animation/animation_1453de6c0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t class_146698380::vf1()
{
    void *v1, *v2, *v3, *v11, *v13, *v38, *v47;
    uint8_t v4;
    struct s_144e3f3b0_1 *v5;
    struct s_145e83820_34 *v6;
    struct s_14521d3d0_0 *v7;
    struct s_145e83820_35 *v8, *v10;
    uint32_t v9, v45, v50;
    uint64_t v12, v16;
    uint128_t v14, v15, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32,
        v33, v34, v35, v36, v37, v39, v40, v41, v42;
    struct s_14521d3d0_0 *v43;
    struct s_145e83820_40 *v44, *v46;
    struct s_1406a3c40_0 *v48;
    struct s_145e83820_41 *v49;
    uint8_t local_7788[32];
    uint8_t local_7768[64];
    uint8_t local_7728[16];
    uint8_t local_7718[24];
    uint64_t local_3bd8;
    uint8_t local_3bc8[15144];

    __chkstk();
    sub_140864100(((struct class_1462f1ef0 *)(this)), 0x7330159d);
    this->f0xb0_32 = 0x3f800000;
    this->f0x1dc_32 = 0;
    this->f0x1e0_16 = 0;
    *(v256_u *)(((char *)((void *)this)) + 144) = v256(0, 0, 0, 0);
    this->f0x1d4_32 = 0x3f800000;
    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v2 = (void *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32);
    ((struct class_14669a4c0 *)((struct class_14669a4c0 *)&local_3bd8))->ctor(((struct class_146696f80 *)(v2)), ((struct s_140034e90_1 *)(((uint64_t (*)(FD_ANYARGS))sub_14037bcb0)(v1, 157))));
    v3 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v4 = *(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192);
    if (v4 == 255) {
        v5 = ((struct s_140075a70_38 *)(*(ptr_u *)(((char *)(v3)) + 136)));
    } else {
        v6 = ((struct s_145e83820_34 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v4 << 3) + 16)));
        if (v6 == NULL) {
            v5 = ((struct s_140075a70_38 *)(*(ptr_u *)(((char *)(v3)) + 136)));
        } else {
            v5 = (struct s_144e3f3b0_1 *)v6->f0x78_64;
            if (v5 == NULL) {
                v5 = ((struct s_140075a70_38 *)(*(ptr_u *)(((char *)(v3)) + 136)));
            }
        }
    }
    v7 = (struct s_14521d3d0_0 *)sub_144f97130(64);
    if (v7 == NULL) {
        sub_140433170(local_7728);
    } else {
        sub_14521d3d0(v7, v5, 0, 0, 1);
        sub_1400f2130(local_7728, v7);
    }
    v8 = (struct s_145e83820_35 *)this->f0x1420_64;
    this->f0x1420_64 = *(uint64_u *)local_7728;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x30_32, 0xffffffff);
        if (v9 == 1) {
            sub_144e3f350(v8);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v8, 64);
        }
    }
    v10 = (struct s_145e83820_35 *)this->f0x1420_64;
    v11 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v10->f0x10_64 = *(uint64_u *)(((char *)(v11)) + 168);
    v12 = *(uint64_u *)(*(uint64_u *)(((char *)(v11)) + ((uint64_t)*(uint8_t *)(((char *)(v11)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 48) + 128;
    ((void (*)(FD_ANYARGS))sub_1453de6c0)(v10, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)v12 + 64) + 24), 0, &g_14abbebc8);
    v13 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    ((struct class_14669a4c0 *)((struct class_14669a4c0 *)local_7728))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v13)) + ((uint64_t)*(uint8_t *)(((char *)(v13)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), ((struct s_140034e90_1 *)(this->f0x1420_64)));
    if ((uint32_t)sub_144e05fa0(((struct class_146699e40 *)(*(uint64_u *)&local_7728[8]))) == 0) {
        v14 = u128(0x3f80000000000000, 0x0);
        v15 = 0;
    } else {
        v16 = VCALL(local_7728, 30)(local_7728, 0);
        VCALL(local_7728, 34)(local_7728, (uint32_t)v16, local_7788);
        v14 = *(uint128_t *)local_7788;
        v15 = *(uint128_t *)&local_7788[16];
    }
    v17 = v_fadd32x4(v14, v14);
    v18 = v_shuffle32x4(v14, v14, 3, 3, 7, 7);
    v19 = v_shuffle32x4(v14, v14, 1, 2, 4, 7);
    v20 = v_shuffle32x4(v14, v14, 2, 0, 5, 7);
    *(uint128_t *)&local_7768[48] = v15;
    v21 = v_shuffle32x4(v17, v17, 1, 2, 4, 7);
    v22 = v_shuffle32x4(v17, v17, 2, 0, 5, 7);
    v23 = v_fmuladd32x4(v20, v17, v_fmul32x4(v21, v18));
    v24 = v_fmuladd32x4(v_fneg32x4(v18), v22, v_fmul32x4(v19, v17));
    v25 = v_fmuladd32x4(v_fneg32x4(v22), v20, v_fneg32x4(v_fmuladd32x4(v19, v21, u128(0xbf800000bf800000, 0xbf800000bf800000))));
    v26 = v_shuffle32x4(v25, v23, 0, 5, 2, 3);
    v27 = v_fmul32x4(v_shuffle32x4(v24, v26, 4, 5, 2, 3), u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e));
    v28 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_shuffle32x4(v26, v24, 1, 0, 7, 7));
    v29 = v_fadd32x4(v27, v28);
    v30 = v_shuffle32x4(v24, v25, 0, 5, 2, 3);
    v31 = v_shuffle32x4(v23, v24, 0, 5, 2, 3);
    *(uint128_t *)local_7768 = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v28, v27), v29, 0, 4, 1, 5), v_shuffle32x4(v24, v29, 2, 1, 5, 7), 2, 1, 4, 6);
    v32 = v_fmul32x4(v_shuffle32x4(v23, v30, 4, 5, 2, 3), u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e));
    v33 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_shuffle32x4(v30, v23, 1, 0, 7, 7));
    v34 = v_fadd32x4(v32, v33);
    *(uint128_t *)&local_7768[16] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v33, v32), v34, 0, 4, 1, 5), v_shuffle32x4(v23, v34, 2, 1, 5, 7), 2, 1, 4, 6);
    v35 = v_fmul32x4(u128(0xb3bbbd2eb3bbbd2e, 0xb3bbbd2eb3bbbd2e), v_shuffle32x4(v25, v31, 4, 5, 2, 3));
    v36 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v_shuffle32x4(v31, v25, 1, 0, 7, 7));
    v37 = v_fadd32x4(v35, v36);
    *(uint128_t *)&local_7768[32] = v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v36, v35), v37, 0, 4, 1, 5), v_shuffle32x4(v25, v37, 2, 1, 5, 7), 2, 1, 4, 6);
    sub_1408caa70(((struct class_146696f80 *)(local_7728)), 0, ((struct s_140118050_0 *)(local_7768)));
    v38 = *(ptr_u *)&local_7718[16];
    if (v38 == NULL) {
        v39 = 0x3f800000;
        v40 = 0x3f80000000000000;
        v41 = u128(0x3f800000, 0x0);
        v42 = 0;
    } else {
        v39 = *(uint128_t *)v38;
        v40 = *(uint128_t *)(((char *)(v38)) + 16);
        v41 = *(uint128_t *)(((char *)(v38)) + 32);
        v42 = *(uint128_t *)(((char *)(v38)) + 48);
    }
    *(uint128_t *)(((char *)((void *)this)) + 5184) = v39;
    *(uint128_t *)(((char *)((void *)this)) + 5200) = v40;
    *(uint128_t *)(((char *)((void *)this)) + 5216) = v41;
    *(uint128_t *)(((char *)((void *)this)) + 5232) = v42;
    v43 = (struct s_14521d3d0_0 *)sub_144f97130(64);
    if (v43 == NULL) {
        sub_140433170(local_7788);
    } else {
        sub_14521d3d0(v43, v5, 0, 0, 1);
        sub_1400f2130(local_7788, v43);
    }
    v44 = (struct s_145e83820_40 *)this->f0x1428_64;
    this->f0x1428_64 = *(uint64_u *)local_7788;
    if (v44 != NULL) {
        v45 = atomic_add32((uint64_t)&v44->f0x30_32, 0xffffffff);
        if (v45 == 1) {
            sub_144e3f350(v44);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v44, 64);
        }
    }
    v46 = (struct s_145e83820_40 *)this->f0x1428_64;
    v47 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v46->f0x10_64 = *(uint64_u *)(((char *)(v47)) + 168);
    sub_144da54f0(v46, ((struct s_140034e90_1 *)(sub_14037bcb0(v47))), 0, ((uint64_t)(&g_14abbebc8)));
    v48 = (struct s_1406a3c40_0 *)sub_144f97130(64);
    if (v48 == NULL) {
        sub_140433170(local_7788);
    } else {
        sub_1406a3c40(v48, ((struct s_140034e90_1 *)(this->f0x1428_64)));
        sub_1400f2130(local_7788, v48);
    }
    v49 = (struct s_145e83820_41 *)this->f0x1430_64;
    this->f0x1430_64 = *(uint64_u *)local_7788;
    if (v49 != NULL) {
        v50 = atomic_add32((uint64_t)&v49->f0x30_32, 0xffffffff);
        if (v50 == 1) {
            sub_144e3f350(v49);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v49, 64);
        }
    }
    *(uint64_u *)(this->f0x1430_64 + 16) = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152) + 168);
    sub_141b2ec10(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3bc8[15136] + 8))));
    sub_1419364d0(((struct class_146696f80 *)(&local_3bd8)), ((struct s_1419364d0_1 *)(((char *)((void *)this)) + 5248)));
    this->f0x1f0_32 = 0;
    *(ptr_u *)local_7728 = (void *)&g_146696f80;
    sub_144e2aa90(local_7718);
    local_3bd8 = (uint64_t)&g_146696f80;
    return sub_144e2aa90(local_3bc8);
}
