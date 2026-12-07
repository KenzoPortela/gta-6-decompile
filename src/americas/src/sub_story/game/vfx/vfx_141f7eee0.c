#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7eee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/task/ai_140ed0370.h"
#include "americas/src/sub_story/game/script/script_14154dcd0.h"
#include "americas/src/sub_story/game/peds/peds_141704980.h"
#include "americas/src/sub_story/game/script/script_14196add0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419fbab0.h"
#include "americas/src/sub_story/game/renderer/renderer_141bbcfd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/physics/physics_144fdb170.h"

void sub_141f7eee0(void *a1, struct s_1419fc150_0 *a2, struct s_14196add0_1 *a3, void *a4)
{
    struct s_141bbcfd0_0 *v1;
    uint128_t v2;
    struct s_1424cf2a0_0 *v3;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    if (a3 != NULL) {
        v1 = (struct s_141bbcfd0_0 *)sub_14154dcd0(a1, a3);
        if (v1 != NULL) {
            sub_141bbcfd0(v1, a3);
        }
        sub_1419fc150(a2, a3); return;
    }
    v2 = *(uint32_u *)a4;
    local_48 = 0;
    local_38 = v2;
    if ((uint8_t)sub_144fdb170(&local_38, &local_48) != 0) {
        local_58 = v2;
        v3 = (struct s_1424cf2a0_0 *)sub_141704980(a1, &local_58);
        if (v3 != NULL) {
            local_68 = *(uint32_u *)a4;
            sub_1424cf2a0(v3, &local_68);
        }
        local_78 = *(uint32_u *)a4;
        sub_1419fcb60(a2, &local_78);
    }
    return;
}
