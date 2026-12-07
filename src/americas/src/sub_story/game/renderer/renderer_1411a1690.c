#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411a1690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"

int32_t class_146376da0__vf3(uint64_t a1, void *a2, struct s_1411a1690_2 *a3)
{
    int32_t v1, v3, v15;
    struct s_1411a1690_32 *v2;
    uint16_t v4;
    void *v5, *v13;
    uint64_t v6, v7;
    uint32_t v8, v10, v11, v12;
    struct s_1411a1690_33 *v9;
    struct s_1411a1690_34 *v14;

    v1 = *(uint64_u *)a2 == 0 ? (uint32_t)72 : 96;
    v2 = (struct s_1411a1690_32 *)a3->f0x10_64;
    if (v2 == NULL) {
        v3 = 0;
        return v3 < v1 ? v3 : v1;
    }
    v4 = v2->f0x30_16;
    if (v4 == 0) {
        v3 = 0;
        return v3 < v1 ? v3 : v1;
    }
    v5 = (void *)v2->f0x28_64;
    v6 = (uint32_t)v4 << 6;
    v7 = 0;
    v3 = 0;
    do {
        v8 = *(uint32_u *)(v5 + v7);
        v9 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3));
        if (v9 == NULL) goto continue_b9;
        v10 = v8 & 0x1ffff;
        v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
        if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_b9;
        v12 = v9->f0x30_32;
        if ((v11 & v12) != v12) goto continue_b9;
        v13 = (void *)v9->f0x0_64;
        if (v13 == NULL) goto continue_b9;
        v14 = (struct s_1411a1690_34 *)sub_144eae8c0(*(uint32_u *)(v13 + v10 * v9->f0x8_32 + 156));
        if (v14 != NULL) {
            v15 = v3 + f32_to_i32_trunc((float)(int32_t)(uint32_t)v14->f0xf8_16 * 0.33f);
            if (v15 > v1) {
                v3 = v15;
                break;
            }
            v3 = v15;
        }
    continue_b9:
        v7 = v7 + 64;
    } while (v6 != v7);
    return v3 < v1 ? v3 : v1;
}
