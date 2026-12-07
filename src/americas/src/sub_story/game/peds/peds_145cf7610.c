#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cf7610.h"
#include "americas/src/sub_story/game/audio/audio_142c29170.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634cb20 *sub_145cf7610(void)
{
    struct class_14634cb20 *v1;

    v1 = (struct class_14634cb20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14634cb20;
        *(v256_u *)((void *)v1 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 24) = v256(0, 0, 0, 0);
    }
    return v1;
}
