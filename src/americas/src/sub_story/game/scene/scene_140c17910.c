#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140c17910.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"

uint64_t sub_140c17910(void *a1, struct s_140c17910_1 *a2)
{
    uint64_t v1, v2, v3, v6, v7;
    struct s_140c17910_32 *v4;
    void *v5;

    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    if (v1 == 0) {
        v3 = ((fn_t)v2)();
    } else {
        v3 = ((fn_t)v2)(v1, a1);
    }
    if ((uint32_t)v3 != 0) {
        return v3;
    }
    v4 = (struct s_140c17910_32 *)sub_140593240(a1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (void *)v4->f0x170_64;
    v3 = 0;
    do {
        v6 = ((uint64_t)v4->f0x16c_32 << 3) + v4->f0x170_64;
        do {
            if ((uint64_t)v5 == v6) {
                return v3;
            }
            v7 = *(uint64_u *)v5;
            v5 = v5 + 8;
        } while (v7 == 0);
        v3 = sub_140c17910(v7, a2);
    } while ((uint32_t)v3 != 1);
    return 1;
}
