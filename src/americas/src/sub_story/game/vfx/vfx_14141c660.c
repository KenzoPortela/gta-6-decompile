#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14141c660.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/stats/stats_1403503d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a2a0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/vfx/vfx_140886070.h"
#include "americas/src/sub_story/game/vfx/vfx_140986050.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa1350.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/control/control_140d114c0.h"
#include "americas/src/sub_story/game/task/ai_140f16780.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_141318fa0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416071c0.h"
#include "americas/src/sub_story/game/camera/camera_14253a070.h"
#include "americas/src/sub_story/game/peds/peds_143030db0.h"
#include "americas/src/sub_story/game/audio/audio_1440c9cf0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fbe00.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14141c660(struct s_14141c660_0 *a1, uint32_t a2)
{
    struct s_14141c660_32 *v1, *v3;
    uint32_t v2, v4;

    if (a1->f0xf8_32 == a2) {
        return;
    }
    a1->f0xf8_32 = a2;
    a1->f0xfc_64 = *(uint64_u *)&g_14abbef40;
    if (a2 == 4) {
        v1 = (struct s_14141c660_32 *)a1->f0x18_64;
        v2 = a1->f0x118_32 | v1->f0xc_32;
        a1->f0x118_32 = v2;
        a1->f0x118_32 = ~v1->f0x10_32 & v2;
        ((void (*)(FD_ANYARGS))sub_14141c720)(a1, (uint8_t)v2);
        sub_14141c7d0(a1, sub_1403503d0(*(uint64_u *)(a1->f0x0_64 + 8)));
        sub_14141c770(a1);
        sub_14141c840(a1); return;
    }
    if (a2 != 8) {
        if (a2 != 5) {
            return;
        }
        v3 = (struct s_14141c660_32 *)a1->f0x18_64;
        v4 = a1->f0x118_32 | v3->f0x14_32;
        a1->f0x118_32 = v4;
        a1->f0x118_32 = ~v3->f0x18_32 & v4;
    }
    sub_14141c920(a1); return;
}

void sub_14141c720(struct s_14141c720_0 *a1)
{
    uint64_t v1;
    uint32_t local_14;

    v1 = a1->f0x18_64;
    if (*(uint8_t *)((v1 == 0 ? v1 : v1 + 44) + 3) == 1) {
        sub_140f16810(a1, &local_14);
        if ((local_14 >> 10) & 1) {
            *(uint8_t *)(a1->f0x0_64 + 6156) = 1;
        }
    }
    return;
}

void sub_14141c770(struct s_14141c770_0 *a1)
{
    uint32_t v1, v3;
    struct s_14141c770_33 *v2;
    struct s_14141c770_34 *v4;

    v1 = a1->f0x110_32;
    if (!((v1 >> 12) & 1)) {
        return;
    }
    v2 = (struct s_14141c770_33 *)sub_1403503d0(*(uint64_u *)(a1->f0x0_64 + 8));
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = (struct s_14141c770_34 *)sub_140aa1550(v2->f0x9c_32);
        if (v4 == NULL) {
            v3 = v1;
        } else {
            v4->f0x10_8 = v4->f0x10_8 & 0xf7;
            v3 = a1->f0x110_32;
        }
    }
    a1->f0x110_32 = v3 & 0xffffefff;
    return;
}

void sub_14141c7d0(struct s_14141c7d0_0 *a1, struct s_14141cae0_0 *a2)
{
    struct s_14141c7d0_32 *v1;
    uint32_t v2, v3;

    if (a2 == NULL) {
        return;
    }
    if ((a1->f0x111_8 & 0x20) == 0) {
        return;
    }
    sub_14141cae0(a2, 0xe4b1cf68);
    v1 = (struct s_14141c7d0_32 *)a1->f0x0_64;
    v2 = v1->f0x17fc_32;
    if (v2 != 0x8451f94f) {
        v3 = v2;
    } else {
        v3 = v1->f0x17f8_32;
    }
    if (v3 == 0xfe490b92) {
        sub_14141cae0(a2, 0xc9843c43);
    }
    a1->f0x111_8 = a1->f0x111_8 & 0xdf;
    return;
}

void sub_14141c840(struct s_14141c840_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_14141c840_35 *v2;
    struct s_14141c840_33 *v5;
    struct s_14141c840_34 *v6;
    uint64_t v7;
    uint32_t local_2c;
    uint64_t local_28;

    if (a1->f0xf8_32 != 4 || (a1->f0x112_8 & 4) == 0) {
        return;
    }
    v1 = a1->f0x20_32;
    if (v1 == 0) {
        v2 = (struct s_14141c840_35 *)a1->f0x18_64;
        if (v2 == NULL) {
            return;
        }
        v3 = v2->f0x1c_32;
        local_2c = v3;
        if (v3 == 0) {
            return;
        }
        v4 = v3;
    } else {
        local_2c = v1;
        v4 = v1;
    }
    v5 = (struct s_14141c840_33 *)sub_1403503d0(*(uint64_u *)(a1->f0x0_64 + 8));
    v6 = (struct s_14141c840_34 *)sub_1452c44c0(v5);
    if (v6 != NULL) {
        sub_140d114c0(&local_28, (void *)v6 + 0x4088);
        sub_140438010(v6->f0x13d0_32, v6->f0x13e0_64, v4);
        sub_140465670(local_28);
    }
    v7 = sub_144d9f7c0(v5->f0x9c_32);
    if (v7 != 0) {
        sub_1416075d0(v7 + 8144, &local_2c, 1);
    }
    return;
}

void sub_14141c920(struct s_14141c920_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v5;
    uint32_t local_94;
    uint64_t local_90;
    uint8_t local_88[36];
    uint8_t local_60[74];

    if (a1->f0x80_32 == 0) {
        return;
    }
    v1 = a1->f0x110_32;
    if ((v1 >> 10) & 1) {
        return;
    }
    a1->f0x110_32 = v1 | 0x400;
    *(uint32_u *)&local_88[32] = a1->f0xa0_32;
    *(v256_u *)local_88 = *(v256_u *)&a1->f0x80_32;
    *(uint64_u *)&local_60[56] = 0;
    v2 = (void *)a1->f0xe0_64;
    if (v2 != NULL) {
        *(uint64_u *)&local_60[56] = VCALL(v2, 0)(v2, local_60);
    }
    *(uint64_u *)&local_60[64] = a1->f0xe8_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint8_t *)&local_60[72] = a1->f0xf0_8;
    *(uint8_t *)&local_60[73] = a1->f0xf1_8;
    a1->f0x80_32 = 0;
    a1->f0xe8_64 = 0x600000000;
    a1->f0xf1_8 = 0;
    *(uint128_u *)((void *)a1 + 136) = 0;
    a1->f0x98_64 = 0;
    v3 = (void *)a1->f0xe0_64;
    if (v3 != NULL) {
        VCALL(v3, 4)(v3, (uint64_t)v3 != (uint64_t)a1 + 168);
        a1->f0xe0_64 = 0;
    }
    a1->f0xa0_32 = 0;
    sub_141261f90(a1, &local_94, local_88);
    if (local_94 == 0) {
        v4 = *(ptr_u *)&local_60[56];
        if (v4 == NULL) {
            a1->f0x111_8 = a1->f0x111_8 & 0xfb;
            return;
        }
        local_90 = sub_1403503d0(*(uint64_u *)(a1->f0x0_64 + 8));
        VCALL(v4, 2)(v4, &local_90);
    }
    v5 = *(ptr_u *)&local_60[56];
    a1->f0x110_32 = a1->f0x110_32 & 0xfffffbff;
    if (v5 != NULL) {
        VCALL(v5, 4)(v5, (void *)v5 != local_60);
    }
    return;
}

void sub_14141cae0(struct s_14141cae0_0 *a1, uint32_t a2)
{
    struct s_1452fbe00_1 *v1;
    struct s_14141cae0_32 *v2;
    uint32_t v3, v6;
    uint64_t v4, v5, v7, v8, v11;
    struct s_14141cae0_33 *v9;
    struct s_1440c9cf0_0 *v10;
    struct s_1413141a0_2 *v12;
    struct s_14141cae0_34 *v13;
    uint8_t local_88[48];
    uint8_t local_58[8];
    uint8_t local_50[48];

    if (a2 == 0) {
        return;
    }
    v1 = (struct s_1452fbe00_1 *)sub_144f3f020(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)local_58 = 6;
    sub_14253a070(a2, v1, local_58, 0);
    v2 = (struct s_14141cae0_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v2 == NULL) {
        v3 = *(uint32_u *)&local_58[4];
        if (v3 == 0) {
            return;
        }
        v4 = (uint64_t)local_50;
        v5 = (uint64_t)local_88 + ((uint64_t)v3 << 3) + 48;
    } else {
        v6 = *(uint32_u *)&local_58[4];
        if (v6 == 0) {
            return;
        }
        if (((v2->f0x898_64 != 0) & (v2->f0x10_8 >> 5)) == 1) {
            v7 = (uint64_t)v6 << 3;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(local_88 + v8 + 56);
                if (v9 == NULL) goto continue_b11;
                sub_141314150(v9);
                if ((uint8_t)sub_143030db0(a1, v9, 0, 1) != 0) goto continue_b11;
                v10 = (struct s_1440c9cf0_0 *)sub_1450da490(v9->f0x9c_32);
                if (v10 != NULL) {
                    if ((uint8_t)sub_1440c9cf0(v10, 0) != 0) goto continue_b11;
                }
                sub_141318fa0(a1, v9, 0, 0, 0, 0);
            continue_b11:
                v8 = v8 + 8;
            } while (v7 != v8);
            return;
        }
        v4 = (uint64_t)local_50;
        v5 = (uint64_t)local_88 + ((uint64_t)v6 << 3) + 48;
    }
    v11 = v4 - 8;
    do {
        v11 = v11 + 8;
        v12 = *(ptr_u *)v11;
        if (v12 == NULL) continue;
        v13 = (struct s_14141cae0_34 *)sub_141314150(v12);
        if (v13 != NULL) {
            if ((v13->f0xc7_8 & 1) != 0) {
                if ((uint8_t)sub_143030db0(a1, v12, 0, 1) != 0) continue;
            }
        }
        sub_141318fa0(a1, v12, 0, 0, 0, 0);
    } while (v11 != v5);
    return;
}
