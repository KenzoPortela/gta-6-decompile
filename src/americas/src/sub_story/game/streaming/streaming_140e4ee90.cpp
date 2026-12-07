#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4ee90.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144edc710.h"

uint64_t class_1465fec90::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140e4ee90_32 *v1;
    uint64_t v2, v5, v6, v7, v8, v10, v11;
    void *v3, *v9;
    uint32_t v4;

    v1 = (struct s_140e4ee90_32 *)sub_144e6ea20(a2, this->f0x10_32);
    if (v1 == NULL || v1->f0x30_8 != 3) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)this->f0x18_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = this->f0x14_32;
    if (v4 == 0) {
        v5 = v2 + 5264;
    } else {
        if (v4 != 1) {
            v6 = v2 + 5264;
            v7 = sub_144edcaf0(((void *)(v2)));
            v8 = VCALL(v3, 1)(v3, v1, v6);
            v9 = (void *)this->f0x18_64;
            v10 = (uint32_t)v8;
            v11 = VCALL(v9, 1)(v9, v1, v7);
            if (this->f0x14_32 != 2) {
                return (uint32_t)((v10 & 0xffffffffffffff00) | ((uint8_t)v8 & (uint8_t)v11));
            }
            return (uint32_t)((v10 & 0xffffffffffffff00) | ((uint8_t)v8 | (uint8_t)v11));
        }
        ((uint64_t (*)(FD_ANYARGS))sub_144edcaf0)(v2,   &v5);
    }
    return VCALL(v3, 1)(v3, v1, v5);
}
