#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1421467e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/audio/audio_140c5e160.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"

int32_t sub_1421467e0(uint8_t a1)
{
    struct s_140c5e160_0 *v1;
    uint64_t v2;
    uint32_t local_14;

    v1 = *(ptr_u *)&g_14ab739c0;
    if (a1 != 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_144f61e80)(&local_14, 0);
        v2 = local_14;
    } else {
        v2 = 0;
    }
    return sub_140c5e160(v1, v2, 0);
}
