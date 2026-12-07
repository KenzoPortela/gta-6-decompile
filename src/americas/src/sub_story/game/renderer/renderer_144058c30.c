#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144058c30.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"

void *sub_144058c30(struct s_144058c30_0 *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v4, v7, v8;
    struct s_144058c30_0 *v3;
    void *v5, *v9;
    uint32_t v6, v10;

    if (a2 == 0) {
        return NULL;
    }
    v1 = a2;
    v2 = v1;
    v3 = a1;
    do {
        v4 = v2 >> 1;
        v5 = (void *)v3 + (v4 << 4);
        v6 = *(uint32_u *)v5;
        v2 = v6 >= a3 ? v4 : ~v4 + v2;
        v3 = (struct s_144058c30_0 *)(v6 < a3 ? (uint64_t)v5 + 16 : (uint64_t)v3);
    } while ((int64_t)v2 > 0);
    v7 = ((uint32_t)a2 << 4) + (uint64_t)a1;
    if ((uint64_t)v3 == v7 || v3->f0x0_32 != a3) {
        do {
            v8 = v1 >> 1;
            v9 = (void *)a1 + (v8 << 4);
            v10 = *(uint32_u *)v9;
            v1 = v10 > 0xe4df46d4 ? v8 : ~v8 + v1;
            a1 = (struct s_144058c30_0 *)(v10 < 0xe4df46d5 ? (uint64_t)v9 + 16 : (uint64_t)a1);
        } while ((int64_t)v1 > 0);
        if ((uint64_t)a1 == v7 || a1->f0x0_32 != 0xe4df46d5) {
            return NULL;
        }
        v3 = a1;
    }
    return (void *)v3->f0x8_64;
}
