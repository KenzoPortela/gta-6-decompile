#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418048c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb90e0.h"
#include "americas/src/sub_story/game/task/ai_145238e00.h"
#include "americas/src/sub_story/game/task/ai_1452dd900.h"

void sub_1418048c0(struct s_140cb95f0_0 *a1, struct s_140cb95b0_1 *a2, void *a3)
{
    struct s_1418048c0_32 *v1;
    uint8_t local_134[284];

    v1 = (struct s_1418048c0_32 *)sub_145238e00(a2);
    if (v1 != NULL && v1->f0x236_8 == 1) {
        memcpy(local_134, v1->f0x340_64, 284);
        sub_1452dd900(local_134, 46);
        return;
    }
    sub_141804940(a1, a2, a3); return;
}

float sub_141804940(struct s_140cb95f0_0 *a1, struct s_140cb95b0_1 *a2, uint64_t a3)
{
    struct s_141804940_32 *v1;
    float v2, v3;

    v1 = (struct s_141804940_32 *)sub_140cb95f0(a1, a2, a3);
    v2 = v1->f0x24_f32;
    v3 = as_f32((uint32_t)sub_140cb95b0(v1->f0x2c_32, a2)) * v2;
    return v3;
}
