#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c97080.h"
#include "americas/src/sub_story/game/audio/audio_14224e110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146199d60 *sub_145c97080(void)
{
    struct class_146199d60 *v1;
    uint128_t v2;

    v1 = (struct class_146199d60 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8,   &v2);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146199d60;
        *(uint128_u *)((void *)v1 + 8) = v_eq32x4(v2, v2);
        *(uint128_u *)((void *)v1 + 28) = 0;
    }
    return v1;
}
