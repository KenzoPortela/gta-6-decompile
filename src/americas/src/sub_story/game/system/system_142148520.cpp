#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142148520.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a1abb0.h"
#include "americas/src/sub_story/game/animation/animation_144c6f6c0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void class_146711e40::vf42(struct s_14023f840_40 *a2, uint32_t a3)
{
    void *v1, *v2;
    struct s_140a1ad40_0 *v3;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[32];

    if (a3 != 0) {
        return;
    }
    v1 = ((char *)((void *)this)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), &local_40);
    v2 = (void *)local_40;
    if (v2 == NULL) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 20) {
        return;
    }
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v1)), 20) != 0) {
        sub_145100600(((struct s_1403805c0_0 *)(v1)), &local_48);
        v3 = (struct s_140a1ad40_0 *)local_48;
        if (v3 != NULL) {
            sub_140a1ad40(v3, 0);
            if ((a2->f0x497_8 & 0x40) == 0) {
                local_48 = (uint64_t)v3;
                *(ptr_u *)local_38 = &local_48;
                *(ptr_u *)&local_38[8] = (void *)sub_144c6f6c0;
                *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                sub_140242550(local_38);
            }
        }
    }
    return;
}
