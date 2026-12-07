#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14162bd40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140437550.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/peds/peds_140b06e80.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/renderer/renderer_140cea900.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/animation/animation_145541130.h"
#include "americas/src/sub_story/game/audio/audio_1458f9860.h"
#include "americas/src/sub_story/game/stats/stats_145b61340.h"
#include "americas/src/sub_story/game/physics/physics_145ba6530.h"

void sub_14162bd40(struct class_14632faf0 *a1)
{
    struct s_14162bd40_32 *v1;
    struct class_1463bf710 *v2;
    struct class_146216120 *v3;
    struct s_14162bd40_33 *v4;
    uint128_t v5;
    uint8_t local_68[60];

    if ((uint8_t)sub_14162bea0(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct class_1462e6510 *)(a1->f0x238_64))) == 0) {
        return;
    }
    v1 = (struct s_14162bd40_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_14506d5a0(v1->f0x9c_32) == 0) {
        return;
    }
    v2 = (struct class_1463bf710 *)sub_14130ca10();
    if (v2 != NULL) {
        ((struct class_1463bf710 *)(v2))->ctor(((struct class_1462e6510 *)(a1->f0x238_64)), 128, 0);
        v3 = (struct class_146216120 *)sub_140871a00();
        if (v3 == NULL) {
            sub_1458f9860(v2);
            v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            sub_1455060a0(v4, v2);
            if (v4->f0x18_64 == 0) {
                return;
            }
            sub_140189080(v4, v2); return;
        }
    } else {
        v3 = (struct class_146216120 *)sub_140871a00();
        if (v3 == NULL) {
            return;
        }
    }
    sub_145541130();
    v5 = *(uint128_u *)&g_14ab767a0;
    *(ptr_u *)local_68 = local_68;
    *(uint32_u *)&local_68[8] = 0;
    *(uint32_u *)&local_68[24] = 0;
    *(uint8_t *)&local_68[28] = 0;
    *(uint64_u *)&local_68[16] = 0xffffffff00000000;
    *(uint64_u *)&local_68[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_68[32] = v5;
    *(uint32_u *)&local_68[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_68)));
    ((struct class_146216120 *)(v3))->ctor(5, ((struct s_1400016d0_33 *)(v2)), 0, 405, ((uint64_t)(local_68)), 0, 0, 0);
    sub_140871790(v1->f0x9c_32, v3);
    return;
}

int8_t sub_14162bea0(struct s_14162bea0_0 *a1, struct s_140b07760_0 *a2)
{
    uint64_t v1;
    uint8_t v2;
    struct s_14162bea0_32 *v3;

    if (a1 == NULL || a2 == NULL) {
        return 0;
    }
    v1 = sub_144da10f0(a1->f0x9c_32);
    if (v1 != 0) {
        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v1 + 848)), 347) != -1) {
            return 0;
        }
    }
    if ((uint8_t)sub_14162bf20(a1, a2) != 0) {
        v2 = 0;
    } else {
        v3 = (struct s_14162bea0_32 *)sub_140b07760(a2);
        if (v3 == NULL || (v3->f0x7f0_8 & 0x20) == 0) {
            v2 = 0;
        } else {
            v2 = 1;
        }
    }
    return v2;
}

int32_t sub_14162bf20(struct s_14162bf20_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t v1, v6;
    struct s_14162bf20_32 *v2;
    void *v3, *v5;
    uint32_t v4;
    struct s_14162bf20_33 *v7;
    struct s_14162bf20_34 *v8;

    if (a1->f0x30_8 != 3) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_14162bf20_32 *)sub_144fdf400(a1->f0x9c_32);
    if (v2 == NULL) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = ((char *)((void *)v2)) + 768;
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    sub_140004b40(((struct s_140004b40_0 *)(v3)));
    v4 = v2->f0x2fc_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    if (v4 == 0) {
        v1 = 0;
    } else {
        v5 = ((char *)((void *)v2)) + 440;
        v6 = 0;
        v1 = (rbp & 0xffffffffffffff00) | 1;
        do {
            v7 = ((struct s_14162bf20_33 *)(*(ptr_u *)(((char *)(v5)) + ((uint32_t)*(uint16_u *)(((char *)((void *)v2)) + (v6 << 1) + 732) << 4) + 8)));
            if (v7 == NULL) goto continue_b8;
            if ((v7->f0x20_8 & 2) != 0) goto continue_b8;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 8))(v7)   != 0 || v7->f0x10_32 != 45) goto continue_b8;
            v8 = (struct s_14162bf20_34 *)v7->f0xb0_64;
            if (v8 == NULL || (v8->f0xd0_32 & 0x7ff) != 347) goto continue_b8;
            if ((uint8_t)sub_145b61340(v8, a2) != 0 && (int8_t)v8->f0x130_8 <= -1) break;
        continue_b8:
            v6 = v6 + 1;
            v1 = (v1 & 0xffffffffffffff00) | (uint8_t)(v6 < v4);
        } while (v6 != v4);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
