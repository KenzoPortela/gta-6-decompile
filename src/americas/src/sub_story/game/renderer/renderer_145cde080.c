#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cde080.h"
#include "americas/src/sub_story/game/frontend/frontend_142a46400.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14631a710 *sub_145cde080(void)
{
    struct class_14631a710 *v1;

    v1 = (struct class_14631a710 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14631a710;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
