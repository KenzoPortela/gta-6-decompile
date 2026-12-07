#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14580d350.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_14580d380_0 *sub_14580d350(void)
{
    struct s_14580d380_0 *v1;

    v1 = (struct s_14580d380_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(12, 4);
    if (v1 != NULL) {
        sub_14580d380(v1);
    }
    return v1;
}

struct s_14580d380_0 *sub_14580d380(struct s_14580d380_0 *a1)
{
    a1->f0x8_32 = 0x42700000;
    a1->f0x0_64 = 0xbf80000000000000;
    return a1;
}
