#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14047c690.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a7e30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

uint64_t class_146568df0::vf2(uint64_t a2, uint8_t a3, uint32_t a4)
{
    void *v1, *v7;
    struct s_14047c690_32 *v2;
    struct s_14047c690_33 *v3;
    struct s_14047c690_34 *v4;
    struct s_14047c690_35 *v5;
    struct class_146197d60 *v6;
    struct s_14047c690_36 *v8;
    struct class_146197d60 *v9;
    struct s_14047c690_37 *v10;
    uint64_t local_30;

    if ((uint8_t)sub_14538a1f0(((struct class_1466315c0 *)(this)), 1) == 0) {
        return 0;
    }
    v1 = (void *)this->f0x260_64;
    v2 = (struct s_14047c690_32 *)VCALL(v1, 6)(v1, a2, a4);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14047c690_33 *)v2->f0x20_64;
    if (v3 == NULL || (a3 != 0 && v3->f0x8_64 == 0)) {
        v4 = (struct s_14047c690_34 *)VCALL(v2, 3)(v2);
        if (v4 == NULL) {
            return 0;
        }
        if (v4->f0x45_8 != 1) {
            return 0;
        }
        v5 = (struct s_14047c690_35 *)sub_1413a80b0(1, v4->f0x60_64, 0);
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct class_146197d60 *)v5->f0x18_64;
        }
        if (a3 != 0) {
            v7 = (void *)this->f0x260_64;
            local_30 = v4->f0x38_64;
            v8 = (struct s_14047c690_36 *)VCALL(v7, 7)(v7, &local_30, 1);
            if (v8 == NULL) {
                v9 = NULL;
            } else {
                v10 = (struct s_14047c690_37 *)VCALL(v8, 3)(v8);
                if (v10 == NULL) {
                    v9 = NULL;
                } else {
                    v9 = (struct class_146197d60 *)v10->f0x48_64;
                }
            }
        } else {
            v8 = NULL;
            v9 = NULL;
        }
        sub_14538d840(v2, v6, v8, v9);
        VCALL(v2, 1)(v2);
        if (v8 != NULL) {
            VCALL(v8, 2)(v8);
        }
    } else {
        VCALL(v2, 1)(v2);
    }
    VCALL(v2, 2)(v2);
    return (uint64_t)v2;
}
