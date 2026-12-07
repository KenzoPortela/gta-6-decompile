#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14441baf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/frontend/frontend_140299090.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/renderer/renderer_14441ba80.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t class_1466095f0::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_14441baf0_32 *v1;
    struct s_14441baf0_33 *v2;
    struct s_14120a580_1 *v3;
    uint32_t v4, v5;
    uint32_t local_2c;

    v1 = (struct s_14441baf0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14441baf0_33 *)sub_14520f7a0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_14120a580_1 *)v2->f0x3a8_64;
    if ((uint8_t)sub_140299090(v3) == 0) {
        return 0;
    }
    v4 = (rsi & 0xffffffffffffff00) | 1;
    if (this->f0x14_8 != 1) {
        return v4;
    }
    v5 = v2->f0x3b0_32;
    if (v5 != 0) {
        if (v3 == NULL) {
            return v4;
        }
        sub_14120a580(&local_2c, v3);
        if (local_2c != v5) {
            return v4;
        }
    }
    return 0;
}
