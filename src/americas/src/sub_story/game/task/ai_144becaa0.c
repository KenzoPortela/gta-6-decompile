#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144becaa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101320.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/network/network_141634fc0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"

void sub_144becaa0(struct s_144becaa0_0 *a1, uint8_t a2, float a3)
{
    uint32_t v1, v3, v4;
    struct s_144becaa0_32 *v2;
    uint64_t v5;
    struct s_1400b25e0_0 *v6;
    uint32_t local_1c;

    local_1c = as_u32(a3);
    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_144becaa0_32 *)sub_144ef6280(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (uint32_t)a2 << 15;
        v2->f0x30_32 = (v2->f0x30_32 & 0xffff7fff) | v4;
        v2->f0x18_32 = (v2->f0x18_32 & 0xffff7fff) | v4;
        v3 = a1->f0x9c_32;
    }
    v5 = sub_144e6ea40(v3);
    if (v5 != 0) {
        v6 = (struct s_1400b25e0_0 *)sub_144e6e9f0(v5);
        if (a2 == 0) {
            sub_1400b25e0(v6, 0x21eeb4836);
        } else {
            sub_14017c310(v6, 0x21eeb4836, &local_1c, 0x8000);
        }
    }
    sub_141634fc0(a1); return;
}
