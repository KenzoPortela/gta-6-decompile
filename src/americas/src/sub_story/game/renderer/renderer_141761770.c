#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141761770.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/scene/scene_140734810.h"
#include "americas/src/sub_story/game/streaming/streaming_14495e3f0.h"

int32_t sub_141761770(struct s_141761770_0 *a1)
{
    struct s_141761770_32 *v1;
    uint64_t v2, v3, v4, v5;
    int64_t v6;
    uint64_t local_10;

    v1 = (struct s_141761770_32 *)a1->f0x0_64;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_10 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_10 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_10 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = (struct s_141761770_32 *)a1->f0x0_64;
            v3 = local_10;
        }
    }
    v6 = sub_141761800(v3 + 8, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v6;
    return v6;
}

int32_t sub_141761800(struct s_141761820_0 *a1, uint32_t a2)
{
    uint32_t local_c;

    sub_141761820(a1, &local_c, a2);
    return local_c;
}

void sub_141761820(struct s_141761820_0 *a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    struct s_141761820_32 *v2;
    void *v3, *v5, *v6;
    uint32_t v4;

    v1 = sub_14495e550((void *)a1 + 16, a3);
    if (v1 == 0) {
        v2 = (struct s_141761820_32 *)a1->f0x8_64;
        v3 = (void *)sub_140734810(v2->f0x4_32, v2->f0x8_64, a3);
        if (v3 == NULL) {
            v4 = 0;
            *(uint32_u *)a2 = v4;
            return;
        }
        v5 = *(ptr_u *)v3;
        if (((uint32_t (*)(FD_ANYARGS))VTCALL(v5, 1))(v3, v5, a3)   != 4) {
            v4 = 0;
            *(uint32_u *)a2 = v4;
            return;
        }
        v6 = v3 + 16;
    } else {
        v6 = (void *)(v1 + 8);
    }
    v4 = *(uint32_u *)v6;
    *(uint32_u *)a2 = v4;
    return;
}
