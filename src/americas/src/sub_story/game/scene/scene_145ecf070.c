#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145ecf070.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb5c70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145ecf070(struct s_145ecf070_0 *a1)
{
    void *v1, *v4, *v5, *v8;
    uint32_t v2, v6;
    uint64_t v3, v7;

    a1->f0x0_32 = 0;
    v1 = (void *)a1->f0x10_64;
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 56;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = v1 + 56;
            v3 = v3 - 56;
        } while (v3 != 0);
        v1 = (void *)a1->f0x10_64;
    }
    v4 = (void *)a1 + 24;
    a1->f0xc_32 = 0;
    if (v4 != v1 && v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x10_64 = (uint64_t)v4;
    a1->f0x8_32 = 4;
    v5 = (void *)a1->f0x100_64;
    v6 = a1->f0xfc_32;
    if (v6 != 0) {
        v7 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
        do {
            VCALL(v5, 0)(v5, 0);
            v5 = v5 + 24;
            v7 = v7 - 24;
        } while (v7 != 0);
        v5 = (void *)a1->f0x100_64;
    }
    v8 = (void *)a1 + 264;
    a1->f0xfc_32 = 0;
    if (v8 != v5 && v5 != NULL) {
        sub_144d9c130(v5);
    }
    a1->f0x100_64 = (uint64_t)v8;
    a1->f0xf8_32 = 4;
    return;
}
