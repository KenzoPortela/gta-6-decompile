#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ca1fa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_1458d2020.h"

struct s_1458d2020_0 *sub_144ca1fa0(void)
{
    struct s_1458d2020_0 *v1;

    v1 = (struct s_1458d2020_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(136, 8);
    if (v1 != NULL) {
        sub_1458d2020(v1);
    }
    return v1;
}
