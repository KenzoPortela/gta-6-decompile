#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1445121e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

void sub_1445121e0(struct s_1445121e0_0 *a1, uint128_t a2)
{
    uint64_t v1, v2;
    struct s_1445121e0_32 *v3;
    struct s_1445121e0_33 *v4;
    uint8_t local_28[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_28 = v1;
    *(uint64_u *)&local_28[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_1445121e0_32 *)sub_14526e340(local_28);
        if (v3 != NULL) {
            v4 = (struct s_1445121e0_33 *)sub_144ef6280(v3->f0x9c_32);
            if (v4 != NULL) {
                v4->f0x184_32 = ~insert128(a2, (uint32_t)-(int32_t)(as_f32((uint32_t)a2) < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, as_f32((uint32_t)a2))), 0, 32);
            }
        }
    }
    return;
}
