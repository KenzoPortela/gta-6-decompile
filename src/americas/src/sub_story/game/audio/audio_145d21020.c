#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d21020.h"
#include "americas/src/sub_story/game/script/script_142f0a200.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ac740 *sub_145d21020(void)
{
    struct class_1463ac740 *v1;

    v1 = (struct class_1463ac740 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1463ac740;
    }
    return v1;
}
