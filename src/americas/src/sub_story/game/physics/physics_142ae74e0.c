#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142ae74e0.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142ae74e0(uint64_t a1, struct s_142ae74e0_1 *a2)
{
    void *v1, *v3, *v6, *v8, *v12, *v14, *v18, *v20;
    uint32_t v2, v4, v5, v7, v9, v10, v11, v13, v16, v19, v21, v22;
    uint64_t v15, v17;

    v1 = (void *)a2->f0x38_64;
    v2 = a2->f0x34_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            *(uint32_u *)v3 = 0;
            v5 = v4 - 1;
            a2->f0x34_32 = v5;
            v4 = v5;
        }
        v3 = v3 + 32;
    }
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a2->f0x30_32 = 0;
    a2->f0x38_64 = 0;
    v6 = (void *)a2->f0x28_64;
    v7 = a2->f0x24_32;
    v8 = v6;
    v9 = v7;
    while (v9 != 0) {
        if (*(uint32_u *)v8 != 0) {
            *(uint32_u *)v8 = 0;
            v10 = v9 - 1;
            a2->f0x24_32 = v10;
            v9 = v10;
        }
        v8 = v8 + 8;
    }
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0;
    v11 = a2->f0x14_32;
    v12 = (void *)(a2->f0x18_64 + 16);
    v13 = v11;
    while (v13 != 0) {
        v14 = v12 - 16;
        if (*(uint64_u *)v14 == 0) goto continue_b20;
        *(uint64_u *)v14 = 0;
        *(uint32_u *)(v12 - 4) = 0;
        v15 = *(uint64_u *)v12;
        if (v15 != 0) {
            sub_144d9c130(v15);
        }
        *(uint32_u *)(v12 - 8) = 0;
        *(uint64_u *)v12 = 0;
        v16 = a2->f0x14_32 - 1;
        a2->f0x14_32 = v16;
        v13 = v16;
    continue_b20:
        v12 = v12 + 24;
    }
    v17 = a2->f0x18_64;
    if (v17 != 0) {
        sub_144d9c130(v17);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v18 = (void *)a2->f0x8_64;
    v19 = a2->f0x4_32;
    v20 = v18;
    v21 = v19;
    while (v21 != 0) {
        if (*(uint32_u *)v20 != 0) {
            *(uint32_u *)v20 = 0;
            v22 = v21 - 1;
            a2->f0x4_32 = v22;
            v21 = v22;
        }
        v20 = v20 + 32;
    }
    if (v18 != NULL) {
        sub_144d9c130(v18);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
