#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143cfe940.h"
#include "americas/src/sub_story/game/control/control_14006fe50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_1411d9480.h"

void sub_143cfe940(struct class_146545240 *a1)
{
    if (__builtin_expect(!!((*(uint8_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 250) & 0xfd) != 0), 0)) {
        return;
    }
    sub_1411d9480(a1, *(float_u *)&g_146c31090 * 9.8f); return;
}
