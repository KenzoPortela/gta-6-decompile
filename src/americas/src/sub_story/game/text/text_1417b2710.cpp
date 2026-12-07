#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1417b2710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/network/network_140090630.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e8a10.h"
#include "americas/src/sub_story/game/text/text_1418974a0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/peds/peds_144e72cf0.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/scene/scene_1452b2e40.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_14549ce10.h"

uint64_t class_14662c020::vf2()
{
    uint32_t v1;
    struct s_1417b2710_32 *v2;
    uint64_t v3, v4;

    v1 = this->f0x6c_32;
    if (v1 == 0) {
        return v1;
    }
    v2 = ((struct s_14012e770_0 *)(((char *)((void *)this)) + 112));
    v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 5);
    do {
        v4 = sub_1417b2830(((struct s_1417b2830_0 *)(v2)));
        if ((uint8_t)v4 == 0) goto continue_b6;
        if ((uint8_t)sub_1417b2790(this, ((struct s_1417b2790_1 *)(v2))) == 0) {
            sub_14549ce10(v2->f0x14_64, 0x7585d45d);
        } else {
            sub_1417b28e0(this, ((struct s_1417b28e0_1 *)(v2)));
        }
        v4 = sub_141897510(this, ((struct s_141897510_1 *)(v2)));
    continue_b6:
        v2 = ((struct s_14012e770_0 *)(((char *)((void *)v2)) + 40));
        v3 = v3 - 40;
    } while (v3 != 0);
    return v4;
}

int8_t sub_1417b2790(struct class_14662c020 *a1, struct s_1417b2790_1 *a2)
{
    uint32_t v1, v2, v3, v4, v6;
    struct s_1417b2790_34 *v5;
    struct s_1417b2790_36 *v7;

    v1 = *(uint32_u *)(a2->f0x0_64 + 4);
    if ((v1 & 0xc) != 4) {
        v2 = v1;
        v3 = v2 & 3;
        return (a2->f0x1c_32 != 0) | (v3 == 1);
    }
    v4 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v5 = (struct s_1417b2790_34 *)sub_1450572a0(v4);
    if (v5 == NULL) {
        v6 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v7 = (struct s_1417b2790_36 *)sub_144e72cf0(v6);
        if (v7 == NULL) {
            return 0;
        }
        v5 = (struct s_1417b2790_34 *)sub_1450572a0(v7->f0x9c_32);
        if (v5 == NULL) {
            return 0;
        }
    }
    if ((v5->f0x10_8 & 4) == 0) {
        return 0;
    }
    v2 = *(uint32_u *)(a2->f0x0_64 + 4);
    v3 = v2 & 3;
    return (a2->f0x1c_32 != 0) | (v3 == 1);
}

int8_t sub_1417b2830(struct s_1417b2830_0 *a1)
{
    struct s_1417b2830_32 *rax;
    uint32_t v1, v3;
    uint64_t v2, v5;
    uint8_t v4, v6;
    uint32_t local_18;
    uint8_t local_14[4];

    if (a1->f0x24_8 != 0) {
        return a1->f0x24_8;
    }
    v1 = a1->f0x10_32;
    if (v1 != -1) {
        v2 = v1;
    } else {
        rax = (struct s_1417b2830_32 *)a1->f0x0_64;
        if (rax == NULL) {
            v2 = v1;
        } else {
            ((void (*)(FD_ANYARGS))sub_1414e8a10)(&local_18, rax->f0xc_64, local_14,   &rax);
            v3 = local_18;
            a1->f0x10_32 = v3;
            v2 = v3;
        }
    }
    if ((uint32_t)v2 != -2) {
        if ((uint32_t)v2 == -1) {
            return a1->f0x24_8;
        }
        v4 = *(uint8_t *)(a1->f0x0_64 + 32);
        if (v4 > 4) {
            return a1->f0x24_8;
        }
        v5 = ((uint64_t)(sub_144e665b0(((struct s_140c66920_0 *)(*(uint64_u *)(g_146630c60 + ((uint64_t)v4 << 3)))), v2, *(uint32_u *)(g_146630c88 + ((uint64_t)v4 << 2)), 0, 0)));
        a1->f0x8_64 = v5;
        v6 = v5 != 0;
    } else {
        v6 = 1;
    }
    a1->f0x24_8 = v6;
    return a1->f0x24_8;
}

void sub_1417b28e0(struct class_14662c020 *a1, struct s_1417b28e0_1 *a2)
{
    void *v1;
    struct s_1417b28e0_32 *v2;
    struct s_1417b28e0_33 *v3;
    uint8_t local_3c8[772];
    uint8_t local_4e[29];

    v1 = ((char *)((void *)a2)) + 20;
    if (sub_144da31b0(((struct s_140837590_37 *)(v1))) == 0 && a2->f0x0_64 != 0) {
        v2 = (struct s_1417b28e0_32 *)a2->f0x8_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_1452b2e40(((struct class_1465f4550 *)(v2->f0x10_64)), v2->f0x1c_32) == 0) {
                return;
            }
        }
        sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
        *(uint8_t *)&local_4e[22] = 0;
        v3 = (struct s_1417b28e0_33 *)a2->f0x0_64;
        *(uint32_u *)&local_3c8[768] = v3->f0x8_32;
        *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
        sub_1404a72c0(((struct s_14018e5b0_0 *)(a1)), v3->f0xc_64, ((struct s_140094bc0_1 *)(v1)), local_3c8, 1);
        sub_144de1380(local_4e);
    }
    return;
}
