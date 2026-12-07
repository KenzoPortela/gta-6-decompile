#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1431c7960.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_1431c6830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1431c6830_0 *sub_1431c7960(void)
{
    struct s_1431c6830_0 *v1;

    v1 = (struct s_1431c6830_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        sub_1431c6830(v1);
    }
    return v1;
}
