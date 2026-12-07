#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144940320.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f21a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14493fe20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14493fe20_0 *sub_144940320(void)
{
    struct s_14493fe20_0 *v1;

    v1 = (struct s_14493fe20_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 4);
    if (v1 != NULL) {
        sub_14493fe20(v1);
    }
    return v1;
}
