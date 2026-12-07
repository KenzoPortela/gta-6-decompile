#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a3ec0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t sub_1416a3ec0(struct s_1416a3ec0_0 *a1, struct class_146187b70 *a2)
{
    uint32_t v1, v2, v4;
    uint64_t v3, v6, v7, v10, v11, v13, v14;
    void *v5, *v8, *v9, *v12;

    v1 = a1->f0x4_32;
    if (v1 == a1->f0x0_32) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, (uint64_t)v2 << 3);
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x8_64;
            v6 = (uint64_t)v4 << 3;
            v7 = 0;
            do {
                v8 = (void *)(v3 + v7);
                if (v8 != NULL) {
                    v9 = v5 + v7;
                    v10 = *(uint64_u *)v9;
                    *(uint64_u *)v9 = 0;
                    *(uint64_u *)v8 = v10;
                }
                v7 = v7 + 8;
            } while (v6 != v7);
            v11 = 0;
            do {
                v12 = *(ptr_u *)(v5 + v11);
                if (v12 != NULL) {
                    VCALL(v12, 0)(v12, 1);
                }
                v11 = v11 + 8;
            } while (v6 != v11);
        }
        v13 = a1->f0x8_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v2;
        v14 = a1->f0x4_32;
    } else {
        v14 = v1;
        v3 = a1->f0x8_64;
    }
    a1->f0x4_32 = v14 + 1;
    if (v3 != 0) {
        v14 = (uint32_t)v14;
        *(ptr_u *)(v3 + (v14 << 3)) = a2;
    }
    return v14;
}
