#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9edf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140d5cf40.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9edb0.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int8_t class_146533550::vf4()
{
    struct s_143b9edf0_32 *v1;
    uint64_t v2, v3;
    float v4;

    v1 = (struct s_143b9edf0_32 *)this->vt->vf8(this);
    if (v1 != NULL) {
        v2 = ((uint64_t)(sub_1450dbe50(v1->f0x9c_32)));
        if (v2 == 0) {
            v3 = ((uint64_t)(sub_140d5d790(v1)));
            if (v3 == 0) {
                v4 = 3.4028235e38f;
                return this->f0x10_f32 > v4;
            }
            v3 = v3 + 32;
        } else {
            v3 = ((uint64_t)(((char *)(sub_144df8430(((void *)(v2))))) + 64));
        }
        v4 = *(float_u *)v3;
        return this->f0x10_f32 > v4;
    }
    return 0;
}
