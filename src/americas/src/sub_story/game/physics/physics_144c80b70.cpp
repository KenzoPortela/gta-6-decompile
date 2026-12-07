#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c80b70.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/scene/scene_140344ca0.h"
#include "americas/src/sub_story/game/physics/physics_144c80ab0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/animation/animation_145a532b0.h"

void class_146701680::vf40(struct s_140004850_16 *a2, uint32_t a3)
{
    void *v1;
    struct s_144c80b70_32 *v2;
    uint64_t local_20;

    if (a3 != 1) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 28) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_20);
        v2 = (struct s_144c80b70_32 *)local_20;
        if (v2 != NULL) {
            if (*(uint32_u *)(v2->f0x8_64 + 304) == 2) {
                sub_145a532b0(v2, a2); return;
            }
        }
    }
    return;
}
