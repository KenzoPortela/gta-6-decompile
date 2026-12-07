#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ea5ae0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/system/system_1409d2a30.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b10.h"

__regs_t sub_144ea5ae0(struct s_144ea5ae0_0 *a1)
{
    uint128_t xmm0;
    void *v1;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((*(uint8_t *)(v1 + 233) & 2) != 0) {
        return __regs(  (uint64_t)v1,   xmm0);
    }
    return __tailcall(sub_144ea5b10(a1, a1->f0x54_f32 + *(float_u *)&g_14abbef4c));
}
