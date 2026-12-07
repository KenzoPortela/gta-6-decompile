#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1417450f0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

void sub_1417450f0(uint64_t a1, struct s_1417450f0_1 *a2, struct s_1417450f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_1417450f0_32 *v1;
    struct s_1417450f0_33 *v2;
    struct s_1417450f0_34 *v3;
    void *v4, *v5;
    uint32_t v6;
    struct s_1417450f0_36 *v7;
    struct s_140ea9f40_0 *v8;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;

    v1 = (struct s_1417450f0_32 *)a6;
    v2 = (struct s_1417450f0_33 *)a3->f0x10_64;
    local_38 = (uint64_t)a2;
    local_30 = a4;
    local_28 = 0;
    v3 = (struct s_1417450f0_34 *)v1->f0x10_64;
    if (((v3 == NULL) & ((v1->f0x0_32 & 0x1f) == 12)) == 1) {
        v4 = *(ptr_u *)(a2->f0x10_64 + 536);
        v5 = v4 + 152;
        v3 = v4 + 128;
    } else {
        v5 = (void *)v3 + 24;
    }
    *(uint32_u *)v5 = *(uint32_u *)v5 + 1;
    local_20 = (uint64_t)v3;
    if (a2->f0xb8_8 == 0) {
        sub_1417451f0(v2->f0x88_64, &local_28, &local_20);
        v3 = (struct s_1417450f0_34 *)local_20;
        a2 = (struct s_1417450f0_1 *)__clobbered_rdx;
    }
    v6 = v3->f0x18_32;
    v3->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v3, a2);
    }
    if (*(uint8_t *)(local_38 + 184) != 0) {
        sub_140ea94a0(&local_28);
        return;
    }
    v7 = (struct s_1417450f0_36 *)local_28;
    v8 = (struct s_140ea9f40_0 *)local_30;
    local_18 = (uint64_t)v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_140ea94a0(&local_18);
    sub_140ea94a0(&local_28);
    return;
}

void sub_1417451f0(struct s_1417451f0_0 *a1, void *a2, void *a3)
{
    void *v1;
    uint64_t v2;
    struct s_1417451f0_32 *v3;
    uint64_t local_20;

    v1 = (void *)a1 + ((uint64_t)a1->f0x6d_8 << 2);
    v2 = VCALL(v1, 5)(v1);
    sub_140ea98a0(*(uint64_u *)((v2 == 0 ? v2 : v2 - 72) + 24), &local_20, a3);
    v3 = (struct s_1417451f0_32 *)local_20;
    if (v3 == NULL) {
        if (*(uint64_u *)a2 == 0) {
            sub_140ea94a0(&local_20);
            return;
        }
        v3 = NULL;
    } else {
        v3->f0x8_32 = (v3->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea94a0(a2);
    *(ptr_u *)a2 = v3;
    sub_140ea94a0(&local_20);
    return;
}
