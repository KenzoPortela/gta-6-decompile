#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14161b600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/camera/camera_140f0c770.h"
#include "americas/src/sub_story/game/scene/scene_141324d70.h"
#include "americas/src/sub_story/game/audio/audio_14161b8e0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1450e5570.h"
#include "americas/src/sub_story/game/vfx/vfx_14515d9e0.h"
#include "americas/src/sub_story/game/weapons/weapons_14515da00.h"
#include "americas/src/sub_story/game/task/ai_1452efd70.h"
#include "americas/src/sub_story/game/audio/audio_1453afd60.h"

struct class_1463ebb10 *class_1463ebb10::ctor(uint64_t a2, struct s_1400016d0_33 *a3, void *a4)
{
    struct class_1463ebb10 *self = this;
    uint8_t v1, v16, v18, v19, v20, v21, v22, v24, v28;
    uint128_t v2, v3, v4, v12, v13, v14, v15;
    float v5, v6, v7;
    struct s_14161b600_32 *v8;
    bool v9, v27;
    uint64_t v10, v17, v26, v29;
    struct s_144e409c0_0 *v11;
    uint32_t v23;
    struct s_14161b600_33 *v25;
    uint8_t local_78[16];
    uint128_t local_68;
    uint128_t local_58;

    self->f0x8_8 = 0;
    self->vt = ((struct class_1463ebb10_vtbl *)((void *)&g_1463ebb10));
    self->f0x10_64 = 0;
    *(uint64_u *)&self->f0x18_32 = 0x1ffff;
    *(uint64_u *)(((char *)((void *)self)) + 32) = 0xffffffff00000000;
    v1 = self->f0x28_8 & 0xc0;
    self->f0x28_8 = v1;
    if (a3->f0xfa_8 == 6) {
        return self;
    }
    local_68 = *(uint128_t *)(((char *)((void *)a3)) + 112);
    sub_144dc3790(&local_68, &local_58);
    v2 = v_fsub32x4(local_58, *(uint128_u *)a4);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32)));
    self->f0x20_f32 = v7;
    if (0.01f > v7 || v7 > 1000.0f) {
        return self;
    }
    v8 = (struct s_14161b600_32 *)sub_144eb3780(a3->f0x9c_32);
    v9 = v8 == NULL;
    if (v9) {
        v10 = 0;
    } else {
        v10 = ((uint64_t)(sub_144eb37f0(((char *)((void *)v8)) + 64)));
    }
    self->f0x28_8 = v1 | (v10 == a2);
    v11 = (struct s_144e409c0_0 *)sub_144db7a10(a3->f0x9c_32);
    if (v11 == NULL) {
        v12 = 0;
    } else {
        sub_144e409c0(v11, local_78);
        v13 = *(uint128_t *)local_78;
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    }
    if (0.01f >= f32_max_x86(as_f32((uint32_t)v12), as_f32((uint32_t)(v12 ^ u128(0x8000000080000000, 0x8000000080000000))))) {
        v16 = 0;
    } else {
        v17 = sub_1452efd70(a3->f0x9c_32);
        v16 = ((uint8_t)v17 ^ 1) << 1;
    }
    v18 = (self->f0x28_8 & 0xfd) | v16;
    self->f0x28_8 = v18;
    if (v9) {
        v19 = 0;
    } else {
        v19 = (v8->f0x41_8 > 1) << 2;
    }
    self->f0x28_8 = (v18 & 0xfb) | v19;
    self->f0x18_32 = a3->f0x9c_32;
    self->f0x10_64 = a3->f0x20_64;
    self->f0x24_32 = a3->f0xfa_8;
    sub_140f0ddb0(a3->f0x9c_32, local_78);
    self->f0x1c_32 = *(uint32_u *)local_78;
    v20 = a3->f0xfa_8;
    if (v20 > 14) {
        v21 = 0;
    } else {
        v21 = *(uint8_t *)(g_1463f8150 + v20);
    }
    v22 = (self->f0x28_8 & 0xf7) | v21;
    self->f0x28_8 = v22;
    self->f0x28_8 = (v22 & 0xef) | ((a3->f0xfa_8 == 0) << 4);
    v23 = a3->f0x9c_32;
    if ((uint8_t)sub_14161b8e0(v23) != 0) {
        v24 = a3->f0x30_8;
        if ((uint8_t)sub_14515d9e0(v24, v23) != 0) {
            v25 = (struct s_14161b600_33 *)sub_14515da00(v24, v23);
            if (v25 != NULL && v25->f0x30_8 == 2) {
                v26 = sub_144eb3780(v25->f0x9c_32);
                v27 = v26 == 0;
                if ((((uint8_t)sub_1453b0630(v25) ^ 1) | v27) != 0) {
                    v28 = 0;
                } else {
                    v29 = sub_1450e5570(((struct s_1404e0980_0 *)(v26 + 64)));
                    v28 = (uint8_t)v29 << 5;
                }
                self->f0x28_8 = (self->f0x28_8 & 0xdf) | v28;
            }
        }
    }
    self->f0x8_8 = 1;
    self->vt->vf12(self);
    return self;
}
