#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d17cd0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b6d640.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14586fbf0.h"

void sub_145d17cd0(struct s_145d17cd0_0 *a1)
{
    void *v1, *v3, *v6, *v7, *v9, *v11;
    uint32_t v2;
    uint64_t v4, v5, v8, v10, v12;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1 + 24;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 6);
        v5 = 0;
        do {
            v6 = v1 + v5;
            *(uint32_u *)(v6 + 60) = 0;
            v7 = v6 + 64;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 56) = 0;
            *(uint64_u *)v7 = 0;
            *(uint32_u *)(v6 + 44) = 0;
            v9 = v6 + 48;
            v10 = *(uint64_u *)v9;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(v6 + 40) = 0;
            *(uint64_u *)v9 = 0;
            sub_141b6d640(v3 + v5);
            *(uint32_u *)(v6 + 12) = 0;
            v11 = v6 + 16;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(v6 + 8) = 0;
            *(uint64_u *)v11 = 0;
            v5 = v5 + 72;
        } while (v4 != v5);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
