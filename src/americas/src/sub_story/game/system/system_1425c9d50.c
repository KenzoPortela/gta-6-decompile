#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1425c9d50.h"
#include "americas/src/sub_story/game/system/system_1425c9ae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1425c9d50_16 *sub_1425c9d50(void)
{
    struct s_1425c9d50_16 *v1;

    v1 = (struct s_1425c9d50_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 16);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        sub_1425c9c00(v1);
    }
    return v1;
}
