#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e127c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437419c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144398b70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465ef080 *sub_145e127c0(void)
{
    struct class_1465ef080 *v1;

    v1 = (struct class_1465ef080 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0001;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1465ef080;
    }
    return v1;
}
