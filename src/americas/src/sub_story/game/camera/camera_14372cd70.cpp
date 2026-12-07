#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14372cd70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/camera/camera_14372cd00.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int32_t class_1464f06f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14372cd70_32 *v1;
    uint32_t v2, v11, v13;
    uint64_t v3, v5, v7, v9, v10;
    struct s_14372cd70_33 *v4;
    int32_t v6, v8;
    bool v12;

    v1 = (struct s_14372cd70_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144fab120(v2)));
    v4 = (struct s_14372cd70_33 *)sub_144da10f0(v2);
    if (v3 == 0) {
        return 0;
    }
    v5 = v4->f0x3c0_64;
    if ((v5 >> 59) & 1) {
        v6 = v4->f0x3b8_32;
        if (v6 >= 1) {
            v7 = 0;
            do {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v7 << 2) + 850) << 16 == 0x7b0000) {
                    return (v5 & 0xffffffffffffff00) | 1;
                }
                v7 = v7 + 1;
            } while ((uint64_t)v6 != v7);
        }
    }
    if (!((v5 >> 60) & 1)) {
        return 0;
    }
    v8 = v4->f0x3b8_32;
    if (v8 < 1) {
        return 0;
    }
    v9 = (int64_t)v8 - 1;
    v10 = 0;
    for (;;) {
        v11 = (uint32_t)*(uint16_u *)(((char *)((void *)v4)) + (v10 << 2) + 850) << 16;
        v12 = v11 == 0x7c0000;
        v13 = ((uint64_t)v11 & 0xffffffffffffff00) | (uint8_t)v12;
        if (v12) {
            return v13;
        }
        if (v9 != v10) {
            v10 = v10 + 1;
        } else {
            break;
        }
    }
    return v13;
}
