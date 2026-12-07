#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440fc110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1457b8920.h"

struct s_1457b8920_0 *sub_1440fc110(void)
{
    struct s_1457b8920_0 *v1;

    v1 = (struct s_1457b8920_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        sub_1457b8920(v1);
    }
    return v1;
}
