#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1422c9ff0.h"
#include "americas/src/sub_story/game/text/text_1410fbf80.h"
#include "americas/src/sub_story/game/frontend/frontend_1422c9f30.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"

uint64_t class_14619e0d0::vf4(void *a2)
{
    uint64_t v1;
    uint64_t local_18;

    v1 = ((uint64_t)(sub_1410fbf80(this->f0x2c_32, 0)));
    if (v1 == 0) {
        v1 = ((uint64_t)(sub_1410fbf80(this->f0x28_32, 0)));
        if (v1 == 0) {
            return v1;
        }
    }
    local_18 = v1;
    sub_144dac8f0(a2, &local_18, 1024);
    v1 = sub_1454f9210(a2);
    return v1;
}
