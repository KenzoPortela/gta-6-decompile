#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14198ca40.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156af90.h"
#include "americas/src/sub_story/game/text/text_14198cca0.h"

void sub_14198ca40(struct s_14198ca40_0 *a1, uint32_t a2)
{
    struct s_14198ca40_32 *v1;
    struct s_14198ca40_35 *v2;
    struct class_14663bde0 *v3;
    uint8_t local_99[1];
    uint8_t local_98[136];

    v1 = (struct s_14198ca40_32 *)a1->f0x50_64;
    sub_14156af90(local_98, *(uint64_u *)(*(uint64_u *)(v1->f0x18_64 + 24) + 40), (void *)v1 + 112, a2);
    v2 = *(ptr_u *)&local_98[128];
    sub_14198cab0(a1, local_99, *(uint64_u *)(v2->f0x8_64 + 8), local_98, v2);
    v3 = *(ptr_u *)&g_14abcc310;
    v3->vt->vf12__purecall(v3, *(uint64_u *)&local_98[32]);
    return;
}

void sub_14198cab0(struct s_14198cab0_0 *a1, void *a2, struct s_14198cab0_2 *a3, struct s_14198cab0_3 *a4, uint64_t a5)
{
    uint64_t v1, v3, v11, v12;
    void *v2;
    struct s_14198cab0_33 *v4;
    struct s_14198cab0_37 *v5;
    uint32_t v6, v8, v9;
    struct s_14198cab0_39 *v7;
    struct class_14663bde0 *v10;
    uint64_t local_f8;
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e0;
    uint64_t local_d0;
    uint32_t local_c4;
    uint8_t local_c0[40];

    v1 = a5;
    v2 = (void *)(a1->f0x50_64 + 328);
    if ((a3->f0x88_8 & 0x20) == 0) {
        v3 = sub_140d416d0(v2, a3, 2, 0);
        local_e0 = 0;
        local_e8 = 0;
    } else {
        v4 = (struct s_14198cab0_33 *)a3->f0xd0_64;
        v3 = sub_140d416d0(v2, v4, 2, 0);
        if ((v4->f0x88_8 & 0x10) != 0) {
            v5 = (struct s_14198cab0_37 *)v4->f0xe0_64;
            local_d0 = v3;
            v6 = a4->f0x18_32;
            v7 = *(ptr_u *)(v5->f0x28_64 + 248);
            sub_14198cca0(*(uint64_u *)(v7->f0xa0_64 + 144), &local_c4, v4->f0xf0_32);
            v8 = local_c4;
            sub_140d3e340(a1, local_c0, v7, v8, a4);
            if (*(uint8_t *)local_c0 != 1) {
                *(uint8_t *)a2 = 0;
                return;
            }
            v9 = (uint32_t)sub_140d409e0(a1, v7, v8, a4->f0x18_32) - v6;
            sub_140d3f980(local_c0, a4, v9);
            sub_140d3d2f0(a1, 3, local_c0, v1, 0, local_d0, 0, 0);
            v10 = *(ptr_u *)&g_14abcc310;
            v10->vt->vf12__purecall(v10, *(uint64_u *)&local_c0[32]);
            *(uint8_t *)a2 = 1;
            return;
        }
        if (*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x50_64 + 24) + 24) + 40) + 512) != (uint64_t)a3) {
            local_f0 = v3;
            local_f8 = 0;
            local_e0 = 0;
            local_e8 = 0;
            v11 = 3;
            sub_140d3d2f0(a1, v11, a4, v1, local_f8, local_f0, local_e8, local_e0);
            *(uint8_t *)a2 = 1;
            return;
        }
        local_e0 = 0;
        local_e8 = 0;
    }
    local_f0 = v3;
    local_f8 = 0;
    v12 = 2;
    sub_140d3d2f0(a1, v12, a4, v1, local_f8, local_f0, local_e8, local_e0);
    *(uint8_t *)a2 = 1;
    return;
}
