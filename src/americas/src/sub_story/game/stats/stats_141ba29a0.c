#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ba29a0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/network/network_145894a00.h"

void sub_141ba29a0(struct class_1463445a0 *a1, uint32_t a2, struct s_141ba29a0_2 *a3)
{
    struct s_141ba29a0_32 *v1;
    struct s_14110a140_1 *v2;

    if (a3 == NULL) {
        return;
    }
    if (a2 != 0) {
        return;
    }
    if ((a3->f0x34_32 & 0x20) == 0) {
        return;
    }
    v1 = (struct s_141ba29a0_32 *)sub_144de7c70(a3->f0x8_32);
    if (v1 == NULL || v1->f0x30_8 != 4) {
        v2 = NULL;
    } else {
        v2 = (struct s_14110a140_1 *)sub_144eaa5a0(v1->f0x9c_32);
    }
    sub_145894a00(a1, v2); return;
}
