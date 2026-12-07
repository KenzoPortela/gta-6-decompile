#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8340.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/task/ai_140d860b0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"

int32_t class_1466dd400::sub_1419f8340()
{
    uint32_t local_14;

    this->vt->vf139(this, &local_14);
    return sub_1419f8370(this->f0x118_64, local_14);
}

int32_t sub_1419f8370(uint64_t a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t local_e8[16];
    uint8_t local_d8[28];
    uint8_t local_78[28];

    sub_140073530(((struct class_14670d520 *)(local_e8)), a1, a1 >> 32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_e8[8]) == 0) {
        v1 = 0;
    } else {
        sub_140e2db90(((struct s_140e2db90_0 *)(local_78)));
        if ((uint32_t)sub_140e2dbe0(((struct class_14670d520 *)(local_e8)), a2, 0, ((struct s_140e2dbe0_3 *)(local_78)), 1, 1) != 1) {
            sub_140d860b0(((struct class_14670d520 *)(local_e8)));
        } else {
            v2 = sub_140e2dad0(*(uint32_u *)&local_78[8], *(uint32_u *)&local_78[24]);
            if ((uint8_t)sub_140d860b0(((struct class_14670d520 *)(local_e8))) == 0 && (uint8_t)v2 != 0) {
                return 0;
            }
        }
        sub_140e2db90(((struct s_140e2db90_0 *)(local_d8)));
        if ((uint32_t)sub_140e2dbe0(((struct class_14670d520 *)(local_e8)), a2, 1, ((struct s_140e2dbe0_3 *)(local_d8)), 1, 1) == 1) {
            if ((uint8_t)sub_140e2dad0(*(uint32_u *)&local_d8[8], *(uint32_u *)&local_d8[24]) != 0) {
                return 1;
            }
        }
        v1 = 2;
    }
    return v1;
}
