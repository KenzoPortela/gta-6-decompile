#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1430493e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"

int32_t class_1463bbf80::vf95()
{
    uint32_t v1;

    v1 = this->f0x128_32;
    if (v1 != 0) {
        if (__builtin_expect(!!(this->f0x154_8 == 0), 1)) {
            this->f0x14c_32 = *(uint32_u *)&g_14abbef40;
            this->f0x150_32 = v1;
            this->f0x154_8 = 1;
        }
    }
    return v1;
}
