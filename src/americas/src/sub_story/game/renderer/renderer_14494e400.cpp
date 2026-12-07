#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14494e400.h"
#include "americas/src/sub_story/game/renderer/renderer_141623960.h"
#include "americas/src/sub_story/game/renderer/renderer_14494e3e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_1466a1ad0 *class_1466a1ad0::vf2()
{
    struct class_1466a1ad0 *v1;
    uint64_t v2;

    v1 = (struct class_1466a1ad0 *)sub_144f97130(32);
    v1->vt = ((struct class_1466a1ad0_vtbl *)((void *)&g_1466a1ad0));
    v2 = this->f0xd_64;
    v1->f0x8_64 = this->f0x8_64;
    v1->f0xd_64 = v2;
    v1->f0x18_8 = this->f0x18_8;
    return v1;
}
