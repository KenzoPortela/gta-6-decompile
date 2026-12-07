#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c737e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118050.h"
#include "americas/src/sub_story/game/task/ai_14014b7c0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/renderer/renderer_140306b30.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/camera/camera_14037fea0.h"
#include "americas/src/sub_story/game/scene/scene_1404a8d90.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2430.h"
#include "americas/src/sub_story/game/network/network_1407a39b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abd050.h"
#include "americas/src/sub_story/game/renderer/renderer_140b69900.h"
#include "americas/src/sub_story/game/task/ai_140ed5560.h"
#include "americas/src/sub_story/game/weapons/weapons_1442255e0.h"
#include "americas/src/sub_story/game/physics/physics_144b909b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/audio/audio_144eb0860.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/audio/audio_144f874e0.h"
#include "americas/src/sub_story/game/scene/scene_145047900.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

void class_1465b8b40::vf3()
{
    uint128_t v1, v2, v3, v4, v5, v7, v9, v10, v12, v13, v14, v15, v17, v18, v19, v20, v23, v24, v25,
        v26, v27, v28, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45,
        v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64,
        v65, v66, v67, v68, v69, v70, v71;
    void *v6, *v8, *v16, *v72;
    uint64_t v11;
    struct s_140c737e0_32 *v21;
    uint32_t v22;
    float v29;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[32];
    uint8_t local_138[48];
    uint8_t local_f8[48];

    v1 = *(uint128_t *)(this->f0x20_64 + 32);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = rsqrtps(v4);
    local_1b8 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v5, v5), v4), u128(0x3f0000003f000000, 0x3f0000003f000000)), v5, v5), v1);
    sub_140abd390(this, &local_1b8, ((char *)((void *)this)) + 832);
    ((struct class_1465bbc30 *)((struct class_1465bbc30 *)((uint64_t)this + 96)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 704)))->vf10(0);
    v6 = ((char *)((void *)this)) + 848;
    v7 = *(uint128_t *)v6;
    v8 = ((char *)((void *)this)) + 880;
    v9 = (uint128_t)as_u32(this->f0x3b4_f32 + this->f0x358_f32);
    local_1c8 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v10 = v_shuffle32x4(v7, local_1c8, 0, 1, 6, 3);
    *(uint128_t *)v6 = v10;
    v11 = this->f0x38_64 + 16;
    v12 = *(uint128_t *)v11;
    local_1d8 = v_sub16x8(v10, v12);
    v13 = v_shuffle32x4(v_fsub32x4(v10, v12), local_1d8, 0, 1, 2, 7);
    v14 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v13, v13, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v15 = v_fmuladd32x4(v_shuffle64x2(v14, v14, 1, 3), 0x4200000042000000, v13);
    v16 = ((char *)((void *)this)) + 928;
    v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v20 = rsqrtps(v19);
    *(uint128_t *)v8 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v19), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v15), *(uint128_t *)v16);
    v21 = (struct s_140c737e0_32 *)this->f0x50_64;
    v22 = v21->f0x12d8_32;
    local_188 = *(uint128_t *)(((char *)((void *)v21)) + 944);
    local_198 = *(uint128_t *)(this->f0x30_64 + 16);
    local_1a8 = *(uint128_t *)v11;
    sub_140c747c0(((struct s_140c747c0_0 *)(((char *)((void *)v21)) + 48)), ((uint64_t)(&local_1a8)), &local_198, &local_188, v22, ((uint64_t)(v8)));
    ((struct class_1465bc2c0 *)((struct class_1465bc2c0 *)((uint64_t)this + 256)))->vf10(0);
    ((struct class_1465bbd20 *)((struct class_1465bbd20 *)((uint64_t)this + 416)))->vf10(0);
    ((struct class_1465bb960 *)((struct class_1465bb960 *)((uint64_t)this + 576)))->vf10(0);
    v23 = v_fadd32x4(*(uint128_t *)(((char *)((void *)this)) + 896), *(uint128_u *)(((char *)((void *)this)) + 912));
    v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    v27 = rsqrtps(v26);
    v28 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v26), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v23), 0x3f800000);
    v29 = f32_fma(0.5f, this->f0x3b0_f32, 0.5f);
    v30 = v_shuffle32x4(v_fmul32x4(v28, v28), 0, 0, 1, 2, 7);
    v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
    v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
    v33 = rsqrtps(v32);
    v34 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33);
    v35 = v_fcmp_olt32x4(0, v32);
    v36 = v_fmul32x4(v34, v28 ^ u128(0x8000000080000000, 0x8000000080000000)) & v35;
    v37 = v35 & v_fmul32x4(v34, v28);
    v38 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
    v39 = v_shuffle32x4(v36, v36, 2, 0, 5, 7);
    v40 = v_shuffle32x4(v37, v37, 1, 2, 4, 7);
    v41 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v36, v36, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v39, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v38, 0x3f800000)));
    v42 = v_fmuladd32x4(v_fneg32x4(v38), v_shuffle32x4(v41, v41, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v41, v41, 1, 2, 4, 7), v39));
    v43 = v_shuffle32x4(v_fmul32x4(v42, v42), 0, 0, 1, 2, 7);
    v44 = v_fadd32x4(v_shuffle32x4(v43, v43, 0, 2, 4, 6), v_shuffle32x4(v43, v43, 1, 3, 5, 7));
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    v46 = rsqrtps(v45);
    v47 = v_fmul32x4(v42, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v46, v46), v45), u128(0x3f0000003f000000, 0x3f0000003f000000)), v46, v46));
    v48 = v_shuffle32x4(v47, v47, 2, 0, 5, 7);
    *(uint128_t *)&local_f8[32] = v47;
    v49 = v_shuffle32x4(v47, v47, 1, 2, 4, 7);
    v50 = v_fmuladd32x4(v_fneg32x4(v49), v39, v_fmul32x4(v48, v38));
    v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = rsqrtps(v53);
    v55 = v_fmul32x4(v50, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54));
    *(uint128_t *)local_f8 = v55;
    *(uint128_t *)&local_f8[16] = v_fmuladd32x4(v_fneg32x4(v48), v_shuffle32x4(v55, v55, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v55, v55, 2, 0, 5, 7), v49));
    v56 = v_shuffle32x4(v37, v37, 2, 0, 5, 7);
    v57 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v37, v37, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v56, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v40, 0x3f800000)));
    v58 = v_fmuladd32x4(v_fneg32x4(v40), v_shuffle32x4(v57, v57, 2, 0, 5, 7), v_fmul32x4(v56, v_shuffle32x4(v57, v57, 1, 2, 4, 7)));
    v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
    v62 = rsqrtps(v61);
    v63 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000)), v62, v62), v58);
    v64 = v_shuffle32x4(v63, v63, 2, 0, 5, 7);
    *(uint128_t *)&local_138[32] = v63;
    v65 = v_shuffle32x4(v63, v63, 1, 2, 4, 7);
    v66 = v_fmuladd32x4(v_fneg32x4(v65), v56, v_fmul32x4(v64, v40));
    v67 = v_shuffle32x4(v_fmul32x4(v66, v66), 0, 0, 1, 2, 7);
    v68 = v_fadd32x4(v_shuffle32x4(v67, v67, 0, 2, 4, 6), v_shuffle32x4(v67, v67, 1, 3, 5, 7));
    v69 = v_fadd32x4(v_shuffle32x4(v68, v68, 0, 2, 4, 6), v_shuffle32x4(v68, v68, 1, 3, 5, 7));
    v70 = rsqrtps(v69);
    v71 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v70, v70), v69), u128(0x3f0000003f000000, 0x3f0000003f000000)), v70, v70), v66);
    *(uint128_t *)local_138 = v71;
    *(uint128_t *)&local_138[16] = v_fmuladd32x4(v_fneg32x4(v64), v_shuffle32x4(v71, v71, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 7), v65));
    sub_140c73d40(~insert128(0x3f000000, (uint32_t)-(int32_t)(v29 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v29)), 0, 32), ((struct s_140118050_0 *)(local_f8)), ((struct s_140118050_0 *)(local_138)), local_178, 0, 0);
    v72 = ((char *)((void *)this)) + 16;
    *(uint128_t *)v16 = *(uint128_t *)v72;
    *(uint128_t *)v72 = *(uint128_t *)&local_178[16];
    *(uint128_t *)this->f0x48_64 = *(uint128_t *)v72;
    sub_140c73e90(this); return;
}

void sub_140c73d40(uint128_t a1, struct s_140c74080_1 *a2, struct s_140c74080_2 *a3, void *a4, uint64_t a5, uint64_t a6)
{
    sub_140c74080(a1, a2, a3, a4, a5, a6); return;
}

void class_1465bc2c0::vf10(uint64_t a2)
{
    struct class_1465bc2c0 *self = this;
    uint32_t v1, v6, v7, v10, v12, v14;
    void *v2;
    uint64_t v3, v4, v5, v9;
    bool v8, v11, v16, v20;
    int64_t v13, v15, v17, v18, v19;
    uint64_t local_40;

    v1 = self->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)self->f0x10_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(((char *)(v2)) + v4);
            if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))self->vt->vf5)(self, v5)   == 0), 0)) {
                self->vt->vf4(self, v5);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v6 = self->f0x20_32;
    for (;;) {
        if ((v6 & 0x1ff0000) == 0) {
            v7 = atomic_cas32((uint64_t)&self->f0x20_32, v6, v6 + 1);
            v8 = v6 == v7;
            if (v6 == v7) {
                self->sub_1407a39b0();
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)self)) + 32))); return;
            }
            v6 = v8 ? (uint64_t)v6 : (uint64_t)v7;
        } else {
            v9 = v6;
            v10 = atomic_cas32((uint64_t)&self->f0x20_32, v6, v6 + 256);
            v11 = v6 == v10;
            if (v6 != v10) {
                v6 = v11 ? v9 : (uint64_t)v10;
                continue;
            }
            v12 = ((uint32_t)self->f0x28_64 >> 7) & 0xffffff;
            if (v12 != 0) {
                v13 = self->f0x28_64;
                v14 = v12;
                for (;;) {
                    if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                        pause();
                        v13 = self->f0x28_64;
                    } else {
                        v15 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                        v16 = v13 == v15;
                        v17 = v16 ? v13 : v15;
                        if (v13 == v17) goto L_b23;
                        v13 = v17;
                    }
                    if (v14 == 1) break;
                    v14 = v14 - 1;
                }
            }
            v18 = self->f0x28_64;
            do {
                local_40 = v18;
                for (; v18 <= 4294967295; v18 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)self)) + 40, 1, &local_40) != 0) goto L_b23;
                }
                v19 = atomic_cas64((uint64_t)&self->f0x28_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
                v20 = v18 == v19;
                v18 = v20 ? v18 : v19;
            } while (local_40 != (uint64_t)v18);
        L_b23:
            v6 = v9;
        }
    }
}

void sub_140c73e90(struct class_1465b8b40 *a1)
{
    void *v1, *v7, *v8;
    uint128_t v2, v3, v4, v5, v6, v10, v11, v12;
    float v9;
    uint128_t local_68;
    uint8_t local_58[32];

    v1 = ((char *)((void *)a1)) + 864;
    v2 = *(uint128_t *)(a1->f0x20_64 + 128);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    *(uint128_t *)local_58 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v2);
    sub_140abd390(a1, local_58, v1);
    v7 = ((char *)((void *)a1)) + 96;
    if (__builtin_expect(!!((uint8_t)sub_140c73f80(((struct class_1465bc2c0 *)(v7))) != 0), 0)) {
        sub_14037fea0(((struct class_1465bbed0 *)(v7)));
        *(uint128_t *)v1 = *(uint128_t *)&local_58[16];
    }
    v8 = ((char *)((void *)a1)) + 704;
    if (__builtin_expect(!!((uint8_t)((struct class_1465bb960 *)((struct class_1465bb960 *)v8))->vf6() != 0), 0)) {
        v9 = a1->f0x368_f32;
        ((void (*)(FD_ANYARGS))sub_1404a8d90)(v8,   &v10);
        v11 = *(uint128_t *)v1;
        v12 = (uint128_t)as_u32(as_f32((uint32_t)v10) + v9);
        local_68 = v_shuffle32x4(v12, v12, 0, 0, 0, 0);
        *(uint128_t *)v1 = v_shuffle32x4(v11, local_68, 0, 1, 6, 3);
    }
    return;
}

int32_t sub_140c73f80(struct s_140c73f80_0 *a1)
{
    uint32_t v1, v2, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v4, v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_40;

    v1 = a1->f0x20_32;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x20_32, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = sub_14014b7c0(a1->f0xc_32, ((struct class_1465b66c0 *)(a1->f0x38_64)));
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 32)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&a1->f0x20_32, v1, v1 + 256);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)a1->f0x28_64 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = a1->f0x28_64;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = a1->f0x28_64;
                    } else {
                        v11 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b17;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = a1->f0x28_64;
            do {
                local_40 = v14;
                for (; v14 <= 4294967295; v14 = local_40) {
                    if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 40, 1, &local_40) != 0) goto L_b17;
                }
                v15 = atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_40 != (uint64_t)v14);
        L_b17:
            v1 = v5;
        }
    }
}

void sub_140c74080(float a1, struct s_140c74080_1 *a2, struct s_140c74080_2 *a3, void *a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    void *v2, *v4, *v28;
    uint128_t v3, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v60, v61, v62, v63, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118, v119;
    float v57;
    v256_t v58, v59, v64, v65;
    bool v66;

    v1 = a5;
    v2 = (void *)a6;
    v3 = *(uint128_t *)a2;
    v4 = ((char *)((void *)a2)) + 16;
    v5 = *(uint128_t *)v4;
    v6 = *(uint128_t *)(((char *)((void *)a2)) + 32);
    v7 = a2->f0x28_32;
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v_shuffle32x4(v6, v_shuffle32x4(v3, v5, 0, 5, 2, 3), 4, 5, 2, 3);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 2, 0, 5, 6), v_shuffle32x4(v9, v9, 1, 2, 4, 5));
    v11 = v_fadd32x4(v10, v_shuffle32x4(v9, v9, 0, 1, 6, 4));
    v12 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v9, v10), v11, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v13 = rsqrtps(v12);
    v14 = v_shuffle32x4(v_shuffle32x4(v5, v6, 4, 5, 2, 3), v3, 2, 0, 5, 4);
    v15 = v_shuffle32x4(v_shuffle32x4(v3, v5, 4, 5, 2, 3), v6, 0, 5, 2, 3);
    v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 4);
    v17 = v_fadd32x4(v14, v16);
    v18 = v_fsub32x4(v14, v16);
    v19 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v13, v13), v12), u128(0x3f0000003f000000, 0x3f0000003f000000)), v13, v13), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v20 = v_shuffle32x4(v17, v18, 4, 1, 2, 3);
    v21 = v_shuffle32x4(v17, v18, 0, 5, 2, 3);
    v22 = (uint32_t)v19;
    v23 = a2->f0x0_32;
    v24 = v_shuffle32x4(v23, v23, 0, 0, 0, 0);
    v25 = a2->f0x14_32;
    v26 = v_shuffle32x4(v25, v25, 0, 0, 0, 0);
    v27 = *(uint128_t *)(((char *)((void *)a3)) + 32);
    v28 = ((char *)((void *)a3)) + 16;
    v29 = *(uint128_t *)v28;
    v30 = (uint32_t)v_fcmp_olt32x4(0, v11);
    v31 = v_select32x4(v_shuffle32x4(v30, v30, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v19, v19, 3, 3, 7, 7), v_shuffle32x4(v18, v12, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v26, v8) & v_fcmp_olt32x4(v24, v8), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v17, v18, 1, 0, 6, 6), v12, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v24, v26), v_fmul32x4(v_shuffle32x4(v19, v19, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v21, v21, 1, 2), v12, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v20, v20, 0, 2, 5, 4), v12, 4, 1, 2, 3), v_shuffle32x4(v22, v22, 0, 0, 0, 0)))));
    v32 = *(uint128_t *)a3;
    v33 = v_shuffle32x4(v27, v_shuffle32x4(v32, v29, 0, 5, 2, 3), 4, 5, 2, 3);
    v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 2, 0, 5, 6), v_shuffle32x4(v33, v33, 1, 2, 4, 5));
    v35 = v_fadd32x4(v34, v_shuffle32x4(v33, v33, 0, 1, 6, 4));
    v36 = v_fadd32x4(v_shuffle32x4(v_fsub32x4(v33, v34), v35, 0, 1, 2, 7), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v37 = (uint32_t)v_fcmp_olt32x4(0, v35);
    v38 = rsqrtps(v36);
    v39 = v_shuffle32x4(v_shuffle32x4(v29, v27, 4, 5, 2, 3), v32, 2, 0, 5, 4);
    v40 = v_shuffle32x4(v_shuffle32x4(v32, v29, 4, 5, 2, 3), v27, 0, 5, 2, 3);
    v41 = v_shuffle32x4(v40, v40, 1, 2, 4, 4);
    v42 = v_fadd32x4(v39, v41);
    v43 = v_fsub32x4(v39, v41);
    v44 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v38, v38), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v38, v38), u128(0x3f0000003f000000, 0x3f0000003f000000));
    v45 = a3->f0x28_32;
    v46 = v_shuffle32x4(v45, v45, 0, 0, 0, 0);
    v47 = v_shuffle32x4(v42, v43, 4, 1, 2, 3);
    v48 = v_shuffle32x4(v42, v43, 0, 5, 2, 3);
    v49 = (uint32_t)v44;
    v50 = a3->f0x0_32;
    v51 = v_shuffle32x4(v50, v50, 0, 0, 0, 0);
    v52 = a3->f0x14_32;
    v53 = v_shuffle32x4(v52, v52, 0, 0, 0, 0);
    v54 = v_select32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v44, v44, 3, 3, 7, 7), v_shuffle32x4(v43, v36, 0, 1, 2, 7)), v_select32x4(v_fcmp_olt32x4(v53, v46) & v_fcmp_olt32x4(v51, v46), v_fmul32x4(v_shuffle32x4(v44, v44, 2, 2, 6, 6), v_shuffle32x4(v_shuffle32x4(v42, v43, 1, 0, 6, 6), v36, 0, 1, 6, 3)), v_select32x4(v_fcmp_olt32x4(v51, v53), v_fmul32x4(v_shuffle32x4(v44, v44, 1, 1, 5, 5), v_shuffle32x4(v_shuffle64x2(v48, v48, 1, 2), v36, 0, 5, 2, 3)), v_fmul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v47, v47, 0, 2, 5, 4), v36, 4, 1, 2, 3)))));
    v55 = v_fmul32x4(v54, v31);
    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
    v57 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7)));
    if (__builtin_expect(!!(v57 >= 1.0f), 0)) {
        if (a1 >= 0.5f) {
            v58 = *(v256_u *)a3;
            v59 = *(v256_u *)v28;
            v60 = trunc128_256(v59);
            v61 = extract128_256(v59, 128);
            v62 = trunc128_256(v58);
            v63 = extract128_256(v58, 128);
        } else {
            v64 = *(v256_u *)a2;
            v65 = *(v256_u *)v4;
            v60 = trunc128_256(v65);
            v61 = extract128_256(v65, 128);
            v62 = trunc128_256(v64);
            v63 = extract128_256(v64, 128);
        }
        *(v256_u *)(((char *)(a4)) + 16) = concat256_128(v61, v60);
        *(v256_u *)a4 = concat256_128(v63, v62);
    } else {
        if (0.0f > v57) {
            v54 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v66 = v2 == NULL;
        if (((v1 ^ 1) | v66) == 0 && (v67 = (uint32_t)v54, v68 = v_shuffle32x4(v31 ^ u128(0x8000000080000000, 0x8000000080000000), v31, 0, 1, 2, 7), v69 = v68 ^ u128(0x8000000080000000, 0x8000000080000000), v70 = v_shuffle32x4(v69, v68, 0, 5, 2, 7), v71 = v_shuffle32x4(v69, v68, 4, 1, 2, 7), v72 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_shuffle32x4(v71, v71, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_shuffle64x2(v68, v69, 1, 2), v_fmuladd32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_shuffle32x4(v70, v70, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), v68)))), *(uint128_u *)v2), v73 = v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7)), 0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v73, v73, 0, 2, 4, 6), v_shuffle32x4(v73, v73, 1, 3, 5, 7))))) {
            v54 = v54 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        v74 = v_fmul32x4(v54, v31);
        v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
        v77 = rcpps(v76);
        v78 = v76 ^ u128(0x8000000080000000, 0x8000000080000000);
        v79 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v76), v76, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v80 = rsqrtps(v79);
        v81 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v80, v80), v79), u128(0x3f0000003f000000, 0x3f0000003f000000)), v80, v80), v79) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v79);
        v82 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v76, v77, u128(0xbf800000bf800000, 0xbf800000bf800000))), v77, v77), v81);
        v83 = rcpps(v82);
        v84 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v82 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v85 = v_select32x4(v84, v_fmuladd32x4(v_fmuladd32x4(v82, v83, u128(0xbf800000bf800000, 0xbf800000bf800000)), v83, v_fneg32x4(v83)), v82);
        v86 = v_fmul32x4(v85, v85);
        v87 = v_fmul32x4(v86, v86);
        v88 = v81 ^ u128(0x8000000080000000, 0x8000000080000000);
        v89 = (uint128_t)as_u32(a1);
        v90 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v87, v87), v85), v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v86, v85), v_fmuladd32x4(v86, v_fmuladd32x4(v86, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v84 & ((v82 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v85)));
        v91 = (uint128_t)as_u32(1.0f - a1);
        v92 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v76, v78), v_select32x4(v_fcmp_olt32x4(v88, v81), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v76, v78), v_fadd32x4(v90, v_select32x4(v_fcmp_olt32x4(v81, v88), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v90)), v_shuffle32x4(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v_shuffle32x4(v89, v89, 0, 0, 0, 0), 0, 4, 1, 5));
        v93 = v_fround_rne32x4(v_fmul32x4(u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983), v92));
        v94 = v_fmuladd32x4(v93, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v92);
        v95 = v_fmul32x4(v94, v94);
        v96 = v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, v_fmuladd32x4(v95, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v97 = rcpps(v81);
        v98 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v81, v97, u128(0xbf800000bf800000, 0xbf800000bf800000))), v97, v97), v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v93) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v96, v94), v_fmuladd32x4(v_fneg32x4(v94), v96, u128(0x8000000080000000, 0x8000000080000000))));
        v99 = (uint32_t)v98;
        v100 = v_fmuladd32x4(v54, v_shuffle32x4(v98, v98, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0), v31));
        v101 = v_fmul32x4(v100, v100);
        v102 = v_fadd32x4(v_shuffle32x4(v101, v101, 0, 2, 4, 6), v_shuffle32x4(v101, v101, 1, 3, 5, 7));
        v103 = v_fadd32x4(v_shuffle32x4(v102, v102, 0, 2, 4, 6), v_shuffle32x4(v102, v102, 1, 3, 5, 7));
        v104 = rsqrtps(v103);
        v105 = v_select32x4(v_fcmp_oeq32x4(v88, v81), v31, v_fmul32x4(v100, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v104, v104), v103), u128(0x3f0000003f000000, 0x3f0000003f000000)), v104, v104)));
        if (!v66) {
            v106 = (uint32_t)v54;
            v107 = v_shuffle32x4(v31 ^ u128(0x8000000080000000, 0x8000000080000000), v31, 0, 1, 2, 7);
            v108 = v107 ^ u128(0x8000000080000000, 0x8000000080000000);
            v109 = v_shuffle32x4(v108, v107, 0, 5, 2, 7);
            v110 = v_shuffle32x4(v108, v107, 4, 1, 2, 7);
            *(uint128_t *)v2 = v_fmuladd32x4(v_shuffle32x4(v54, v54, 2, 2, 6, 6), v_shuffle32x4(v110, v110, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v54, v54, 1, 1, 5, 5), v_shuffle64x2(v107, v108, 1, 2), v_fmuladd32x4(v_shuffle32x4(v106, v106, 0, 0, 0, 0), v_shuffle32x4(v109, v109, 3, 2, 5, 4), v_fmul32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), v107))));
        }
        v111 = v_fadd32x4(v105, v105);
        v112 = v_shuffle32x4(v105, v105, 1, 2, 4, 7);
        v113 = v_shuffle32x4(v105, v105, 3, 3, 7, 7);
        v114 = v_shuffle32x4(v105, v105, 2, 0, 5, 7);
        v115 = v_shuffle32x4(v111, v111, 1, 2, 4, 7);
        v116 = v_shuffle32x4(v111, v111, 2, 0, 5, 7);
        v117 = v_fmuladd32x4(v114, v111, v_fmul32x4(v115, v113));
        v118 = v_fmuladd32x4(v_fneg32x4(v113), v116, v_fmul32x4(v112, v111));
        v119 = v_fmuladd32x4(v_fneg32x4(v116), v114, v_fneg32x4(v_fmuladd32x4(v112, v115, u128(0xbf800000bf800000, 0xbf800000bf800000))));
        *(uint128_t *)a4 = v_shuffle32x4(v118, v_shuffle32x4(v119, v117, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)(((char *)(a4)) + 16) = v_shuffle32x4(v117, v_shuffle32x4(v118, v119, 0, 5, 2, 3), 4, 5, 2, 3);
        *(uint128_t *)(((char *)(a4)) + 32) = v_shuffle32x4(v119, v_shuffle32x4(v117, v118, 0, 5, 2, 3), 4, 5, 2, 3);
    }
    return;
}

void sub_140c747c0(struct s_140c747c0_0 *a1, uint64_t a2, void *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint128_t xmm10;
    struct s_140c747c0_32 *v1;
    void *v2, *v68, *v79, *v112, *v114;
    uint64_t v3;
    uint128_t v4, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v45, v46, v47, v48, v49, v50, v57, v58, v60, v61, v62, v63, v64, v65, v66, v67, v69,
        v70, v71, v72, v73, v74, v75, v76, v77, v78, v80, v82, v83, v84, v85, v86, v87, v88, v89, v90,
        v91, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v107, v108, v110, v111, v113, v115,
        v116, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132,
        v133, v134, v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148,
        v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162;
    float v5, v51, v81, v92, v105, v106, v109, v117;
    struct s_140c747c0_34 *v52;
    int32_t v53, v54, v103, v104;
    struct s_140c747c0_35 *v55;
    uint8_t v56, v59;
    uint64_t local_2b0;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint8_t local_248[48];
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[32];
    uint8_t local_108[48];

    if ((a1->f0x270_8 & 1) == 0) {
        return;
    }
    v1 = (struct s_140c747c0_32 *)sub_145047900();
    if (v1->f0x98_32 != 0) {
        return;
    }
    v2 = (void *)a6;
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(0,   &v3);
    if (__builtin_expect(!!((*(uint8_t *)(sub_144eb0860() + 340) & 0xc) != 0), 0)) {
        v5 = a1->f0x21c_f32;
        v4 = *(uint128_t *)v2;
        v6 = *(uint128_t *)(((char *)((void *)a1)) + 496);
        v7 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = rsqrtps(v9);
        v11 = v_fcmp_olt32x4(0, v9) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v10, v10), v9), u128(0x3f0000003f000000, 0x3f0000003f000000)), v10, v10), v4);
        v12 = v_shuffle32x4(v11, v11, 1, 2, 4, 7);
        v13 = v_shuffle32x4(v11, v11, 2, 0, 5, 7);
        v14 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v11, v11, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v13, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v12, 0x3f800000)));
        v15 = v_fmuladd32x4(v_fneg32x4(v12), v_shuffle32x4(v14, v14, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v14, v14, 1, 2, 4, 7), v13));
        v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        v19 = rsqrtps(v18);
        v20 = v_fmul32x4(v15, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19));
        v21 = v_shuffle32x4(v20, v20, 2, 0, 5, 7);
        *(uint128_t *)&local_248[32] = v20;
        v22 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
        v23 = v_fmuladd32x4(v_fneg32x4(v22), v13, v_fmul32x4(v21, v12));
        v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
        v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = rsqrtps(v26);
        v28 = v_fmul32x4(v23, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27));
        *(uint128_t *)local_248 = v28;
        *(uint128_t *)&local_248[16] = v_fmuladd32x4(v_fneg32x4(v21), v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v22));
        v29 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
        v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
        v32 = rsqrtps(v31);
        v33 = v_fcmp_olt32x4(0, v31) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v32, v32), v31), u128(0x3f0000003f000000, 0x3f0000003f000000)), v32, v32), v6);
        v34 = v_shuffle32x4(v33, v33, 1, 2, 4, 7);
        v35 = v_shuffle32x4(v33, v33, 2, 0, 5, 7);
        v36 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v33, v33, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v35, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v34, 0x3f800000)));
        v37 = v_fmuladd32x4(v_fneg32x4(v34), v_shuffle32x4(v36, v36, 2, 0, 5, 7), v_fmul32x4(v35, v_shuffle32x4(v36, v36, 1, 2, 4, 7)));
        v38 = v_shuffle32x4(v_fmul32x4(v37, v37), 0, 0, 1, 2, 7);
        v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
        v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
        v41 = rsqrtps(v40);
        v42 = v_fmul32x4(v37, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41));
        v43 = v_shuffle32x4(v42, v42, 2, 0, 5, 7);
        *(uint128_t *)&local_108[32] = v42;
        v44 = v_shuffle32x4(v42, v42, 1, 2, 4, 7);
        v45 = v_fmuladd32x4(v_fneg32x4(v44), v35, v_fmul32x4(v34, v43));
        v46 = v_shuffle32x4(v_fmul32x4(v45, v45), 0, 0, 1, 2, 7);
        v47 = v_fadd32x4(v_shuffle32x4(v46, v46, 0, 2, 4, 6), v_shuffle32x4(v46, v46, 1, 3, 5, 7));
        v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7));
        v49 = rsqrtps(v48);
        v50 = v_fmul32x4(v45, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49));
        *(uint128_t *)local_108 = v50;
        *(uint128_t *)&local_108[16] = v_fmuladd32x4(v_fneg32x4(v43), v_shuffle32x4(v50, v50, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v50, v50, 2, 0, 5, 7), v44));
        sub_140c73d40(~(uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v5)), 0, 32), ((struct s_140118050_0 *)(local_248)), ((struct s_140118050_0 *)(local_108)), local_148, 0, 0);
        a1->f0x26c_32 = v3;
        *(uint128_t *)v2 = *(uint128_t *)&local_148[16];
    } else {
        v51 = as_f32(a5);
        local_2b0 = a2;
        v52 = (struct s_140c747c0_34 *)sub_14520d610();
        v53 = ~(uint128_t)(uint32_t)-(int32_t)(v51 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v51)), 0, 32);
        if (__builtin_expect(!!(v52 != NULL), 0)) {
            v54 = v52->f0x9c_32;
            v55 = (struct s_140c747c0_35 *)sub_144dd1230(v54);
            if (v55 == NULL) {
                v56 = 0;
            } else {
                v56 = v55->f0x10_8;
            }
            if ((uint8_t)sub_144f874e0(v54) != 0) {
                v57 = *(uint128_t *)a4;
                v58 = *(uint128_t *)a3;
                v59 = a1->f0x270_8;
                local_258 = v_sub16x8(v58, v57);
                v60 = v_shuffle32x4(v_fsub32x4(v58, v57), local_258, 0, 1, 2, 7);
                local_268 = v57;
                v61 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v60, v60, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v62 = v53;
                v63 = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v_shuffle64x2(v61, v61, 1, 3), 0x4200000042000000, v60), v_shuffle32x4(v62, v62, 0, 0, 0, 0), v57), local_268, 0, 1, 2, 7);
                v64 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v65 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v64), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v64, v64), v63));
                v66 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v65));
                v67 = v_shuffle32x4(v_shuffle32x4(v63, v_fmuladd32x4(v_fneg32x4(v65), u128(0x4200000042000000, 0x4200000042000000), v63), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v63), 0, 1, 2, 7);
                if ((v59 & 1) == 0) goto L_b8;
                v68 = (void *)local_2b0;
                v69 = *(uint128_t *)v68;
                v70 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v69, v69, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v71 = v_fmuladd32x4(v_shuffle64x2(v70, v70, 1, 3), 0x4200000042000000, v69);
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v71, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), u128(0x4880000046a8c000, 0x4880000048800000)) & v_fcmp_ole32x4(u128(0x4880000046a8c000, 0x4880000048800000), v_fadd32x4(v71, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) == 0) {
                    return;
                }
                local_278 = v_sub16x8(v67, v69);
                v72 = v_shuffle32x4(v_fsub32x4(v67, v69), local_278, 0, 1, 2, 7);
                v73 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v72, v72, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v74 = v_fmuladd32x4(v_shuffle64x2(v73, v73, 1, 3), 0x4200000042000000, v72);
                v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                v77 = v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7));
                v78 = rsqrtps(v77);
                v79 = ((char *)((void *)a1)) + 496;
                *(uint128_t *)v79 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v77), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v78, v78), v77), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v78, v78), v74), *(uint128_t *)v2);
                local_188 = *(uint128_t *)v2;
                v80 = *(uint128_t *)v68;
                local_1a8 = v67;
                local_198 = v80;
                sub_144b909b0(a1, ((struct s_14000e2a0_40 *)(v1)), &local_1a8, &local_198, ((uint64_t)(&local_188)), v53, v56 & 1);
                v81 = a1->f0x21c_f32;
                v82 = *(uint128_t *)v2;
                local_1c8 = *(uint128_t *)v79;
                local_1b8 = v82;
                sub_144225bd0(~(uint128_t)(uint32_t)-(int32_t)(v81 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v81)), 0, 32), &local_1b8, &local_1c8, v2);
                return;
            }
        }
        v83 = *(uint128_t *)a4;
        v84 = *(uint128_t *)a3;
        local_288 = v_sub16x8(v84, v83);
        v85 = v_shuffle32x4(v_fsub32x4(v84, v83), local_288, 0, 1, 2, 7);
        local_298 = v83;
        v86 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v85, v85, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v87 = v53;
        v88 = v_shuffle32x4(v_fmuladd32x4(v_fmuladd32x4(v_shuffle64x2(v86, v86, 1, 3), 0x4200000042000000, v85), v_shuffle32x4(v87, v87, 0, 0, 0, 0), v83), local_298, 0, 1, 2, 7);
        v89 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v90 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v89), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v89, v89), v88));
        v91 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v90));
        v67 = v_shuffle32x4(v_shuffle32x4(v88, v_fmuladd32x4(v_fneg32x4(v90), u128(0x4200000042000000, 0x4200000042000000), v88), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v91, v91, 0, 0, 0, 0), v88), 0, 1, 2, 7);
    L_b8:
        v92 = a1->f0x224_f32;
        if (__builtin_expect(!!(v92 > 1e-6f), 0)) {
            v93 = *(uint128_t *)local_2b0;
            local_2a8 = v_sub16x8(v67, v93);
            v94 = v_shuffle32x4(v_fsub32x4(v67, v93), local_2a8, 0, 1, 2, 7);
            v95 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v94, v94, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v96 = v_fmuladd32x4(v_shuffle64x2(v95, v95, 1, 3), 0x4200000042000000, v94);
            v97 = *(uint128_t *)v2;
            v98 = v_shuffle32x4(v_fmul32x4(v96, v96), 0, 0, 1, 2, 7);
            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
            v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
            v101 = rsqrtps(v100);
            v102 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v100), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v101, v101), v100), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v101, v101), v96), v97);
            *(uint128_t *)local_248 = v102;
            v103 = a1->f0x26c_32;
            v104 = *(uint32_u *)(a1->f0x0_64 + 112);
            if ((uint32_t)v3 <= v104 + v103) {
                v105 = (float)(int64_t)(uint64_t)v104;
                v106 = (float)(int64_t)(uint64_t)((uint32_t)v3 - v103);
                if (v104 == 0) {
                    v107 = insert128(xmm10, (uint32_t)-(int32_t)(v105 <= v106), 0, 32);
                    v108 = 0x3f800000;
                } else {
                    v109 = v106 / v105;
                    v107 = insert128(0x3f800000, (uint32_t)-(int32_t)(1.0f < v109), 0, 32);
                    v108 = insert128(0x3f800000, as_u32(1.0f - v109), 0, 32);
                }
                local_1e8 = v97;
                local_1d8 = v102;
                sub_144225bd0(~v107 & v108, &local_1d8, &local_1e8, local_248);
                v110 = a1->f0x224_32;
            } else {
                v110 = (uint128_t)as_u32(v92);
            }
            if (!(as_f32((uint32_t)v110) >= 0.999999f)) {
                v111 = *(uint128_t *)v2;
                local_208 = *(uint128_t *)local_248;
                local_1f8 = v111;
                sub_144225bd0(~insert128(v110, (uint32_t)-(int32_t)(as_f32((uint32_t)v110) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)v110))), 0, 32), &local_1f8, &local_208, v2);
            } else {
                *(uint128_t *)v2 = *(uint128_t *)local_248;
            }
        }
        if (__builtin_expect(!!(a1->f0x21c_f32 > 1e-6f || a1->f0x200_f32 > 1e-6f), 0)) {
            v112 = (void *)local_2b0;
            local_158 = *(uint128_t *)v2;
            v113 = *(uint128_t *)v112;
            local_178 = v67;
            local_168 = v113;
            sub_144b909b0(a1, ((struct s_14000e2a0_40 *)(v1)), &local_178, &local_168, ((uint64_t)(&local_158)), v53, 1);
        } else {
            *(uint128_t *)(((char *)((void *)a1)) + 496) = *(uint128_t *)v2;
        }
        v114 = ((char *)((void *)a1)) + 512;
        if (__builtin_expect(!!((int8_t)a1->f0x271_8 < 0), 1)) {
            v115 = 0;
        } else {
            v115 = *(uint32_u *)(a1->f0x0_64 + 104);
        }
        sub_140b6a2b0(((struct s_14076ff70_0 *)(v114)), 0.0, v115, 1.0f, 0);
        v116 = *(uint128_t *)v2;
        v117 = a1->f0x21c_f32;
        v118 = *(uint128_t *)(((char *)((void *)a1)) + 496);
        v119 = v_shuffle32x4(v_fmul32x4(v116, v116), 0, 0, 1, 2, 7);
        v120 = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 2, 4, 6), v_shuffle32x4(v119, v119, 1, 3, 5, 7));
        v121 = v_fadd32x4(v_shuffle32x4(v120, v120, 0, 2, 4, 6), v_shuffle32x4(v120, v120, 1, 3, 5, 7));
        v122 = rsqrtps(v121);
        v123 = v_fcmp_olt32x4(0, v121) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v122, v122), v121), u128(0x3f0000003f000000, 0x3f0000003f000000)), v122, v122), v116);
        v124 = v_shuffle32x4(v123, v123, 1, 2, 4, 7);
        v125 = v_shuffle32x4(v123, v123, 2, 0, 5, 7);
        v126 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v123, v123, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v125, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v124, 0x3f800000)));
        v127 = v_fmuladd32x4(v_fneg32x4(v124), v_shuffle32x4(v126, v126, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v126, v126, 1, 2, 4, 7), v125));
        v128 = v_shuffle32x4(v_fmul32x4(v127, v127), 0, 0, 1, 2, 7);
        v129 = v_fadd32x4(v_shuffle32x4(v128, v128, 0, 2, 4, 6), v_shuffle32x4(v128, v128, 1, 3, 5, 7));
        v130 = v_fadd32x4(v_shuffle32x4(v129, v129, 0, 2, 4, 6), v_shuffle32x4(v129, v129, 1, 3, 5, 7));
        v131 = rsqrtps(v130);
        v132 = v_fmul32x4(v127, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v131, v131), v130), u128(0x3f0000003f000000, 0x3f0000003f000000)), v131, v131));
        v133 = v_shuffle32x4(v132, v132, 2, 0, 5, 7);
        *(uint128_t *)&local_248[32] = v132;
        v134 = v_shuffle32x4(v132, v132, 1, 2, 4, 7);
        v135 = v_fmuladd32x4(v_fneg32x4(v134), v125, v_fmul32x4(v133, v124));
        v136 = v_shuffle32x4(v_fmul32x4(v135, v135), 0, 0, 1, 2, 7);
        v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
        v138 = v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7));
        v139 = rsqrtps(v138);
        v140 = v_fmul32x4(v135, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v139, v139), v138), u128(0x3f0000003f000000, 0x3f0000003f000000)), v139, v139));
        *(uint128_t *)local_248 = v140;
        *(uint128_t *)&local_248[16] = v_fmuladd32x4(v_fneg32x4(v133), v_shuffle32x4(v140, v140, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v140, v140, 2, 0, 5, 7), v134));
        v141 = v_shuffle32x4(v_fmul32x4(v118, v118), 0, 0, 1, 2, 7);
        v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7));
        v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
        v144 = rsqrtps(v143);
        v145 = v_fcmp_olt32x4(0, v143) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v144, v144), v143), u128(0x3f0000003f000000, 0x3f0000003f000000)), v144, v144), v118);
        v146 = v_shuffle32x4(v145, v145, 1, 2, 4, 7);
        v147 = v_shuffle32x4(v145, v145, 2, 0, 5, 7);
        v148 = v_select32x4(v_fcmp_olt32x4(u128(0x3f7fffef3f7fffef, 0x3f7fffef3f7fffef), v_shuffle32x4(v145, v145, 2, 2, 6, 6) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)), 0x3f800000, v_fmuladd32x4(v147, u128(0x8000000080000000, 0xbf80000080000000), v_fmul32x4(v146, 0x3f800000)));
        v149 = v_fmuladd32x4(v_fneg32x4(v146), v_shuffle32x4(v148, v148, 2, 0, 5, 7), v_fmul32x4(v147, v_shuffle32x4(v148, v148, 1, 2, 4, 7)));
        v150 = v_shuffle32x4(v_fmul32x4(v149, v149), 0, 0, 1, 2, 7);
        v151 = v_fadd32x4(v_shuffle32x4(v150, v150, 0, 2, 4, 6), v_shuffle32x4(v150, v150, 1, 3, 5, 7));
        v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
        v153 = rsqrtps(v152);
        v154 = v_fmul32x4(v149, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v153, v153), v152), u128(0x3f0000003f000000, 0x3f0000003f000000)), v153, v153));
        v155 = v_shuffle32x4(v154, v154, 2, 0, 5, 7);
        *(uint128_t *)&local_108[32] = v154;
        v156 = v_shuffle32x4(v154, v154, 1, 2, 4, 7);
        v157 = v_fmuladd32x4(v_fneg32x4(v156), v147, v_fmul32x4(v146, v155));
        v158 = v_shuffle32x4(v_fmul32x4(v157, v157), 0, 0, 1, 2, 7);
        v159 = v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7));
        v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
        v161 = rsqrtps(v160);
        v162 = v_fmul32x4(v157, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v161, v161), v160), u128(0x3f0000003f000000, 0x3f0000003f000000)), v161, v161));
        *(uint128_t *)local_108 = v162;
        *(uint128_t *)&local_108[16] = v_fmuladd32x4(v_fneg32x4(v155), v_shuffle32x4(v162, v162, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v162, v162, 2, 0, 5, 7), v156));
        sub_140c73d40(~(uint128_t)(uint32_t)-(int32_t)(v117 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v117)), 0, 32), ((struct s_140118050_0 *)(local_248)), ((struct s_140118050_0 *)(local_108)), local_148, 0, 0);
        *(uint128_t *)v2 = *(uint128_t *)&local_148[16];
    }
    return;
}
