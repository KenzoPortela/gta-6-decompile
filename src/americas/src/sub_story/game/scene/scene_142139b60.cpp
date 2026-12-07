#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142139b60.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403797b0.h"
#include "americas/src/sub_story/game/physics/physics_141884d50.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

__regs_t class_1466cd920::vf12()
{
    struct s_142139b60_34 *rax;
    uint128_t xmm0;
    uint32_t v1, v3, v5;
    struct s_142139b60_33 *v2;
    struct s_142139b60_35 *v4;
    float v6;
    struct s_1403797b0_0 *v7;

    if (this->f0x64_32 != 2) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = *(uint32_u *)(this->f0x8_64 + 156);
    v2 = (struct s_142139b60_33 *)sub_144e24670(v1);
    rax = (struct s_142139b60_34 *)sub_144f584d0(v2->f0x130_32, v2->f0x1c8_64);
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    if (rax->f0x30_8 != 1) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v3 = rax->f0x50_32;
    if (v3 == 0x1ffff) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe8c8));
    v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
    if ((~v5 & v4->f0x30_32) != 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    if ((v5 & 0x7fe0000) != (v3 & 0xfffe0000) || v4->f0x0_64 == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v6 = rax->f0x38_f32;
    if (v6 > 0.0f) {
        v7 = (struct s_1403797b0_0 *)sub_144fe39f0(v1);
        if (v7 != NULL) {
            sub_1403797b0(v7);
        }
        sub_141884de0(this);
        return __tailcall(sub_140271460(((struct class_1465435f0 *)(sub_144da0df0(*(uint32_u *)(this->f0x8_64 + 156)))), 0));
    }
    xmm0 = (uint128_t)as_u32(v6);
    return __regs(  (uint64_t)rax,   xmm0);
}
