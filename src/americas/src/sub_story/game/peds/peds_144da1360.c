#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144da1360.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/animation/animation_144da14a0.h"

void sub_144da1360(void *a1, uint32_t a2, uint8_t a3, struct s_144da1360_3 *a4)
{
    void *v1, *v2;
    uint32_t v3, v4, v5, v6, v7, v8;

    v1 = a1 + ((uint64_t)a2 << 7);
    v2 = v1 + 97;
    v3 = (*(uint32_u *)(v1 + 84) & 0xfcffffff) | (((uint32_t)*(uint8_t *)v2 & 1) << 25);
    a4->f0x0_32 = *(uint32_u *)(v1 + 88);
    a4->f0x4_32 = v3;
    v4 = ((uint32_t)*(uint8_t *)(v1 + 100) << 16) | *(uint8_t *)(v1 + 98);
    v5 = (uint32_t)*(uint8_t *)(v1 + 99) << 8;
    if (a3 != 0) {
        v6 = 0x1000000;
    } else {
        v6 = 0;
    }
    v7 = v5 | v6 | v4;
    a4->f0x8_32 = v7;
    v8 = (uint32_t)*(uint8_t *)v2 & 2;
    a4->f0x8_32 = (v8 << 24) | v7;
    a4->f0x8_32 = ((((uint32_t)*(uint8_t *)v2 & 4) | v8) << 24) | v7;
    a4->f0xc_64 = *(uint64_u *)(v1 + 104);
    a4->f0x14_32 = *(uint32_u *)(v1 + 112);
    a4->f0x18_32 = ((uint32_t)*(uint8_t *)v2 >> 3) & 3;
    a4->f0x1c_32 = *(uint32_u *)(v1 + 116);
    a4->f0x20_32 = *(uint32_u *)(v1 + 92);
    a4->f0x24_32 = (uint32_t)sub_144da1480(((void * (*)(FD_ANYARGS))sub_144da14a0)(*(uint64_u *)(v1 + 48), (uint8_t)v8, __noarg));
    a4->f0x28_32 = (uint32_t)sub_144da1480(sub_144da14a0(*(uint64_u *)(v1 + 56)));
    a4->f0x2c_32 = (uint32_t)sub_144da1480(sub_144da14a0(*(uint64_u *)(v1 + 64)));
    return;
}

uint64_t sub_144da1480(struct s_144da1480_0 *a1)
{
    if (a1 == NULL) {
        return *(uint32_u *)&g_148d7aa58;
    }
    return (*(uint64_u *)(a1->f0x28_64 + 24) - *(uint64_u *)&g_14a943aa8) >> 5;
}
