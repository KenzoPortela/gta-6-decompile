#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145077030.h"
#include "americas/src/sub_story/game/control/control_140019d80.h"
#include "americas/src/sub_story/game/control/control_140019d90.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14445ca30.h"
#include "americas/src/sub_story/game/physics/physics_144da64a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145077080.h"

void sub_145077030(struct s_144da64b0_0 *a1, struct s_1450770a0_0 *a2)
{
    uint64_t v1;

    v1 = sub_140019d80(a1, 0x61209538);
    if (v1 == 0) {
        v1 = sub_140019d90(a1, 0xa45f14f1);
    }
    sub_145077080(a2, v1, 1.0f); return;
}
