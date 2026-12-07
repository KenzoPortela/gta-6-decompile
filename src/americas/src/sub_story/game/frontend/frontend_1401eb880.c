#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1401eb880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

void *sub_1401eb880(struct s_1401eb880_0 *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_1401eb880_32 *v2;
    void *v3;
    uint32_t v4, v5;

    v1 = a2;
    if (__builtin_expect(!!(((uint8_t)a2 & 1) != 0), 0)) {
        return (void *)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
    }
    v2 = (struct s_1401eb880_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x1eb0_64;
        if (v3 != NULL) {
            v4 = *(uint32_u *)&g_147c24d40 + 5;
            v5 = *(uint32_u *)(v3 + ((uint64_t)(v4 >> 5) << 2) + 136);
            v1 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)((v5 >> (v4 & 0x1f)) & 1);
            return (void *)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
        }
    }
    return (void *)((v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1));
}
