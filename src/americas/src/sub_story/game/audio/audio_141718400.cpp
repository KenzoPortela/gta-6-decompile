#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141718400.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/stats/stats_14026af60.h"
#include "americas/src/sub_story/game/stats/stats_14026b040.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b340.h"

uint64_t class_1465e2240::vf5(void *a2, void *a3)
{
    return sub_141718410(this, a2, (uint8_t)((*(uint8_t *)a3 == 1) + 1));
}

uint64_t sub_141718410(struct s_141718410_0 *a1, void *a2, uint8_t a3)
{
    void *v1;
    struct s_141718410_32 *v2;
    uint32_t v3, v4;
    uint64_t v5;
    uint8_t v6;

    v1 = ((char *)((void *)a1)) + 32;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_141718410_32 *)sub_14536b340(a1->f0xc_32, ((void *)(a1->f0x10_64)), a2);
    if (v2 == NULL) {
        return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
    }
    if (a3 == 2) {
        v3 = v2->f0x8_32;
        if ((((v3 & 0xc) == 4) | (((uint8_t)v3 & 1) == 0)) == 0) {
            v2->f0x8_32 = (v3 & 0xffffffac) | 0x12;
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
        }
    } else if (a3 != 1) {
        v4 = v2->f0x8_32;
        if (((uint8_t)v4 & 1) != 0) {
            if (((uint8_t)v4 & 2) != 0) {
                return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
            }
            v2->f0x8_32 = (v4 & 0xffffffbd) | 2;
            v5 = *(uint64_u *)&g_14a9b1b48 + 153;
            v6 = atomic_add8(v5, 1);
            return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
        }
    }
    sub_14026b040(a1, a2);
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(v1)))));
}
