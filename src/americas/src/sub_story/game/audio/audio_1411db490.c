#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411db490.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_1401db7a0.h"
#include "americas/src/sub_story/game/audio/audio_1404d3af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1411db490(void *a1)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = *(uint32_u *)&g_148d44d8c;
    if (__builtin_expect(!!(v1 == *(uint32_u *)&g_148d44d88), 0)) {
        sub_1411db520(&g_148d44d88, (v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_148d44d8c;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_148d44d90;
    *(uint32_u *)&g_148d44d8c = v2 + 1;
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return;
    }
    v4 = v3 + (uint64_t)(uint32_t)v2 * 3856;
    *(uint128_u *)v4 = *(uint128_u *)a1;
    *(uint128_u *)a1 = 0;
    memcpy(v4 + 16, a1 + 16, 3840); return;
}

void sub_1411db520(struct s_1411db520_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v5, v8, v12;
    uint32_t v2, v10, v11;
    void *v3, *v6, *v7;
    struct s_1411db520_32 *v9;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 3856);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 3856;
        v5 = 0;
        do {
            v6 = (void *)(v1 + v5);
            if (v6 != NULL) {
                v7 = v3 + v5;
                *(uint128_u *)v6 = *(uint128_u *)v7;
                *(uint128_u *)v7 = 0;
                memcpy(v6 + 16, v7 + 16, 3840);
            }
            v5 = v5 + 3856;
        } while (v4 != v5);
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v3 + v8 + 8);
            if (v9 == NULL) goto continue_b7;
            v10 = atomic_add32((uint64_t)&v9->f0x8_32, 0xffffffff);
            if (v10 != 1) goto continue_b7;
            VCALL(v9, 1)(v9);
            v11 = atomic_add32((uint64_t)&v9->f0xc_32, 0xffffffff);
            if (v11 == 1) {
                VCALL(v9, 2)(v9);
            }
        continue_b7:
            v8 = v8 + 3856;
        } while (v4 != v8);
    }
    v12 = a1->f0x8_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
