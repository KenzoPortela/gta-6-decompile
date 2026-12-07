#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144059820.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"

void *sub_144059820(int32_t a1)
{
    int16_t v1;
    struct s_144059820_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    int32_t v7;

    v1 = *(uint16_u *)&g_1499a46c8;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499a46c0;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_144059820_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == (uint32_t)a1), 0)) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}
