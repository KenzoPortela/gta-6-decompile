#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b7a10.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405dfaf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14061b860.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"

__regs_t sub_1455b7a10(struct s_1455b7a10_0 *a1)
{
    uint64_t rax;
    float v1, v3, v6, v8;
    bool v2, v4;
    uint128_t v5;
    uint64_t v7;

    v1 = a1->f0x8bc_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (!f32_lessgreater(v1, 0.0f) && !v2) {
        return __regs(  rax,   0);
    }
    v3 = a1->f0x8b4_f32;
    v4 = f32_unordered(v3, 1.0f);
    if (__builtin_expect(!!(!f32_lessgreater(v3, 1.0f) && !v4), 1)) {
        return __tailcall(sub_142d7b890(a1));
    }
    if ((a1->f0x4ac_32 & 0xf) != 3) {
        rax = (uint64_t)a1;
        v5 = (uint128_t)as_u32(v3);
    } else {
        if (*(uint8_t *)(a1->f0x28_64 + 342) == 1) {
            v6 = a1->f0x8b0_f32 + *(float_u *)&g_14abbef4c;
            a1->f0x8b0_f32 = v6;
            v7 = sub_14061b860(2, 2);
            v8 = v6 / (v1 + 1e-6f);
            a1->f0x8b4_32 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v7))(~(uint128_t)(uint32_t)-(int32_t)(v8 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v8)), 0, 32), 2, 0.0);
            return __tailcall(sub_1405dfaf0(*(uint64_u *)(a1->f0x28_64 + 32)));
        }
        rax = (uint64_t)a1;
        v5 = (uint128_t)as_u32(v3);
    }
    return __regs(  rax,   v5);
}
