#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142ae4720.h"
#include "americas/src/sub_story/game/audio/audio_142a20fe0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14632cae0 *sub_142ae4720(void)
{
    struct class_14632cae0 *v1;

    v1 = (struct class_14632cae0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14632cae0;
        *(uint128_u *)((void *)v1 + 8) = 0;
        *(uint128_u *)((void *)v1 + 32) = 0;
    }
    return v1;
}
