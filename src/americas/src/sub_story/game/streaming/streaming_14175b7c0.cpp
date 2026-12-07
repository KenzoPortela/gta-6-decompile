#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14175b7c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140313ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_140643c10.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t class_146301d40::vf4(void *a2, uint32_t a3)
{
    uint64_t v1, v3;
    struct s_14175b7c0_34 *v2;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = sub_144fc1290(1, a2);
    v2 = ((struct s_14175b7c0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
    v2->f0x810_32 = v1;
    v3 = ((struct class_1462fc810 *)((struct class_1462fc810 *)this))->vf4(a2, a3);
    v2->f0x818_64 = v3;
    return v3;
}

uint64_t class_1462fc810::vf4(void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;
    uint8_t local_118[256];

    if (((uint64_t)(sub_140643c10(this, local_118, a2))) != (uint64_t)local_118) {
        v1 = 0xffffffffffffffff;
    } else {
        v2 = (void *)this->f0x8_64;
        v1 = VCALL(v2, 4)(v2, local_118, a3);
    }
    return v1;
}
