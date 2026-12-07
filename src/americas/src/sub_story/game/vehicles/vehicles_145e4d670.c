#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e4d670.h"
#include "americas/src/sub_story/game/peds/peds_1420e7b40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14660b210 *sub_145e4d670(void)
{
    struct class_14660b210 *v1;

    v1 = (struct class_14660b210 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14660b210;
        v1->f0x14_64 = 0;
        v1->f0x1c_32 = 0;
    }
    return v1;
}
