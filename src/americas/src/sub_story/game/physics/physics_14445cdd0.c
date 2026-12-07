#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14445cdd0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/audio/audio_1422d3120.h"
#include "americas/src/sub_story/game/camera/camera_144487a70.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_14445cdd0(struct s_14445cdd0_0 *a1)
{
    if ((int32_t)a1->f0x10_32 < 0) {
        *(uint64_u *)a1->f0x0_64 = 0x56ba69a9c1652b41;
    }
    sub_140004b40(&g_14aad44e0);
    sub_144487a70();
    return sub_144d9dab0(&g_14aad44e0);
}
