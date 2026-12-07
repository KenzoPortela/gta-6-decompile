#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145efd280.h"
#include "americas/src/sub_story/game/scene/scene_140198510.h"
#include "americas/src/sub_story/game/scene/scene_143d565d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145efd280(struct s_145efd280_0 *a1, uint32_t a2)
{
    struct s_145efd280_32 *v1, *v3, *v5, *v6;
    uint32_t v2;
    uint64_t v4, v7, v8;
    uint64_t local_48;

    v1 = (struct s_145efd280_32 *)sub_144d9c140(16, (uint64_t)a2 * 1344);
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (struct s_145efd280_32 *)a1->f0x8_64;
        v4 = (uint64_t)v2 * 1344;
        local_48 = (uint64_t)v1;
        v5 = v1;
        v6 = v3;
        v7 = v4;
        do {
            if (v5 != NULL) {
                ((struct class_1465468e0 *)((struct class_1465468e0 *)v5))->ctor_2(v6);
            }
            v5 = ((struct class_1465468e0 *)(((char *)((void *)v5)) + 1344));
            v6 = ((struct class_1465468e0 *)(((char *)((void *)v6)) + 1344));
            v7 = v7 - 1344;
        } while (v7 != 0);
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = ((struct class_1465468e0 *)(((char *)((void *)v3)) + 1344));
            v4 = v4 - 1344;
        } while (v4 != 0);
    }
    v8 = a1->f0x8_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
