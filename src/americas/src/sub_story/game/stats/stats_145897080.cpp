#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_145897080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1412fce60.h"
#include "americas/src/sub_story/game/script/script_1416a5620.h"
#include "americas/src/sub_story/game/audio/audio_141ba6220.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_146625d90 *class_146625d90::ctor_2()
{
    uint64_t v1, v2;
    uint32_t local_18;
    uint32_t local_14;

    this->vt = ((struct class_146625d90_vtbl *)((void *)&g_146625d90));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x8_32 = 0;
    }
    local_14 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        local_14 = 0;
    }
    local_18 = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        local_18 = 0;
    }
    sub_141ba6220(((struct s_1403d4aa0_0 *)(((char *)((void *)this)) + 16)), &local_18, &local_14);
    this->f0x88_8 = 0;
    this->f0x8c_32 = 0x1ffff;
    return this;
}
