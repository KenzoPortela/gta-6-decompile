#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143eb0070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_14053c150.h"
#include "americas/src/sub_story/game/peds/peds_142789f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"

void sub_143eb0070(struct s_143eb0070_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint8_t a6)
{
    struct s_143eb0070_32 *v1;
    struct s_143eb0070_33 *v2;
    uint64_t v3, v4;
    uint8_t v5, v6;
    uint32_t v7;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = (struct s_143eb0070_32 *)sub_14053c150(a1);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143eb0070_33 *)a1->f0x20_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0x60_64;
    }
    v4 = sub_142799490(v3);
    if (sub_140065fb0((uint8_t)v4, a2) == 0) {
        return;
    }
    v5 = a6;
    v6 = a5;
    if (a3 != 0) {
        v7 = a3;
    } else {
        sub_140019da0(v1->f0xcc00_32, &local_4c);
        v7 = local_4c;
    }
    local_50 = 0;
    (void)(sub_142dc4720(v1, v7, a2, &local_50, a4, v6, v5) == 0);
    return;
}
