#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e489d0.h"
#include "americas/src/sub_story/game/scene/scene_1413d8550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14661c090 *sub_145e489d0(void)
{
    struct class_14661c090 *v1;

    v1 = (struct class_14661c090 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661c090;
    }
    return v1;
}
