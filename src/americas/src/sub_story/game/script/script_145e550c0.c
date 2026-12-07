#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145e550c0.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1409addc0.h"
#include "americas/src/sub_story/game/task/ai_141ac2e00.h"
#include "americas/src/sub_story/game/system/system_144532340.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

int8_t sub_145e550c0(struct s_145e550c0_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8;
    bool v7;
    uint64_t v9, v10;
    void *v11;
    uint8_t v12;

    v1 = *(uint32_u *)&g_149e2d0f0;
    v2 = v1 - 1;
    for (;;) {
        v3 = *(uint32_u *)&g_149e2d0f4;
        v4 = v3 + 1;
        v5 = *(uint32_u *)(*(uint64_u *)&g_149e2d100 + ((uint64_t)(v3 & v2) << 2));
        if (v5 != v4) goto continue_145e55154;
        v6 = atomic_cas32((uint64_t)&g_149e2d0f4, v3, v4);
        v7 = v3 == v6;
        v8 = v7 ? (uint64_t)v3 : (uint64_t)v6;
        if (v3 != v6) goto continue_145e55154;
        v9 = v8 & v2;
        v10 = (v9 << 4) + *(uint64_u *)&g_149e2d108;
        if (v10 != (uint64_t)a1) {
            sub_14546b690(a1, *(uint64_u *)v10);
        }
        a1->f0xc_16 = *(uint16_u *)(v10 + 12);
        a1->f0x8_32 = *(uint32_u *)(v10 + 8);
        v11 = *(ptr_u *)&g_149e2d100;
        *(uint32_u *)(v11 + (v9 << 2)) = v3 + v1;
        v12 = 1;
        break;
    continue_145e55154:
        if (v4 > v5) {
            v12 = 0;
            break;
        }
    }
    return v12;
}
