#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff5300.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/task/ai_1405005f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_145268650.h"

int8_t class_1463c3be0::vf19(uint128_t a2)
{
    struct s_141ff5300_32 *v1;
    struct s_141ff5300_33 *v2;
    uint128_t v3;

    v1 = (struct s_141ff5300_32 *)this->f0x10_64;
    if (v1 != NULL) {
        v2 = (struct s_141ff5300_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_14042fa70(((struct class_14633aab0 *)(this->f0x280_64)), 0x1e2277f5, v2->f0x1330_32);
            v3 = sub_14042fa90((uint16_t)v2->f0x174_32, v2->f0x1334_32);
            sub_14042fa70(((struct class_14633aab0 *)(this->f0x280_64)), 0x95e21490, v3);
        }
    }
    ((struct class_1463c2af0 *)((struct class_1463c2af0 *)this))->vf19(a2);
    return 1;
}
