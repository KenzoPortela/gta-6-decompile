#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443fae00.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1710.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1730.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443fadc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443faf40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1443faf90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"

int8_t class_1465fd390::vf11(struct s_14004dc20_0 *a2, void *a3)
{
    struct s_1443fae00_32 *v1;
    uint8_t v2, v6;
    uint64_t v3, v5;
    struct s_1439a75a0_0 *v4;
    uint8_t local_18b;
    uint8_t local_18a;
    uint8_t local_189;
    uint8_t local_188[32];
    uint8_t local_168[32];
    uint8_t local_148[272];

    local_18a = 0;
    v1 = (struct s_1443fae00_32 *)sub_144e6ea20(a2, this->f0x28_32);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v2 = 0;
        v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
        return (uint8_t)v3 & 1;
    }
    local_18b = 0;
    v4 = (struct s_1439a75a0_0 *)sub_145226dc0(v1->f0x9c_32);
    if (v4 == NULL) {
        if (this->f0x2c_8 != 1) {
            v2 = 0;
            v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
            return (uint8_t)v3 & 1;
        }
        local_18a = 1;
        v5 = sub_1405d1730(((struct s_14003aff0_32 *)(this)), v1, a2, a3, ((uint64_t)(&local_18b)));
        if ((uint8_t)v5 == 0) {
            v2 = 1;
            v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
            return (uint8_t)v3 & 1;
        }
    } else {
        local_189 = 0;
        v6 = this->f0x2c_8;
        *(ptr_u *)local_168 = this;
        *(ptr_u *)&local_168[8] = &local_18a;
        *(ptr_u *)&local_168[16] = &local_18b;
        *(ptr_u *)&local_168[24] = &local_189;
        memcpy(local_148, a2, 264);
        *(ptr_u *)&local_148[264] = a3;
        *(ptr_u *)local_188 = local_168;
        *(ptr_u *)&local_188[8] = (void *)sub_1443faf40;
        *(ptr_u *)&local_188[16] = (void *)sub_1443faf90;
        *(ptr_u *)&local_188[24] = (void *)sub_140004380;
        ((int32_t (*)(FD_ANYARGS))sub_1439a75a0)(v4, local_188, v6,   &v5);
        if (local_189 == 0) {
            v2 = local_18a;
            v3 = sub_1405d1710(((void *)(this->f0x10_64)), v2 & 1);
            return (uint8_t)v3 & 1;
        }
    }
    return (uint8_t)((v5 & 0xffffffffffffff00) | local_18b) & 1;
}
