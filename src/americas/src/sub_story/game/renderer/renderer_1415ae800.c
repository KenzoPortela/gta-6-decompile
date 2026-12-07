#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ae800.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/system/system_1400708e0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/peds/peds_140fbb4a0.h"
#include "americas/src/sub_story/game/camera/camera_1411c5d30.h"

void *sub_1415ae800(uint32_t a1, uint32_t a2, struct class_14659e650 *a3)
{
    struct s_1415ae800_32 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_14ab5d090;
    v2 = (void *)sub_140fbb4a0(v1->f0x4_32, v1->f0x8_64, a1, a2);
    if (v2 == NULL) {
        return sub_1411c5ea0(a2, a3);
    }
    if (a3 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_140741b20(v2, a3) == 0), 0)) {
            v2 = NULL;
        }
    }
    return v2;
}
