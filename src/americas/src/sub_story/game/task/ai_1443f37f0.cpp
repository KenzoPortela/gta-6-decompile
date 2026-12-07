#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1443f37f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/system/system_143319f80.h"
#include "americas/src/sub_story/game/task/ai_1443f3710.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_1452f0240.h"

uint64_t class_14661b190::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443f37f0_32 *v1;
    struct s_1443f37f0_33 *v2;
    struct s_1443f37f0_34 *v3;
    struct s_1443f37f0_35 *v4;
    uint32_t v5;

    v1 = (struct s_1443f37f0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443f37f0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1443f37f0_34 *)sub_1452f0240(((struct class_146628a10 *)(v2->f0x650_64)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1443f37f0_35 *)v3->f0x128_64;
    if (v4 == NULL) {
        return 0;
    }
    if ((~v4->f0xb0_32 & this->f0x14_32) == 0 && (~v4->f0xb4_32 & this->f0x18_32) == 0 && (~v4->f0xb8_32 & this->f0x1c_32) == 0 && (~v4->f0xbc_32 & this->f0x20_32) == 0) {
        v5 = ~v4->f0xc0_32 & this->f0x24_32;
        return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v5 == 0);
    }
    return 0;
}
