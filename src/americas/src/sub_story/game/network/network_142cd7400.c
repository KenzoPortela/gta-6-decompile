#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142cd7400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141401460.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/network/network_1452cbad0.h"

void class_14635f450__vf19(uint64_t a1, struct s_142cd7400_1 *a2)
{
    sub_142cd7430(a2->f0x108_64);
    sub_142cd74d0(a2->f0x108_64, 0); return;
}

void sub_142cd7430(struct s_142cd7430_0 *a1)
{
    uint32_t v1, v4, v5;
    struct s_1414029f0_0 *v2;
    struct s_142cd7430_32 *v3;
    struct s_142cd7430_33 *v6;

    a1->f0x12db_8 = a1->f0x12db_8 | 2;
    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1414029f0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_142cd7430_33 *)sub_144f200a0(a1->f0x68_32);
    if (((v6 == NULL) | (v2 == NULL)) == 0) {
        if ((uint8_t)sub_1452cbad0(v6->f0x9c_32) != 0) {
            sub_1414029f0(v2, 141, v6); return;
        }
    }
    return;
}

void sub_142cd74d0(struct s_142cd74d0_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v5;
    struct s_1414029f0_0 *v2;
    struct s_142cd74d0_32 *v3;
    struct s_142cd74d0_33 *v6;

    a1->f0x12d8_64 = ((uint32_t)a2 << 26) | (a1->f0x12d8_64 & 0xfffffffffbffffff);
    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1414029f0_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = (struct s_142cd74d0_33 *)sub_144f200a0(a1->f0x68_32);
    if (((v6 == NULL) | (v2 == NULL)) == 0) {
        if ((uint8_t)sub_1452cbad0(v6->f0x9c_32) != 0) {
            sub_1414029f0(v2, 142, v6); return;
        }
    }
    return;
}

struct class_14635f3a0 *sub_142cd7590(void)
{
    struct class_14635f3a0 *v1;

    v1 = (struct class_14635f3a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(8, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14635f3a0;
    }
    return v1;
}

int8_t class_14635f3a0__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xc4003fbb) {
        v1 = 1;
    } else {
        v1 = (a2 == 0xdf38b9ba) | (a2 == 0xcda8d738);
    }
    return v1;
}

void *class_14635f3a0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc4003fbb;
    return a2;
}

void class_14635f3a0__vf19(uint64_t a1, struct s_142cd75f0_1 *a2)
{
    sub_142cd74d0(a2->f0x108_64, 1); return;
}
