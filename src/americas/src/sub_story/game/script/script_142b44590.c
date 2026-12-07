#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b44590.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/script/script_141003c40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1410045e0_0 *sub_142b44590(void)
{
    struct s_1410045e0_0 *v1;

    v1 = (struct s_1410045e0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(28, 2);
    if (v1 != NULL) {
        sub_1410045e0(v1);
        sub_1410045e0((void *)v1 + 14);
    }
    return v1;
}
