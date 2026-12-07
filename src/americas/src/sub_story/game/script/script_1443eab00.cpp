#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1443eab00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/script/script_1443eaa70.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14661ee50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443eab00_32 *v1;
    uint64_t v2, v8, v11;
    float v3;
    int32_t v4, v5, v10, v13;
    uint32_t v6, v7, v9;
    int8_t v12;

    v1 = (struct s_1443eab00_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = ((uint64_t)(sub_144da6540(v1->f0x9c_32)));
    if (v2 == 0) {
        return 0;
    }
    v3 = this->f0x14_f32;
    if (!(v3 > 0.0f)) {
        v4 = *(uint32_u *)(v2 + 3480);
    } else {
        v5 = *(uint32_u *)(v2 + 3480);
        if (v5 < 1) {
            v4 = 0;
        } else {
            v6 = *(uint32_u *)(v2 + 3476);
            v7 = f32_to_i64_trunc(v3 * 1000.0f);
            v8 = (uint32_t)v5;
            v4 = 0;
            for (;;) {
                v9 = v8 - 1;
                v10 = v6 + (uint32_t)v8;
                v11 = sub_144dc06c0(*(uint32_u *)(v2 + ((int64_t)(int32_t)(v10 - ((v10 > -1 ? (uint32_t)v10 : (uint32_t)(v6 + v8 + 15)) & 0xfffffff0)) << 2) + 3408));
                v4 = v4 + (uint32_t)((uint32_t)v11 < v7);
                if ((uint32_t)v8 > 1) {
                    v8 = v9;
                } else {
                    break;
                }
            }
        }
    }
    v12 = this->f0x18_8;
    if (v12 < 0 || v4 <= v12) {
        v13 = (int8_t)this->f0x19_8;
        return v4 >= v13;
    }
    return 0;
}
