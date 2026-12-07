#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_144a299f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_140500c20.h"
#include "americas/src/sub_story/game/task/ai_140629aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"

int8_t sub_144a299f0(struct s_144a299f0_0 *a1, struct s_144a299f0_1 *a2)
{
    struct s_144a299f0_32 *v1;
    uint64_t v2, v5, v9, v12, v13, v26, v30;
    uint32_t v3, v4, v7, v8, v11, v14, v15, v17, v18, v23, v24, v25, v28, v29;
    void *v6, *v19, *v20, *v27;
    struct s_144a299f0_33 *v10;
    struct s_144a299f0_34 *v16;
    uint8_t v21;
    struct s_144a299f0_35 *v22;

    if (a1->f0x30_8 != 2) {
        return 0;
    }
    if (sub_144f96b80() != (uint64_t)a1) {
        return 0;
    }
    v1 = *(ptr_u *)&g_14abbe7d0;
    v2 = (uint32_t)(((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
    v3 = v2 + ((*(uint32_u *)(v1->f0x28_64 + (v2 << 2)) << 5) & 0xffc00000) + 0x40000;
    v4 = a2->f0x4_32;
    if (v4 != a2->f0x0_32) {
        v5 = v4;
        v6 = (void *)a2->f0x8_64;
    } else {
        v7 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v6 = (void *)sub_144d9c140(4, (uint64_t)v7 << 2);
        v8 = a2->f0x4_32;
        if (v8 != 0) {
            memcpy(v6, a2->f0x8_64, (uint64_t)v8 << 2);
        }
        v9 = a2->f0x8_64;
        if (v9 != 0) {
            sub_144d9c130(v9);
        }
        a2->f0x8_64 = (uint64_t)v6;
        a2->f0x0_32 = v7;
        v5 = a2->f0x4_32;
    }
    a2->f0x4_32 = v5 + 1;
    *(uint32_u *)(v6 + ((uint64_t)(uint32_t)v5 << 2)) = v3;
    v10 = (struct s_144a299f0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144ed2680)(__noarg);
    v11 = v10->f0x144_32;
    v12 = ((uint64_t)v10 & 0xffffffffffffff00) | 1;
    if (v11 == 0) {
        return v12;
    }
    v13 = 0;
    v14 = v11;
    do {
        v15 = *(uint32_u *)(v10->f0x148_64 + (v13 << 2));
        if (v15 == 0x1ffff) goto continue_b25;
        v16 = *(ptr_u *)&g_14abbe8c8;
        v17 = v15 & 0x1ffff;
        v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
        if ((~v18 & v16->f0x30_32) != 0) goto continue_b25;
        if ((v18 & 0x7fe0000) != (v15 & 0xfffe0000)) goto continue_b25;
        v19 = (void *)v16->f0x0_64;
        if (v19 == NULL) goto continue_b25;
        v20 = v19 + v17 * v16->f0x8_32;
        v21 = *(uint8_t *)(v20 + 48);
        v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3));
        v23 = a2->f0x4_32;
        v24 = (uint32_t)(((uint64_t)v20 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
        v25 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v24 << 2));
        if (v23 != a2->f0x0_32) {
            v26 = v23;
            v27 = (void *)a2->f0x8_64;
        } else {
            v28 = (v23 < 2 ? 1 : v23 >> 1) + v23;
            v27 = (void *)sub_144d9c140(4, (uint64_t)v28 << 2);
            v29 = a2->f0x4_32;
            if (v29 != 0) {
                memcpy(v27, a2->f0x8_64, (uint64_t)v29 << 2);
            }
            v30 = a2->f0x8_64;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
            a2->f0x8_64 = (uint64_t)v27;
            a2->f0x0_32 = v28;
            v26 = a2->f0x4_32;
        }
        v12 = (uint32_t)v26;
        a2->f0x4_32 = v26 + 1;
        *(uint32_u *)(v27 + (v12 << 2)) = v24 | (((uint32_t)v21 & 0x1f) << 17) | ((v25 << 5) & 0xffc00000);
        v14 = v10->f0x144_32;
    continue_b25:
        v13 = v13 + 1;
    } while (v13 < v14);
    return (v12 & 0xffffffffffffff00) | 1;
}
