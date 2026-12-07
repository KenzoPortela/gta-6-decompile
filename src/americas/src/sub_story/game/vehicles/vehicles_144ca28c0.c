#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca28c0.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1458b9c50.h"

struct s_1458b9c50_0 *sub_144ca28c0(void)
{
    struct s_1458b9c50_0 *v1;

    v1 = (struct s_1458b9c50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_1458b9c50(v1);
    }
    return v1;
}
