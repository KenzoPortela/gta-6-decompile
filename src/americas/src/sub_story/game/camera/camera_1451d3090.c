#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1451d3090.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/scene/scene_140315ab0.h"

uint64_t sub_1451d3090(struct s_140315fb0_0 *a1, struct s_1451d3090_1 *a2)
{
    uint64_t v1, v5, v6, v8, v9;
    void *v2, *v4;
    int32_t v3;
    struct class_146401690 *v7;

    v1 = (int32_t)a2->f0x0_32;
    v2 = (void *)a1 + v1 * 40;
    v3 = *(uint32_u *)(v2 + 480);
    if (v3 == 0) {
        return v1 * 5;
    }
    v4 = v2 + 448;
    v5 = (int64_t)v3 << 3;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(v4 + v6);
        if (__builtin_expect(!!(v7->f0x12_8 == 0), 0)) {
            sub_140315fb0(a1, v7);
        }
        v8 = (uint64_t)v7->vt->vf2;
        if (v8 == (uint64_t)class_1464019a0__vf2) {
            v9 = class_1464019a0__vf2((struct class_1464019a0 *)v7, a2);
        } else if (v8 != (uint64_t)class_146401690__vf2) {
            if (v8 != (uint64_t)class_146401850__vf2) {
                v9 = ((fn_t)v8)(v7, a2);
            } else {
                v9 = class_146401850__vf2((struct class_146401850 *)v7, a2);
            }
        } else {
            v9 = class_146401690__vf2(v7, a2);
        }
        v6 = v6 + 8;
        if (v5 == v6) break;
    }
    return v9;
}
