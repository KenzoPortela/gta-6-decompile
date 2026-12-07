#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14196f6b0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"

void sub_14196f6b0(struct s_14196f6b0_0 *a1, void *a2, void *a3)
{
    uint64_t v1;
    float v2, v3, v5;
    struct s_14196f6b0_32 *v4;
    struct s_14196f6b0_33 *v6, *v8;
    uint32_t v7, v9;

    *(uint32_u *)a3 = 0;
    *(uint32_u *)a2 = 0;
    if (a1->f0x964_32 == 0) {
        *(uint32_u *)a3 = 0;
        return;
    }
    v1 = 0;
    v2 = 60.0f;
    v3 = 0.0f;
    do {
        v4 = *(ptr_u *)((void *)a1 + (v1 << 3) + 64);
        v5 = v4->f0x624_f32;
        if (__builtin_expect(!!(v5 >= v2), 0)) {
            v6 = (struct s_14196f6b0_33 *)v4->f0x360_64;
            if (__builtin_expect(!!(v6 == NULL), 0)) {
                v7 = 0;
            } else {
                v7 = v6->f0x8_32;
            }
            *(uint32_u *)a2 = v7;
            v2 = v5;
        } else if (v3 >= v5) {
            v8 = (struct s_14196f6b0_33 *)v4->f0x360_64;
            if (__builtin_expect(!!(v8 == NULL), 0)) {
                v9 = 0;
            } else {
                v9 = v8->f0x8_32;
            }
            *(uint32_u *)a3 = v9;
            v3 = v5;
        }
        v1 = v1 + 1;
    } while (v1 < a1->f0x964_32);
    if (__builtin_expect(!!(*(uint32_u *)a2 != 0), 0)) {
        return;
    }
    *(uint32_u *)a3 = 0;
    return;
}
