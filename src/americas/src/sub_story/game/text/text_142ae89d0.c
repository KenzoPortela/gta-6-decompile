#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142ae89d0.h"
#include "americas/src/sub_story/game/script/script_1416a8e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632c180 *sub_142ae89d0(void)
{
    struct class_14632c180 *v1;

    v1 = (struct class_14632c180 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632c180;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
