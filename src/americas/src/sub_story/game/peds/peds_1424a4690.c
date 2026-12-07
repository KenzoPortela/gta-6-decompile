#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424a4690.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/control/control_1409f4410.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1409f4410_0 *sub_1424a4690(void)
{
    struct s_1409f4410_0 *v1;

    v1 = (struct s_1409f4410_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        sub_1409f4410(v1);
    }
    return v1;
}
