#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed32c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144e3b430.h"

void sub_145ed32c0(struct s_145ed32c0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2, *v5;
    uint32_t v3, v6, v7;
    uint64_t v4, v8;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = a1->f0x4_32;
    if (v3 != a1->f0x0_32) {
        v4 = v3;
        v5 = (void *)a1->f0x8_64;
    } else {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        v5 = (void *)sub_144d9c140(8, ((uint64_t)v6 << 3) + ((uint64_t)v6 << 5));
        v7 = a1->f0x4_32;
        if (v7 != 0) {
            memcpy(v5, a1->f0x8_64, ((uint64_t)v7 << 3) + ((uint64_t)v7 << 5));
        }
        v8 = a1->f0x8_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        a1->f0x8_64 = (uint64_t)v5;
        a1->f0x0_32 = v6;
        v4 = a1->f0x4_32;
    }
    a1->f0x4_32 = v4 + 1;
    if (v5 != NULL) {
        sub_144e3b980(v5 + (uint64_t)(uint32_t)v4 * 40, a2, *(uint32_u *)a3, *(uint32_u *)a4, *(uint32_u *)v1, *(uint64_u *)v2);
    }
    return;
}
