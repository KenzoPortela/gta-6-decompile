#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142006e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"
#include "americas/src/sub_story/game/peds/peds_1454198e0.h"

int32_t sub_142006e50(struct s_142006e50_0 *a1)
{
    struct s_142006e50_32 *v1;
    struct s_142006e50_33 *v2;
    uint64_t v3;
    uint32_t v4, v5, v6;
    void *v7;

    v1 = *(ptr_u *)a1->f0x0_64;
    v2 = (struct s_142006e50_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0x9072a713;
    }
    v3 = sub_1454198e0(sub_144edcaf0(v2), v1);
    v4 = a1->f0x1c_32;
    if (v4 == 5) {
        v5 = v2->f0x18_32;
    } else {
        v5 = v4;
    }
    v6 = (uint32_t)v3 - 1;
    if (v5 == 2) {
        if (v6 > 3) {
            return 0x67f65ca9;
        }
        v7 = (void *)&g_1463d8e1c;
    } else if (v5 == 1) {
        if (v6 > 3) {
            return 0x43fb099e;
        }
        v7 = (void *)&g_1463d8e0c;
    } else {
        if (v6 > 3) {
            return 0x9072a713;
        }
        v7 = (void *)&g_1463d8e2c;
    }
    return *(uint32_u *)(v7 + ((int64_t)(int32_t)v6 << 2));
}
