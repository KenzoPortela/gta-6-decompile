#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145e125a0.h"
#include "americas/src/sub_story/game/network/network_141223280.h"
#include "americas/src/sub_story/game/network/network_141223310.h"
#include "americas/src/sub_story/game/renderer/renderer_144397100.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465efc80 *sub_145e125a0(void)
{
    struct class_1465efc80 *v1;

    v1 = (struct class_1465efc80 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(224, 16);
    if (v1 != NULL) {
        ((struct class_1465ec940 *)((struct class_1465ec940 *)v1))->ctor();
        v1->vt = ((struct class_1465efc80_vtbl *)((void *)&g_1465efc80));
        v1->f0xd0_32 = 0;
        v1->f0xd8_64 = 0;
    }
    return v1;
}
