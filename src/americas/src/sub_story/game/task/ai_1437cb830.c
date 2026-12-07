#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1437cb830.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"

void *sub_1437cb830(struct s_1437cb830_0 *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v3;
    struct s_1437cb830_0 *v2;
    void *v4, *v6;
    uint32_t v5;

    if (a3 == 0) {
        return NULL;
    }
    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = a1;
    do {
        v3 = v1 >> 1;
        v4 = (void *)v2 + (v3 << 4);
        v5 = *(uint32_u *)v4;
        v1 = v5 >= a3 ? v3 : ~v3 + v1;
        v2 = (struct s_1437cb830_0 *)(v5 < a3 ? (uint64_t)v4 + 16 : (uint64_t)v2);
    } while ((int64_t)v1 > 0);
    if ((uint64_t)v2 != (uint64_t)a1 + ((uint32_t)a2 << 4) && v2->f0x0_32 == a3) {
        v6 = (void *)v2->f0x8_64;
        if (__builtin_expect(!!(v6 != NULL), 0)) {
            return v6;
        }
    }
    return NULL;
}
