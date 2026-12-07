#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d34f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"

int8_t class_1463744f0__vf12(uint64_t a1, struct s_142d34f30_1 *a2)
{
    uint32_t v1;
    struct s_142d34f30_32 *v2;
    struct s_142d34f30_33 *v3;
    uint8_t v4;

    v1 = a2->f0x9c_32;
    v2 = (struct s_142d34f30_32 *)sub_144da10f0(v1);
    if (v2 != NULL) {
        if (sub_145203960(v2->f0x650_64, v2->f0x660_64, 157, 1) != 0) {
            return 0;
        }
    }
    v3 = (struct s_142d34f30_33 *)sub_144dd7540(v1);
    v4 = 1;
    if (v3 == NULL || (v3->f0x10_8 & 0x20) == 0 || v3->f0x898_64 == 0) {
        return v4;
    }
    return 0;
}
