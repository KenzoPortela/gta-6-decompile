#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a45e80.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/frontend/frontend_142a45e50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142a45e80(uint64_t a1, struct s_142a45ed0_0 *a2)
{
    sub_142a45ed0(a2); return;
}

uint64_t sub_142a45e90(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469781d8 : 0;
}

uint64_t sub_142a45eb0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469781d4 : 0;
}

void sub_142a45ed0(struct s_142a45ed0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4;

    v1 = a1->f0x38_32;
    if (v1 == 0) {
        return;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)((void *)a1)) + v3 + 24);
        if (v4 != NULL) {
            VCALL(v4, 0)(v4, 1);
        }
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}

uint64_t sub_142a45f10(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14631a740 *)((struct class_14631a740 *)((uint64_t)a1 - 16)))->vf0(a2)));
}

void sub_142a45f20(struct s_142a45f20_0 *a1, uint64_t a2)
{
    struct s_142a45f20_32 *v1, *v2;
    void *v3;
    uint64_t v4, v5;
    uint32_t local_48;
    uint32_t local_44;

    if (a1->f0x28_32 == 0) {
        return;
    }
    v1 = ((struct s_1400535c0_34 *)(((char *)((void *)a1)) + 8));
    v2 = v1;
    do {
        v3 = (void *)v2->f0x0_64;
        if (v3 == NULL) {
            v4 = 0;
        } else {
            local_48 = 0x32c18355;
            v4 = VCALL(v3, 1)(v3, &local_48);
        }
        local_44 = 0xcbf1c808;
        v5 = VCALL(v3, 1)(v3, &local_44);
        if ((v4 | v5) == 0) {
            sub_142a46040(((struct s_14003aff0_32 *)(v1)), v2);
        } else {
            if (v5 != 0) {
                VCALL(v5, 1)(v5, a2);
            }
            v2 = ((struct s_1400535c0_34 *)(((char *)((void *)v2)) + 8));
        }
    } while ((uint64_t)v2 != (uint64_t)v1 + ((int64_t)(int32_t)a1->f0x28_32 << 3));
    return;
}

void sub_142a45fe0(struct s_142a45fe0_0 *a1)
{
    int32_t v1;
    uint64_t v2, v3;
    void *v4, *v5;
    uint32_t local_24;

    v1 = a1->f0x28_32;
    if (v1 == 0) {
        return;
    }
    v2 = (int64_t)v1 << 3;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(((char *)((void *)a1)) + v3 + 8);
        local_24 = 0xcbf1c808;
        v5 = (void *)VCALL(v4, 1)(v4, &local_24);
        if (v5 != NULL) {
            VCALL(v5, 2)(v5);
        }
        v3 = v3 + 8;
    } while (v2 != v3);
    return;
}

void sub_142a46040(struct s_142a46050_0 *a1, void *a2)
{
    sub_142a46050(a1, a2, ((char *)(a2)) + 8); return;
}

void sub_142a46050(struct s_142a46050_0 *a1, void *a2, void *a3)
{
    int32_t v1;
    void *v2, *v3, *v4, *v5;

    if (a2 == a3) {
        return;
    }
    v1 = a1->f0x20_32;
    v2 = ((char *)((void *)a1)) + ((int64_t)v1 << 3);
    v3 = a3;
    v4 = a2;
    while (v3 != v2) {
        v5 = ((char *)(v3)) + 8;
        *(uint64_u *)v4 = *(uint64_u *)v3;
        v3 = v5;
        v4 = ((char *)(v4)) + 8;
    }
    a1->f0x20_32 = v1 - (uint32_t)(((uint64_t)a3 - (uint64_t)a2) >> 3);
    return;
}

struct class_14631a740 *class_14631a740::vf0(uint32_t a2)
{
    sub_142a45ed0(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 72);
    }
    return this;
}

uint64_t sub_142a460c0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14631a740 *)((struct class_14631a740 *)((uint64_t)a1 - 8)))->vf0(a2)));
}
