#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/peds/peds_14526acf0.h"

int8_t sub_140435530(uint64_t a1, uint64_t a2)
{
    struct s_14526ad70_0 *v1;
    uint128_t v2;

    v1 = *(ptr_u *)&g_14999aba0;
    if (*(uint8_t *)&g_14abbe2e0 != 0) {
        v2 = 0;
    } else if ((uint8_t)sub_144f7b6a0() != 0) {
        v2 = 0;
    } else if (*(uint8_t *)&g_14abbe2e1 == 1) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)&g_14abbef4c;
    }
    sub_14526acf0(v1, v2, 2, 3, a2, 0);
    sub_1404355a0(*(uint64_u *)&g_1478aef20);
    return 1;
}

__regs_t sub_1404355a0(struct s_1404355a0_0 *a1)
{
    uint128_t xmm0;
    uint64_t rax;
    uint32_t v1;
    int32_t v2, v3;
    float v4, v5;

    v1 = a1->f0x0_32;
    if (v1 == 0) {
        return __regs(  rax,   xmm0);
    }
    v2 = a1->f0x4_32;
    v3 = *(uint32_u *)&g_14ab73138 - v1;
    v4 = (float)v3 / (float)v2;
    v5 = as_f32((uint32_t)~(int32_t)-(int32_t)(v4 < 0.0f) & as_u32(f32_min_x86(1.0f, v4)));
    if (__builtin_expect(!!(a1->f0x10_8 == 0), 0)) {
        v5 = 1.0f - v5;
    }
    a1->f0xc_f32 = v5;
    if (v3 >= v2) {
        return __tailcall(sub_1408490d0(a1));
    }
    rax = (uint32_t)v2;
    xmm0 = 0x3f800000;
    return __regs(  rax,   xmm0);
}
