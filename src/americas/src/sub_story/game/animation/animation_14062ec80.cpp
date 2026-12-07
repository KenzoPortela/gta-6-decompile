#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14062ec80.h"

uint64_t sub_14062ec80(struct s_14062ec80_0 *a1)
{
    struct s_14062ec80_32 *v1;
    uint8_t v2;
    uint64_t v3, v4, v5, v6;
    void *v7, *v8;

    v1 = (struct s_14062ec80_32 *)a1->f0x10_64;
    v2 = v1->f0x200_8;
    if (v2 == 0) {
        return (uint64_t)v1;
    }
    v3 = 0;
    do {
        v4 = a1->f0x10_64 + (v3 << 3);
        if ((*(uint8_t *)(v4 + 6) & 3) == 2) {
            v5 = sub_14062ed20(*(uint8_t *)(v4 + 4), *(uint16_u *)v4, (uint32_t)v3, *(uint16_u *)(v4 + 2));
            *(uint64_u *)(a1->f0x18_64 + ((uint64_t)*(uint8_t *)(v4 + 5) << 3)) = v5;
        }
        v3 = v3 + 1;
    } while (v2 != v3);
    v6 = 0;
    do {
        v1 = (struct s_14062ec80_32 *)a1->f0x10_64;
        v7 = ((char *)((void *)v1)) + (v6 << 3);
        if ((*(uint8_t *)(((char *)(v7)) + 6) & 3) == 2) {
            v8 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)*(uint8_t *)(((char *)(v7)) + 5) << 3));
            v1 = (struct s_14062ec80_32 *)VCALL(v8, 1)(v8, a1);
        }
        v6 = v6 + 1;
    } while (v2 != v6);
    return (uint64_t)v1;
}

uint64_t sub_14062ed20(uint64_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    v1 = ((uint64_t)(sub_14062edb0(a1)));
    if (v1 != 0) {
        v2 = *(uint64_u *)v1;
        if (v2 != 0) {
            return ((fn_t)v2)((uint32_t)a1, a2, a3, a4);
        }
    }
    return 0;
}

double class_146675460::vf1()
{
    this->f0x480_64 = 0x3c23d70a3f800000;
    this->f0x488_32 = 0x3d088889;
    return 5.377642808809197e-19;
}

double class_146675520::vf1()
{
    this->f0x420_64 = 0x3c23d70a3f800000;
    this->f0x428_32 = 0x3d088889;
    return 5.377642808809197e-19;
}

void *sub_14062edb0(uint16_t a1)
{
    uint32_t v1, v2, v6;
    uint64_t v3;
    uint16_t v4;
    void *v5;

    v1 = *(uint32_u *)&g_149e45028;
    if (v1 == 0) {
        return NULL;
    }
    v2 = 0;
    for (;;) {
        v3 = (uint32_t)(uint16_t)v2 << 4;
        v4 = a1 - *(uint16_u *)(g_149e4503a + v3);
        if (v4 < *(uint16_u *)(g_149e45038 + v3)) {
            v5 = (void *)(((uint32_t)((uint64_t)v4 * 3) << 3) + *(uint64_u *)(g_149e45030 + v3));
            break;
        }
        v6 = v2 + 1;
        if (v1 <= (uint16_t)v6) {
            v5 = NULL;
            break;
        }
        v2 = v6;
    }
    return v5;
}
