#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca1f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_1458d1bf0.h"

struct s_1458d1bf0_0 *sub_144ca1f50(void)
{
    struct s_1458d1bf0_0 *v1;

    v1 = (struct s_1458d1bf0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_1458d1bf0(v1);
    }
    return v1;
}
