#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145e487d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1420df450.h"
#include "americas/src/sub_story/game/vfx/vfx_1443eed00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14661c810 *sub_145e487d0(void)
{
    struct class_14661c810 *v1;

    v1 = (struct class_14661c810 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_14661c810;
    }
    return v1;
}
