#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_142148650.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

uint64_t class_146704030::vf44(struct s_140a22ab0_1 *a2)
{
    void *v1;
    uint64_t v2;
    uint64_t local_18;

    ((struct class_146705a30 *)((struct class_146705a30 *)this))->vf44(a2);
    sub_145100c00(((struct class_1463cda20 *)(this->f0x48_64)), &local_18);
    v1 = (void *)local_18;
    if (v1 != NULL) {
        v2 = VCALL(v1, 6)(v1, &local_18);
        if ((uint32_t)v2 == 121) {
            return v2;
        }
    }
    return sub_140249fd0(((struct class_146707380 *)(this)), 1);
}
