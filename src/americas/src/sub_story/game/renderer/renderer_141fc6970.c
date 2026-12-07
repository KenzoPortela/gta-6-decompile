#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fc6970.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/physics/physics_141e0d660.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145767a00.h"
#include "americas/src/sub_story/game/animation/animation_145ec3080.h"

void sub_141fc6970(struct s_141fc6970_0 *a1)
{
    uint64_t v1, v3, v4, v5, v6, v7, v11, v12, v13, v15, v17, v18;
    void *v2, *v8, *v14, *v16;
    uint32_t v9;
    struct s_141fc6970_32 *v10;

    a1->f0x7c_32 = 0;
    v1 = a1->f0x80_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    v2 = (void *)a1 + 88;
    a1->f0x78_32 = 0;
    a1->f0x80_64 = 0;
    v3 = a1->f0x70_64;
    a1->f0x6c_32 = 0;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    sub_145767a00(v2);
    v4 = a1->f0x60_64;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    a1->f0x60_64 = 0;
    a1->f0x4c_32 = 0;
    v5 = a1->f0x50_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x48_32 = 0;
    a1->f0x50_64 = 0;
    sub_140cb9ac0((void *)a1 + 56);
    v6 = a1->f0x40_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x40_64 = 0;
    a1->f0x2c_32 = 0;
    v7 = a1->f0x30_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    v8 = (void *)a1->f0x20_64;
    v9 = a1->f0x1c_32;
    if (v9 != 0) {
        v10 = v8 + 56;
        v11 = (uint64_t)v9 * 152;
        do {
            sub_140c7bd70((void *)v10 + 40);
            v12 = v10->f0x30_64;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            v10->f0x28_32 = 0;
            v10->f0x30_64 = 0;
            v10->f0x1c_32 = 0;
            v13 = v10->f0x20_64;
            if (v13 != 0) {
                sub_144d9c130(v13);
            }
            v10->f0x18_32 = 0;
            v10->f0x20_64 = 0;
            sub_145ec3080(v10);
            *(uint32_u *)((void *)v10 - 12) = 0;
            v14 = (void *)v10 - 8;
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            *(uint32_u *)((void *)v10 - 16) = 0;
            *(uint64_u *)v14 = 0;
            *(uint32_u *)((void *)v10 - 28) = 0;
            v16 = (void *)v10 - 24;
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
            *(uint32_u *)((void *)v10 - 32) = 0;
            *(uint64_u *)v16 = 0;
            v10 = (void *)v10 + 152;
            v11 = v11 - 152;
        } while (v11 != 0);
        v8 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(v8);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    a1->f0xc_32 = 0;
    v18 = a1->f0x10_64;
    if (v18 != 0) {
        sub_144d9c130(v18);
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}
