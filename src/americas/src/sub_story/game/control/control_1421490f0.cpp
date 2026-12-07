#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1421490f0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/task/ai_140eec1e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

uint64_t class_14670f9f0::vf44()
{
    void *v1, *v3;
    struct s_144d9f880_0 *v2;
    uint64_t v4;
    uint64_t local_20;

    this->f0x80_8 = this->f0x80_8 | 8;
    v1 = *(ptr_u *)(this->f0x8_64 + 64);
    if (v1 != NULL) {
        v2 = (struct s_144d9f880_0 *)VCALL(v1, 1)(v1);
        if ((uint8_t)sub_144d9f880(v2, ((void *)(*(uint64_u *)&g_146dd9a18))) != 0) {
            this->f0x80_8 = this->f0x80_8 | 0x10;
        }
    }
    sub_140c92be0(((struct class_146707380 *)(this)), 1);
    v3 = ((char *)((void *)this)) + 80;
    sub_140a21bd0(v3);
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v3)), 18) != 0) {
        v4 = ((uint64_t)(sub_145100600(((struct s_1403805c0_0 *)(v3)), &local_20)));
        if (local_20 != 0) {
            return v4;
        }
    }
    return sub_140249fd0(((struct class_146707380 *)(this)), 1);
}
