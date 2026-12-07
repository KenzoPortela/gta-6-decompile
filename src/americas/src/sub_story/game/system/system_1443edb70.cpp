#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443edb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_140b1e4b0.h"
#include "americas/src/sub_story/game/system/system_1443eda80.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14661d2f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1443edb70_32 *v1;
    struct s_1443edb70_33 *v2;
    uint32_t v3;
    uint64_t v4, v7, v8, v9;
    uint16_t v5;
    void *v6;
    bool v10;

    v1 = (struct s_1443edb70_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1443edb70_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = v2->f0xe80_32;
    v4 = sub_140b1e4b0(v3, v2->f0xe84_32);
    v5 = this->f0x20_16;
    if (v5 == 0) {
        return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v4 == this->f0x14_32);
    }
    v6 = (void *)this->f0x18_64;
    v7 = (uint64_t)v5 - 1;
    v8 = 0;
    v9 = v3;
    for (;;) {
        v10 = (uint32_t)v4 == *(uint32_u *)(((char *)(v6)) + (v8 << 2));
        v9 = (v9 & 0xffffffffffffff00) | (uint8_t)v10;
        if (v10) {
            return v9;
        }
        if (v7 != v8) {
            v8 = v8 + 1;
        } else {
            break;
        }
    }
    return v9;
}
