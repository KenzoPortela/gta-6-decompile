#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427713d0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/scene/scene_140a5b440.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1451a31f0.h"

struct s_1451a31f0_0 *sub_1427713d0(void)
{
    struct s_1451a31f0_0 *v1;

    v1 = (struct s_1451a31f0_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        sub_1451a31f0(v1);
    }
    return v1;
}
