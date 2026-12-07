#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143e27520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655bc00 *sub_143e27520(void)
{
    struct class_14655bc00 *v1;

    v1 = (struct class_14655bc00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14655bc00;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
