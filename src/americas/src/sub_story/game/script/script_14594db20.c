#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14594db20.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"

void sub_14594db20(struct s_14594db20_0 *a1, void *a2, void *a3)
{
    void *v1, *v3, *v4, *v5, *v6, *v7, *v10, *v12;
    uint64_t v2, v8, v9, v11;

    if (a2 == a3) {
        return;
    }
    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    v3 = v1 + (v2 << 3);
    if (v3 != a3) {
        v4 = a2;
        v5 = a3;
        do {
            v6 = *(ptr_u *)v4;
            v7 = *(ptr_u *)v5;
            if (v6 == v7) goto continue_b6;
            *(uint64_u *)v5 = 0;
            *(ptr_u *)v4 = v7;
            if (v6 != NULL) {
                VCALL(v6, 0)(v6, 1);
            }
        continue_b6:
            v5 = v5 + 8;
            v4 = v4 + 8;
        } while (v5 != v3);
        v1 = (void *)a1->f0x8_64;
        v2 = a1->f0x4_32;
    }
    v8 = (uint64_t)a3 - (uint64_t)a2;
    v9 = (v8 >> 3) & 0xffffffff;
    if (__builtin_expect(!!(v9 == 0), 1)) {
        a1->f0x4_32 = (uint32_t)v2 - (uint32_t)(v8 >> 3);
        return;
    }
    v10 = v1 + (v2 << 3);
    v11 = -(v9 << 3);
    do {
        v12 = *(ptr_u *)(v10 + v11);
        if (v12 != NULL) {
            VCALL(v12, 0)(v12, 1);
        }
        v11 = v11 + 8;
    } while (v11 != 0);
    v2 = a1->f0x4_32;
    a1->f0x4_32 = (uint32_t)v2 - (uint32_t)(v8 >> 3);
    return;
}
