#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb6d10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fcf6b0.h"
#include "americas/src/sub_story/game/peds/peds_14143d110.h"
#include "americas/src/sub_story/game/script/script_141ae21a0.h"
#include "americas/src/sub_story/game/system/system_141c82b20.h"
#include "americas/src/sub_story/game/audio/audio_141cc36e0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/renderer/renderer_1452ffc50.h"
#include "americas/src/sub_story/game/animation/animation_145550940.h"
#include "americas/src/sub_story/game/animation/animation_145a05310.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145ad6140.h"
#include "americas/src/sub_story/game/frontend/frontend_145ae8920.h"
#include "americas/src/sub_story/game/task/ai_145c600b0.h"
#include "americas/src/sub_story/game/task/ai_145c631d0.h"

void sub_142bb6d10(struct s_142bb6d10_0 *a1)
{
    uint32_t v1, v2;
    struct s_141cc36e0_0 *v3;
    struct s_140c275f0_0 *v4;
    uint64_t v5, v6;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    sub_140fcf6b0();
    sub_145ae8980(&local_24);
    v1 = local_24;
    if ((~v1 & 0x3fffff) == 0) {
        __trap("bp");
    }
    sub_144d9edb0(*(uint32_u *)&g_149dd7bd0, &local_1c, v1);
    v2 = local_1c & 0xfffffff;
    sub_144da2320(((uint64_t)(v2 != 0xfffffff ? v2 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, &local_20);
    if ((uint8_t)sub_144da2360(&local_20) == 0) {
        sub_141c82b20(0xffff);
    }
    v3 = (struct s_141cc36e0_0 *)sub_1452ffc50(0xb407af85);
    sub_145a05310(v3);
    sub_145ad6140(*(uint64_u *)&g_147bdd7a8);
    sub_14143d110(*(uint64_u *)&g_147bdd7a8);
    sub_145550940();
    sub_144d9edb0(*(uint32_u *)&g_149dd7bd0, &local_20, local_24);
    sub_144f66640(local_20, 1);
    v4 = *(ptr_u *)&g_147bdd7a8;
    if (v4 != NULL) {
        sub_145c600b0(v4);
        sub_145c631d0(*(uint64_u *)&g_147bdd7a8);
        if (a1->f0x4_32 != 0) {
            v5 = 0;
            do {
                ((fn_t)*(uint64_u *)((void *)a1 + (v5 << 3) + 8))(v3);
                v5 = v5 + 1;
            } while (v5 < a1->f0x4_32);
        }
    }
    v6 = sub_144eac4f0(0);
    sub_144eac510(*(uint64_u *)&g_147bdd7a8, (uint32_t)v6);
    return;
}
