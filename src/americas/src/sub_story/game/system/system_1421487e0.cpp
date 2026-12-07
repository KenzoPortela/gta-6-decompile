#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1421487e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141567a50.h"
#include "americas/src/sub_story/game/scene/scene_1439c1880.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/audio/audio_145103520.h"

int32_t class_146703af0::vf14()
{
    struct s_145103520_0 *v1;
    struct s_1421487e0_33 *v2;
    void *v3, *v4;
    struct s_140243830_0 *v5;
    uint8_t local_29;
    uint64_t local_28;

    v1 = (struct s_145103520_0 *)this->f0xc8_64;
    if (v1 != NULL) {
        local_29 = 0;
        if ((uint8_t)sub_145103520(v1, &local_29, 0) == 0 && local_29 != 0) {
            return 5;
        }
    } else if ((*(uint8_t *)(this->f0x8_64 + 120) & 0x10) != 0) {
        v2 = (struct s_1421487e0_33 *)sub_14503fa30(((struct s_1403805c0_0 *)(((char *)((void *)this)) + 80)));
        if (v2 != NULL) {
            v3 = (void *)sub_1450bcca0(v2->f0x9c_32);
            if (v3 != NULL) {
                sub_1439c1880(v3, __noarg, __noarg, __noarg);
            }
        }
    }
    v4 = ((char *)((void *)this)) + 80;
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v4)), 2) == 0) {
        v5 = NULL;
    } else {
        sub_145100600(((struct s_1403805c0_0 *)(v4)), &local_28);
        v5 = (struct s_140243830_0 *)local_28;
    }
    sub_1402422a0(((struct class_1466fe7f0 *)(this)), v5);
    return 2;
}
