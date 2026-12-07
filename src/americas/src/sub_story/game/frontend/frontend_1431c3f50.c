#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1431c3f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_1431c3f50_16 *sub_1431c3f50(void)
{
    struct s_1431c3f50_16 *v1;

    v1 = (struct s_1431c3f50_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        v1->f0x14_64 = 0;
        v1->f0x1c_32 = 0;
    }
    return v1;
}
