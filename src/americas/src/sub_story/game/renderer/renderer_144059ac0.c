#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144059ac0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"

void *sub_144059ac0(uint32_t a1, uint32_t a2)
{
    uint16_t v1, v9;
    struct s_144059ac0_32 *v2, *v4;
    uint64_t v3, v5, v11, v13;
    void *v6, *v14;
    uint32_t v7, v15;
    struct s_144059ac0_33 *v8;
    struct s_144059ac0_34 *v10, *v12;

    v1 = *(uint16_u *)&g_1499fb530;
    if (v1 == 0) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_1499fb528;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_144059ac0_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v4->f0x0_32 != a1) {
        return NULL;
    }
    v8 = (struct s_144059ac0_33 *)v4->f0x8_64;
    if (v8 == NULL) {
        return NULL;
    }
    v9 = v8->f0x10_16;
    if (v9 == 0) {
        return NULL;
    }
    v10 = (struct s_144059ac0_34 *)v8->f0x8_64;
    v11 = v9;
    v12 = v10;
    do {
        v13 = v11 >> 1;
        v14 = (void *)v12 + (v13 << 4);
        v15 = *(uint32_u *)v14;
        v11 = v15 >= a2 ? v13 : ~v13 + v11;
        v12 = (struct s_144059ac0_34 *)(v15 < a2 ? (uint64_t)v14 + 16 : (uint64_t)v12);
    } while ((int64_t)v11 > 0);
    if ((uint64_t)v12 != (uint64_t)v10 + ((uint32_t)v9 << 4) && v12->f0x0_32 == a2) {
        return (void *)v12->f0x8_64;
    }
    return NULL;
}
