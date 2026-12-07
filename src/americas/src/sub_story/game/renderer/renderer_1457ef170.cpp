#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457ef170.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/scene/scene_140638cb0.h"
#include "americas/src/sub_story/game/scene/scene_140638db0.h"
#include "americas/src/sub_story/game/system/system_14074bdc0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141985ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_141c2bca0.h"

uint64_t class_1463f0560::vf7(struct s_141985ee0_1 *a2)
{
    int32_t v1;
    struct s_140203db0_0 *v2;

    v1 = (uint32_t)sub_14074bdc0(this->f0x8_8, a2);
    if (v1 < 106) {
        if (v1 == 102) {
            this->f0xd8_8 = a2->f0x14_32 != 0;
            return ((uint64_t)(((struct class_1463f0500 *)((struct class_1463f0500 *)this))->vf7(a2)).reg[0]);
        }
        if (v1 != 39) {
            return ((uint64_t)(((struct class_1463f0500 *)((struct class_1463f0500 *)this))->vf7(a2)).reg[0]);
        }
        if ((uint8_t)sub_140638db0(this->f0x60_32, this->f0x64_32, 0) == 0) {
            return ((uint64_t)(((struct class_1463f0500 *)((struct class_1463f0500 *)this))->vf7(a2)).reg[0]);
        }
        v2 = ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 200));
    } else {
        if (v1 == 106) {
            if ((uint8_t)sub_141c2bca0(a2->f0x10_32) != 0) {
                this->f0xd8_8 = a2->f0x14_8;
            }
            return ((uint64_t)(((struct class_1463f0500 *)((struct class_1463f0500 *)this))->vf7(a2)).reg[0]);
        }
        if (v1 != 111) {
            return ((uint64_t)(((struct class_1463f0500 *)((struct class_1463f0500 *)this))->vf7(a2)).reg[0]);
        }
        if ((uint8_t)sub_140638db0(this->f0x60_32, this->f0x64_32, 0) != 0) {
            return ((uint64_t)(((struct class_1463f0500 *)((struct class_1463f0500 *)this))->vf7(a2)).reg[0]);
        }
        v2 = ((struct s_1401807d0_0 *)(((char *)((void *)this)) + 184));
    }
    sub_1409620b0(v2, 1);
    return ((uint64_t)(((struct class_1463f0500 *)((struct class_1463f0500 *)this))->vf7(a2)).reg[0]);
}
