#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a7c470.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_140557b60.h"
#include "americas/src/sub_story/game/animation/animation_1413b4d80.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/physics/physics_145515410.h"

struct class_14620d2a0 *class_14620d2a0::deleting_dtor(uint32_t a2)
{
    struct s_145a7c470_32 *v1;

    sub_145a7c4c0(this);
    if (a2 != 0) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab5d008));
        sub_145515410(v1, this);
        if (v1->f0x18_64 != 0) {
            sub_140189080(v1, this);
        }
    }
    return this;
}

void sub_145a7c4c0(struct class_14620d2a0 *a1)
{
    ((struct class_146209880 *)((struct class_146209880 *)a1))->dtor(); return;
}
