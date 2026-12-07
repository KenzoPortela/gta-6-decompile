#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7fe80.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/network/network_141921790.h"
#include "americas/src/sub_story/game/network/network_141ca3c30.h"
#include "americas/src/sub_story/game/weapons/weapons_141d938e0.h"
#include "americas/src/sub_story/game/stats/stats_141d93920.h"

uint64_t class_14654d6e0::vf10()
{
    uint8_t v1, v3;
    uint64_t v2;

    v1 = this->f0x2950_8;
    if (v1 == 1) {
        v2 = sub_143dab430(this);
        if ((uint8_t)v2 == 0) {
            return sub_141921790(((struct class_14654bc50 *)(this)), 0, 0xffffffff);
        }
        v3 = this->f0x2950_8;
    } else {
        v3 = v1;
    }
    if (v3 == 0) {
        if ((uint8_t)sub_141d93920(this) == 0) {
            return sub_141921790(((struct class_14654bc50 *)(this)), 0, 0xffffffff);
        }
    }
    return sub_141d938e0(this);
}
