#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14089a130.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/script/script_14089a1a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

int8_t class_1464c4d90::vf55(void *a2)
{
    uint32_t v1;
    struct s_14089a130_33 *v2;
    uint64_t v3;

    v1 = this->f0x984_32;
    if (v1 == 0) {
        sub_14089a1a0(this);
        return 0;
    }
    if (this->f0x980_8 == 1) {
        v2 = (struct s_14089a130_33 *)sub_144e23bb0(*(uint32_u *)(*(uint64_u *)a2 + 156));
        if (v2 != NULL) {
            if ((v2->f0x10_8 & 6) != 0) {
                return 0;
            }
            this->f0x980_8 = 0;
            return 1;
        }
    }
    v3 = sub_144dc06c0(v1);
    if ((uint32_t)v3 < 500) {
        return 1;
    }
    sub_14089a1a0(this);
    return 0;
}
