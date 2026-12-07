#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14430b030.h"
#include "americas/src/sub_story/game/audio/audio_14181b110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1459c3050.h"

struct class_1465d4350 *sub_14430b030(void)
{
    struct class_1465d4350 *v1;

    v1 = (struct class_1465d4350 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1465c9020 *)((struct class_1465c9020 *)v1))->ctor();
        v1->vt = ((struct class_1465d4350_vtbl *)((void *)&g_1465d4350));
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
    }
    return v1;
}
