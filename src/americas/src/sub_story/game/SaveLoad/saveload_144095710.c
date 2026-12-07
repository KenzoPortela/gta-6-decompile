#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144095710.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_144090350.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_1440907b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465a3800 *sub_144095710(struct class_1465a3800 *a1, uint32_t a2)
{
    a1->vt = (void *)&g_1465a3800;
    sub_1403c9020((void *)a1 + 8);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 32);
    }
    return a1;
}
