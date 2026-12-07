#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141176f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_140734810.h"
#include "americas/src/sub_story/game/streaming/streaming_14495e810.h"

int32_t sub_141176f30(struct s_141176f30_0 *a1)
{
    struct s_141176f30_32 *v1;
    uint64_t v2, v3, v4, v5, v6;
    uint64_t local_10;

    v1 = (struct s_141176f30_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (__builtin_expect(!!(((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1), 0)) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v3 = local_10;
            v1 = (struct s_141176f30_32 *)a1->f0x0_64;
        }
    }
    v6 = sub_141176fc0(v3 + 8, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (uint32_t)v6;
    return v6;
}

int32_t sub_141176fc0(struct s_141176fd0_0 *a1, uint32_t a2)
{
    return sub_141176fd0(a1, a2);
}

int32_t sub_141176fd0(struct s_141176fd0_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_141176fd0_32 *v2;
    void *v3, *v4, *v5;

    v1 = sub_141177040((void *)a1 + 16, a2);
    if (v1 == 0) {
        v2 = (struct s_141176fd0_32 *)a1->f0x8_64;
        v3 = (void *)sub_140734810(v2->f0x4_32, v2->f0x8_64, a2);
        if (v3 == NULL) {
            return 0;
        }
        v4 = *(ptr_u *)v3;
        if (((uint32_t (*)(FD_ANYARGS))VTCALL(v4, 1))(v3, v4, a2)   != 2) {
            return 0;
        }
        v5 = v3 + 16;
    } else {
        v5 = (void *)(v1 + 8);
    }
    return *(uint32_u *)v5;
}

void *sub_141177040(struct s_141177040_0 *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2;
    struct s_141177040_32 *v3;

    if (a1->f0x4_32 == 0) {
        v1 = NULL;
    } else {
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 8);
            v1 = (void *)sub_14495e810(v3->f0x8_64, v3->f0x10_16, a2);
            if (v1 != NULL) break;
            v2 = v2 + 1;
            if (v2 >= a1->f0x4_32) {
                return NULL;
            }
        }
    }
    return v1;
}
