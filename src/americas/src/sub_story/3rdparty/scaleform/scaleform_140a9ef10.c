#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9ef10.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"

void *sub_140a9ef10(uint32_t a1, struct s_140a9ef10_1 *a2, uint16_t a3)
{
    uint64_t v1, v3;
    struct s_140a9ef10_1 *v2;
    void *v4;
    uint32_t v5;

    if (((a3 == 0) | (a1 == 0)) != 0) {
        return NULL;
    }
    v1 = a3;
    v2 = a2;
    do {
        v3 = v1 >> 1;
        v4 = (void *)v2 + (v3 << 4);
        v5 = *(uint32_u *)v4;
        v1 = v5 >= a1 ? v3 : ~v3 + v1;
        v2 = (struct s_140a9ef10_1 *)(v5 < a1 ? (uint64_t)v4 + 16 : (uint64_t)v2);
    } while ((int64_t)v1 > 0);
    if ((uint64_t)v2 != (uint64_t)a2 + ((uint32_t)a3 << 4) && v2->f0x0_32 == a1) {
        return (void *)v2->f0x8_64;
    }
    return NULL;
}
