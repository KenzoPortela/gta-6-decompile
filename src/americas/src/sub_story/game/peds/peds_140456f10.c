#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140456f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_140457030.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/audio/audio_145265fd0.h"
#include "americas/src/sub_story/game/peds/peds_145298460.h"
#include "americas/src/sub_story/game/peds/peds_14540aba0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140456f10(struct s_140456f10_0 *a1, struct s_140456f60_0 *a2, struct s_140457030_1 *a3)
{
    uint64_t v1;
    uint8_t local_2c[4];

    v1 = sub_145298460(a1->f0x0_64);
    sub_1404257d0(a1, local_2c);
    sub_140456f60(a2, local_2c, a3, (uint8_t)v1);
    return;
}

struct s_140456f60_0 *sub_140456f60(struct s_140456f60_0 *a1, void *a2, struct s_140457030_1 *a3, uint8_t a4)
{
    uint64_t v1;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    if (*(uint64_u *)v1 == 0) {
        a1->f0x0_32 = 0;
    }
    sub_145265fd0((void *)a1 + 4);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)v1 == 0) {
        a1->f0x7_8 = 0;
    }
    a1->f0x8_8 = a4;
    sub_14540aba0(a1, 1);
    sub_1404610e0(a1, *(uint32_u *)a2);
    sub_140457030(a1, a3);
    return a1;
}
