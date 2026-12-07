#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1412b2fc0.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1409cfe30.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b31e0.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"

void *sub_1412b2fc0(struct s_1412b2fc0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t v1, v2, v3, v9, v10;
    struct s_1409d0530_0 *v4;
    struct s_1412b2fc0_34 *v5;
    void *v6;
    uint32_t v7;
    uint8_t v8;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint32_t local_70;

    v1 = a1->f0x70_32 + (uint64_t)a2;
    v2 = a1->f0x40_64 + a1->f0x28_64;
    v3 = (uint32_t)v1;
    if (v2 < v3) {
        local_88 = (uint64_t)&a1->f0x28_64;
        for (;;) {
            sub_1445fbc70(&local_70);
            v4 = (struct s_1409d0530_0 *)local_88;
            v5 = *(ptr_u *)(*(uint64_u *)(a1->f0x98_64 + 16) + 536);
            v6 = (void *)v5 + 72;
            local_80 = (uint64_t)v6;
            v5->f0x60_32 = v5->f0x60_32 + 1;
            sub_1409d0530(v4, local_78, &local_80, &local_70);
            v7 = v5->f0x60_32;
            v5->f0x60_32 = v7 - 1;
            if (v7 == 1) {
                sub_140d0a190(v6, __noarg);
            }
            sub_1409d08c0(&local_70);
            v2 = a1->f0x40_64 + a1->f0x28_64;
            if (v2 >= v3) break;
        }
    }
    v8 = a7;
    v9 = a6;
    v10 = a5;
    if (v2 != v3) {
        sub_1445fbf30(a1, v1, a3, a4, v10, v9, v8);
    } else {
        sub_1412b3100(a1, &local_70, a3, a4, v10, v9, v8);
        v3 = local_70;
    }
    return (void *)(a1->f0x38_64 + ((v3 - a1->f0x28_64) << 6) + 16);
}

void sub_1412b3100(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint64_t v1;
    struct s_1412b31e0_2 *v2;
    struct s_1412b3100_32 *v3;
    void *v4;
    uint32_t v5, v6;
    uint64_t local_60;
    uint8_t local_58[48];

    v1 = a6;
    v2 = (struct s_1412b31e0_2 *)a5;
    v3 = *(ptr_u *)a3;
    v4 = a1 + 40;
    v5 = (uint32_t)a7 | 4;
    if (v3 == NULL) {
        local_60 = 0;
        sub_1412b31e0(local_58, a4, v2, v1, v5, &local_60);
        sub_1409d0530(v4, a2, a3, local_58);
        sub_1409d08c0(local_58);
    } else {
        v3->f0x18_32 = v3->f0x18_32 + 1;
        local_60 = (uint64_t)v3;
        sub_1412b31e0(local_58, a4, v2, v1, v5, &local_60);
        sub_1409d0530(v4, a2, a3, local_58);
        sub_1409d08c0(local_58);
        v6 = v3->f0x18_32;
        v3->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_140d0a190(v3, __noarg);
        }
    }
    return;
}
