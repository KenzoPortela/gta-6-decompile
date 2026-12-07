#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140447ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77b30.h"
#include "americas/src/sub_story/game/audio/audio_140fac130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct s_140a77fa0_0 *sub_140a77fa0(struct s_140a77fa0_0 *a1, struct s_140a77b30_0 *a2)
{
    uint64_t v1, v2;

    a1->f0x30_32 = 0x1ffff;
    a1->f0x34_64 = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 60) = 0;
    *(uint64_u *)((void *)a1 + 68) = 0xffffffffffffffff;
    a1->f0x70_32 = 0;
    *(v256_u *)((void *)a1 + 80) = v256(0, 0, 0, 0);
    a1->f0x7c_64 = 0xffffffff00000000;
    a1->f0x98_16 = 2;
    a1->f0x74_64 = 0xbf8000003f800000;
    *(uint64_u *)((void *)a1 + 136) = 0xffffffffffffffff;
    *(uint64_u *)((void *)a1 + 144) = 0;
    a1->f0x9a_8 = a1->f0x9a_8 & 0xfc;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        a1->f0xa0_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        a1->f0xa4_32 = 0;
    }
    sub_140fac130(a1, a2);
    sub_140a77b30(a2);
    return a1;
}
