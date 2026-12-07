#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e0f470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_14581d350.h"

struct s_14581d350_0 *sub_142e0f470(void)
{
    struct s_14581d350_0 *v1;

    v1 = (struct s_14581d350_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(424, 8);
    if (v1 != NULL) {
        sub_14581d350(v1);
    }
    return v1;
}
