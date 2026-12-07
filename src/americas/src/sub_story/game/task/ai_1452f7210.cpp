#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452f7210.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/peds/peds_1405427e0.h"
#include "americas/src/sub_story/game/peds/peds_140542820.h"
#include "americas/src/sub_story/game/peds/peds_140542890.h"
#include "americas/src/sub_story/game/peds/peds_1405429d0.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/task/ai_14309f320.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

int8_t class_1463c1d50::vf20()
{
    uint32_t v1;
    struct s_1452f7210_33 *v2;
    struct s_1452f7210_34 *v3;
    struct s_1452f7270_0 *v4;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = *(uint32_u *)(this->f0x10_64 + 156);
    v2 = (struct s_1452f7210_33 *)sub_144e371c0(v1);
    if (v2 != NULL && (v2->f0x63_8 & 2) == 0) {
        v3 = (struct s_1452f7210_34 *)sub_144d9f7c0(v1);
        if (v3 != NULL) {
            v4 = (struct s_1452f7270_0 *)v3->f0x1640_64;
            if (v4 != NULL) {
                sub_1452f7270(v4);
            }
        }
    }
    sub_144ecf9b0();
    return 1;
}

__regs_t sub_1452f7270(struct s_1452f7270_0 *a1)
{
    uint128_t xmm0;
    struct s_1452f7270_32 *v1, *v12;
    uint64_t v2;
    uint32_t v3, v9, v11, v15, v16, v17;
    uint8_t v4, v10, v14;
    void *v5, *v6, *v8;
    uint128_t v7;
    struct s_1452f7270_33 *v13;

    v1 = (struct s_1452f7270_32 *)a1->f0x38_64;
    v2 = sub_1452f73e0(v1->f0x62be_8);
    if ((uint8_t)v2 != 0) {
        return __regs(  v2,   xmm0);
    }
    v3 = a1->f0x40_32;
    v4 = a1->f0x52_8;
    v5 = ((char *)((void *)v1)) + 7536;
    v6 = (void *)(v1->f0x8_64 & 0xfffffffffffffff0);
    v7 = sub_140542820(v1, v4);
    sub_1405429d0(a1, v7);
    v8 = ((char *)(v6)) + 156;
    if ((uint8_t)sub_144da28f0(*(uint32_u *)v8) == 0) {
        sub_140542890(a1);
    }
    sub_140542d20(a1, ((struct s_14002fb50_0 *)(v5)), v7);
    v9 = a1->f0x40_32;
    v10 = a1->f0x52_8;
    v2 = sub_1405427e0(v9, v10, v4, v3);
    if ((uint8_t)v2 == 0) {
        xmm0 = v9;
        return __regs(  v2,   xmm0);
    }
    if (v4 != v10) {
        sub_1408819c0(((struct s_1400016d0_33 *)(v6)), 0x7d80d01c, ((char *)((void *)a1)) + 82, (__clobbered_r9 & 0xffffffffffff0000) | 0x8000);
    }
    v11 = *(uint32_u *)v8;
    if ((uint8_t)sub_144e238f0(v11) != 0) {
        v12 = (struct s_1452f7270_32 *)a1->f0x38_64;
    } else {
        v13 = (struct s_1452f7270_33 *)sub_144e371c0(v11);
        v12 = (struct s_1452f7270_32 *)a1->f0x38_64;
        if (v13 == NULL) {
            return __tailcall(sub_140a00ca0(((struct s_140030170_0 *)(((char *)((void *)v12)) + 8144))));
        }
        v14 = v12->f0x62be_8;
        if (v14 == 0) {
            v15 = *(uint32_u *)&g_14abbef40;
            if (v13->f0x58_32 == 0) {
                v13->f0x58_32 = v15;
            }
            v16 = v15 + 50;
        } else {
            if (v14 > 2) {
                return __tailcall(sub_140a00ca0(((struct s_140030170_0 *)(((char *)((void *)v12)) + 8144))));
            }
            v17 = *(uint32_u *)&g_14abbef40;
            if (v13->f0x58_32 == 0) {
                v13->f0x58_32 = v17;
            }
            v16 = v17 + 150;
        }
        if (v13->f0x5c_32 - 1 >= v16) {
            v13->f0x5c_32 = v16;
        }
    }
    return __tailcall(sub_140a00ca0(((struct s_140030170_0 *)(((char *)((void *)v12)) + 8144))));
}

int8_t sub_1452f73e0(uint8_t a1)
{
    return a1 > 3;
}
