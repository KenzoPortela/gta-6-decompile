#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144409460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/peds/peds_140807830.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e5c0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/peds/peds_142b461b0.h"
#include "americas/src/sub_story/game/text/text_1444093d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_1466119f0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_144409460_32 *v1;
    struct s_144409460_33 *v2;
    struct s_144409460_34 *v3;
    uint64_t v4, v5;
    uint32_t v6, v7, v8;
    uint32_t local_2c;

    v1 = (struct s_144409460_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_144409460_33 *)sub_140d2e5c0(v1->f0x30_8, v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_144409460_34 *)sub_142b47480(v2->f0x308_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = v3->f0x238_64;
    v5 = ((uint64_t)(sub_144e6ea20(a2, this->f0x14_32)));
    if (v5 != 0 && v4 != v5) {
        return 0;
    }
    v6 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
    if (this->f0x18_32 == 0) {
        return v6;
    }
    sub_140dcf0a0(&local_2c, ((void *)(v4)), v1);
    v7 = local_2c;
    v8 = this->f0x18_32;
    if (v7 == v8) {
        return v6;
    }
    if (this->f0x1c_8 != 1) {
        return 0;
    }
    if ((uint8_t)sub_140dcf0f0(v8) != 0) {
        if ((uint8_t)sub_140dcf0f0(v7) != 0) {
            return v6;
        }
    }
    if ((uint8_t)sub_141315fd0(this->f0x18_32) != 0) {
        if ((uint8_t)sub_141315fd0(v7) != 0) {
            return v6;
        }
    }
    return 0;
}
