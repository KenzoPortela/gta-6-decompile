#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2bb30.h"
#include "americas/src/sub_story/game/frontend/frontend_143e2b6c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_143e2bb30_16 *sub_143e2bb30(void)
{
    struct s_143e2bb30_16 *v1;

    v1 = (struct s_143e2bb30_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(240, 16);
    if (v1 != NULL) {
        sub_143e2b6c0(v1);
        v1->f0xe0_64 = 0;
        v1->f0xe8_32 = 0;
    }
    return v1;
}
