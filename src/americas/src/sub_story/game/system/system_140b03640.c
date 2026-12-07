#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140b03640.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"

int8_t sub_140b03640(struct s_1451d0260_0 *a1, uint64_t a2, void *a3)
{
    struct s_140b03640_32 *v1, *v2, *v4;
    uint128_t v3;

    v1 = (struct s_140b03640_32 *)sub_1451d0260(a1, a2);
    if (v1 == NULL) {
        return v1 != NULL;
    }
    v2 = (struct s_140b03640_32 *)v1->f0x0_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = (struct s_140b03640_32 *)sub_144ed0b20(v2->f0xc_32);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = *(uint128_t *)((void *)v4 + 16);
        }
    }
    *(uint128_t *)a3 = v3;
    return v1 != NULL;
}
