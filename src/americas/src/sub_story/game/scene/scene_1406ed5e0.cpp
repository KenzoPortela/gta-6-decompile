#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1406ed5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400054d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1406ed5a0.h"
#include "americas/src/sub_story/game/scene/scene_1406ed6b0.h"
#include "americas/src/sub_story/game/audio/audio_1406ed6c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

struct class_14671ce40 *class_14671ce40::ctor()
{
    uint64_t v1, v2;

    this->vt = ((struct class_14671ce40_vtbl *)((void *)&g_14671ce40));
    sub_1406ed6b0(((struct s_140004550_1 *)(((char *)((void *)this)) + 8)));
    this->f0x14_64 = 0xbf80000000000000;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        this->f0x1c_64 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        this->f0x24_64 = 0;
    }
    this->f0x2c_64 = 0;
    ((struct class_14671ce10 *)((struct class_14671ce10 *)((uint64_t)this + 56)))->ctor();
    this->f0x138_64 = 0;
    return this;
}
