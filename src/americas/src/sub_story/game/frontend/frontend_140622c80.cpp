#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140622c80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/physics/physics_145451d80.h"

int8_t class_14641abd0::vf1(struct s_140622c80_1 *a2)
{
    struct s_140622c80_33 *v1;
    uint64_t v2;
    struct s_140622c80_34 *v3;
    uint32_t v4, v5, v6, v7, v8, v9;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)(a2->f0x438_64 + 216)));
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144edb7b0(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_140622c80_34 *)sub_145451d80(((void *)(v2)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x30_32;
    if ((~v4 & this->f0x10_32) != 0) {
        return 0;
    }
    v5 = v3->f0x34_32;
    if ((~v5 & this->f0x14_32) != 0) {
        return 0;
    }
    v6 = v3->f0x38_32;
    if ((~v6 & this->f0x18_32) != 0) {
        return 0;
    }
    v7 = v3->f0x3c_32;
    if ((~v7 & this->f0x1c_32) != 0) {
        return 0;
    }
    v8 = v3->f0x40_32;
    if ((~v8 & this->f0x20_32) != 0) {
        return 0;
    }
    v9 = v3->f0x44_32;
    if ((~v9 & this->f0x24_32) == 0 && (this->f0x28_32 & v4) == 0 && (this->f0x2c_32 & v5) == 0 && (this->f0x30_32 & v6) == 0 && (this->f0x34_32 & v7) == 0 && (this->f0x38_32 & v8) == 0) {
        return (this->f0x3c_32 & v9) == 0;
    }
    return 0;
}
