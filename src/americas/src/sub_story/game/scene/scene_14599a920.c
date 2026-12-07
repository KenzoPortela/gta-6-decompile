#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14599a920.h"
#include "americas/src/sub_story/game/peds/peds_140de50d0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414f2170.h"
#include "americas/src/sub_story/game/scene/scene_14166a740.h"
#include "americas/src/sub_story/game/system/system_141a0d960.h"
#include "americas/src/sub_story/game/peds/peds_141a7be30.h"

void sub_14599a920(void *a1, void *a2, uint32_t a3)
{
    struct s_14599a920_32 *v1;
    void *v2;
    struct class_14636a0d0 *v3;
    uint64_t local_30;
    uint128_t local_28;

    local_28 = *(uint128_u *)a1;
    v1 = (struct s_14599a920_32 *)sub_141a0d960(&local_28);
    if (v1 == NULL) {
        return;
    }
    v2 = *(ptr_u *)a2;
    if (*(uint64_u *)v2 == 0) {
        return;
    }
    if (a3 <= 3) {
        local_30 = (uint64_t)v2;
        v3 = (struct class_14636a0d0 *)sub_141a7be30(&local_30);
        if (v3 != NULL) {
            if ((uint8_t)sub_14599a9b0(v1->f0x1e0_64, v1->f0x1e8_16, v3, a3) == 0) {
                v3->vt->vf0(v3, 1); return;
            }
        }
    }
    return;
}

int8_t sub_14599a9b0(void *a1, uint16_t a2, struct class_14636a0d0 *a3, uint32_t a4)
{
    uint64_t v1, v6, v8;
    void *v2, *v3, *v4, *v7;
    uint32_t v5;

    if (a3 == NULL) {
        return 0;
    }
    v1 = a4;
    if (a2 <= a4 || *(uint8_t *)(a1 + v1 * 656 + 638) == 0) {
        v2 = a1 + v1 * 656;
        v3 = v2 + 592;
        v4 = v2 + 596;
        v5 = *(uint32_u *)v4;
        if (v5 != *(uint32_u *)v3) {
            v6 = v5;
        } else {
            sub_14166a740(v3, (v5 > 1 ? v5 >> 1 : 1) + v5);
            v6 = *(uint32_u *)v4;
        }
        v7 = *(ptr_u *)(v2 + 600);
        v8 = (uint32_t)v6;
        *(uint32_u *)v4 = v6 + 1;
        *(ptr_u *)(v7 + (v8 << 3)) = a3;
        return 1;
    }
    return 0;
}
