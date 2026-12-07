#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143467f90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e30.h"
#include "americas/src/sub_story/game/physics/physics_1413be4e0.h"

void sub_143467f90(struct class_14640b970 *a1, void *a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_143467f90_32 *v3;
    void *v6;

    *(uint32_u *)a2 = 0xe9cb5de5;
    v1 = a1->f0x220_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        if (*(uint8_t *)(v6 + (uint32_t)v2 * v3->f0x8_32 + 48) == 3) {
            if (*(uint32_u *)sub_1413bea50(a1) == 0x77e2ab45) {
                *(uint32_u *)a2 = 0;
            }
        }
    }
    return;
}
