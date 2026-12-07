#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142a45220.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_140c12c50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_140c12c50_0 *sub_142a45220(void)
{
    struct s_140c12c50_0 *v1;

    v1 = (struct s_140c12c50_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (v1 != NULL) {
        sub_140c12c50(v1);
    }
    return v1;
}
