#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142945600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_1400f1680.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/network/network_1400f8c10.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/peds/peds_1401a1ca0.h"
#include "americas/src/sub_story/game/physics/physics_1401dc4a0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/network/network_14037bd30.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/camera/camera_1407e4b60.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/control/control_140bbed00.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140cf2420.h"
#include "americas/src/sub_story/game/task/ai_140cf2560.h"
#include "americas/src/sub_story/game/task/ai_140cf2580.h"
#include "americas/src/sub_story/game/camera/camera_140d8c280.h"
#include "americas/src/sub_story/game/task/ai_140dc6740.h"
#include "americas/src/sub_story/game/task/ai_140e14270.h"
#include "americas/src/sub_story/game/script/script_140e5f1b0.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/peds/peds_140f57fb0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14104efe0.h"
#include "americas/src/sub_story/game/audio/audio_14116d0f0.h"
#include "americas/src/sub_story/game/audio/audio_14116e280.h"
#include "americas/src/sub_story/game/task/ai_1411dda40.h"
#include "americas/src/sub_story/game/renderer/renderer_141244e40.h"
#include "americas/src/sub_story/game/renderer/renderer_141276fa0.h"
#include "americas/src/sub_story/game/task/ai_1416b0e20.h"
#include "americas/src/sub_story/game/peds/peds_141702a90.h"
#include "americas/src/sub_story/game/camera/camera_14178a960.h"
#include "americas/src/sub_story/game/peds/peds_141922710.h"
#include "americas/src/sub_story/game/network/network_141a49660.h"
#include "americas/src/sub_story/game/frontend/frontend_141b15580.h"
#include "americas/src/sub_story/game/frontend/frontend_141b156e0.h"
#include "americas/src/sub_story/game/network/network_14226d600.h"
#include "americas/src/sub_story/game/streaming/streaming_142945070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142945470.h"
#include "americas/src/sub_story/game/frontend/frontend_142a58930.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/animation/animation_1435e9650.h"
#include "americas/src/sub_story/game/camera/camera_144d96640.h"
#include "americas/src/sub_story/game/camera/camera_144d96650.h"
#include "americas/src/sub_story/game/camera/camera_144d96660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e91b90.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f46d60.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/scene/scene_14509a740.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"
#include "americas/src/sub_story/game/peds/peds_1451b46d0.h"
#include "americas/src/sub_story/game/scene/scene_14530aaa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_145389130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_145758240.h"
#include "americas/src/sub_story/game/streaming/streaming_14583fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_1459f6ef0.h"

struct class_146302db0 *class_146302db0::deleting_dtor(uint32_t a2)
{
    struct class_146302db0 *self = this;
    struct s_142945600_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_142945600_33 *v5;
    struct s_142945600_34 *v6;
    struct s_142945600_35 *v7, *v8;
    struct s_142945600_36 *v9, *v10;
    struct s_142945600_37 *v11;

    self->vt = ((struct class_146302db0_vtbl *)((void *)&g_146302d60));
    v1 = (struct s_142945600_32 *)self->f0x38_64;
    if (v1 != NULL) {
        v2 = (struct s_142945600_32 *)atomic_cas64((uint64_t)&self->f0x38_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)self)) + 24;
            v5 = (struct s_142945600_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_142945600_33 *)(v5->f0x0_64))) {
                v6 = (struct s_142945600_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_142945600_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                self->f0x28_64 = 0;
                v8 = (struct s_142945600_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_142945600_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    self->f0x30_64 = 0;
                    v10 = (struct s_142945600_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_142945600_37 *)self->f0x28_64;
                    *(ptr_u *)(self->f0x30_64 + 16) = v11;
                    v11->f0x18_64 = self->f0x30_64;
                    *(uint128_u *)&self->f0x28_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 88);
    }
    return self;
}

void class_146302db0::vf1()
{
    struct s_142945700_34 *v1;
    uint8_t v2, v5, v15;
    struct s_142945700_35 *v3;
    int8_t v4;
    uint64_t v6, v8;
    void *v7, *v9;
    uint128_t v10, v11, v12;
    float v13, v14;
    int64_t v16, v17;
    uint128_t local_38;

    v1 = ((struct s_142945700_34 *)(*(ptr_u *)(*(uint64_u *)(this->f0x8_64 + 88) + 8)));
    this->f0x48_64 = (uint64_t)v1;
    this->f0x50_64 = (uint64_t)v1 + 0x17cd0;
    v2 = v1->f0x2f9c0_32;
    sub_144ec8b40();
    v3 = (struct s_142945700_35 *)sub_14178a960();
    v4 = v3->f0x412_8;
    v5 = 1;
    v6 = (uint64_t)v1 + ((uint32_t)v4 >> 3) + 0x2f988;
    *(uint8_t *)v6 = *(uint8_t *)v6 | (1 << (v4 & 7));
    if ((v2 & 6) != 0) {
        if (__builtin_expect(!!(v1->f0x2f9f4_32 != 0), 1)) {
            v7 = (void *)sub_142a5d320();
            sub_144ec8b40();
            v8 = ((uint64_t)(sub_145389130()));
            VCALL(v7, 2)(v7, &local_38, v8);
            v9 = (void *)v1->f0x2f9f8_64;
            v10 = v_fsub32x4(local_38, *(uint128_u *)(((char *)(v9)) + 16));
            v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
            v14 = as_f32(rsqrtss(as_u32(v13)));
            v5 = !(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32))) > 10.0f);
        }
        v15 = ((v2 & 2) == 0) | v5;
        if ((v2 & 4) != 0) {
            this->f0x40_8 = 0;
            if (v15 != 0) {
                v16 = 0;
                v17 = 1;
                sub_142945ce0(((struct s_142945b30_0 *)(this)), v16, v17);
                return;
            }
        } else {
            this->f0x40_8 = 1;
            if (v15 != 0) {
                sub_142945b30(((struct s_142945b30_0 *)(this)));
                sub_142945c70(((struct s_142945b30_0 *)(this)));
                return;
            }
        }
        v16 = 0xffffffff;
        v17 = 0;
        sub_142945ce0(((struct s_142945b30_0 *)(this)), v16, v17);
        return;
    }
    if ((v2 & 1) != 0) {
        sub_142945880(((struct s_142945700_34 *)(this->f0x48_64)));
    }
    sub_142945b30(((struct s_142945b30_0 *)(this)));
    sub_142945c70(((struct s_142945b30_0 *)(this)));
    this->f0x40_8 = 1;
    return;
}

void sub_142945880(struct s_142945880_0 *a1)
{
    uint32_t v1, v32, v33, v34, v35, v36;
    uint64_t v2, v5, v14, v15, v16, v17, v30, v38;
    void *v3, *v12, *v31, *v37;
    uint128_t v4, v6, v7, v8, v11, v18, v19, v20, v21, v22, v23, v28, v29;
    float v9, v10, v13, v24, v25, v26, v27;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = a1->f0x2f9f4_32;
    if (v1 == 0) {
        return;
    }
    local_b8 = *(uint128_t *)(*(uint64_u *)&g_14ab56e38 + 112);
    sub_144dc3790(&local_b8, &local_c8);
    if ((int32_t)v1 < 2) {
        return;
    }
    v2 = v1 - 1;
    if (v1 == 2) {
        return;
    }
    v3 = (void *)a1->f0x2f9f8_64;
    v4 = local_c8;
    v5 = v1 - 2;
    v6 = v_fsub32x4(*(uint128_t *)(((char *)(v3)) + 16), v4);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    v11 = *(uint128_t *)(((char *)(v3)) + 48);
    v12 = ((char *)(v3)) + 80;
    v13 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(-0.5f, v10 * v10 * v9, 0.5f), v10, v10) * v9));
    v14 = 1;
    v15 = 0x100000000;
    v16 = 2;
    v17 = 0;
    do {
        v18 = *(uint128_t *)v12;
        v19 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v4, v11), v_fsub32x4(v18, v4)), 0, 0, 1, 2, 7);
        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
        v21 = v_fsub32x4(v11, v4);
        v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7)));
        v25 = as_f32(rsqrtss(as_u32(v24)));
        v26 = f32_fma(-0.5f, v25 * v25 * v24, 0.5f);
        if (!(0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))))) goto continue_b10;
        v27 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v24) & as_u32(f32_fma(v26, v25, v25) * v24));
        if (!(v13 > v27)) goto continue_b10;
        if (__builtin_expect(!!(v14 >= v5), 1)) {
            v17 = (uint32_t)v14;
        } else {
            v28 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v11, *(uint128_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v15 << 5) + 16)), v_fsub32x4(v18, v11)), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v17 = !(0.95f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7)))) ? (uint32_t)v14 : (uint32_t)v16;
        }
        v13 = v27;
    continue_b10:
        v14 = v14 + 1;
        v11 = v18;
        v12 = ((char *)(v12)) + 32;
        v15 = v15 + 1;
        v16 = v16 + 1;
    } while (v2 != v14);
    if ((uint32_t)v17 == 0) {
        return;
    }
    if (v1 <= (uint32_t)v17) {
        a1->f0x2f9f4_32 = 0;
    } else {
        v30 = (uint32_t)v17;
        v31 = ((char *)(v3)) + ((uint64_t)(uint32_t)(v17 - 1) << 5);
        v32 = *(uint32_u *)v31;
        v33 = *(uint32_u *)(((char *)(v31)) + 4);
        memmove(v3, ((char *)(v3)) + (v30 << 5), (v1 - v30) << 5);
        v34 = a1->f0x2f9f4_32;
        v35 = v34 - (uint32_t)v17;
        a1->f0x2f9f4_32 = v35;
        if (v34 != (uint32_t)v17) {
            v36 = v33 + v32;
            v37 = (void *)a1->f0x2f9f8_64;
            v38 = v35;
            do {
                *(uint32_u *)v37 = *(uint32_u *)v37 - v36;
                v37 = ((char *)(v37)) + 32;
                v38 = v38 - 1;
            } while (v38 != 0);
        }
    }
    return;
}

void sub_142945b30(struct s_142945b30_0 *a1)
{
    struct s_142945b30_32 *v1;
    uint32_t v2;
    int64_t v3, v5;
    struct s_142945b30_33 *v4, *v7, *v11;
    uint64_t v6, v14, v18;
    void *v8, *v10, *v15, *v19;
    uint32_t v9, v13, v16, v17;
    uint128_t v12;

    v1 = (struct s_142945b30_32 *)a1->f0x48_64;
    v2 = v1->f0x2f9f4_32;
    if (__builtin_expect(!!(v2 < 1), 1)) {
        v3 = (uint32_t)v2;
        v4 = (struct s_142945b30_33 *)a1->f0x50_64;
        v4->f0x0_32 = v4->f0x0_32 + (uint32_t)v3;
        return;
    }
    v5 = 0;
    v6 = 16;
    do {
        v7 = (struct s_142945b30_33 *)a1->f0x50_64;
        v8 = (void *)v1->f0x2f9f8_64;
        v9 = v7->f0x0_32 + (uint64_t)v5;
        *(uint32_u *)(((char *)((void *)v7)) + ((uint64_t)v9 << 2) + 0xa0a0) = 0xffffffff;
        v10 = ((char *)(v8)) + v6;
        *(uint128_t *)(a1->f0x50_64 + ((uint64_t)v9 << 4) + 144) = *(uint128_t *)v10;
        *(uint8_t *)(a1->f0x50_64 + v9 + 0x172b4) = 0;
        v11 = (struct s_142945b30_33 *)a1->f0x50_64;
        v12 = *(uint128_t *)v10;
        v13 = v11->f0x64_32;
        if (v13 != v11->f0x60_32) {
            v14 = v13;
            v15 = (void *)v11->f0x68_64;
        } else {
            v16 = (v13 < 2 ? 1 : v13 >> 1) + v13;
            v15 = (void *)sub_144d9c140(16, (uint64_t)v16 << 5);
            v17 = v11->f0x64_32;
            if (v17 != 0) {
                memcpy(v15, ((void *)(v11->f0x68_64)), (uint64_t)v17 << 5);
            }
            v18 = v11->f0x68_64;
            if (v18 != 0) {
                sub_144d9c130(v18);
            }
            v11->f0x68_64 = (uint64_t)v15;
            v11->f0x60_32 = v16;
            v14 = v11->f0x64_32;
        }
        v5 = v5 + 1;
        v11->f0x64_32 = v14 + 1;
        v19 = ((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 5);
        *(uint32_u *)v19 = v9;
        *(uint32_u *)(((char *)(v19)) + 4) = 1;
        *(uint128_t *)(((char *)(v19)) + 16) = v12;
        v3 = (int32_t)v1->f0x2f9f4_32;
        v6 = v6 + 32;
    } while (v5 < v3);
    v4 = (struct s_142945b30_33 *)a1->f0x50_64;
    v4->f0x0_32 = v4->f0x0_32 + (uint32_t)v3;
    return;
}

void sub_142945c70(struct s_142945c70_0 *a1)
{
    struct class_1463023c0 *v1;

    v1 = (struct class_1463023c0 *)sub_14294c690(((struct s_1429450a0_0 *)(a1->f0x8_64)));
    v1->f0x40_64 = a1->f0x50_64;
    *(uint64_u *)(((char *)((void *)v1)) + 80) = 0x477a0000477a0000;
    *(uint64_u *)(((char *)((void *)v1)) + 88) = 0x477a0000477a0000;
    if (a1->f0x40_8 == 0) {
        if ((*(uint8_t *)(a1->f0x50_64 + 0x17cb8) & 2) == 0) {
            v1->f0x60_32 = (uint32_t)sub_142a79280(((char *)(sub_1409370d0())) + 408);
        }
    }
    sub_142a7bfa0(a1, ((struct class_146302d60 *)(v1))); return;
}

struct s_142945ce0_0 *sub_142945ce0(struct s_142945ce0_0 *a1, int32_t a2, int32_t a3)
{
    struct s_142945ce0_32 *v1;
    int32_t v2;
    struct class_146302df0 *v3;
    void *v4, *v6, *v15, *v19;
    uint32_t v5, v9, v10, v13, v16, v17;
    uint64_t v7, v14, v18;
    struct s_142945ce0_33 *v8, *v11;
    uint128_t v12;
    uint128_t local_68;

    if (__builtin_expect(!!(((a3 < -1) | (a2 < -1)) != 0), 0)) {
        return ((struct s_142945b30_0 *)(sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0)));
    }
    v1 = (struct s_142945ce0_32 *)a1->f0x48_64;
    v2 = v1->f0x2f9f4_32;
    if (((v2 > a2) & (v2 > a3)) == 0) {
        return ((struct s_142945b30_0 *)(sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0)));
    }
    v3 = (struct class_146302df0 *)sub_142945ee0(((struct s_1429450a0_0 *)(a1->f0x8_64)));
    v4 = ((char *)((void *)v3)) + 64;
    v3->f0x70_64 = a1->f0x50_64;
    v3->f0x20_64 = 0;
    sub_142946160(a1, ((char *)((void *)v3)) + 32);
    v3->f0x18_64 = (uint64_t)a1;
    v5 = *(uint32_u *)a1->f0x50_64;
    if (a2 == -1) {
        v6 = (void *)sub_142a5d320();
        sub_144ec8b40();
        v7 = ((uint64_t)(sub_145389130()));
        VCALL(v6, 2)(v6, &local_68, v7);
        *(uint128_t *)v4 = local_68;
        *(uint128_t *)(((char *)((void *)v3)) + 80) = *(uint128_t *)(v1->f0x2f9f8_64 + ((uint64_t)(uint32_t)a3 << 5) + 16);
    } else {
        *(uint128_t *)v4 = *(uint128_t *)(v1->f0x2f9f8_64 + ((uint64_t)(uint32_t)a2 << 5) + 16);
        *(uint128_t *)(((char *)((void *)v3)) + 80) = *(uint128_t *)(v1->f0x2f9f8_64 + ((uint64_t)(uint32_t)a3 << 5) + 16);
        v8 = (struct s_142945ce0_33 *)a1->f0x50_64;
        v9 = v8->f0x0_32;
        if (v9 != 0) {
            v10 = v9 - 1;
            v8->f0x0_32 = v10;
            v3->f0x60_32 = *(uint32_u *)(((char *)((void *)v8)) + ((uint64_t)v10 << 2) + 0xa0a0);
        }
    }
    v11 = (struct s_142945ce0_33 *)a1->f0x50_64;
    v12 = *(uint128_t *)(((char *)((void *)v3)) + 80);
    v13 = v11->f0x64_32;
    if (v13 != v11->f0x60_32) {
        v14 = v13;
        v15 = (void *)v11->f0x68_64;
    } else {
        v16 = (v13 > 1 ? v13 >> 1 : 1) + v13;
        v15 = (void *)sub_144d9c140(16, (uint64_t)v16 << 5);
        v17 = v11->f0x64_32;
        if (v17 != 0) {
            memcpy(v15, ((void *)(v11->f0x68_64)), (uint64_t)v17 << 5);
        }
        v18 = v11->f0x68_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        v11->f0x68_64 = (uint64_t)v15;
        v11->f0x60_32 = v16;
        v14 = v11->f0x64_32;
    }
    v11->f0x64_32 = v14 + 1;
    v19 = ((char *)(v15)) + ((uint64_t)(uint32_t)v14 << 5);
    *(uint32_u *)v19 = v5;
    *(uint32_u *)(((char *)(v19)) + 4) = 1;
    *(uint128_t *)(((char *)(v19)) + 16) = v12;
    a1->f0x44_32 = a3;
    return a1;
}

struct class_146302df0 *sub_142945ee0(struct s_142945ee0_0 *a1)
{
    struct class_146302df0 *v1;
    uint64_t v2, v6, v8, v12, v13, v15, v17, v21;
    void *v3, *v14, *v18;
    uint32_t v4, v5, v7, v9, v10, v11, v16, v19, v20;
    uint32_t local_2c;

    v1 = (struct class_146302df0 *)sub_144f97130(128);
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_146302df0_vtbl *)((void *)&g_146302df0));
        *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
        v1->f0x60_64 = 0xffffffffffffffff;
    }
    v2 = sub_142a7bf70(a1);
    v1->f0x8_64 = (uint64_t)a1;
    v1->f0x14_32 = v2;
    local_2c = v2;
    *(ptr_u *)sub_142945470(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 64)), &local_2c) = v1;
    v3 = (void *)a1->f0x18_64;
    v5 = a1->f0x14_32;
    v4 = a1->f0x10_32;
    if (v5 == 0) {
        if (v5 != v4) {
            v6 = 0;
        } else {
            v3 = (void *)sub_144d9c140(8, 8);
            v7 = a1->f0x14_32;
            if (v7 != 0) {
                memcpy(v3, ((void *)(a1->f0x18_64)), (uint64_t)v7 << 3);
            }
            v8 = a1->f0x18_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a1->f0x18_64 = (uint64_t)v3;
            a1->f0x10_32 = 1;
            v6 = a1->f0x14_32;
        }
        a1->f0x14_32 = v6 + 1;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v6 << 3)) = v1;
        }
    } else {
        if (v5 != v4) {
            v9 = v5;
        } else {
            v10 = (v5 == 1 ? v5 : v5 >> 1) + v5;
            v3 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v11 = a1->f0x14_32;
            if (v11 != 0) {
                memcpy(v3, ((void *)(a1->f0x18_64)), (uint64_t)v11 << 3);
            }
            v12 = a1->f0x18_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a1->f0x18_64 = (uint64_t)v3;
            a1->f0x10_32 = v10;
            v9 = a1->f0x14_32;
        }
        v13 = (uint64_t)v9 << 3;
        v14 = ((char *)(v3)) + v13;
        v15 = v13 - 8;
        *(uint64_u *)v14 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)(v9 - 1) << 3));
        memmove(((char *)(v14)) - v15, v3, v15);
        a1->f0x14_32 = a1->f0x14_32 + 1;
        *(ptr_u *)v3 = v1;
    }
    v16 = a1->f0x24_32;
    if (v16 != a1->f0x20_32) {
        v17 = v16;
        v18 = (void *)a1->f0x28_64;
    } else {
        v19 = (v16 > 1 ? v16 >> 1 : 1) + v16;
        v18 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
        v20 = a1->f0x24_32;
        if (v20 != 0) {
            memcpy(v18, ((void *)(a1->f0x28_64)), (uint64_t)v20 << 2);
        }
        v21 = a1->f0x28_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a1->f0x28_64 = (uint64_t)v18;
        a1->f0x20_32 = v19;
        v17 = a1->f0x24_32;
    }
    a1->f0x24_32 = v17 + 1;
    *(uint32_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 2)) = v2;
    return v1;
}

void sub_1429460d0(struct s_1429460d0_0 *a1, struct s_1429460d0_1 *a2)
{
    struct s_1429460d0_32 *v1;
    uint32_t v2;
    void *v3, *v4;
    struct s_1429460d0_33 *v5;
    int32_t v6;

    if ((uint8_t)sub_1408a62e0(a2->f0x10_32) == 0) {
        sub_142945c70(a1); return;
    }
    v1 = (struct s_1429460d0_32 *)a1->f0x50_64;
    v2 = v1->f0x64_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x68_64;
        if (v3 != NULL) {
            v4 = ((char *)(v3)) + ((uint64_t)(v2 - 1) << 5);
            if (*(uint32_u *)(((char *)(v4)) + 4) != 0) {
                sub_1407e5920(((struct s_1407e5600_0 *)(v4)), v1->f0x0_32 - *(uint32_u *)v4);
            }
        }
    }
    v5 = (struct s_1429460d0_33 *)a1->f0x48_64;
    if ((v5->f0x2f9c0_8 & 4) != 0) {
        v6 = a1->f0x44_32;
        if (v6 < (int32_t)(v5->f0x2f9f4_32 - 1)) {
            sub_142945ce0(a1, (uint32_t)v6, (uint32_t)(v6 + 1)); return;
        }
    } else {
        sub_142945b30(a1);
    }
    sub_142945c70(a1); return;
}

void *sub_142946160(void *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1429460d0;
    return a1;
}

struct class_146302d60 *sub_142946170(struct class_146302d60 *a1, uint32_t a2)
{
    struct s_142946170_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_142946170_33 *v5;
    struct s_142946170_34 *v6;
    struct s_142946170_35 *v7, *v8;
    struct s_142946170_36 *v9, *v10;
    struct s_142946170_37 *v11;

    a1->vt = ((struct class_146302d60_vtbl *)((void *)&g_146302d60));
    v1 = (struct s_142946170_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        v2 = (struct s_142946170_32 *)atomic_cas64((uint64_t)&a1->f0x38_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)a1)) + 24;
            v5 = (struct s_142946170_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_142946170_33 *)(v5->f0x0_64))) {
                v6 = (struct s_142946170_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_142946170_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                a1->f0x28_64 = 0;
                v8 = (struct s_142946170_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_142946170_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    a1->f0x30_64 = 0;
                    v10 = (struct s_142946170_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_142946170_37 *)a1->f0x28_64;
                    *(ptr_u *)(a1->f0x30_64 + 16) = v11;
                    v11->f0x18_64 = a1->f0x30_64;
                    *(uint128_u *)&a1->f0x28_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 128);
    }
    return a1;
}

void class_146302df0::vf1()
{
    struct s_142946270_33 *v1;
    struct s_142946270_35 *v2;
    struct s_142946270_36 *v3;
    int8_t v4;
    uint64_t v5, v7, v11;
    uint8_t v6, v8;
    void *v9, *v12, *v13;
    struct class_1463023a0 *v10;
    uint128_t local_48;

    v1 = (struct s_142946270_33 *)this->f0x70_64;
    v2 = ((struct s_142946270_35 *)(*(ptr_u *)(*(uint64_u *)(this->f0x8_64 + 88) + 8)));
    sub_144ec8b40();
    v3 = (struct s_142946270_36 *)sub_14178a960();
    v4 = v3->f0x412_8;
    v5 = (uint32_t)v4 >> 3;
    v6 = 1 << (v4 & 7);
    if (((uint32_t)*(uint8_t *)(((char *)((void *)v3)) + v5 + 1043) >> ((uint32_t)(uint8_t)v4 & 7)) & 1) {
        v7 = (uint64_t)v1 + v5 + 0x17cb8;
        *(uint8_t *)v7 = *(uint8_t *)v7 | v6;
    }
    v8 = v1->f0x17cb8_8;
    v9 = ((char *)((void *)this)) + 64;
    if ((v8 & 1) != 0) {
        v10 = (struct class_1463023a0 *)sub_142946460(((struct s_1429450a0_0 *)(this->f0x8_64)));
        *(uint128_t *)(((char *)((void *)v10)) + 64) = *(uint128_t *)v9;
        *(uint128_t *)(((char *)((void *)v10)) + 80) = *(uint128_t *)(((char *)((void *)this)) + 80);
        v10->f0x60_32 = this->f0x60_32;
        v10->f0x64_32 = this->f0x64_32;
        v10->f0x94_32 = v2->f0x2f99c_32;
        v10->f0x98_32 = v2->f0x2fad0_32;
        sub_144ec8b40();
        v11 = ((uint64_t)(sub_145389130()));
        if (v11 != 0) {
            v12 = (void *)sub_142a5d320();
            VCALL(v12, 3)(v12, &local_48, v11);
            *(uint128_t *)(((char *)((void *)v10)) + 112) = local_48;
        }
        v10->f0x9c_32 = v2->f0x2f9c4_32;
        v10->f0xa0_64 = v2->f0x2f9c8_64;
        v10->f0xa8_32 = v2->f0x2f9d0_32;
        v10->f0xac_64 = v2->f0x2f9d4_64;
        v10->f0xb4_32 = v2->f0x2f9dc_32;
        v10->f0xb8_64 = v2->f0x2f9e0_64;
        v10->f0xc0_32 = v2->f0x2f9e8_32;
        v10->f0xc4_32 = v2->f0x2f9ec_32;
        v10->f0x90_8 = (v2->f0x2f9bc_8 >> 3) & 1;
        v13 = ((char *)((void *)v10)) + 208;
    } else {
        if ((v8 & 2) == 0) {
            sub_142a7bf90(((struct class_146302dd0 *)(this)), 0); return;
        }
        v10 = (struct class_1463023a0 *)sub_142946630(((struct s_1429450a0_0 *)(this->f0x8_64)));
        *(uint128_t *)(((char *)((void *)v10)) + 64) = *(uint128_t *)v9;
        *(uint128_t *)(((char *)((void *)v10)) + 80) = *(uint128_t *)(((char *)((void *)this)) + 80);
        v13 = ((char *)((void *)v10)) + 96;
    }
    *(ptr_u *)v13 = v1;
    sub_142a7bfa0(this, ((struct class_146302d60 *)(v10)));
    return;
}

struct class_1463023a0 *sub_142946460(struct s_142946460_0 *a1)
{
    struct class_1463023a0 *v1;
    uint64_t v2, v6, v8, v12, v13, v15, v17, v21;
    void *v3, *v14, *v18;
    uint32_t v4, v5, v7, v9, v10, v11, v16, v19, v20;
    uint32_t local_2c;

    v1 = (struct class_1463023a0 *)sub_144f97130(944);
    if (v1 != NULL) {
        ((struct class_1463023a0 *)(v1))->ctor();
    }
    v2 = sub_142a7bf70(a1);
    v1->f0x8_64 = (uint64_t)a1;
    v1->f0x14_32 = v2;
    local_2c = v2;
    *(ptr_u *)sub_142945470(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 64)), &local_2c) = v1;
    v3 = (void *)a1->f0x18_64;
    v5 = a1->f0x14_32;
    v4 = a1->f0x10_32;
    if (v5 == 0) {
        if (v5 != v4) {
            v6 = 0;
        } else {
            v3 = (void *)sub_144d9c140(8, 8);
            v7 = a1->f0x14_32;
            if (v7 != 0) {
                memcpy(v3, ((void *)(a1->f0x18_64)), (uint64_t)v7 << 3);
            }
            v8 = a1->f0x18_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a1->f0x18_64 = (uint64_t)v3;
            a1->f0x10_32 = 1;
            v6 = a1->f0x14_32;
        }
        a1->f0x14_32 = v6 + 1;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v6 << 3)) = v1;
        }
    } else {
        if (v5 != v4) {
            v9 = v5;
        } else {
            v10 = (v5 == 1 ? v5 : v5 >> 1) + v5;
            v3 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v11 = a1->f0x14_32;
            if (v11 != 0) {
                memcpy(v3, ((void *)(a1->f0x18_64)), (uint64_t)v11 << 3);
            }
            v12 = a1->f0x18_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a1->f0x18_64 = (uint64_t)v3;
            a1->f0x10_32 = v10;
            v9 = a1->f0x14_32;
        }
        v13 = (uint64_t)v9 << 3;
        v14 = ((char *)(v3)) + v13;
        v15 = v13 - 8;
        *(uint64_u *)v14 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)(v9 - 1) << 3));
        memmove(((char *)(v14)) - v15, v3, v15);
        a1->f0x14_32 = a1->f0x14_32 + 1;
        *(ptr_u *)v3 = v1;
    }
    v16 = a1->f0x24_32;
    if (v16 != a1->f0x20_32) {
        v17 = v16;
        v18 = (void *)a1->f0x28_64;
    } else {
        v19 = (v16 > 1 ? v16 >> 1 : 1) + v16;
        v18 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
        v20 = a1->f0x24_32;
        if (v20 != 0) {
            memcpy(v18, ((void *)(a1->f0x28_64)), (uint64_t)v20 << 2);
        }
        v21 = a1->f0x28_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a1->f0x28_64 = (uint64_t)v18;
        a1->f0x20_32 = v19;
        v17 = a1->f0x24_32;
    }
    a1->f0x24_32 = v17 + 1;
    *(uint32_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 2)) = v2;
    return v1;
}

struct class_146302dd0 *sub_142946630(struct s_142946630_0 *a1)
{
    struct class_146302dd0 *v1;
    uint64_t v2, v6, v8, v12, v13, v15, v17, v21;
    void *v3, *v14, *v18;
    uint32_t v4, v5, v7, v9, v10, v11, v16, v19, v20;
    uint32_t local_2c;

    v1 = (struct class_146302dd0 *)sub_144f97130(0x1e090);
    if (v1 != NULL) {
        *(v256_u *)(((char *)((void *)v1)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)v1)) + 16) = v256(0, 0, 0, 0);
        v1->vt = ((struct class_146302dd0_vtbl *)((void *)&g_146302dd0));
        v1->f0x1e080_32 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 64) = v256(0, 0, 0, 0);
    }
    v2 = sub_142a7bf70(a1);
    v1->f0x8_64 = (uint64_t)a1;
    v1->f0x14_32 = v2;
    local_2c = v2;
    *(ptr_u *)sub_142945470(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 64)), &local_2c) = v1;
    v3 = (void *)a1->f0x18_64;
    v5 = a1->f0x14_32;
    v4 = a1->f0x10_32;
    if (v5 == 0) {
        if (v5 != v4) {
            v6 = 0;
        } else {
            v3 = (void *)sub_144d9c140(8, 8);
            v7 = a1->f0x14_32;
            if (v7 != 0) {
                memcpy(v3, ((void *)(a1->f0x18_64)), (uint64_t)v7 << 3);
            }
            v8 = a1->f0x18_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a1->f0x18_64 = (uint64_t)v3;
            a1->f0x10_32 = 1;
            v6 = a1->f0x14_32;
        }
        a1->f0x14_32 = v6 + 1;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v6 << 3)) = v1;
        }
    } else {
        if (v5 != v4) {
            v9 = v5;
        } else {
            v10 = (v5 == 1 ? v5 : v5 >> 1) + v5;
            v3 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v11 = a1->f0x14_32;
            if (v11 != 0) {
                memcpy(v3, ((void *)(a1->f0x18_64)), (uint64_t)v11 << 3);
            }
            v12 = a1->f0x18_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a1->f0x18_64 = (uint64_t)v3;
            a1->f0x10_32 = v10;
            v9 = a1->f0x14_32;
        }
        v13 = (uint64_t)v9 << 3;
        v14 = ((char *)(v3)) + v13;
        v15 = v13 - 8;
        *(uint64_u *)v14 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)(v9 - 1) << 3));
        memmove(((char *)(v14)) - v15, v3, v15);
        a1->f0x14_32 = a1->f0x14_32 + 1;
        *(ptr_u *)v3 = v1;
    }
    v16 = a1->f0x24_32;
    if (v16 != a1->f0x20_32) {
        v17 = v16;
        v18 = (void *)a1->f0x28_64;
    } else {
        v19 = (v16 > 1 ? v16 >> 1 : 1) + v16;
        v18 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
        v20 = a1->f0x24_32;
        if (v20 != 0) {
            memcpy(v18, ((void *)(a1->f0x28_64)), (uint64_t)v20 << 2);
        }
        v21 = a1->f0x28_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a1->f0x28_64 = (uint64_t)v18;
        a1->f0x20_32 = v19;
        v17 = a1->f0x24_32;
    }
    a1->f0x24_32 = v17 + 1;
    *(uint32_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 2)) = v2;
    return v1;
}

struct class_146302dd0 *class_146302dd0::deleting_dtor(uint32_t a2)
{
    struct class_146302dd0 *self = this;
    struct s_142946820_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_142946820_33 *v5;
    struct s_142946820_34 *v6;
    struct s_142946820_35 *v7, *v8;
    struct s_142946820_36 *v9, *v10;
    struct s_142946820_37 *v11;

    self->vt = ((struct class_146302dd0_vtbl *)((void *)&g_146302d60));
    v1 = (struct s_142946820_32 *)self->f0x38_64;
    if (v1 != NULL) {
        v2 = (struct s_142946820_32 *)atomic_cas64((uint64_t)&self->f0x38_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)self)) + 24;
            v5 = (struct s_142946820_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_142946820_33 *)(v5->f0x0_64))) {
                v6 = (struct s_142946820_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_142946820_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                self->f0x28_64 = 0;
                v8 = (struct s_142946820_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_142946820_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    self->f0x30_64 = 0;
                    v10 = (struct s_142946820_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_142946820_37 *)self->f0x28_64;
                    *(ptr_u *)(self->f0x30_64 + 16) = v11;
                    v11->f0x18_64 = self->f0x30_64;
                    *(uint128_u *)&self->f0x28_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 144);
    }
    return self;
}

int32_t class_146302dd0::vf1()
{
    uint64_t v1;

    v1 = sub_142947720(((char *)((void *)this)) + 64, ((char *)((void *)this)) + 80);
    this->f0x70_32 = v1;
    return v1;
}

void class_146302dd0::vf2()
{
    uint32_t v1, v2, v4;
    uint64_t v3;

    v1 = this->f0x70_32;
    if (v1 == 0) {
        return;
    }
    v2 = (uint32_t)sub_140255b50(v1);
    if (v2 == 2) {
        v3 = 0;
        sub_142a7bf90(this, v3); return;
    }
    if (__builtin_expect(!!(v2 != 1), 0)) {
        return;
    }
    v4 = (uint32_t)sub_142946be0(this);
    if (v4 != 2) {
        if (v4 != 1) {
            sub_142946db0(this);
            v3 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
            sub_142a7bf90(this, v3); return;
        }
        this->f0x70_32 = (uint32_t)sub_142947720(((char *)((void *)this)) + (int64_t)(int32_t)this->f0x1e080_32 * 48 + 80, ((char *)((void *)this)) + 80);
        return;
    }
    v3 = 0;
    sub_142a7bf90(this, v3); return;
}

uint64_t class_146302dd0::vf3()
{
    uint64_t v1, v10, v25, v31, v32;
    struct s_1429469c0_32 *v2;
    int32_t v3, v5;
    uint32_t v4, v24, v26, v27, v29, v30;
    int64_t v6, v9;
    void *v7, *v8, *v23, *v28, *v33;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18;
    float v19, v20, v21, v22;

    v1 = sub_1408a62e0(this->f0x10_32);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        return v1;
    }
    v2 = (struct s_1429469c0_32 *)this->f0x60_64;
    v3 = this->f0x1e080_32;
    v4 = v2->f0x0_32;
    v5 = 2560 - v4;
    if (v3 <= v5) {
        v6 = (uint32_t)v3;
    } else {
        this->f0x1e080_32 = v5;
        v6 = (uint32_t)v5;
    }
    if ((int32_t)v6 >= 1) {
        v7 = ((char *)((void *)v2)) + 144;
        v8 = ((char *)((void *)this)) + 128;
        v9 = 0;
        do {
            v10 = (uint32_t)(v4 + (uint64_t)v9);
            v9 = v9 + 1;
            *(uint128_t *)(((char *)(v7)) + (v10 << 4)) = *(uint128_t *)v8;
            *(uint8_t *)(((char *)((void *)v2)) + v10 + 0x172b4) = 0;
            v11 = *(uint128_t *)v8;
            v12 = *(uint128_t *)(((char *)(v8)) + 16);
            v13 = v_fsub32x4(v11, v12);
            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
            v16 = v_fsub32x4(v11, v_fadd32x4(v12, *(uint128_u *)(((char *)(v8)) + 32)));
            v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
            v20 = as_f32(rsqrtss(as_u32(v19)));
            v21 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
            v22 = as_f32(rsqrtss(as_u32(v21)));
            v23 = ((char *)((void *)v2)) + (v10 << 3);
            *(uint32_u *)(((char *)(v23)) + 0x122b0) = (uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(-0.5f, v20 * v20 * v19, 0.5f), v20, v20) * v19);
            *(uint32_u *)(((char *)(v23)) + 0x122b4) = (uint32_t)-(int32_t)(1.1754944e-38f <= v21) & as_u32(f32_fma(f32_fma(-0.5f, v22 * v22 * v21, 0.5f), v22, v22) * v21);
            v6 = (int32_t)this->f0x1e080_32;
            v8 = ((char *)(v8)) + 48;
        } while (v9 < v6);
    }
    v24 = v2->f0x54_32;
    if (v24 != v2->f0x50_32) {
        v25 = v24;
        v26 = v4;
        v27 = v6;
        v28 = (void *)v2->f0x58_64;
    } else {
        v29 = (v24 > 1 ? v24 >> 1 : 1) + v24;
        v28 = (void *)sub_144d9c140(4, ((uint64_t)v29 << 2) + ((uint64_t)v29 << 3));
        v30 = v2->f0x54_32;
        if (v30 != 0) {
            memcpy(v28, ((void *)(v2->f0x58_64)), ((uint64_t)v30 << 2) + ((uint64_t)v30 << 3));
        }
        v31 = v2->f0x58_64;
        if (v31 != 0) {
            sub_144d9c130(v31);
        }
        v2->f0x58_64 = (uint64_t)v28;
        v2->f0x50_32 = v29;
        v25 = v2->f0x54_32;
        v26 = v2->f0x0_32;
        v27 = this->f0x1e080_32;
    }
    v2->f0x54_32 = v25 + 1;
    v32 = (uint32_t)v25;
    v33 = ((char *)(v28)) + v32 * 12;
    *(uint32_u *)v33 = v4;
    *(uint32_u *)(((char *)(v33)) + 4) = v6;
    *(uint8_t *)(((char *)(v33)) + 8) = 0;
    v2->f0x0_32 = v26 + v27;
    return v32 * 3;
}

int32_t sub_142946be0(struct class_146302dd0 *a1)
{
    uint128_t xmm0;
    uint128_t ymm0h;
    uint32_t v1, v6, v8;
    void *v2, *v26;
    uint128_t v3, v9, v10, v11, v12, v13, v14, v15, v16, v20, v21, v22, v23;
    v256_t v4, v5;
    int32_t v7, v24;
    uint64_t v17, v18, v19;
    float v25;
    uint8_t local_f48[44];
    uint32_t local_f1c;
    uint8_t local_f18[32];
    uint8_t local_b00[520];
    uint8_t local_8f8[2244];

    v1 = a1->f0x1e080_32;
    v2 = ((char *)((void *)a1)) + 128;
    if (v1 == 0) {
        v3 = u128(0x477a0000477a0000, 0x477a0000477a0000);
    } else {
        v3 = *(uint128_t *)(((char *)(v2)) + (uint64_t)(v1 - 1) * 48);
    }
    v4 = concat256_128(ymm0h, xmm0);
    v5 = v_eq32x8(v4, v4);
    local_f1c = 0;
    *(v256_u *)&local_8f8[100] = v5;
    *(v256_u *)&local_8f8[68] = v5;
    *(v256_u *)&local_8f8[36] = v5;
    *(v256_u *)&local_8f8[4] = v5;
    *(uint32_u *)local_8f8 = 1;
    *(uint32_u *)&local_8f8[132] = 0;
    *(uint32_u *)&local_8f8[2240] = 0;
    sub_1411dda40(a1->f0x70_32, &local_f1c, local_f18, local_b00, ((uint64_t)(local_8f8)));
    v6 = a1->f0x1e080_32;
    if ((int32_t)(v6 - 2561) > -2) {
        return 0;
    }
    v7 = local_f1c;
    if (v7 != 2) {
        if (__builtin_expect(!!(v7 < 2), 0)) {
            if (v7 == 1) {
                v8 = 2;
                goto L_b11;
            }
            return 2;
        }
    } else {
        v9 = v_fsub32x4(*(uint128_t *)local_f18, *(uint128_u *)&local_f18[16]);
        v10 = v_fmul32x4(v9, v9);
        if (4.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
            return 0;
        }
    }
    v11 = *(uint128_t *)(local_f48 + ((uint64_t)(uint32_t)(v7 - 1) << 4) + 48);
    v12 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 80), v11);
    v13 = v_fsub32x4(v3, v11);
    v14 = v_fmul32x4(v12, v12);
    v15 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v8 = !(4.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))));
    if (4.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
        a1->f0x1e080_32 = v6 - 1;
    }
L_b11:
    v17 = 0;
    v18 = (uint32_t)v7;
    do {
        v19 = (uint64_t)local_f48 + (v17 << 1);
        v20 = *(uint32_u *)(v19 + 1776);
        v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
        v22 = *(uint128_t *)(v19 + 1760);
        v23 = *(uint128_t *)(local_f48 + v17 + 48);
        v24 = a1->f0x1e080_32;
        v25 = as_f32((uint32_t)v21) + *(float_u *)(v19 + 1780);
        a1->f0x1e080_32 = v24 + 1;
        v26 = ((char *)(v2)) + (int64_t)v24 * 48;
        *(uint128_t *)v26 = v23;
        *(uint128_t *)(((char *)(v26)) + 16) = v_fmuladd32x4(v_fneg32x4(v22), v21, v23);
        *(uint128_t *)(((char *)(v26)) + 32) = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0), v22);
        v17 = v17 + 16;
        v18 = v18 - 1;
    } while (v18 != 0);
    return v8;
}

void sub_142946db0(struct class_146302dd0 *a1)
{
    uint32_t v1, v14, v25, v44, v45, v109, v111, v119;
    void *v2, *v3, *v5, *v13, *v16, *v18, *v26, *v32, *v67, *v112, *v114, *v115, *v117, *v120, *v123,
        *v124, *v126;
    uint64_t v4, v6, v19, v20, v21, v22, v23, v24, v42, v48, v63, v110;
    int64_t v7, v131;
    uint128_t v8, v9, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v38, v39, v40, v46, v47, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v66, v68, v69, v70, v71, v72,
        v73, v74, v75, v77, v78, v79, v82, v83, v84, v85, v86, v87, v88, v89, v90, v92, v93, v94, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v127, v128, v129, v130, v132, v133, v134,
        v135, v136, v137, v140, v141, v142, v145, v146, v147, v148, v149, v151, v152, v153, v154, v157,
        v158, v159;
    float v10, v11, v41, v64, v65, v76, v80, v81, v91, v95, v96, v107, v108, v138, v139, v143, v144, v150,
        v155, v156;
    v256_t v12, v17, v113, v116, v121, v125;
    int32_t v15, v43, v118, v122;
    uint8_t local_12c[68];

    v1 = a1->f0x1e080_32;
    if (v1 < 3) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 128;
    v3 = ((char *)((void *)a1)) + 176;
    v4 = 0;
    v5 = v3;
    v6 = (uint32_t)v1;
    v7 = 1;
    do {
        v8 = v_fsub32x4(*(uint128_t *)(((char *)(v2)) + (uint64_t)(uint32_t)v4 * 48), *(uint128_u *)v5);
        v9 = v_fmul32x4(v8, v8);
        v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
        v11 = as_f32(rsqrtss(as_u32(v10)));
        if (as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * v10, 0.5f), v11, v11) * v10)) > 1.0f) {
            v12 = *(v256_u *)v5;
            v4 = (uint32_t)v4 + 1;
            v13 = ((char *)(v2)) + v4 * 48;
            *(v256_u *)(((char *)(v13)) + 16) = *(v256_u *)(((char *)(v5)) + 16);
            *(v256_u *)v13 = v12;
            v6 = a1->f0x1e080_32;
        }
        v14 = v6 - 1;
        v7 = v7 + 1;
        v5 = ((char *)(v5)) + 48;
    } while (v7 < v14);
    v15 = v4 + 2;
    v16 = ((char *)(v2)) + (uint64_t)(uint32_t)v14 * 48;
    v17 = *(v256_u *)v16;
    v18 = ((char *)(v2)) + (uint64_t)(uint32_t)(v4 + 1) * 48;
    *(v256_u *)(((char *)(v18)) + 16) = *(v256_u *)(((char *)(v16)) + 16);
    *(v256_u *)v18 = v17;
    a1->f0x1e080_32 = v15;
    if (__builtin_expect(!!((int32_t)v4 < 3), 0)) {
        v19 = v15;
    } else {
        v20 = 2;
        v21 = 0;
        v22 = 0;
        do {
            v23 = (uint32_t)(v20 + 1);
            v24 = (uint32_t)v20;
            v25 = v21 + 1;
            v26 = ((char *)(v2)) + v24 * 48;
            v27 = v_fsub32x4(*(uint128_t *)(((char *)(v2)) + v23 * 48), *(uint128_u *)v26);
            v28 = v_shuffle32x4(v_fmul32x4(v27, v27), 0, 0, 1, 2, 7);
            v29 = v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7));
            v30 = v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7));
            v31 = rsqrtps(v30);
            v32 = ((char *)(v2)) + (uint64_t)(uint32_t)v21 * 48;
            v33 = v_fsub32x4(*(uint128_t *)(((char *)(v2)) + (uint64_t)(uint32_t)v25 * 48), *(uint128_u *)v32);
            v34 = v_shuffle32x4(v_fmul32x4(v33, v33), 0, 0, 1, 2, 7);
            v35 = v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7));
            v36 = v_fadd32x4(v_shuffle32x4(v35, v35, 0, 2, 4, 6), v_shuffle32x4(v35, v35, 1, 3, 5, 7));
            v37 = rsqrtps(v36);
            v38 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v37, v37), v36), u128(0x3f0000003f000000, 0x3f0000003f000000)), v37, v37);
            v39 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fmul32x4(v33, v27), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v30), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31)), v38), 0, 0, 1, 2, 7);
            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
            v41 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)));
            if (!(0.999f > v41)) {
                *(uint64_u *)&local_12c[20] = v23;
                *(uint64_u *)&local_12c[4] = v24;
                *(float_u *)local_12c = v41;
                v42 = _fdtest(local_12c, 0.999f, v33, v38);
                v23 = *(uint64_u *)&local_12c[20];
                if ((uint16_t)v42 != 2) {
                    v43 = v23;
                    goto continue_b17;
                }
                v24 = *(uint64_u *)&local_12c[4];
            }
            if (v25 >= (int32_t)(v20 - 1)) {
                v44 = 0xffffffff;
                v45 = 0xffffffff;
            } else {
                v46 = *(uint128_t *)(((char *)(v32)) + 16);
                v47 = *(uint128_t *)(((char *)(v26)) + 16);
                v48 = 2 - (uint32_t)v20;
                v49 = v_fsub32x4(v47, v46);
                *(uint128_t *)&local_12c[20] = v46;
                v50 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v49, v49, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 1, 2, 4, 7), 0x3f800000));
                v51 = v_shuffle32x4(v_fmul32x4(v50, v50), 0, 0, 1, 2, 7);
                v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
                v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                v54 = rsqrtps(v53);
                v55 = v_fadd32x4(v47, *(uint128_u *)(((char *)(v26)) + 32));
                *(uint128_t *)&local_12c[4] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v54, v54), v53), u128(0x3f0000003f000000, 0x3f0000003f000000)), v54, v54), v50);
                v56 = v_fadd32x4(v46, *(uint128_u *)(((char *)(v32)) + 32));
                v57 = v_fsub32x4(v55, v56);
                *(uint128_t *)&local_12c[52] = v56;
                v58 = v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v57, v57, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v57, v57, 1, 2, 4, 7), 0x3f800000));
                v59 = v_shuffle32x4(v_fmul32x4(v58, v58), 0, 0, 1, 2, 7);
                v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
                v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                v62 = rsqrtps(v61);
                *(uint128_t *)&local_12c[36] = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v62, v62), v61), u128(0x3f0000003f000000, 0x3f0000003f000000))), v62, v_fneg32x4(v62)), v58);
                v63 = (uint32_t)v25;
                v64 = 0.0f;
                v44 = 0xffffffff;
                v65 = 0.0f;
                v45 = 0xffffffff;
                for (;;) {
                    v66 = *(uint128_t *)&local_12c[4];
                    v67 = ((char *)(v2)) + (uint64_t)(uint32_t)v63 * 48;
                    v68 = *(uint128_t *)(((char *)(v67)) + 32);
                    v69 = *(uint128_t *)v67;
                    v70 = *(uint128_t *)(((char *)(v67)) + 16);
                    v71 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                    v72 = v_fadd32x4(v_shuffle32x4(v71, v71, 0, 2, 4, 6), v_shuffle32x4(v71, v71, 1, 3, 5, 7));
                    v73 = v_fmul32x4(v68, rsqrtps(v_fadd32x4(v_shuffle32x4(v72, v72, 0, 2, 4, 6), v_shuffle32x4(v72, v72, 1, 3, 5, 7))));
                    v74 = v_shuffle32x4(v_fmul32x4(v73, v66), 0, 0, 1, 2, 7);
                    v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 0, 2, 4, 6), v_shuffle32x4(v74, v74, 1, 3, 5, 7));
                    v76 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7)));
                    v77 = v_fsub32x4(v69, v70);
                    v78 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                    v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                    v80 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7)));
                    v81 = as_f32(rsqrtss(as_u32(v80)));
                    v82 = (uint128_t)as_u32(f32_max_x86(as_f32(as_u32(v76) ^ 0x80000000), v76) * as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v80) & as_u32(f32_fma(f32_fma(-0.5f, v81 * v81 * v80, 0.5f), v81, v81) * v80)));
                    v83 = v_fadd32x4(v69, v_fmuladd32x4(v_fneg32x4(v66), v_shuffle32x4(v82, v82, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)&local_12c[20])));
                    v84 = *(uint128_t *)&local_12c[36];
                    v85 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
                    v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
                    v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                    v88 = v_shuffle32x4(v_fmul32x4(v73, v84), 0, 0, 1, 2, 7);
                    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                    v90 = rsqrtps(v87);
                    v91 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v89, v89, 0, 2, 4, 6), v_shuffle32x4(v89, v89, 1, 3, 5, 7)));
                    v92 = v_fsub32x4(v69, v_fadd32x4(v68, v70));
                    v93 = v_shuffle32x4(v_fmul32x4(v92, v92), 0, 0, 1, 2, 7);
                    v94 = v_fadd32x4(v_shuffle32x4(v93, v93, 0, 2, 4, 6), v_shuffle32x4(v93, v93, 1, 3, 5, 7));
                    v95 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v94, v94, 0, 2, 4, 6), v_shuffle32x4(v94, v94, 1, 3, 5, 7)));
                    v96 = as_f32(rsqrtss(as_u32(v95)));
                    v97 = (uint128_t)as_u32(as_f32(as_u32(f32_fma(f32_fma(-0.5f, v96 * v96 * v95, 0.5f), v96, v96) * v95) & (uint32_t)-(int32_t)(1.1754944e-38f <= v95)) * f32_max_x86(as_f32(as_u32(v91) ^ 0x80000000), v91));
                    v98 = v_fadd32x4(v69, v_fmuladd32x4(v_fneg32x4(v84), v_shuffle32x4(v97, v97, 0, 0, 0, 0), v_fneg32x4(*(uint128_u *)&local_12c[52])));
                    v99 = v_shuffle32x4(v_fmul32x4(v98, v98), 0, 0, 1, 2, 7);
                    v100 = v_fadd32x4(v_shuffle32x4(v99, v99, 0, 2, 4, 6), v_shuffle32x4(v99, v99, 1, 3, 5, 7));
                    v101 = v_fadd32x4(v_shuffle32x4(v100, v100, 0, 2, 4, 6), v_shuffle32x4(v100, v100, 1, 3, 5, 7));
                    v102 = rsqrtps(v101);
                    v103 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v90, v90), v87), u128(0x3f0000003f000000, 0x3f0000003f000000)), v90, v90), v_fmul32x4(v66, v83)), 0, 0, 1, 2, 7);
                    v104 = v_fadd32x4(v_shuffle32x4(v103, v103, 0, 2, 4, 6), v_shuffle32x4(v103, v103, 1, 3, 5, 7));
                    v105 = v_shuffle32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v102, v102), v101), u128(0x3f0000003f000000, 0x3f0000003f000000)), v102, v102), v_fmul32x4(v84, v98)), 0, 0, 1, 2, 7);
                    v106 = v_fadd32x4(v_shuffle32x4(v105, v105, 0, 2, 4, 6), v_shuffle32x4(v105, v105, 1, 3, 5, 7));
                    v107 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v104, v104, 0, 2, 4, 6), v_shuffle32x4(v104, v104, 1, 3, 5, 7)));
                    v44 = v107 > v64 ? (uint32_t)v63 : (uint32_t)v44;
                    v108 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v106, v106, 0, 2, 4, 6), v_shuffle32x4(v106, v106, 1, 3, 5, 7)));
                    v45 = v108 > v65 ? (uint32_t)v63 : (uint32_t)v45;
                    if ((uint32_t)(v48 + v63 + 1) != 1) {
                        v63 = (uint32_t)v63 + 1;
                        v64 = f32_max_x86(v107, v64);
                        v65 = f32_max_x86(v108, v65);
                    } else {
                        break;
                    }
                }
            }
            v109 = v44 < v45 ? v44 : v45;
            if (__builtin_expect(!!(v109 != -1), 0)) {
                v110 = (uint32_t)v109;
            } else {
                v111 = v44 > v45 ? v44 : v45;
                if (v111 == -1) {
                    if ((uint32_t)v21 != (uint32_t)v20) goto L_b15;
                    v43 = v25;
                    goto continue_b17;
                }
                v110 = (uint32_t)v111;
            }
            v22 = (uint32_t)v22 + 1;
            v24 = (uint32_t)(v110 + 2);
            v112 = ((char *)(v2)) + (uint64_t)(uint32_t)v110 * 48;
            v113 = *(v256_u *)v112;
            v114 = ((char *)(v2)) + v22 * 48;
            *(v256_u *)(((char *)(v114)) + 16) = *(v256_u *)(((char *)(v112)) + 16);
            *(v256_u *)v114 = v113;
            v23 = (uint32_t)v110 + 3;
            v20 = v24;
        L_b15:
            v22 = (uint32_t)v22 + 1;
            v115 = ((char *)(v2)) + v24 * 48;
            v116 = *(v256_u *)v115;
            v117 = ((char *)(v2)) + v22 * 48;
            *(v256_u *)(((char *)(v117)) + 16) = *(v256_u *)(((char *)(v115)) + 16);
            *(v256_u *)v117 = v116;
            v43 = v23;
            v21 = (uint32_t)v20;
        continue_b17:
            v118 = a1->f0x1e080_32;
            v119 = v118 - 2;
            v20 = v43;
        } while ((int32_t)v43 < v119);
        v120 = ((char *)(v2)) + (uint64_t)(uint32_t)v119 * 48;
        v121 = *(v256_u *)v120;
        v122 = (uint32_t)v22 + 3;
        v123 = ((char *)(v2)) + (uint64_t)(uint32_t)(v22 + 1) * 48;
        *(v256_u *)(((char *)(v123)) + 16) = *(v256_u *)(((char *)(v120)) + 16);
        *(v256_u *)v123 = v121;
        v124 = ((char *)(v2)) + (uint64_t)(v118 - 1) * 48;
        v125 = *(v256_u *)v124;
        v126 = ((char *)(v2)) + (uint64_t)(uint32_t)(v22 + 2) * 48;
        *(v256_u *)(((char *)(v126)) + 16) = *(v256_u *)(((char *)(v124)) + 16);
        *(v256_u *)v126 = v125;
        a1->f0x1e080_32 = v122;
        v19 = v122;
    }
    if ((int32_t)v19 < 3) {
        return;
    }
    v127 = rcpps(u128(0x4000000040000000, 0x4000000040000000));
    v128 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v127), u128(0x4000000040000000, 0x4000000040000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v127, v127);
    v129 = *(uint128_t *)(((char *)((void *)a1)) + 160);
    v130 = *(uint128_t *)(((char *)((void *)a1)) + 144);
    v131 = 1;
    do {
        v132 = *(uint128_t *)(((char *)(v3)) + 32);
        v133 = *(uint128_t *)(((char *)(v3)) + 16);
        v134 = v_fmuladd32x4(v128, v132, v133);
        v135 = v_fsub32x4(v_fmuladd32x4(v128, v129, v130), v134);
        v136 = v_shuffle32x4(v_fmul32x4(v135, v135), 0, 0, 1, 2, 7);
        v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
        v138 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v137, v137, 0, 2, 4, 6), v_shuffle32x4(v137, v137, 1, 3, 5, 7)));
        v139 = as_f32(rsqrtss(as_u32(v138)));
        if (!(as_f32(as_u32(f32_fma(f32_fma(-0.5f, v139 * v139 * v138, 0.5f), v139, v139) * v138) & (uint32_t)-(int32_t)(1.1754944e-38f <= v138)) > 10.0f) || (v140 = v_fmuladd32x4(v128, *(uint128_u *)(((char *)(v3)) + 80), v_fsub32x4(*(uint128_t *)(((char *)(v3)) + 64), v134)), v141 = v_shuffle32x4(v_fmul32x4(v140, v140), 0, 0, 1, 2, 7), v142 = v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7)), v143 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7))), v144 = as_f32(rsqrtss(as_u32(v143))), !(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v143) & as_u32(f32_fma(f32_fma(-0.5f, v144 * v144 * v143, 0.5f), v144, v144) * v143)) > 10.0f))) goto continue_b30;
        v145 = v_fsub32x4(*(uint128_t *)v3, v133);
        v146 = v_shuffle32x4(v_fmul32x4(v145, v145), 0, 0, 1, 2, 7);
        v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 0, 2, 4, 6), v_shuffle32x4(v146, v146, 1, 3, 5, 7));
        v148 = v_fadd32x4(v_shuffle32x4(v147, v147, 0, 2, 4, 6), v_shuffle32x4(v147, v147, 1, 3, 5, 7));
        v149 = rsqrtps(v148);
        v150 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v148) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v149, v149), v148), u128(0x3f0000003f000000, 0x3f0000003f000000)), v149, v149), v148));
        v151 = v_shuffle32x4(v_fmul32x4(v132, v132), 0, 0, 1, 2, 7);
        v152 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
        v153 = v_fadd32x4(v_shuffle32x4(v152, v152, 0, 2, 4, 6), v_shuffle32x4(v152, v152, 1, 3, 5, 7));
        v154 = rsqrtps(v153);
        v155 = as_f32((uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v154, v154), v153), u128(0x3f0000003f000000, 0x3f0000003f000000)), v154, v154), v153) & (uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v153));
        v156 = v155 * 0.5f;
        if (!(5.0f > v150)) {
            if (!(5.0f > v155 - v150)) goto continue_b30;
            v157 = (uint128_t)as_u32(f32_min_x86(5.0f, v156));
            v158 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v157, v157, 0, 0, 0, 0)), v_fmul32x4(v154, v132), v_fadd32x4(v132, v133));
        } else {
            v159 = (uint128_t)as_u32(f32_min_x86(5.0f, v156));
            v158 = v_fmuladd32x4(v_fmul32x4(v154, v132), v_shuffle32x4(v159, v159, 0, 0, 0, 0), v133);
        }
        *(uint128_t *)v3 = v158;
        v19 = a1->f0x1e080_32;
    continue_b30:
        v131 = v131 + 1;
        v129 = v132;
        v3 = ((char *)(v3)) + 48;
        v130 = v133;
    } while (v131 < (int32_t)(v19 - 1));
    return;
}

int32_t sub_142947720(void *a1, void *a2)
{
    uint128_t xmm1;
    struct s_142947720_32 *v1;
    uint32_t v2;
    uint8_t local_5c98[7216];

    __chkstk();
    sub_140edc170(((struct s_140edc170_0 *)(local_5c98)), xmm1);
    v1 = ((struct s_140f91de0_33 *)(*(ptr_u *)&g_14a9e8898));
    v2 = *(uint32_u *)&g_146bf46f8;
    *(uint128_t *)&local_5c98[16] = *(uint128_t *)a1;
    *(uint128_t *)&local_5c98[32] = *(uint128_t *)a2;
    *(uint32_u *)&local_5c98[3312] = (uint32_t)sub_141244f50(v1->f0x10_32, ((void *)(v1->f0x88_64)), v2);
    *(uint8_t *)&local_5c98[193] = *(uint8_t *)&local_5c98[193] | 0x85;
    *(uint8_t *)&local_5c98[205] = *(uint8_t *)&local_5c98[205] | 0x80;
    *(uint8_t *)&local_5c98[198] = *(uint8_t *)&local_5c98[198] | 4;
    *(uint64_u *)&local_5c98[7200] = 0x42c8000042c80000;
    *(uint64_u *)&local_5c98[7208] = 0x42c8000042c80000;
    *(uint32_u *)&local_5c98[7188] = 0x459c4000;
    return sub_140edb980(((struct s_140edcaa0_0 *)(local_5c98)));
}

struct class_146302d60 *class_146302d60::deleting_dtor(uint32_t a2)
{
    struct class_146302d60 *self = this;
    struct s_1429477c0_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_1429477c0_33 *v5;
    struct s_1429477c0_34 *v6;
    struct s_1429477c0_35 *v7, *v8;
    struct s_1429477c0_36 *v9, *v10;
    struct s_1429477c0_37 *v11;

    self->vt = ((struct class_146302d60_vtbl *)((void *)&g_146302d60));
    v1 = (struct s_1429477c0_32 *)self->f0x38_64;
    if (v1 != NULL) {
        v2 = (struct s_1429477c0_32 *)atomic_cas64((uint64_t)&self->f0x38_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)self)) + 24;
            v5 = (struct s_1429477c0_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_1429477c0_33 *)(v5->f0x0_64))) {
                v6 = (struct s_1429477c0_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_1429477c0_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                self->f0x28_64 = 0;
                v8 = (struct s_1429477c0_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_1429477c0_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    self->f0x30_64 = 0;
                    v10 = (struct s_1429477c0_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_1429477c0_37 *)self->f0x28_64;
                    *(ptr_u *)(self->f0x30_64 + 16) = v11;
                    v11->f0x18_64 = self->f0x30_64;
                    *(uint128_u *)&self->f0x28_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 64);
    }
    return self;
}

struct class_1463023a0 *class_1463023a0::ctor()
{
    struct class_1463023a0 *self = this;
    void *v1;
    struct s_1429478c0_32 *v2;
    struct s_1429478c0_33 *v3;
    struct s_1429478c0_34 *v4;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;

    *(v256_u *)(((char *)((void *)self)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 8) = v256(0, 0, 0, 0);
    self->vt = ((struct class_1463023a0_vtbl *)((void *)&g_1463023a0));
    *(v256_u *)(((char *)((void *)self)) + 64) = v256(0, 0, 0, 0);
    self->f0x60_64 = 0xffffffffffffffff;
    *(v256_u *)(((char *)((void *)self)) + 112) = v256(0, 0, 0, 0);
    self->f0x90_8 = 1;
    self->f0x94_64 = 0x43480000;
    sub_1459f7f00(((struct s_141b15820_0 *)(((char *)((void *)self)) + 156)));
    self->f0xe0_8 = 0;
    sub_142947ab0(((struct s_142947ab0_0 *)(((char *)((void *)self)) + 240)));
    sub_142947ab0(((struct s_142947ab0_0 *)(((char *)((void *)self)) + 368)));
    self->f0x20f_8 = 0;
    v1 = ((char *)((void *)self)) + 504;
    *(uint128_t *)&self->f0x1f0_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 508) = 0;
    sub_140cf25b0(((struct s_140cf25b0_0 *)(((char *)((void *)self)) + 528)));
    self->f0x2bc_16 = 257;
    self->f0x2b8_32 = 0;
    self->f0x2b0_64 = (uint64_t)&g_1466c3510;
    sub_140cf25b0(((struct s_140cf25b0_0 *)(((char *)((void *)self)) + 704)));
    sub_140cf2560(((struct s_140cf2580_0 *)(((char *)((void *)self)) + 688)));
    ((struct class_1466cdbc0 *)((struct class_1466cdbc0 *)((uint64_t)self + 864)))->ctor();
    local_3c = 0;
    v2 = (struct s_1429478c0_32 *)sub_141b15580(((struct s_1400f1680_0 *)(v1)), &local_3c);
    v2->f0x8_64 = 0;
    sub_140e14270(self, ((uint64_t)(sub_142947bc0)), ((char *)((void *)v2)) + 8);
    v2->f0x0_64 = (uint64_t)self;
    v2->f0x58_64 = 0;
    sub_140e14270(self, ((uint64_t)(sub_142947c60)), ((char *)((void *)v2)) + 88);
    v2->f0x50_64 = (uint64_t)self;
    local_38 = 1;
    v3 = (struct s_1429478c0_33 *)sub_141b15580(((struct s_1400f1680_0 *)(v1)), &local_38);
    v3->f0x8_64 = 0;
    sub_140e14270(self, ((uint64_t)(sub_142947f90)), ((char *)((void *)v3)) + 8);
    v3->f0x0_64 = (uint64_t)self;
    v3->f0x58_64 = 0;
    sub_144d96660(self, ((char *)((void *)v3)) + 88);
    v3->f0x50_64 = (uint64_t)self;
    local_34 = 2;
    v4 = (struct s_1429478c0_34 *)sub_141b15580(((struct s_1400f1680_0 *)(v1)), &local_34);
    v4->f0x8_64 = 0;
    sub_144d96650(self, ((char *)((void *)v4)) + 8);
    v4->f0x0_64 = (uint64_t)self;
    v4->f0x58_64 = 0;
    sub_144d96640(self, ((char *)((void *)v4)) + 88);
    v4->f0x50_64 = (uint64_t)self;
    self->f0x1f0_64 = 0xffffffffffffffff;
    sub_142a78a20(((struct s_1400f9e50_32 *)(((char *)((void *)self)) + 496)), 0, 0);
    return self;
}

struct s_142947ab0_0 *sub_142947ab0(struct s_142947ab0_0 *a1)
{
    uint64_t v1, v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0x30_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0x38_32 = 0;
    }
    *(v256_u *)(((char *)((void *)a1)) + 64) = v256(0, 0, 0, 0);
    a1->f0x60_32 = 1;
    a1->f0x74_16 = 261;
    a1->f0x70_32 = 0;
    a1->f0x68_64 = (uint64_t)&g_146302d80;
    a1->f0x78_64 = 0;
    sub_142949330(a1);
    return a1;
}

struct class_1466cdbc0 *class_1466cdbc0::ctor()
{
    this->f0xc_8 = 4;
    this->f0x8_32 = 0;
    this->vt = ((struct class_1466cdbc0_vtbl *)((void *)&g_1466cdbc0));
    sub_140cf2300(((struct s_140cf2300_0 *)(((char *)((void *)this)) + 16)));
    this->f0x40_64 = 0xffffffffffffffff;
    this->f0xd_8 = 0;
    return this;
}

void sub_142947bc0(struct s_142947bc0_0 *a1)
{
    uint128_t v1;

    if (a1->f0x60_16 == 0xffff) {
        sub_142949330(((struct s_142947ab0_0 *)(((char *)((void *)a1)) + 240)));
        a1->f0xf0_8 = 0;
        a1->f0xf8_32 = 0;
        a1->f0xf4_32 = a1->f0x94_32;
        v1 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        *(uint128_t *)(((char *)((void *)a1)) + 256) = *(uint128_t *)(((char *)((void *)a1)) + 64);
        *(uint128_t *)(((char *)((void *)a1)) + 272) = v1;
        a1->f0x120_64 = a1->f0xac_64;
        a1->f0x128_32 = a1->f0xb4_32;
        if ((uint8_t)sub_1429493c0(((struct s_142947ab0_0 *)(((char *)((void *)a1)) + 240))) == 0) {
            sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0); return;
        }
    }
    return;
}

void sub_142947c60(struct s_142947c60_0 *a1)
{
    uint32_t v1, v2, v8, v11, v15, v26;
    void *v3, *v18, *v19, *v20, *v24;
    uint64_t v4, v12, v22;
    struct s_142947c60_33 *v5;
    struct s_142947c60_32 *v6;
    uint16_t v7, v14;
    uint8_t v9, v17;
    bool v10, v16, v23;
    struct s_142947c60_34 *v13;
    uint128_t v21;
    float v25;
    uint128_t local_138;
    uint8_t local_128[116];
    uint8_t local_98[100];

    if ((uint8_t)sub_142948fe0(a1->f0x160_32) == 0) {
        return;
    }
    v1 = a1->f0x134_32;
    if (v1 == 0) {
        sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0); return;
    }
    sub_142948ff0(v1, ((struct s_142948ff0_1 *)(a1->f0x138_64)), ((struct s_142948ff0_2 *)(local_128)));
    v2 = *(uint32_u *)&local_128[20];
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = (uint64_t)v2 & 0xffff;
    if (v4 == 0xffff) {
        v5 = NULL;
    } else if ((uint32_t)v4 > 4799) {
        v5 = NULL;
    } else {
        v6 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v4 << 3) + 3120)));
        if (v6 == NULL) {
            v5 = NULL;
        } else {
            v7 = v6->f0x8_16;
            v8 = v2 >> 16;
            v9 = v7 != 0;
            v10 = v6->f0x48_16 != 0;
            if (v8 >= v7) {
                v5 = NULL;
            } else if ((v9 | v10) == 0) {
                v5 = NULL;
            } else {
                v5 = (struct s_142947c60_33 *)((uint64_t)v8 * 52 + v6->f0x0_64);
            }
        }
    }
    v11 = *(uint32_u *)&local_128[72];
    v12 = (uint64_t)v11 & 0xffff;
    if (v12 == 0xffff || (uint32_t)v12 > 4799) {
        sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0);
        return;
    }
    v13 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v3)) + (v12 << 3) + 3120)));
    if (v13 == NULL) {
        sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0);
        return;
    }
    v14 = v13->f0x8_16;
    v15 = v11 >> 16;
    v16 = v14 != 0;
    v17 = v13->f0x48_16 != 0;
    if (v15 >= v14 || (v16 | v17) == 0 || v5 == NULL) {
        sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0);
        return;
    }
    v18 = (void *)v13->f0x0_64;
    if (v18 == NULL) {
        sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0);
        return;
    }
    v19 = ((char *)(v18)) + (uint64_t)v15 * 52;
    sub_142a78a20(((struct s_1400f9e50_32 *)(((char *)((void *)a1)) + 496)), 1, 0);
    v20 = ((char *)((void *)a1)) + 528;
    a1->f0x230_32 = v5->f0x14_32;
    sub_1429492f0(((struct s_141277140_1 *)(v20)), v5);
    sub_14058af70(v5->f0x14_32, *(uint32_u *)(((char *)(v19)) + 20), ((struct s_14029c7e0_0 *)(v20)));
    if ((a1->f0x9c_8 & 8) != 0) {
        if (a1->f0xe0_8 != 1) {
            a1->f0x278_32 = 0xee6b2800;
            v21 = __clobbered_xmm3;
        } else {
            sub_14104f830(((struct s_14104f830_0 *)(local_98)));
            *(uint32_u *)local_98 = a1->f0x230_32;
            *(uint128_t *)&local_98[16] = *(uint128_t *)(a1->f0xd0_64 + 32);
            *(uint32_u *)&local_98[92] = a1->f0x26c_32;
            v22 = a1->f0x25c_64;
            *(uint64_u *)&local_98[68] = v22;
            v23 = ((v5->f0x30_32 & 2) | (v5->f0xc_32 & 0x1000)) == 0;
            *(uint32_u *)&local_98[60] = *(uint32_u *)&local_98[60] | 0x10;
            v24 = *(ptr_u *)&g_14a9e88c0;
            *(uint32_u *)&local_98[68] = ((uint32_t)v22 & 0x10) ^ (((uint32_t)v22 & 0xffffefff) | ((uint32_t)v23 << 12));
            *(uint32_u *)&local_98[80] = a1->f0x264_32;
            *(uint32_u *)&local_98[88] = (a1->f0x268_32 & 0xfffffffd) + ((uint64_t)v23 << 1);
            sub_14104fc30(v24, ((struct s_14104fc30_1 *)(local_98)));
            if (*(uint16_u *)&local_98[96] == 0xffff) {
                v21 = __clobbered_xmm3;
            } else {
                sub_14058af70(v5->f0x14_32, *(uint32_u *)&local_98[96], ((struct s_14029c7e0_0 *)(v20)));
                v21 = __clobbered_xmm3;
            }
        }
    } else {
        v25 = *(float_u *)&local_128[112];
        v26 = f32_to_i64_trunc(f32_fma(a1->f0x98_f32, 0.8f, as_f32((uint32_t)~(int32_t)-(int32_t)(v25 < 0.0f) & as_u32(f32_min_x86(1.0f, v25) * 5.0f))) * 300.0f);
        a1->f0x278_32 = v26 > 1 ? v26 : 1;
        a1->f0x274_8 = (uint8_t)sub_14058b320(v5, ((struct s_140439660_1 *)(v19)));
        v21 = 0;
    }
    if (((v5->f0x30_32 & 0x102) | (v5->f0xc_32 & 0x1000)) == 0) {
        local_138 = *(uint128_u *)v5;
        if ((uint8_t)sub_14294b3d0(((struct s_1401a1ca0_37 *)(&local_138)), __noarg, __noarg, v21) == 0) {
            return;
        }
    }
    a1->f0x3a4_32 = a1->f0x230_32;
    sub_14294b470(((struct s_140cf2580_0 *)(((char *)((void *)a1)) + 864)));
    return;
}

void sub_142947f90(struct s_142947f90_0 *a1)
{
    uint128_t v1;
    uint32_t v2;
    uint8_t local_a8[48];

    if (a1->f0x64_16 != 0xffff) {
        return;
    }
    sub_142949330(((struct s_142947ab0_0 *)(((char *)((void *)a1)) + 368)));
    a1->f0x174_32 = a1->f0x94_32;
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 128);
    *(uint128_t *)(((char *)((void *)a1)) + 384) = *(uint128_t *)(((char *)((void *)a1)) + 80);
    *(uint128_t *)(((char *)((void *)a1)) + 400) = v1;
    a1->f0x1a0_64 = a1->f0xb8_64;
    a1->f0x1a8_32 = a1->f0xc0_32;
    v2 = a1->f0x134_32;
    if (v2 != 0) {
        sub_142948ff0(v2, ((struct s_142948ff0_1 *)(a1->f0x138_64)), ((struct s_142948ff0_2 *)(local_a8)));
        a1->f0x170_8 = *(uint8_t *)&local_a8[47];
    }
    if ((uint8_t)sub_1429493c0(((struct s_142947ab0_0 *)(((char *)((void *)a1)) + 368))) == 0) {
        sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0);
    }
    return;
}

uint64_t sub_142948050(struct s_142948050_0 *a1)
{
    struct s_142948050_32 *v1;
    int32_t v2;
    uint64_t v3;
    void *v4;
    uint128_t local_148;
    uint128_t local_138;
    uint8_t local_a8[24];

    v1 = (struct s_142948050_32 *)sub_142948fe0(a1->f0x1e0_32);
    if ((uint8_t)(uint64_t)v1 == 0) {
        return (uint64_t)v1;
    }
    if (a1->f0x1b4_32 == 0) {
        return sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0);
    }
    sub_142a78a20(((struct s_1400f9e50_32 *)(((char *)((void *)a1)) + 496)), 2, 0);
    sub_142948ff0(a1->f0x1b4_32, ((struct s_142948ff0_1 *)(a1->f0x1b8_64)), ((struct s_142948ff0_2 *)(local_a8)));
    a1->f0x234_32 = *(uint32_u *)&local_a8[20];
    sub_1429492f0(((struct s_141277140_1 *)(((char *)((void *)a1)) + 528)), ((struct s_14058b320_0 *)(local_a8)));
    sub_142948ff0(a1->f0x1b4_32, ((struct s_142948ff0_1 *)(a1->f0x1b8_64)), ((struct s_142948ff0_2 *)(&local_138)));
    v1 = ((struct s_140057c80_38 *)(*(ptr_u *)&g_14a9e88c0));
    v2 = v1->f0x1c_32;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v1 = ((struct s_140057c80_38 *)(((char *)((void *)v1)) + 32));
    v3 = v2;
    while (*(uint8_t *)(((char *)((void *)v1)) + 24) != 1) {
        v1 = ((struct s_140057c80_38 *)(((char *)((void *)v1)) + 32));
        if (v3 == 1) {
            return (uint64_t)v1;
        }
        v3 = v3 - 1;
    }
    v4 = *(ptr_u *)(((char *)((void *)v1)) + 8);
    if (v4 != NULL) {
        local_148 = local_138;
        v1 = (struct s_142948050_32 *)VCALL(v4, 22)(v4, &local_148);
        if ((uint8_t)(uint64_t)v1 == 0) {
            v1 = (struct s_142948050_32 *)sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0);
        }
    }
    return (uint64_t)v1;
}

int8_t sub_142948150(void *a1)
{
    return sub_1416b11f0(((struct s_140cf2580_0 *)(((char *)(a1)) + 688)), ((struct s_141435b20_0 *)(((char *)(a1)) + 528)), 4);
}

uint64_t sub_142948170(struct s_142948170_0 *a1, uint64_t a2)
{
    struct s_142948170_32 *v1;
    int32_t v2;
    struct s_142948170_33 *v3;
    void *v4, *v10, *v15, *v18, *v22, *v24;
    uint32_t v5, v6, v8, v11, v13, v16, v19, v20;
    uint64_t v7, v14, v17, v21;
    struct s_142948170_34 *v9;
    uint8_t v12;
    struct s_142948460_0 *v23;
    uint8_t local_65[21];
    uint32_t local_50;

    if (__builtin_expect(!!(a1->f0x2b8_32 == 0), 0)) {
        return sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0);
    }
    v1 = (struct s_142948170_32 *)sub_1416b1080(((struct s_140cf2580_0 *)(((char *)((void *)a1)) + 688)), (a2 & 0xffffffffffffff00) | 1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if (v1->f0x8_8 != 1) {
        return sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0);
    }
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0);
    }
    v3 = (struct s_142948170_33 *)a1->f0xd0_64;
    v4 = (void *)v1->f0x0_64;
    *(ptr_u *)&local_65[13] = v1;
    *(ptr_u *)&local_65[5] = a1;
    if (v2 < 2) {
        v5 = 0;
    } else {
        v6 = *(uint32_u *)v4;
        v7 = 1;
        while (v6 != *(uint32_u *)(((char *)(v4)) + (v7 << 2))) {
            v7 = v7 + 1;
            if ((uint32_t)v2 == v7) {
                v5 = 0;
                goto L_b12;
            }
        }
        v5 = v7;
    }
L_b12:
    v8 = v3->f0x0_32;
    sub_1429483b0(((struct s_140003fc0_0 *)(&local_50)), v4, (uint32_t)v2, v5);
    v9 = (struct s_142948170_34 *)sub_1429483e0(((struct s_140003fc0_0 *)(&local_50)), 0);
    if (v9 != NULL) {
        v10 = ((char *)((void *)v3)) + 144;
        *(uint32_u *)&local_65[1] = v5;
        do {
            v11 = local_50 - v5 + v8;
            *(uint128_t *)(((char *)(v10)) + ((uint64_t)v11 << 4)) = *(uint128_u *)v9;
            *(uint32_u *)(((char *)((void *)v3)) + ((uint64_t)v11 << 2) + 0xa0a0) = v9->f0x14_32;
            sub_142a7d170(local_65, ((struct s_142a7d170_1 *)(v9)));
            v12 = *(uint8_t *)local_65;
            *(uint8_t *)(((char *)((void *)v3)) + v11 + 0x172b4) = v12;
            if ((v12 & 0x20) == 0) goto continue_b26;
            v13 = v3->f0x54_32;
            if (v13 != 0) {
                v14 = v3->f0x58_64 + (uint64_t)(v13 - 1) * 12;
                v15 = (void *)(v14 + 4);
                v16 = *(uint32_u *)v15;
                if (*(uint32_u *)v14 + v16 == v11) {
                    *(uint32_u *)v15 = v16 + 1;
                    goto continue_b26;
                }
            }
            if (v13 != v3->f0x50_32) {
                v17 = v13;
                v18 = (void *)v3->f0x58_64;
            } else {
                v19 = (v13 < 2 ? 1 : v13 >> 1) + v13;
                v18 = (void *)sub_144d9c140(4, ((uint64_t)v19 << 2) + ((uint64_t)v19 << 3));
                v20 = v3->f0x54_32;
                if (v20 != 0) {
                    memcpy(v18, ((void *)(v3->f0x58_64)), ((uint64_t)v20 << 2) + ((uint64_t)v20 << 3));
                }
                v21 = v3->f0x58_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                v3->f0x58_64 = (uint64_t)v18;
                v3->f0x50_32 = v19;
                v17 = v3->f0x54_32;
                v5 = *(uint32_u *)&local_65[1];
            }
            v3->f0x54_32 = v17 + 1;
            v22 = ((char *)(v18)) + (uint64_t)(uint32_t)v17 * 12;
            *(uint32_u *)v22 = v11;
            *(uint32_u *)(((char *)(v22)) + 4) = 1;
            *(uint8_t *)(((char *)(v22)) + 8) = 0;
        continue_b26:
            sub_142948ba0(((struct s_140005030_32 *)(&local_50)));
            v9 = (struct s_142948170_34 *)sub_1429483e0(((struct s_140003fc0_0 *)(&local_50)), 0);
        } while (v9 != NULL);
    }
    v23 = ((struct s_142948460_0 *)(*(ptr_u *)&local_65[5]));
    v3->f0x0_32 = v3->f0x0_32 + (*(uint32_u *)(*(uint64_u *)&local_65[13] + 12) - v5);
    sub_142948460(v23);
    v24 = (void *)sub_142a5d320();
    VCALL(v24, 14)(v24, v3);
    v1 = (struct s_142948170_32 *)sub_142a7bf90(((struct class_146302dd0 *)(v23)), 1);
    return (uint64_t)v1;
}

struct s_1429483b0_0 *sub_1429483b0(struct s_1429483b0_0 *a1, void *a2, uint32_t a3, uint32_t a4)
{
    a1->f0x0_32 = a4;
    a1->f0x4_32 = a3;
    a1->f0x8_64 = (uint64_t)a2;
    sub_142948fc0(a1, a4);
    return a1;
}

void *sub_1429483e0(struct s_1429483e0_0 *a1, uint32_t a2)
{
    int32_t v1, v2;
    uint32_t v3, v7;
    uint64_t v4;
    struct s_1429483e0_32 *v5;
    uint16_t v6;
    bool v8, v9;

    v1 = a2 + a1->f0x0_32;
    v2 = a1->f0x4_32;
    if (v2 <= v1) {
        return NULL;
    }
    if (__builtin_expect(!!(v2 == 0 || v1 < 0), 0)) {
        return NULL;
    }
    v3 = *(uint32_u *)(a1->f0x8_64 + ((uint64_t)(uint32_t)v1 << 2));
    v4 = (uint64_t)v3 & 0xffff;
    if (v4 == 0xffff || (uint32_t)v4 > 4799) {
        return NULL;
    }
    v5 = ((struct s_1402af490_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v4 << 3) + 3120)));
    if (v5 != NULL) {
        v6 = v5->f0x8_16;
        v7 = v3 >> 16;
        v8 = v6 != 0;
        v9 = v5->f0x48_16 != 0;
        if (v7 >= v6 || (v8 | v9) == 0) {
            return NULL;
        }
        return (void *)((uint64_t)v7 * 52 + v5->f0x0_64);
    }
    return NULL;
}

void sub_142948460(struct s_142948460_0 *a1)
{
    struct s_142948460_32 *v1;
    int32_t v2, v27;
    void *v3, *v8, *v11, *v26, *v30, *v32, *v56, *v58, *v74, *v75, *v78, *v103, *v104;
    uint32_t v4, v5, v9, v16, v21, v22, v25, v31, v37, v40, v45, v49, v53, v57, v63, v67, v71, v79, v84,
        v87, v92, v96, v100;
    struct s_142948460_33 *v6;
    uint64_t v7, v10, v12, v17, v28, v33, v41, v50, v59, v66, v68, v76, v77, v80, v88, v95, v97, v105;
    struct s_144eb5460_1 *v13;
    struct s_142948460_34 *v14;
    uint16_t v15, v20, v24, v36, v44, v52, v62, v70, v83, v91, v99;
    struct s_144eb5460_2 *v18;
    struct s_142948460_35 *v19;
    struct s_142948460_36 *v23;
    uint64_t v29, v111;
    struct s_14509a740_1 *v34;
    struct s_142948460_37 *v35;
    uint8_t v38, v39, v46, v47, v54, v55, v64, v65, v72, v73, v85, v86, v93, v94, v101, v102;
    struct s_14509a740_2 *v42;
    struct s_142948460_38 *v43;
    struct s_144eb5520_2 *v48;
    struct s_142948460_39 *v51;
    struct s_142948460_41 *v60;
    struct s_142948460_40 *v61;
    struct s_142948460_42 *v69;
    struct s_1451b4f30_2 *v81;
    struct s_142948460_43 *v82;
    struct s_142948460_45 *v89;
    struct s_142948460_44 *v90;
    struct s_142948460_46 *v98;
    uint128_t v106, v107, v108, v113, v114, v115;
    struct s_142948bb0_0 *v109, *v112;
    float v110, v116;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_142948460_32 *)a1->f0xd0_64;
    v2 = v1->f0x0_32;
    if (v2 < 2) {
        return;
    }
    v3 = *(ptr_u *)&g_14a9e88c0;
    v4 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)(v2 - 2) << 2) + 0xa0a0);
    v5 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)(v2 - 1) << 2) + 0xa0a0);
    v6 = (struct s_142948460_33 *)sub_1451b69f0(v3, v4, v5);
    if (v2 == 2) {
        v7 = 0xffffffff;
    } else {
        v7 = *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)(uint32_t)(v2 - 3) << 2) + 0xa0a0);
    }
    v8 = ((char *)((void *)a1)) + 80;
    if (v6 == NULL) {
        v9 = 0xffffffff;
    } else {
        v9 = v6->f0x14_32;
    }
    local_88 = *(uint128_t *)v8;
    v10 = sub_140ec6200(v3, v7, v4, v5, v9, ((uint64_t)(&local_88)), 1, 0);
    v11 = *(ptr_u *)&g_14a9e88c0;
    v12 = (uint64_t)v4 & 0xffff;
    if (v12 == 0xffff) {
        v13 = NULL;
    } else if ((uint32_t)v12 > 4799) {
        v13 = NULL;
    } else {
        v14 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v11)) + (v12 << 3) + 3120)));
        if (v14 == NULL) {
            v13 = NULL;
        } else {
            v15 = v14->f0x8_16;
            if (((v14->f0x48_16 != 0) | (v15 != 0)) != 1) {
                v13 = NULL;
            } else {
                v16 = v4 >> 16;
                if (v16 >= v15) {
                    v13 = NULL;
                } else {
                    v13 = (struct s_144eb5460_1 *)((uint64_t)v16 * 52 + v14->f0x0_64);
                }
            }
        }
    }
    v17 = (uint64_t)v5 & 0xffff;
    if (v17 == 0xffff) {
        v18 = NULL;
    } else if ((uint32_t)v17 > 4799) {
        v18 = NULL;
    } else {
        v19 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v11)) + (v17 << 3) + 3120)));
        if (v19 == NULL) {
            v18 = NULL;
        } else {
            v20 = v19->f0x8_16;
            if (((v19->f0x48_16 != 0) | (v20 != 0)) != 1) {
                v18 = NULL;
            } else {
                v21 = v5 >> 16;
                if (v21 >= v20) {
                    v18 = NULL;
                } else {
                    v18 = (struct s_144eb5460_2 *)((uint64_t)v21 * 52 + v19->f0x0_64);
                }
            }
        }
    }
    v22 = v9 & 0xffff;
    if (v22 != 0xffff && v22 <= 4799) {
        v23 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v11)) + ((uint64_t)v22 << 3) + 3120)));
        if (v23 != NULL) {
            v24 = v23->f0x8_16;
            if (((v23->f0x48_16 != 0) | (v24 != 0)) == 1) {
                v25 = v9 >> 16;
                if (v25 < v24 && v13 != NULL && v18 != NULL) {
                    v26 = (void *)v23->f0x0_64;
                    if (v26 != NULL) {
                        v10 = sub_144eb5460(v11, v13, v18, ((struct s_14006a390_1 *)(((char *)(v26)) + (uint64_t)v25 * 52)), (uint8_t)v10, 1);
                    }
                }
            }
        }
    }
    v27 = v1->f0x0_32;
    *(uint8_t *)(((char *)((void *)v1)) + (uint32_t)(v27 - 1) + 0xf0a8) = v10;
    if (!(v27 < 2)) {
        v29 = (uint32_t)(v27 - 2);
        for (;;) {
            v30 = ((char *)((void *)v1)) + (v29 << 2);
            v31 = *(uint32_u *)(((char *)(v30)) + 0xa0a0);
            v32 = *(ptr_u *)&g_14a9e88c0;
            v33 = (uint64_t)v31 & 0xffff;
            if (__builtin_expect(!!(v33 == 0xffff), 1)) {
                v34 = NULL;
            } else if ((uint32_t)v33 > 4799) {
                v34 = NULL;
            } else {
                v35 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v32)) + (v33 << 3) + 3120)));
                if (v35 == NULL) {
                    v34 = NULL;
                } else {
                    v36 = v35->f0x8_16;
                    v37 = v31 >> 16;
                    v38 = v36 != 0;
                    v39 = v35->f0x48_16 != 0;
                    if (v37 >= v36) {
                        v34 = NULL;
                    } else if ((v38 | v39) == 0) {
                        v34 = NULL;
                    } else {
                        v34 = (struct s_14509a740_1 *)((uint64_t)v37 * 52 + v35->f0x0_64);
                    }
                }
            }
            v40 = *(uint32_u *)(((char *)(v30)) + 0xa0a4);
            v41 = (uint64_t)v40 & 0xffff;
            if (v41 == 0xffff) {
                v42 = NULL;
            } else if ((uint32_t)v41 > 4799) {
                v42 = NULL;
            } else {
                v43 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v32)) + (v41 << 3) + 3120)));
                if (v43 == NULL) {
                    v42 = NULL;
                } else {
                    v44 = v43->f0x8_16;
                    v45 = v40 >> 16;
                    v46 = v44 != 0;
                    v47 = v43->f0x48_16 != 0;
                    if (v45 >= v44) {
                        v42 = NULL;
                    } else if ((v46 | v47) == 0) {
                        v42 = NULL;
                    } else {
                        v42 = (struct s_14509a740_2 *)((uint64_t)v45 * 52 + v43->f0x0_64);
                    }
                }
            }
            v28 = (int32_t)v1->f0x0_32;
            if (v29 >= (int64_t)(v28 - 2)) {
                v48 = NULL;
            } else {
                v49 = *(uint32_u *)(((char *)(v30)) + 0xa0a8);
                v50 = (uint64_t)v49 & 0xffff;
                if (v50 == 0xffff) {
                    v48 = NULL;
                } else if ((uint32_t)v50 > 4799) {
                    v48 = NULL;
                } else {
                    v51 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v32)) + (v50 << 3) + 3120)));
                    if (v51 == NULL) {
                        v48 = NULL;
                    } else {
                        v52 = v51->f0x8_16;
                        v53 = v49 >> 16;
                        v54 = v52 != 0;
                        v55 = v51->f0x48_16 != 0;
                        if (v53 >= v52) {
                            v48 = NULL;
                        } else if ((v54 | v55) == 0) {
                            v48 = NULL;
                        } else {
                            v48 = (struct s_144eb5520_2 *)((uint64_t)v53 * 52 + v51->f0x0_64);
                        }
                    }
                }
            }
            if (v34 == NULL || v42 == NULL) break;
            v56 = ((char *)((void *)v1)) + v29;
            *(uint8_t *)(((char *)(v56)) + 0xf0a8) = (uint8_t)sub_14509a740(v32, v34, v42, v48, *(uint8_t *)(((char *)(v56)) + 0xf0a9), 1);
            if (v29 <= 0) {
                v28 = v1->f0x0_32;
                break;
            }
            v29 = v29 - 1;
        }
    } else {
        v28 = (uint32_t)v27;
    }
    if ((int32_t)v28 < 1) {
        return;
    }
    v57 = v1->f0xa0a0_32;
    v58 = *(ptr_u *)&g_14a9e88c0;
    v59 = (uint64_t)v57 & 0xffff;
    if (v59 == 0xffff) {
        v60 = NULL;
    } else if ((uint32_t)v59 > 4799) {
        v60 = NULL;
    } else {
        v61 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v58)) + (v59 << 3) + 3120)));
        if (v61 == NULL) {
            v60 = NULL;
        } else {
            v62 = v61->f0x8_16;
            v63 = v57 >> 16;
            v64 = v62 != 0;
            v65 = v61->f0x48_16 != 0;
            if (__builtin_expect(!!(v63 >= v62 || (v64 | v65) == 0), 0)) {
                v60 = NULL;
            } else {
                v60 = (struct s_142948460_41 *)((uint64_t)v63 * 52 + v61->f0x0_64);
            }
        }
    }
    if ((uint32_t)v28 == 1) {
        v66 = 0;
    } else {
        v67 = v1->f0xa0a4_32;
        v68 = (uint64_t)v67 & 0xffff;
        if (v68 == 0xffff) {
            v66 = 0;
        } else if ((uint32_t)v68 > 4799) {
            v66 = 0;
        } else {
            v69 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v58)) + (v68 << 3) + 3120)));
            if (v69 == NULL) {
                v66 = 0;
            } else {
                v70 = v69->f0x8_16;
                v71 = v67 >> 16;
                v72 = v70 != 0;
                v73 = v69->f0x48_16 != 0;
                if (__builtin_expect(!!(v71 >= v70 || (v72 | v73) == 0), 0)) {
                    v66 = 0;
                } else {
                    v66 = (uint64_t)v71 * 52 + v69->f0x0_64;
                }
            }
        }
    }
    v74 = ((char *)((void *)v1)) + 144;
    if (v60 != NULL && v60->f0x2c_8 <= 2) {
        sub_1451b4f30(v58, ((struct s_140006c10_32 *)(&local_98)), 0, v60, v66, 0, (float)(int32_t)(int8_t)v1->f0xf0a8_8, 0x3f000000);
        *(uint128_t *)v74 = local_98;
        v28 = v1->f0x0_32;
    }
    if ((int32_t)v28 < 2) {
        return;
    }
    v75 = *(ptr_u *)&g_14a9e88c0;
    local_a0 = (uint64_t)v74;
    v76 = 0xa0a8;
    v77 = 0xf0a9;
    for (;;) {
        v78 = ((char *)((void *)v1)) + v76;
        v79 = *(uint32_u *)(((char *)(v78)) - 8);
        v80 = (uint64_t)v79 & 0xffff;
        if (v80 == 0xffff) {
            v81 = NULL;
        } else if ((uint32_t)v80 > 4799) {
            v81 = NULL;
        } else {
            v82 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v75)) + (v80 << 3) + 3120)));
            if (v82 == NULL) {
                v81 = NULL;
            } else {
                v83 = v82->f0x8_16;
                v84 = v79 >> 16;
                v85 = v83 != 0;
                v86 = v82->f0x48_16 != 0;
                if (v84 >= v83) {
                    v81 = NULL;
                } else if ((v85 | v86) == 0) {
                    v81 = NULL;
                } else {
                    v81 = (struct s_1451b4f30_2 *)((uint64_t)v84 * 52 + v82->f0x0_64);
                }
            }
        }
        v87 = *(uint32_u *)(((char *)(v78)) - 4);
        v88 = (uint64_t)v87 & 0xffff;
        if (v88 == 0xffff) {
            v89 = NULL;
        } else if ((uint32_t)v88 > 4799) {
            v89 = NULL;
        } else {
            v90 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v75)) + (v88 << 3) + 3120)));
            if (v90 == NULL) {
                v89 = NULL;
            } else {
                v91 = v90->f0x8_16;
                v92 = v87 >> 16;
                v93 = v91 != 0;
                v94 = v90->f0x48_16 != 0;
                if (v92 >= v91) {
                    v89 = NULL;
                } else if ((v93 | v94) == 0) {
                    v89 = NULL;
                } else {
                    v89 = (struct s_142948460_45 *)((uint64_t)v92 * 52 + v90->f0x0_64);
                }
            }
        }
        if ((int64_t)(v77 - 0xf0a8) >= (int32_t)(v28 - 1)) {
            v95 = 0;
        } else {
            v96 = *(uint32_u *)v78;
            v97 = (uint64_t)v96 & 0xffff;
            if (v97 == 0xffff) {
                v95 = 0;
            } else if ((uint32_t)v97 > 4799) {
                v95 = 0;
            } else {
                v98 = ((struct s_1402af490_32 *)(*(ptr_u *)(((char *)(v75)) + (v97 << 3) + 3120)));
                if (v98 == NULL) {
                    v95 = 0;
                } else {
                    v99 = v98->f0x8_16;
                    v100 = v96 >> 16;
                    v101 = v99 != 0;
                    v102 = v98->f0x48_16 != 0;
                    if (v100 >= v99) {
                        v95 = 0;
                    } else if ((v101 | v102) == 0) {
                        v95 = 0;
                    } else {
                        v95 = (uint64_t)v100 * 52 + v98->f0x0_64;
                    }
                }
            }
        }
        if (v89 != NULL && v89->f0x2c_8 <= 2) {
            v103 = ((char *)((void *)v1)) + v77;
            sub_1451b4f30(v75, ((struct s_140006c10_32 *)(&local_98)), v81, v89, v95, *(uint8_t *)(((char *)(v103)) - 1), (float)(int32_t)*(int8_t *)v103, 0x3f000000);
            *(uint128_t *)((uint64_t)v1 + (v76 << 2) + 0xfffffffffffd7e00) = local_98;
            v28 = v1->f0x0_32;
            v75 = *(ptr_u *)&g_14a9e88c0;
        }
        if ((int64_t)(v77 - 0xf0a7) < (int32_t)v28) {
            v76 = v76 + 4;
            v77 = v77 + 1;
        } else {
            break;
        }
    }
    v104 = (void *)local_a0;
    if ((int32_t)v28 < 3) {
        return;
    }
    v105 = (uint32_t)(v28 - 2);
    v106 = v_fsub32x4(*(uint128_t *)(((char *)(v104)) + ((uint64_t)(uint32_t)(v28 - 1) << 4)), *(uint128_u *)v8);
    v107 = v_shuffle32x4(v_fmul32x4(v106, v106), 0, 0, 1, 2, 7);
    v108 = v_fadd32x4(v_shuffle32x4(v107, v107, 0, 2, 4, 6), v_shuffle32x4(v107, v107, 1, 3, 5, 7));
    v109 = ((struct s_1400044d0_16 *)(((char *)((void *)v1)) + (v105 << 4) + 160));
    v110 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7)));
    v111 = v105 + 1;
    do {
        v112 = ((struct s_1400044d0_16 *)(((char *)((void *)v109)) - 16));
        if (!f32_lessgreater(as_f32((uint32_t)sub_142948bb0(v112, v109, ((struct s_1400044d0_16 *)(v8)))), 0.0f)) goto continue_b108;
        v113 = v_fsub32x4(*(uint128_t *)v109, *(uint128_u *)v8);
        v114 = v_shuffle32x4(v_fmul32x4(v113, v113), 0, 0, 1, 2, 7);
        v115 = v_fadd32x4(v_shuffle32x4(v114, v114, 0, 2, 4, 6), v_shuffle32x4(v114, v114, 1, 3, 5, 7));
        v116 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v115, v115, 0, 2, 4, 6), v_shuffle32x4(v115, v115, 1, 3, 5, 7)));
        if (v110 > v116) {
            v1->f0x0_32 = v28;
            v110 = v116;
        }
    continue_b108:
        v111 = v111 - 1;
        v109 = v112;
        v28 = (uint32_t)v28 - 1;
    } while (v111 > 1);
    return;
}

int8_t sub_142948ba0(struct s_142948ba0_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x0_32 + 1;
    a1->f0x0_32 = v1;
    return v1 < (int32_t)a1->f0x4_32;
}

float sub_142948bb0(struct s_142948bb0_0 *a1, struct s_142948bb0_1 *a2, struct s_142948bb0_2 *a3)
{
    float v1, v13, v14, v15;
    uint128_t v2, v3, v4, v5, v6, v9, v10, v11, v12;
    int64_t v7;
    bool v8;
    uint32_t v16;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88[32];
    uint8_t local_68[32];

    v1 = a3->f0x8_f32;
    if (as_f32(as_u32(a1->f0x8_f32 - v1) & 0x7fffffff) > 2.5f) {
        if (as_f32(as_u32(a2->f0x8_f32 - v1) & 0x7fffffff) > 2.5f) {
            return 0.0f;
        }
    }
    local_98 = *(uint128_t *)a2;
    local_a8 = *(uint128_t *)a1;
    sub_142948dc0(local_88, &local_a8, &local_98);
    local_b8 = *(uint128_t *)a1;
    local_c8 = *(uint128_t *)a2;
    sub_142948dc0(local_68, &local_c8, &local_b8);
    v2 = *(uint128_t *)a3;
    v3 = *(uint128_t *)local_88;
    local_e8 = *(uint128_t *)&local_88[16];
    local_d8 = v3;
    local_f8 = v2;
    v4 = sub_142948e00(&local_d8, &local_e8, &local_f8);
    v5 = *(uint128_t *)local_68;
    local_118 = *(uint128_t *)&local_68[16];
    local_108 = v5;
    local_128 = v2;
    v6 = sub_142948e00(&local_108, &local_118, &local_128);
    if (!(1.5707964f >= as_f32((uint32_t)v4 & 0x7fffffff))) {
        return 0.0f;
    }
    if (!(1.5707964f >= as_f32((uint32_t)(v6 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        return 0.0f;
    }
    v7 = *(uint64_u *)_fdsign;
    v8 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v7))(&local_108, &local_118, &local_128)   != 0;
    if (v8 ^ (((uint32_t (*)(FD_ANYARGS))((fn_t)v7))()   != 0)) {
        v9 = sinf(v4);
        v10 = *(uint128_t *)&local_88[16];
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        v14 = as_f32(rsqrtss(as_u32(v13)));
        v15 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v13), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v14 * v14 * v13, -0.5f, 0.5f), v14, v14) * v13), 0, 32)));
        v16 = as_u32(v15 * as_f32((uint32_t)v9));
    } else {
        v16 = 0;
    }
    return as_f32(v16);
}

void *sub_142948dc0(void *a1, void *a2, void *a3)
{
    uint128_t local_28;
    uint128_t local_18;

    *(v256_u *)a1 = v256(0, 0, 0, 0);
    local_18 = *(uint128_t *)a3;
    local_28 = *(uint128_t *)a2;
    sub_142948fa0(a1, &local_28, &local_18);
    return a1;
}

uint128_t sub_142948e00(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18;

    v1 = *(uint128_t *)a2;
    v2 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a1);
    v3 = v_fmul32x4(v1, v1);
    v4 = v_fmul32x4(v2, v2);
    v5 = (uint128_t)as_u32(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7))) * as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))));
    v6 = v_shuffle32x4(v5, v5, 0, 0, 0, 0);
    v7 = rsqrtps(v6);
    v8 = v_fmul32x4(v2, v1);
    v9 = v_fcmp_ole32x4(0, v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v1, v1, 2, 0, 5, 7)), v_shuffle32x4(v2, v2, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v1, v1, 1, 2, 4, 7), v_shuffle32x4(v2, v2, 2, 0, 5, 7))));
    v10 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v11 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v_shuffle32x4(v10, v10, 0, 0, 0, 0)), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v12 = v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
    v13 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v12);
    v14 = rsqrtps(v13);
    v15 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v13) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v13);
    v16 = v_fmul32x4(v11, v11);
    v17 = v_fmuladd32x4(v_fmul32x4(v16, v16), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v12, v_fmuladd32x4(v12, v_fmuladd32x4(v12, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
    v18 = v_select32x4(v11, v_fmuladd32x4(v_fneg32x4(v17), v15, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v15, v17));
    return v_select32x4(v_shuffle64x2(v9, v9, 1, 3), v18, v18 ^ u128(0x8000000080000000, 0x8000000080000000));
}

void sub_142948fa0(void *a1, void *a2, void *a3)
{
    *(uint128_t *)a1 = *(uint128_t *)a2;
    *(uint128_t *)(((char *)(a1)) + 16) = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    return;
}

void sub_142948fc0(struct s_142948fc0_0 *a1, int32_t a2)
{
    int32_t v1;

    v1 = a1->f0x4_32;
    if (v1 > a2) {
        if (__builtin_expect(!!(a2 >= 0 && v1 != 0), 0)) {
            a1->f0x0_32 = a2;
        }
    }
    return;
}

int32_t sub_142948fe0(uint64_t a1)
{
    return sub_1435ef360(a1);
}

void sub_142948ff0(uint32_t a1, struct s_142948ff0_1 *a2, struct s_142948ff0_2 *a3)
{
    uint64_t v1, v2;
    uint128_t v3, v5, v7, v9, v11;
    struct s_142948ff0_39 *v4;
    uint8_t v6, v10;
    struct s_142948ff0_41 *v8;

    if (a1 == 0) {
        *(v256_u *)(((char *)((void *)a3)) + 112) = v256(0, 0, 0, 0);
        *(v256_u *)&a3->f0x60_32 = v256(0, 0, 0, 0);
        *(v256_u *)&a3->f0x40_64 = v256(0, 0, 0, 0);
        *(v256_u *)(((char *)((void *)a3)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)a3 = v256(0, 0, 0, 0);
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        v2 = *(uint64_u *)v1;
        if (v2 == 0) {
            a3->f0xc_64 = 0;
        }
        __unknown("unlifted vcvtps2ph",   0.0,   &v3);
        *(uint64_u *)(((char *)((void *)a3)) + 20) = 0xffffffffffffffff;
        *(uint64_u *)(((char *)((void *)a3)) + 28) = 0xffffffff;
        a3->f0x24_16 = v3;
        a3->f0x26_32 = 0;
        a3->f0x2a_16 = 3329;
        a3->f0x2c_32 = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v2 = *(uint64_u *)v1;
        }
        if (v2 == 0) {
            a3->f0x30_32 = 0;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v2 = *(uint64_u *)v1;
        }
        if (v2 == 0) {
            a3->f0x40_64 = 0;
        }
        *(uint64_u *)(((char *)((void *)a3)) + 72) = 0xffffffffffffffff;
        *(uint64_u *)(((char *)((void *)a3)) + 80) = 0xffffffff;
        a3->f0x58_16 = v3;
        a3->f0x5a_32 = 0;
        a3->f0x5e_16 = 3329;
        a3->f0x60_32 = 0;
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v2 = *(uint64_u *)v1;
        }
        if (v2 == 0) {
            a3->f0x64_32 = 0;
        }
        a3->f0x68_16 = 0;
        a3->f0x6c_64 = 0;
        *(uint128_t *)(((char *)((void *)a3)) + 128) = 0;
    } else {
        a3->f0x0_64 = a2->f0x10_64;
        a3->f0x8_32 = a2->f0x18_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v4 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            a3->f0xc_64 = a2->f0x1c_64;
            v5 = *(uint128_u *)(((char *)((void *)a2)) + 48);
            v6 = v4->f0x8_8;
            *(uint128_u *)(((char *)((void *)a3)) + 20) = *(uint128_u *)(((char *)((void *)a2)) + 36);
            *(uint128_u *)(((char *)((void *)a3)) + 32) = v5;
            if (v6 == 0) {
                sub_1455db994();
            }
        } else {
            a3->f0xc_64 = a2->f0x1c_64;
            v7 = *(uint128_u *)(((char *)((void *)a2)) + 48);
            *(uint128_u *)(((char *)((void *)a3)) + 20) = *(uint128_u *)(((char *)((void *)a2)) + 36);
            *(uint128_u *)(((char *)((void *)a3)) + 32) = v7;
        }
        a3->f0x30_32 = a2->f0x40_32;
        a3->f0x34_64 = a2->f0x44_64;
        a3->f0x3c_32 = a2->f0x4c_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            a3->f0x40_64 = a2->f0x50_64;
            v9 = *(uint128_u *)(((char *)((void *)a2)) + 100);
            v10 = v8->f0x8_8;
            *(uint128_u *)(((char *)((void *)a3)) + 72) = *(uint128_u *)(((char *)((void *)a2)) + 88);
            *(uint128_u *)(((char *)((void *)a3)) + 84) = v9;
            if (v10 == 0) {
                sub_1455db994();
            }
        } else {
            a3->f0x40_64 = a2->f0x50_64;
            v11 = *(uint128_u *)(((char *)((void *)a2)) + 100);
            *(uint128_u *)(((char *)((void *)a3)) + 72) = *(uint128_u *)(((char *)((void *)a2)) + 88);
            *(uint128_u *)(((char *)((void *)a3)) + 84) = v11;
        }
        a3->f0x64_32 = a2->f0x74_32;
        *(v256_u *)&a3->f0x68_16 = *(v256_u *)(((char *)((void *)a2)) + 120);
        a3->f0x88_64 = a2->f0x98_64;
    }
    return;
}

void sub_1429492f0(struct s_1429492f0_0 *a1, struct s_1429492f0_1 *a2)
{
    uint8_t v1;
    uint32_t v2;

    v1 = a2->f0x2b_8;
    if (v1 == 8) {
        v2 = 256;
    } else {
        if (v1 != 7) {
            a1->f0x4c_32 = (a1->f0x4c_32 & 0xfffffffe) | ((a2->f0x30_32 >> 3) & 1);
            return;
        }
        v2 = 128;
    }
    a1->f0x5c_32 = a1->f0x5c_32 | v2;
    a1->f0x4c_32 = (a1->f0x4c_32 & 0xfffffffe) | ((a2->f0x30_32 >> 3) & 1);
    return;
}

void sub_142949330(struct s_142949330_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    a1->f0x0_8 = 0;
    a1->f0x4_64 = 0x43480000;
    a1->f0x44_32 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 28) = v256(0, 0, 0, 0);
    v1 = a1->f0x54_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x58_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    a1->f0x54_32 = 0;
    sub_14294b3b0(a1);
    a1->f0x78_64 = 0;
    return;
}

int8_t sub_1429493c0(struct s_1429493c0_0 *a1)
{
    struct class_146302e10 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7, v15, v18, v19;
    void *v4, *v8;
    struct class_146302e20 *v9;
    struct class_146302e20 *v10;
    float v11, v13;
    uint128_t v12, v14, v16, v17;
    uint128_t local_138;
    uint8_t local_128[116];
    uint8_t local_a8[116];

    a1->f0x60_32 = 10;
    v1 = (struct class_146302e10 *)sub_144f97130(32);
    if (v1 != NULL) {
        v1->f0x8_8 = 1;
        v1->f0xc_8 = 0;
        v1->vt = ((struct class_146302e10_vtbl *)((void *)&g_146302e10));
    }
    v2 = a1->f0x54_32;
    if (v2 != a1->f0x50_32) {
        v3 = v2;
        v4 = (void *)a1->f0x58_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0x54_32;
        if (v6 != 0) {
            memcpy(v4, ((void *)(a1->f0x58_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x58_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x58_64 = (uint64_t)v4;
        a1->f0x50_32 = v5;
        v3 = a1->f0x54_32;
    }
    a1->f0x54_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    v1->f0x10_64 = 0xbf80000043480000;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)a1)) + 32))) & 7) != 0) {
        v8 = ((char *)((void *)a1)) + 64;
        v9 = (struct class_146302e20 *)sub_142949600(((struct s_1400277e0_0 *)(v8)));
        v9->f0x8_8 = 0;
        v9->f0x14_64 = 0x7040c00000;
        v9->f0x20_32 = 0x3f800000;
        v10 = (struct class_146302e20 *)sub_142949600(((struct s_1400277e0_0 *)(v8)));
        v10->f0x8_8 = 0;
        v11 = a1->f0x8_f32;
        v10->f0x14_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v11 < 1.0f), u128(0x3f8000003f800000, 0x3f8000003f800000), insert128(0x41200000, as_u32(f32_min_x86(10.0f, v11)), 0, 32));
        v10->f0x18_32 = 108;
        v10->f0x1c_64 = 0x3f800000bf800000;
    }
    v12 = a1->f0x10_64;
    a1->f0x10_64 = v_select32x4(v_fcmp_olt32x4(v12, u128(0xc605f800c61eb000, 0xc605f800c61eb000)), u128(0xc605f800c61eb000, 0xc605f800c61eb000), v_fmin_x86_32x4(0x4627d80045934000, v12));
    v13 = a1->f0x4_f32;
    a1->f0x7c_f32 = v13 * v13;
    a1->f0x78_32 = 0;
    sub_140bbed00(((struct s_140bbed00_0 *)(local_a8)));
    v14 = a1->f0x4_32;
    local_138 = *(uint128_t *)&a1->f0x10_64;
    sub_14513b9d0(((struct s_140bbed00_0 *)(local_128)), &local_138, v14);
    v15 = *(uint64_u *)&local_128[64];
    v16 = *(uint128_u *)&local_128[72];
    v17 = *(uint128_u *)&local_128[92];
    *(v256_u *)local_a8 = *(v256_u *)local_128;
    *(uint64_u *)&local_a8[64] = v15;
    v18 = *(uint64_u *)&local_128[108];
    *(uint128_u *)&local_a8[72] = v16;
    *(uint128_u *)&local_a8[92] = v17;
    *(uint64_u *)&local_a8[108] = v18;
    *(uint64_u *)&local_a8[56] = a1->f0x30_64;
    *(uint32_u *)&local_a8[88] = a1->f0x38_32;
    *(ptr_u *)&local_a8[48] = a1;
    *(ptr_u *)&local_a8[40] = (void *)sub_1429496e0;
    *(ptr_u *)&local_a8[24] = (void *)sub_14294abe0;
    *(ptr_u *)&local_a8[32] = (void *)sub_14294aed0;
    v19 = sub_1435ef050(((struct s_1435ef060_0 *)(local_a8)));
    a1->f0x70_32 = v19;
    return sub_14116e0b0((uint32_t)v19, a1->f0x74_8);
}

struct class_146302e20 *sub_142949600(struct s_142949600_0 *a1)
{
    struct class_146302e20 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    void *v4;

    v1 = (struct class_146302e20 *)sub_144f97130(40);
    if (v1 != NULL) {
        v1->f0x8_8 = 1;
        v1->f0xc_8 = 0;
        v1->f0x10_64 = 0x3f80000000000000;
        v1->vt = ((struct class_146302e20_vtbl *)((void *)&g_146302e20));
        v1->f0x18_32 = 0xffffffff;
        v1->f0x1c_64 = 0x43fa000000000000;
    }
    v2 = a1->f0x14_32;
    if (v2 != a1->f0x10_32) {
        v3 = v2;
        v4 = (void *)a1->f0x18_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(8, (uint64_t)v5 << 3);
        v6 = a1->f0x14_32;
        if (v6 != 0) {
            memcpy(v4, ((void *)(a1->f0x18_64)), (uint64_t)v6 << 3);
        }
        v7 = a1->f0x18_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        a1->f0x18_64 = (uint64_t)v4;
        a1->f0x10_32 = v5;
        v3 = a1->f0x14_32;
    }
    a1->f0x14_32 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint32_t)v3 << 3)) = v1;
    return v1;
}

int32_t sub_1429496e0(struct s_1429496e0_0 *a1, struct s_1429496e0_1 *a2)
{
    uint128_t v1, v3, v4, v5, v27, v29, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56, v58, v59,
        v60, v61, v62, v63, v64, v68, v69, v70, v72, v76, v77, v80, v81, v82, v83, v84, v85, v86, v88,
        v89, v95, v96, v97, v105, v112, v113, v119, v122, v123, v125, v126, v134, v135, v140, v141, v144,
        v145, v148, v149, v164, v165, v170, v171, v179, v185, v188, v189;
    void *v2, *v24, *v43, *v44, *v66, *v73, *v75, *v100, *v130, *v152, *v153, *v155, *v158, *v159, *v161,
        *v162, *v168, *v173, *v174, *v177;
    uint32_t v6, v7, v8, v10, v11, v12, v13, v15, v16, v17, v18, v20, v21, v22, v23, v32, v33, v34, v36,
        v40, v57, v78, v98, v109, v111, v121, v133, v143, v151, v157, v166, v182, v183, v190, v191;
    uint8_t v9, v30, v31, v41, v42, v91, v92, v115, v116, v124, v137, v138, v146, v180, v186;
    uint64_t v14, v19, v25, v26, v28, v35, v37, v79, v101, v102, v110, v117, v120, v127, v131, v132, v142,
        v147, v154, v156, v160, v163, v167, v169, v172, v175, v176, v178, v181, v184, v187;
    struct s_1429496e0_39 *v38;
    uint16_t v39;
    struct s_1429496e0_0 *v47, *v74;
    float v65, v71, v87, v90, v93, v94, v99, v103, v107, v108;
    bool v67, v106;
    struct s_1429496e0_40 *v104;
    struct s_1429496e0_43 *v114;
    struct s_1429496e0_44 *v118;
    v256_t v128, v150;
    struct s_14294aef0_0 *v129;
    struct s_1429496e0_46 *v136;
    struct s_1429496e0_47 *v139;
    uint64_t local_2a0;
    uint8_t local_298[20];
    uint8_t local_284[172];
    uint8_t local_1d8[36];
    uint8_t local_1b4[200];

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(uint128_u *)a1;
    v2 = ((char *)((void *)a2)) + 16;
    v3 = v_fsub32x4(v1, *(uint128_u *)v2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) >= a2->f0x7c_f32) {
        return 0;
    }
    v6 = a1->f0x30_32;
    if (__builtin_expect(!!((((((uint32_t)(v1 >> 96) & 0x80000010) == 16) | (uint8_t)v6) & 1) != 0), 0)) {
        return 0;
    }
    v7 = a1->f0x2b_8;
    if (__builtin_expect(!!(!((*(uint32_u *)(((char *)((void *)a2)) + ((uint64_t)(v7 >> 5) << 2) + 56) >> (v7 & 0x1f)) & 1)), 0)) {
        return 0;
    }
    if ((uint32_t)(v1 >> 96) == 0) {
        v8 = a1->f0x10_32;
        if (v8 == 0) {
            v9 = 1;
            goto L_b16;
        }
        v10 = v8;
        v9 = 1;
    } else {
        v11 = clz32((uint32_t)(v1 >> 96));
        v9 = 1;
        v12 = (uint32_t)(v1 >> 96);
        do {
            v13 = 31 - v11;
            v14 = (uint64_t)(v13 >> 5) << 2;
            if ((*(uint32_u *)(((char *)((void *)a1)) + v14 + 12) >> (v13 & 0x1f)) & 1) {
                v9 = v9 & ((*(uint32_u *)(((char *)((void *)a2)) + v14 + 48) & ((uint32_t)1 << ((uint8_t)v13 & 0x1f))) != 0);
            }
            v15 = ~((uint32_t)0x80000000 >> ((uint8_t)v11 & 0x1f)) & v12;
            v11 = clz32(v15);
            v12 = v15;
        } while (v12 != 0);
        v16 = a1->f0x10_32;
        if (v16 == 0) goto L_b16;
        v10 = v16;
    }
    v17 = clz32(v10);
    do {
        v18 = v17 ^ 0x3f;
        v19 = (uint64_t)(v18 >> 5) << 2;
        v20 = v18 & 0x1f;
        if (lshr32(*(uint32_u *)(((char *)((void *)a1)) + v19 + 12), v20) & 1) {
            v9 = v9 & ((*(uint32_u *)(((char *)((void *)a2)) + v19 + 48) & ((uint32_t)1 << ((uint8_t)v18 & 0x1f))) != 0);
        }
        v21 = v10 & ~shl32(1, v20);
        v17 = clz32(v21);
        v10 = v21;
    } while (v10 != 0);
L_b16:
    if ((v9 & 1) == 0) {
        return 0;
    }
    v22 = v6 & 2;
    if (v22 == 0) {
        v23 = 0;
    } else {
        v23 = (a2->f0x30_32 >> 12) & 1;
    }
    if (v23 != v22 >> 1) {
        return 0;
    }
    v24 = *(ptr_u *)&g_14a9e88c0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v25 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v26 = *(uint64_u *)v25;
    if (v26 == 0) {
        *(uint64_u *)&local_298[12] = 0;
    }
    __unknown("unlifted vcvtps2ph",   0.0,   &v27);
    local_2a0 = v25;
    *(uint64_u *)local_284 = 0xffffffffffffffff;
    *(uint64_u *)&local_284[8] = 0xffffffff;
    *(uint16_u *)&local_284[16] = v27;
    *(uint32_u *)&local_284[18] = 0;
    *(uint16_u *)&local_284[22] = 3329;
    *(uint32_u *)&local_284[24] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v26 = *(uint64_u *)local_2a0;
    }
    if (v26 == 0) {
        *(uint32_u *)&local_284[28] = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v26 = *(uint64_u *)local_2a0;
    }
    if (v26 == 0) {
        *(uint64_u *)&local_284[44] = 0;
    }
    *(uint64_u *)&local_284[52] = 0xffffffffffffffff;
    *(uint64_u *)&local_284[60] = 0xffffffff;
    *(uint16_u *)&local_284[68] = v27;
    *(uint32_u *)&local_284[70] = 0;
    *(uint16_u *)&local_284[74] = 3329;
    *(uint32_u *)&local_284[76] = 0;
    v28 = *(uint64_t __seg_gs *)0x58;
    if (*(uint8_t *)(*(uint64_u *)(v28 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v26 = *(uint64_u *)local_2a0;
        v28 = __clobbered_rdx;
    }
    if (v26 == 0) {
        *(uint32_u *)&local_284[80] = 0;
    }
    *(uint16_u *)&local_284[84] = 0;
    *(uint64_u *)&local_284[88] = 0;
    *(uint128_t *)&local_284[108] = 0;
    *(uint64_u *)local_298 = a1->f0x0_64;
    *(uint32_u *)&local_298[8] = a1->f0x8_32;
    *(uint64_u *)&local_298[12] = a1->f0xc_64;
    v29 = *(uint128_u *)&a1->f0x14_16;
    *(uint128_u *)&local_284[12] = *(uint128_u *)(((char *)((void *)a1)) + 32);
    *(uint128_u *)local_284 = v29;
    *(uint32_u *)&local_284[28] = a1->f0x30_32;
    v30 = a1->f0x2c_8;
    v31 = v30;
    if (v30 == 0) {
        return 0;
    }
    v32 = v6 & 0x800000;
    *(ptr_u *)&local_284[164] = ((char *)((void *)a1)) + 20;
    *(uint32_u *)&local_284[152] = v32;
    *(ptr_u *)&local_284[132] = ((char *)((void *)a2)) + 64;
    v33 = 0;
    v34 = v32;
    do {
        v35 = *(uint64_u *)(*(uint64_u *)(((char *)(v24)) + ((uint64_t)a1->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)a1->f0x26_16 + v33) << 5);
        v36 = *(uint32_u *)(v35 + 4);
        v37 = (uint64_t)v36 & 0xffff;
        if (v37 == 0xffff || (uint32_t)v37 > 4799) goto continue_b153;
        v38 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v24)) + (v37 << 3) + 3120)));
        if (v38 == NULL) goto continue_b153;
        v39 = v38->f0x8_16;
        v40 = v36 >> 16;
        v41 = v39 != 0;
        v42 = v38->f0x48_16 != 0;
        if (v40 >= v39 || (v41 | v42) == 0) goto continue_b153;
        v43 = (void *)v38->f0x0_64;
        if (v43 == NULL) goto continue_b153;
        v44 = (void *)(v35 + 27);
        if (*(uint8_t *)v44 == 0) {
            if (((*(uint32_u *)(v35 + 20) & 1) | v34) == 0) goto continue_b153;
        }
        v45 = *(uint128_u *)a1;
        v46 = *(uint128_t *)v2;
        v47 = ((struct s_1429496e0_0 *)(((char *)(v43)) + (uint64_t)v40 * 52));
        v48 = v_fsub32x4(v46, v45);
        v49 = v_fsub32x4(*(uint128_u *)v47, v45);
        v50 = v_shuffle32x4(v_fmul32x4(v49, v49), 0, 0, 1, 2, 7);
        v51 = v_shuffle32x4(v_fmul32x4(v48, v49), 0, 0, 1, 2, 7);
        v52 = v_fadd32x4(v_shuffle32x4(v50, v50, 0, 2, 4, 6), v_shuffle32x4(v50, v50, 1, 3, 5, 7));
        v53 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
        v54 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        v55 = rcpps(v54);
        v56 = v_fmul32x4(rsqrtps(v54), v49);
        v57 = a1->f0x8_32;
        v58 = v_fsub32x4(v_fmuladd32x4(v49, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v54) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v54, v55, u128(0xbf800000bf800000, 0xbf800000bf800000))), v55, v55), v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v45), v46);
        v59 = v_fmul32x4(v48, v48);
        v60 = v_shuffle32x4(v59, 0, 0, 1, 2, 7);
        *(uint128_t *)&local_284[108] = v58;
        v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
        v62 = v_fmul32x4(v48, rsqrtps(v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7))));
        v63 = v_shuffle32x4(v_fmul32x4(v62, v56), 0, 0, 1, 2, 7);
        v64 = v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7));
        v65 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7)));
        *(float_u *)&local_284[88] = v65;
        v66 = (void *)(v35 + 26);
        v67 = ((*(uint8_t *)v44 * (uint32_t)*(uint8_t *)v66) | v34) == 0;
        *(uint8_t *)&local_284[84] = v67;
        v68 = *(uint128_t *)(((char *)((void *)a2)) + 32);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v68, 0)) & 7) != 0) {
            v69 = v_shuffle32x4(v_fmul32x4(v68, v56), 0, 0, 1, 2, 7);
            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
            v71 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)));
            if (!(v71 > 0.0f) && !v67) {
                *(uint32_u *)&local_284[92] = as_u32(v71) ^ 0x80000000;
                *(uint64_u *)local_298 = v47->f0x0_64;
                *(uint32_u *)&local_298[8] = v47->f0x8_32;
                *(uint64_u *)&local_298[12] = v47->f0xc_64;
                v72 = *(uint128_u *)&v47->f0x14_16;
                *(uint128_u *)&local_284[12] = *(uint128_u *)(((char *)((void *)v47)) + 32);
                *(uint128_u *)local_284 = v72;
                *(uint32_u *)&local_284[28] = v47->f0x30_32;
                *(uint64_u *)&local_284[32] = v45;
                *(uint32_u *)&local_284[40] = v57;
                *(uint64_u *)&local_284[44] = a1->f0xc_64;
                v73 = *(ptr_u *)&local_284[164];
                v74 = a1;
                goto L_b48;
            }
            *(float_u *)&local_284[92] = v71;
            *(uint64_u *)local_298 = v45;
            *(uint32_u *)&local_298[8] = v57;
            v75 = *(ptr_u *)&local_284[164];
            *(uint64_u *)&local_298[12] = a1->f0xc_64;
            v76 = *(uint128_u *)v75;
            *(uint128_u *)&local_284[12] = *(uint128_u *)(((char *)(v75)) + 12);
            *(uint128_u *)local_284 = v76;
            *(uint32_u *)&local_284[28] = a1->f0x30_32;
        }
        *(uint64_u *)&local_284[32] = v47->f0x0_64;
        *(uint32_u *)&local_284[40] = v47->f0x8_32;
        *(uint64_u *)&local_284[44] = v47->f0xc_64;
        v73 = ((char *)((void *)v47)) + 20;
        v74 = v47;
    L_b48:
        v77 = *(uint128_u *)v73;
        *(uint128_u *)&local_284[64] = *(uint128_u *)(((char *)(v73)) + 12);
        *(uint128_u *)&local_284[52] = v77;
        v78 = v74->f0x30_32;
        *(uint32_u *)&local_284[80] = v78;
        if (!(v65 > 0.0f)) {
            v79 = v78;
        } else if (!(3.0f > as_f32((uint32_t)v_shuffle64x2(v58, v58, 1, 2) & 0x7fffffff))) {
            v79 = v78;
        } else {
            v80 = (uint32_t)v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
            v81 = v_shuffle32x4(v80, v80, 0, 0, 0, 0);
            v82 = rsqrtps(v81);
            v83 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82), v81) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v81);
            v84 = v_fsub32x4(*(uint128_u *)v47, v45);
            v85 = v_fmul32x4(v84, v84);
            v86 = v_fadd32x4(v_shuffle32x4(v85, v85, 0, 2, 4, 6), v_shuffle32x4(v85, v85, 1, 3, 5, 7));
            v87 = as_f32(rsqrtss((uint32_t)v86));
            if (!(!(as_f32((uint32_t)(insert128(v86, as_u32(f32_fma(f32_fma(v87 * v87 * as_f32((uint32_t)v86), -0.5f, 0.5f), v87, v87) * as_f32((uint32_t)v86)), 0, 32) & insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v86)), 0, 32))) > as_f32((uint32_t)(insert128(v83, as_u32(as_f32((uint32_t)v83) * v65), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))))) {
                if ((*(uint8_t *)(v35 + 20) & 0x20) != 0) {
                    v88 = insert128(0x3f000000, as_u32(0.5f * *(float_u *)(v35 + 8)), 0, 32);
                    v79 = v78;
                    v89 = v88;
                } else {
                    v90 = *(float_u *)(v35 + 8);
                    v91 = *(uint8_t *)v44;
                    v79 = ((uint64_t)v78 & 0xffffffffffffff00) | v91;
                    v92 = *(uint8_t *)v66;
                    if (v91 == 0) {
                        v93 = (float)(int32_t)(uint32_t)v92;
                    } else {
                        if (v92 != 0) {
                            v94 = 0.5f * *(float_u *)(v35 + 12);
                            v88 = (uint128_t)as_u32(f32_fma(v90, (float)(int32_t)(uint32_t)v92, v94));
                            v89 = (uint128_t)as_u32(f32_fma(v90, (float)(int32_t)(uint32_t)v91, v94));
                            v79 = v91;
                            goto L_b59;
                        }
                        v93 = (float)(int32_t)(uint32_t)v91;
                        v79 = v91;
                    }
                    v88 = (uint128_t)as_u32(v90 * (v93 * 0.5f));
                    v89 = v88;
                }
            L_b59:
                v95 = v_shuffle32x4(v_fmul32x4(v62, v_fmuladd32x4(u128(0x8000000080000000, 0xbf80000080000000), v_shuffle32x4(v56, v56, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v56, v56, 1, 2, 4, 7), 0x3f800000))), 0, 0, 1, 2, 7);
                v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                v97 = v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7));
                *(uint8_t *)&local_284[85] = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v97)), v89, v88)) > as_f32((uint32_t)(insert128(v97, as_u32(as_f32((uint32_t)v97) * as_f32((uint32_t)v83)), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            } else {
                v79 = v78;
            }
        }
        v98 = a2->f0x54_32;
        if (v98 == 0) {
            v99 = 0.0f;
        } else {
            v100 = (void *)a2->f0x58_64;
            v101 = (uint64_t)v98 << 3;
            v102 = 0;
            v103 = 0.0f;
            do {
                v104 = ((struct s_1429496e0_40 *)(*(ptr_u *)(((char *)(v100)) + v102)));
                v105 = VCALL(v104, 1)(v104, local_298);
                v106 = f32_unordered(as_f32((uint32_t)v105), 0.0f);
                if (!f32_lessgreater(as_f32((uint32_t)v105), 0.0f) && !v106 && v104->f0x8_8 != 0) {
                    v31 = a1->f0x2c_8;
                    v34 = *(uint32_u *)&local_284[152];
                    goto continue_b153;
                }
                v107 = v104->f0x14_f32;
                if (__builtin_expect(!!(v104->f0xc_8 == 0), 1)) {
                    v108 = v107 * as_f32((uint32_t)v105);
                } else {
                    v108 = f32_fma(-v107, as_f32((uint32_t)v105), -0.0f);
                }
                v102 = v102 + 8;
                v99 = v103 + (v108 + v104->f0x10_f32);
                v103 = v99;
            } while (v101 != v102);
            v79 = __clobbered_rdx;
        }
        v109 = a2->f0x44_32;
        if (v109 == 0) {
            v110 = *(uint64_u *)local_298;
            v111 = *(uint32_u *)&local_298[8];
            *(float_u *)local_1d8 = v99;
            *(uint64_u *)&local_1d8[16] = v110;
            *(uint32_u *)&local_1d8[24] = v111;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v112 = *(uint128_u *)local_284;
                v113 = *(uint128_u *)&local_284[12];
                v114 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint64_u *)&local_1d8[28] = *(uint64_u *)&local_298[12];
                v115 = v114->f0x8_8;
                *(uint128_u *)&local_1b4[12] = v113;
                *(uint128_u *)local_1b4 = v112;
                if (v115 != 0) {
                    v116 = v115;
                    v117 = (uint64_t)local_1b4;
                } else {
                    sub_1455db994();
                    v118 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v116 = v118->f0x8_8;
                    v117 = (uint64_t)local_1b4;
                }
            } else {
                *(uint64_u *)&local_1d8[28] = *(uint64_u *)&local_298[12];
                v119 = *(uint128_u *)local_284;
                *(uint128_u *)&local_1b4[12] = *(uint128_u *)&local_284[12];
                *(uint128_u *)local_1b4 = v119;
                v116 = 1;
                v117 = (uint64_t)local_1b4;
            }
            v120 = *(uint64_u *)&local_284[32];
            v121 = *(uint32_u *)&local_284[40];
            *(uint32_u *)&local_1b4[28] = *(uint32_u *)&local_284[28];
            *(uint64_u *)&local_1b4[32] = v120;
            *(uint32_u *)&local_1b4[40] = v121;
            if (v116 == 0) {
                sub_1455db994();
                v122 = *(uint128_u *)&local_284[52];
                v123 = *(uint128_u *)&local_284[64];
                v124 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_1b4[44] = *(uint64_u *)&local_284[44];
                *(uint128_u *)(v117 + 64) = v123;
                *(uint128_u *)(v117 + 52) = v122;
                if (v124 == 0) {
                    sub_1455db994();
                }
            } else {
                v125 = *(uint128_u *)&local_284[52];
                v126 = *(uint128_u *)&local_284[64];
                *(uint64_u *)&local_1b4[44] = *(uint64_u *)&local_284[44];
                *(uint128_u *)(v117 + 64) = v126;
                *(uint128_u *)(v117 + 52) = v125;
            }
            v127 = *(uint64_u *)&local_284[116];
            v128 = *(v256_u *)&local_284[84];
            *(uint32_u *)&local_1b4[80] = *(uint32_u *)&local_284[80];
            *(uint64_u *)(v117 + 116) = v127;
            v129 = ((struct s_140003fc0_0 *)(*(ptr_u *)&local_284[132]));
            *(v256_u *)(v117 + 84) = v128;
            sub_14294aef0(v129, ((struct s_14294aef0_1 *)(local_1d8)));
            v31 = a1->f0x2c_8;
            v34 = *(uint32_u *)&local_284[152];
        } else {
            v130 = (void *)a2->f0x48_64;
            v131 = ((uint64_t)v109 << 5) + ((uint64_t)v109 << 7);
            while (!(v99 > *(float_u *)v130)) {
                if (v131 == 160) {
                    v31 = a1->f0x2c_8;
                    v34 = *(uint32_u *)&local_284[152];
                    goto continue_b153;
                }
                v130 = ((char *)(v130)) + 160;
                v131 = v131 - 160;
            }
            v132 = *(uint64_u *)local_298;
            v133 = *(uint32_u *)&local_298[8];
            *(float_u *)local_1d8 = v99;
            *(uint64_u *)&local_1b4[132] = v109;
            *(uint64_u *)&local_1d8[16] = v132;
            *(uint32_u *)&local_1d8[24] = v133;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v134 = *(uint128_u *)local_284;
                v135 = *(uint128_u *)&local_284[12];
                v136 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                *(uint64_u *)&local_1d8[28] = *(uint64_u *)&local_298[12];
                v137 = v136->f0x8_8;
                *(uint128_u *)&local_1b4[12] = v135;
                *(uint128_u *)local_1b4 = v134;
                if (v137 != 0) {
                    v138 = v137;
                    v79 = (uint64_t)local_284;
                } else {
                    sub_1455db994();
                    v139 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                    v138 = v139->f0x8_8;
                    v79 = __clobbered_rdx;
                }
            } else {
                v140 = *(uint128_u *)local_284;
                v141 = *(uint128_u *)&local_284[12];
                *(uint64_u *)&local_1d8[28] = *(uint64_u *)&local_298[12];
                *(uint128_u *)&local_1b4[12] = v141;
                *(uint128_u *)local_1b4 = v140;
                v138 = 1;
            }
            v142 = *(uint64_u *)&local_284[32];
            v143 = *(uint32_u *)&local_284[40];
            *(uint32_u *)&local_1b4[28] = *(uint32_u *)&local_284[28];
            *(uint64_u *)&local_1b4[32] = v142;
            *(uint32_u *)&local_1b4[40] = v143;
            if (v138 == 0) {
                sub_1455db994();
                v144 = *(uint128_u *)&local_284[52];
                v145 = *(uint128_u *)&local_284[64];
                v146 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                *(uint64_u *)&local_1b4[44] = *(uint64_u *)&local_284[44];
                *(uint128_u *)&local_1b4[52] = v144;
                *(uint128_u *)&local_1b4[64] = v145;
                if (v146 != 0) {
                    v147 = (uint64_t)local_1b4;
                    v79 = __clobbered_rdx;
                } else {
                    sub_1455db994();
                    v147 = (uint64_t)local_1b4;
                    v79 = __clobbered_rdx;
                }
            } else {
                v148 = *(uint128_u *)&local_284[52];
                v149 = *(uint128_u *)&local_284[64];
                *(uint64_u *)&local_1b4[44] = *(uint64_u *)&local_284[44];
                *(uint128_u *)&local_1b4[52] = v148;
                *(uint128_u *)&local_1b4[64] = v149;
                v147 = (uint64_t)local_1b4;
            }
            v150 = *(v256_u *)&local_284[84];
            *(uint32_u *)&local_1b4[80] = *(uint32_u *)&local_284[80];
            *(uint64_u *)(v147 + 116) = *(uint64_u *)&local_284[116];
            *(v256_u *)(v147 + 84) = v150;
            v151 = a2->f0x44_32;
            v152 = (void *)a2->f0x48_64;
            if ((uint64_t)v151 * 160 + (uint64_t)v152 == (uint64_t)v130) {
                sub_14294aef0(((struct s_140003fc0_0 *)(*(uint64_u *)&local_284[132])), ((struct s_14294aef0_1 *)(local_1d8)));
                v79 = __clobbered_rdx;
            } else {
                v153 = *(ptr_u *)&local_284[132];
                *(ptr_u *)&local_284[156] = v152;
                if (v151 != *(uint32_u *)v153) {
                    v154 = v151;
                    v155 = v152;
                } else {
                    v156 = (v151 < 2 ? 1 : v151 >> 1) + v151;
                    *(uint64_u *)&local_1b4[124] = v156;
                    v155 = (void *)sub_144d9c140(16, (v156 << 5) + (v156 << 7));
                    v157 = a2->f0x44_32;
                    v158 = (void *)a2->f0x48_64;
                    if (v157 == 0) {
                        v79 = __clobbered_rdx;
                    } else {
                        v159 = ((char *)(v158)) + 120;
                        *(uint64_u *)&local_284[140] = ((uint64_t)v157 << 5) + ((uint64_t)v157 << 7);
                        v160 = 0;
                        v79 = __clobbered_rdx;
                        do {
                            v161 = ((char *)(v155)) + v160;
                            if (v161 == NULL) goto continue_b115;
                            v162 = ((char *)(v159)) + v160;
                            *(uint32_u *)v161 = *(uint32_u *)(((char *)(v162)) - 120);
                            *(uint64_u *)(((char *)(v161)) + 16) = *(uint64_u *)(((char *)(v162)) - 104);
                            *(uint32_u *)(((char *)(v161)) + 24) = *(uint32_u *)(((char *)(v162)) - 96);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                            v163 = *(uint64_u *)local_2a0;
                            if (v163 == 0) {
                                *(uint64_u *)(((char *)(v161)) + 28) = 0;
                            }
                            *(uint64_u *)(((char *)(v161)) + 28) = *(uint64_u *)(((char *)(v162)) - 92);
                            v164 = *(uint128_u *)(((char *)(v162)) - 84);
                            *(uint128_u *)(((char *)(v161)) + 48) = *(uint128_u *)(((char *)(v162)) - 72);
                            *(uint128_u *)(((char *)(v161)) + 36) = v164;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v163 = *(uint64_u *)local_2a0;
                            }
                            if (v163 == 0) {
                                *(uint32_u *)(((char *)(v161)) + 64) = 0;
                            }
                            *(uint32_u *)(((char *)(v161)) + 64) = *(uint32_u *)(((char *)(v162)) - 56);
                            *(uint64_u *)(((char *)(v161)) + 68) = *(uint64_u *)(((char *)(v162)) - 52);
                            *(uint32_u *)(((char *)(v161)) + 76) = *(uint32_u *)(((char *)(v162)) - 44);
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v163 = *(uint64_u *)local_2a0;
                            }
                            if (v163 == 0) {
                                *(uint64_u *)(((char *)(v161)) + 80) = 0;
                            }
                            *(uint64_u *)(((char *)(v161)) + 80) = *(uint64_u *)(((char *)(v162)) - 40);
                            v165 = *(uint128_u *)(((char *)(v162)) - 32);
                            *(uint128_u *)(((char *)(v161)) + 100) = *(uint128_u *)(((char *)(v162)) - 20);
                            *(uint128_u *)(((char *)(v161)) + 88) = v165;
                            v79 = *(uint64_t __seg_gs *)0x58;
                            if (*(uint8_t *)(*(uint64_u *)(v79 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                                v163 = *(uint64_u *)local_2a0;
                                v79 = __clobbered_rdx;
                            }
                            if (v163 == 0) {
                                *(uint32_u *)(((char *)(v161)) + 116) = 0;
                            }
                            *(uint32_u *)(((char *)(v161)) + 116) = *(uint32_u *)(((char *)(v162)) - 4);
                            *(v256_u *)(((char *)(v161)) + 120) = *(v256_u *)v162;
                            *(uint64_u *)(((char *)(v161)) + 152) = *(uint64_u *)(((char *)(v162)) + 32);
                        continue_b115:
                            v160 = v160 + 160;
                        } while (*(uint64_u *)&local_284[140] != v160);
                        v158 = (void *)a2->f0x48_64;
                        v152 = *(ptr_u *)&local_284[156];
                    }
                    if (v158 != NULL) {
                        sub_144d9c130(((uint64_t)(v158)));
                        v79 = __clobbered_rdx;
                    }
                    v166 = *(uint64_u *)&local_1b4[124];
                    a2->f0x48_64 = (uint64_t)v155;
                    a2->f0x40_32 = v166;
                    v154 = a2->f0x44_32;
                }
                v167 = v154 * 160 + (uint64_t)v155;
                if (v155 != NULL) {
                    *(uint64_u *)&local_284[140] = v154;
                    v168 = ((char *)(v155)) + (uint64_t)((uint32_t)v154 - 1) * 160;
                    *(uint32_u *)v167 = *(uint32_u *)v168;
                    *(uint64_u *)(v167 + 16) = *(uint64_u *)(((char *)(v168)) + 16);
                    *(uint32_u *)(v167 + 24) = *(uint32_u *)(((char *)(v168)) + 24);
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                        sub_1455db994();
                    }
                    v169 = *(uint64_u *)local_2a0;
                    if (v169 == 0) {
                        *(uint64_u *)(v167 + 28) = 0;
                    }
                    *(uint64_u *)(v167 + 28) = *(uint64_u *)(((char *)(v168)) + 28);
                    v170 = *(uint128_u *)(((char *)(v168)) + 36);
                    *(uint128_u *)(v167 + 48) = *(uint128_u *)(((char *)(v168)) + 48);
                    *(uint128_u *)(v167 + 36) = v170;
                    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 1)) {
                        sub_1455db994();
                        v169 = *(uint64_u *)local_2a0;
                    }
                    if (v169 == 0) {
                        *(uint32_u *)(v167 + 64) = 0;
                    }
                    *(uint32_u *)(v167 + 64) = *(uint32_u *)(((char *)(v168)) + 64);
                    *(uint64_u *)(v167 + 68) = *(uint64_u *)(((char *)(v168)) + 68);
                    *(uint32_u *)(v167 + 76) = *(uint32_u *)(((char *)(v168)) + 76);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v169 = *(uint64_u *)local_2a0;
                    }
                    if (v169 == 0) {
                        *(uint64_u *)(v167 + 80) = 0;
                    }
                    *(uint64_u *)(v167 + 80) = *(uint64_u *)(((char *)(v168)) + 80);
                    v171 = *(uint128_u *)(((char *)(v168)) + 88);
                    *(uint128_u *)(v167 + 100) = *(uint128_u *)(((char *)(v168)) + 100);
                    *(uint128_u *)(v167 + 88) = v171;
                    v79 = *(uint64_t __seg_gs *)0x58;
                    if (*(uint8_t *)(*(uint64_u *)(v79 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v169 = *(uint64_u *)local_2a0;
                        v79 = __clobbered_rdx;
                    }
                    if (v169 == 0) {
                        *(uint32_u *)(v167 + 116) = 0;
                    }
                    v154 = *(uint64_u *)&local_284[140];
                    *(uint32_u *)(v167 + 116) = *(uint32_u *)(((char *)(v168)) + 116);
                    *(v256_u *)(v167 + 120) = *(v256_u *)(((char *)(v168)) + 120);
                    v152 = *(ptr_u *)&local_284[156];
                    *(uint64_u *)(v167 + 152) = *(uint64_u *)(((char *)(v168)) + 152);
                }
                v172 = (uint64_t)(uint32_t)(((int64_t)((uint64_t)v130 - (uint64_t)v152) >> 5) * -3689348814741910323) * 160;
                v173 = ((char *)(v155)) + v172;
                if (v167 - 160 != (uint64_t)v173) {
                    v174 = ((char *)(v155)) - 40;
                    v175 = v172 + 160;
                    v176 = (v154 << 5) + (v154 << 7);
                    do {
                        v177 = ((char *)(v174)) + v176;
                        *(uint32_u *)(((char *)(v177)) - 120) = *(uint32_u *)(((char *)(v177)) - 280);
                        *(uint64_u *)(((char *)(v177)) - 104) = *(uint64_u *)(((char *)(v177)) - 264);
                        *(uint32_u *)(((char *)(v177)) - 96) = *(uint32_u *)(((char *)(v177)) - 256);
                        *(uint64_u *)(((char *)(v177)) - 92) = *(uint64_u *)(((char *)(v177)) - 252);
                        *(uint128_u *)(((char *)(v177)) - 84) = *(uint128_u *)(((char *)(v177)) - 244);
                        *(uint128_u *)(((char *)(v177)) - 72) = *(uint128_u *)(((char *)(v177)) - 232);
                        *(uint32_u *)(((char *)(v177)) - 56) = *(uint32_u *)(((char *)(v177)) - 216);
                        *(uint64_u *)(((char *)(v177)) - 52) = *(uint64_u *)(((char *)(v177)) - 212);
                        *(uint32_u *)(((char *)(v177)) - 44) = *(uint32_u *)(((char *)(v177)) - 204);
                        *(uint64_u *)(((char *)(v177)) - 40) = *(uint64_u *)(((char *)(v177)) - 200);
                        *(uint128_u *)(((char *)(v177)) - 32) = *(uint128_u *)(((char *)(v177)) - 192);
                        *(uint128_u *)(((char *)(v177)) - 20) = *(uint128_u *)(((char *)(v177)) - 180);
                        *(uint32_u *)(((char *)(v177)) - 4) = *(uint32_u *)(((char *)(v177)) - 164);
                        *(v256_u *)v177 = *(v256_u *)(((char *)(v177)) - 160);
                        v79 = *(uint64_u *)(((char *)(v177)) - 128);
                        *(uint64_u *)(((char *)(v177)) + 32) = v79;
                        v176 = v176 - 160;
                    } while (v175 != v176);
                    v99 = *(float_u *)local_1d8;
                    v132 = *(uint64_u *)&local_1d8[16];
                    v133 = *(uint32_u *)&local_1d8[24];
                }
                a2->f0x44_32 = a2->f0x44_32 + 1;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v178 = *(uint64_u *)&local_1d8[28];
                    v179 = *(uint128_u *)&local_1b4[12];
                    v180 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                    *(uint128_t *)&local_1b4[172] = *(uint128_u *)local_1b4;
                    *(uint128_u *)&local_1b4[184] = v179;
                    if (v180 == 0) {
                        sub_1455db994();
                        v182 = *(uint32_u *)&local_1b4[40];
                        v181 = *(uint64_u *)&local_1b4[32];
                        v183 = *(uint32_u *)&local_1b4[28];
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v184 = *(uint64_u *)&local_1b4[44];
                            v185 = *(uint128_u *)&local_1b4[64];
                            v186 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                            *(uint128_t *)&local_1b4[140] = *(uint128_u *)&local_1b4[52];
                            *(uint128_u *)&local_1b4[152] = v185;
                            if (v186 != 0) {
                                v187 = (uint64_t)local_1b4;
                                v79 = __clobbered_rdx;
                                goto L_b149;
                            }
                            sub_1455db994();
                            v187 = (uint64_t)local_1b4;
                            v79 = __clobbered_rdx;
                            goto L_b149;
                        }
                        v79 = __clobbered_rdx;
                    } else {
                        v79 = (uint64_t)local_1b4;
                        v183 = *(uint32_u *)&local_1b4[28];
                        v181 = *(uint64_u *)&local_1b4[32];
                        v182 = *(uint32_u *)&local_1b4[40];
                    }
                } else {
                    v178 = *(uint64_u *)&local_1d8[28];
                    v188 = *(uint128_u *)&local_1b4[12];
                    *(uint128_t *)&local_1b4[172] = *(uint128_u *)local_1b4;
                    *(uint128_u *)&local_1b4[184] = v188;
                    v183 = *(uint32_u *)&local_1b4[28];
                    v181 = *(uint64_u *)&local_1b4[32];
                    v182 = *(uint32_u *)&local_1b4[40];
                }
                v184 = *(uint64_u *)&local_1b4[44];
                v189 = *(uint128_u *)&local_1b4[64];
                *(uint128_t *)&local_1b4[140] = *(uint128_u *)&local_1b4[52];
                *(uint128_u *)&local_1b4[152] = v189;
                v187 = (uint64_t)local_1b4;
            L_b149:
                v190 = *(uint32_u *)&local_1b4[80];
                *(float_u *)v173 = v99;
                *(uint64_u *)(((char *)(v173)) + 16) = v132;
                *(uint32_u *)(((char *)(v173)) + 24) = v133;
                *(uint64_u *)(((char *)(v173)) + 28) = v178;
                *(uint128_u *)(((char *)(v173)) + 36) = *(uint128_t *)&local_1b4[172];
                *(uint128_u *)(((char *)(v173)) + 48) = *(uint128_u *)&local_1b4[184];
                *(uint32_u *)(((char *)(v173)) + 64) = v183;
                *(uint64_u *)(((char *)(v173)) + 68) = v181;
                *(uint32_u *)(((char *)(v173)) + 76) = v182;
                *(uint64_u *)(((char *)(v173)) + 80) = v184;
                *(uint128_u *)(((char *)(v173)) + 88) = *(uint128_t *)&local_1b4[140];
                *(uint128_u *)(((char *)(v173)) + 100) = *(uint128_u *)&local_1b4[152];
                *(uint32_u *)(((char *)(v173)) + 116) = v190;
                *(v256_u *)(((char *)(v173)) + 120) = *(v256_u *)(v187 + 84);
                *(uint64_u *)(((char *)(v173)) + 152) = *(uint64_u *)(v187 + 116);
            }
            if ((uint32_t)*(uint64_u *)&local_1b4[132] + 1 < a2->f0x60_32) {
                v31 = a1->f0x2c_8;
                v34 = *(uint32_u *)&local_284[152];
            } else {
                a2->f0x44_32 = a2->f0x44_32 - 1;
                v31 = a1->f0x2c_8;
                v34 = *(uint32_u *)&local_284[152];
            }
        }
    continue_b153:
        v191 = v33 + 1;
        v33 = v191;
    } while (v33 < v31);
    return 0;
}

void sub_14294abe0(void *a1, struct s_14294abe0_1 *a2, struct s_14294abe0_2 *a3)
{
    uint32_t v1, v2, v4, v5, v12, v13, v14, v15, v17, v20, v25, v28, v29, v30, v31, v32, v33, v34, v36,
        v37, v41, v46, v49, v50;
    uint64_t v3, v6, v10, v11, v21, v27, v42, v48;
    int32_t v7, v22, v24, v43, v45;
    float v8, v9, v16, v18, v19, v26, v35, v38, v39, v40, v47;
    int8_t v23, v44;
    uint8_t local_a0[8];

    if (a3 == NULL) {
        return;
    }
    v1 = a3->f0x78_32;
    if (v1 == 0) {
        v2 = a3->f0x10_32;
        v3 = sub_144e91d50(v2);
        v4 = a3->f0x14_32;
        v5 = (uint32_t)sub_144e91d80(v4) * 60 + (uint32_t)v3;
        if ((~*(uint32_u *)((uint64_t)a1 + ((uint64_t)v5 << 2) + 0x12b548) & 0x3fffff) == 0) {
            v6 = 1;
        } else {
            v7 = a2->f0x100_32;
            if (v7 == 64) {
                v6 = 1;
            } else {
                a2->f0x100_32 = v7 + 1;
                *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v7 << 2)) = v5;
                v6 = a3->f0x78_32 + 1;
            }
        }
        a3->f0x78_32 = v6;
        v8 = as_f32(v2);
        v9 = as_f32(v4);
    } else {
        v6 = v1;
        v8 = a3->f0x10_f32;
        v9 = as_f32(a3->f0x14_32);
    }
    v10 = v6 << 1;
    v11 = (uint32_t)v10;
    v12 = (v11 << 2) + 4;
    v13 = v12 - 4;
    if (__builtin_expect(!!(v12 != 4), 1)) {
        v14 = v10 + 1;
        *(ptr_u *)local_a0 = a3;
        v15 = (int32_t)((uint32_t)v6 << 25) >> 15;
        v16 = (float)(int32_t)((uint32_t)v6 << 9);
        v17 = v13 - v14;
        v18 = v8 - v16;
        v19 = v9 - v16;
        v20 = 0;
        v21 = 1;
        do {
            v22 = a2->f0x100_32;
            if (v22 == 64) break;
            if (__builtin_expect(!!(v20 <= (uint32_t)v10), 0)) {
                v23 = 0;
                v24 = (int32_t)(int8_t)(v20 % v14) << 9;
            } else if (v20 >= v17) {
                v23 = v11;
                v24 = (int32_t)(int8_t)(v20 % v14) << 9;
            } else {
                v25 = v20 & 1;
                v23 = v21;
                v24 = v25 == 0 ? v15 : 0;
                v21 = (uint32_t)(v21 + v25);
            }
            v26 = v19 + (float)((int32_t)v23 << 9);
            v27 = sub_144e91d50(v18 + (float)v24);
            v28 = (uint32_t)sub_144e91d80(v26) * 60 + (uint32_t)v27;
            if ((~*(uint32_u *)((uint64_t)a1 + ((uint64_t)v28 << 2) + 0x12b548) & 0x3fffff) != 0) {
                a2->f0x100_32 = v22 + 1;
                *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v22 << 2)) = v28;
            }
            v29 = v20 + 1;
            v20 = v29;
        } while (v13 != v20);
        a3 = ((struct s_14294abe0_2 *)(*(ptr_u *)local_a0));
        v6 = a3->f0x78_32;
    }
    v30 = (uint32_t)v6 + 1;
    a3->f0x78_32 = v30;
    if (a2->f0x100_32 == 64) {
        return;
    }
    v31 = v30 << 1;
    v32 = ((uint64_t)v31 << 2) + 4;
    v33 = v32 - 4;
    if (v32 == 4) {
        v34 = v30;
        a3->f0x78_32 = v34 + 1;
        return;
    }
    v35 = a3->f0x10_f32;
    v36 = ((uint64_t)v30 << 1) + 1;
    v37 = (int32_t)(v30 << 25) >> 15;
    v38 = (float)(int32_t)(v30 << 9);
    *(uint32_u *)local_a0 = v33 - v36;
    v39 = v35 - v38;
    v40 = v9 - v38;
    v41 = 0;
    v42 = 1;
    do {
        v43 = a2->f0x100_32;
        if (v43 == 64) break;
        if (v41 <= v31) {
            v44 = 0;
            v45 = (int32_t)(int8_t)(v41 % v36) << 9;
        } else if (v41 >= *(uint32_u *)local_a0) {
            v44 = v31;
            v45 = (int32_t)(int8_t)(v41 % v36) << 9;
        } else {
            v46 = v41 & 1;
            v44 = v42;
            v45 = v46 == 0 ? v37 : 0;
            v42 = (uint32_t)(v42 + v46);
        }
        v47 = v40 + (float)((int32_t)v44 << 9);
        v48 = sub_144e91d50(v39 + (float)v45);
        v49 = (uint32_t)sub_144e91d80(v47) * 60 + (uint32_t)v48;
        if ((~*(uint32_u *)((uint64_t)a1 + ((uint64_t)v49 << 2) + 0x12b548) & 0x3fffff) != 0) {
            a2->f0x100_32 = v43 + 1;
            *(uint32_u *)(((char *)((void *)a2)) + ((int64_t)v43 << 2)) = v49;
        }
        v50 = v41 + 1;
        v41 = v50;
    } while (v33 != v41);
    v34 = a3->f0x78_32;
    a3->f0x78_32 = v34 + 1;
    return;
}

int8_t sub_14294aed0(struct s_14294aed0_0 *a1, uint64_t a2)
{
    if (a2 == 0) {
        return 1;
    }
    if (a1->f0x48_16 == 0) {
        return 0;
    }
    return a1->f0x8_16 != 0;
}

void sub_14294aef0(struct s_14294aef0_0 *a1, struct s_14294aef0_1 *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v6, v7, v8, v9, v12, v15, v17, v18;
    void *v10, *v11, *v16;
    uint128_t v13, v14, v19, v20;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(16, ((uint64_t)v4 << 5) + ((uint64_t)v4 << 7));
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v7 = a1->f0x8_64 + 120;
            v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
            v6 = ((uint64_t)v5 << 5) + ((uint64_t)v5 << 7);
            v9 = 0;
            do {
                v10 = (void *)(v3 + v9);
                if (v10 == NULL) goto continue_b21;
                v11 = (void *)(v7 + v9);
                *(uint32_u *)v10 = *(uint32_u *)(((char *)(v11)) - 120);
                *(uint64_u *)(((char *)(v10)) + 16) = *(uint64_u *)(((char *)(v11)) - 104);
                *(uint32_u *)(((char *)(v10)) + 24) = *(uint32_u *)(((char *)(v11)) - 96);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v12 = *(uint64_u *)v8;
                if (v12 == 0) {
                    *(uint64_u *)(((char *)(v10)) + 28) = 0;
                }
                *(uint64_u *)(((char *)(v10)) + 28) = *(uint64_u *)(((char *)(v11)) - 92);
                v13 = *(uint128_u *)(((char *)(v11)) - 84);
                *(uint128_u *)(((char *)(v10)) + 48) = *(uint128_u *)(((char *)(v11)) - 72);
                *(uint128_u *)(((char *)(v10)) + 36) = v13;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v12 = *(uint64_u *)v8;
                }
                if (v12 == 0) {
                    *(uint32_u *)(((char *)(v10)) + 64) = 0;
                }
                *(uint32_u *)(((char *)(v10)) + 64) = *(uint32_u *)(((char *)(v11)) - 56);
                *(uint64_u *)(((char *)(v10)) + 68) = *(uint64_u *)(((char *)(v11)) - 52);
                *(uint32_u *)(((char *)(v10)) + 76) = *(uint32_u *)(((char *)(v11)) - 44);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v12 = *(uint64_u *)v8;
                }
                if (v12 == 0) {
                    *(uint64_u *)(((char *)(v10)) + 80) = 0;
                }
                *(uint64_u *)(((char *)(v10)) + 80) = *(uint64_u *)(((char *)(v11)) - 40);
                v14 = *(uint128_u *)(((char *)(v11)) - 32);
                *(uint128_u *)(((char *)(v10)) + 100) = *(uint128_u *)(((char *)(v11)) - 20);
                *(uint128_u *)(((char *)(v10)) + 88) = v14;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v12 = *(uint64_u *)v8;
                }
                if (v12 == 0) {
                    *(uint32_u *)(((char *)(v10)) + 116) = 0;
                }
                *(uint32_u *)(((char *)(v10)) + 116) = *(uint32_u *)(((char *)(v11)) - 4);
                *(v256_u *)(((char *)(v10)) + 120) = *(v256_u *)v11;
                *(uint64_u *)(((char *)(v10)) + 152) = *(uint64_u *)(((char *)(v11)) + 32);
            continue_b21:
                v9 = v9 + 160;
            } while (v6 != v9);
        }
        v15 = a1->f0x8_64;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    if (v3 == 0) {
        return;
    }
    v16 = (void *)(v3 + (uint64_t)(uint32_t)v2 * 160);
    *(uint32_u *)v16 = a2->f0x0_32;
    *(uint64_u *)(((char *)(v16)) + 16) = a2->f0x10_64;
    *(uint32_u *)(((char *)(v16)) + 24) = a2->f0x18_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v18 = *(uint64_u *)v17;
    if (v18 == 0) {
        *(uint64_u *)(((char *)(v16)) + 28) = 0;
    }
    *(uint64_u *)(((char *)(v16)) + 28) = a2->f0x1c_64;
    v19 = *(uint128_u *)(((char *)((void *)a2)) + 36);
    *(uint128_u *)(((char *)(v16)) + 48) = *(uint128_u *)(((char *)((void *)a2)) + 48);
    *(uint128_u *)(((char *)(v16)) + 36) = v19;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v18 = *(uint64_u *)v17;
    }
    if (v18 == 0) {
        *(uint32_u *)(((char *)(v16)) + 64) = 0;
    }
    *(uint32_u *)(((char *)(v16)) + 64) = a2->f0x40_32;
    *(uint64_u *)(((char *)(v16)) + 68) = a2->f0x44_64;
    *(uint32_u *)(((char *)(v16)) + 76) = a2->f0x4c_32;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v18 = *(uint64_u *)v17;
    }
    if (v18 == 0) {
        *(uint64_u *)(((char *)(v16)) + 80) = 0;
    }
    *(uint64_u *)(((char *)(v16)) + 80) = a2->f0x50_64;
    v20 = *(uint128_u *)(((char *)((void *)a2)) + 88);
    *(uint128_u *)(((char *)(v16)) + 100) = *(uint128_u *)(((char *)((void *)a2)) + 100);
    *(uint128_u *)(((char *)(v16)) + 88) = v20;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v18 = *(uint64_u *)v17;
    }
    if (v18 == 0) {
        *(uint32_u *)(((char *)(v16)) + 116) = 0;
    }
    *(uint32_u *)(((char *)(v16)) + 116) = a2->f0x74_32;
    *(v256_u *)(((char *)(v16)) + 120) = *(v256_u *)(((char *)((void *)a2)) + 120);
    *(uint64_u *)(((char *)(v16)) + 152) = a2->f0x98_64;
    return;
}

uint128_t class_146302e20::vf1(void *a2)
{
    int32_t v1;
    float v2;

    v1 = this->f0x18_32;
    if (v1 == -1) {
        return 0;
    }
    v2 = *(float_u *)(((char *)(a2)) + v1);
    return (uint128_t)(uint32_t)-(int32_t)(this->f0x1c_f32 <= v2) & ((uint128_t)(uint32_t)-(int32_t)(v2 <= this->f0x20_f32) & (uint128_t)as_u32(v2));
}

float class_146302e10__vf1(uint64_t a1, struct s_14294b310_1 *a2)
{
    uint128_t v1, v2, v3, v6, v9;
    float v4, v5, v7, v8;

    v1 = *(uint128_t *)(((char *)((void *)a2)) + 128);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    v5 = as_f32(rsqrtss(as_u32(v4)));
    v6 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
    v7 = a2->f0x88_f32;
    v8 = f32_max_x86(as_f32((uint32_t)v6) - v7, 0.0f);
    v9 = v_select32x4(insert128(0x40200000, (uint32_t)-(int32_t)(2.5f < v7), 0, 32), insert128(v6, as_u32(v8 + 20.0f), 0, 32), insert128(v6, as_u32(v8), 0, 32));
    if (a2->f0x69_8 == 0) {
        v9 = insert128(v9, as_u32(as_f32((uint32_t)v9) + 10.0f), 0, 32);
    }
    return as_f32((uint32_t)v9);
}

void sub_14294b3b0(struct s_14294b3b0_0 *a1)
{
    sub_1435ef390(a1->f0x70_32);
    a1->f0x70_32 = 0;
    return;
}

int8_t sub_14294b3d0(struct s_14294b3d0_0 *a1, uint64_t a2, uint64_t a3, uint128_t a4)
{
    float v1;
    bool v2;
    uint128_t v3;
    struct s_14294b3d0_32 *v4;
    uint64_t v5, v9;
    int64_t v6;
    void *v7, *v8;
    uint128_t local_38;

    v1 = a1->f0x8_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (!f32_lessgreater(v1, 0.0f) && !v2) {
        ((void (*)(FD_ANYARGS))sub_144f46f40)(a1->f0x0_32, a1->f0x4_32, __noarg, a4,   &v3);
        a1->f0x8_32 = v3;
    }
    v4 = ((struct s_140057c80_38 *)(*(ptr_u *)&g_14a9e88c0));
    if ((int32_t)v4->f0x1c_32 < 1) {
        return 0;
    }
    v5 = 40;
    v6 = 0;
    do {
        v7 = ((char *)((void *)v4)) + v5;
        if (*(uint32_u *)(((char *)(v7)) - 4) != 2) goto continue_b9;
        v8 = *(ptr_u *)v7;
        if (v8 == NULL) goto continue_b9;
        local_38 = *(uint128_t *)a1;
        v9 = VCALL(v8, 22)(v8, &local_38);
        if ((uint8_t)v9 != 0) {
            return 1;
        }
        v4 = ((struct s_140057c80_38 *)(*(ptr_u *)&g_14a9e88c0));
    continue_b9:
        v6 = v6 + 1;
        v5 = v5 + 32;
    } while (v6 < (int32_t)v4->f0x1c_32);
    return 0;
}

void sub_14294b470(struct s_14294b470_0 *a1)
{
    uint32_t v1;

    if (a1->f0x44_16 == 0xffff) {
        return;
    }
    if (a1->f0x40_16 != 0xffff) {
        sub_14294b4b0(a1, a1->f0x40_32, 0);
    }
    v1 = a1->f0x44_32;
    a1->f0x40_32 = v1;
    sub_14294b4b0(a1, v1, 1); return;
}

uint64_t sub_14294b4b0(struct s_14116e280_0 *a1, uint32_t a2, uint8_t a3)
{
    uint8_t local_50[24];

    sub_140cf2300(((struct s_140cf2300_0 *)(local_50)));
    *(uint32_u *)local_50 = a2;
    *(ptr_u *)&local_50[16] = (void *)sub_14294b510;
    *(uint64_u *)&local_50[8] = a3 != 0 ? (uint64_t)sub_14294b540 : (uint64_t)sub_14294b560;
    return sub_14116e280(a1, local_50, 4);
}

int32_t sub_14294b510(uint64_t a1, struct s_14294b510_1 *a2)
{
    struct s_14294b510_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_14294b510_32 *)a2->f0x10_64;
    v2 = v1->f0x30_32;
    if (__builtin_expect(!!(((v2 & 2) | (v1->f0xc_32 & 0x1000)) != 0), 0)) {
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
    } else {
        v3 = (v2 >> 8) & 1;
    }
    return v3;
}

int8_t sub_14294b540(struct s_14294b580_0 *a1)
{
    sub_14294b580(a1, 1);
    return 1;
}

int8_t sub_14294b560(struct s_14294b580_0 *a1)
{
    sub_14294b580(a1, 0);
    return 1;
}

void sub_14294b580(struct s_14294b580_0 *a1, uint8_t a2)
{
    uint32_t v1, v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19, v22;
    struct s_14294b580_32 *v2;
    void *v9, *v13, *v20;
    uint128_t v10, v14;
    uint64_t v21;

    v1 = (uint32_t)a2 << 17;
    a1->f0x30_32 = (a1->f0x30_32 & 0xfffdffff) | v1;
    v2 = ((struct s_140e5f1b0_0 *)(*(ptr_u *)&g_14a9e88c0));
    v3 = v2->f0xb500_32;
    if (v3 == 0) {
        return;
    }
    v4 = a1->f0x14_32;
    v5 = v3 - 1;
    v6 = ((v4 >> 16) ^ v4) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0xb510_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v5;
        v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v4) goto continue_14294b625;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = *(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20);
                if (v19 == 0xfde8) {
                    return;
                }
                v20 = *(ptr_u *)(*(uint64_u *)v2->f0xb4f0_64 + 8);
                if (v20 == NULL) {
                    return;
                }
                v21 = (uint64_t)v20 + (uint64_t)v19 * 60 + 48;
                *(uint32_u *)v21 = (*(uint32_u *)v21 & 0xfffdffff) | v1;
                return;
            continue_14294b625:
                v22 = (v16 - 1) & v16;
                v16 = v22;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}

void sub_14294b6a0(struct s_14294b6a0_0 *a1, uint32_t a2)
{
    uint64_t v1, v5;
    void *v2, *v4, *v8;
    uint32_t v3;
    struct s_14294b6a0_32 *v6, *v7;

    v1 = (uint64_t)a2 << 3;
    v2 = (void *)sub_144f97130((int32_t)a2 > -1 ? v1 : 0xffffffffffffffff);
    memset(v2, 0, v1);
    v3 = a1->f0x8_32;
    v4 = (void *)a1->f0x0_64;
    if (v3 != 0) {
        v5 = 0;
        do {
            v6 = ((struct s_14294b6a0_32 *)(*(ptr_u *)(((char *)(v4)) + (v5 << 3))));
            while (v6 != NULL) {
                v7 = (struct s_14294b6a0_32 *)v6->f0x80_64;
                v8 = ((char *)(v2)) + ((uint64_t)(v6->f0x0_32 % a2) << 3);
                v6->f0x80_64 = *(uint64_u *)v8;
                *(ptr_u *)v8 = v6;
                v6 = v7;
            }
            v5 = v5 + 1;
        } while (v5 != v3);
    }
    a1->f0x8_32 = a2;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0x0_64 = (uint64_t)v2;
    return;
}

struct class_1466cdbc0 *class_1466cdbc0::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_1466cdbc0_vtbl *)((void *)&g_146302d80));
    if (this->f0xd_8 == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(this)));
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}

struct class_1463023a0 *class_1463023a0::deleting_dtor(uint32_t a2)
{
    struct class_1463023a0 *self = this;
    struct s_14294b780_32 *v1, *v2;
    bool v3;
    void *v4;
    struct s_14294b780_33 *v5;
    struct s_14294b780_34 *v6;
    struct s_14294b780_35 *v7, *v8;
    struct s_14294b780_36 *v9, *v10;
    struct s_14294b780_37 *v11;

    self->vt = ((struct class_1463023a0_vtbl *)((void *)&g_1463023a0));
    self->f0x360_64 = (uint64_t)&g_146302d80;
    if (self->f0x36d_8 == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)self)) + 864)));
    }
    self->f0x2b0_64 = (uint64_t)&g_1466c3510;
    self->f0x32c_64 = 16;
    sub_140dc6fb0(((struct s_140dc6fb0_0 *)(((char *)((void *)self)) + 752)));
    self->f0x2b0_64 = (uint64_t)&g_146302d80;
    if (self->f0x2bd_8 == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)self)) + 688)));
    }
    self->f0x27c_64 = 16;
    sub_140dc6fb0(((struct s_140dc6fb0_0 *)(((char *)((void *)self)) + 576)));
    sub_145840e70(((struct s_1400f1680_0 *)(((char *)((void *)self)) + 504)));
    sub_14294c300(((struct s_142947ab0_0 *)(((char *)((void *)self)) + 368)));
    sub_14294c300(((struct s_142947ab0_0 *)(((char *)((void *)self)) + 240)));
    self->vt = ((struct class_1463023a0_vtbl *)((void *)&g_146302d60));
    v1 = (struct s_14294b780_32 *)self->f0x38_64;
    if (v1 != NULL) {
        v2 = (struct s_14294b780_32 *)atomic_cas64((uint64_t)&self->f0x38_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)self)) + 24;
            v5 = (struct s_14294b780_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_14294b780_33 *)(v5->f0x0_64))) {
                v6 = (struct s_14294b780_34 *)v5->f0x8_64;
                if (v6 == v4 && (uint64_t)v6 != v5->f0x18_64) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_14294b780_35 *)v1->f0x0_64;
            if (v7 == v4) {
                v1->f0x0_64 = v7->f0x10_64;
                self->f0x28_64 = 0;
                v8 = (struct s_14294b780_35 *)v1->f0x0_64;
                if (v8 == NULL) {
                    v1->f0x8_64 = 0;
                } else {
                    v8->f0x18_64 = 0;
                }
            } else {
                v9 = (struct s_14294b780_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    v1->f0x8_64 = v9->f0x18_64;
                    self->f0x30_64 = 0;
                    v10 = (struct s_14294b780_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_14294b780_37 *)self->f0x28_64;
                    *(ptr_u *)(self->f0x30_64 + 16) = v11;
                    v11->f0x18_64 = self->f0x30_64;
                    *(uint128_u *)&self->f0x28_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(self, 176);
    }
    return self;
}

int32_t class_1463023a0::vf1()
{
    void *v1, *v2, *v3, *v4, *v6;
    uint128_t v5;
    uint32_t v7, v8;

    v1 = ((char *)((void *)this)) + 64;
    if (this->f0x90_8 == 1) {
        v2 = (void *)this->f0xd0_64;
        sub_14294bb00(((struct s_14294bb00_0 *)(this->f0x8_64)), v2);
        sub_14294bba0(this);
        v3 = ((char *)(v2)) + 16;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x477a0000477a0000, 0x477a0000477a0000), *(uint128_u *)v3)) & 7) != 0) {
            *(uint128_t *)v1 = *(uint128_t *)v3;
            *(uint128_t *)(((char *)((void *)this)) + 112) = *(uint128_t *)(((char *)(v2)) + 32);
        }
        v4 = ((char *)(v2)) + 48;
        v5 = *(uint128_t *)v4;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, u128(0x477a0000477a0000, 0x477a0000477a0000))) & 7) != 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v5, 0)) & 7) != 0) {
                *(uint128_t *)(((char *)((void *)this)) + 80) = *(uint128_t *)v4;
                *(uint128_t *)(((char *)((void *)this)) + 128) = 0;
            }
        }
    }
    v6 = ((char *)((void *)this)) + 528;
    sub_140cf2700(((struct s_140cf25b0_0 *)(v6)));
    this->f0x29a_16 = 257;
    this->f0x29c_8 = 1;
    this->f0x238_32 = 2560;
    this->f0x258_32 = 0;
    *(uint128_t *)v6 = *(uint128_t *)v1;
    *(uint128_t *)(((char *)((void *)this)) + 544) = *(uint128_t *)(((char *)((void *)this)) + 80);
    this->f0x230_64 = this->f0x60_64;
    v7 = this->f0x9c_32;
    this->f0x298_8 = ((uint8_t)v7 >> 1) & 1;
    this->f0x299_8 = (uint8_t)v7 & 1;
    v8 = (v7 & 0x10) << 16;
    this->f0x23c_32 = (uint64_t)(((uint8_t)v7 & 4) == 0) * 3;
    this->f0x264_8 = this->f0x264_8 | 0xd;
    this->f0x25c_64 = this->f0xa0_64;
    this->f0x26c_32 = this->f0xa8_32;
    this->f0x268_32 = (this->f0xc4_32 & 0xffefffff) | v8;
    return v8;
}

uint64_t class_1463023a0::vf2()
{
    return sub_142a78a30(((struct s_1400f9e50_32 *)(((char *)((void *)this)) + 496)));
}

uint64_t class_1463023a0::vf3()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 688;
    sub_1435eecb0(((struct s_140cf2580_0 *)(v1)));
    sub_140cf2580(((struct s_140cf2580_0 *)(v1)));
    return sub_14294baf0(((struct s_140cf2580_0 *)(((char *)((void *)this)) + 864)));
}

uint64_t sub_14294baf0(struct s_14294baf0_0 *a1)
{
    return sub_14294b4b0(a1, a1->f0x44_32, 0);
}

void sub_14294bb00(struct s_14294bb00_0 *a1, void *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_48[8];
    uint32_t local_3c;
    uint128_t local_38;

    sub_140936f40(local_48);
    sub_140936f20(*(uint64_u *)(*(uint64_u *)local_48 + 48), ((struct s_140b84d70_1 *)(&local_38)), *(uint8_t *)*(uint64_u *)(a1->f0x58_64 + 8));
    v1 = sub_140d8e1c0(&local_38);
    if ((uint32_t)v1 != 0) {
        *(uint32_u *)local_48 = 0;
        sub_142f6a7c0(&local_3c, (uint32_t)v1, local_48, 0);
        v2 = local_3c;
        if (v2 != 0) {
            sub_142f6a0d0(&local_38, v2, *(uint32_u *)local_48, 1);
            *(uint128_t *)(((char *)(a2)) + 48) = local_38;
            *(uint128_t *)(((char *)(a2)) + 64) = 0;
        }
    }
    return;
}

void sub_14294bba0(struct class_1463023a0 *a1)
{
    void *v1, *v2, *v3, *v10, *v13, *v15, *v36, *v38;
    struct s_14294bba0_32 *v4;
    struct s_14294bba0_33 *v5;
    uint8_t v6, v7, v8, v9;
    struct s_14294bba0_34 *v11;
    uint16_t v12, v35;
    struct s_14294bba0_35 *v14;
    float v16, v39;
    uint128_t v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v40,
        v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    struct s_14294bba0_36 *v34;
    struct s_14294bba0_37 *v37;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = (void *)a1->f0xd0_64;
    v2 = ((char *)((void *)a1)) + 64;
    v3 = ((char *)((void *)a1)) + 80;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x477a0000477a0000, 0x477a0000477a0000), *(uint128_u *)v2)) & 7) != 0) {
        local_a8 = *(uint128_t *)v2;
        v4 = (struct s_14294bba0_32 *)sub_14294c090(&local_a8);
    } else {
        v4 = NULL;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x477a0000477a0000, 0x477a0000477a0000), *(uint128_u *)v3)) & 7) != 0) {
        local_b8 = *(uint128_t *)v3;
        v5 = (struct s_14294bba0_33 *)sub_14294c090(&local_b8);
        v6 = v4 != NULL;
        v7 = v5 != NULL;
        if ((v7 & v6 & ((void *)v4 == v5)) != 0) {
            return;
        }
        v8 = v6;
        v9 = v7;
    } else {
        v8 = v4 != NULL;
        v9 = 0;
        v5 = NULL;
    }
    v10 = (void *)sub_144d9c140(4, 8);
    if (v10 == NULL) {
        __trap("bp");
    }
    *(uint64_u *)v10 = 7;
    if (v8 != 0) {
        v11 = (struct s_14294bba0_34 *)sub_144f93d60(v4->f0x24_32, ((void *)(v4->f0x28_64)), 9);
        if (v11 != NULL) {
            v12 = v11->f0x28_16;
            v13 = (void *)v11->f0x20_64;
            local_c8 = *(uint128_t *)v2;
            v14 = (struct s_14294bba0_35 *)sub_14294c200(&local_c8, v13, v12, 9);
            if (v14 != NULL) {
                *(uint128_t *)(((char *)(v1)) + 16) = *(uint128_t *)v14;
                v15 = ((char *)(v1)) + 32;
                *(uint64_u *)v15 = 0x3f80000000000000;
                *(uint64_u *)(((char *)(v15)) + 8) = 0;
                v16 = v14->f0x10_f32;
                v17 = (uint128_t)as_u32(v16 * -0.017453292f);
                v18 = (uint128_t)as_u32(v16 * -0.01111111f);
                v19 = v_shuffle32x4(v18, v18, 0, 0, 0, 0);
                v20 = (v19 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v21 = v_ftosi_rtz32x4(v_fadd32x4(v19, v20));
                v22 = v_sitof32x4(v21);
                v23 = v_fmuladd32x4(v22, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v22, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v17, v17, 0, 0, 0, 0)));
                v24 = v_fmul32x4(v23, v23);
                v25 = v_fmuladd32x4(v_fmul32x4(v24, v23), v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v23);
                v26 = v21 & u128(0x100000001, 0x100000001);
                v27 = v_fmuladd32x4(v24, v_fmuladd32x4(v24, v_fmuladd32x4(v24, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v28 = v_select32x4(v_eq32x4(v26, 0), v25, v27);
                v29 = v_select32x4(v_sub32x4(0, v26), v25, v27);
                v30 = v_select32x4(v_eq32x4(v_sub32x4(v21, v_eq32x4(v20, v20)) & u128(0x200000002, 0x200000002), 0), v29, v29 ^ u128(0x8000000080000000, 0x8000000080000000));
                v31 = v_fmul32x4(v_select32x4(v_eq32x4(v21 & u128(0x200000002, 0x200000002), 0), v28, v28 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                v32 = v_fmul32x4(v_shuffle32x4(v30, v30, 1, 0, 7, 7), 0x3f800000);
                v33 = v_fadd32x4(v31, v32);
                *(uint128_t *)v15 = v_shuffle32x4(v_shuffle32x4(v33, v33, 0, 0, 6, 5), v_fsub32x4(v32, v31), 5, 1, -1, 3);
            }
        }
    }
    if (v9 != 0) {
        v34 = (struct s_14294bba0_36 *)sub_144f93d60(v5->f0x24_32, ((void *)(v5->f0x28_64)), 9);
        if (v34 != NULL) {
            v35 = v34->f0x28_16;
            v36 = (void *)v34->f0x20_64;
            local_d8 = *(uint128_t *)v3;
            v37 = (struct s_14294bba0_37 *)sub_14294c200(&local_d8, v36, v35, 8);
            if (v37 != NULL) {
                *(uint128_t *)(((char *)(v1)) + 48) = *(uint128_t *)v37;
                v38 = ((char *)(v1)) + 64;
                *(uint64_u *)v38 = 0x3f80000000000000;
                *(uint64_u *)(((char *)(v38)) + 8) = 0;
                v39 = v37->f0x10_f32;
                v40 = (uint128_t)as_u32(v39 * -0.017453292f);
                v41 = (uint128_t)as_u32(v39 * -0.01111111f);
                v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                v43 = (v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
                v44 = v_ftosi_rtz32x4(v_fadd32x4(v42, v43));
                v45 = v_sitof32x4(v44);
                v46 = v_fmuladd32x4(v45, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v45, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v40, v40, 0, 0, 0, 0)));
                v47 = v_fmul32x4(v46, v46);
                v48 = v_fmuladd32x4(v_fmul32x4(v47, v46), v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v46);
                v49 = v44 & u128(0x100000001, 0x100000001);
                v50 = v_fmuladd32x4(v47, v_fmuladd32x4(v47, v_fmuladd32x4(v47, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v51 = v_select32x4(v_eq32x4(v49, 0), v48, v50);
                v52 = v_select32x4(v_sub32x4(0, v49), v48, v50);
                v53 = v_select32x4(v_eq32x4(v_sub32x4(v44, v_eq32x4(v43, v43)) & u128(0x200000002, 0x200000002), 0), v52, v52 ^ u128(0x8000000080000000, 0x8000000080000000));
                v54 = v_fmul32x4(v_select32x4(v_eq32x4(v44 & u128(0x200000002, 0x200000002), 0), v51, v51 ^ u128(0x8000000080000000, 0x8000000080000000)), 0x3f80000000000000);
                v55 = v_fmul32x4(v_shuffle32x4(v53, v53, 1, 0, 7, 7), 0x3f800000);
                v56 = v_fadd32x4(v54, v55);
                *(uint128_t *)v38 = v_shuffle32x4(v_shuffle32x4(v56, v56, 0, 0, 6, 5), v_fsub32x4(v55, v54), 5, 1, -1, 3) ^ u128(0x8000000080000000, 0x8000000080000000);
            }
        }
    }
    sub_144d9c130(((uint64_t)(v10))); return;
}

void *sub_14294c090(void *a1)
{
    uint64_t v1, v2, v4, v5;
    void *v3;
    uint32_t local_334;
    uint8_t local_330[17];
    uint8_t local_309[89];
    uint8_t local_2a1[89];
    uint8_t local_248[104];

    local_334 = 2;
    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_248[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_248[48] = 0x140000000;
    *(uint8_t *)&local_248[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab76dac;
    *(uint64_u *)&local_248[88] = 0x20000006d;
    *(uint128_t *)&local_248[64] = 0;
    *(uint64_u *)&local_330[8] = 0;
    *(ptr_u *)local_330 = (void *)&g_1466d3e00;
    *(uint128_u *)&local_2a1[65] = 0;
    *(uint64_u *)&local_2a1[81] = 0;
    *(uint8_t *)&local_330[16] = 0;
    v2 = (uint64_t)local_309 & 0xfffffffffffffff0;
    *(uint64_u *)&local_248[80] = 0;
    *(uint32_u *)&local_248[60] = 512;
    *(uint64_u *)&local_248[96] = v1;
    if (v2 != 0) {
        *(ptr_u *)v2 = local_330;
        *(ptr_u *)(v2 + 8) = &local_334;
    }
    *(ptr_u *)&local_309[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_309[65] = (void *)sub_14294c270;
    *(ptr_u *)&local_309[81] = (void *)sub_140004380;
    sub_145024b40(((struct s_140004850_16 *)(local_248)), local_330);
    v3 = *(ptr_u *)&local_330[8];
    v4 = *(uint64_u *)&local_2a1[81];
    *(ptr_u *)local_330 = (void *)&g_1466d3e00;
    if (v4 != 0) {
        ((fn_t)v4)((uint64_t)local_2a1 & 0xfffffffffffffff0);
    }
    v5 = *(uint64_u *)&local_309[81];
    if (v5 != 0) {
        ((fn_t)v5)(v2);
    }
    return v3;
}

void *sub_14294c200(void *a1, void *a2, uint16_t a3, uint8_t a4)
{
    uint128_t v1, v6, v7, v8;
    uint32_t v2;
    float v3, v9;
    uint64_t v4, v5;

    if (a3 == 0) {
        return NULL;
    }
    v2 = (uint32_t)1 << (a4 & 0x1f);
    v1 = *(uint128_t *)a1;
    v3 = 3.4028235e38f;
    v4 = 0;
    v5 = (uint32_t)a3 << 5;
    do {
        if ((*(uint32_u *)(((char *)(a2)) + 20) & v2) != 0) {
            v6 = v_fsub32x4(*(uint128_t *)a2, v1);
            v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
            v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
            v4 = v3 > v9 ? (uint64_t)a2 : v4;
            v3 = f32_min_x86(v9, v3);
        }
        a2 = ((char *)(a2)) + 32;
        v5 = v5 - 32;
    } while (v5 != 0);
    return (void *)v4;
}

int8_t sub_14294c270(struct s_14294c270_0 *a1, struct s_14294c270_1 *a2)
{
    struct s_14294c270_33 *v1;
    struct s_14294c270_34 *v2;
    uint16_t v3;
    uint64_t v4, v5, v8, v9;
    uint32_t v6, v7;
    bool v10;

    v1 = ((struct s_1403871b0_33 *)(*(ptr_u *)(a1->f0x0_64 + 8)));
    if (v1 != NULL) {
        if (a2->f0x84_f32 > v1->f0x84_f32) {
            return 0;
        }
    }
    v2 = (struct s_14294c270_34 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 9);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0x28_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = v2->f0x20_64;
    v5 = (uint64_t)((uint32_t)v3 << 5) - 32;
    v6 = *(uint32_u *)a1->f0x8_64;
    v7 = (uint32_t)1 << ((uint8_t)v6 & 0x1f);
    v8 = v4 + ((uint64_t)(v6 >> 5) << 2) + 24;
    v9 = 0;
    for (;;) {
        v10 = (*(uint32_u *)(v8 + v9) & v7) != 0;
        v4 = (v4 & 0xffffffffffffff00) | (uint8_t)v10;
        if (v10) {
            return v4;
        }
        if (v5 != v9) {
            v9 = v9 + 32;
        } else {
            break;
        }
    }
    return v4;
}

void sub_14294c300(struct s_14294c300_0 *a1)
{
    void *v1, *v5;
    uint32_t v2;
    uint64_t v3, v4, v6;

    sub_14294b3b0(a1);
    a1->f0x68_64 = (uint64_t)&g_146302d80;
    if (a1->f0x75_8 == 1) {
        sub_140cf2580(((struct s_140cf2580_0 *)(((char *)((void *)a1)) + 104)));
    }
    a1->f0x44_32 = 0;
    v1 = (void *)a1->f0x58_64;
    v2 = a1->f0x54_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v1)) + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
        v1 = (void *)a1->f0x58_64;
    }
    a1->f0x54_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v6 = a1->f0x48_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    return;
}

void sub_14294c3b0(struct s_14294c3b0_0 *a1)
{
    struct s_14294c3b0_32 *v1, *v2;
    bool v3, v14, v25;
    void *v4, *v15, *v26;
    struct s_14294c3b0_33 *v5;
    struct s_14294c3b0_34 *v6;
    struct s_14294c3b0_35 *v7, *v8;
    struct s_14294c3b0_36 *v9, *v10;
    struct s_14294c3b0_37 *v11;
    struct s_14294c3b0_39 *v12, *v13;
    struct s_14294c3b0_40 *v16;
    struct s_14294c3b0_41 *v17;
    struct s_14294c3b0_42 *v18, *v19;
    struct s_14294c3b0_43 *v20, *v21;
    struct s_14294c3b0_44 *v22;
    struct s_14294c3b0_46 *v23, *v24;
    struct s_14294c3b0_47 *v27;
    struct s_14294c3b0_48 *v28;
    struct s_14294c3b0_49 *v29, *v30;
    struct s_14294c3b0_50 *v31, *v32;
    struct s_14294c3b0_51 *v33;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = (struct s_14294c3b0_32 *)a1->f0x78_64;
    if (v1 != NULL) {
        v2 = (struct s_14294c3b0_32 *)atomic_cas64((uint64_t)&a1->f0x78_64, (uint64_t)v1, 0);
        v3 = v1 == v2;
        if ((uint64_t)v1 == (v3 ? (uint64_t)v1 : (uint64_t)v2)) {
            v4 = ((char *)((void *)a1)) + 88;
            v5 = (struct s_14294c3b0_33 *)v1->f0x18_64;
            for (; v5 != NULL; v5 = ((struct s_14294c3b0_33 *)(v5->f0x0_64))) {
                v6 = (struct s_14294c3b0_34 *)v5->f0x8_64;
                if (((v4 == v6) & ((uint64_t)v6 != v5->f0x18_64)) == 1) {
                    v5->f0x8_64 = v6->f0x10_64;
                    v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                }
            }
            v7 = (struct s_14294c3b0_35 *)v1->f0x0_64;
            if (__builtin_expect(!!(v7 == v4), 0)) {
                v1->f0x0_64 = v7->f0x10_64;
                a1->f0x68_64 = 0;
                v8 = (struct s_14294c3b0_35 *)v1->f0x0_64;
                if (__builtin_expect(!!(v8 != NULL), 0)) {
                    v8->f0x18_64 = 0;
                } else {
                    v1->f0x8_64 = 0;
                }
            } else {
                v9 = (struct s_14294c3b0_36 *)v1->f0x8_64;
                if (v9 == v4) {
                    a1->f0x70_64 = 0;
                    v1->f0x8_64 = v9->f0x18_64;
                    v10 = (struct s_14294c3b0_36 *)v1->f0x8_64;
                    if (v10 != NULL) {
                        v10->f0x10_64 = 0;
                    }
                } else {
                    v11 = (struct s_14294c3b0_37 *)a1->f0x68_64;
                    *(ptr_u *)(a1->f0x70_64 + 16) = v11;
                    v11->f0x18_64 = a1->f0x70_64;
                    *(uint128_u *)&a1->f0x68_64 = 0;
                }
            }
            v1->f0x10_64 = v1->f0x10_64 - 1;
        }
    }
    v12 = (struct s_14294c3b0_39 *)a1->f0x50_64;
    if (v12 != NULL) {
        v13 = (struct s_14294c3b0_39 *)atomic_cas64((uint64_t)&a1->f0x50_64, (uint64_t)v12, 0);
        v14 = v12 == v13;
        if ((uint64_t)v12 == (v14 ? (uint64_t)v12 : (uint64_t)v13)) {
            v15 = ((char *)((void *)a1)) + 48;
            v16 = (struct s_14294c3b0_40 *)v12->f0x18_64;
            for (; v16 != NULL; v16 = ((struct s_14294c3b0_40 *)(v16->f0x0_64))) {
                v17 = (struct s_14294c3b0_41 *)v16->f0x8_64;
                if (((v15 == v17) & ((uint64_t)v17 != v16->f0x18_64)) == 1) {
                    v16->f0x8_64 = v17->f0x10_64;
                    v16->f0x28_8 = v16->f0x28_8 & 0xfe;
                }
            }
            v18 = (struct s_14294c3b0_42 *)v12->f0x0_64;
            if (__builtin_expect(!!(v18 == v15), 0)) {
                v12->f0x0_64 = v18->f0x10_64;
                a1->f0x40_64 = 0;
                v19 = (struct s_14294c3b0_42 *)v12->f0x0_64;
                if (__builtin_expect(!!(v19 != NULL), 0)) {
                    v19->f0x18_64 = 0;
                } else {
                    v12->f0x8_64 = 0;
                }
            } else {
                v20 = (struct s_14294c3b0_43 *)v12->f0x8_64;
                if (v20 == v15) {
                    a1->f0x48_64 = 0;
                    v12->f0x8_64 = v20->f0x18_64;
                    v21 = (struct s_14294c3b0_43 *)v12->f0x8_64;
                    if (v21 != NULL) {
                        v21->f0x10_64 = 0;
                    }
                } else {
                    v22 = (struct s_14294c3b0_44 *)a1->f0x40_64;
                    *(ptr_u *)(a1->f0x48_64 + 16) = v22;
                    v22->f0x18_64 = a1->f0x48_64;
                    *(uint128_u *)&a1->f0x40_64 = 0;
                }
            }
            v12->f0x10_64 = v12->f0x10_64 - 1;
        }
    }
    v23 = (struct s_14294c3b0_46 *)a1->f0x28_64;
    if (v23 == NULL) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 136); return;
    }
    v24 = (struct s_14294c3b0_46 *)atomic_cas64((uint64_t)&a1->f0x28_64, (uint64_t)v23, 0);
    v25 = v23 == v24;
    if ((uint64_t)v23 != (v25 ? (uint64_t)v23 : (uint64_t)v24)) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 136); return;
    }
    v26 = ((char *)((void *)a1)) + 8;
    v27 = (struct s_14294c3b0_47 *)v23->f0x18_64;
    for (; v27 != NULL; v27 = ((struct s_14294c3b0_47 *)(v27->f0x0_64))) {
        v28 = (struct s_14294c3b0_48 *)v27->f0x8_64;
        if (((v26 == v28) & ((uint64_t)v28 != v27->f0x18_64)) == 1) {
            v27->f0x8_64 = v28->f0x10_64;
            v27->f0x28_8 = v27->f0x28_8 & 0xfe;
        }
    }
    v29 = (struct s_14294c3b0_49 *)v23->f0x0_64;
    if (__builtin_expect(!!(v29 == v26), 0)) {
        v23->f0x0_64 = v29->f0x10_64;
        a1->f0x18_64 = 0;
        v30 = (struct s_14294c3b0_49 *)v23->f0x0_64;
        if (__builtin_expect(!!(v30 != NULL), 0)) {
            v30->f0x18_64 = 0;
        } else {
            v23->f0x8_64 = 0;
        }
    } else {
        v31 = (struct s_14294c3b0_50 *)v23->f0x8_64;
        if (v31 == v26) {
            v23->f0x8_64 = v31->f0x18_64;
            a1->f0x20_64 = 0;
            v32 = (struct s_14294c3b0_50 *)v23->f0x8_64;
            if (v32 != NULL) {
                v32->f0x10_64 = 0;
            }
        } else {
            v33 = (struct s_14294c3b0_51 *)a1->f0x18_64;
            *(ptr_u *)(a1->f0x20_64 + 16) = v33;
            v33->f0x18_64 = a1->f0x20_64;
            *(uint128_u *)&a1->f0x18_64 = 0;
        }
    }
    v23->f0x10_64 = v23->f0x10_64 - 1;
    ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 136); return;
}

struct class_1463023c0 *sub_14294c690(struct s_14294c690_0 *a1)
{
    struct class_1463023c0 *v1;
    uint64_t v2, v6, v8, v12, v13, v15, v17, v21;
    void *v3, *v14, *v18;
    uint32_t v4, v5, v7, v9, v10, v11, v16, v19, v20;
    uint32_t local_2c;

    v1 = (struct class_1463023c0 *)sub_144f97130(128);
    if (v1 != NULL) {
        ((struct class_1463023c0 *)(v1))->ctor();
    }
    v2 = sub_142a7bf70(a1);
    v1->f0x8_64 = (uint64_t)a1;
    v1->f0x14_32 = v2;
    local_2c = v2;
    *(ptr_u *)sub_142945470(((struct s_1400fb5b0_0 *)(((char *)((void *)a1)) + 64)), &local_2c) = v1;
    v3 = (void *)a1->f0x18_64;
    v5 = a1->f0x14_32;
    v4 = a1->f0x10_32;
    if (v5 == 0) {
        if (v5 != v4) {
            v6 = 0;
        } else {
            v3 = (void *)sub_144d9c140(8, 8);
            v7 = a1->f0x14_32;
            if (v7 != 0) {
                memcpy(v3, ((void *)(a1->f0x18_64)), (uint64_t)v7 << 3);
            }
            v8 = a1->f0x18_64;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            a1->f0x18_64 = (uint64_t)v3;
            a1->f0x10_32 = 1;
            v6 = a1->f0x14_32;
        }
        a1->f0x14_32 = v6 + 1;
        if (__builtin_expect(!!(v3 != NULL), 0)) {
            *(ptr_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)v6 << 3)) = v1;
        }
    } else {
        if (v5 != v4) {
            v9 = v5;
        } else {
            v10 = (v5 == 1 ? v5 : v5 >> 1) + v5;
            v3 = (void *)sub_144d9c140(8, (uint64_t)v10 << 3);
            v11 = a1->f0x14_32;
            if (v11 != 0) {
                memcpy(v3, ((void *)(a1->f0x18_64)), (uint64_t)v11 << 3);
            }
            v12 = a1->f0x18_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            a1->f0x18_64 = (uint64_t)v3;
            a1->f0x10_32 = v10;
            v9 = a1->f0x14_32;
        }
        v13 = (uint64_t)v9 << 3;
        v14 = ((char *)(v3)) + v13;
        v15 = v13 - 8;
        *(uint64_u *)v14 = *(uint64_u *)(((char *)(v3)) + ((uint64_t)(v9 - 1) << 3));
        memmove(((char *)(v14)) - v15, v3, v15);
        a1->f0x14_32 = a1->f0x14_32 + 1;
        *(ptr_u *)v3 = v1;
    }
    v16 = a1->f0x24_32;
    if (v16 != a1->f0x20_32) {
        v17 = v16;
        v18 = (void *)a1->f0x28_64;
    } else {
        v19 = (v16 > 1 ? v16 >> 1 : 1) + v16;
        v18 = (void *)sub_144d9c140(4, (uint64_t)v19 << 2);
        v20 = a1->f0x24_32;
        if (v20 != 0) {
            memcpy(v18, ((void *)(a1->f0x28_64)), (uint64_t)v20 << 2);
        }
        v21 = a1->f0x28_64;
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
        a1->f0x28_64 = (uint64_t)v18;
        a1->f0x20_32 = v19;
        v17 = a1->f0x24_32;
    }
    a1->f0x24_32 = v17 + 1;
    *(uint32_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v17 << 2)) = v2;
    return v1;
}

struct class_1463023c0 *class_1463023c0::ctor()
{
    *(v256_u *)(((char *)((void *)this)) + 32) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1463023c0_vtbl *)((void *)&g_1463023c0));
    this->f0x40_64 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 80) = 0x477a0000477a0000;
    *(uint64_u *)(((char *)((void *)this)) + 88) = 0x477a0000477a0000;
    this->f0x60_32 = 2;
    this->f0x70_8 = 1;
    return this;
}

uint32_t class_1463023c0::vf1()
{
    uint32_t v1;

    v1 = *(uint32_u *)this->f0x40_64 - 1;
    if (__builtin_expect(!!(v1 > 2558), 0)) {
        return sub_142a7bf90(((struct class_146302dd0 *)(this)), 0);
    }
    return v1;
}

int32_t class_1463023c0::vf2()
{
    uint128_t v1;
    struct s_14294c8c0_32 *v2, *v3;
    uint32_t v4;
    uint128_t local_18;

    sub_14294c940(((struct s_14294c940_0 *)(this->f0x8_64)), ((struct s_14294c940_1 *)(this->f0x40_64)));
    v1 = *(uint128_t *)(((char *)((void *)this)) + 80);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v1, u128(0x477a0000477a0000, 0x477a0000477a0000))) & 7) != 0) {
        v2 = (struct s_14294c8c0_32 *)this->f0x40_64;
        local_18 = v1;
        sub_14294cb90(v2, &local_18);
    }
    sub_14294cd30(((void *)(this->f0x40_64)));
    v3 = (struct s_14294c8c0_32 *)this->f0x40_64;
    v4 = this->f0x60_32;
    if (((v4 == 2) | ((v3->f0x17cb8_8 & 1) == 0)) == 0) {
        sub_14294ce00(v3, v4);
    }
    return sub_142a7bf90(((struct class_146302dd0 *)(this)), 1);
}

void sub_14294c940(struct s_14294c940_0 *a1, struct s_14294c940_1 *a2)
{
    struct s_14294c940_34 *v1;
    struct s_14294c940_37 *v2;
    struct s_14294c940_38 *v3;
    struct s_14294c940_39 *v4, *v6;
    uint8_t v5;
    struct s_14294c940_40 *v7;
    void *v8, *v9, *v10, *v12, *v13;
    int64_t v11;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[96];

    if (__builtin_expect(!!((int32_t)a2->f0x0_32 < 2), 1)) {
        return;
    }
    v1 = ((struct s_14294c940_34 *)(*(ptr_u *)(a1->f0x58_64 + 8)));
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_b8[32] = v256(0, 0, 0, 0);
    *(uint8_t *)&local_b8[8] = 2;
    *(ptr_u *)local_b8 = (void *)&g_14631a640;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_b8[28] = 0;
    }
    *(uint32_u *)&local_b8[32] = 0xffffffff;
    sub_140d8e280(((struct s_140004220_32 *)(&local_b8[48])));
    v2 = (struct s_14294c940_37 *)v1->f0x2fa00_64;
    if (v2 == NULL || v2->f0x8_8 != *(uint8_t *)&local_b8[8]) {
        return;
    }
    v3 = (struct s_14294c940_38 *)sub_140c1a850(((void *)(*(uint64_u *)&g_14999abd0)), v2->f0x18_32);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14294c940_39 *)v3->f0xb0_64;
    sub_14226d680(local_b8);
    v5 = ((uint8_t (*)(FD_ANYARGS))VCALL(v4, 0))(v4, local_b8);
    v6 = v5 != 0 ? v4 : NULL;
    if (v5 == 0) {
        return;
    }
    v7 = (struct s_14294c940_40 *)sub_144f1f810(v4->f0x20_32);
    if (v7 == NULL || (int32_t)a2->f0x0_32 < 1) {
        return;
    }
    v8 = ((char *)((void *)a2)) + 144;
    local_d8 = *(uint128_t *)v8;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 20))(v4, &local_d8)   != 0) {
        local_e8 = *(uint128_t *)v8;
        v9 = (void *)v7->f0x18_64;
        if (v9 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 8))(v9, &local_e8)   != 0) {
                a2->f0x172b4_8 = a2->f0x172b4_8 | 0x10;
            }
        }
    }
    if ((int32_t)a2->f0x0_32 < 2) {
        return;
    }
    v10 = ((char *)((void *)a2)) + 160;
    v11 = 1;
    do {
        local_d8 = *(uint128_t *)v10;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 20))(v6, &local_d8)   == 0) goto continue_b24;
        local_e8 = *(uint128_t *)v10;
        v12 = (void *)v7->f0x18_64;
        if (v12 == NULL) goto continue_b24;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 8))(v12, &local_e8)   == 0) goto continue_b24;
        *(uint128_t *)local_b8 = 0;
        local_c8 = *(uint128_t *)(((char *)(v10)) - 16);
        v13 = (void *)v7->f0x18_64;
        if (v13 == NULL) goto continue_b24;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 13))(v13, &local_c8, local_b8)   != 0) {
            *(uint128_t *)v10 = *(uint128_t *)local_b8;
        }
    continue_b24:
        v11 = v11 + 1;
        v10 = ((char *)(v10)) + 16;
    } while (v11 < (int32_t)a2->f0x0_32);
    return;
}

void sub_14294cb90(void *a1, void *a2)
{
    int32_t v1;
    uint128_t v2, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17, v18;
    uint64_t v3;
    float v16, v19, v20;

    v1 = *(uint32_u *)a1;
    if (v1 < 2) {
        return;
    }
    v2 = *(uint128_t *)(((char *)(a1)) + ((uint64_t)(uint32_t)(v1 - 2) << 4) + 144);
    v3 = (uint64_t)a1 + ((uint64_t)(uint32_t)(v1 - 1) << 4) + 144;
    v4 = v_fsub32x4(*(uint128_t *)v3, v2);
    v5 = v_fsub32x4(*(uint128_t *)a2, v2);
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0x3f0000003f000000, 0x3f0000003f000000)), v9, v9);
    v11 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    v14 = rsqrtps(v13);
    v15 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14);
    v16 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v13)), 0, 32) & insert128(v15, as_u32(as_f32((uint32_t)v15) * as_f32((uint32_t)v13)), 0, 32)));
    v17 = v_fcmp_olt32x4(0, v8) & v_fmul32x4(v10, v4);
    v18 = v_fmul32x4(v17, v_fcmp_olt32x4(0, v13) & v_fmul32x4(v15, v5));
    v19 = v16 * as_f32((uint32_t)as_u128(cosf(acosf(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))))));
    if (v19 > 0.0f) {
        v20 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)) & as_u32(as_f32((uint32_t)v10) * as_f32((uint32_t)v8)));
        if (v20 > v19 || 1.0f > as_f32(as_u32(v19 - v20) & 0x7fffffff)) {
            *(uint128_t *)v3 = v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0), v17, v2);
        }
    }
    return;
}

void sub_14294cd30(void *a1)
{
    int32_t v1;
    uint64_t v2;
    float v3, v9;
    void *v4;
    uint128_t v5, v6, v7, v8;

    v1 = *(uint32_u *)a1;
    if (v1 != 0) {
        *(uint32_u *)(((char *)(a1)) + ((uint64_t)(uint32_t)(v1 - 1) << 2) + 0xfaac) = 0;
        if (v1 >= 2) {
            v2 = (uint64_t)(uint32_t)(v1 - 2) << 2;
            v3 = 0.0f;
            do {
                v4 = ((char *)(a1)) + (v2 << 2);
                v5 = v_fsub32x4(*(uint128_t *)(((char *)(v4)) + 144), *(uint128_u *)(((char *)(v4)) + 160));
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
                v9 = as_f32(rsqrtss((uint32_t)v8));
                v3 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v8)), 0, 32) & insert128(v8, as_u32(f32_fma(f32_fma(-0.5f, v9 * v9 * as_f32((uint32_t)v8), 0.5f), v9, v9) * as_f32((uint32_t)v8)), 0, 32))) + v3;
                *(float_u *)(((char *)(a1)) + v2 + 0xfaac) = v3;
                v2 = v2 - 4;
            } while (v2 != -4);
        }
    }
    return;
}

void sub_14294ce00(void *a1, uint32_t a2)
{
    uint32_t v1, v88;
    void *v2, *v20, *v32, *v35, *v45, *v46, *v47, *v48, *v53, *v64, *v65, *v68, *v69, *v70, *v72, *v73,
        *v91, *v99, *v107, *v112, *v117, *v119, *v127, *v131;
    struct s_14294ce00_32 *v3;
    struct s_14294ce00_33 *v4;
    struct s_144eb5520_1 *v5;
    uint64_t v6, v7, v8, v10, v40, v52, v54, v55, v62, v83, v86, v98, v102, v103, v106, v110, v116, v118,
        v120, v126, v130;
    struct s_144eb5520_2 *v9;
    uint128_t v11, v12, v13, v14, v15, v16, v17, v18, v21, v22, v29, v33, v41, v63, v74, v75, v76, v78,
        v79;
    uint32_t v19, v23, v24, v25, v26, v27, v28, v30, v31, v34, v36, v37, v38, v42, v43, v44, v49, v51,
        v60, v66, v67, v71, v77, v87, v92, v96, v97, v100, v101, v105, v108, v109, v111, v113, v114, v115,
        v124, v125, v128, v129;
    uint8_t v39, v58, v80, v81, v85, v89;
    struct s_14294ce00_35 *v50;
    struct s_14294ce00_36 *v56;
    struct s_14294ce00_37 *v57;
    struct s_14294ce00_40 *v59;
    struct s_14294ce00_38 *v61;
    float v82, v90;
    bool v84, v93, v94;
    struct s_14294ce00_47 *v95;
    struct s_14294ce00_46 *v104;
    struct s_14294ce00_49 *v121, *v122;
    struct s_14294ce00_48 *v123;
    uint64_t local_438;
    uint32_t local_430;
    uint8_t local_42c[28];
    uint8_t local_410[40];
    uint8_t local_3e8[24];
    uint8_t local_3cc[36];
    uint128_t local_3a8;
    uint128_t local_398;
    uint128_t local_388;
    uint128_t local_378;
    uint128_t local_368;
    uint128_t local_358;
    uint128_t local_348;
    uint128_t local_338;
    uint128_t local_328;
    uint8_t local_318[512];

    v1 = *(uint32_u *)a1;
    if (v1 < 4) {
        return;
    }
    *(uint32_u *)&local_410[20] = a2;
    v2 = *(ptr_u *)&g_14a9e88c0;
    local_438 = (uint64_t)a1;
    *(uint64_u *)&local_410[24] = 0;
    sub_1429483b0(((struct s_140003fc0_0 *)(local_410)), ((char *)(a1)) + 0xa0a0, (uint32_t)v1, 0);
    *(uint64_u *)&local_410[32] = 0;
    do {
        v3 = (struct s_14294ce00_32 *)sub_1429483e0(((struct s_140003fc0_0 *)(local_410)), 0);
        if (v3 == NULL) continue;
        if (v3->f0x2c_8 < 3) continue;
        v4 = (struct s_14294ce00_33 *)sub_1429483e0(((struct s_140003fc0_0 *)(local_410)), 0xfffffffe);
        v5 = (struct s_144eb5520_1 *)sub_1429483e0(((struct s_140003fc0_0 *)(local_410)), 0xffffffff);
        if (((v5 == NULL) | (v4 == NULL)) != 0) continue;
        v6 = ((uint64_t)(sub_1429483e0(((struct s_140003fc0_0 *)(local_410)), 1)));
        v7 = ((uint64_t)(sub_1429483e0(((struct s_140003fc0_0 *)(local_410)), 2)));
        *(uint64_u *)&local_42c[12] = v6;
        if (v6 == 0) continue;
        v8 = ((uint64_t)(sub_144eb5520(v2, v5, v3)));
        if (v8 == 0) continue;
        v9 = ((struct s_14006a390_1 *)(*(ptr_u *)&local_42c[12]));
        *(uint64_u *)&local_3cc[20] = v8;
        v10 = ((uint64_t)(sub_144eb5520(v2, v3, v9)));
        if (v10 == 0) continue;
        v12 = *(uint128_u *)v3;
        v11 = *(uint128_u *)v5;
        *(uint64_u *)&local_3cc[4] = v10;
        v13 = v_fsub32x4(v11, *(uint128_u *)v4);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        local_328 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))), v13);
        v16 = *(uint128_u *)v9;
        if (v7 == 0) {
            v17 = v_fsub32x4(v16, v12);
        } else {
            v17 = v_fsub32x4(*(uint128_u *)v7, v16);
        }
        v18 = v_fsub32x4(v12, v11);
        v19 = *(uint32_u *)&g_14a1e78d0;
        v20 = *(ptr_u *)&g_14a1e78d8;
        *(ptr_u *)&local_3cc[12] = v5;
        v21 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        local_3a8 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7))), v18);
        if (__builtin_expect(!!(v19 == 0), 0)) {
            v23 = 0xffffffff;
        } else {
            v24 = v3->f0x14_32;
            v25 = v19 - 1;
            v26 = ((v24 >> 16) ^ v24) * 0x85ebca6b;
            v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
            v28 = (v27 >> 16) ^ v27;
            v29 = (uint8_t)v28 & 0x7f;
            v30 = v28 >> 7;
            for (;;) {
                v31 = v30 & v25;
                v32 = ((char *)(v20)) + (uint64_t)v31 * 1552;
                v33 = *(uint128_t *)v32;
                v34 = movemask8x16(v_eq8x16(v33, v_shuffle8x16(v29, v29, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v34 != 0) {
                    v35 = ((char *)(v32)) + 16;
                    v36 = (uint16_t)v34;
                    do {
                        v37 = ctz32(v36);
                        if (__builtin_expect(!!(*(uint32_u *)(((char *)(v35)) + v37 * 96) == v24), 1)) {
                            v23 = v37 | (v31 << 4);
                            goto break_b20;
                        }
                        v38 = (v36 - 1) & v36;
                        v36 = v38;
                    } while (v36 != 0);
                }
                if (movemask8x16(v_select8x16(v33, v_neg8x16(v33), v33) & v_ne8x16(v33, 0)) != 0) {
                    v23 = 0xffffffff;
                    break;
                }
                v30 = v31 + 1;
            }
        }
    break_b20:
        *(uint64_u *)&local_3cc[28] = v23 != -1 ? (v23 & 0xf) * 96 + ((uint64_t)v20 + (uint64_t)(v23 >> 4) * 1552) + 16 : 0;
        if (((uint32_t)(v12 >> 96) & 0x80000004) == 0) {
            v39 = v4->f0x2c_8;
            *(uint128_t *)local_3e8 = 0;
            *(uint32_u *)&local_3e8[16] = 0;
            v40 = v39 > 2 ? (uint64_t)&local_3a8 : (uint64_t)&local_328;
        } else {
            *(uint128_t *)local_3e8 = 0;
            *(uint32_u *)&local_3e8[16] = 0;
            v40 = (uint64_t)&local_3a8;
        }
        v41 = *(uint128_t *)v40;
        *(uint8_t *)&local_3e8[23] = 0;
        local_348 = v11;
        local_358 = v12;
        local_338 = v41;
        sub_142a7c000(((struct s_142a7c000_0 *)(local_318)), &local_358, &local_348, &local_338);
        if (v3->f0x2c_8 == 0) {
            *(uint64_u *)&local_42c[20] = 0;
            v42 = 0;
        } else {
            local_430 = v23;
            *(uint64_u *)&local_42c[20] = 0;
            v43 = 0;
            v42 = 0;
            do {
                v44 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)v3->f0x14_16 << 3) + 3120) + 16) + ((uint64_t)((int16_t)v3->f0x26_16 + v43) << 5) + 4);
                v45 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint16_t)v44 << 3) + 3120);
                if (v45 == NULL) goto continue_b58;
                v46 = *(ptr_u *)v45;
                if (v46 == NULL) goto continue_b58;
                v47 = ((char *)(v46)) + (uint64_t)(v44 >> 16) * 52;
                sub_14294da60(((struct s_140003fc0_0 *)(local_410)), local_42c);
                v48 = ((char *)(v47)) + 20;
                v49 = *(uint32_u *)v48;
                if (*(uint32_u *)local_42c == v49) goto continue_b58;
                if (v42 == 0) {
                    sub_141922710(((struct s_1400f1680_0 *)(local_3e8)));
                    v42 = *(uint32_u *)&local_3e8[8];
                } else {
                    v50 = ((struct s_14294ce00_35 *)(*(ptr_u *)(*(uint64_u *)&local_42c[20] + ((uint64_t)(v49 % v42) << 3))));
                    for (; v50 != NULL; v50 = ((struct s_14294ce00_35 *)(v50->f0x8_64))) {
                        if (v49 == v50->f0x0_32) goto continue_b58;
                    }
                }
                v51 = *(uint32_u *)&local_3e8[16] + 1;
                *(uint32_u *)&local_3e8[16] = v51;
                if (v51 == v42 && *(uint8_t *)&local_3e8[23] != 0) {
                    v52 = sub_1400f6200(v42);
                    sub_145758240(((struct s_1400f1680_0 *)(local_3e8)), (uint32_t)v52);
                    v42 = *(uint32_u *)&local_3e8[8];
                }
                v53 = *(ptr_u *)local_3e8;
                v54 = (uint64_t)(v49 % v42) << 3;
                v55 = *(uint64_u *)(((char *)(v53)) + v54);
                *(ptr_u *)&local_42c[20] = v53;
                v56 = (struct s_14294ce00_36 *)sub_144f97130(16);
                if (v56 != NULL) {
                    v56->f0x0_32 = v49;
                    v56->f0x8_64 = v55;
                }
                v57 = ((struct s_140001000_32 *)(*(ptr_u *)&local_42c[12]));
                *(ptr_u *)(*(uint64_u *)&local_42c[20] + v54) = v56;
                v56->f0x4_8 = 1;
                v58 = *(uint8_t *)(((char *)(v47)) + 43);
                if (v57->f0x2b_8 == v58 || v3->f0x2b_8 == v58 || v58 > 10 || !(((uint32_t)1600 >> ((uint32_t)v58 & 0x1f)) & 1)) {
                    if (local_430 == -1) {
                        v42 = v42;
                        if (v47 != v57 && (int32_t)v3->f0xc_32 <= -1) goto continue_b58;
                        v59 = (struct s_14294ce00_40 *)sub_144eb5520(v2, v3, ((struct s_14006a390_1 *)(v47)));
                        if (v59 != NULL && v59->f0x1b_8 == 0) goto continue_b58;
                    } else {
                        v60 = *(uint32_u *)v48;
                        sub_14294da60(((struct s_140003fc0_0 *)(local_410)), local_3cc);
                        v61 = ((struct s_1401dc4a0_41 *)(*(ptr_u *)&local_3cc[28]));
                        v62 = sub_14530aaa0(v61->f0x14_32, ((struct s_14530aac0_1 *)(v61->f0x18_64)), *(uint32_u *)local_3cc, v60);
                        v42 = v42;
                        if ((uint8_t)v62 == 0) goto continue_b58;
                    }
                    if (*(uint8_t *)(((char *)(v47)) + 44) != 2) {
                        v63 = 0;
                    } else {
                        v64 = *(ptr_u *)&g_14a9e88c0;
                        v65 = *(ptr_u *)(*(uint64_u *)(((char *)(v64)) + ((uint64_t)*(uint16_u *)v48 << 3) + 3120) + 16);
                        v66 = *(int16_u *)(((char *)(v47)) + 38);
                        v67 = *(uint32_u *)(((char *)(v65)) + ((uint64_t)v66 << 5) + 4);
                        v68 = *(ptr_u *)(((char *)(v64)) + ((uint64_t)(uint16_t)v67 << 3) + 3120);
                        if (v68 != NULL) {
                            v69 = *(ptr_u *)v68;
                            if (v69 != NULL) {
                                v70 = ((char *)(v69)) + (uint64_t)(v67 >> 16) * 52;
                                if (v70 != v3) goto L_b52;
                            }
                        }
                        v71 = *(uint32_u *)(((char *)(v65)) + ((uint64_t)(v66 + 1) << 5) + 4);
                        v72 = *(ptr_u *)(((char *)(v64)) + ((uint64_t)(uint16_t)v71 << 3) + 3120);
                        if (v72 == NULL) {
                            v63 = 0;
                            goto L_b57;
                        }
                        v73 = *(ptr_u *)v72;
                        if (v73 == NULL) {
                            v63 = 0;
                            goto L_b57;
                        }
                        v70 = ((char *)(v73)) + (uint64_t)(v71 >> 16) * 52;
                        if (v70 == v3) {
                            v63 = 0;
                            goto L_b57;
                        }
                    L_b52:
                        v74 = v_shuffle32x4(v_fsub32x4(*(uint128_u *)v70, *(uint128_u *)v47), 0, 0, 1, 6, 3);
                        v75 = v_shuffle32x4(v_fmul32x4(v74, v74), 0, 0, 1, 2, 7);
                        v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 0, 2, 4, 6), v_shuffle32x4(v75, v75, 1, 3, 5, 7));
                        v63 = v_fmul32x4(rsqrtps(v_fadd32x4(v_shuffle32x4(v76, v76, 0, 2, 4, 6), v_shuffle32x4(v76, v76, 1, 3, 5, 7))), v74);
                    }
                L_b57:
                    local_368 = v63;
                    local_378 = *(uint128_u *)v47;
                    sub_142a7ca10(local_318, (uint8_t)v43, &local_378, &local_368);
                } else {
                    v42 = v42;
                }
            continue_b58:
                v77 = v43 + 1;
                v43 = v77;
            } while (v43 < v3->f0x2c_8);
        }
        v78 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        local_398 = v16;
        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
        local_388 = v_fmul32x4(v17, rsqrtps(v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))));
        sub_142a7cce0(local_318, ((struct s_142a7cce0_1 *)(local_42c)), &local_398, &local_388);
        v80 = *(uint8_t *)local_42c;
        v81 = *(uint8_t *)&local_42c[1];
        if (((v80 != 255) & (v81 != 255)) != 0) {
            if (__builtin_expect(!!((uint8_t)((uint64_t)v80 - 1) > 1), 1)) {
                if (v80 == 0) {
                    v82 = *(float_u *)&local_42c[8];
                    v83 = 6;
                } else {
                    if (v80 != 3) goto L_b119;
                    if ((v3->f0x10_8 & 8) != 0) {
                        if ((*(uint8_t *)(*(uint64_u *)&local_42c[12] + 16) & 8) != 0) goto L_b119;
                    } else {
                        v84 = (uint32_t)((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_318[464])) & 7) != 0) + 1 - ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_318[432])) & 7) == 0) + 1 - ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)&local_318[496])) & 7) == 0) > 1;
                        v85 = 1;
                        if (((v81 != 1) & v84) != 1) {
                            v83 = 1;
                            v86 = 0;
                            goto L_b83;
                        }
                        v87 = *(uint8_t *)(*(uint64_u *)&local_3cc[4] + 27);
                        v88 = *(uint8_t *)(*(uint64_u *)&local_3cc[20] + 27) - v87;
                        if ((uint32_t)(v88 < 2 ? 1 : v88) < v87) {
                            v83 = 1;
                            v86 = 0;
                            goto L_b83;
                        }
                    }
                    v82 = *(float_u *)&local_42c[8];
                    v83 = 3;
                }
                v86 = (uint32_t)!(v82 > 0.0f) + 1;
                v85 = 0;
            } else {
                v89 = *(uint8_t *)local_318;
                v86 = (uint32_t)(v80 != 2) + 1;
                if (v89 == 12 || v89 == 10) {
                    v85 = 0;
                    v83 = 4;
                } else if (v89 != 6) {
                    v83 = 2;
                    v85 = 0;
                } else {
                    v83 = 5;
                    v85 = 0;
                }
            }
        L_b83:
            if (*(uint32_u *)&local_410[32] == 0) {
                v90 = 3.4028235e38f;
            } else {
                v91 = (void *)local_438;
                v90 = *(float_u *)(((char *)(v91)) + ((uint64_t)*(uint32_u *)&local_410[24] << 2) + 0xfaac) - *(float_u *)(((char *)(v91)) + ((uint64_t)*(uint32_u *)local_410 << 2) + 0xfaac);
            }
            if (v85 == 0) {
                v92 = *(uint32_u *)&local_410[20];
                local_430 = v42;
                if (v92 != 0) {
                    v93 = *(uint8_t *)(*(uint64_u *)&local_3cc[12] + 43) < 2;
                    v94 = *(uint8_t *)(*(uint64_u *)&local_42c[12] + 43) < 2;
                    if (*(uint32_u *)&local_410[20] != 1 || (v93 | v94) == 0) {
                        v95 = (struct s_14294ce00_47 *)local_438;
                        v96 = *(uint32_u *)local_410;
                        v97 = v95->f0x74_32;
                        if (v97 != v95->f0x70_32) {
                            v98 = v97;
                            v99 = (void *)v95->f0x78_64;
                        } else {
                            v100 = (v97 < 2 ? 1 : v97 >> 1) + v97;
                            v99 = (void *)sub_144d9c140(4, (uint64_t)v100 << 4);
                            v101 = v95->f0x74_32;
                            if (v101 != 0) {
                                memcpy(v99, ((void *)(v95->f0x78_64)), (uint64_t)v101 << 4);
                            }
                            v102 = v95->f0x78_64;
                            if (v102 != 0) {
                                sub_144d9c130(v102);
                            }
                            v95 = (struct s_14294ce00_47 *)local_438;
                            v95->f0x78_64 = (uint64_t)v99;
                            v95->f0x70_32 = v100;
                            v98 = v95->f0x74_32;
                        }
                        v103 = 0;
                        goto L_b115;
                    }
                }
                if (*(uint32_u *)&local_410[24] != 0) {
                    if (*(uint32_u *)&local_410[32] == 1 && v90 > 25.0f) {
                        v104 = (struct s_14294ce00_46 *)local_438;
                        v105 = v104->f0x74_32;
                        if (__builtin_expect(!!(v105 != v104->f0x70_32), 0)) {
                            v106 = v105;
                            v107 = (void *)v104->f0x78_64;
                        } else {
                            v108 = (v105 < 2 ? 1 : v105 >> 1) + v105;
                            v107 = (void *)sub_144d9c140(4, (uint64_t)v108 << 4);
                            v109 = v104->f0x74_32;
                            if (v109 != 0) {
                                memcpy(v107, ((void *)(v104->f0x78_64)), (uint64_t)v109 << 4);
                            }
                            v110 = v104->f0x78_64;
                            if (v110 != 0) {
                                sub_144d9c130(v110);
                            }
                            v104 = (struct s_14294ce00_46 *)local_438;
                            v104->f0x78_64 = (uint64_t)v107;
                            v104->f0x70_32 = v108;
                            v106 = v104->f0x74_32;
                        }
                        v111 = *(uint64_u *)&local_410[24];
                        v104->f0x74_32 = v106 + 1;
                        v112 = ((char *)(v107)) + ((uint64_t)(uint32_t)v106 << 4);
                        *(uint32_u *)v112 = v111 - 1;
                        *(uint32_u *)(((char *)(v112)) + 4) = 2;
                        *(uint64_u *)(((char *)(v112)) + 8) = 0;
                    }
                }
                v95 = (struct s_14294ce00_47 *)local_438;
                v96 = *(uint32_u *)local_410;
                v103 = (v86 << 32) | v83;
                v113 = v95->f0x74_32;
                if (v113 != v95->f0x70_32) {
                    v98 = v113;
                    v99 = (void *)v95->f0x78_64;
                } else {
                    *(uint64_u *)&local_42c[12] = v83;
                    v114 = (v113 < 2 ? 1 : v113 >> 1) + v113;
                    v99 = (void *)sub_144d9c140(4, (uint64_t)v114 << 4);
                    v115 = v95->f0x74_32;
                    if (v115 != 0) {
                        memcpy(v99, ((void *)(v95->f0x78_64)), (uint64_t)v115 << 4);
                    }
                    v116 = v95->f0x78_64;
                    if (v116 != 0) {
                        sub_144d9c130(v116);
                    }
                    v95 = (struct s_14294ce00_47 *)local_438;
                    v95->f0x78_64 = (uint64_t)v99;
                    v95->f0x70_32 = v114;
                    v98 = v95->f0x74_32;
                    v83 = *(uint64_u *)&local_42c[12];
                }
            L_b115:
                v95->f0x74_32 = v98 + 1;
                v117 = ((char *)(v99)) + ((uint64_t)(uint32_t)v98 << 4);
                *(uint32_u *)v117 = v96 - 1;
                v42 = local_430;
                *(uint32_u *)(((char *)(v117)) + 4) = 2;
                *(uint64_u *)(((char *)(v117)) + 8) = v103;
            }
            if (*(uint32_u *)&local_410[32] != 1 || v90 > 25.0f) {
                v118 = *(uint32_u *)local_410;
                *(uint64_u *)&local_410[32] = (v86 << 32) | v83;
                *(uint64_u *)&local_410[24] = v118;
            }
        }
    L_b119:
        v119 = *(ptr_u *)&local_42c[20];
        if (v42 != 0) {
            v120 = 0;
            for (;;) {
                v121 = ((struct s_14294ce00_49 *)(*(ptr_u *)(((char *)(v119)) + (v120 << 3))));
                if (v121 != NULL) {
                    do {
                        v122 = (struct s_14294ce00_49 *)v121->f0x8_64;
                        ((void (*)(FD_ANYARGS))sub_144d9c130)(v121, 16);
                        v121 = v122;
                    } while (v121 != NULL);
                    v42 = v42;
                }
                v119 = *(ptr_u *)&local_42c[20];
                v120 = v120 + 1;
                if (v120 >= v42) break;
            }
        }
        if (__builtin_expect(!!(v119 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v119)));
        }
    } while ((uint8_t)sub_142948ba0(((struct s_140005030_32 *)(local_410))) != 0);
    v123 = (struct s_14294ce00_48 *)local_438;
    v124 = v123->f0x74_32;
    v125 = *(uint32_u *)local_410 - 1;
    if (v124 != v123->f0x70_32) {
        v126 = v124;
        v127 = (void *)v123->f0x78_64;
    } else {
        v128 = (v124 > 1 ? v124 >> 1 : 1) + v124;
        v127 = (void *)sub_144d9c140(4, (uint64_t)v128 << 4);
        v129 = v123->f0x74_32;
        if (v129 != 0) {
            memcpy(v127, ((void *)(v123->f0x78_64)), (uint64_t)v129 << 4);
        }
        v130 = v123->f0x78_64;
        if (v130 != 0) {
            sub_144d9c130(v130);
        }
        v123->f0x78_64 = (uint64_t)v127;
        v123->f0x70_32 = v128;
        v126 = v123->f0x74_32;
    }
    v123->f0x74_32 = v126 + 1;
    v131 = ((char *)(v127)) + ((uint64_t)(uint32_t)v126 << 4);
    *(uint32_u *)v131 = v125;
    *(uint32_u *)(((char *)(v131)) + 4) = 1;
    *(uint64_u *)(((char *)(v131)) + 8) = 7;
    return;
}

void sub_14294da60(struct s_14294da60_0 *a1, void *a2)
{
    int32_t v1, v2;
    uint32_t v3;

    v1 = a1->f0x0_32;
    v2 = a1->f0x4_32;
    if (v2 < v1 || v2 == 0 || v1 < 1) {
        v3 = 0xffffffff;
    } else {
        v3 = *(uint32_u *)(a1->f0x8_64 + ((uint64_t)(uint32_t)v1 << 2) - 4);
    }
    *(uint32_u *)a2 = v3;
    return;
}

struct class_14631a640 *class_14631a640::vf3()
{
    struct class_14631a640 *v1;
    v256_t v2;

    v1 = (struct class_14631a640 *)sub_144f97130(96);
    if (v1 != NULL) {
        *(uint128_u *)(((char *)((void *)v1)) + 8) = *(uint128_u *)(((char *)((void *)this)) + 8);
        v1->vt = ((struct class_14631a640_vtbl *)((void *)&g_14631a640));
        v1->f0x18_32 = this->f0x18_32;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v1->f0x1c_32 = this->f0x1c_32;
        v2 = *(v256_u *)(((char *)((void *)this)) + 56);
        *(v256_u *)(((char *)((void *)v1)) + 32) = *(v256_u *)(((char *)((void *)this)) + 32);
        *(v256_u *)(((char *)((void *)v1)) + 56) = v2;
    }
    return v1;
}

int8_t sub_14294db10(struct s_14294db10_0 *a1)
{
    return a1->f0x50_64 != 0;
}

uint64_t class_146302d90::vf1()
{
    void *v1, *v2, *v4;
    struct class_146302df0 *v3;
    uint64_t v5, v6;
    uint128_t local_38;

    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x8_64 + 88) + 8);
    v2 = ((char *)(v1)) + 0x17cd0;
    sub_141b156e0(((struct s_141b156e0_0 *)(v2)));
    v3 = (struct class_146302df0 *)sub_142945ee0(((struct s_1429450a0_0 *)(this->f0x8_64)));
    v3->f0x20_64 = 0;
    sub_14294dc30(this, ((char *)((void *)v3)) + 32);
    v3->f0x18_64 = (uint64_t)this;
    v4 = (void *)sub_142a5d320();
    sub_144ec8b40();
    v5 = ((uint64_t)(sub_145389130()));
    v6 = VCALL(v4, 2)(v4, &local_38, v5);
    *(uint128_t *)(((char *)((void *)v3)) + 64) = local_38;
    *(uint128_t *)(((char *)((void *)v3)) + 80) = *(uint128_t *)(((char *)(v1)) + 0x2f9a0);
    v3->f0x70_64 = (uint64_t)v2;
    return v6;
}

void sub_14294dbc0(struct s_14294dbc0_0 *a1, struct s_14294dbc0_1 *a2)
{
    struct class_1463023c0 *v1;

    if ((uint8_t)sub_1408a62e0(a2->f0x10_32) == 0) {
        sub_142a7bf90(((struct class_146302dd0 *)(a1)), 0); return;
    }
    v1 = (struct class_1463023c0 *)sub_14294c690(((struct s_1429450a0_0 *)(a1->f0x8_64)));
    v1->f0x40_64 = a2->f0x70_64;
    *(uint128_t *)(((char *)((void *)v1)) + 80) = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v1->f0x60_32 = (uint32_t)sub_142a79280(((char *)(sub_1409370d0())) + 408);
    sub_142a7bfa0(a1, ((struct class_146302d60 *)(v1))); return;
}

struct class_146302d90 *sub_14294dc30(struct class_146302d90 *a1, void *a2)
{
    *(ptr_u *)a2 = (void *)sub_14294dbc0;
    return a1;
}
