#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142093860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/network/network_141df80d0.h"
#include "americas/src/sub_story/game/renderer/renderer_143d26710.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99140.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3f580.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1465466b0::vf1(uint64_t a2, uint32_t a3)
{
    struct s_142093860_35 *v1;
    void *v2;
    uint16_t local_1c;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a2 = (uint32_t)a2;
    }
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4265) == 1) {
        sub_144e99140(((uint64_t)(sub_143d26710)), this, (uint16_t)a2); return;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    if ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)(uint16_t)a2 << 2)) & v1->f0x30_32) == 0) {
        v2 = (void *)v1->f0x0_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_144f3f580(*(uint32_u *)(((char *)(v2)) + (uint16_t)a2 * v1->f0x8_32 + 156), &local_1c) != 0) {
                sub_144e98dd0(((struct s_14179e3c0_0 *)(((char *)((void *)this)) + 40)), local_1c, a3);
            }
        }
    }
    return;
}
