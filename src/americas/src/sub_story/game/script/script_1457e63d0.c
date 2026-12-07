#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1457e63d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_1407cae10.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/script/script_141971180.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_1457e6460.h"

void sub_1457e63d0(struct s_1457e63d0_0 *a1, uint128_t a2, uint8_t a3)
{
    struct s_1457e63d0_32 *v1;
    struct s_141971180_0 *v2;
    struct s_1407cb550_0 *v3;

    if (0.0f > as_f32((uint32_t)a2)) {
        v1 = (struct s_1457e63d0_32 *)sub_144fa1860(a1->f0x9c_32);
        if (v1 != NULL) {
            a2 = insert128(a2, as_u32(as_f32((uint32_t)a2) * v1->f0x38_f32), 0, 32);
        }
    }
    v2 = (struct s_141971180_0 *)sub_1457e6460(a1);
    if (v2 != NULL) {
        sub_141971180(v2, a2, a3);
    }
    v3 = (struct s_1407cb550_0 *)sub_144eda700(a1->f0x9c_32);
    if (v3 == NULL) {
        return;
    }
    sub_1407cb550(v3, a2); return;
}
