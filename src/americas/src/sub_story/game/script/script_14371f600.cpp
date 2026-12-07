#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14371f600.h"
#include "americas/src/sub_story/game/script/script_14371f590.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1464f5030::vf4(struct s_14371f600_1 *a2)
{
    struct s_14371f600_32 *v1;
    int32_t v2;
    uint8_t v3;

    if (sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32) == 0) {
        return 0;
    }
    v1 = (struct s_14371f600_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x10_32;
    if (v2 > 151) {
        if (v2 == 152) {
            v3 = this->f0x18_8;
            return v3 ^ 1;
        }
        if (v2 != 184) {
            return 0;
        }
    } else {
        if (v2 == 143) {
            if (v1->f0x133_8 != 1) {
                return 0;
            }
            if (this->f0x18_8 != 1) {
                return 1;
            }
            v3 = v1->f0x130_8;
            return v3 ^ 1;
        }
        if (v2 != 151) {
            return 0;
        }
    }
    if (this->f0x18_8 == 0) {
        return v1->f0x130_8;
    }
    return 0;
}
