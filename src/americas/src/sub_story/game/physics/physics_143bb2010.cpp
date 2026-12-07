#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_143bb2010.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/camera/camera_1414eb7e0.h"
#include "americas/src/sub_story/game/control/control_1426c54e0.h"
#include "americas/src/sub_story/game/task/ai_1426e38e0.h"

void sub_143bb2010(struct s_143bb2010_0 *a1, void *a2)
{
    struct class_14620b310 *v1;
    uint64_t v2;

    v1 = (struct class_14620b310 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_14620b310 *)(v1))->ctor(((struct s_14003d350_38 *)(*(uint64_u *)a2)));
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}
