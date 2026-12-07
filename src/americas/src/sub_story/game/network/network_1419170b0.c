#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419170b0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1419170b0(struct s_1419170b0_0 *a1, uint32_t a2)
{
    uint64_t v1, v4, v6, v8;
    uint32_t v2;
    void *v3, *v5, *v7;

    v1 = sub_144d9c140(8, (uint64_t)a2 * 656);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 656;
        v5 = v3 + 8;
        v6 = 0;
        do {
            v7 = (void *)(v1 + v6);
            if (v7 != NULL) {
                *(ptr_u *)v7 = (void *)&g_146558a20;
                memcpy(v7 + 8, v5 + v6, 644);
            }
            v6 = v6 + 656;
        } while (v4 != v6);
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = v3 + 656;
            v4 = v4 - 656;
        } while (v4 != 0);
    }
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_32 = a2;
    return;
}
