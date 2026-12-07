#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144606330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"

int8_t class_14664f0f0__vf4(void)
{
    struct s_144606330_32 *v1;
    uint64_t v2;

    v1 = (struct s_144606330_32 *)sub_14520d610();
    if (v1 != NULL) {
        v2 = sub_14385ded0(v1->f0x9c_32);
        if (v2 != 0) {
            return 1;
        }
    }
    return 0;
}
