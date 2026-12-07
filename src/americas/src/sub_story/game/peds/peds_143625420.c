#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143625420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/network/network_141b880e0.h"
#include "americas/src/sub_story/game/task/ai_1428375c0.h"
#include "americas/src/sub_story/game/task/ai_142837f30.h"
#include "americas/src/sub_story/game/peds/peds_142d6f0d0.h"
#include "americas/src/sub_story/game/peds/peds_143c96000.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"

void sub_143625420(struct s_143625420_0 *a1, struct s_143625420_0 *a2, uint8_t a3, uint8_t a4)
{
    struct s_143625420_32 *v1;
    struct s_143625420_33 *v2;
    struct s_143625420_0 *v3;
    struct s_143625420_34 *v4;
    void *v5;
    uint32_t local_44;

    v1 = (struct s_143625420_32 *)sub_144da6540(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_143625420_33 *)v1->f0x10c0_64;
        if (v2 != NULL) {
            v3 = a2;
            goto L_b4;
        }
    }
    v4 = (struct s_143625420_34 *)sub_144da6540(a2->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v2 = (struct s_143625420_33 *)v4->f0x10c0_64;
    if (v2 == NULL) {
        return;
    }
    v3 = a1;
L_b4:
    v5 = (void *)v2 + 32;
    sub_142837830(v5);
    local_44 = 4;
    local_44 = (uint64_t)((uint32_t)sub_141b880e0(v2->f0x6a8_8, v2->f0x6ac_32) == 9) * 5 + 4;
    sub_142837f30(v5, &local_44);
    sub_142d6f0d0(v3->f0x9c_32, local_44);
    sub_143c961e0(a1, a2, a3, a4);
    return;
}
