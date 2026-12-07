#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14109d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/network/network_140dc7cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b780.h"
#include "americas/src/sub_story/game/audio/audio_1410f15d0.h"
#include "americas/src/sub_story/game/renderer/renderer_141784db0.h"
#include "americas/src/sub_story/game/task/ai_14572d350.h"

void sub_14109d7f0(struct s_14109d7f0_0 *a1, uint32_t a2, int32_t a3, uint32_t a4)
{
    struct s_14109d7f0_32 *v1;
    uint64_t v2, v9;
    struct s_14109d7f0_33 *v3;
    void *v4, *v7;
    uint32_t v5;
    struct s_14109d7f0_36 *v6;
    struct s_14109d7f0_37 *v8;
    struct s_14109d7f0_35 *v10, *v11;
    uint8_t local_42;
    uint8_t local_41[1];

    v1 = (struct s_14109d7f0_32 *)a1->f0x50_64;
    v2 = (int64_t)a3 << 3;
    v3 = *(ptr_u *)(v1->f0x90_64 + v2);
    if (a2 == 6) {
        v4 = (void *)v3->f0x8_64;
        v5 = v1->f0x80_32 - 1;
        v1->f0x80_32 = v5;
        v6 = *(ptr_u *)(v1->f0xb0_64 + ((uint64_t)v5 << 3));
        v7 = (void *)v6->f0x8_64;
        sub_1410f1740(local_41, (void *)v1 + 608, v3, 0);
        if (v7 == v4 && (*(uint32_u *)v7 & 0x78) == 8) {
            if (v6->f0x18_64 == (uint64_t)v6 + 16) {
                v8 = (struct s_14109d7f0_37 *)v6->f0x0_64;
                if ((v8->f0x10_32 & 0x1f) != 1) {
                    sub_141784f60(&local_42, v8);
                    if (local_42 != 0) {
                        return;
                    }
                }
            }
        }
        v9 = sub_14109d930(a1, 6, (uint32_t)a3, v6, a4);
        *(uint64_u *)(v1->f0x90_64 + v2) = v9;
    } else {
        v9 = sub_14109d930(a1, a2, (uint32_t)a3, v3, a4);
        if (a2 != 7) {
            if (a2 < 6) {
                *(uint64_u *)(v1->f0x90_64 + v2) = v9;
            }
        } else {
            sub_140f6b790((void *)v1 + 112, v9);
        }
    }
    v10 = *(ptr_u *)v9;
    v11 = (struct s_14109d7f0_35 *)(a1->f0x58_64 + 64);
    v10->f0x0_64 = v11->f0x0_64;
    v10->f0x8_64 = (uint64_t)v11;
    *(ptr_u *)(v11->f0x0_64 + 8) = v10;
    v11->f0x0_64 = (uint64_t)v10;
    return;
}

void *sub_14109d930(struct s_14109d930_0 *a1, uint32_t a2, uint32_t a3, struct s_14109d930_3 *a4, uint32_t a5)
{
    uint32_t v1;
    struct s_14109d930_32 *v2;
    struct s_14109d930_33 *v3;
    uint64_t v4, v5, v6;

    v1 = a5;
    v2 = (struct s_14109d930_32 *)a1->f0x50_64;
    v3 = (struct s_14109d930_33 *)a4->f0x8_64;
    v4 = sub_14109da10((void *)v2 + 328, a2, v3);
    if (a2 == 0 || a2 == 3) {
        if ((uint8_t)sub_140dc8130(v3->f0x8_64) != 0) {
            v5 = 0;
        } else {
            v5 = sub_14572d350(v2, v1);
        }
    } else {
        v5 = 0;
    }
    if ((*(uint8_t *)(g_14663eaf0 + ((uint64_t)(uint32_t)sub_14109d9f0(a2) << 1)) & 0x10) != 0) {
        v6 = sub_140bdbe70(a1);
    } else {
        v6 = 0;
    }
    return (void *)(sub_14109da80(v2->f0x268_64, a2, a4, v4, a3, v5, v6) + 88);
}

int32_t sub_14109d9f0(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 7) {
        v1 = 2;
    } else {
        v1 = *(uint32_u *)(g_14663fe80 + ((uint64_t)a1 << 2));
    }
    return v1;
}

uint64_t sub_14109da10(void *a1, uint32_t a2, struct s_14109da10_2 *a3)
{
    uint64_t v1;

    v1 = sub_140dc8130(a3->f0x8_64);
    if (a2 == 7) {
        return (uint64_t)a3;
    }
    if (a2 > 6) {
        a3 = NULL;
    } else {
        switch ((uint64_t)a2) {
        case 0: case 3:
            if ((uint8_t)v1 == 0) {
                a3 = a1 + 168;
                break;
            }
        case 1: case 4:
            a3 = a1 + 184;
            break;
        case 2: case 5:
            a3 = a1 + 200;
            break;
        case 6:
            return (uint64_t)a3;
        default:
            __unreachable();
        }
    }
    return (uint64_t)a3;
}

struct s_14109da80_16 *sub_14109da80(struct s_14109da80_0 *a1, uint32_t a2, struct s_140bdbfb0_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_14109da80_16 *v4;
    uint128_t v5;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = (struct s_14109da80_16 *)((uint64_t (*)(FD_ANYARGS))sub_140aa0b20)(a1, 120, a1->f0x0_8,   &v5);
    if (v4 != NULL) {
        *(uint128_u *)v4 = v_eq32x4(v5, v5);
        v4->f0x10_32 = 16;
        v4->f0x18_32 = a2;
        v4->f0x20_64 = v3;
        v4->f0x28_64 = v2;
        v4->f0x30_32 = v1;
        sub_140bdbfb0((void *)v4 + 56, v4, a3);
        v4->f0x58_64 = (uint64_t)v4;
        v4->f0x60_64 = a4;
        v4->f0x68_64 = (uint64_t)&v4->f0x68_64;
        v4->f0x70_64 = (uint64_t)&v4->f0x68_64;
    }
    return v4;
}
