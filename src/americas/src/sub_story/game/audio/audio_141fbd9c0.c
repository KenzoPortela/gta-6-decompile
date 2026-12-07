#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbd9c0.h"
#include "americas/src/sub_story/game/network/network_141a4cf00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14631a0a0 *sub_141fbd9c0(void)
{
    struct class_14631a0a0 *v1;

    v1 = (struct class_14631a0a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14631a0a0;
        v1->f0x8_64 = 0;
    }
    return v1;
}
