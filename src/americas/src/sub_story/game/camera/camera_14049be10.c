#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14049be10.h"
#include "americas/src/sub_story/game/peds/peds_1403e2310.h"
#include "americas/src/sub_story/game/network/network_1416ef290.h"
#include "americas/src/sub_story/game/audio/audio_144eab9c0.h"
#include "americas/src/sub_story/game/physics/physics_144fd7840.h"

int32_t sub_14049be10(void)
{
    struct s_144fd8570_0 *v1;

    v1 = *(ptr_u *)&g_1484cea58;
    if (v1 != NULL) {
        if ((uint8_t)sub_144fd8570(v1, 0) != 0) {
            return sub_144eab9c0();
        }
    }
    return 0;
}
