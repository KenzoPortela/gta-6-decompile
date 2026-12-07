#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140764920.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/text/text_140764970.h"

int8_t class_1462f76c0::sub_140764920()
{
    uint128_t v1;

    if (as_f32((uint32_t)sub_1407649c0(((struct s_14026efb0_33 *)(this)))) > 0.0f) {
        v1 = this->vt->vf76(this);
        if (as_f32((uint32_t)v1) > 0.0f) {
            return 1;
        }
    }
    return 0;
}
