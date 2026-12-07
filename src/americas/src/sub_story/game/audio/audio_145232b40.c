#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145232b40.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a55c0.h"
#include "americas/src/sub_story/game/scene/scene_14100d400.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_145213f70.h"

uint64_t sub_145232b40(uint32_t a1, void *a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_145232b40_32 *v3;

    v1 = a1 & 0xfffff;
    if (__builtin_expect(!!(v1 != 0xfffff), 0)) {
        v2 = sub_145213f70(a1);
        if ((uint32_t)v2 <= 9) {
            v3 = (struct s_145232b40_32 *)sub_144ddb100((uint32_t)v2);
            v4 = a1 >> 24;
            if (v4 < v3->f0x60_16) {
                return sub_145232bb0(v3->f0x58_64, v4, v1, a2);
            }
        }
    }
    *(uint32_u *)a2 = 0;
    return 0;
}

uint64_t sub_145232bb0(void *a1, uint32_t a2, uint32_t a3, void *a4)
{
    void *v1;

    v1 = a1 + (uint64_t)a2 * 248;
    if (*(uint8_t *)(v1 + 241) == 1) {
        if (*(uint32_u *)(v1 + 116) > a3) {
            return sub_145232bf0(v1 + 104, a3, a4);
        }
    }
    *(uint32_u *)a4 = 0;
    return 0;
}

uint64_t sub_145232bf0(struct s_145232bf0_0 *a1, uint64_t a2, void *a3)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    if (__builtin_expect(!!(a1->f0xc_32 <= (uint32_t)a2), 0)) {
        v1 = 0;
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x10_64;
        v1 = *(uint32_u *)(v3 + ((uint64_t)(uint32_t)a2 << 3) + 4);
        v2 = ((uint64_t)*(uint32_u *)(v3 + ((uint64_t)(uint32_t)(a2 << 1) << 2)) << 2) + a1->f0x18_64;
    }
    *(uint32_u *)a3 = v1;
    return v2;
}
