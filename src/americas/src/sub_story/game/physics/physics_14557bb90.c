#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14557bb90.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1452e6d40.h"

int32_t sub_14557bb90(struct s_14557bb90_0 *a1, struct s_1452e6d40_0 *a2)
{
    int32_t v1, v6;
    void *v2, *v7;
    uint64_t v3;
    struct s_14557bb90_32 *v4;
    uint32_t v5;
    int64_t v8;

    a1->f0x1ad8_8 = a1->f0x1ad8_8 & 0xfe;
    v1 = a1->f0x1a18_32;
    if (v1 < 1) {
        return v1;
    }
    v2 = (void *)a1->f0x1a10_64;
    v3 = 0;
    for (;;) {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        if (v4 != NULL) {
            v5 = v1;
            break;
        }
        v3 = v3 + 1;
        if ((uint32_t)v1 == v3) {
            return v1;
        }
    }
    do {
        if (v4->f0xc_32 != 0) {
            sub_1452e6d40(a2, v4->f0x0_32, 7);
            v5 = a1->f0x1a18_32;
        }
        v4 = (struct s_14557bb90_32 *)v4->f0x38_64;
        if (v4 != NULL) continue;
        v6 = v3 + 1;
        if (v6 >= (int32_t)v5) continue;
        v7 = (void *)a1->f0x1a10_64;
        v8 = (int64_t)v6 + 1;
        for (;;) {
            v4 = *(ptr_u *)(v7 + (v8 << 3) - 8);
            if (v4 != NULL) break;
            if (v8 < (int32_t)v5) {
                v8 = v8 + 1;
            } else {
                break;
            }
        }
        v3 = v8 - 1;
    } while (v4 != NULL);
    return v5;
}
