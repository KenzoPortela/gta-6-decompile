#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e4d630.h"
#include "americas/src/sub_story/game/script/script_141abf1e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14660b270 *sub_145e4d630(void)
{
    struct class_14660b270 *v1;

    v1 = (struct class_14660b270 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14660b270;
    }
    return v1;
}
