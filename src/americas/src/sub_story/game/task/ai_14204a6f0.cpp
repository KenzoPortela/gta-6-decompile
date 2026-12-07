#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14204a6f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

int32_t class_146354d00::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14204a6f0_32 *v1;
    uint64_t v2, v6, v13;
    struct s_144f01450_0 *v3;
    struct s_14204a6f0_33 *v4;
    uint32_t v5, v8, v9, v12, v14;
    struct s_14204a6f0_34 *v7;
    float v10;
    int64_t v11;

    v1 = (struct s_14204a6f0_32 *)sub_144e6ea00(a2, 0);
    v2 = ((uint64_t)(sub_144e6ea20(a2, this->f0x10_32)));
    if (v1 == NULL || v2 == 0) {
        v3 = (struct s_144f01450_0 *)__clobbered_rcx;
        return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(this->f0x18_32 == 0);
    }
    v3 = (struct s_144f01450_0 *)sub_144f013e0(v1->f0x9c_32);
    if (v3 == NULL) {
        v3 = (struct s_144f01450_0 *)__clobbered_rcx;
        return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(this->f0x18_32 == 0);
    }
    v4 = (struct s_14204a6f0_33 *)sub_144f01450(v3);
    if (v4 == NULL) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(this->f0x18_32 == 0);
    }
    if (v4->f0x11ac_32 != this->f0x18_32) {
        return 0;
    }
    v5 = v4->f0x11a8_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        return 0;
    }
    v7 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
    if (v7 == NULL) {
        return 0;
    }
    v8 = v7->f0x30_32;
    v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
    if (v2 != ((((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) != 0 ? 0 : v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64)) {
        return 0;
    }
    v10 = this->f0x14_f32;
    if (!(v10 >= 0.0f)) {
        v11 = 0;
        return ((uint64_t)v11 & 0xffffffffffffff00) | 1;
    }
    v12 = v4->f0x11b0_32;
    v13 = ((int32_t (*)(FD_ANYARGS))sub_144fd53c0)(0);
    v14 = (uint32_t)sub_144dc06d0(v12, (uint32_t)v13);
    if (v14 > 0x240c83ff) {
        return 0;
    }
    v11 = f32_to_i64_trunc(v10 * 1000.0f);
    if (v14 > (uint32_t)v11) {
        return 0;
    }
    return ((uint64_t)v11 & 0xffffffffffffff00) | 1;
}
