#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1446099e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_144609950.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"

int32_t class_14664e070::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1446099e0_32 *v1;
    uint32_t v2;
    struct s_1446099e0_33 *v3;
    struct s_1446099e0_34 *v4;
    struct s_1446099e0_35 *v5;
    uint64_t v6;

    v1 = (struct s_1446099e0_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x10_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_1446099e0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1446099e0_34 *)sub_1452f0240(((struct class_146628a10 *)(v3->f0x650_64)));
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_1446099e0_35 *)v4->f0x128_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = v5->f0x10_32;
    }
    return (v6 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v6 == v2);
}
