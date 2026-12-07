#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141ac00d0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141ac00d0(struct s_141ac00d0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v5;
    uint64_t v3, v6, v7, v9;
    void *v4, *v8;

    v1 = a1->f0x4_32;
    if (v1 >= a2) {
        a1->f0x4_32 = a2;
        return;
    }
    if (a1->f0x0_32 >= a2) {
        v2 = v1;
        v3 = a2;
        v4 = (void *)a1->f0x8_64;
    } else {
        v3 = a2;
        v4 = (void *)sub_144d9c140(4, v3 << 3);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            memcpy(v4, a1->f0x8_64, (uint64_t)v5 << 3);
        }
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = (uint64_t)v4;
        a1->f0x0_32 = a2;
        v2 = a1->f0x4_32;
    }
    if (v2 == a2) {
        a1->f0x4_32 = a2;
        return;
    }
    v7 = (uint64_t)v2 << 3;
    v8 = v4 + v7;
    v9 = (v3 << 3) - v7;
    do {
        if (v8 != NULL) {
            *(uint64_u *)v8 = 0xbf800000bf800000;
        }
        v8 = v8 + 8;
        v9 = v9 - 8;
    } while (v9 != 0);
    a1->f0x4_32 = a2;
    return;
}
