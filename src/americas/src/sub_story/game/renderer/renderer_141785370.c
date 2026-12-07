#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141785370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/network/network_14068df40.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/network/network_141633d20.h"
#include "americas/src/sub_story/game/network/network_141642390.h"
#include "americas/src/sub_story/game/frontend/frontend_14167eb70.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/audio/audio_1457c0c60.h"

void sub_141785370(struct s_141785370_0 *a1, struct s_141785370_1 *a2, struct s_141785470_0 *a3)
{
    uint64_t v1, v3;
    uint8_t v2;
    struct s_141785370_32 *v4;
    uint8_t local_2a[2];

    sub_141785450(((uint64_t)a1 & 0xffffffffffffff00) | a2->f0xb8_8, local_2a);
    v1 = sub_14167ee90(a2->f0x40_32);
    v2 = a2->f0x88_8;
    if (__builtin_expect(!!((uint32_t)((uint64_t)v2 - 3) > 1), 0)) {
        if (__builtin_expect(!!(v2 == 7), 0)) {
            if (v1 != 0) {
                v3 = sub_14167ee90(a2->f0x58_32);
                if (v3 != 0) {
                    v4 = (struct s_141785370_32 *)sub_14167ee90(a2->f0x70_32);
                    if (v4 != NULL) {
                        sub_1457c0c60(v1, v3, v4->f0x9c_32);
                    }
                }
            }
        }
    } else if (*(uint8_t *)local_2a == 1) {
        if ((*(uint8_t *)&local_2a[1] & 1) != 0) {
            if ((a1->f0x199b8_8 & 1) != 0) {
                sub_14068df40(local_2a);
            }
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)local_2a == 1), 0)) {
        sub_141633d20(a1, *(uint8_t *)&local_2a[1]);
    }
    if (a3 != NULL) {
        sub_141785470(a3, a2->f0x88_8, a2->f0xa0_8);
    }
    return;
}

void sub_141785450(uint64_t a1, void *a2)
{
    uint8_t v1;

    if ((uint8_t)a1 == 1) {
        v1 = a1;
    } else if ((uint8_t)a1 == 0) {
        v1 = 1;
    } else {
        v1 = 0;
        a1 = 0;
    }
    *(uint8_t *)a2 = v1;
    *(uint8_t *)(a2 + 1) = a1;
    return;
}

void sub_141785470(struct s_141785470_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1;
    uint8_t local_12[2];

    sub_141785500(a3, local_12);
    v1 = (uint32_t)a2 - 5;
    if (__builtin_expect(!!(v1 < 5), 0)) {
        switch ((uint64_t)v1) {
        case 0:
            sub_1408490d0((void *)a1 + 52);
            break;
        case 1:
            sub_140481530((void *)a1 + 52);
            break;
        case 2:
            a1->f0x3e_8 = a1->f0x3e_8 | 4;
            break;
        case 3:
            a1->f0x3e_8 = a1->f0x3e_8 | 8;
            break;
        case 4:
            sub_1424cf8b0(a1);
            break;
        default:
            __unreachable();
        }
        if (*(uint8_t *)local_12 == 0) {
            a1->f0x3d_8 = a2;
            return;
        }
    } else if (*(uint8_t *)local_12 != 1) {
        a1->f0x3d_8 = a2;
        return;
    }
    a1->f0x3c_8 = *(uint8_t *)&local_12[1];
    sub_140481530((void *)a1 + 48);
    a1->f0x3d_8 = a2;
    return;
}

void sub_141785500(uint64_t a1, void *a2)
{
    uint64_t v1;
    uint8_t v2, v3;

    v1 = sub_141785530((uint8_t)a1);
    if ((uint8_t)v1 != 0) {
        v2 = 1;
        v3 = a1;
    } else {
        v2 = 0;
        v3 = 0;
    }
    *(uint8_t *)a2 = v2;
    *(uint8_t *)(a2 + 1) = v3;
    return;
}

int8_t sub_141785530(uint8_t a1)
{
    return a1 < 3;
}
