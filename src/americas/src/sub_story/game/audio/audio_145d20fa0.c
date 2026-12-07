#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d20fa0.h"
#include "americas/src/sub_story/game/script/script_142f09420.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463ac800 *sub_145d20fa0(void)
{
    struct class_1463ac800 *v1;

    v1 = (struct class_1463ac800 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1463ac800;
        *(uint128_u *)((void *)v1 + 16) = 0;
    }
    return v1;
}
