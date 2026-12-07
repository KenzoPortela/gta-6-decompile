#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140d04380.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d04520.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445df7b0.h"

void sub_140d04380(uint64_t a1, struct s_140d04380_1 *a2, struct s_140d04380_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_140d04380_32 *v1;
    struct s_140d04420_0 *v2;
    struct s_140d04420_2 *v3;
    uint8_t v4, v5;
    struct s_140d04380_33 *v6;
    struct s_140d04380_34 *v7;
    struct s_140ea9f40_0 *v8;
    uint8_t local_30[24];
    uint8_t local_18[16];

    v1 = (struct s_140d04380_32 *)a6;
    v2 = (struct s_140d04420_0 *)a3->f0x10_64;
    *(ptr_u *)&local_30[8] = a2;
    *(uint64_u *)&local_30[16] = a4;
    *(uint64_u *)local_18 = 0;
    v3 = (struct s_140d04420_2 *)v1->f0x10_64;
    *(ptr_u *)&local_18[8] = v3;
    v4 = a2->f0xb8_8;
    if (v4 != 0) {
        v5 = v4;
    } else {
        sub_140d04420(v2, local_18, v3);
        v6 = *(ptr_u *)&local_30[8];
        v5 = v6->f0xb8_8;
    }
    if ((v5 & 1) != 0) {
        sub_140ea94a0(local_18);
        return;
    }
    v7 = *(ptr_u *)local_18;
    v8 = *(ptr_u *)&local_30[16];
    *(ptr_u *)local_30 = v7;
    if (v7 != NULL) {
        v7->f0x8_32 = (v7->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140ea9f40(v8, v7);
    sub_140ea94a0(local_30);
    sub_140ea94a0(local_18);
    return;
}

void sub_140d04420(struct s_140d04420_0 *a1, void *a2, struct s_140d04420_2 *a3)
{
    struct s_140d04420_33 *v1, *v6;
    uint64_t v2;
    struct s_140d04420_32 *v3;
    void *v4;
    struct s_140d04520_0 *v5;
    struct s_140d04420_35 *v7;
    uint32_t v8;
    uint8_t local_28[16];

    if (a3 == NULL) {
        v1 = (struct s_140d04420_33 *)a1->f0x40_64;
        sub_1417f52e0(local_28, 2007, *(uint64_u *)(v1->f0x10_64 + 536));
        sub_1445df7b0(v1, local_28);
        v2 = (uint64_t)local_28;
    } else {
        if ((void *)a3 != a1) {
            v3 = (struct s_140d04420_32 *)a1->f0x88_64;
            if (a3->f0x88_64 == 0) {
                VCALL(a3, 27)(a3);
            }
            v4 = (void *)v3 + ((uint64_t)v3->f0x6d_8 << 2);
            v5 = (struct s_140d04520_0 *)VCALL(v4, 5)(v4);
            sub_140d04520(v5 == NULL ? (uint64_t)v5 : (uint64_t)v5 - 72, a3->f0x88_64);
            if (*(uint64_u *)a2 == (uint64_t)a3) {
                return;
            }
            a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
            sub_140ea94a0(a2);
            *(ptr_u *)a2 = a3;
            return;
        }
        v6 = (struct s_140d04420_33 *)a1->f0x40_64;
        sub_1417f52e0(local_28, 2024, *(uint64_u *)(v6->f0x10_64 + 536));
        sub_1445daf30(v6, local_28);
        v2 = (uint64_t)local_28;
    }
    v7 = *(ptr_u *)(v2 + 8);
    v8 = v7->f0x18_32;
    v7->f0x18_32 = v8 - 1;
    if (v8 != 1) {
        return;
    }
    sub_140d0a190(v7, __noarg);
    return;
}
