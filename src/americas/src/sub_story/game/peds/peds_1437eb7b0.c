#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1437eb7b0.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/frontend/frontend_142a571d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1437ea390.h"
#include "americas/src/sub_story/game/weapons/weapons_145867390.h"

int8_t sub_1437eb7b0(struct s_14074bad0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1437eb7b0_32 *v2;
    bool v3;
    uint32_t local_24;

    sub_140c1b710(&local_24, a2);
    v1 = local_24;
    v2 = (struct s_1437eb7b0_32 *)sub_140c83120(a1, v1);
    v3 = v2 != NULL;
    if (v3) {
        sub_142a574d0(v2, a3);
        sub_145867390(v2->f0x140_32);
        *(uint32_u *)(sub_1437ea9d0(a1, v1) + 64) = a3;
        sub_1437eb550(a1, v1);
    }
    return v3;
}
