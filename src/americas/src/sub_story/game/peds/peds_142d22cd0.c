#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d22cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1f800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463711e0 *sub_142d22cd0(struct class_1463711e0 *a1, uint32_t a2)
{
    a1->vt = (void *)&g_1463711e0;
    a1->f0x50_64 = (uint64_t)&g_1463710b0;
    a1->f0xb0_64 = (uint64_t)&g_1461f6a70;
    a1->f0xe0_64 = 6;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 0, &g_1461f6a70, &g_1463710b0);
    }
    return a1;
}
