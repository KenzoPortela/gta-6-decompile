#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ce1b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a48c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aca680.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

void class_14635bae0__vf19(uint64_t a1, struct s_142ce1b20_1 *a2)
{
    struct s_142ce1b20_32 *v1;
    struct s_142ce1b20_33 *v2;
    uint32_t v3;
    uint32_t local_14;

    v1 = (struct s_142ce1b20_32 *)a2->f0x108_64;
    if (sub_144f200a0(v1->f0x68_32) != 0) {
        v2 = *(ptr_u *)&g_14abb6918;
        sub_141aca680(&local_14, *(uint32_u *)(v2->f0x0_64 + (v1->f0x0_32 & 0x1ffff) * v2->f0x8_32 + 156));
        v3 = local_14;
        if (v3 != 0) {
            sub_1413a4900(v1, v3, 0, 0);
        }
    }
    return;
}
