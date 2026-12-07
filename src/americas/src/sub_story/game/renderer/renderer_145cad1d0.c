#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cad1d0.h"
#include "americas/src/sub_story/game/script/script_1416a54f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1461f6570 *sub_145cad1d0(void)
{
    struct class_1461f6570 *v1;

    v1 = (struct class_1461f6570 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1461f6570;
        *(uint128_u *)((void *)v1 + 8) = 0;
        *(uint128_u *)((void *)v1 + 17) = 0;
        *(v256_u *)((void *)v1 + 40) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 56) = v256(0, 0, 0, 0);
    }
    return v1;
}
