#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141364520.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"

uint64_t sub_141364520(uint32_t a1)
{
    return sub_1413645c0(a1);
}

uint64_t sub_141364530(void *a1, uint16_t a2, uint32_t a3)
{
    if (__builtin_expect(!!((int32_t)a3 < 0 || a2 <= a3), 0)) {
        return 0;
    }
    return sub_141364550(*(uint32_u *)(a1 + ((uint64_t)a3 << 2)));
}

uint64_t sub_141364550(uint32_t a1)
{
    int16_t v1;
    struct s_141364550_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_149e2d708;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e2d700;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_141364550_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}

uint64_t sub_1413645c0(uint32_t a1)
{
    int16_t v1;
    struct s_1413645c0_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    if (a1 == 0) {
        return 0;
    }
    v1 = *(uint16_u *)&g_149e2d6f0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_149e2d6e8;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_1413645c0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1) {
        return v4->f0x8_64;
    }
    return 0;
}
