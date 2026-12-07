#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142892940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463a7b00 *sub_142892940(void)
{
    struct class_1463a7b00 *v1;

    v1 = (struct class_1463a7b00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463a7b00;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
