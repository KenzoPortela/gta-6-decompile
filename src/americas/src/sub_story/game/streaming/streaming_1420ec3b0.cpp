#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1420ec3b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

uint64_t class_1466035f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420ec3b0_32 *v1;
    uint32_t v2, v7, v8;
    struct s_1420ec3b0_33 *v3, *v5, *v9, *v10;
    uint8_t v4, v6;

    v1 = (struct s_1420ec3b0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_144ed25d0(v2) == 0) {
        return 0;
    }
    v3 = (struct s_1420ec3b0_33 *)sub_144fc0920(v2);
    if (v3 == NULL) {
        v4 = 0;
        return ((uint64_t)v3 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v3 & v4);
    }
    v5 = (struct s_1420ec3b0_33 *)sub_140113b30(v3->f0x14_32, ((void *)(v3->f0x18_64)));
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v5 = (struct s_1420ec3b0_33 *)sub_144ef6280(v5->f0x9c_32);
        if (v5 == NULL) {
            v6 = 0;
        } else {
            v7 = v5->f0x1c_32;
            v6 = 1;
            if ((v7 >> 25) & 1) {
                v5 = (struct s_1420ec3b0_33 *)(((uint64_t)v5 & 0xffffffffffffff00) | 1);
            } else {
                v8 = v5->f0xa8_32;
                if (((v7 & 0x1000000) | (v8 & 0x2000000)) == 0) {
                    v9 = (struct s_1420ec3b0_33 *)(uint64_t)((v8 >> 24) & 1);
                    return ((uint64_t)v9 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v9 & v6);
                }
                v10 = (struct s_1420ec3b0_33 *)(uint64_t)v8;
                v5 = (struct s_1420ec3b0_33 *)(((uint64_t)v10 & 0xffffffffffffff00) | 1);
            }
        }
    }
    return ((uint64_t)v5 & 0xffffffffffffff00) | ((uint8_t)(uint64_t)v5 & v6);
}
