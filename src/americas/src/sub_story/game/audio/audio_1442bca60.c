#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442bca60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d8200 *sub_1442bca60(void)
{
    struct class_1465d8200 *v1;

    v1 = (struct class_1465d8200 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        *(uint128_u *)((void *)v1 + 8) = 0;
        v1->vt = (void *)&g_1465d8200;
    }
    return v1;
}
