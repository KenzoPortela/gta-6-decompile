#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145cde620.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bca00.h"
#include "americas/src/sub_story/game/renderer/renderer_1410bca30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142a4d000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146318e00 *sub_145cde620(void)
{
    struct class_146318e00 *v1;

    v1 = (struct class_146318e00 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(128, 16);
    if (v1 != NULL) {
        ((struct class_14630e580 *)((struct class_14630e580 *)v1))->ctor();
        v1->vt = ((struct class_146318e00_vtbl *)((void *)&g_146318e00));
        v1->f0x70_32 = 0;
    }
    return v1;
}
