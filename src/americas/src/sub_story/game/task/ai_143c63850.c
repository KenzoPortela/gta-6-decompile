#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143c63850.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"

void *sub_143c63850(struct s_143c63850_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_143c63850_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == NULL) {
        return NULL;
    }
    v1 = a1->f0x10_16;
    if (v1 == 0) {
        return NULL;
    }
    v2 = (struct s_143c63850_32 *)a1->f0x8_64;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_143c63850_32 *)(v7 < a2 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a2) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}
