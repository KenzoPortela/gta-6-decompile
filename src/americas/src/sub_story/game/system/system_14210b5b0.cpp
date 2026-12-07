#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14210b5b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14030c090.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/text/text_1446a8200.h"
#include "americas/src/sub_story/game/text/text_1446a83c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"

void sub_14210b5b0(struct s_14210b5b0_0 *a1, struct s_14210b5b0_1 *a2, uint128_t a3)
{
    void *v1;
    uint32_t v2;
    int64_t v3;
    struct s_14210b5b0_32 *v4;
    float v5;
    uint64_t v6, v7, v8, v9;
    uint8_t local_388[40];
    uint8_t local_360[804];

    ((struct class_146661fa0 *)((struct class_146661fa0 *)a1))->vf7(a2, a3);
    if (!(a1->f0x8_f32 > 3.0f)) {
        return;
    }
    if ((int32_t)a2->f0x1c98_32 < 1) {
        return;
    }
    v1 = ((char *)((void *)a2)) + 5336;
    v2 = 0;
    v3 = 0;
    do {
        v4 = (struct s_14210b5b0_32 *)sub_144f3a220(*(uint32_u *)v1);
        if (v4 == NULL) goto continue_b8;
        v5 = as_f32((uint32_t)sub_1446a8200(v4));
        if (v5 != 3.4028235e38f) {
            v6 = (uint64_t)local_388 + ((int64_t)(int32_t)v2 << 4);
            *(ptr_u *)(v6 + 40) = v4;
            *(float_u *)(v6 + 48) = v5;
            v2 = v2 + 1;
        } else if ((uint8_t)sub_1410211a0(v4->f0x9c_32, 52) != 0) {
            sub_140d00480(v4, 12);
        }
    continue_b8:
        v3 = v3 + 1;
        v1 = ((char *)(v1)) + 40;
    } while (v3 < (int32_t)a2->f0x1c98_32);
    *(uint32_u *)&local_360[800] = v2;
    if ((int32_t)v2 < 1) {
        return;
    }
    v7 = v2;
    sub_1446a83c0(((struct s_1415d6110_105 *)(local_360)), ((struct s_1415d6110_105 *)(local_388 + (v7 << 4) + 40)), v7);
    if (*(int32_u *)&local_360[800] < 1) {
        return;
    }
    v8 = (uint64_t)local_360;
    v9 = 0;
    do {
        sub_140d00480(((struct s_1400016d0_33 *)(*(uint64_u *)v8)), 52);
        if (v9 > 2) {
            return;
        }
        v9 = v9 + 1;
        v8 = v8 + 16;
    } while ((int64_t)v9 < *(int32_u *)&local_360[800]);
    return;
}
