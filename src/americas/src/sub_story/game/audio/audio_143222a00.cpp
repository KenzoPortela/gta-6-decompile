#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143222a00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_14031ef90.h"
#include "americas/src/sub_story/game/stats/stats_14034fbf0.h"
#include "americas/src/sub_story/game/stats/stats_140350610.h"
#include "americas/src/sub_story/game/stats/stats_1404f4bb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb100.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cb220.h"
#include "americas/src/sub_story/game/scene/scene_140737800.h"
#include "americas/src/sub_story/game/audio/audio_140737990.h"
#include "americas/src/sub_story/game/renderer/renderer_1407379f0.h"
#include "americas/src/sub_story/game/scene/scene_140739230.h"
#include "americas/src/sub_story/game/audio/audio_140799480.h"
#include "americas/src/sub_story/game/audio/audio_1407d3570.h"
#include "americas/src/sub_story/game/streaming/streaming_140831430.h"
#include "americas/src/sub_story/game/audio/audio_140885a80.h"
#include "americas/src/sub_story/game/system/system_140b17100.h"
#include "americas/src/sub_story/game/audio/audio_140c37600.h"
#include "americas/src/sub_story/game/stats/stats_140d9a400.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4dbe0.h"
#include "americas/src/sub_story/game/system/system_140f318e0.h"
#include "americas/src/sub_story/game/audio/audio_140fbcf70.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ae800.h"
#include "americas/src/sub_story/game/peds/peds_141b3a9e0.h"
#include "americas/src/sub_story/game/camera/camera_141c80690.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce9860.h"
#include "americas/src/sub_story/game/audio/audio_141ce9980.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbbdc0.h"
#include "americas/src/sub_story/game/camera/camera_143219310.h"
#include "americas/src/sub_story/game/stats/stats_143ddc320.h"
#include "americas/src/sub_story/game/stats/stats_143ddc340.h"
#include "americas/src/sub_story/game/camera/camera_144161180.h"
#include "americas/src/sub_story/game/camera/camera_144164f20.h"
#include "americas/src/sub_story/game/audio/audio_144b913e0.h"
#include "americas/src/sub_story/game/audio/audio_144b917b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/physics/physics_144e74ba0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450ea1c0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/peds/peds_145162240.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/scene/scene_1453af8b0.h"
#include "americas/src/sub_story/game/script/script_1453d4780.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f50.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/peds/peds_1454a6dc0.h"
#include "americas/src/sub_story/game/weapons/weapons_1454a7930.h"
#include "americas/src/sub_story/game/audio/audio_145720c90.h"
#include "americas/src/sub_story/game/renderer/renderer_145770e60.h"
#include "americas/src/sub_story/game/network/network_145858710.h"
#include "americas/src/sub_story/game/network/network_145b77da0.h"

void sub_143222a00(struct s_143222a00_0 *a1, struct s_143222a00_1 *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20,
        v21, v22, v23, v24;

    if (a2 != NULL) {
        sub_1453af8b0(((struct class_1465ad8c0 *)(((char *)((void *)a1)) + 32)), ((struct class_1465ad8c0 *)((a2->f0x29c_8 & 2) != 0 ? (uint64_t)a2 + 208 : (uint64_t)a2 + 32)));
        v1 = *(uint128_t *)&a1->f0x20_32;
        v2 = *(uint128_t *)(((char *)((void *)a1)) + 48);
        v3 = *(uint128_t *)(((char *)((void *)a1)) + 64);
        v4 = v_shuffle32x4(v3, v_shuffle32x4(v1, v2, 0, 5, 2, 3), 4, 5, 2, 3);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 2, 0, 5, 6), v_shuffle32x4(v4, v4, 1, 2, 4, 5));
        v6 = v_fadd32x4(v5, v_shuffle32x4(v4, v4, 0, 1, 6, 4));
        v7 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v4, v5), v6, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v8 = rsqrtps(v7);
        v9 = v_shuffle32x4(v_shuffle32x4(v2, v3, 4, 5, 2, 3), v1, 2, 0, 5, 4);
        v10 = v_shuffle32x4(v_shuffle32x4(v1, v2, 4, 5, 2, 3), v3, 0, 5, 2, 3);
        v11 = v_shuffle32x4(v10, v10, 1, 2, 4, 4);
        v12 = v_fadd32x4(v9, v11);
        v13 = v_fsub32x4(v9, v11);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v15 = a1->f0x48_32;
        v16 = v_shuffle32x4(v15, v15, 0, 0, 0, 0);
        v17 = v_shuffle32x4(v12, v13, 4, 1, 2, 3);
        v18 = v_shuffle32x4(v12, v13, 0, 5, 2, 3);
        v19 = (uint32_t)v14;
        v20 = a1->f0x20_32;
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = a1->f0x34_32;
        v23 = v_shuffle32x4(v22, v22, 0, 0, 0, 0);
        v24 = (uint32_t)v_fcmp_olt32x4(0, v6);
        *(uint128_t *)(((char *)((void *)a1)) + 3104) = v_select32x4(v_shuffle32x4(v24, v24, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v14, v14, 3, 3, 7, 7), v_shuffle32x4(v13, v7, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v21, v16) & v_fcmp_olt32x4(v23, v16), v_fmul32x4(v_shuffle32x4(v14, v14, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v12, v13, 1, 0, 6, 6), v7, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v21, v23), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v18, v18, 1, 2), v7, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v19, v19, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v17, v17, 0, 2, 5, 4), v7, 4, 1, 2, 3)))));
        a1->f0x90_64 = a2->f0x140_64;
        a1->f0x98_32 = a2->f0x148_32;
        a1->f0xc6c_8 = a1->f0xc6c_8 | 1;
    }
    return;
}

struct class_1463d96d0 *class_1463d96d0::ctor(struct s_141c80690_1 *a2)
{
    ((struct class_1465b60b0 *)((struct class_1465b60b0 *)this))->ctor(a2);
    this->vt = ((struct class_1463d96d0_vtbl *)((void *)&g_1463d96d0));
    this->f0x6f00_64 = (uint64_t)a2;
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)this)) + 0x6f50) = *(uint128_t *)&g_1498c13b0;
    this->f0x6f70_8 = 0;
    return this;
}

struct class_1463d96d0 *class_1463d96d0::deleting_dtor(uint32_t a2)
{
    struct s_143222c10_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    sub_143223740(this);
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149a631f0));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int8_t class_1463d96d0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    v1 = 1;
    if (a2 != 0x12fb39d9 && a2 != 0x1f13c983) {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0xfe12ce88);
    }
    return v1;
}

void *class_1463d96d0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x12fb39d9;
    return a2;
}

void *sub_143222d20(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1f13c983;
    return a2;
}

uint128_t class_1463d96d0::vf22()
{
    uint128_t v1;

    v1 = *(uint128_t *)(((char *)((void *)this)) + 4704);
    *(uint128_t *)(((char *)((void *)this)) + 0x6f60) = v1;
    return v1;
}

uint128_t class_1463d96d0::vf32()
{
    struct class_1463d96d0 *self = this;
    void *v1, *v11, *v41, *v54, *v59, *v60, *v62, *v101, *v102;
    uint8_t v2, v3, v29;
    uint128_t v4, v5, v6, v7, v8, v9, v10, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v30, v31, v32, v33, v34, v42, v44, v46, v47, v48, v49, v50, v51, v63,
        v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82,
        v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v103,
        v106;
    float v35, v36, v37, v38, v39, v40, v43, v45, v104, v105;
    uint64_t v52, v55, v56, v58;
    uint32_t v53, v57;
    struct s_1450caf90_0 *v61;
    uint32_t local_13c;
    uint128_t local_138;
    uint8_t local_128[80];
    uint8_t local_d8[48];

    v1 = ((char *)((void *)self)) + 408;
    sub_1451245b0(v1, 2);
    local_138 = *(uint128_t *)(((char *)((void *)self)) + 0x3b50);
    *(v256_u *)&self->f0x6f08_64 = *(v256_u *)&self->f0x6f28_64;
    *(v256_u *)&local_d8[16] = *(v256_u *)&self->f0x6f08_64;
    if (__builtin_expect(!!(*(uint32_u *)self->f0x308_64 == 0), 1)) {
        self->f0x6f70_8 = 0;
    } else if (((uint32_t)self->f0x2f8_16 & 0x40) != 0) {
        self->f0x6f70_8 = 0;
    } else {
        v2 = self->f0xc4_16;
        if ((v2 & 4) != 0) {
            self->f0x6f70_8 = 0;
        } else {
            self->f0x6f70_8 = 0;
            if ((v2 & 8) == 0) {
                v3 = self->f0x6d7c_8 & 1;
                self->f0x6f70_8 = v3;
                if (v3 != 0) {
                    self->f0x6f14_32 = *(uint32_u *)(self->f0x3cd8_64 + 4340);
                    sub_1453e9f50();
                    *(uint128_t *)(((char *)((void *)self)) + 0x6f50) = *(uint128_t *)&g_1498c13b0;
                    v4 = *(uint128_t *)(((char *)((void *)self)) + 0x35b0);
                    v5 = *(uint32_u *)(self->f0x3cd8_64 + 4340);
                    v6 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0)), *(uint128_u *)(((char *)((void *)self)) + 0x2f40), v4);
                    *(uint128_t *)&local_128[16] = v4;
                    v7 = v_shuffle32x4(v6, *(uint128_u *)&local_128[16], 0, 1, 2, 7);
                    v8 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v9 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v8), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v8, v8), v7));
                    v10 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v9));
                    local_138 = v_shuffle32x4(v_shuffle32x4(v7, v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), v7), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v7), 0, 1, 2, 7);
                    goto L_143222f09;
                }
                v11 = ((char *)((void *)self)) + 0x6f50;
                sub_1453e9f50();
                v12 = *(uint128_t *)&g_1498c13b0;
                v13 = *(uint128_t *)v11;
                if (((uint8_t)((v_eq32x4(v12, v13) ^ v_eq32x4(__clobbered_xmm3, __clobbered_xmm3)) >> 96) & 1) == 0) {
                    if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(v13, v12)) & 7) == 7) goto L_b24;
                }
                if (self->vt->vf4(self)   != 0) {
                    v14 = local_138;
                    v15 = *(uint128_t *)v11;
                    local_13c = 0x3f800000;
                    v16 = *(uint32_u *)self->f0x5ec0_64;
                    v17 = v_shuffle32x4(v16, v16, 0, 0, 0, 0);
                    *(uint128_t *)&local_128[64] = v15;
                    v18 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v14, v14, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v19 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v18, v18, 1, 3), v14);
                    v20 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v15, v15, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                    v21 = v_fadd32x4(v19, v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v20, v20, 1, 3), v_fneg32x4(v15)));
                    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
                    v24 = v_shuffle32x4(v_fmuladd32x4(v21, v_fmul32x4(v17, rsqrtps(v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)))), v15), *(uint128_u *)&local_128[64], 0, 1, 2, 7);
                    v25 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v26 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v25), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v25, v25);
                    v27 = v_fround_rtz32x4(v_fmul32x4(v26, v24));
                    v28 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v27));
                    *(uint128_t *)local_128 = v_shuffle32x4(v_shuffle32x4(v24, v_fmuladd32x4(v_fneg32x4(v27), u128(0x4200000042000000, 0x4200000042000000), v24), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v28, v28, 0, 0, 0, 0), v24), 0, 1, 2, 7);
                    v29 = (uint8_t)sub_144b913e0(local_128, &local_138, self->vt->vf4(self), v17, ((uint64_t)(&local_13c)));
                    self->f0x6f70_8 = v29;
                    if (v29 != 0) {
                        *(v256_u *)&self->f0x6f08_64 = *(v256_u *)&local_d8[16];
                        v30 = *(uint128_t *)v11;
                        v31 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v30, v30, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                        v32 = v_fsub32x4(v_fmuladd32x4(v_shuffle64x2(v31, v31, 1, 3), 0x4200000042000000, v30), v19);
                        v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
                        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
                        v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
                        v36 = as_f32(rsqrtss(as_u32(v35)));
                        v37 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v35), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v36 * v36 * v35, -0.5f, 0.5f), v36, v36) * v35), 0, 32)));
                        if (v37 > 1e-6f) {
                            v38 = v37 * as_f32(local_13c);
                            v39 = *(float_u *)self->f0x5ec0_64;
                            if (v38 > v39) {
                                v40 = (v38 + -1e-6f - v39) / v37;
                                v41 = ((char *)((void *)self)) + 0x6f60;
                                v42 = *(uint128_t *)v41;
                                v43 = as_f32((uint32_t)~(int32_t)-(int32_t)(v40 < 0.0f) & as_u32(f32_min_x86(1.0f, v40)));
                                v44 = v_shuffle32x4((uint128_t)as_u32(v43), (uint128_t)as_u32(v43), 0, 0, 0, 0);
                                *(uint128_t *)v41 = v_fmuladd32x4(v44, v_fsub32x4(*(uint128_t *)(((char *)((void *)self)) + 4704), v42), v42);
                                v45 = self->f0x6f14_f32;
                                self->f0x6f14_f32 = f32_fma(v43, self->f0x6f34_f32 - v45, v45);
                                v46 = self->f0x6f08_64;
                                self->f0x6f08_64 = v_fmuladd32x4(v44, v_fsub32x4((uint128_t)self->f0x6f28_64, v46), v46);
                                *(uint128_t *)&local_128[48] = v_sub16x8(v14, v30);
                                v47 = v_shuffle32x4(v_fsub32x4(v14, v30), *(uint128_u *)&local_128[48], 0, 1, 2, 7);
                                *(uint128_t *)&local_128[32] = v30;
                                v48 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v47, v47, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                v49 = v_shuffle32x4(v_fmuladd32x4(v44, v_fmuladd32x4(v_shuffle64x2(v48, v48, 1, 3), 0x4200000042000000, v47), v30), *(uint128_u *)&local_128[32], 0, 1, 2, 7);
                                v50 = v_fround_rtz32x4(v_fmul32x4(v26, v49));
                                v51 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v50));
                                *(uint128_t *)v11 = v_shuffle32x4(v_shuffle32x4(v49, v_fmuladd32x4(v50, u128(0xc2000000c2000000, 0xc2000000c2000000), v49), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v49), 0, 1, 2, 7);
                            }
                        }
                        *(uint128_t *)local_d8 = *(uint128_t *)(((char *)((void *)self)) + 0x6f60);
                        sub_145720c90(((struct class_1465b8c00 *)(((char *)((void *)self)) + 4688)), local_d8);
                        sub_1451245b0(v1, 1);
                        sub_1451245b0(v1, 2);
                        local_138 = *(uint128_t *)v11;
                    }
                }
            L_b24:
                *(uint128_t *)local_128 = 0;
                *(uint128_t *)v11 = local_138;
                v52 = self->vt->vf4(self);
                sub_144b917b0(&local_138, *(uint32_u *)(self->f0x6f00_64 + 1056), v52, ((struct s_140003fc0_0 *)(local_128)));
                v53 = *(uint32_u *)&local_128[4];
                if (v53 != 0) {
                    v54 = *(ptr_u *)&local_128[8];
                    v55 = (uint64_t)v53 << 4;
                    v56 = 0;
                    do {
                        v57 = self->f0x6d6c_32;
                        if (v57 != self->f0x6d68_32) {
                            v58 = v57;
                        } else {
                            sub_143223690(((struct s_140003fc0_0 *)(((char *)((void *)self)) + 0x6d68)), (v57 < 2 ? 1 : v57 >> 1) + v57);
                            v58 = self->f0x6d6c_32;
                        }
                        v59 = (void *)self->f0x6d70_64;
                        self->f0x6d6c_32 = v58 + 1;
                        if (v59 == NULL) goto continue_b32;
                        v60 = ((char *)(v54)) + v56;
                        v61 = ((struct s_1400016d0_33 *)(*(ptr_u *)v60));
                        v62 = ((char *)(v59)) + ((uint64_t)(uint32_t)v58 << 4);
                        *(ptr_u *)v62 = v61;
                        if (v61 != NULL) {
                            sub_1450caf90(v61, v62);
                        }
                        *(uint8_t *)(((char *)(v62)) + 8) = *(uint8_t *)(((char *)(v60)) + 8);
                    continue_b32:
                        v56 = v56 + 16;
                    } while (v55 != v56);
                }
                sub_145772b50(((struct s_140003fc0_0 *)(local_128)));
                goto L_143222f09;
            }
        }
    }
    sub_1453e9f50();
    *(uint128_t *)(((char *)((void *)self)) + 0x6f50) = *(uint128_t *)&g_1498c13b0;
L_143222f09:
    *(uint128_t *)(((char *)((void *)self)) + 80) = local_138;
    v63 = *(uint128_t *)(((char *)((void *)self)) + 0x5980);
    v64 = *(uint128_t *)(((char *)((void *)self)) + 0x4310);
    v65 = v_shuffle32x4(v_fmul32x4(v63, v63), 0, 0, 1, 2, 7);
    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
    v68 = rsqrtps(v67);
    v69 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v63);
    v70 = v_shuffle32x4(v69, v69, 2, 0, 5, 7);
    v71 = v_shuffle32x4(v69, v69, 1, 2, 4, 7);
    v72 = v_fmuladd32x4(v_fneg32x4(v71), v_shuffle32x4(v64, v64, 2, 0, 5, 7), v_fmul32x4(v70, v_shuffle32x4(v64, v64, 1, 2, 4, 7)));
    v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
    v76 = rsqrtps(v75);
    v77 = v_fmul32x4(v72, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76));
    v78 = v_fmuladd32x4(v_fneg32x4(v70), v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7), v71));
    v79 = v_shuffle32x4(v_fmul32x4(v69, v69), 0, 0, 1, 2, 7);
    v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
    v81 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
    v82 = v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7));
    v83 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
    v84 = v_fadd32x4(v_shuffle32x4(v82, v82, 0, 2, 4, 6), v_shuffle32x4(v82, v82, 1, 3, 5, 7));
    v85 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
    v88 = rsqrtps(v87);
    v89 = rsqrtps(v84);
    v90 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v88, v88), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v88, v88), v77);
    v91 = rsqrtps(v83);
    v92 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v89, v89), v84), u128(0x3f0000003f000000, 0x3f0000003f000000)), v89, v89), v78);
    v93 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v91, v91), v83), u128(0x3f0000003f000000, 0x3f0000003f000000)), v91, v91), v69);
    v94 = v_shuffle32x4(v_fmul32x4(v92, v93), 0, 0, 1, 2, 7);
    v95 = v_shuffle32x4(v_fmul32x4(v90, v93), 0, 0, 1, 2, 7);
    v96 = v_shuffle32x4(v_fmul32x4(v92, v90), 0, 0, 1, 2, 7);
    v97 = v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7));
    v98 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
    v99 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
    v100 = v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
    if ((~(v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v100), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a)) & v_fcmp_ole32x4(v_fmax_x86_32x4(v_fadd32x4(v87, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fmax_x86_32x4(v_fadd32x4(v84, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), v_fadd32x4(v83, u128(0xbf800000bf800000, 0xbf800000bf800000)) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))), u128(0x3c23d70a3c23d70a, 0x3c23d70a3c23d70a))) & v_eq32x4(v100, v100)) == 0) {
        if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v77 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v69 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) == 0) {
            *(uint128_t *)(((char *)((void *)self)) + 32) = v77;
            v101 = ((char *)((void *)self)) + 48;
            *(uint128_t *)v101 = v_shuffle32x4(v78, *(uint128_u *)v101, 0, 1, 2, 7);
            v102 = ((char *)((void *)self)) + 64;
            *(uint128_t *)v102 = v_shuffle32x4(v69, *(uint128_u *)v102, 0, 1, 2, 7);
        }
    }
    v103 = sub_140fbcf70(self->f0x4970_32);
    if (!(as_f32((uint32_t)v103) >= 1.0f) || !(130.0f >= as_f32((uint32_t)v103))) {
        v104 = as_f32((uint32_t)v_select32x4(insert128(v103, (uint32_t)-(int32_t)(as_f32((uint32_t)v103) < 1.0f), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x43020000, as_u32(f32_min_x86(130.0f, as_f32((uint32_t)v103))), 0, 32)));
    } else {
        v104 = as_f32((uint32_t)v103);
    }
    self->f0x70_f32 = v104;
    self->f0x74_32 = 0x3d4ccccd;
    v105 = self->f0x59a8_f32;
    v106 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v105), (uint128_t)as_u32(v105), u128(0x3f8000003f800000, 0x3f8000003f800000));
    self->f0x7c_32 = v106;
    return v106;
}

void sub_143223690(struct s_143223690_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v10;
    uint32_t v2;
    void *v3, *v6, *v7;
    struct s_1450caf90_0 *v8;
    struct s_1450cb0e0_0 *v9;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 4);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 4;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 == NULL) goto continue_b6;
            v7 = ((char *)(v3)) + v5;
            v8 = ((struct s_1400016d0_33 *)(*(ptr_u *)v7));
            *(ptr_u *)v6 = v8;
            if (v8 != NULL) {
                sub_1450caf90(v8, v6);
            }
            *(uint8_t *)(((char *)(v6)) + 8) = *(uint8_t *)(((char *)(v7)) + 8);
        continue_b6:
            v5 = v5 + 16;
        } while (v4 != v5);
        do {
            v9 = ((struct s_1400016d0_33 *)(*(ptr_u *)v3));
            if (v9 != NULL) {
                sub_1450cb0e0(v9, v3);
            }
            *(uint64_u *)v3 = 0;
            v3 = ((char *)(v3)) + 16;
            v4 = v4 - 16;
        } while (v4 != 0);
    }
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}

void sub_143223740(struct class_1463d96d0 *a1)
{
    ((struct class_1465b60b0 *)((struct class_1465b60b0 *)a1))->dtor(); return;
}

struct class_1463d97e0 *class_1463d97e0::deleting_dtor(uint32_t a2)
{
    sub_143225280(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

int8_t class_1463d97e0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0x71b8d27b) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x3c6946aa) | (a2 == 0x6bfb7fb2);
    }
    return v1;
}

void *class_1463d97e0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x71b8d27b;
    return a2;
}

float sub_1432237b0(struct class_1463d97e0 *a1, struct s_1432237b0_1 *a2)
{
    uint32_t v1;

    a1->f0x390_64 = a2->f0x0_64;
    v1 = a2->f0xc_32;
    a1->f0x39c_32 = v1;
    a1->f0x414_32 = 0;
    a1->f0x424_64 = 0;
    return as_f32(v1);
}

int8_t sub_1432237e0(struct s_1432237e0_0 *a1, struct s_1432237e0_1 *a2)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9;

    if (a1->f0x424_32 == 0) {
        a1->f0x414_32 = 0;
        *(uint128_u *)a2 = *(uint128_t *)&a1->f0x390_32;
        a2->f0x10_64 = a1->f0x3a0_64;
        a2->f0x18_32 = a1->f0x3a8_32;
        v1 = a1->f0x3ac_f32;
    } else {
        v2 = a1->f0x398_f32;
        v3 = a1->f0x414_f32;
        a2->f0x8_f32 = f32_fma(v3, a1->f0x3b8_f32 - v2, v2);
        v4 = a1->f0x39c_f32;
        a2->f0xc_f32 = f32_fma(v3, a1->f0x3bc_f32 - v4, v4);
        v5 = a1->f0x3a0_f32;
        a2->f0x10_f32 = f32_fma(v3, a1->f0x3c0_f32 - v5, v5);
        v6 = a1->f0x3a4_f32;
        a2->f0x14_f32 = f32_fma(v3, a1->f0x3c4_f32 - v6, v6);
        v7 = a1->f0x390_f32;
        a2->f0x0_f32 = f32_fma(v3, a1->f0x3b0_f32 - v7, v7);
        v8 = a1->f0x394_f32;
        a2->f0x4_f32 = f32_fma(v3, a1->f0x3b4_f32 - v8, v8);
        v9 = a1->f0x3ac_f32;
        v1 = f32_fma(v3, a1->f0x3cc_f32 - v9, v9);
    }
    a2->f0x1c_f32 = v1;
    return (a1->f0x435_8 & 8) >> 3;
}

uint64_t sub_143223910(struct class_1463d97e0 *a1)
{
    uint64_t rbx;
    uint64_t rax;
    uint8_t v1, v2, v5, v6, v7, v10, v13, v16, v19, v20, v23, v27, v30, v31, v33, v34, v48, v52, v53,
        v54, v55;
    uint64_t v3, v9, v12, v15, v18, v21, v22, v25, v32, v51;
    void *v4, *v8, *v11, *v14, *v17, *v24, *v26, *v28, *v35, *v38, *v50;
    struct s_143223910_37 *v29;
    struct s_143223910_39 *v36;
    bool v37;
    uint128_t v39, v40, v41, v42, v43, v44, v56;
    float v45, v46;
    int32_t v47, v49;
    uint8_t local_78[12];

    v1 = a1->f0x434_8;
    a1->f0x434_8 = (v1 & 0xfb) | ((uint8_t)(((rax & 0xffffffffffffff00) | v1) << 1) & 4);
    sub_1407d3570(a1);
    v2 = a1->f0x434_8;
    v3 = sub_140005970((uint32_t)((rbx & 0xffffffffffffff00) | v2));
    if ((uint8_t)v3 == 0) {
        a1->f0x434_8 = v2 & 0xfd;
        a1->f0x436_8 = a1->f0x436_8 & 0xfd;
    } else {
        sub_1432251b0(a1);
        v4 = (void *)sub_1450ea1c0();
        if (v4 == NULL) {
            v5 = a1->f0x434_8 & 0x1f;
            v6 = 0;
            v7 = 1;
        } else {
            v3 = VCALL(v4, 1)(v4, 0x71b8d27b);
            if ((uint8_t)v3 != 0) {
                return v3;
            }
            v8 = (void *)sub_1450ea1c0();
            v9 = VCALL(v8, 1)(v8, 0xd4d361d2);
            v10 = (a1->f0x434_8 & 0x7f) | ((uint8_t)v9 << 7);
            a1->f0x434_8 = v10;
            v11 = (void *)((void * (*)(FD_ANYARGS))sub_1450ea1c0)(v10);
            v12 = VCALL(v11, 1)(v11, 0x3a15a7c6);
            v13 = (a1->f0x434_8 & 0xbf) | ((uint8_t)v12 << 6);
            a1->f0x434_8 = v13;
            v14 = (void *)((void * (*)(FD_ANYARGS))sub_1450ea1c0)(v13);
            v15 = VCALL(v14, 1)(v14, 0xfe7349f3);
            v16 = (a1->f0x434_8 & 0xdf) | ((uint8_t)v15 << 5);
            a1->f0x434_8 = v16;
            v17 = (void *)((void * (*)(FD_ANYARGS))sub_1450ea1c0)(v16);
            v18 = VCALL(v17, 1)(v17, 0x3e9ed27f);
            v5 = a1->f0x434_8;
            v6 = (uint8_t)v18 << 4;
            v7 = (uint8_t)v18 ^ 1;
        }
        v19 = (v5 & 0xef) | v6;
        v20 = v19;
        a1->f0x434_8 = v19;
        v21 = sub_140885d90();
        v22 = sub_1407d35d0();
        if (v7 != 0) {
            v23 = 0;
        } else if (*(uint64_u *)(((char *)(sub_145073c10())) + 2320) == 0) {
            v23 = 0;
        } else {
            v24 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
            v23 = ((uint8_t (*)(FD_ANYARGS))VCALL(v24, 1))(v24, 0x1f13c983);
            v20 = a1->f0x434_8;
        }
        if ((v20 & 0x10) == 0) {
            v25 = 0;
        } else if (*(uint64_u *)(((char *)(sub_145073c10())) + 2320) == 0) {
            v25 = 0;
        } else {
            v26 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
            v25 = VCALL(v26, 1)(v26, 0xa2e92989);
        }
        a1->f0x435_8 = (a1->f0x435_8 & 0xfe) | (uint8_t)v25;
        if (((uint8_t)v25 | v23) != 1) {
            v27 = 0;
        } else {
            v28 = (void *)(*(uint64_u *)(((char *)(sub_145073c10())) + 2320) + 408);
            if ((uint8_t)sub_1453d4780(((struct s_1405cb100_0 *)(v28))) == 0) {
                v27 = 0;
            } else {
                v29 = (struct s_143223910_37 *)sub_145162240(((struct s_1405cb100_0 *)(v28)));
                if (v23 == 0) {
                    v30 = 0;
                } else if (v29->f0x1c10_f32 > -3.1415918f) {
                    v30 = 1;
                } else {
                    v30 = 3.1415918f > v29->f0x1c14_f32;
                }
                if ((a1->f0x435_8 & 1) == 0) {
                    v31 = 0;
                } else if (v29->f0x1c10_f32 > -1.5707954f) {
                    v31 = 1;
                } else {
                    v31 = 1.5707954f > v29->f0x1c14_f32;
                }
                v27 = v30 | v31;
            }
        }
        v32 = sub_144eb0860();
        if ((a1->f0x434_8 & 0x10) != 0) {
            if (*(int8_t *)(v32 + 340) < 0) {
                v33 = 2;
            } else {
                v33 = (*(uint8_t *)(v32 + 341) & 1) << 1;
            }
        } else {
            v33 = 0;
        }
        a1->f0x436_8 = (a1->f0x436_8 & 0xfd) | v33;
        if (v23 == 0) {
            v34 = 0;
        } else {
            v35 = (void *)(*(uint64_u *)(((char *)(sub_145073c10())) + 2320) + 408);
            v36 = (struct s_143223910_39 *)sub_140c37600(((struct s_1405cb100_0 *)(v35)));
            v37 = *(float_u *)(a1->f0x270_64 + 60) > *(float_u *)(v36->f0x68_64 + 4340);
            v34 = v37;
            if ((*(uint8_t *)(((char *)(sub_140c37600(((struct s_1405cb100_0 *)(v35))))) + 1676) & 1) != 0 && !v37) {
                v38 = (void *)(*(uint64_u *)(((char *)(sub_145073c10())) + 2320) + 408);
                v39 = *(uint128_t *)(((char *)(sub_140c37600(((struct s_1405cb100_0 *)(v38))))) + 16);
                v40 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v39, v39, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v41 = *(uint128_t *)(((char *)(sub_143224d20(((struct s_1405cb100_0 *)(v38))))) + 16);
                v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v43 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v40, v40, 1, 3), v39), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v42, v42, 1, 3), v_fneg32x4(v41)));
                v44 = v_fmul32x4(v43, v43);
                v45 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)));
                v46 = as_f32(rsqrtss(as_u32(v45)));
                v34 = *(float_u *)(a1->f0x270_64 + 64) > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v45), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v46 * v46 * v45, -0.5f, 0.5f), v46, v46) * v45), 0, 32)));
            }
        }
        sub_14034fbf0(((struct s_140004ce0_1 *)(local_78)));
        v47 = a1->f0x42c_32;
        if ((uint8_t)v21 == 0 || v47 > 0 || v34 != 0) {
            v48 = 0;
            v49 = v47;
        } else {
            if (((v23 ^ 1) | (*(uint32_u *)&local_78[8] != 1)) == 0) {
                if ((((a1->f0x436_8 >> 1) | v27) & 1) == 0) {
                    v48 = 4;
                    v49 = v47;
                    goto L_b45;
                }
            }
            if ((a1->f0x434_8 & 0x20) == 0) {
                v48 = 0;
                v49 = v47;
            } else if (*(uint64_u *)(((char *)(sub_144e761d0())) + 568) == 0) {
                v48 = 0;
                v49 = v47;
            } else {
                v50 = *(ptr_u *)(((char *)(sub_144e761d0())) + 568);
                v51 = VCALL(v50, 1)(v50, 0x72e965cc);
                v48 = (uint8_t)v51 << 2;
                v49 = a1->f0x42c_32;
            }
        }
    L_b45:
        v52 = a1->f0x434_8;
        a1->f0x434_8 = v52 | 2;
        v53 = a1->f0x435_8;
        v54 = (((uint8_t)v22 | (v48 == 0)) << 1) | (v53 & 0x39);
        v55 = (a1->f0x436_8 & 0xfe) | (uint8_t)((v52 & 0x40) == 0 ? (uint32_t)(v52 >> 7) : 1);
        a1->f0x436_8 = v55;
        a1->f0x435_8 = (uint8_t)(v49 < 1 ? (uint32_t)(uint8_t)((v53 << 7) & (v52 << 3)) : 128) | (((uint8_t)sub_140737a90(a1->f0x430_32, v55) << 6) | v54) | v48;
        v3 = sub_143ddc320();
        if ((uint8_t)v3 == 0) {
            v56 = 0xbf800000;
        } else {
            v3 = ((uint64_t (*)(FD_ANYARGS))sub_143ddc340)(  &v56);
        }
        a1->f0x410_32 = v56;
        a1->f0x418_64 = 0;
    }
    return v3;
}

void sub_143223e30(struct class_1463d97e0 *a1)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2;

    v1 = a1->f0x434_8;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if ((v1 & 4) == 0) {
        if ((uint8_t)sub_140005970(v2) != 0) {
            sub_143223f60(a1); return;
        }
    }
    if (a1->f0x2d0_64 == 0) {
        sub_143223f60(a1); return;
    }
    return;
}

void sub_143223e70(struct class_1463d97e0 *a1)
{
    uint32_t v1;
    float v2;

    v1 = a1->f0x424_32;
    if (v1 != 0) {
        v2 = f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14a958380 - v1) / (float)(int64_t)(uint64_t)a1->f0x428_32);
        a1->f0x414_f32 = v2;
        if (v2 > 0.999999f) {
            a1->f0x424_32 = 0;
            a1->f0x414_32 = 0;
            a1->f0x3a0_64 = a1->f0x3c0_64;
            *(uint128_t *)(((char *)((void *)a1)) + 912) = *(uint128_t *)(((char *)((void *)a1)) + 944);
            a1->f0x3ac_32 = a1->f0x3cc_32;
        }
    }
    return;
}

uint64_t sub_143223f00(struct s_140799480_0 *a1)
{
    return ((uint64_t)(sub_140799480(a1)));
}

void sub_143223f10(struct class_1463d97e0 *a1)
{
    struct s_143223f10_32 *v1;
    struct s_143223f10_33 *v2;

    v1 = (struct s_143223f10_32 *)a1->f0x3f8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = ((struct s_1400095e0_32 *)(*(ptr_u *)&g_14ab5d090));
        sub_140739230(v2->f0x4_32, ((void *)(v2->f0x8_64)), v1->f0x40_32);
        a1->f0x3f8_64 = 0;
    }
    a1->f0x434_8 = a1->f0x434_8 & 0xf7;
    return;
}

void sub_143223f60(struct class_1463d97e0 *a1)
{
    uint8_t v1;
    uint64_t v2;
    struct s_143223f60_32 *v3, *v4;
    uint8_t local_38[32];

    v1 = a1->f0x435_8;
    if ((v1 & 2) != 0) {
        v2 = sub_140885d90();
        v3 = (struct s_143223f60_32 *)a1->f0x270_64;
        sub_143224000(a1, v3->f0x30_32, v3->f0x34_32);
        if ((uint8_t)v2 != 0 && (a1->f0x435_8 & 2) != 0 && a1->f0x2d0_64 != 0) {
            *(uint128_u *)&local_38[12] = 0;
            *(uint128_t *)local_38 = 0;
            *(uint32_u *)&local_38[28] = 0x3f800000;
            sub_143224250(a1, local_38);
        }
    } else if ((v1 & 4) != 0) {
        v4 = (struct s_143223f60_32 *)a1->f0x270_64;
        sub_143224000(a1, v4->f0x30_32, v4->f0x38_32);
        a1->f0x435_8 = a1->f0x435_8 & 0xf7;
    }
    return;
}

void sub_143224000(struct class_1463d97e0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_143224000_32 *v1;
    struct s_1452dfd90_0 *v2;
    struct s_143224000_33 *v3;
    bool v4;
    uint64_t v5, v6, v7, v11;
    uint128_t v8, v9;
    v256_t v10;
    void *v12;
    uint128_t local_38;

    if ((a1->f0x434_8 & 8) == 0) {
        return;
    }
    a1->f0x435_8 = a1->f0x435_8 & 0xcf;
    v1 = (struct s_143224000_32 *)sub_143224310(a2, a3, 0xfe12ce88);
    if (v1 == NULL) {
        if (a1->f0x2d0_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v2 = (struct s_1452dfd90_0 *)a1->f0x2d0_64;
            if (v2 != NULL) {
                sub_1452dfd90(v2, ((char *)((void *)a1)) + 720);
            }
            a1->f0x2d0_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
    } else {
        v3 = (struct s_143224000_33 *)sub_144f4a070(0);
        v4 = v3 == NULL;
        if (v4) {
            a1->f0x435_8 = a1->f0x435_8 & 0xcf;
            *(uint64_u *)(((char *)((void *)a1)) + 688) = 0x4880000048800000;
            *(uint64_u *)(((char *)((void *)a1)) + 696) = 0x4880000046a8c000;
        } else {
            v5 = VCALL(v3, 1)(v3, 0x1f13c983);
            a1->f0x435_8 = (a1->f0x435_8 & 0xef) | ((uint8_t)v5 << 4);
            v6 = VCALL(v3, 1)(v3, 0xa2e92989);
            a1->f0x435_8 = (a1->f0x435_8 & 0xdf) | ((uint8_t)v6 << 5);
            v7 = (v3->f0x29c_8 & 2) == 0 ? (uint64_t)v3 + 32 : (uint64_t)v3 + 208;
            v8 = *(uint128_t *)(v7 + 48);
            v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v8, v8, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v10 = *(v256_u *)v7;
            a1->f0x2a0_64 = *(uint64_u *)(v7 + 32);
            a1->f0x2a8_64 = *(uint64_u *)(v7 + 40);
            *(v256_u *)(((char *)((void *)a1)) + 640) = v10;
            *(uint128_t *)(((char *)((void *)a1)) + 688) = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v8);
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x7fcbdb51)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x12fb39d9)   != 0) {
                sub_144164a60(((struct s_1400016d0_33 *)(v1)), v3, 0, 0);
                if (v4) {
                    v11 = ((uint64_t)(sub_14520d610()));
                } else {
                    v11 = VCALL(v3, 4)(v3);
                }
                if (v11 == 0) {
                    v12 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
                    if (v12 == NULL) {
                        v11 = 0;
                    } else {
                        v11 = VCALL(v12, 4)(v12);
                    }
                }
                VCALL(v1, 10)(v1, v11);
                local_38 = 0;
                sub_141dbbdc0(v1, v3, 0, 1, 1, ((uint64_t)(&local_38)));
                sub_143224340(((struct s_143223910_41 *)(a1->f0x270_64)), ((struct s_140316980_32 *)(v1)), ((void *)(v11)));
                v1->f0xc4_8 = v1->f0xc4_8 | 0x4c;
            }
        } else {
            sub_143222a00(v1, v3);
        }
        sub_14546b690(((char *)((void *)a1)) + 720, ((struct s_1400016d0_33 *)(v1)));
    }
    a1->f0x436_8 = a1->f0x436_8 & 0xfb;
    return;
}

void sub_143224250(struct s_143224250_0 *a1, void *a2)
{
    sub_143224290(a1, a2, 0xffffffff);
    a1->f0x414_32 = 0;
    a1->f0x424_64 = 0;
    a1->f0x435_8 = a1->f0x435_8 | 8;
    return;
}

void sub_143224290(struct s_143224290_0 *a1, void *a2, int32_t a3)
{
    uint32_t v1;

    if (a3 < 1) {
        *(v256_u *)(((char *)((void *)a1)) + 912) = *(v256_u *)a2;
        a1->f0x414_32 = 0;
        a1->f0x424_32 = 0;
        v1 = 0;
    } else {
        if (a1->f0x424_32 != 0) {
            sub_1432237e0(a1, ((struct s_1432237e0_1 *)(((char *)((void *)a1)) + 912)));
        }
        *(v256_u *)(((char *)((void *)a1)) + 944) = *(v256_u *)a2;
        a1->f0x414_32 = 0;
        a1->f0x424_32 = *(uint32_u *)&g_14a958380;
        v1 = a3;
    }
    a1->f0x428_32 = v1;
    return;
}

uint64_t sub_143224310(uint32_t a1, uint32_t a2, uint32_t a3)
{
    void *v1;

    v1 = (void *)sub_1415ae800(a1, a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1411c5f00(v1, a3);
}

void sub_143224340(struct s_143224340_0 *a1, struct s_143224340_1 *a2, void *a3)
{
    void *v1;
    uint32_t local_78;
    uint8_t local_74[4];
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    if (a3 != NULL) {
        v1 = (void *)((a2->f0x29c_8 & 2) == 0 ? (uint64_t)a2 + 32 : (uint64_t)a2 + 208);
        sub_143224430(v1, a3, local_48, local_58, ((uint64_t)(local_68)), ((uint64_t)(&local_6c)), ((uint64_t)(&local_70)), ((uint64_t)(local_74)), ((uint64_t)(&local_78)), a1->f0x40_32);
        sub_143224a80(((struct s_143224a80_0 *)(a2)), a3, ((char *)(v1)) + 16, local_58, local_6c, local_70, local_78, *(uint32_u *)(((char *)(v1)) + 80));
    }
    return;
}

void sub_143224430(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint32_t a10)
{
    void *v1, *v2, *v3, *v4, *v6, *v24, *v25;
    float v5, v23, v49, v60, v61, v75, v76;
    struct s_143224430_32 *v7;
    uint8_t v8, v20, v21, v22;
    uint128_t v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v29, v31, v32, v33, v34, v35, v36, v37,
        v38, v39, v41, v42, v43, v44, v45, v46, v47, v48, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v62, v63, v64, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74;
    uint64_t v12, v27, v28;
    bool v26;
    struct s_143224430_38 *v30;
    uint32_t v40;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a9;
    v5 = as_f32(a10);
    v6 = (void *)a8;
    v7 = (struct s_143224430_32 *)sub_144e6be00();
    if (v7 == NULL) {
        v8 = 0;
    } else if ((v7->f0x435_8 & 0x10) != 0) {
        v8 = 1;
    } else {
        v8 = (*(uint8_t *)(((char *)(sub_144e6be00())) + 1077) & 0x20) >> 5;
    }
    if (__builtin_expect(!!(a2 == NULL), 1)) {
        a2 = (void *)sub_144f96b80();
        if (a2 == NULL) {
            a2 = (void *)sub_14520d610();
        }
    }
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v10 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9);
    if (a2 == NULL) {
        v11 = v_fround_rtz32x4(v_fmul32x4(v10, 0));
        v12 = v_truncsats32to16x4(v_ftosi_rtz32x4(v11));
        v13 = v_shuffle32x4(v_fmul32x4(u128(0xc2000000c2000000, 0xc2000000c2000000), v11), ((uint128_t)v12 << 64) | v12, 0, 1, -1, 4);
        v14 = u128(0x3f800000, 0x0);
    } else {
        v15 = *(uint128_t *)(((char *)(a2)) + 96);
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v13 = *(uint128_t *)(((char *)(a2)) + 112);
        v14 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v15);
    }
    *(uint32_u *)v6 = 0;
    if (__builtin_expect(!!(v8 == 0), 0)) {
        v20 = 0;
        v21 = 0;
        v22 = 0;
        v23 = 0.0f;
    } else {
        v24 = *(ptr_u *)(((char *)(sub_145073c10())) + 2320);
        if (v24 == NULL) {
            v21 = 0;
            v22 = 0;
            v23 = 0.0f;
            v20 = 0;
        } else {
            v25 = ((char *)(v24)) + 408;
            if ((uint8_t)sub_143224bf0(((struct s_1405cb100_0 *)(v25))) != 0) {
                *(uint128_t *)v1 = *(uint128_t *)(((char *)(sub_143224d20(((struct s_1405cb100_0 *)(v25))))) + 112);
            }
            v26 = (uint8_t)sub_140d9a400(((struct s_1405cb100_0 *)(v25))) == 0;
            if (!v26) {
                *(uint128_t *)a3 = *(uint128_t *)(((char *)(sub_1454a6dc0(((struct s_1405cb100_0 *)(v25))))) + 16);
            }
            v27 = sub_143224e40(((struct s_1405cb100_0 *)(v25)));
            v22 = v27;
            if ((uint8_t)v27 != 0) {
                *(uint32_u *)v2 = *(uint32_u *)(((char *)(sub_1405cb220(((struct s_1405cb100_0 *)(v25))))) + 8);
            }
            v28 = sub_141ce9980(((struct s_1405cb100_0 *)(v25)));
            v21 = v28;
            if (__builtin_expect(!!((uint8_t)v28 == 0), 0)) {
                v23 = 0.0f;
            } else {
                v23 = *(float_u *)(((char *)(sub_141ce9860(((struct s_1405cb100_0 *)(v25))))) + 16);
                *(uint32_u *)v6 = *(uint32_u *)(((char *)(sub_141ce9860(((struct s_1405cb100_0 *)(v25))))) + 24);
            }
            if (__builtin_expect(!!((uint8_t)sub_143224f70(((struct s_1405cb100_0 *)(v25))) == 0), 1)) {
                if (!v26) {
                    v29 = *(uint128_t *)a3;
                    goto L_b32;
                }
                v20 = 0;
            } else {
                v30 = (struct s_143224430_38 *)sub_1432250a0(((struct s_1405cb100_0 *)(v25)));
                *(uint32_u *)v4 = v30->f0x8_32;
                if (!v26) goto L_b30;
                v20 = 1;
            }
        }
    }
    v31 = *(uint128_t *)(((char *)(a1)) + 48);
    v32 = v_shuffle32x4(v_fsub32x4(v13, v31), v_sub16x8(v13, v31), 0, 1, 2, 7);
    v33 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v32, v32, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v34 = *(uint128_t *)(((char *)(a1)) + 16);
    v35 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_shuffle64x2(v33, v33, 1, 3), 0x4200000042000000, v32), v34), 0, 0, 1, 2, 7);
    v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
    v37 = v_shuffle32x4(v_fmuladd32x4(v34, v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7)), v31), v31, 0, 1, 2, 7);
    v38 = v_fround_rtz32x4(v_fmul32x4(v10, v37));
    v39 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v38));
    v29 = v_shuffle32x4(v_shuffle32x4(v37, v_fmuladd32x4(v38, u128(0xc2000000c2000000, 0xc2000000c2000000), v37), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v37), 0, 1, 2, 7);
    *(uint128_t *)a3 = v29;
    if (v20 != 0) {
    L_b30:
        if (v21 != 0) goto L_b33;
        v40 = *(uint32_u *)v4;
        goto L_b35;
    }
L_b32:
    v41 = v_shuffle32x4(v_fsub32x4(v13, v29), v_sub16x8(v13, v29), 0, 1, 2, 7);
    v42 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v41, v41, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v43 = v_shuffle32x4(v_fmul32x4(v14, v_fmuladd32x4(v_shuffle64x2(v42, v42, 1, 3), 0x4200000042000000, v41)), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v40 = (uint32_t)v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7)) ^ 0x80000000;
    *(uint32_u *)v4 = v40;
    if (v21 != 0) {
    L_b33:
        if (v22 == 0) {
            v45 = *(uint128_t *)(((char *)(a1)) + 48);
            v46 = *(uint128_t *)a3;
            v47 = v_sub16x8(v46, v45);
            v48 = v_fsub32x4(v46, v45);
            v49 = 1.0f;
            goto L_b38;
        }
        v49 = 1.0f;
        goto L_b39;
    }
L_b35:
    v50 = v_shuffle32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)v40, (uint128_t)v40, 0, 0, 0, 0), v14, v13), v13, 0, 1, 2, 7);
    v51 = v_fround_rtz32x4(v_fmul32x4(v10, v50));
    v52 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v51));
    v53 = v_shuffle32x4(v_shuffle32x4(v50, v_fmuladd32x4(v51, u128(0xc2000000c2000000, 0xc2000000c2000000), v50), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v52, v52, 0, 0, 0, 0), v50), 0, 1, 2, 7);
    v54 = *(uint128_t *)a3;
    *(uint128_t *)a4 = v53;
    v55 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v56 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v54, v54, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v57 = v_fadd32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v55, v55, 1, 3), v53), v_fmuladd32x4(u128(0x8000000080000000, 0xc2000000c2000000), v_shuffle64x2(v56, v56, 1, 3), v_fneg32x4(v54)));
    v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7)));
    v61 = as_f32(rsqrtss(as_u32(v60)));
    v62 = *(uint128_t *)(((char *)(a1)) + 48);
    v48 = v_fsub32x4(v54, v62);
    v47 = v_sub16x8(v54, v62);
    v63 = v_shuffle32x4(v48, v47, 0, 1, 2, 7);
    v64 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v63, v63, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v65 = v_shuffle32x4(v_fsub32x4(v53, v62), v_sub16x8(v53, v62), 0, 1, 2, 7);
    v66 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v65, v65, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v67 = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v66, v66, 1, 3), v65);
    v68 = v_fmul32x4(v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v64, v64, 1, 3), v63), v_shuffle32x4(v67, v67, 1, 0, 6, 7));
    v69 = v_fsub32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v23 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v60) & as_u32(f32_fma(f32_fma(v61 * v61 * v60, -0.5f, 0.5f), v61, v61) * v60));
    v49 = as_f32((uint32_t)v_select32x4(insert128(v69, (uint32_t)-(int32_t)(as_f32((uint32_t)v69) < -1e-6f), 0, 32), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000)));
    if (v22 != 0) goto L_b39;
L_b38:
    v70 = v_shuffle32x4(v48, v47, 0, 1, 2, 7);
    v71 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v70, v70, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v72 = v_fmuladd32x4(v_shuffle64x2(v71, v71, 1, 3), 0x4200000042000000, v70);
    v73 = v_shuffle32x4(v_fmul32x4(v72, v72), 0, 0, 1, 2, 7);
    v74 = v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7));
    v75 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7)));
    v76 = as_f32(rsqrtss(as_u32(v75)));
    *(uint32_u *)v2 = (uint32_t)-(int32_t)(1.1754944e-38f <= v75) & as_u32(f32_fma(f32_fma(v76 * v76 * v75, -0.5f, 0.5f), v76, v76) * v75);
L_b39:
    *(float_u *)v3 = v23 * v49;
    *(float_u *)v2 = f32_max_x86(*(float_u *)v2, v5);
    return;
}

void sub_143224a80(struct s_143224a80_0 *a1, void *a2, void *a3, void *a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8)
{
    uint32_t v1, v2, v3;
    float v4, v5;
    uint128_t v6, v7, v8, v9, v10, v11, v12;

    v1 = a5;
    v2 = a7;
    v3 = a6;
    v4 = as_f32((uint32_t)as_u128(tanf(as_f32(a8) * 0.008726646f)));
    a1->f0xcd0_32 = v2;
    a1->f0x3590_32 = v3;
    v5 = as_f32((uint32_t)-(int32_t)(1e-6f < as_f32(as_u32(v4 + v4) & 0x7fffffff)) & as_u32(12.0f / v4));
    *(uint128_t *)(((char *)((void *)a1)) + 3552) = *(uint128_t *)a4;
    v6 = v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 0, 0, 0, 0);
    a1->f0xea8_32 = v6;
    *(uint64_u *)(((char *)((void *)a1)) + 3776) = 0x41a000003dcccccd;
    *(uint64_u *)(((char *)((void *)a1)) + 3784) = 0x3dcccccd3dcccccd;
    a1->f0x5788_32 = (uint32_t)~(int32_t)-(int32_t)(v5 < 0.0f) & as_u32(f32_min_x86(9999.0f, v5));
    v7 = *(uint128_t *)(((char *)(a2)) + 112);
    v8 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v6), *(uint128_u *)a3, v7), v7, 0, 1, 2, 7);
    v9 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    v10 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v9), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v9, v9), v8));
    v11 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v10));
    v12 = v_shuffle32x4(v_shuffle32x4(v8, v_fmuladd32x4(v_fneg32x4(v10), u128(0x4200000042000000, 0x4200000042000000), v8), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v8), 0, 1, 2, 7);
    *(uint128_t *)(((char *)((void *)a1)) + 2816) = v12;
    *(uint128_t *)(((char *)((void *)a1)) + 0x4920) = v12;
    return;
}

uint64_t sub_143224bf0(struct s_143224bf0_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v9, *v12, *v14, *v15, *v17, *v20, *v22, *v23, *v24;
    uint32_t v2, v10, v18;
    uint64_t v3, v5, v8, v11, v13, v16, v19, v21;
    uint32_t local_2c;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            VCALL(v7, 1)(v7, &local_2c);
            if (local_2c == 0x611ba6c5) break;
            if (__builtin_expect(!!(v5 == 8), 0)) {
                v1 = v6;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0xc_32;
        v4 = v1;
        v1 = (void *)a1->f0x10_64;
    }
    v8 = (v3 & 0xffffffffffffff00) | 1;
    if ((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)) {
        return v8;
    }
    v9 = (void *)a1->f0x20_64;
    v10 = a1->f0x1c_32;
    if (v10 == 0) {
        v11 = 0;
        v12 = v9;
    } else {
        v13 = (uint64_t)v10 << 3;
        v14 = ((char *)(v9)) + v13;
        for (;;) {
            v15 = *(ptr_u *)v9;
            v16 = VCALL(v15, 1)(v15, &local_2c);
            if (local_2c == 0x611ba6c5) break;
            if (v13 == 8) {
                v9 = v14;
                break;
            }
            v9 = ((char *)(v9)) + 8;
            v13 = v13 - 8;
        }
        v11 = a1->f0x1c_32;
        v12 = v9;
        v8 = (v16 & 0xffffffffffffff00) | 1;
        v9 = (void *)a1->f0x20_64;
    }
    if ((uint64_t)v12 != (uint64_t)v9 + (v11 << 3)) {
        return v8;
    }
    v17 = (void *)a1->f0x30_64;
    v18 = a1->f0x2c_32;
    if (v18 == 0) {
        v19 = 0;
        v20 = v17;
    } else {
        v21 = (uint64_t)v18 << 3;
        v22 = ((char *)(v17)) + v21;
        for (;;) {
            v23 = *(ptr_u *)v17;
            VCALL(v23, 1)(v23, &local_2c);
            if (local_2c == 0x611ba6c5) break;
            if (__builtin_expect(!!(v21 == 8), 0)) {
                v17 = v22;
                break;
            }
            v17 = ((char *)(v17)) + 8;
            v21 = v21 - 8;
        }
        v19 = a1->f0x2c_32;
        v20 = v17;
        v17 = (void *)a1->f0x30_64;
    }
    v24 = ((char *)(v17)) + (v19 << 3);
    return ((uint64_t)v24 & 0xffffffffffffff00) | (uint8_t)(v20 != v24);
}

void *sub_143224d20(struct s_143224d20_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v12, *v13, *v16, *v17;
    uint32_t v2, v9, v14;
    uint64_t v3, v5, v10, v11, v15;
    uint32_t local_2c;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            VCALL(v7, 1)(v7, &local_2c);
            if (local_2c == 0x611ba6c5) break;
            if (v5 == 8) {
                v1 = v6;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0xc_32;
        v4 = v1;
        v1 = (void *)a1->f0x10_64;
    }
    if ((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)) {
        return *(ptr_u *)v4;
    }
    v8 = (void *)a1->f0x20_64;
    v9 = a1->f0x1c_32;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v10 = 0;
        v4 = v8;
    } else {
        v11 = (uint64_t)v9 << 3;
        v12 = ((char *)(v8)) + v11;
        for (;;) {
            v13 = *(ptr_u *)v8;
            VCALL(v13, 1)(v13, &local_2c);
            if (local_2c == 0x611ba6c5) break;
            if (v11 == 8) {
                v8 = v12;
                break;
            }
            v8 = ((char *)(v8)) + 8;
            v11 = v11 - 8;
        }
        v10 = a1->f0x1c_32;
        v4 = v8;
        v8 = (void *)a1->f0x20_64;
    }
    if ((uint64_t)v4 != (uint64_t)v8 + (v10 << 3)) {
        return *(ptr_u *)v4;
    }
    v4 = (void *)a1->f0x30_64;
    v14 = a1->f0x2c_32;
    if (v14 == 0) {
        return *(ptr_u *)v4;
    }
    v15 = (uint64_t)v14 << 3;
    v16 = ((char *)(v4)) + v15;
    do {
        v17 = *(ptr_u *)v4;
        VCALL(v17, 1)(v17, &local_2c);
        if (local_2c == 0x611ba6c5) {
            return *(ptr_u *)v4;
        }
        v4 = ((char *)(v4)) + 8;
        v15 = v15 - 8;
    } while (v15 != 0);
    return *(ptr_u *)v16;
}

uint64_t sub_143224e40(struct s_143224e40_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v9, *v12, *v14, *v15, *v17, *v20, *v22, *v23, *v24;
    uint32_t v2, v10, v18;
    uint64_t v3, v5, v8, v11, v13, v16, v19, v21;
    uint32_t local_2c;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            VCALL(v7, 1)(v7, &local_2c);
            if (local_2c == 0xf38103af) break;
            if (__builtin_expect(!!(v5 == 8), 0)) {
                v1 = v6;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0xc_32;
        v4 = v1;
        v1 = (void *)a1->f0x10_64;
    }
    v8 = (v3 & 0xffffffffffffff00) | 1;
    if ((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)) {
        return v8;
    }
    v9 = (void *)a1->f0x20_64;
    v10 = a1->f0x1c_32;
    if (v10 == 0) {
        v11 = 0;
        v12 = v9;
    } else {
        v13 = (uint64_t)v10 << 3;
        v14 = ((char *)(v9)) + v13;
        for (;;) {
            v15 = *(ptr_u *)v9;
            v16 = VCALL(v15, 1)(v15, &local_2c);
            if (local_2c == 0xf38103af) break;
            if (v13 == 8) {
                v9 = v14;
                break;
            }
            v9 = ((char *)(v9)) + 8;
            v13 = v13 - 8;
        }
        v11 = a1->f0x1c_32;
        v12 = v9;
        v8 = (v16 & 0xffffffffffffff00) | 1;
        v9 = (void *)a1->f0x20_64;
    }
    if ((uint64_t)v12 != (uint64_t)v9 + (v11 << 3)) {
        return v8;
    }
    v17 = (void *)a1->f0x30_64;
    v18 = a1->f0x2c_32;
    if (v18 == 0) {
        v19 = 0;
        v20 = v17;
    } else {
        v21 = (uint64_t)v18 << 3;
        v22 = ((char *)(v17)) + v21;
        for (;;) {
            v23 = *(ptr_u *)v17;
            VCALL(v23, 1)(v23, &local_2c);
            if (local_2c == 0xf38103af) break;
            if (__builtin_expect(!!(v21 == 8), 0)) {
                v17 = v22;
                break;
            }
            v17 = ((char *)(v17)) + 8;
            v21 = v21 - 8;
        }
        v19 = a1->f0x2c_32;
        v20 = v17;
        v17 = (void *)a1->f0x30_64;
    }
    v24 = ((char *)(v17)) + (v19 << 3);
    return ((uint64_t)v24 & 0xffffffffffffff00) | (uint8_t)(v20 != v24);
}

uint64_t sub_143224f70(struct s_143224f70_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v9, *v12, *v14, *v15, *v17, *v20, *v22, *v23, *v24;
    uint32_t v2, v10, v18;
    uint64_t v3, v5, v8, v11, v13, v16, v19, v21;
    uint32_t local_2c;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            VCALL(v7, 1)(v7, &local_2c);
            if (local_2c == 0x81e129af) break;
            if (__builtin_expect(!!(v5 == 8), 0)) {
                v1 = v6;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0xc_32;
        v4 = v1;
        v1 = (void *)a1->f0x10_64;
    }
    v8 = (v3 & 0xffffffffffffff00) | 1;
    if ((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)) {
        return v8;
    }
    v9 = (void *)a1->f0x20_64;
    v10 = a1->f0x1c_32;
    if (v10 == 0) {
        v11 = 0;
        v12 = v9;
    } else {
        v13 = (uint64_t)v10 << 3;
        v14 = ((char *)(v9)) + v13;
        for (;;) {
            v15 = *(ptr_u *)v9;
            v16 = VCALL(v15, 1)(v15, &local_2c);
            if (local_2c == 0x81e129af) break;
            if (v13 == 8) {
                v9 = v14;
                break;
            }
            v9 = ((char *)(v9)) + 8;
            v13 = v13 - 8;
        }
        v11 = a1->f0x1c_32;
        v12 = v9;
        v8 = (v16 & 0xffffffffffffff00) | 1;
        v9 = (void *)a1->f0x20_64;
    }
    if ((uint64_t)v12 != (uint64_t)v9 + (v11 << 3)) {
        return v8;
    }
    v17 = (void *)a1->f0x30_64;
    v18 = a1->f0x2c_32;
    if (v18 == 0) {
        v19 = 0;
        v20 = v17;
    } else {
        v21 = (uint64_t)v18 << 3;
        v22 = ((char *)(v17)) + v21;
        for (;;) {
            v23 = *(ptr_u *)v17;
            VCALL(v23, 1)(v23, &local_2c);
            if (local_2c == 0x81e129af) break;
            if (__builtin_expect(!!(v21 == 8), 0)) {
                v17 = v22;
                break;
            }
            v17 = ((char *)(v17)) + 8;
            v21 = v21 - 8;
        }
        v19 = a1->f0x2c_32;
        v20 = v17;
        v17 = (void *)a1->f0x30_64;
    }
    v24 = ((char *)(v17)) + (v19 << 3);
    return ((uint64_t)v24 & 0xffffffffffffff00) | (uint8_t)(v20 != v24);
}

void *sub_1432250a0(struct s_1432250a0_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v12, *v13, *v16, *v17;
    uint32_t v2, v9, v14;
    uint64_t v3, v5, v10, v11, v15;
    uint32_t local_2c;

    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = 0;
        v4 = v1;
    } else {
        v5 = (uint64_t)v2 << 3;
        v6 = ((char *)(v1)) + v5;
        for (;;) {
            v7 = *(ptr_u *)v1;
            VCALL(v7, 1)(v7, &local_2c);
            if (local_2c == 0x81e129af) break;
            if (v5 == 8) {
                v1 = v6;
                break;
            }
            v1 = ((char *)(v1)) + 8;
            v5 = v5 - 8;
        }
        v3 = a1->f0xc_32;
        v4 = v1;
        v1 = (void *)a1->f0x10_64;
    }
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v1 + (v3 << 3)), 1)) {
        return *(ptr_u *)v4;
    }
    v8 = (void *)a1->f0x20_64;
    v9 = a1->f0x1c_32;
    if (v9 == 0) {
        v10 = 0;
        v4 = v8;
    } else {
        v11 = (uint64_t)v9 << 3;
        v12 = ((char *)(v8)) + v11;
        for (;;) {
            v13 = *(ptr_u *)v8;
            VCALL(v13, 1)(v13, &local_2c);
            if (local_2c == 0x81e129af) break;
            if (v11 == 8) {
                v8 = v12;
                break;
            }
            v8 = ((char *)(v8)) + 8;
            v11 = v11 - 8;
        }
        v10 = a1->f0x1c_32;
        v4 = v8;
        v8 = (void *)a1->f0x20_64;
    }
    if ((uint64_t)v4 != (uint64_t)v8 + (v10 << 3)) {
        return *(ptr_u *)v4;
    }
    v4 = (void *)a1->f0x30_64;
    v14 = a1->f0x2c_32;
    if (v14 == 0) {
        return *(ptr_u *)v4;
    }
    v15 = (uint64_t)v14 << 3;
    v16 = ((char *)(v4)) + v15;
    do {
        v17 = *(ptr_u *)v4;
        VCALL(v17, 1)(v17, &local_2c);
        if (local_2c == 0x81e129af) {
            return *(ptr_u *)v4;
        }
        v4 = ((char *)(v4)) + 8;
        v15 = v15 - 8;
    } while (v15 != 0);
    return *(ptr_u *)v16;
}

void sub_1432251b0(struct class_1463d97e0 *a1)
{
    struct s_1432251b0_32 *v1;
    uint8_t v2;
    uint32_t v3;
    struct s_1432251b0_34 *v4;

    v1 = (struct s_1432251b0_32 *)a1->f0x3f8_64;
    if (v1 != NULL) {
        v2 = (v1->f0x10_16 == 3) << 3;
        a1->f0x434_8 = (a1->f0x434_8 & 0xf7) | v2;
        return;
    }
    v3 = *(uint32_u *)(a1->f0x270_64 + 48);
    if (v3 != 0) {
        v4 = ((struct s_1401f45a0_32 *)(*(ptr_u *)&g_14ab5d090));
        if (__builtin_expect(!!((uint8_t)sub_143225240(v4->f0x4_32, ((void *)(v4->f0x8_64)), v3) != 0), 0)) {
            v2 = 0;
            a1->f0x434_8 = (a1->f0x434_8 & 0xf7) | v2;
            return;
        }
        v1 = (struct s_1432251b0_32 *)sub_140f31970(v4, v3);
        a1->f0x3f8_64 = (uint64_t)v1;
        if (v1 != NULL) {
            v2 = (v1->f0x10_16 == 3) << 3;
            a1->f0x434_8 = (a1->f0x434_8 & 0xf7) | v2;
            return;
        }
    }
    v2 = 0;
    a1->f0x434_8 = (a1->f0x434_8 & 0xf7) | v2;
    return;
}

int8_t sub_143225240(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_143225240_32 *v2;
    uint16_t v3;

    if (a1 == 0) {
        return 0;
    }
    v1 = 0;
    for (;;) {
        v2 = ((struct s_140b17100_32 *)(*(ptr_u *)(((char *)(a2)) + (v1 << 3))));
        if (v2 != NULL && v2->f0x40_32 == a3) break;
        v1 = v1 + 1;
        if (a1 == v1) {
            return 0;
        }
    }
    v3 = v2->f0x10_16;
    return (v3 < 2) | (v3 == 3);
}

void sub_143225280(struct class_1463d97e0 *a1)
{
    struct s_1450cb0e0_0 *v1;
    struct s_1450cb0e0_0 *v2;

    sub_145b77f40(a1);
    sub_140e4dd30(sub_1454a7930(), ((struct s_14030c430_0 *)(((char *)((void *)a1)) + 1024)), 2);
    v1 = (struct s_1450cb0e0_0 *)a1->f0x2d8_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)a1)) + 728);
    }
    a1->f0x2d8_64 = 0;
    v2 = (struct s_1450cb0e0_0 *)a1->f0x2d0_64;
    if (v2 != NULL) {
        sub_1450cb0e0(v2, ((char *)((void *)a1)) + 720);
    }
    a1->f0x2d0_64 = 0;
    ((struct class_1465adee0 *)((struct class_1465adee0 *)a1))->dtor(__noarg); return;
}
