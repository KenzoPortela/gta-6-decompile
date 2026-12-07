#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142145910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int8_t sub_142145910(struct s_142145910_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4;
    struct s_142145910_32 *v3;
    void *v5;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_142145910_32 *)sub_14526e340(local_18);
    if (a2 > 1115 || v3 == NULL) {
        return 0;
    }
    v4 = sub_144ef6280(v3->f0x9c_32);
    if (v4 != 0) {
        v5 = (void *)(v4 + ((uint64_t)(a2 >> 5) << 2));
        if ((*(uint32_u *)(v5 + 16) >> (a2 & 0x1f)) & 1) {
            return 1;
        }
        return (*(uint32_u *)(v5 + 156) & ((uint32_t)1 << ((uint8_t)a2 & 0x1f))) != 0;
    }
    return 0;
}
