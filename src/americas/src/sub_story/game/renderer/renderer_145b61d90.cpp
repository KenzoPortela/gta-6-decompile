#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145b61d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/audio/audio_140be8e70.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/peds/peds_141430800.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7d270.h"
#include "americas/src/sub_story/game/audio/audio_141feda50.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_1451ed0d0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/animation/animation_145541130.h"
#include "americas/src/sub_story/game/audio/audio_1458f9860.h"
#include "americas/src/sub_story/game/renderer/renderer_145c064f0.h"

int8_t sub_145b61d90(struct s_145b61d90_0 *a1, uint8_t a2)
{
    uint32_t v1, v8, v10;
    uint64_t v2, v3, v5;
    struct s_145b61d90_32 *v4;
    uint8_t v6, v7;
    struct s_145b61d90_33 *v9;
    struct class_1463bf710 *v11;
    struct class_146216120 *v12;
    struct s_145b61d90_34 *v13;
    uint128_t v14;
    uint8_t local_118[76];
    uint8_t local_cc[8];
    uint8_t local_b8[56];
    uint8_t local_80[60];

    if ((uint8_t)sub_144fc0700(a1) == 0) {
        return 0;
    }
    *(uint64_u *)local_cc = 3;
    v1 = (uint32_t)sub_14522cfb0(a1, local_b8, 6);
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)(local_118 + (v2 << 3) + 96)));
        if (v4 == NULL) goto continue_b7;
        v5 = sub_141feda50(v4);
        if ((uint8_t)v5 != 0) goto continue_b7;
        v6 = v4->f0x30_8;
        v7 = v6;
        if (a2 == 0) {
            if (v6 == 4) {
                if (sub_141f7d270(a1->f0x9c_32, v4, 1) != 0) goto continue_b7;
                sub_141430800(v4, 16, 1, 0);
                v7 = v4->f0x30_8;
            }
        } else {
            v7 = 3;
            if (v6 != 3) goto continue_b7;
        }
        v8 = v3 + 1;
        v9 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        *(uint32_u *)&local_cc[4] = v8;
        v10 = (uint32_t)(((uint64_t)v4 - v9->f0x0_64) / v9->f0x8_32) & 0x1ffff;
        *(uint32_u *)(local_118 + ((uint64_t)(uint32_t)v3 << 2) + 84) = (((uint32_t)v7 & 0x1f) << 17) | v10 | ((*(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2)) << 5) & 0xffc00000);
        v3 = v8;
    continue_b7:
        v2 = v2 + 1;
    } while (v1 != v2);
    if ((uint32_t)v3 == 0) {
        return 0;
    }
    if ((uint8_t)sub_14506d5a0(a1->f0x9c_32) == 0) {
        return 0;
    }
    v11 = (struct class_1463bf710 *)sub_14130ca10();
    if (v11 != NULL) {
        ((struct class_1463bf710 *)(v11))->ctor_2(((struct s_140001550_33 *)(local_cc)), 0x210040, 0);
        v12 = (struct class_146216120 *)sub_140871a00();
        if (v12 == NULL) {
            sub_1458f9860(v11);
            v13 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            sub_1455060a0(v13, v11);
            if (v13->f0x18_64 == 0) {
                return 0;
            }
            sub_140189080(v13, v11);
            return 0;
        }
    } else {
        v12 = (struct class_146216120 *)sub_140871a00();
        if (v12 == NULL) {
            return 0;
        }
    }
    sub_145541130();
    v14 = *(uint128_u *)&g_14ab767a0;
    *(ptr_u *)local_80 = local_80;
    *(uint32_u *)&local_80[8] = 0;
    *(uint32_u *)&local_80[24] = 0;
    *(uint8_t *)&local_80[28] = 0;
    *(uint64_u *)&local_80[16] = 0xffffffff00000000;
    *(uint64_u *)&local_80[48] = *(uint64_u *)&g_14ab767b0;
    *(uint128_u *)&local_80[32] = v14;
    *(uint32_u *)&local_80[56] = 0;
    sub_1451eda70(((struct s_1403315c0_1 *)(local_80)));
    ((struct class_146216120 *)(v12))->ctor(3, ((struct s_1400016d0_33 *)(v11)), 0, 405, ((uint64_t)(local_80)), 0, 0, 0);
    sub_140871790(a1->f0x9c_32, v12);
    return 1;
}
