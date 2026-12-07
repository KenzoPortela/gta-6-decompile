#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145da8160.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e700.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146534eb0 *sub_145da8160(void)
{
    struct class_146534eb0 *v1;

    v1 = (struct class_146534eb0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146534eb0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
