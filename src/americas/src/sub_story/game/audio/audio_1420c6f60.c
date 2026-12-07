#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420c6f60.h"
#include "americas/src/sub_story/game/text/text_14153edd0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465eaf10 *sub_1420c6f60(void)
{
    struct class_1465eaf10 *v1;

    v1 = (struct class_1465eaf10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(216, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465eaf10;
    }
    return v1;
}
