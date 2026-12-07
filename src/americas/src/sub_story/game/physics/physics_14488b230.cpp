#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14488b230.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140c39770.h"
#include "americas/src/sub_story/game/peds/peds_140de1f70.h"

void class_146687f10::vf43(struct class_1463cd830 *a2)
{
    ((struct class_146687cd0 *)((struct class_146687cd0 *)this))->vf43(a2);
    if (this->f0x228_8 == 0) {
        *(uint128_t *)(((char *)((void *)this)) + 784) = *(uint128_t *)(this->f0x8_64 + 144);
    }
    return;
}
