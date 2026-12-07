#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b80810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/task/ai_1401557b0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"

uint64_t sub_145b80810(uint32_t a1)
{
    uint32_t v1, v3, v4;
    struct s_145b80810_32 *v2;
    void *v5, *v7;
    uint64_t v6;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return v1;
    }
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
    if (v2 == NULL) {
        return v1;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return v1;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return v1;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        v6 = v1;
    } else {
        v6 = v1 * v2->f0x8_32;
        v7 = v5 + v6;
        if (*(uint8_t *)(v7 + 48) == 4) {
            v6 = sub_1401b01d0(*(uint32_u *)(v7 + 156));
            if (v6 != 0) {
                return sub_145b808a0(v6);
            }
        }
    }
    return v6;
}

int32_t sub_145b808a0(uint64_t a1)
{
    return sub_145b808c0(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 504), a1);
}

int32_t sub_145b808c0(struct s_140054d50_0 *a1, uint64_t a2)
{
    struct s_145b808c0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_1499aaf80;
    v2 = v1->f0x8_32;
    v3 = (a2 - v1->f0x0_64) / v2;
    return sub_144e7c6d0(a1, v3, v2);
}
