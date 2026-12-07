#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce5350.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/scene/scene_1409510a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141ce5350(struct s_141ce5350_0 *a1, uint8_t a2)
{
    uint64_t v1, v7;
    struct s_141ce5350_33 *v2;
    void *v3, *v4, *v5, *v6, *v9, *v10;
    struct s_141ce5350_32 *v8;

    sub_140004b40(&g_1498fa0b8);
    if (a2 != 1) {
        v1 = atomic_cas64((uint64_t)&a1->f0x20_64, 0, (uint64_t)&g_1498fa0e8);
        if (-v1 != 0) {
            sub_144d9dab0(&g_1498fa0b8); return;
        }
        v2 = *(ptr_u *)&g_1498fa0f0;
        if (v2 != NULL) {
            v2->f0x10_64 = (uint64_t)a1;
            a1->f0x18_64 = *(uint64_u *)&g_1498fa0f0;
            *(ptr_u *)&g_1498fa0f0 = a1;
            if (*(uint64_u *)&g_1498fa0e8 != 0) {
                v3 = (void *)&g_1498fa0f8;
                *(uint64_u *)v3 = *(uint64_u *)v3 + 1;
                sub_144d9dab0(&g_1498fa0b8); return;
            }
            v4 = (void *)&g_1498fa0e8;
            v3 = (void *)&g_1498fa0f8;
            *(ptr_u *)v4 = a1;
            *(uint64_u *)v3 = *(uint64_u *)v3 + 1;
            sub_144d9dab0(&g_1498fa0b8); return;
        }
        v5 = (void *)&g_1498fa0f0;
        v6 = (void *)&g_1498fa0e8;
        v3 = (void *)&g_1498fa0f8;
        *(ptr_u *)v5 = a1;
    } else {
        v7 = atomic_cas64((uint64_t)&a1->f0x20_64, 0, (uint64_t)&g_1498fa108);
        if (-v7 != 0) {
            sub_144d9dab0(&g_1498fa0b8); return;
        }
        v8 = *(ptr_u *)&g_1498fa110;
        if (v8 == NULL) {
            v9 = (void *)&g_1498fa110;
            v10 = (void *)&g_1498fa108;
            v3 = (void *)&g_1498fa118;
            *(ptr_u *)v9 = a1;
            *(ptr_u *)v10 = a1;
            *(uint64_u *)v3 = *(uint64_u *)v3 + 1;
            sub_144d9dab0(&g_1498fa0b8); return;
        }
        v8->f0x10_64 = (uint64_t)a1;
        a1->f0x18_64 = *(uint64_u *)&g_1498fa110;
        *(ptr_u *)&g_1498fa110 = a1;
        if (*(uint64_u *)&g_1498fa108 != 0) {
            v3 = (void *)&g_1498fa118;
            *(uint64_u *)v3 = *(uint64_u *)v3 + 1;
            sub_144d9dab0(&g_1498fa0b8); return;
        }
        v6 = (void *)&g_1498fa108;
        v3 = (void *)&g_1498fa118;
    }
    *(ptr_u *)v6 = a1;
    *(uint64_u *)v3 = *(uint64_u *)v3 + 1;
    sub_144d9dab0(&g_1498fa0b8); return;
}
