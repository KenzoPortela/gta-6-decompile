#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1413b8600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ccc0.h"
#include "americas/src/sub_story/game/audio/audio_145514c00.h"

void sub_1413b8600(struct s_1413b8600_0 *a1)
{
    uint16_t v1, v5, v9;
    void *v2, *v6, *v10;
    uint64_t v3, v4, v7, v8, v11, v12;

    v1 = a1->f0x28_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x20_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            sub_145514c00(*(uint64_u *)(v2 + v4));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v5 = a1->f0x8_16;
    if (v5 != 0) {
        v6 = (void *)a1->f0x0_64;
        v7 = (uint32_t)v5 << 3;
        v8 = 0;
        do {
            sub_145514c00(*(uint64_u *)(v6 + v8));
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    v9 = a1->f0x18_16;
    if (v9 != 0) {
        v10 = (void *)a1->f0x10_64;
        v11 = (uint32_t)v9 << 3;
        v12 = 0;
        do {
            sub_1413b8690(*(uint64_u *)(v10 + v12));
            v12 = v12 + 8;
        } while (v11 != v12);
    }
    return;
}

void sub_1413b8690(struct s_1413b8690_0 *a1)
{
    uint16_t v1;
    struct s_1413b8690_32 *v2;
    uint64_t v3, v5;
    uint32_t v4, v7, v8, v9, v10;
    uint8_t v6;

    v1 = a1->f0x10_16;
    if (v1 != 0) {
        v2 = (struct s_1413b8690_32 *)a1->f0x8_64;
        v3 = (uint32_t)v1 << 3;
        v4 = v2->f0x4_32;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(uint32_u *)((void *)v2 + v5 + 4);
            v9 = v7 + v8;
            v10 = v8 != v4 ? 1 : (uint32_t)v6;
            v5 = v5 + 8;
            v6 = v10;
            v7 = v9;
        } while (v3 != v5);
        a1->f0x18_32 = v9;
        if (((uint8_t)v10 & 1) != 0) {
            return;
        }
    }
    a1->f0x18_32 = 0;
    return;
}
