#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1428de380.h"
#include "americas/src/sub_story/game/streaming/streaming_1428dde40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1428de200_0 *sub_1428de380(void)
{
    struct s_1428de200_0 *v1;

    v1 = (struct s_1428de200_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 4);
    if (v1 != NULL) {
        sub_1428de1e0((void *)v1 + 4);
        sub_1428de1e0((void *)v1 + 24);
        sub_1428de200(v1);
    }
    return v1;
}
