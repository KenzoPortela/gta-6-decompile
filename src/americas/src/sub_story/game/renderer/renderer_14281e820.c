#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14281e820.h"
#include "americas/src/sub_story/game/peds/peds_1402e0b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1411174c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1411174c0_0 *sub_14281e820(void)
{
    struct s_1411174c0_0 *v1;

    v1 = (struct s_1411174c0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        sub_1411174c0(v1);
    }
    return v1;
}
