#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425c9350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1456a2c20.h"

struct s_1456a2c20_0 *sub_1425c9350(void)
{
    struct s_1456a2c20_0 *v1;

    v1 = (struct s_1456a2c20_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(0xb9a0, 16);
    if (v1 != NULL) {
        sub_1456a2c20(v1);
    }
    return v1;
}
