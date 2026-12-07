#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144604410.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145f24cc0.h"

struct s_145f24cc0_0 *sub_144604410(void)
{
    struct s_145f24cc0_0 *v1;

    v1 = (struct s_145f24cc0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(104, 4);
    if (v1 != NULL) {
        sub_145f24cc0(v1);
    }
    return v1;
}
