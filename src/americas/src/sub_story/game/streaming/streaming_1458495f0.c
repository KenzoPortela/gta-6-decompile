#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1458495f0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d9c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1458495f0(struct s_1458495f0_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_145849660_0 *v3;
    uint64_t v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1 + 24;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 5);
        do {
            sub_145849660(v3);
            sub_145849660((void *)v3 - 16);
            v3 = (void *)v3 + 40;
            v4 = v4 - 40;
        } while (v4 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_145849660(struct s_145849660_0 *a1)
{
    void *v1;
    uint32_t v2;
    struct s_141b1d9c0_0 *v3;
    uint64_t v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1 + 8;
        v4 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4);
        do {
            sub_141b1d9c0(v3);
            v3 = (void *)v3 + 24;
            v4 = v4 - 24;
        } while (v4 != 0);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}
