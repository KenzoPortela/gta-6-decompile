#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14438ea50.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14438ea50(struct s_14438ea50_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v6, *v7, *v11;
    uint32_t v2, v10;
    uint64_t v4, v5, v8;
    struct s_14438ea50_32 *v9;

    if (a2 < 2) {
        v1 = (void *)a1 + 16;
    } else {
        v1 = (void *)sub_144d9c140(8, (uint64_t)a2 << 3);
    }
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x8_64;
        v4 = (uint64_t)v2 << 3;
        v5 = 0;
        do {
            v6 = v1 + v5;
            if (v6 != NULL) {
                v7 = v3 + v5;
                *(uint64_u *)v6 = *(uint64_u *)v7;
                *(uint64_u *)v7 = 0;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v3 + v8);
            if (v9 == NULL) goto continue_b12;
            v10 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v9, 0)(v9, 1);
            }
        continue_b12:
            v8 = v8 + 8;
        } while (v4 != v8);
    }
    v11 = (void *)a1->f0x8_64;
    if (((v11 == NULL) | ((uint64_t)a1 + 16 == (uint64_t)v11)) == 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = (uint64_t)v1;
    a1->f0x0_32 = a2;
    return;
}
