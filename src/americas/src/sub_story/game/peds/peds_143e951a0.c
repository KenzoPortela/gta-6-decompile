#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143e951a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b0bec0.h"
#include "americas/src/sub_story/game/audio/audio_141cd5210.h"
#include "americas/src/sub_story/game/renderer/renderer_142370940.h"
#include "americas/src/sub_story/game/task/ai_142372260.h"

__regs_t sub_143e951a0(uint32_t a1, uint128_t a2, uint128_t a3)
{
    uint128_t xmm0;
    uint64_t v1;

    v1 = sub_141cd5210(a1);
    if ((uint32_t)v1 >= *(uint32_u *)&g_14ab45e80) {
        return __regs(  v1,   xmm0);
    }
    sub_142370eb0((uint32_t)v1, a2, 1);
    return __tailcall(sub_142372260(a3));
}
