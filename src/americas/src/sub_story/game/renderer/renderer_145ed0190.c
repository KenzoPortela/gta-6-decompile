#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed0190.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

__regs_t sub_145ed0190(uint128_t a1, float a2)
{
    uint64_t rax;
    uint64_t v1, v2;

    if (a2 > as_f32((uint32_t)a1)) {
        v1 = *(uint64_u *)&g_146df5b88;
        rax = v1 >> 32;
        v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + rax;
        *(uint64_u *)&g_146df5b88 = v2;
        a1 = insert128(a1, as_u32(f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), (a2 - as_f32((uint32_t)a1)) * 3.051851e-5f, as_f32((uint32_t)a1))), 0, 32);
    }
    return __regs(  rax,   a1);
}
