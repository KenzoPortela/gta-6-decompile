#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442ac270.h"
#include "americas/src/sub_story/game/animation/animation_1420bcb20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d9950 *sub_1442ac270(void)
{
    struct class_1465d9950 *v1;

    v1 = (struct class_1465d9950 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->vt = (void *)&g_1465d9950;
    }
    return v1;
}
