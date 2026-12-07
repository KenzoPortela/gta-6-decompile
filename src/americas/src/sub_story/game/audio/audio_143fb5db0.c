#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143fb5db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14094ef70.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

int8_t sub_143fb5db0(void)
{
    struct s_143fb5db0_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = sub_1451cada0(v1->f0x9c_32);
        if (v2 != 0) {
            sub_14094ef70(v2 + 5160, v1);
        }
    }
    return 1;
}
