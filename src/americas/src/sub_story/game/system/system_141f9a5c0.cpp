#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141f9a5c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140b1c870.h"
#include "americas/src/sub_story/game/animation/animation_1413746c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_145245780.h"

int8_t class_14629f5c0::vf8()
{
    struct s_141f9a5c0_32 *v1;
    struct s_141f9a5c0_34 *v2;
    struct s_141f9a5c0_33 *v3;
    uint32_t v4;
    uint64_t v5;

    v1 = (struct s_141f9a5c0_32 *)sub_145245780(((struct class_14626b050 *)(this)));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = (struct s_141f9a5c0_33 *)sub_144da6540(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct s_141f9a5c0_34 *)v3->f0x10c8_64;
        }
    }
    v4 = this->f0x130_32;
    if (v4 != 2) {
        if (v4 != 1) {
            if (v4 != 0 || v2 == NULL) {
                return 1;
            }
            v5 = v2->f0xac0_32;
        } else {
            if (v2 == NULL) {
                return 1;
            }
            v5 = v2->f0xc50_32;
        }
    } else {
        if (v2 == NULL) {
            return 1;
        }
        v5 = v2->f0xde0_32;
    }
    v2 = (struct s_141f9a5c0_34 *)sub_140b1d310(v5);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return 1;
    }
    return 0;
}
