#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140830540.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_140432390.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144edc100.h"
#include "americas/src/sub_story/game/text/text_145ddfa70.h"

int32_t sub_140830540(struct s_140830540_0 *a1)
{
    return sub_140830560(a1->f0x0_64, a1->f0x8_64, a1->f0x10_64, a1->f0x18_64);
}

int32_t sub_140830560(struct s_140830560_0 *a1, void *a2, struct s_140830560_2 *a3, struct s_140004b40_0 *a4)
{
    int32_t v1, v2, v4, v5, v13, v15, v16, v27;
    uint64_t v3, v7, v14, v18, v25;
    struct s_140830560_33 *v6;
    uint16_t v8, v9, v19, v20;
    void *v10, *v11, *v21, *v22, *v26;
    uint32_t v12, v23, v24;
    struct s_140830560_32 *v17;

    v1 = a1->f0x8_16;
    v2 = atomic_add32((uint64_t)a2, 16);
    if (v2 >= v1) {
        return v2;
    }
    if (a3 == NULL) {
        v3 = (uint32_t)v2;
        for (;;) {
            v4 = v3 + 16;
            v5 = v4 >= v1 ? v1 : v4;
            if ((uint16_t)v5 <= (uint16_t)v3) goto continue_b19;
            v6 = *(ptr_u *)&g_14abbe2e8;
            v7 = (uint16_t)v3;
            v8 = v5 - (uint32_t)v3;
            do {
                v9 = *(uint16_u *)(a1->f0x0_64 + (v7 << 1));
                v10 = (void *)((~*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v9 << 2)) & v6->f0x30_32) != 0 ? 0 : v9 * v6->f0x8_32 + v6->f0x0_64);
                v11 = v10 + 232;
                v12 = *(uint32_u *)v11;
                sub_144edc100(v10);
                if (((v12 ^ *(uint32_u *)v11) >> 8) & 1) {
                    sub_140432390(*(uint64_u *)&g_14a9b3db0, v10);
                }
                v7 = v7 + 1;
                v8 = v8 - 1;
            } while (v8 != 0);
        continue_b19:
            v13 = atomic_add32((uint64_t)a2, 16);
            if (v13 >= v1) {
                return v13;
            }
            v3 = (uint32_t)v13;
        }
    }
    v14 = (uint32_t)v2;
    do {
        v15 = v14 + 16;
        v16 = v15 >= v1 ? v1 : v15;
        if ((uint16_t)v16 <= (uint16_t)v14) goto continue_b11;
        v17 = *(ptr_u *)&g_14abbe2e8;
        v18 = (uint16_t)v14;
        v19 = v16 - (uint32_t)v14;
        do {
            v20 = *(uint16_u *)(a1->f0x0_64 + (v18 << 1));
            v21 = (void *)((~*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v20 << 2)) & v17->f0x30_32) != 0 ? 0 : v20 * v17->f0x8_32 + v17->f0x0_64);
            v22 = v21 + 232;
            v23 = *(uint32_u *)v22;
            sub_144edc100(v21);
            if (!(((v23 ^ *(uint32_u *)v22) >> 8) & 1)) goto continue_b8;
            sub_140004b40(a4);
            v24 = a3->f0x4_32;
            if (v24 == a3->f0x0_32) {
                sub_145ddfa70(a3, (v24 < 2 ? 1 : v24 >> 1) + v24);
                v25 = a3->f0x4_32;
            } else {
                v25 = v24;
            }
            v26 = (void *)a3->f0x8_64;
            a3->f0x4_32 = v25 + 1;
            *(ptr_u *)(v26 + ((uint64_t)(uint32_t)v25 << 3)) = v21;
            ((void * (*)(FD_ANYARGS))sub_144d9dab0)(a4, __noarg);
        continue_b8:
            v18 = v18 + 1;
            v19 = v19 - 1;
        } while (v19 != 0);
    continue_b11:
        v27 = atomic_add32((uint64_t)a2, 16);
        v14 = (uint32_t)v27;
    } while (v27 < v1);
    return v27;
}
