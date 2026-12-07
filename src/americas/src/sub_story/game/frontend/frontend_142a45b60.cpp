#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a45b60.h"
#include "americas/src/sub_story/game/frontend/frontend_142a45b30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142a45b60(uint64_t a1, struct s_142a45b70_0 *a2)
{
    sub_142a45b70(a2); return;
}

void sub_142a45b70(struct s_142a45b70_0 *a1)
{
    void *v1, *v2, *v3;

    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    v2 = (void *)a1->f0x18_64;
    if (v2 != NULL) {
        VCALL(v2, 0)(v2, 1);
    }
    v3 = (void *)a1->f0x20_64;
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 0)(v3, 1); return;
}

uint64_t sub_142a45bd0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14631a7b0 *)((struct class_14631a7b0 *)((uint64_t)a1 - 8)))->vf0(a2)));
}

void sub_142a45be0(struct s_142a45be0_0 *a1, uint64_t a2)
{
    void *v1, *v2, *v3;

    a1->f0x20_64 = a2;
    v1 = (void *)a1->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 5)(v1);
    }
    v2 = (void *)a1->f0x10_64;
    if (v2 != NULL) {
        sub_142a45cb0(v2, a2);
    }
    v3 = (void *)a1->f0x18_64;
    if (v3 == NULL) {
        return;
    }
    sub_142a45cb0(v3, a2); return;
}

void sub_142a45c30(struct s_142a45c30_0 *a1)
{
    void *v1, *v2, *v3;

    a1->f0x20_64 = 0;
    v1 = (void *)a1->f0x10_64;
    if (v1 != NULL) {
        sub_142a45c80(v1);
    }
    v2 = (void *)a1->f0x18_64;
    if (v2 != NULL) {
        sub_142a45c80(v2);
    }
    v3 = (void *)a1->f0x8_64;
    if (v3 == NULL) {
        return;
    }
    VCALL(v3, 6)(v3); return;
}

void sub_142a45c80(void *a1)
{
    void *v1;
    uint32_t local_4;

    local_4 = 0xcbf1c808;
    v1 = (void *)VCALL(a1, 1)(a1, &local_4);
    if (v1 != NULL) {
        VCALL(v1, 2)(v1);
    }
    return;
}

uint64_t sub_142a45cb0(void *a1, uint64_t a2)
{
    void *v1;
    uint32_t local_c;

    local_c = 0xcbf1c808;
    v1 = (void *)VCALL(a1, 1)(a1, &local_c);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        v1 = (void *)VCALL(v1, 1)(v1, a2);
    }
    return (uint64_t)v1;
}

struct class_14631a7b0 *class_14631a7b0::vf0(uint32_t a2)
{
    sub_142a45b70(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}
