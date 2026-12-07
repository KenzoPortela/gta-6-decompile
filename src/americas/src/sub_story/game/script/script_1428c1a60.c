#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1428c1a60.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1428c1a60(struct s_1428c1a60_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v6, v7, v10, v11, v14, v15, v18;
    bool v3;
    void *v4, *v8, *v12, *v16;
    uint32_t v5, v9, v13, v17;

    a1->f0x4_32 = 0;
    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = a2;
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    v3 = a2 == 0;
    if (!v3) {
        v4 = (void *)sub_144d9c140(4, v2 << 2);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            memcpy(v4, a1->f0x8_64, (uint64_t)v5 << 2);
        }
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x0_32 = a2;
    }
    a1->f0x14_32 = 0;
    v7 = a1->f0x18_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x18_64 = 0;
    a1->f0x10_32 = 0;
    if (!v3) {
        v8 = (void *)sub_144d9c140(4, v2 << 2);
        v9 = a1->f0x14_32;
        if (v9 != 0) {
            memcpy(v8, a1->f0x18_64, (uint64_t)v9 << 2);
        }
        v10 = a1->f0x18_64;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        a1->f0x18_64 = (uint64_t)v8;
        a1->f0x10_32 = a2;
    }
    a1->f0x24_32 = 0;
    v11 = a1->f0x28_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x28_64 = 0;
    a1->f0x20_32 = 0;
    if (!v3) {
        v12 = (void *)sub_144d9c140(1, v2);
        v13 = a1->f0x24_32;
        if (v13 != 0) {
            memcpy(v12, a1->f0x28_64, v13);
        }
        v14 = a1->f0x28_64;
        if (v14 != 0) {
            sub_144d9c130(v14);
        }
        a1->f0x28_64 = (uint64_t)v12;
        a1->f0x20_32 = a2;
    }
    a1->f0x34_32 = 0;
    v15 = a1->f0x38_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    a1->f0x38_64 = 0;
    a1->f0x30_32 = 0;
    if (v3) {
        return;
    }
    v16 = (void *)sub_144d9c140(1, v2);
    v17 = a1->f0x34_32;
    if (v17 != 0) {
        memcpy(v16, a1->f0x38_64, v17);
    }
    v18 = a1->f0x38_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x38_64 = (uint64_t)v16;
    a1->f0x30_32 = a2;
    return;
}
