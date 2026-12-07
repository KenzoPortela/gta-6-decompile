#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f95220.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89e60.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/camera/camera_144f8c4b0.h"

int8_t sub_141f95220(void *a1)
{
    struct s_141f95220_32 *v1;
    struct s_141f95220_33 *v2;

    v1 = (struct s_141f95220_32 *)sub_144f8c6a0();
    if (v1 != NULL) {
        v2 = (struct s_141f95220_33 *)sub_144f57850(v1->f0xa0_32);
        if (v2 != NULL) {
            return v2->f0x188_64 == (uint64_t)a1;
        }
    }
    return 0;
}
