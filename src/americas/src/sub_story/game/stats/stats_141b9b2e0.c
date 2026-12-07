#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141b9b2e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/stats/MapUnit.h"
#include "americas/src/sub_story/game/task/ai_142cfdca0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"

__regs_t sub_141b9b2e0(struct s_141b9b2e0_0 *a1, uint16_t a2)
{
    uint64_t rbx;
    uint128_t xmm0;
    uint64_t rax;
    uint32_t v1, v5, v8;
    uint8_t v2;
    uint64_t v3, v4;
    void *v6, *v7;

    if (a1 == NULL) {
        return __regs(  rax,   xmm0);
    }
    v1 = (rbx & 0xffffffffffffff00) | a1->f0x3c_8;
    rax = sub_1404e3730(v1);
    if ((uint8_t)rax != 0) {
        if ((uint8_t)sub_140005970(v1) != 0) {
            return __tailcall(sub_142cfe7e0(a1));
        }
        v2 = (uint8_t)a2 & 0x1f;
        v3 = (uint32_t)a2 >> 5 << 2;
        v4 = *(uint64_u *)&g_149975a28 + v3;
        v5 = atomic_or32(v4, shl32(1, v2));
        sub_144e98dd0(&g_149975a18, a2, 2);
        v6 = *(ptr_u *)&g_149975a28;
        v7 = v6 + v3;
        v8 = atomic_and32((uint64_t)v7, rol32(0xfffffffe, v2));
        return __tailcall(VCALL(a1, 0)(a1, 1, v6));
    }
    return __regs(  rax,   xmm0);
}
