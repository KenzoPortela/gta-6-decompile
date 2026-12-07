#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144ca21c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141152f70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/text/text_1458d1e30.h"

struct s_1458d1e30_0 *sub_144ca21c0(void)
{
    struct s_1458d1e30_0 *v1;

    v1 = (struct s_1458d1e30_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        sub_1458d1e30(v1);
    }
    return v1;
}
