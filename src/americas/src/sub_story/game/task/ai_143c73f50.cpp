#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c73f50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/stats/stats_14034f950.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/peds/peds_1403d1e90.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405eb640.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7e260.h"
#include "americas/src/sub_story/game/peds/peds_140c3d4e0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/animation/animation_140fa3070.h"
#include "americas/src/sub_story/game/stats/stats_140fc4bd0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/animation/animation_14110eec0.h"
#include "americas/src/sub_story/game/task/ai_141154e20.h"
#include "americas/src/sub_story/game/task/ai_141157e30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141254790.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/physics/physics_1414ab300.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/network/network_141636520.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/system/system_141945420.h"
#include "americas/src/sub_story/game/peds/peds_141bab670.h"
#include "americas/src/sub_story/game/physics/physics_1424e5ad0.h"
#include "americas/src/sub_story/game/physics/physics_142c76f70.h"
#include "americas/src/sub_story/game/task/ai_143c6b070.h"
#include "americas/src/sub_story/game/task/ai_143c6beb0.h"
#include "americas/src/sub_story/game/task/ai_1449b2d00.h"
#include "americas/src/sub_story/game/task/ai_1449b2f90.h"
#include "americas/src/sub_story/game/task/ai_1449b9ce0.h"
#include "americas/src/sub_story/game/task/ai_1449c16e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/system/system_144dc0540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3cd10.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf30.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ee0.h"
#include "americas/src/sub_story/game/animation/animation_144ff9ef0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1450c9750.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/peds/peds_1451a38f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56b0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/peds/peds_1451ae730.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/scene/scene_1452fe170.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/physics/physics_1453816e0.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"
#include "americas/src/sub_story/game/renderer/renderer_14575f6e0.h"
#include "americas/src/sub_story/game/camera/camera_1457617d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14576f300.h"
#include "americas/src/sub_story/game/task/ai_1457f3a70.h"
#include "americas/src/sub_story/game/text/text_145b61180.h"
#include "americas/src/sub_story/game/task/ai_145dafbd0.h"
#include "americas/src/sub_story/game/task/ai_145dafc30.h"

void sub_143c73f50(struct class_14653b170 *a1)
{
    struct s_143c73f50_33 *v1;
    struct s_143c73f50_34 *v2;
    uint8_t v3;
    struct s_143c73f50_35 *v4;
    bool v5;
    uint128_t v6, v7, v9, v10, v12, v13;
    uint64_t v8, v14;
    float v11;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_143c73f50_33 *)a1->f0x10_64;
    v2 = (struct s_143c73f50_34 *)sub_144dd7510(v1->f0x9c_32);
    v3 = 1;
    v4 = (struct s_143c73f50_35 *)sub_1417703c0(v1, a1->f0x188_32, 1);
    v5 = v4 == NULL;
    if (!v5) {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v4->f0x9c_32))), &local_38);
        v6 = local_38;
        v7 = v_fmul32x4(v6, v6);
        v3 = !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) >= 100.0f);
    }
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && v2 != NULL && !(a1->f0xd4_f32 > 60.0f)) {
        v8 = sub_140c3d4e0(v2->f0x9c_32, 0xffffffff, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1);
        if (!v5) {
            if ((v3 | (uint8_t)v8) == 0) {
                if ((uint8_t)sub_143c77530(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x188_32) == 0) {
                    if (*(int32_u *)&g_1492dc9bc > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                        sub_1455db8cc(&g_1492dc9bc);
                        if (*(uint32_u *)&g_1492dc9bc == -1) {
                            *(uint32_u *)&g_1492dc9b8 = *(uint32_u *)(g_146178420 + ((uint64_t)(v2->f0xfa_8 == 7) << 2));
                            sub_1455db934(&g_1492dc9bc);
                        }
                    }
                    local_68 = *(uint128_t *)(((char *)((void *)v4)) + 112);
                    sub_144dc3790(&local_68, &local_48);
                    local_78 = *(uint128_t *)(((char *)((void *)v2)) + 112);
                    sub_144dc3790(&local_78, &local_58);
                    v9 = v_fsub32x4(local_58, local_48);
                    v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                    v11 = *(float_u *)&g_1492dc9b8;
                    v12 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
                    v13 = (uint128_t)as_u32(v11 * v11);
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_shuffle32x4(v13, v13, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                        v14 = 3;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v14);
                        return;
                    }
                    if ((uint8_t)sub_143c77620(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x188_32) != 0) {
                        v14 = 3;
                        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v14);
                        return;
                    }
                    return;
                }
            }
        }
    }
    v14 = (uint32_t)sub_141771810(a1);
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v14);
    return;
}

void sub_143c74140(struct class_14653b170 *a1)
{
    struct s_143c74140_32 *v1;
    struct s_143c74140_33 *v2;
    uint32_t v3, v6, v9, v10, v24, v32, v33, v34, v36, v38, v41, v42, v43, v45, v47, v50, v51, v52, v54,
        v56, v59, v60, v61, v63, v65, v68, v69, v70, v72, v74, v83;
    struct s_143c74140_34 *v4;
    struct s_143c74140_35 *v5;
    struct s_14126a770_1 *v7;
    struct s_143c74140_36 *v8;
    struct s_143c74140_37 *v11;
    struct s_143c74140_38 *v12;
    uint128_t v13;
    uint8_t v14, v17, v30;
    bool v15, v16, v23, v40, v49, v58, v67, v76, v82;
    struct s_143c74140_39 *v18;
    uint64_t v19, v20, v21, v22, v25, v28, v35, v37, v39, v44, v46, v48, v53, v55, v57, v62, v64, v66,
        v71, v73, v75, v78, v79, v80, v81, v84;
    void *v26, *v27, *v85, *v86;
    struct s_141154e20_0 *v29;
    struct s_143c74140_40 *v31;
    struct s_143c74140_41 *v77;
    uint64_t local_1b0;
    uint8_t local_1a8[305];
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_143c74140_32 *)a1->f0x10_64;
    v2 = (struct s_143c74140_33 *)sub_144dd7540(v1->f0x9c_32);
    v3 = a1->f0x188_32;
    v4 = (struct s_143c74140_34 *)v2->f0x898_64;
    v5 = (struct s_143c74140_35 *)sub_1417703c0(v1, v3, 0);
    *(uint32_u *)&local_1a8[40] = 0;
    *(v256_u *)&local_1a8[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_1a8 = (void *)&g_146714218;
    *(uint128_t *)&local_1a8[48] = 0;
    *(uint32_u *)&local_1a8[64] = 0x104083;
    *(uint128_u *)&local_1a8[72] = 0;
    *(uint32_u *)&local_1a8[88] = 0;
    *(uint64_u *)&local_1a8[92] = 0xbf800000;
    *(uint8_t *)&local_1a8[100] = 0;
    *(v256_u *)&local_1a8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_1a8[168] = 0;
    *(uint8_t *)&local_1a8[184] = 0;
    *(uint128_t *)&local_1a8[192] = 0;
    *(uint32_u *)&local_1a8[208] = 0;
    *(uint64_u *)&local_1a8[212] = 0x42700000;
    *(uint8_t *)&local_1a8[220] = 0;
    *(uint128_t *)&local_1a8[224] = 0;
    *(uint32_u *)&local_1a8[244] = 0;
    *(v256_u *)&local_1a8[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1a8[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_1a8[92] = 0x40800000;
    *(uint32_u *)&local_1a8[212] = 0x42700000;
    *(uint32_u *)&local_1a8[240] = 0x1ffff;
    local_68 = 0;
    local_58 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_58, &local_68) == 0) {
        *(uint32_u *)&local_1a8[244] = 0;
    }
    *(uint128_t *)&local_1a8[272] = 0;
    *(uint128_t *)&local_1a8[128] = 0;
    v6 = v3 & 0x1ffff;
    if (v6 == 0x1ffff) {
        v7 = NULL;
    } else {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v8 == NULL) {
            v7 = NULL;
        } else {
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v6 << 2));
            v7 = (struct s_14126a770_1 *)((((v3 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v6 * v8->f0x8_32 + v8->f0x0_64 : 0);
        }
    }
    sub_14126a770(((struct s_140fdecc0_1 *)(local_1a8)), v7);
    *(uint32_u *)&local_1a8[64] = 0x104007;
    v11 = (struct s_143c74140_37 *)sub_145056860(v4->f0x9c_32);
    v12 = (struct s_143c74140_38 *)v11->f0x18_64;
    if (v12 == NULL) {
        v13 = sub_1424e5ad0(((struct s_1424e5910_0 *)(((char *)((void *)v11)) + 16)));
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_1453816e0)(v11->f0x8c_f32 * v12->f0x9c_f32,   &v13);
    }
    *(uint32_u *)&local_1a8[212] = v13;
    v14 = v4->f0xfa_8;
    v15 = (uint8_t)(((__clobbered_rcx & 0xffffffffffffff00) | v14) - 5) < 2;
    v16 = v14 == 1;
    if (v5 != NULL && (v16 | v15) != 0) {
        v17 = v5->f0xfa_8;
        if (v17 <= 6 && ((uint32_t)98 >> ((uint32_t)v17 & 0x1f)) & 1) {
            *(uint32_u *)&local_1a8[92] = 0x41c80000;
        }
    }
    v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v19 = v18->f0x20_64;
    for (;;) {
        if ((uint32_t)v19 == 0x1fffe) break;
        v20 = (uint64_t)(uint32_t)v19 << 2;
        v21 = (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000);
        v22 = atomic_cas64((uint64_t)&v18->f0x20_64, v19, v21);
        v23 = v19 == v22;
        if (v19 == v22) {
            v24 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
            v25 = v18->f0x28_64 + v20;
            *(uint32_u *)v25 = *(uint32_u *)v25 | v18->f0x30_32;
            v26 = (void *)v18->f0x0_64;
            if (v26 == NULL) break;
            v27 = ((char *)(v26)) + v18->f0x8_32 * (uint32_t)v19;
            if (v18->f0x18_64 != 0) {
                sub_14004c030(v18, v27);
            }
            ((struct class_1466a6f00 *)((struct class_1466a6f00 *)v27))->ctor(((struct s_140fdecc0_1 *)(local_1a8)), -1.0f, 20, 0);
            local_1b0 = 0;
            v28 = sub_1408a52a0(v4, &local_1b0);
            v29 = (struct s_141154e20_0 *)local_1b0;
            if (((uint8_t)v28 & (v29 != NULL)) != 0) {
                v30 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(*(uint32_u *)(((char *)(v27)) + 208) << 21) >> 21));
                if (v30 <= 3) {
                    switch ((uint64_t)v30) {
                    case 0:
                        if ((uint8_t)sub_141154e20(v29, ((struct class_1466a9750 *)(v27))) != 0) goto L_b30;
                        sub_1449c16e0(((struct class_1466c1a00 *)(v27)));
                        v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v32 = ((uint64_t)v27 - v31->f0x0_64) / v31->f0x8_32;
                        v33 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2)) & 0xfffe0000) | v32;
                        v34 = v33 < 0xfffe0000 ? v33 + 0x20000 : (v32 & 0x1ffff) | 0x20000;
                        v35 = v31->f0x20_64;
                        v36 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
                        v37 = v34 & 0x1ffff;
                        v38 = v34 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v31->f0x28_64 + (v37 << 2)) = ((uint32_t)v35 & 0x1ffff) | v38;
                            v39 = atomic_cas64((uint64_t)&v31->f0x20_64, v35, ((v35 & 0xffffffff00000000) + 0x100000000) | v37);
                            v40 = v35 == v39;
                            v35 = v40 ? v35 : v39;
                            if (v40) goto L_b27;
                        }
                        break;
                    case 1:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v29, v27) != 0) goto L_b30;
                        sub_1449c16e0(((struct class_1466c1a00 *)(v27)));
                        v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v41 = ((uint64_t)v27 - v31->f0x0_64) / v31->f0x8_32;
                        v42 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v41 << 2)) & 0xfffe0000) | v41;
                        v43 = v42 < 0xfffe0000 ? v42 + 0x20000 : (v41 & 0x1ffff) | 0x20000;
                        v44 = v31->f0x20_64;
                        v45 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
                        v46 = v43 & 0x1ffff;
                        v47 = v43 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v31->f0x28_64 + (v46 << 2)) = ((uint32_t)v44 & 0x1ffff) | v47;
                            v48 = atomic_cas64((uint64_t)&v31->f0x20_64, v44, ((v44 & 0xffffffff00000000) + 0x100000000) | v46);
                            v49 = v44 == v48;
                            v44 = v49 ? v44 : v48;
                            if (v49) goto L_b27;
                        }
                        break;
                    case 2:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v29, v27) != 0) goto L_b30;
                        sub_1449c16e0(((struct class_1466c1a00 *)(v27)));
                        v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v50 = ((uint64_t)v27 - v31->f0x0_64) / v31->f0x8_32;
                        v51 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v50 << 2)) & 0xfffe0000) | v50;
                        v52 = v51 < 0xfffe0000 ? v51 + 0x20000 : (v50 & 0x1ffff) | 0x20000;
                        v53 = v31->f0x20_64;
                        v54 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
                        v55 = v52 & 0x1ffff;
                        v56 = v52 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v31->f0x28_64 + (v55 << 2)) = ((uint32_t)v53 & 0x1ffff) | v56;
                            v57 = atomic_cas64((uint64_t)&v31->f0x20_64, v53, ((v53 & 0xffffffff00000000) + 0x100000000) | v55);
                            v58 = v53 == v57;
                            v53 = v58 ? v53 : v57;
                            if (v58) goto L_b27;
                        }
                        break;
                    case 3:
                        if ((uint8_t)sub_141157e30(v29, ((struct class_1466a9750 *)(v27))) != 0) goto L_b30;
                        sub_1449c16e0(((struct class_1466c1a00 *)(v27)));
                        v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v59 = ((uint64_t)v27 - v31->f0x0_64) / v31->f0x8_32;
                        v60 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v59 << 2)) & 0xfffe0000) | v59;
                        v61 = v60 < 0xfffe0000 ? v60 + 0x20000 : (v59 & 0x1ffff) | 0x20000;
                        v62 = v31->f0x20_64;
                        v63 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
                        v64 = v61 & 0x1ffff;
                        v65 = v61 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v31->f0x28_64 + (v64 << 2)) = ((uint32_t)v62 & 0x1ffff) | v65;
                            v66 = atomic_cas64((uint64_t)&v31->f0x20_64, v62, ((v62 & 0xffffffff00000000) + 0x100000000) | v64);
                            v67 = v62 == v66;
                            v62 = v67 ? v62 : v66;
                            if (v67) goto L_b27;
                        }
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
            sub_1449c16e0(((struct class_1466c1a00 *)(v27)));
            v31 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v68 = ((uint64_t)v27 - v31->f0x0_64) / v31->f0x8_32;
            v69 = (*(uint32_u *)(v31->f0x28_64 + ((uint64_t)v68 << 2)) & 0xfffe0000) | v68;
            v70 = v69 < 0xfffe0000 ? v69 + 0x20000 : (v68 & 0x1ffff) | 0x20000;
            v71 = v31->f0x20_64;
            v72 = atomic_add32((uint64_t)&v31->f0x10_32, 0xffffffff);
            v73 = v70 & 0x1ffff;
            v74 = v70 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v31->f0x28_64 + (v73 << 2)) = ((uint32_t)v71 & 0x1ffff) | v74;
                v75 = atomic_cas64((uint64_t)&v31->f0x20_64, v71, ((v71 & 0xffffffff00000000) + 0x100000000) | v73);
                v76 = v71 == v75;
                if (v71 != v75) {
                    v71 = v76 ? v71 : v75;
                } else {
                    break;
                }
            }
        L_b27:
            if (v31->f0x18_64 != 0) {
                sub_140189080(v31, v27);
            }
        L_b30:
            v77 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v78 = v77->f0x20_64;
            for (;;) {
                if ((uint32_t)v78 == 0x1fffe) break;
                v79 = (uint64_t)(uint32_t)v78 << 2;
                v80 = (*(uint32_u *)(v77->f0x28_64 + v79) & 0x1ffff) | (v78 & 0xffffffff00000000);
                v81 = atomic_cas64((uint64_t)&v77->f0x20_64, v78, v80);
                v82 = v78 == v81;
                if (v78 == v81) {
                    v83 = atomic_add32((uint64_t)&v77->f0x10_32, 1);
                    v84 = v77->f0x28_64 + v79;
                    *(uint32_u *)v84 = *(uint32_u *)v84 | v77->f0x30_32;
                    v85 = (void *)v77->f0x0_64;
                    if (v85 == NULL) break;
                    v86 = ((char *)(v85)) + v77->f0x8_32 * (uint32_t)v78;
                    if (v77->f0x18_64 != 0) {
                        sub_14004c030(v77, v86);
                    }
                    ((struct class_14653b5d0 *)((struct class_14653b5d0 *)v86))->ctor(((struct s_1401013c0_1 *)(sub_144edcb00(((char *)((void *)a1)) + 320))), 0, 0.34906584f, 0);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v86)), 0); return;
                }
                v78 = v82 ? v78 : v81;
            }
            __trap("bp");
        }
        v19 = v23 ? v19 : v22;
    }
    __trap("bp");
}

void sub_143c748f0(struct class_14653b170 *a1)
{
    uint64_t v1;
    struct s_143c748f0_34 *v2;

    v1 = sub_14176db50(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
    if ((uint8_t)sub_14176c600(a1, (uint32_t)v1) == 0) {
        v2 = ((struct s_140001440_32 *)(*(ptr_u *)(sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156)) + 2200)));
        if (v2 != NULL) {
            if ((uint8_t)sub_140c3d4e0(v2->f0x9c_32, 483, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1) == 0) {
                return;
            }
        }
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    return;
}

void sub_143c74960(struct class_14653b170 *a1, struct s_14176d9f0_0 *a2)
{
    struct s_143c74960_32 *v1;
    struct s_143c74960_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11, *v12;
    struct s_141772a00_0 *v13;

    v1 = (struct s_143c74960_32 *)sub_14041e240(a1->f0x188_32);
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_14653ad30 *)((struct class_14653ad30 *)v11))->ctor_2(v1);
            if (sub_140fa3a60(((struct s_1400016d0_33 *)(a1->f0x10_64))) != 0) {
                v12 = ((char *)(v11)) + 468;
                *(uint8_t *)v12 = *(uint8_t *)v12 | 0x20;
            }
            if ((uint8_t)sub_144e238f0(v1->f0x9c_32) == 0) {
                *(uint64_u *)(((char *)(v11)) + 444) = 0x41a0000041700000;
            }
            v13 = (struct s_141772a00_0 *)sub_14176d9f0(a2);
            if (v13 != NULL) {
                sub_141772a00(v13);
            }
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_143c74a70(struct class_14653b170 *a1, struct s_14176db50_1 *a2)
{
    uint64_t v1;

    v1 = sub_14176db50(a1, a2);
    if ((uint8_t)sub_14176c600(a1, (uint32_t)v1) != 0 || (a1->f0xca_8 & 1) == 0) {
        return;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
}

void sub_143c74ab0(struct class_14653b170 *a1)
{
    struct s_143c74ab0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14653cb50 *)((struct class_14653cb50 *)v10))->ctor(((struct s_1404e9720_34 *)(sub_144edcb00(((char *)((void *)a1)) + 320))));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143c74b60(struct class_14653b170 *a1)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 20);
    }
    sub_144ecf9b0(); return;
}

void sub_143c74b90(struct class_14653b170 *a1)
{
    struct s_143c74b90_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_146538f40 *)((struct class_146538f40 *)v10))->ctor(((struct s_1404e9720_34 *)(sub_144edcb00(((char *)((void *)a1)) + 320))));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143c74c40(struct class_14653b170 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_143c74c40_33 *v1;
    struct s_143c74c40_34 *v2;
    uint64_t v3;

    v1 = (struct s_143c74c40_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_143c74c40_34 *)sub_1450572a0(v1->f0x9c_32);
        if (v2 != NULL && (v2->f0x10_8 & 4) == 0) {
            sub_140407ee0(v2, 1, 0, -1.0f);
            a2 = __clobbered_rdx;
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
        }
    }
    if ((uint8_t)sub_14176c420(a1, a2, a3, a4) != 0) {
        v3 = 13;
    } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_143c76220)(a1->f0x10_64, 13)   != 0) {
        v3 = 7;
    } else {
        if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) == 0) {
            return;
        }
        v3 = 20;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_143c74ce0(struct class_14653b170 *a1)
{
    struct s_1408a52a0_0 *v1;
    uint32_t v2, v6, v7, v8, v15, v19, v27;
    uint64_t v3, v10, v11, v12, v13, v16, v22, v23, v24, v25, v28;
    struct s_14126a770_1 *v4;
    struct s_143c74ce0_33 *v5;
    struct s_143c74ce0_34 *v9;
    bool v14, v26;
    void *v17, *v18, *v20, *v29, *v30;
    struct s_143c74ce0_35 *v21;
    uint64_t local_1a0;
    uint8_t local_198[305];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_1408a52a0_0 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    *(uint32_u *)&local_198[40] = 0;
    *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_198 = (void *)&g_146714218;
    *(uint128_t *)&local_198[48] = 0;
    *(uint32_u *)&local_198[64] = 0x104083;
    *(uint128_u *)&local_198[72] = 0;
    *(uint32_u *)&local_198[88] = 0;
    *(uint64_u *)&local_198[92] = 0xbf800000;
    *(uint8_t *)&local_198[100] = 0;
    *(v256_u *)&local_198[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_198[168] = 0;
    *(uint8_t *)&local_198[184] = 0;
    *(uint128_t *)&local_198[192] = 0;
    *(uint32_u *)&local_198[208] = 0;
    *(uint64_u *)&local_198[212] = 0x42700000;
    *(uint8_t *)&local_198[220] = 0;
    *(uint128_t *)&local_198[224] = 0;
    *(uint32_u *)&local_198[244] = 0;
    *(v256_u *)&local_198[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_198[92] = 0x40800000;
    *(uint32_u *)&local_198[212] = 0x42700000;
    *(uint32_u *)&local_198[240] = 0x1ffff;
    local_58 = 0;
    local_48 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_48, &local_58) == 0) {
        *(uint32_u *)&local_198[244] = 0;
    }
    *(uint128_t *)&local_198[272] = 0;
    *(uint128_t *)&local_198[128] = 0;
    v2 = a1->f0x188_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            v4 = NULL;
        } else {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (struct s_14126a770_1 *)((((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0);
        }
    }
    sub_14126a770(((struct s_140fdecc0_1 *)(local_198)), v4);
    *(uint32_u *)&local_198[92] = 0x40800000;
    *(uint32_u *)&local_198[212] = 0x42200000;
    v8 = *(uint32_u *)&local_198[64];
    if (!((v8 >> 17) & 1)) {
        *(uint32_u *)&local_198[64] = v8 | 0x20000;
    }
    sub_1457603d0(v1, 1);
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (v10 == v13) {
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v18);
            }
            ((struct class_1466a6a90 *)((struct class_1466a6a90 *)v18))->ctor(((struct s_140fdecc0_1 *)(local_198)), 0);
            v19 = *(uint32_u *)&g_14a03165c;
            local_1a0 = (uint64_t)v18;
            v20 = ((char *)(v18)) + 656;
            *(uint32_u *)v20 = *(uint32_u *)v20 | v19;
            sub_14176da20(((struct class_1463ca1c0 *)(v18)), 1);
            sub_141465d40(v1, &local_1a0);
            v21 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v22 = v21->f0x20_64;
            for (;;) {
                if ((uint32_t)v22 == 0x1fffe) break;
                v23 = (uint64_t)(uint32_t)v22 << 2;
                v24 = (*(uint32_u *)(v21->f0x28_64 + v23) & 0x1ffff) | (v22 & 0xffffffff00000000);
                v25 = atomic_cas64((uint64_t)&v21->f0x20_64, v22, v24);
                v26 = v22 == v25;
                if (v22 == v25) {
                    v27 = atomic_add32((uint64_t)&v21->f0x10_32, 1);
                    v28 = v21->f0x28_64 + v23;
                    *(uint32_u *)v28 = *(uint32_u *)v28 | v21->f0x30_32;
                    v29 = (void *)v21->f0x0_64;
                    if (v29 == NULL) break;
                    v30 = ((char *)(v29)) + v21->f0x8_32 * (uint32_t)v22;
                    if (v21->f0x18_64 != 0) {
                        sub_14004c030(v21, v30);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v30))->ctor(v1, 2, 0);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v30)), 0);
                    return;
                }
                v22 = v26 ? v22 : v25;
            }
            __trap("bp");
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}

void sub_143c75050(struct class_14653b170 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_143c75050_33 *v1;
    uint64_t v2;
    struct s_143c75050_34 *v3;
    uint8_t v4;
    struct s_144f3ea40_0 *v5;

    v1 = (struct s_143c75050_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        v2 = 20;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        v2 = 20;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = (struct s_143c75050_34 *)sub_144fe39f0(v1->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = (struct s_144f3ea40_0 *)v3->f0x78_64;
        if (sub_1451a56d0(v5) == 0) {
            v4 = 0;
        } else {
            if ((uint8_t)sub_1451a56b0(v5, 506) == 0) {
                a1->f0xc4_8 = a1->f0xc4_8 | 1;
                return;
            }
            a3 = __clobbered_r8;
            a4 = __clobbered_r9;
            v4 = 1;
        }
    }
    if ((uint8_t)sub_14176c420(a1, __noarg, a3, a4) != 0) {
        v2 = 13;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_143c76220(((struct s_1400016d0_33 *)(a1->f0x10_64))) == 0) {
        v2 = 6;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if (v4 != 0) {
        return;
    }
    a1->f0xc4_8 = a1->f0xc4_8 | 1;
    return;
}

void sub_143c75110(uint32_t a1)
{
    struct s_143c75110_32 *v1;
    uint32_t v2;
    struct s_143c75110_34 *v3;

    v1 = (struct s_143c75110_32 *)sub_1417718e0(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144e3cd10(v2) != 0) {
        v3 = (struct s_143c75110_34 *)sub_1451a56d0(((struct class_146628a10 *)(*(uint64_u *)(sub_144fe39f0(v2) + 120))));
        if (v3 != NULL && (v3->f0xd0_32 & 0x7ff) == 506) {
            sub_14176da20(v3, 0); return;
        }
    }
    return;
}

void sub_143c75170(struct class_14653b170 *a1)
{
    struct s_14529f360_0 *v1;
    void *v2, *v4, *v7;
    uint16_t v3;
    uint64_t v5, v6;
    struct s_1450cb0e0_0 *v8;
    struct s_1450cb0e0_0 *v9;
    struct s_1450cb0e0_0 *v10;
    uint8_t local_8c8[16];
    uint8_t local_8b8[144];
    uint8_t local_828[868];
    uint64_t local_478;
    uint8_t local_470[34];
    uint8_t local_390[864];

    if (a1->f0x280_32 != -1) {
        a1->f0x280_32 = 0xffffffff;
    }
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = ((char *)((void *)a1)) + 576;
        sub_144ff9ee0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 320)), local_8c8, 0);
        ((struct class_1466e1680 *)((struct class_1466e1680 *)local_828))->ctor(((struct s_140007b80_0 *)(&g_14a94ff78)), local_8c8);
        *(uint32_u *)&local_828[864] = 0x3f000000;
        *(uint32_u *)&local_828[756] = 0x3f000000;
        *(uint8_t *)&local_470[33] = *(uint8_t *)&local_470[33] | 1;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->ctor(((struct s_1403f7a80_1 *)(local_828)));
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_8b8)), ((struct class_14641c458 *)(local_390)));
        sub_140f20b70(((struct class_1461bf888 *)(v2)), ((struct class_1461bf888 *)(local_8b8)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_390))->dtor();
        *(ptr_u *)local_828 = (void *)&g_1466e1680;
        v3 = *(uint16_u *)&local_470[18];
        if (v3 != 0) {
            v4 = *(ptr_u *)&local_470[8];
            v5 = (uint32_t)v3 << 3;
            v6 = 0;
            do {
                v7 = ((char *)(v4)) + v6;
                v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v7));
                if (v8 != NULL) {
                    sub_1450cb0e0(v8, v7);
                }
                v6 = v6 + 8;
                *(uint64_u *)v7 = 0;
            } while (v5 != v6);
            if (v4 != NULL) {
                sub_144d9c130(((uint64_t)(v4)));
            }
        }
        v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_470));
        if (v9 != NULL) {
            sub_1450cb0e0(v9, local_470);
        }
        *(uint64_u *)local_470 = 0;
        v10 = (struct s_1450cb0e0_0 *)local_478;
        if (v10 != NULL) {
            sub_1450cb0e0(v10, &local_478);
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141770830(a1))), 0);
    return;
}

void sub_143c75310(struct class_14653b170 *a1)
{
    struct s_143c75310_32 *v1;
    uint64_t v2;
    struct s_1403e5eb0_0 *v3;
    void *v4;

    v1 = (struct s_143c75310_32 *)a1->f0x10_64;
    v2 = sub_14176db50(a1, v1);
    if ((uint8_t)sub_14176c600(a1, (uint32_t)v2) != 0) {
        return;
    }
    v3 = (struct s_1403e5eb0_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = ((char *)((void *)a1)) + 576;
        if ((uint8_t)sub_1407fb410(v3, ((struct class_1461bf888 *)(v4))) == 0) {
            if ((uint8_t)sub_1403e5eb0(v3, ((struct class_1461bf888 *)(v4))) == 0) {
                return;
            }
        }
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    return;
}

void sub_143c75390(struct class_14653b170 *a1, uint32_t a2)
{
    struct s_1450caf90_0 *v1;
    struct s_143c75390_33 *v2;
    uint64_t v3, v4, v5, v6, v9;
    bool v7;
    uint32_t v8;
    void *v10, *v11;
    uint8_t local_28[16];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_144dd7540(a2) + 2200)));
    *(uint64_u *)local_28 = 0xffffffff00000000;
    *(uint64_u *)&local_28[8] = 0;
    sub_1457617d0(v1, ((struct s_1457617d0_1 *)(local_28)));
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v3 = v2->f0x20_64;
    for (;;) {
        if ((uint32_t)v3 == 0x1fffe) break;
        v4 = (uint64_t)(uint32_t)v3 << 2;
        v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
        v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
        v7 = v3 == v6;
        if (v3 == v6) {
            v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
            v9 = v2->f0x28_64 + v4;
            *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
            v10 = (void *)v2->f0x0_64;
            if (v10 == NULL) break;
            v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
            if (v2->f0x18_64 != 0) {
                sub_14004c030(v2, v11);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v11))->ctor(v1, 2, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v11)), 0); return;
        }
        v3 = v7 ? v3 : v6;
    }
    __trap("bp");
}

void sub_143c75460(struct class_14653b170 *a1, struct s_143c75460_1 *a2, uint8_t a3)
{
    if ((uint32_t)sub_141770960(a2, ((struct s_1400016d0_33 *)(*(uint64_u *)(sub_144dd7540(a2->f0x9c_32) + 2200))), a3, 0, 0) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    return;
}

void sub_143c754d0(struct s_143c754d0_0 *a1)
{
    struct s_143c754d0_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_143c754d0_32 *)sub_144dd7510(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1457f3a70(v1->f0x9c_32); return;
        }
    }
    return;
}

void sub_143c75500(struct class_14653b170 *a1, struct s_143c75500_1 *a2)
{
    struct s_143c75500_34 *v1;
    struct s_143c75500_35 *v2;
    uint8_t v3, v15, v18;
    uint32_t v4, v5, v8, v12, v13, v14, v17, v19, v20;
    struct s_1414ab3c0_0 *v6;
    struct s_143c75500_37 *v7;
    uint64_t v9, v11;
    struct s_143c75500_40 *v10;
    struct s_143c75500_38 *v16;
    bool v21, v27;
    float v22, v26;
    uint128_t v23, v24;
    struct s_143c75500_39 *v25;
    struct class_1466652d0 *v28;
    struct s_1456b8b70_0 *v29;
    uint8_t local_260[24];
    uint8_t local_248[208];
    uint8_t local_168[21];
    uint8_t local_150[176];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_143c75500_34 *)sub_144dd7540(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_143c75500_35 *)v1->f0x898_64;
        if (((v2 != NULL) & (v1->f0x10_8 >> 5)) == 1) {
            v3 = 1;
            if ((uint8_t)(v2->f0xfa_8 - 9) < 3) goto L_b8;
            sub_144dc0540(a2, 0);
            goto L_b8;
        }
    }
    if ((uint8_t)sub_144dc0540(a2, 0) == 0) {
        return;
    }
    v2 = NULL;
    v3 = 0;
L_b8:
    ((struct class_14666b770 *)((struct class_14666b770 *)local_248))->ctor();
    if ((uint8_t)sub_143c761b0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        v4 = 176;
        v5 = 0;
    } else if ((uint8_t)sub_141772f90(a2, __noarg, __noarg, __noarg) == 0) {
        if ((uint8_t)sub_141772d90(a1) == 0) {
            v4 = 48;
            v5 = 0;
        } else {
            v6 = (struct s_1414ab3c0_0 *)sub_144dd7540(a2->f0x9c_32);
            if (v6 == NULL) {
                v4 = 0x4000030;
                v5 = 0;
            } else {
                sub_1414ab3c0(v6, 35, 1);
                v4 = 0x4000030;
                v5 = 0;
            }
        }
    } else {
        v7 = (struct s_143c75500_37 *)sub_1451ae730(a2, ((void *)(__noarg)), ((void *)(__noarg)), __noarg);
        v8 = *(uint32_u *)&local_248[64];
        v9 = (uint64_t)v8 & 0x1ffff;
        if (v9 != 0x1ffff) {
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v10 == NULL) {
                v11 = 0;
            } else {
                v12 = v10->f0x30_32;
                v13 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
                v11 = (((v8 >> 22) ^ ((v13 >> 17) & 0x3ff)) | ((v13 & v12) ^ v12)) == 0 ? v10->f0x8_32 * (uint32_t)v9 + v10->f0x0_64 : 0;
            }
        } else {
            v11 = 0;
        }
        if (v11 == (uint64_t)v7) {
            v4 = 0x1000030;
            v5 = 0x2000000;
        } else {
            if (v7 == NULL) {
                v14 = 0x1ffff;
            } else {
                v15 = v7->f0x30_8;
                v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v15 << 3))));
                v17 = (uint32_t)(((uint64_t)v7 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
                v14 = (((uint32_t)v15 & 0x1f) << 17) | v17 | ((*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)&local_248[64] = v14;
            v4 = 0x1000030;
            v5 = 0x2000000;
        }
    }
    v18 = a1->f0x1c0_8;
    v19 = ((v18 & 2) == 0 ? (uint32_t)64 : 256) | v4;
    v20 = (((uint32_t)v18 & 4) << 14) | v5;
    v21 = v3 == 0;
    if (v21 || (v1->f0x15_8 & 0x20) != 0) {
        v22 = 0.0f;
    } else {
        v22 = (float)(int32_t)(uint32_t)a2->f0xf8_16 * 3.051851e-5f;
    }
    *(uint32_u *)local_260 = v19;
    v23 = *(uint64_u *)&local_248[200];
    *(uint128_u *)&local_260[4] = 0;
    *(uint32_u *)&local_260[20] = v20;
    if ((((uint128_t)*(uint64_u *)&local_260[16] ^ v23) | (*(uint128_u *)local_260 ^ *(uint128_u *)&local_248[184])) != 0) {
        v24 = *(uint128_u *)local_260;
        *(uint64_u *)&local_248[200] = *(uint64_u *)&local_260[16];
        *(uint128_u *)&local_248[184] = v24;
    }
    *(float_u *)&local_150[172] = v22;
    v25 = (struct s_143c75500_39 *)sub_144edcb00(((char *)((void *)a1)) + 320);
    if ((uint8_t)sub_1451ab600(v25, ((struct s_1401013c0_1 *)(local_168)), 1.1920929e-7f) == 0) {
        *(uint64_u *)&local_168[13] = v25->f0xd_64;
        *(uint128_t *)local_168 = *(uint128_t *)v25;
        sub_1453c60b0(((struct s_1400028d0_0 *)(local_150)), ((struct s_1400028d0_0 *)(((char *)((void *)v25)) + 24)));
        *(uint64_u *)&local_150[24] = v25->f0x30_64;
    }
    v26 = *(float_u *)&local_150[88];
    v27 = f32_unordered(v26, 0.0f);
    if (f32_lessgreater(v26, 0.0f) || v27 || *(uint32_u *)&local_150[92] != 3) {
        *(uint64_u *)&local_150[88] = 0x300000000;
    }
    v28 = (struct class_1466652d0 *)sub_141772960(((struct s_1417731a0_1 *)(local_248)));
    if (!v21) {
        v29 = (struct s_1456b8b70_0 *)sub_144fe39f0(v2->f0x9c_32);
        if (v29 != NULL) {
            sub_1456b8b70(v29, 1);
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v28)), 0);
    return;
}

void sub_143c75880(struct class_14653b170 *a1, struct s_143c75880_1 *a2)
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0xca_8 & 1) == 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        sub_14176d020(a1);
        sub_144ecf9b0(); return;
    }
    if (sub_144dd7510(a2->f0x9c_32) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 20);
        sub_144ecf9b0(); return;
    }
    if (a1->f0xd4_f32 > 2.0f) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
        sub_144ecf9b0(); return;
    }
    sub_14176d020(a1);
    sub_144ecf9b0(); return;
}

void sub_143c75900(struct class_14653b170 *a1, struct s_143c75900_1 *a2)
{
    struct s_145224ba0_1 *v1;
    uint8_t v2;
    uint128_t v3, v4, v5, v6, v7;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[64];
    uint8_t local_a8[128];

    v1 = (struct s_145224ba0_1 *)sub_14041e240(a1->f0x188_32);
    sub_145071840(((struct s_1400ff690_0 *)(local_e8)));
    if (v1 != NULL) {
        if ((uint8_t)sub_143c76180(a2->f0x9c_32, v1) != 0) {
            sub_145224ba0(((struct s_1401013c0_1 *)(local_e8)), v1, 0);
            v2 = 0;
            goto L_b4;
        }
    }
    local_108 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_108, local_a8);
    v3 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = rsqrtps(v6);
    local_f8 = v_fmuladd32x4(v3, v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), *(uint128_u *)local_a8);
    sub_145338810(((struct s_1401013c0_1 *)(local_e8)), &local_f8);
    v2 = 1;
L_b4:
    sub_1410975e0(((struct class_1464029b0 *)(local_a8)), ((struct s_1404e9720_34 *)(local_e8)));
    *(uint128_t *)&local_a8[112] = 0;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_142c76f70(a2, ((struct s_1411e4d50_1 *)(local_a8)), v2, 0, 0, 0xffffffff))), 0);
    return;
}

void sub_143c75a30(struct class_14653b170 *a1, uint32_t a2)
{
    struct s_140b7e260_0 *v1;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_144dd7540(a2) + 2200)));
    if (v1 != NULL) {
        if ((uint8_t)sub_140b7e260(v1) != 0) {
            return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 20); return;
}

void sub_143c75a70(struct class_14653b170 *a1)
{
    uint64_t v1, v2, v4;
    uint32_t v3, v6;
    float v5;

    if ((a1->f0xd0_32 & 0xfe000000) != 0x18000000) {
        v1 = *(uint64_u *)&g_146df5b88;
        v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
        v3 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v2 & 0x7fff) * 0.0076293945f) + 750;
    } else {
        v4 = *(uint64_u *)&g_146df5b88;
        v5 = *(float_u *)&g_149e445a8;
        v2 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
        v3 = f32_to_i32_trunc(f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), (*(float_u *)&g_149e445ac - v5) * 3.051851e-5f, v5) * 1000.0f);
    }
    v6 = *(uint32_u *)&g_14abbef40;
    *(uint64_u *)&g_146df5b88 = v2;
    a1->f0x22c_32 = v6;
    a1->f0x230_32 = v3;
    a1->f0x234_8 = 1;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141770830(a1))), 0); return;
}

void sub_143c75b60(struct class_14653b170 *a1)
{
    uint64_t v1, v5, v6, v9, v11, v13, v14, v16;
    uint32_t v2, v4;
    int32_t v3, v7, v10, v12;
    struct s_143c75b60_33 *v8;
    struct s_143c75b60_32 *v15;
    uint8_t local_148[296];

    if ((uint32_t)sub_14176db50(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64))) == -1) {
        if (0.0f >= a1->f0x228_f32) {
            if ((uint8_t)sub_14501bf10(((struct s_1402ee3f0_37 *)(sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156))))) == 0) {
                v1 = 9;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
            v1 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_141771810)(a1, 9);
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
        }
    }
    if (a1->f0x234_8 != 1) {
        return;
    }
    if (a1->f0x235_8 == 0) {
        v2 = a1->f0x22c_32;
        v3 = *(uint32_u *)&g_14abbef40;
    } else {
        v4 = *(uint32_u *)&g_14abbef40;
        a1->f0x22c_32 = v4;
        a1->f0x235_8 = 0;
        v2 = v4;
        v3 = v4;
    }
    if ((int32_t)(v2 + a1->f0x230_32) > v3) {
        return;
    }
    v5 = *(uint64_u *)&g_146df5b88;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    a1->f0x22c_32 = v3;
    a1->f0x230_32 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v6 & 0x7fff) * 0.0076293945f) + 750;
    a1->f0x234_8 = 1;
    v7 = a1->f0x68_32;
    if (v7 < 1) {
        v8 = NULL;
    } else {
        v9 = (int64_t)v7 + 1;
        v10 = 0;
        do {
            v11 = *(uint64_u *)(((char *)((void *)a1)) + (v9 << 3) + 16);
            if (v11 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v10 << 3) + 32) = v11;
                v10 = v10 + 1;
            }
            v9 = v9 - 1;
        } while (v9 > 1);
        if (v10 == 0) {
            v8 = NULL;
        } else {
            for (;;) {
                v8 = ((struct s_1403e6e60_35 *)(*(ptr_u *)(local_148 + ((int64_t)v10 << 3) + 24)));
                if ((v8->f0xd0_32 & 0x7ff) == 411) break;
                v12 = v8->f0x68_32;
                v10 = v10 - 1;
                if (v12 < 1) goto continue_b23;
                v13 = (int64_t)v12 + 1;
                do {
                    v14 = *(uint64_u *)(((char *)((void *)v8)) + (v13 << 3) + 16);
                    if (v14 != 0) {
                        *(uint64_u *)(local_148 + ((int64_t)v10 << 3) + 32) = v14;
                        v10 = v10 + 1;
                    }
                    v13 = v13 - 1;
                } while (v13 > 1);
            continue_b23:
                if (v10 == 0) {
                    v8 = NULL;
                    break;
                }
            }
        }
    }
    v15 = (struct s_143c75b60_32 *)a1->f0x10_64;
    v16 = sub_144ef6280(v15->f0x9c_32);
    if ((uint8_t)sub_143c760c0(v15) == 0) {
        if ((*(uint32_u *)(a1->f0x10_64 + 232) & 0x380000) != 0x180000) {
            if (v8 == NULL) {
                v1 = 13;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
            return;
        }
        if (!(a1->f0xd4_f32 > *(float_u *)&g_149e445a0)) {
            if (v8 == NULL) {
                v1 = 13;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
            }
            return;
        }
        if (v16 != 0) {
            if ((*(uint8_t *)(v16 + 66) & 2) != 0 || (*(uint8_t *)(v16 + 206) & 2) != 0) {
                if (v8 == NULL) {
                    v1 = 13;
                    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
                }
                return;
            }
        }
        a1->f0x218_8 = a1->f0x218_8 | 8;
        v1 = 13;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if (v8 == NULL) {
        v1 = 13;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_141098200)(v8, 13)   == 0) {
        v1 = 13;
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
    }
    return;
}

void sub_143c75d80(struct class_14653b170 *a1)
{
    if ((a1->f0xd0_32 & 0x1fc0000) != 0x340000) {
        a1->f0x219_8 = a1->f0x219_8 & 0xfe;
    }
    return;
}

void sub_143c75da0(struct class_14653b170 *a1)
{
    struct s_143c75da0_32 *v1;
    uint32_t v2;
    struct s_1457617d0_0 *v3;
    uint128_t local_48;
    uint8_t local_30[16];

    v1 = (struct s_143c75da0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_14501bf10(((struct s_1402ee3f0_37 *)(sub_144dd7540(v2)))) == 0) {
        return;
    }
    v3 = (struct s_1457617d0_0 *)sub_144dd7510(v2);
    if (sub_140fa3a60(v1) != 0) {
        sub_14176d550(&local_48, v1);
        *(uint128_t *)(((char *)((void *)a1)) + 464) = local_48;
    } else {
        sub_144ff9ef0(((struct class_1464029b0 *)(((char *)((void *)a1)) + 320)), ((char *)((void *)a1)) + 464, 0);
    }
    *(uint64_u *)local_30 = 0xffffffff00000001;
    *(uint64_u *)&local_30[8] = 0x100000000;
    sub_1457617d0(v3, ((struct s_1457617d0_1 *)(local_30)));
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141770830(a1))), 0); return;
}

void sub_143c75e70(struct class_14653b170 *a1, void *a2, uint64_t a3, uint64_t a4)
{
    struct s_143c75e70_33 *v1;
    uint64_t v2, v3;

    v1 = (struct s_143c75e70_33 *)sub_144dd7510(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        sub_14176c190(a1);
    } else {
        if ((uint8_t)sub_140c3d4e0(v1->f0x9c_32, 0xffffffff, 0, (a4 & 0xffffffffffffff00) | 1) != 0) {
            v2 = sub_141771810(a1);
            if ((uint32_t)v2 != (uint32_t)((int32_t)(a1->f0xd0_32 << 7) >> 25)) {
                if ((uint8_t)sub_14176c600(a1, (uint32_t)v2) != 0) {
                    return;
                }
            }
        }
        if ((uint8_t)sub_14176c190(a1) == 0) {
            v3 = sub_14176db50(a1, ((struct s_1400016d0_33 *)(a1->f0x10_64)));
            if ((uint32_t)v3 == -1) {
                return;
            }
            sub_14176c600(a1, (uint32_t)v3); return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
}

void sub_143c75f20(uint32_t a1)
{
    struct s_143c75f20_32 *v1;

    v1 = (struct s_143c75f20_32 *)sub_144dd7510(a1);
    if (v1 != NULL) {
        sub_1457f3a70(v1->f0x9c_32); return;
    }
    return;
}

void sub_143c75f50(struct class_1463fa7c0 *a1)
{
    struct s_143c75f50_33 *v1;
    struct s_143c75f50_34 *v2;

    v1 = (struct s_143c75f50_33 *)sub_144e58980(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = (struct s_143c75f50_34 *)sub_144eb3780(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_14576f4c0(v1, (uint32_t)(int8_t)v2->f0x40_8))), 0); return;
        }
    }
    return;
}

void sub_143c75fb0(struct class_14653b170 *a1)
{
    uint64_t v1;

    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        return;
    }
    if ((uint8_t)sub_14501bf10(((struct s_1402ee3f0_37 *)(sub_144dd7540(*(uint32_u *)(a1->f0x10_64 + 156))))) == 0) {
        v1 = 9;
    } else {
        v1 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_141771810)(a1, 9);
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v1); return;
}

int8_t sub_143c76010(struct s_143c76010_0 *a1, void *a2, uint32_t a3)
{
    struct s_143c76010_32 *v1;
    struct s_143c76010_33 *v2;
    struct s_143c76010_34 *v3;
    uint32_t v4, v6, v7;
    struct s_143c76010_35 *v5;

    v1 = (struct s_143c76010_32 *)sub_144f68b80(a3);
    if (v1 != NULL && v1->f0xcc98_64 == (uint64_t)a2) {
        if ((v1->f0x10_8 & 0xc) != 0) {
            return 1;
        }
    }
    v2 = (struct s_143c76010_33 *)sub_144edb7b0(a1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_143c76010_34 *)v2->f0x1888_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x2ae0_32;
    if (v4 == 0x1ffff) {
        return 0;
    }
    v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000) && v6 * v5->f0x8_32 + v5->f0x0_64 == (uint64_t)a2) {
        return 1;
    }
    return 0;
}

int8_t sub_143c760c0(struct s_143c760c0_0 *a1)
{
    struct s_143c760c0_34 *v1;
    uint64_t v2, v3;
    uint8_t local_30[24];

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(sub_144dd7540(a1->f0x9c_32) + 2200)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_1450e1d80(((struct s_1404e0980_0 *)(sub_144eb3780(v1->f0x9c_32) + 64)), a1);
    if ((int32_t)v2 >= 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v2 = (uint32_t)v2;
        }
        *(uint64_u *)local_30 = 0x100000000000000;
        *(uint128_u *)&local_30[8] = 0;
        v3 = sub_141bab670(a1, v1, 6, (uint32_t)v2, 0, ((uint64_t)(local_30)), 0);
        if ((int32_t)v3 > -1) {
            return 1;
        }
    }
    return 0;
}

int32_t sub_143c76180(uint32_t a1, void *a2)
{
    struct s_1451d0260_0 *v1;

    v1 = (struct s_1451d0260_0 *)sub_145311f50(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140fc4df0(v1, a2);
}

int8_t sub_143c761b0(uint32_t a1)
{
    struct s_143c761b0_32 *v1;
    uint8_t v2;
    float v3, v4;
    uint128_t v5, v6, v7;
    uint128_t local_28;

    v1 = (struct s_143c761b0_32 *)sub_144dd7510(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(float_u *)&g_149e44578;
        v4 = v3 * v3;
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_28);
        v5 = local_28;
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v2 = !(v4 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))));
    }
    return v2;
}

int8_t sub_143c76220(struct s_143c76220_0 *a1)
{
    struct s_143c76220_32 *v1;
    struct s_143c76220_33 *v2;

    v1 = (struct s_143c76220_32 *)sub_144dd7510(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((uint8_t)(v1->f0xfa_8 - 9) <= 2) {
            v2 = (struct s_143c76220_33 *)sub_144fcdf30(a1);
            if (v2 != NULL) {
                return (v2->f0xb245_8 & 2) >> 1;
            }
        }
    }
    return 0;
}

struct class_14653cb50 *class_14653cb50::ctor(struct s_1404e9720_34 *a2)
{
    uint64_t v1, v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14653cb50_vtbl *)((void *)&g_14653cb50));
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 256)), a2);
    this->f0x148_32 = 0x3f800000;
    v1 = *(uint64_u *)&g_146df5b88;
    *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    this->f0x140_64 = 0x3f8000003f800000;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1a8;
    if ((*(uint8_t *)&g_14a955045 & 1) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955040, 0x10000000000);
    }
    if ((*(uint64_u *)&g_14a9550c0 & 0x10000000000) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550c0, 0x10000000000);
    }
    return this;
}

struct class_14653cb50 *class_14653cb50::vf4()
{
    struct s_143c76330_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14653cb50 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_14653cb50 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_14653cb50 *)(v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)this)) + 256)));
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_14653cb50::vf27(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 >= 0) {
        if (a2 == 2) {
            if (a3 == 1) {
                return 1;
            }
        } else {
            if (a2 == 1) {
                if (a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if (a3 == 1) {
                    sub_143c766a0(this);
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_143c765a0(this);
                return 0;
            }
            if (a2 != 0) {
                return 1;
            }
            if (a3 == 1) {
                sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_14653cb50::vf28()
{
    float v1;
    uint32_t v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = this->f0x140_f32;
    if (v1 > 0.0f) {
        this->f0x140_f32 = v1 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    }
    if (sub_143c764d0(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
        v2 = 1;
    } else {
        v2 = sub_143c76510(this) == 0;
    }
    return v2;
}

void *sub_143c764d0(uint32_t a1)
{
    struct s_143c764d0_32 *v1;
    void *v2;

    v1 = (struct s_143c764d0_32 *)sub_144dd7510(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (uint8_t)sub_1451a38f0(v1->f0x9c_32) != 0 ? (void *)v1 : NULL;
    }
    return v2;
}

uint64_t sub_143c76510(struct class_14653cb50 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_143c76510_32 *v3;

    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 256))) != 0) {
        v1 = a1->f0x128_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = v3->f0x30_32;
                v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                return (((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
            }
        }
    }
    return 0;
}

void sub_143c765a0(struct class_14653cb50 *a1)
{
    struct s_143c765a0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v11;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint128_t local_38;
    uint128_t local_28;

    sub_143c76720(a1, ((uint64_t)(&local_38)));
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            local_28 = local_38;
            ((struct class_14653c710 *)((struct class_14653c710 *)v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)a1)) + 256)), &local_28);
            a1->f0x148_32 = 0x3f800000;
            v11 = *(uint64_u *)&g_146df5b88;
            *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
            a1->f0x140_64 = 0x3f8000003f800000;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_143c766a0(struct class_14653cb50 *a1)
{
    sub_143c766d0(a1);
    if ((a1->f0xca_8 & 1) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2); return;
    }
    return;
}

void sub_143c766d0(struct class_14653cb50 *a1)
{
    struct s_143c766d0_32 *v1;
    uint128_t local_28;

    v1 = (struct s_143c766d0_32 *)a1->f0x20_64;
    if (((v1 == NULL) | (a1->f0x68_32 == 0)) == 0) {
        if ((v1->f0xd0_32 & 0x7ff) == 425) {
            sub_143c76720(a1, ((uint64_t)(&local_28)));
            *(uint128_t *)(((char *)((void *)v1)) + 256) = local_28;
        }
    }
    return;
}

void sub_143c76720(struct class_14653cb50 *a1, uint64_t a2)
{
    sub_144fa06b0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 256)), a2); return;
}

struct class_14653c710 *class_14653c710::ctor(struct s_1404e9720_34 *a2, void *a3)
{
    uint64_t v1, v2;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    this->vt = ((struct class_14653c710_vtbl *)((void *)&g_14653c710));
    *(uint128_t *)(((char *)((void *)this)) + 256) = *(uint128_t *)a3;
    this->f0x120_32 = 0;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 304)), a2);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x1a9;
    if ((*(uint8_t *)&g_14a955045 & 2) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955040, 0x20000000000);
    }
    if ((*(uint64_u *)&g_14a9550c0 & 0x20000000000) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550c0, 0x20000000000);
    }
    return this;
}

struct class_14653c710 *class_14653c710::vf4()
{
    struct s_143c767d0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_14653c710 *v10;
    uint128_t local_28;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_14653c710 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            local_28 = *(uint128_t *)(((char *)((void *)this)) + 256);
            ((struct class_14653c710 *)(v10))->ctor(((struct s_1404e9720_34 *)(((char *)((void *)this)) + 304)), &local_28);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int32_t class_14653c710::vf27(uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if ((uint32_t)a2 == 2) {
            if ((uint32_t)a3 == 1) {
                return 1;
            }
        } else {
            if ((uint32_t)a2 == 1) {
                if ((uint32_t)a3 == 2) {
                    v1 = 0;
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return v1;
                }
                if ((uint32_t)a3 == 1) {
                    sub_143c77110(this, a2, a3, a4);
                    return 0;
                }
                if ((uint32_t)a3 != 0) {
                    return 0;
                }
                sub_143c769f0(this);
                return 0;
            }
            if ((uint32_t)a2 != 0) {
                return 1;
            }
            if ((uint32_t)a3 == 1) {
                sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
                return 0;
            }
        }
    }
    if (((uint32_t)a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_14653c710::vf28()
{
    uint32_t v1;

    if (sub_143c764d0(*(uint32_u *)(this->f0x10_64 + 156)) == 0) {
        v1 = 1;
    } else {
        v1 = sub_143c76930(this) == 0;
    }
    return v1;
}

void *sub_143c76930(struct class_14653c710 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_143c76930_32 *v3;
    void *v6, *v7;
    uint8_t v8;

    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 304))) == 0) {
        return NULL;
    }
    v1 = a1->f0x158_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return NULL;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return NULL;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return NULL;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return NULL;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return NULL;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = *(uint8_t *)(((char *)(v7)) + 48);
    if (v8 == 2) {
        return v7;
    }
    if (v8 == 3) {
        v7 = (void *)sub_144dd7510(*(uint32_u *)(((char *)(v7)) + 156));
        if (v7 != NULL) {
            return v7;
        }
    }
    return NULL;
}

void sub_143c769f0(struct class_14653c710 *a1)
{
    struct s_143c769f0_33 *v1;
    struct s_143c769f0_34 *v2;
    struct s_143c769f0_35 *v3;
    uint128_t v4, v64, v65, v66, v67, v68;
    struct s_143c769f0_36 *v5;
    uint64_t v6, v7, v8, v9, v12, v15, v22, v24, v26, v31, v33, v35, v40, v42, v44, v49, v51, v53, v58,
        v60, v62, v70, v71, v72, v73, v76;
    bool v10, v27, v36, v45, v54, v63, v74;
    uint32_t v11, v19, v20, v21, v23, v25, v28, v29, v30, v32, v34, v37, v38, v39, v41, v43, v46, v47,
        v48, v50, v52, v55, v56, v57, v59, v61, v75;
    void *v13, *v14, *v77, *v78;
    struct s_141154e20_0 *v16;
    uint8_t v17;
    struct s_143c769f0_37 *v18;
    struct s_143c769f0_38 *v69;
    uint64_t local_1a0;
    uint8_t local_198[305];
    uint128_t local_58;
    uint128_t local_48;

    v1 = (struct s_143c769f0_33 *)sub_143c764d0(*(uint32_u *)(a1->f0x10_64 + 156));
    *(uint32_u *)&local_198[40] = 0;
    *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_198 = (void *)&g_146714218;
    *(uint128_t *)&local_198[48] = 0;
    *(uint32_u *)&local_198[64] = 0x104083;
    *(uint128_u *)&local_198[72] = 0;
    *(uint32_u *)&local_198[88] = 0;
    *(uint64_u *)&local_198[92] = 0xbf800000;
    *(uint8_t *)&local_198[100] = 0;
    *(v256_u *)&local_198[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[129] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_198[168] = 0;
    *(uint8_t *)&local_198[184] = 0;
    *(uint128_t *)&local_198[192] = 0;
    *(uint32_u *)&local_198[208] = 0;
    *(uint64_u *)&local_198[212] = 0x42700000;
    *(uint8_t *)&local_198[220] = 0;
    *(uint128_t *)&local_198[224] = 0;
    *(uint32_u *)&local_198[244] = 0;
    *(v256_u *)&local_198[273] = v256(0, 0, 0, 0);
    *(v256_u *)&local_198[256] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_198[92] = 0x40800000;
    *(uint32_u *)&local_198[212] = 0x42700000;
    *(uint32_u *)&local_198[240] = 0x1ffff;
    local_58 = 0;
    local_48 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_48, &local_58) == 0) {
        *(uint32_u *)&local_198[244] = 0;
    }
    *(uint128_t *)&local_198[272] = 0;
    *(uint128_t *)&local_198[128] = 0;
    sub_14126a770(((struct s_140fdecc0_1 *)(local_198)), ((struct s_1400016d0_33 *)(sub_143c76930(a1))));
    *(uint32_u *)&local_198[64] = 0x60000;
    *(uint32_u *)&local_198[92] = 0;
    v2 = (struct s_143c769f0_34 *)sub_145056860(v1->f0x9c_32);
    v3 = (struct s_143c769f0_35 *)v2->f0x18_64;
    if (v3 == NULL) {
        v4 = sub_1424e5ad0(((struct s_1424e5910_0 *)(((char *)((void *)v2)) + 16)));
    } else {
        ((__regs_t (*)(FD_ANYARGS))sub_1453816e0)(v2->f0x8c_f32 * v3->f0x9c_f32,   &v4);
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint32_u *)&local_198[212] = v4;
    v6 = v5->f0x20_64;
    for (;;) {
        if ((uint32_t)v6 == 0x1fffe) break;
        v7 = (uint64_t)(uint32_t)v6 << 2;
        v8 = (*(uint32_u *)(v5->f0x28_64 + v7) & 0x1ffff) | (v6 & 0xffffffff00000000);
        v9 = atomic_cas64((uint64_t)&v5->f0x20_64, v6, v8);
        v10 = v6 == v9;
        if (v6 == v9) {
            v11 = atomic_add32((uint64_t)&v5->f0x10_32, 1);
            v12 = v5->f0x28_64 + v7;
            *(uint32_u *)v12 = *(uint32_u *)v12 | v5->f0x30_32;
            v13 = (void *)v5->f0x0_64;
            if (v13 == NULL) break;
            v14 = ((char *)(v13)) + v5->f0x8_32 * (uint32_t)v6;
            if (v5->f0x18_64 != 0) {
                sub_14004c030(v5, v14);
            }
            ((struct class_1466b0ca0 *)((struct class_1466b0ca0 *)v14))->ctor(((struct s_140fdecc0_1 *)(local_198)), 0, 5, 0xbf800000);
            local_1a0 = 0;
            v15 = sub_1408a52a0(v1, &local_1a0);
            v16 = (struct s_141154e20_0 *)local_1a0;
            if (((uint8_t)v15 & (v16 != NULL)) != 0) {
                v17 = (uint8_t)sub_1450c99a0((uint32_t)((int32_t)(*(uint32_u *)(((char *)(v14)) + 208) << 21) >> 21));
                if (v17 <= 3) {
                    switch ((uint64_t)v17) {
                    case 0:
                        if ((uint8_t)sub_141154e20(v16, ((struct class_1466a9750 *)(v14))) != 0) goto L_b22;
                        sub_1449be5e0(((struct class_1466b0ca0 *)(v14)));
                        v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v19 = ((uint64_t)v14 - v18->f0x0_64) / v18->f0x8_32;
                        v20 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19;
                        v21 = v20 < 0xfffe0000 ? v20 + 0x20000 : (v19 & 0x1ffff) | 0x20000;
                        v22 = v18->f0x20_64;
                        v23 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
                        v24 = v21 & 0x1ffff;
                        v25 = v21 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v18->f0x28_64 + (v24 << 2)) = ((uint32_t)v22 & 0x1ffff) | v25;
                            v26 = atomic_cas64((uint64_t)&v18->f0x20_64, v22, ((v22 & 0xffffffff00000000) + 0x100000000) | v24);
                            v27 = v22 == v26;
                            v22 = v27 ? v22 : v26;
                            if (v27) goto L_b19;
                        }
                        break;
                    case 1:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafbd0)(v16, v14) != 0) goto L_b22;
                        sub_1449be5e0(((struct class_1466b0ca0 *)(v14)));
                        v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v28 = ((uint64_t)v14 - v18->f0x0_64) / v18->f0x8_32;
                        v29 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
                        v30 = v29 < 0xfffe0000 ? v29 + 0x20000 : (v28 & 0x1ffff) | 0x20000;
                        v31 = v18->f0x20_64;
                        v32 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
                        v33 = v30 & 0x1ffff;
                        v34 = v30 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v18->f0x28_64 + (v33 << 2)) = ((uint32_t)v31 & 0x1ffff) | v34;
                            v35 = atomic_cas64((uint64_t)&v18->f0x20_64, v31, ((v31 & 0xffffffff00000000) + 0x100000000) | v33);
                            v36 = v31 == v35;
                            v31 = v36 ? v31 : v35;
                            if (v36) goto L_b19;
                        }
                        break;
                    case 2:
                        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_145dafc30)(v16, v14) != 0) goto L_b22;
                        sub_1449be5e0(((struct class_1466b0ca0 *)(v14)));
                        v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v37 = ((uint64_t)v14 - v18->f0x0_64) / v18->f0x8_32;
                        v38 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
                        v39 = v38 < 0xfffe0000 ? v38 + 0x20000 : (v37 & 0x1ffff) | 0x20000;
                        v40 = v18->f0x20_64;
                        v41 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
                        v42 = v39 & 0x1ffff;
                        v43 = v39 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v18->f0x28_64 + (v42 << 2)) = ((uint32_t)v40 & 0x1ffff) | v43;
                            v44 = atomic_cas64((uint64_t)&v18->f0x20_64, v40, ((v40 & 0xffffffff00000000) + 0x100000000) | v42);
                            v45 = v40 == v44;
                            v40 = v45 ? v40 : v44;
                            if (v45) goto L_b19;
                        }
                        break;
                    case 3:
                        if ((uint8_t)sub_141157e30(v16, ((struct class_1466a9750 *)(v14))) != 0) goto L_b22;
                        sub_1449be5e0(((struct class_1466b0ca0 *)(v14)));
                        v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v46 = ((uint64_t)v14 - v18->f0x0_64) / v18->f0x8_32;
                        v47 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v46 << 2)) & 0xfffe0000) | v46;
                        v48 = v47 < 0xfffe0000 ? v47 + 0x20000 : (v46 & 0x1ffff) | 0x20000;
                        v49 = v18->f0x20_64;
                        v50 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
                        v51 = v48 & 0x1ffff;
                        v52 = v48 & 0xfffe0000;
                        for (;;) {
                            *(uint32_u *)(v18->f0x28_64 + (v51 << 2)) = ((uint32_t)v49 & 0x1ffff) | v52;
                            v53 = atomic_cas64((uint64_t)&v18->f0x20_64, v49, ((v49 & 0xffffffff00000000) + 0x100000000) | v51);
                            v54 = v49 == v53;
                            v49 = v54 ? v49 : v53;
                            if (v54) goto L_b19;
                        }
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
            sub_1449be5e0(((struct class_1466b0ca0 *)(v14)));
            v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v55 = ((uint64_t)v14 - v18->f0x0_64) / v18->f0x8_32;
            v56 = (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v55 << 2)) & 0xfffe0000) | v55;
            v57 = v56 < 0xfffe0000 ? v56 + 0x20000 : (v55 & 0x1ffff) | 0x20000;
            v58 = v18->f0x20_64;
            v59 = atomic_add32((uint64_t)&v18->f0x10_32, 0xffffffff);
            v60 = v57 & 0x1ffff;
            v61 = v57 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v18->f0x28_64 + (v60 << 2)) = ((uint32_t)v58 & 0x1ffff) | v61;
                v62 = atomic_cas64((uint64_t)&v18->f0x20_64, v58, ((v58 & 0xffffffff00000000) + 0x100000000) | v60);
                v63 = v58 == v62;
                if (v58 != v62) {
                    v58 = v63 ? v58 : v62;
                } else {
                    break;
                }
            }
        L_b19:
            if (v18->f0x18_64 != 0) {
                sub_140189080(v18, v14);
            }
        L_b22:
            v64 = *(uint128_t *)(((char *)(sub_143c76930(a1))) + 80);
            v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
            v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
            v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
            v68 = rsqrtps(v67);
            *(uint128_t *)(((char *)((void *)a1)) + 272) = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v64);
            v69 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v70 = v69->f0x20_64;
            for (;;) {
                if ((uint32_t)v70 == 0x1fffe) break;
                v71 = (uint64_t)(uint32_t)v70 << 2;
                v72 = (*(uint32_u *)(v69->f0x28_64 + v71) & 0x1ffff) | (v70 & 0xffffffff00000000);
                v73 = atomic_cas64((uint64_t)&v69->f0x20_64, v70, v72);
                v74 = v70 == v73;
                if (v70 == v73) {
                    v75 = atomic_add32((uint64_t)&v69->f0x10_32, 1);
                    v76 = v69->f0x28_64 + v71;
                    *(uint32_u *)v76 = *(uint32_u *)v76 | v69->f0x30_32;
                    v77 = (void *)v69->f0x0_64;
                    if (v77 == NULL) break;
                    v78 = ((char *)(v77)) + v69->f0x8_32 * (uint32_t)v70;
                    if (v69->f0x18_64 != 0) {
                        sub_14004c030(v69, v78);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v78))->ctor(v1, 2, 0);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v78)), 0); return;
                }
                v70 = v74 ? v70 : v73;
            }
            __trap("bp");
        }
        v6 = v10 ? v6 : v9;
    }
    __trap("bp");
}

void sub_143c77110(struct class_14653c710 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_143c77110_33 *v1;

    v1 = (struct s_143c77110_33 *)sub_143c764d0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL && ((uint32_t)a1->f0xca_16 & 1) == 0) {
        if ((uint8_t)sub_140c3d4e0(v1->f0x9c_32, 512, 0, (a4 & 0xffffffffffffff00) | 1) == 0) {
            sub_143c77170(a1); return;
        }
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    sub_143c77170(a1); return;
}

void sub_143c77170(struct class_14653c710 *a1)
{
    struct s_143c77170_34 *v1;
    struct s_143c77170_35 *v2;
    struct s_143c77170_36 *v3;
    uint128_t v4, v5, v6, v8, v9, v10, v14;
    uint32_t v7;
    float v11, v12, v13;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_143c77170_34 *)sub_143c764d0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143c77170_35 *)sub_144fe39f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_143c77170_36 *)sub_1451a56d0(((struct class_146628a10 *)(v2->f0x78_64)));
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0xd0_32 & 0x7ff) == 512) {
        sub_143c77350(a1, &local_58);
        sub_1452fe1d0(v3, &local_68);
        v4 = local_58;
        v5 = local_68;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = (uint128_t)as_u32(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768) * 5.0f);
        local_78 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmuladd32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0), v_fsub32x4(v4, v5), v5), u128(0xc7000000c4d48000, 0xc7000000c7000000)), u128(0x470000004528c000, 0x4700000047000000));
        sub_1452fe170(v3, &local_78);
        v7 = *(uint32_u *)(((char *)(sub_143c76930(a1))) + 156);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v7))), &local_88);
        v8 = local_88;
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
        v12 = as_f32(rsqrtss(as_u32(v11)));
        v13 = *(float_u *)&g_1492dcd8c;
        v3->f0x27c_f32 = f32_fma(f32_min_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v11) & as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11)) * 0.06666667f, 1.0f), *(float_u *)&g_1492dcd90 - v13, v13);
        ((void (*)(FD_ANYARGS))sub_143c77440)(*(uint32_u *)(a1->f0x10_64 + 156),   &v14);
        sub_1453e5ef0(v3, v14);
    }
    return;
}

void sub_143c77350(struct class_14653c710 *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v8, v9, v10;
    float v5, v6, v7;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = *(uint128_t *)(((char *)(sub_143c76930(a1))) + 112);
    sub_144dc3790(&local_48, &local_68);
    local_58 = *(uint128_t *)(((char *)(sub_143c764d0(*(uint32_u *)(a1->f0x10_64 + 156)))) + 112);
    sub_144dc3790(&local_58, &local_38);
    v1 = local_38;
    v2 = v_fsub32x4(local_68, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = *(float_u *)&g_1492dcd88;
    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    if (!(v5 * v5 > v6)) {
        v7 = f32_sqrt(v6);
        v8 = v_shuffle32x4((uint128_t)as_u32(v7), (uint128_t)as_u32(v7), 0, 0, 0, 0);
        v9 = rcpps(v8);
        v10 = (uint128_t)as_u32(v7 - v5);
        *(uint128_t *)a2 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v9, v8, u128(0xbf800000bf800000, 0xbf800000bf800000))), v9, v9), v_fmul32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v2), v1);
    } else {
        *(uint128_t *)a2 = local_68;
    }
    return;
}

void sub_143c77440(uint32_t a1)
{
    uint32_t v1;
    struct s_143c77440_33 *v2;
    struct s_143c77440_34 *v3;

    v1 = *(uint32_u *)(((char *)(sub_143c764d0(a1))) + 156);
    v2 = (struct s_143c77440_33 *)sub_145056860(v1);
    v3 = (struct s_143c77440_34 *)v2->f0x18_64;
    if (v3 == NULL) {
        sub_1424e5ad0(((struct s_1424e5910_0 *)(((char *)((void *)v2)) + 16))); return;
    }
    sub_1453816e0(v2->f0x8c_f32 * v3->f0x9c_f32); return;
}

int32_t sub_143c77490(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v4, v6;
    struct s_143c77490_32 *v2;
    void *v3;
    uint32_t v5;
    struct s_143c77490_33 *v7;
    struct s_143c77490_34 *v8;

    v1 = ((uint64_t)(sub_14041e240(a1)));
    v2 = (struct s_143c77490_32 *)sub_144eb3780(a2);
    if (((v2 == NULL) | (v1 == 0)) != 0) {
        return 0;
    }
    v3 = ((char *)((void *)v2)) + 64;
    v4 = sub_144db6280(v2->f0x8_64);
    v5 = 0;
    v6 = 0;
    for (;;) {
        v6 = (v6 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v4 != v5);
        if ((uint32_t)v4 == v5) break;
        v7 = (struct s_143c77490_33 *)sub_144db6390(v3, v5);
        if (v7 == NULL) goto continue_143c7750f;
        v8 = (struct s_143c77490_34 *)sub_1451e6790(v7->f0x9c_32);
        if (v8 != NULL) {
            if ((uint8_t)sub_1403d1e90(((struct s_140327dc0_0 *)(v8->f0x10_64)), ((void *)(v1))) != 0) break;
        }
    continue_143c7750f:
        v5 = v5 + 1;
    }
    return v6;
}

int8_t sub_143c77530(struct s_143c77530_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint8_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = sub_144dd7510(a1->f0x9c_32);
    v2 = ((uint64_t)(sub_1417703c0(a1, a2, 1)));
    if (((v1 == 0) | (v2 == 0)) != 0) {
        v3 = 0;
    } else {
        local_48 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_48, &local_28);
        local_58 = *(uint128_t *)(v2 + 112);
        sub_144dc3790(&local_58, &local_38);
        v4 = *(uint128_t *)(v2 + 80);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = rsqrtps(v7);
        v9 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fsub32x4(local_28, local_38), v4), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8)), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v3 = (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
    }
    return v3;
}

int8_t sub_143c77620(struct s_143c77620_0 *a1, uint32_t a2)
{
    struct s_143c77620_32 *v1;
    uint64_t v2;
    uint8_t v3;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16, v17, v18;
    float v15, v19, v20;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_143c77620_32 *)sub_144dd7510(a1->f0x9c_32);
    v2 = ((uint64_t)(sub_1417703c0(a1, a2, 1)));
    if (v1 == NULL || v2 != 0) {
        v3 = 0;
    } else {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_98);
        v4 = local_98;
        v5 = v_fmul32x4(v4, v4);
        v6 = (uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
        v8 = rsqrtps(v7);
        v9 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v7);
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(*(uint32_u *)156))), &local_98);
        v10 = local_98;
        v11 = v_fmul32x4(v10, v10);
        v12 = (uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        v14 = rsqrtps(v13);
        v15 = as_f32((uint32_t)v_fsub32x4(v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13), v9));
        if (0.0f >= v15) {
            v3 = 0;
        } else {
            local_78 = *(uint128_t *)112;
            sub_144dc3790(&local_78, &local_58);
            local_88 = *(uint128_t *)(((char *)((void *)v1)) + 112);
            sub_144dc3790(&local_88, &local_68);
            v16 = v_fsub32x4(local_68, local_58);
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            v20 = as_f32(rsqrtss(as_u32(v19)));
            v3 = 1.0f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v19), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19), 0, 32))) / v15;
        }
    }
    return v3;
}
