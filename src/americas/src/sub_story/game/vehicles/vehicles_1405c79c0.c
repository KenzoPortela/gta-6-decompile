#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c79c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/system/system_1451ee110.h"
#include "americas/src/sub_story/game/renderer/renderer_145299ca0.h"

uint64_t sub_1405c79c0(struct s_1405c79c0_0 *a1, struct s_1405c79c0_1 *a2, uint8_t a3, void *a4)
{
    uint64_t v1, v2, v13, v16;
    struct s_1405c79c0_32 *v3;
    float v4;
    struct s_1405c79c0_33 *v5;
    uint32_t v6, v8, v9, v15;
    struct s_1405c79c0_34 *v7;
    void *v10, *v11;
    uint8_t v12;
    struct s_1405c79c0_36 *v14;

    v1 = (uint64_t)a3 << 43;
    v2 = v1 | 0x40002004;
    if (a4 != NULL) {
        if (*(uint8_t *)(a4 + 48) == 2) {
            if ((uint8_t)(*(uint8_t *)(a4 + 250) - 9) <= 2) {
                v2 = (uint8_t)sub_14529a9c0(a1->f0x1a0_32, 17) == 0 ? v1 | 0x40002084 : v2;
            }
        }
    }
    if (a2 == NULL) {
        v2 = ((uint32_t)((uint8_t)sub_14529a9c0(a1->f0x1a0_32, 17) ^ 1) << 7) | v2 | 0x2000;
        return v2;
    }
    if (a2->f0x30_8 != 3) {
        v2 = ((uint32_t)((uint8_t)sub_14529a9c0(a1->f0x1a0_32, 17) ^ 1) << 7) | v2 | 0x2000;
        return v2;
    }
    v3 = (struct s_1405c79c0_32 *)sub_144e63d10(a2->f0x9c_32);
    if (v3 == NULL) {
        v2 = ((uint32_t)((uint8_t)sub_14529a9c0(a1->f0x1a0_32, 17) ^ 1) << 7) | v2 | 0x2000;
        return v2;
    }
    v4 = v3->f0x648_f32;
    if (v4 == -1000000.0f) {
        v2 = ((uint32_t)((uint8_t)sub_14529a9c0(a1->f0x1a0_32, 17) ^ 1) << 7) | v2 | 0x2000;
        return v2;
    }
    if ((v3->f0xb79_8 & 8) != 0) {
        v5 = (struct s_1405c79c0_33 *)sub_1450021b0(v3->f0x688_64);
        if (v5 != NULL) goto L_b11;
    }
    v6 = v3->f0x984_32;
    if (v6 != 0x1ffff) {
        v7 = *(ptr_u *)&g_14abbe8c8;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((~v9 & v7->f0x30_32) != 0) goto L_b20;
        if ((v9 & 0x7fe0000) != (v6 & 0xfffe0000)) goto L_b20;
        v10 = (void *)v7->f0x0_64;
        if (v10 == NULL) goto L_b20;
        v11 = v10 + v8 * v7->f0x8_32;
        v5 = (struct s_1405c79c0_33 *)sub_1451ee110(v3->f0x9a0_64);
        if (v11 != v5) goto L_b20;
    L_b11:
        v12 = v5->f0x30_8;
        if (v12 == 4) {
            v13 = v2 | 0x2000;
            v14 = (struct s_1405c79c0_36 *)sub_144dd11e0(v5->f0x9c_32);
            if (v14 == NULL || (v14->f0x306_8 & 0x10) == 0) {
                return v13;
            }
            v2 = (uint8_t)sub_14529a9c0(a1->f0x1a0_32, 17) == 0 ? v2 | 0x2080 : v13;
            return v2;
        }
        if (v12 == 2) {
            if ((uint8_t)sub_14529a9c0(a1->f0x1a0_32, 17) == 0) {
                return v2 | 0x80;
            }
        }
    }
L_b20:
    v15 = v3->f0x688_32;
    v16 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v15 << 4);
    if (*(uint16_u *)(v16 + 8) == (uint16_t)(v15 >> 16) && *(uint64_u *)v16 != 0) {
        return v2;
    }
    v2 = ((uint32_t)((uint8_t)sub_14529a9c0(a1->f0x1a0_32, 17) ^ 1) << 7) | v2 | 0x2000;
    return v2;
}
