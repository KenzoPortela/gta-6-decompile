#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141559e50.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/control/control_1402bf7b0.h"
#include "americas/src/sub_story/game/control/control_1402bf8d0.h"
#include "americas/src/sub_story/game/network/network_140d04670.h"
#include "americas/src/sub_story/game/control/control_140d047a0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

void sub_141559e50(struct s_141559e50_0 *a1)
{
    sub_141559e60(*(uint64_u *)(a1->f0x18_64 + 160)); return;
}

void sub_141559e60(struct s_141559ec0_0 *a1)
{
    sub_141559ec0(a1); return;
}

void sub_141559e70(struct s_141559e70_0 *a1)
{
    void *v1;

    sub_141559eb0(*(uint64_u *)(a1->f0x18_64 + 160), a1->f0x10_64);
    v1 = (void *)a1->f0x60_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        VCALL(v1, 2)(v1); return;
    }
    return;
}

void sub_141559eb0(struct s_141559f90_0 *a1, struct s_141559f90_1 *a2)
{
    sub_141559f90(a1, a2); return;
}

void sub_141559ec0(struct s_141559ec0_0 *a1)
{
    struct s_141559ec0_32 *v1;
    struct s_141559ec0_34 *v2, *v5;
    uint32_t v3, v4;
    struct s_141559ec0_35 *v6;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_141559ec0_32 *)a1->f0x40_64;
    v2 = *(ptr_u *)(v1->f0x300_64 + 728);
    local_28 = (uint64_t)v2;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 + 1;
    if ((uint8_t)sub_1402bf7b0(a1->f0x48_64, v2, 0) == 0 || a1->f0x88_64 == 0) {
        v4 = v3;
        v5 = v2;
    } else {
        sub_140d047a0(v1, &local_30, &local_28, 0);
        v6 = (struct s_141559ec0_35 *)local_30;
        if (v6->f0x50_64 != (uint64_t)a1) {
            a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
            sub_140d05770((void *)v6 + 80);
            v6->f0x50_64 = (uint64_t)a1;
        }
        sub_140d05cf0(a1, v6, 0);
        sub_140d055a0(&local_30);
        v4 = v2->f0x18_32 - 1;
        v5 = (struct s_141559ec0_34 *)__clobbered_rdx;
    }
    v2->f0x18_32 = v4;
    if (__builtin_expect(!!(v4 == 0), 0)) {
        sub_140d0a190(v2, v5); return;
    }
    return;
}

void sub_141559f90(struct s_141559f90_0 *a1, struct s_141559f90_1 *a2)
{
    struct s_141559f90_34 *v1, *v7;
    void *v2, *v3;
    struct s_141559f90_35 *v4, *v5;
    struct s_141559f90_36 *v6;
    uint32_t v8;
    uint64_t local_30;
    uint64_t local_28;

    v1 = *(ptr_u *)(*(uint64_u *)(a1->f0x40_64 + 768) + 776);
    local_28 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    if (a2 != NULL) {
        v2 = (void *)a2 + ((uint64_t)a2->f0x6d_8 << 2);
        VCALL(v2, 14)(v2, 1);
        v3 = (void *)a2 + ((uint64_t)a2->f0x6d_8 << 2);
        v4 = *(ptr_u *)(v3 + 16);
        if (v4 == NULL) {
            v4 = *(ptr_u *)(v3 + 8);
        }
        v5 = (struct s_141559f90_35 *)(((uint8_t)(uint64_t)v4 & 1) == 0 ? (uint64_t)v4 : (uint64_t)v4 - 1);
        if (a1->f0x88_64 != (uint64_t)v5) {
            if (v5 != NULL) {
                v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
            }
            sub_140ea94a0((void *)a1 + 136);
            a1->f0x88_64 = (uint64_t)v5;
        }
    }
    if ((uint8_t)sub_1402bf7b0(a1->f0x48_64, v1, 0) != 0) {
        sub_140d047a0(a1->f0x40_64, &local_30, &local_28, 0);
        v6 = (struct s_141559f90_36 *)local_30;
        if (v6->f0x50_64 != (uint64_t)a1) {
            a1->f0x8_32 = (a1->f0x8_32 + 1) & 0x8fffffff;
            sub_140d05770((void *)v6 + 80);
            v6->f0x50_64 = (uint64_t)a1;
        }
        sub_140d05cf0(a1, v6, 0);
        sub_140d055a0(&local_30);
        v7 = (struct s_141559f90_34 *)__clobbered_rdx;
    } else {
        v7 = v1;
    }
    v8 = v1->f0x18_32;
    v1->f0x18_32 = v8 - 1;
    if (v8 == 1) {
        sub_140d0a190(v1, v7); return;
    }
    return;
}
