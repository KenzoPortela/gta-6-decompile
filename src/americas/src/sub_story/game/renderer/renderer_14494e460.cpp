#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14494e460.h"
#include "americas/src/sub_story/game/renderer/renderer_1416238e0.h"
#include "americas/src/sub_story/game/network/network_14494e440.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1466a1a70 *class_1466a1a70::vf2()
{
    struct class_1466a1a70 *v1;
    uint64_t v2;

    v1 = (struct class_1466a1a70 *)sub_144f97130(24);
    v1->vt = ((struct class_1466a1a70_vtbl *)((void *)&g_1466a1a70));
    v2 = this->f0xd_64;
    v1->f0x8_64 = this->f0x8_64;
    v1->f0xd_64 = v2;
    return v1;
}
