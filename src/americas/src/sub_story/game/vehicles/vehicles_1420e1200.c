#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e1200.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146619690 *sub_1420e1200(void)
{
    struct class_146619690 *v1;

    v1 = (struct class_146619690 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_146619690;
        v1->f0x14_32 = 0;
        v1->f0x18_64 = 0;
    }
    return v1;
}
