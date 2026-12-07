#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142aea7f0.h"
#include "americas/src/sub_story/game/scene/scene_142779fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142aea7f0(uint64_t a1, struct s_142aea7f0_1 *a2)
{
    uint64_t v1, v4, v5, v8;
    void *v2, *v6, *v7;
    uint32_t v3;

    a2->f0x14_32 = 0;
    v1 = a2->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x10_32 = 0;
    a2->f0x18_64 = 0;
    v2 = (void *)a2->f0x8_64;
    v3 = a2->f0x4_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 40;
        v5 = 0;
        do {
            v6 = v2 + v5;
            *(uint32_u *)(v6 + 20) = 0;
            v7 = v6 + 24;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 16) = 0;
            *(uint64_u *)v7 = 0;
            v5 = v5 + 40;
        } while (v4 != v5);
        v2 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(v2);
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}
