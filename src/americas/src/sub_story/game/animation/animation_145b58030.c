#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145b58030.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402bc230.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/animation/animation_142156af0.h"

void sub_145b58030(uint64_t a1, struct s_145b58030_1 *a2, struct s_145b58030_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_145b58050_1 *v1;

    v1 = (struct s_145b58050_1 *)a6;
    if (__builtin_expect(!!(a2->f0xb8_8 != 0), 0)) {
        return;
    }
    sub_145b58050(a3->f0x10_64, v1, (void *)v1 + 32); return;
}

uint64_t sub_145b58050(struct s_145b58050_0 *a1, struct s_145b58050_1 *a2, struct s_140b58a70_3 *a3)
{
    struct s_145b58050_32 *v1;
    uint64_t v2, v10;
    struct s_145b58050_33 *v3, *v9;
    struct s_145b58050_34 *v4, *v11;
    struct s_145b58050_37 *v5;
    uint32_t v6, v7, v8;
    uint8_t v12;
    uint8_t local_34[4];
    uint8_t local_30[16];

    v1 = (struct s_145b58050_32 *)a1->f0x88_64;
    if (__builtin_expect(!!((a2->f0x0_32 & 0x1f) == 10), 0)) {
        if ((uint8_t)sub_140b58a70(a1, v1, a2->f0x10_64, a3, local_34) == 0) {
            v2 = VCALL(v1, 109)(v1);
            sub_142156af0(a1->f0x88_64, (uint32_t)v2);
            v3 = (struct s_145b58050_33 *)a1->f0x40_64;
            sub_1417f52e0(local_30, 2109, *(uint64_u *)(v3->f0x10_64 + 536));
            v4 = (struct s_145b58050_34 *)sub_1445daf30(v3, local_30);
            v5 = *(ptr_u *)&local_30[8];
            v6 = v5->f0x18_32;
            v5->f0x18_32 = v6 - 1;
            if (v6 != 1) {
                return (uint64_t)v4;
            }
            v4 = (struct s_145b58050_34 *)sub_140d0a190(v5, __noarg);
            return (uint64_t)v4;
        }
        v7 = *(uint32_u *)local_34;
    } else {
        v4 = (struct s_145b58050_34 *)sub_140d5fa90(a2, local_34, local_30);
        if (*(uint8_t *)local_34 != 1) {
            return (uint64_t)v4;
        }
        v8 = *(uint32_u *)local_30 - 1;
        *(uint32_u *)local_34 = v8;
        v7 = v8;
    }
    v9 = (struct s_145b58050_33 *)a1->f0x40_64;
    if (v7 != ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 109))(v1)) {
        sub_140b572d0(*(uint64_u *)(v9->f0x300_64 + 272), a1->f0x88_64);
        VCALL(v1, 112)(v1, *(uint32_u *)local_34);
    }
    VCALL(v1, 116)(v1, 0);
    ((void (*)(FD_ANYARGS))sub_140b57250)(*(uint64_u *)(*(uint64_u *)(v9->f0x300_64 + 408) + 280),   &v10);
    v11 = (struct s_145b58050_34 *)v9->f0x300_64;
    v12 = v11->f0x920_8;
    if ((v12 & 1) != 0) {
        return (v10 & 0xffffffffffffff00) | v12;
    }
    v11->f0x920_8 = v12 | 1;
    sub_1402bc230(v11, 0);
    sub_1402bc230(v9->f0x300_64, 1);
    sub_1402bc230(v9->f0x300_64, 3);
    v4 = (struct s_145b58050_34 *)v9->f0x300_64;
    v4->f0x920_8 = v4->f0x920_8 & 0xfe;
    return (uint64_t)v4;
}
