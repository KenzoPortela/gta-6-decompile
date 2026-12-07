#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1456ceae0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_1456ceae0(uint8_t a1, struct s_144eb5520_1 *a2, struct s_144eb5520_2 *a3)
{
    struct s_1456ceae0_32 *v1;

    v1 = (struct s_1456ceae0_32 *)sub_144eb5520(*(uint64_u *)&g_14a9e88c0, a2, a3);
    if (v1 != NULL) {
        if ((a1 & 1) == 0 || v1->f0x1b_8 != 0) {
            return 1;
        }
    }
    return 0;
}
