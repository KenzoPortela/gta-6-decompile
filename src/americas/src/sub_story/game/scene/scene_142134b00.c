#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142134b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14076dd40.h"
#include "americas/src/sub_story/game/network/network_140d60310.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/camera/camera_144e24590.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"
#include "americas/src/sub_story/game/physics/physics_1453e5ef0.h"

__regs_t sub_142134b00(struct class_1466beb80 *a1, struct s_142134b00_1 *a2)
{
    uint128_t xmm0;
    struct s_142134b00_32 *v1;
    struct s_142134b00_33 *v2;
    struct s_142134b00_35 *v3;
    uint32_t v4, v9;
    uint64_t v5;
    float v6;
    struct s_142134b00_36 *v7;
    uint16_t v8;
    uint8_t v10;
    bool v11;
    void *v12;
    uint128_t v13, v14, v15;
    uint128_t local_38;

    v1 = (struct s_142134b00_32 *)sub_144e24590(a2->f0x9c_32);
    if ((uint8_t)(uint64_t)v1 != 0) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v1 = (struct s_142134b00_32 *)sub_14126bf60(a1->f0x20_64, a1->f0x68_32);
    if (v1 == NULL) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    v2 = (struct s_142134b00_33 *)a1->f0x2a0_64;
    if (v2 == NULL) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v3 = *(ptr_u *)(a1->f0x3a8_64 + 1792);
    if ((int32_t)v3->f0x15f0_32 < 1) {
        return __regs(  (uint64_t)v2,   xmm0);
    }
    v4 = v2->f0xc_32;
    v5 = (uint64_t)v4 & 0xffff;
    if (v5 == 0xffff || (uint32_t)v5 > 4799) {
        v6 = 7.0f;
    } else {
        v7 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v5 << 3) + 3120);
        if (v7 == NULL) {
            v6 = 7.0f;
        } else {
            v8 = v7->f0x8_16;
            v9 = v4 >> 16;
            v10 = v8 != 0;
            v11 = v7->f0x48_16 != 0;
            if (v9 >= v8) {
                v6 = 7.0f;
            } else if ((v10 | v11) == 0) {
                v6 = 7.0f;
            } else {
                v12 = (void *)v7->f0x0_64;
                if (v12 == NULL) {
                    v6 = 7.0f;
                } else {
                    __unknown("unlifted vcvtph2ps",   *(uint32_u *)(v12 + (uint64_t)v9 * 52 + 36),   &v13);
                    if (as_f32((uint32_t)v13) > 20.0f) {
                        v6 = 2.5f;
                    } else {
                        v6 = 7.0f;
                    }
                }
            }
        }
    }
    local_38 = *(uint128_t *)((void *)v2 + 48);
    ((uint64_t (*)(FD_ANYARGS))sub_14000b050)(v3, &local_38, 0,   &v14);
    ((uint128_t (*)(FD_ANYARGS))sub_1451afc10)(a2, 5.0f, as_f32((uint32_t)v14) - v6, 1.0f, 0,   &v15);
    return __tailcall(sub_1453e5ef0(v1, insert128(v15, as_u32(f32_min_x86(as_f32((uint32_t)v15) * *(float_u *)(a1->f0x3a8_64 + 3280), v1->f0x1d4_f32)), 0, 32)));
}
