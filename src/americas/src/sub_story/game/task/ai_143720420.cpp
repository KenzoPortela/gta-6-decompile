#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_143720420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/task/ai_142df0080.h"
#include "americas/src/sub_story/game/script/script_143720370.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"

int32_t class_1464f4c70::vf4(struct s_14004dc20_0 *a2)
{
    struct s_143720420_32 *v1;
    uint32_t v2, v6;
    struct s_143720420_33 *v3, *v5;
    uint64_t v4;
    struct s_143720420_34 *v7;

    v1 = (struct s_143720420_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_143720420_33 *)sub_144efb270(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = __clobbered_rcx;
            v5 = v3;
        } else {
            v6 = v3->f0x13c_32;
            v7 = (struct s_143720420_34 *)sub_144efb2c0(v6);
            if (v7 == NULL) {
                v4 = v6;
                v5 = NULL;
            } else {
                v5 = (struct s_143720420_33 *)sub_142df0080(((void *)(v7->f0xf0_64)), v7->f0xf8_16, v1, ((char *)((void *)this)) + 20);
                v4 = __clobbered_rcx;
            }
        }
        v2 = (v4 & 0xffffffffffffff00) | ((v3 != NULL) & (uint8_t)(uint64_t)v5);
    }
    return v2;
}
