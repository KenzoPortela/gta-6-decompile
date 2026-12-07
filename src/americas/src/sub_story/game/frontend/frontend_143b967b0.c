#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b967b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_1405e53a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14168b940.h"
#include "americas/src/sub_story/game/peds/peds_141a07e70.h"

uint64_t sub_143b967b0(struct s_143b96800_0 *a1, uint64_t a2)
{
    struct s_143b967b0_32 *v1;
    void *v2, *v5;
    uint32_t v3;
    struct s_143b967b0_33 *v4;
    uint32_t local_c;

    v1 = (struct s_143b967b0_32 *)sub_143b96800(a1, a2);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x8_64;
        if (v2 != NULL) {
            VCALL(v2, 2)(v2, &local_c);
            v3 = local_c;
            if (v3 != 0) {
                v4 = *(ptr_u *)&g_149298170;
                v5 = (void *)sub_14168ba60(v4->f0x10_64, v4->f0x18_16, v3);
                return (uint64_t)v5;
            }
        }
    }
    return 0;
}

uint64_t sub_143b96800(struct s_143b96800_0 *a1, uint64_t a2)
{
    struct s_143b96800_32 *v1;

    v1 = (struct s_143b96800_32 *)sub_141a07f60(a1, a2);
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(a1, 15)(a1, v1->f0x78_32);
}
