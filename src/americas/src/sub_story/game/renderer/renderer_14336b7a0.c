#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14336b7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/vfx/vfx_1404bfe40.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9ed60.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"

void sub_14336b7a0(struct s_14336b7a0_0 *a1)
{
    struct s_14336b7a0_32 *v1;
    uint64_t v2;
    uint32_t v3;
    uint32_t local_14;

    if ((uint8_t)sub_144fc59d0((void *)a1 + 8) == 0) {
        return;
    }
    if (a1->f0x18_64 != 0) {
        return;
    }
    local_14 = 0x3fffff;
    v1 = (struct s_14336b7a0_32 *)sub_1400bf810(a1->f0x0_64, &local_14, 0);
    if (v1 != NULL) {
        v2 = sub_144e91330(v1);
        a1->f0x18_64 = v2;
        if (v2 != 0) {
            v3 = v1->f0x58_32;
            if ((~v3 & 0x3fffff) != 0) {
                sub_144d9ed60(*(uint32_u *)&g_14a92e7d8, v3);
            }
        }
    }
    return;
}
