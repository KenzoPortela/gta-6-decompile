#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fcca30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14633fc80 *sub_141fcca30(void)
{
    struct class_14633fc80 *v1;

    v1 = (struct class_14633fc80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14633fc80;
        v1->f0x8_64 = 0;
    }
    return v1;
}
