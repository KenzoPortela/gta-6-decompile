#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1412467f0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/scene/scene_143391ac0.h"

uint64_t sub_1412467f0(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_18[16];

    v1 = sub_141246820(a2);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        *(ptr_u *)local_18 = a1;
        *(uint64_u *)&local_18[8] = v1;
        v1 = sub_143391ac0(local_18);
    }
    return v1;
}

uint64_t sub_141246820(uint32_t a1)
{
    return sub_141246830(a1);
}

uint64_t sub_141246830(uint32_t a1)
{
    int16_t v1;
    struct s_141246830_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_149e2da68;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e2da60;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_141246830_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}
