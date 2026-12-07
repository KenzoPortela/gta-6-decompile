#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415f5030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t class_14635aea0__vf19(uint64_t a1, struct s_1415f5030_1 *a2)
{
    return sub_1415f5040(a2->f0x108_64);
}

uint64_t sub_1415f5040(struct s_1415f5040_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1415f5040_32 *v3;
    void *v6;

    v1 = a1->f0x68_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
        v5 = v3->f0x30_32;
        if ((v4 & v5) == v5) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                return sub_1415f50b0(a1, v6 + (uint32_t)v2 * v3->f0x8_32);
            }
        }
    }
    return v2;
}

int32_t sub_1415f50b0(struct s_1415f50b0_0 *a1, struct s_1415f50b0_1 *a2)
{
    struct s_140cf22d0_0 *v1;
    uint8_t v2;
    struct s_1415f50b0_32 *v3;
    uint32_t v4;

    a1->f0x11c8_32 = 0xbf800000;
    a1->f0x11c0_64 = 0x1ffff;
    if (a1->f0x11b8_64 == 0) {
        v1 = (struct s_140cf22d0_0 *)sub_144f97130(32);
        if (v1 != NULL) {
            sub_140cf22d0(v1);
        }
        a1->f0x11b8_64 = (uint64_t)v1;
    }
    v2 = a2->f0x30_8;
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3));
    v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
    a1->f0x11c0_32 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    return v4;
}
