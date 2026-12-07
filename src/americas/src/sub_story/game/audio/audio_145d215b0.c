#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d215b0.h"
#include "americas/src/sub_story/game/script/script_1416a8780.h"
#include "americas/src/sub_story/game/script/script_1417941c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463aa230 *sub_145d215b0(void)
{
    struct class_1463aa230 *v1;

    v1 = (struct class_1463aa230 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_1463aa230;
        v1->f0x8_32 = 0;
        sub_1417941c0((void *)v1 + 16);
    }
    return v1;
}
