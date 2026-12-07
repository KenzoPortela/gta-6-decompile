#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144adfe30.h"
#include "americas/src/sub_story/game/network/network_144adf6d0.h"

uint64_t class_1466d27e0::vf3()
{
    uint64_t v1, v3;
    uint32_t v2;
    int32_t v4;

    v1 = this->vt->vf6(this);
    if ((int32_t)v1 < 1) {
        return v1;
    }
    v2 = 0;
    do {
        v3 = v2;
        if (this->vt->vf9(this, v3)   == 0) {
            this->vt->vf12(this, v3);
        }
        v4 = v2 + 1;
        v1 = this->vt->vf6(this);
        v2 = v4;
    } while ((int32_t)v2 < (int32_t)v1);
    return v1;
}
