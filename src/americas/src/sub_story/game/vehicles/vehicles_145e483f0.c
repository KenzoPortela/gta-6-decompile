#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e483f0.h"
#include "americas/src/sub_story/game/audio/audio_1420dee50.h"
#include "americas/src/sub_story/game/script/script_1443ed730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466000b0 *sub_145e483f0(void)
{
    struct class_1466000b0 *v1;

    v1 = (struct class_1466000b0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1466000b0;
    }
    return v1;
}
