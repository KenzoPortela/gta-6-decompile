#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cf3c10.h"
#include "americas/src/sub_story/game/network/network_142beb3c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146340500 *sub_145cf3c10(void)
{
    struct class_146340500 *v1;

    v1 = (struct class_146340500 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146340500;
        *(uint128_u *)((void *)v1 + 8) = 0;
    }
    return v1;
}
