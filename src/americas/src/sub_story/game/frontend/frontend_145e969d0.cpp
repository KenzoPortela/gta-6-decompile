#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145e969d0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/physics/physics_144890840.h"
#include "americas/src/sub_story/game/frontend/frontend_144c73520.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

struct s_14062a410_0 *class_1467117f0::vf16()
{
    uint64_t v1;
    void *v2, *v4;
    struct s_14062a410_0 *v3;
    struct s_14062a410_0 *v5;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = this->f0x110_64;
    if (v1 != 0) {
        local_40 = v1;
        *(ptr_u *)local_38 = &local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_144c751a0;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_140242550(local_38);
        this->f0x110_64 = 0;
    }
    v2 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 2) == 0) {
        v3 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v2)), &local_40);
        v3 = (struct s_14062a410_0 *)local_40;
    }
    sub_14062a3f0(this, v3);
    v4 = ((char *)((void *)this)) + 152;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v4)), 4) == 0) {
        v5 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v4)), &local_40);
        v5 = (struct s_14062a410_0 *)local_40;
    }
    return (struct s_14062a410_0 *)sub_14062a3f0(this, v5);
}
