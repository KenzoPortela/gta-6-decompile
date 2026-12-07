#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14181b6d0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2530.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7c210.h"
#include "americas/src/sub_story/game/peds/peds_14399eff0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

uint64_t sub_14181b6d0(struct s_14181b6f0_0 *a1)
{
    sub_14181b7b0(a1);
    return sub_14181b6f0(a1);
}

uint64_t sub_14181b6f0(struct s_14181b6f0_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v3, *v6, *v7, *v8;
    uint64_t v4;
    struct s_1400b25e0_0 *v9;
    uint8_t local_11;

    v1 = a1->f0x4124_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x4128_64;
        v3 = v2;
        v4 = 0;
        while (*(uint32_u *)v3 != 0x5a889fe2) {
            v4 = v4 + 1;
            if (v1 == v4) goto L_b8;
            v3 = v3 + 12;
        }
        v5 = v1 - 1;
        if (v5 != (uint32_t)v4) {
            v6 = v2 + (uint64_t)v5 * 12;
            v7 = v2 + (uint64_t)(uint32_t)v4 * 12;
            *(uint32_u *)(v7 + 8) = *(uint32_u *)(v6 + 8);
            *(uint64_u *)v7 = *(uint64_u *)v6;
            v4 = a1->f0x4124_32 - 1;
        }
        a1->f0x4124_32 = v4;
    }
L_b8:
    v8 = (void *)a1 + 0x4120;
    v9 = (struct s_1400b25e0_0 *)sub_144e6e9f0(a1);
    local_11 = 255;
    sub_1400b2530(v9, 0x5a889fe2, sub_14399eff0, v8, &local_11);
    return sub_1400b25e0(v9, 0x5a889fe2);
}

void sub_14181b7b0(struct s_14181b7b0_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v3, *v6, *v7, *v8;
    uint64_t v4;
    struct s_140d7dd50_0 *v9;
    uint8_t local_11;

    v1 = a1->f0x4164_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x4168_64;
        v3 = v2;
        v4 = 0;
        while (*(uint32_u *)v3 != 0xf5ab5ff4) {
            v4 = v4 + 1;
            if (v1 == v4) goto L_b8;
            v3 = v3 + 12;
        }
        v5 = v1 - 1;
        if (v5 != (uint32_t)v4) {
            v6 = v2 + (uint64_t)v5 * 12;
            v7 = v2 + (uint64_t)(uint32_t)v4 * 12;
            *(uint32_u *)(v7 + 8) = *(uint32_u *)(v6 + 8);
            *(uint64_u *)v7 = *(uint64_u *)v6;
            v4 = a1->f0x4164_32 - 1;
        }
        a1->f0x4164_32 = v4;
    }
L_b8:
    v8 = (void *)a1 + 0x4160;
    v9 = (struct s_140d7dd50_0 *)sub_144e6e9f0(a1);
    local_11 = 255;
    sub_1400b2530(v9, 0xf5ab5ff4, sub_14399eff0, v8, &local_11);
    sub_140d7dd50(v9, 0xf5ab5ff4); return;
}
