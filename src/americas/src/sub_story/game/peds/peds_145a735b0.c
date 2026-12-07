#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a735b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_145716700.h"

void sub_145a735b0(struct s_145a735b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v9;
    uint32_t v2;
    void *v3, *v6;
    struct s_1450caf90_0 *v7;
    struct s_1450cb0e0_0 *v8;

    v1 = sub_144d9c140(8, (uint64_t)a2 << 3);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 == NULL) goto continue_b7;
            v7 = *(ptr_u *)(v3 + v5);
            *(ptr_u *)v6 = v7;
            if (v7 != NULL) {
                sub_1450caf90(v7, v6);
            }
        continue_b7:
            v5 = v5 + 8;
        } while (v4 != v5);
        do {
            v8 = *(ptr_u *)v3;
            if (v8 != NULL) {
                sub_1450cb0e0(v8, v3);
            }
            *(uint64_u *)v3 = 0;
            v3 = v3 + 8;
            v4 = v4 - 8;
        } while (v4 != 0);
    }
    v9 = a1->f0x8_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
