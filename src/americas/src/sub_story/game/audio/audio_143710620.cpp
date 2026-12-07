#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143710620.h"
#include "americas/src/sub_story/game/script/script_141834350.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464fca10 *sub_143710620(void)
{
    struct class_1464fca10 *v1;

    v1 = (struct class_1464fca10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = ((struct class_1464fca10_vtbl *)((void *)&g_1464fca10));
        ((struct class_14634aba8 *)((struct class_14634aba8 *)((uint64_t)v1 + 24)))->ctor();
    }
    return v1;
}
