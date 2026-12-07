#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141324cc0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2130.h"
#include "americas/src/sub_story/game/peds/peds_140216c50.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"

int8_t sub_141324cc0(struct s_141324cc0_0 *a1, struct s_141324cc0_1 *a2)
{
    uint32_t v1, v4;
    void *v2, *v3, *v7, *v8, *v10;
    uint64_t v5;
    int64_t v6;
    uint8_t v9;
    uint64_t local_48;

    sub_1400f2130(&local_48, a2);
    v1 = a1->f0x1c_32;
    v2 = (void *)a1 + 32;
    if (v1 == 0) {
        v3 = v2;
    } else {
        v4 = *(uint32_u *)(*(uint64_u *)(local_48 + 16) + 12);
        v5 = v1;
        v3 = v2;
        v6 = v1;
        do {
            v5 = v5 >> 1;
            v7 = v3 + (v5 << 3);
            if ((uint8_t)sub_141019390(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)v7 + 16) + 12), v4) != 0) {
                v5 = ~v5 + v6;
                v3 = v7 + 8;
            }
            v6 = v5;
        } while (v6 > 0);
    }
    v8 = v2 + ((uint64_t)v1 << 3);
    if (v3 == v8 || *(uint32_u *)(*(uint64_u *)v3 + 32) != a2->f0x20_32) {
        v9 = 0;
    } else {
        v10 = v3 + 8;
        memmove(v3, v10, v8 - (uint64_t)v10);
        a1->f0x1c_32 = a1->f0x1c_32 - 1;
        v9 = 1;
    }
    return v9;
}
