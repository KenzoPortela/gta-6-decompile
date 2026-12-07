#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442f33f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465d5760 *sub_1442f33f0(void)
{
    struct class_1465d5760 *v1;

    v1 = (struct class_1465d5760 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1465d5760;
        v1->f0x8_64 = 0;
    }
    return v1;
}
