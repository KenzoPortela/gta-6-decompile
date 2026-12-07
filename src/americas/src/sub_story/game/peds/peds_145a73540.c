#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a73540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/peds/peds_145716700.h"
#include "americas/src/sub_story/game/peds/peds_145a735b0.h"

void sub_145a73540(struct s_145a73540_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;
    struct s_1450caf90_0 *v5;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
    } else {
        sub_145a735b0(a1, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = a1->f0x4_32;
    }
    v3 = (void *)a1->f0x8_64;
    a1->f0x4_32 = v2 + 1;
    if (v3 != NULL) {
        v4 = v3 + ((uint64_t)(uint32_t)v2 << 3);
        v5 = *(ptr_u *)a2;
        *(ptr_u *)v4 = v5;
        if (v5 != NULL) {
            sub_1450caf90(v5, v4); return;
        }
    }
    return;
}
