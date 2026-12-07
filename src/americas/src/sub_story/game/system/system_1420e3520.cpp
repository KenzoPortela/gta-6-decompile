#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1420e3520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_1466147b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e3520_32 *v1;
    uint8_t v2, v4, v7;
    struct s_1420e3520_33 *v3;
    uint32_t v5, v6, v8;

    v1 = (struct s_1420e3520_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1420e3520_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v3 == NULL) {
            return 0;
        }
        v4 = this->f0x14_8 - 1;
        if (v4 > 13) {
            v5 = 0;
        } else {
            v5 = *(uint32_u *)(g_1466225c8 + ((uint64_t)v4 << 2));
        }
        v6 = v5 & v3->f0x1bc_32;
        if (this->f0x15_8 != 1) {
            v7 = 1;
        } else {
            v8 = v3->f0x1b8_32;
            if ((v8 >> 18) & 1) {
                v7 = (v8 >> 19) & 1;
            } else {
                v7 = 0;
            }
        }
        v2 = (v6 != 0) & v7;
    }
    return v2;
}
