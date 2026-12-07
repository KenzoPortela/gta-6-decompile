#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ef8e50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/physics/physics_142bb5cd0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"

uint64_t sub_142ef8e50(struct s_142ef8e50_0 *a1)
{
    uint32_t v1, v4, v5;
    void *v2, *v6, *v8, *v11;
    struct s_142ef8e50_32 *v3;
    uint64_t v7;
    uint8_t v9, v10, v12, v13, v14, v15, v16;

    v1 = a1->f0x0_32;
    v2 = (void *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (void *)sub_144d9fa40(*(uint32_u *)(v6 + (uint32_t)(uint64_t)v2 * v3->f0x8_32 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    sub_142bb5cd0(v2);
    v7 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v8 = v2 + v7;
    v9 = *(uint8_t *)(v8 + 24);
    if (v9 != 30) {
        v10 = v9;
        v11 = *(ptr_u *)(v2 + ((uint64_t)v10 << 3) + 160);
        if (v11 == NULL) {
            return (uint64_t)a1;
        }
        return sub_144f82240(v11 + 168, ((uint64_t)a1->f0x4_32 << 32) | a1->f0x8_32, a1->f0xc_32, 2);
    }
    v12 = *(uint8_t *)(v8 + 25);
    if (v12 != 30) {
        v10 = v12;
        v11 = *(ptr_u *)(v2 + ((uint64_t)v10 << 3) + 160);
        if (v11 == NULL) {
            return (uint64_t)a1;
        }
        return sub_144f82240(v11 + 168, ((uint64_t)a1->f0x4_32 << 32) | a1->f0x8_32, a1->f0xc_32, 2);
    }
    v13 = *(uint8_t *)(v8 + 26);
    if (v13 != 30) {
        v10 = v13;
    } else {
        v14 = *(uint8_t *)(v8 + 27);
        if (v14 != 30) {
            v10 = v14;
        } else {
            v15 = *(uint8_t *)(v8 + 28);
            if (v15 != 30) {
                v10 = v15;
            } else {
                v16 = *(uint8_t *)(v8 + 29);
                if (v16 == 30) {
                    return (uint64_t)a1;
                }
                v10 = v16;
            }
        }
    }
    v11 = *(ptr_u *)(v2 + ((uint64_t)v10 << 3) + 160);
    if (v11 != NULL) {
        return sub_144f82240(v11 + 168, ((uint64_t)a1->f0x4_32 << 32) | a1->f0x8_32, a1->f0xc_32, 2);
    }
    return (uint64_t)a1;
}
