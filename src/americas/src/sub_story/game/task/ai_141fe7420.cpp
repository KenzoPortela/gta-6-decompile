#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fe7420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/control/control_14139c7b0.h"

int8_t class_1463ae820::vf2()
{
    uint32_t v1;
    struct s_141fe7420_32 *v2;
    uint16_t v3;
    void *v4;
    uint64_t v5, v6, v7, v9;
    struct s_141fe7420_34 *v8;
    bool v10;
    uint8_t v11;

    v1 = this->f0x18_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_141fe7420_32 *)sub_140629100(((struct s_140001200_32 *)(*(uint64_u *)&g_14a9b3e18)), v1);
    if (v2 == NULL) {
        return 0;
    }
    if (sub_14139c7b0(v2->f0x58_32) == 0) {
        return 0;
    }
    v3 = this->f0x10_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)this->f0x8_64;
    v5 = ((uint64_t)v3 << 3) - 8;
    v6 = 0;
    for (;;) {
        v7 = *(uint64_u *)(((char *)(v4)) + v6);
        v8 = ((struct s_14000b830_32 *)(*(ptr_u *)(((char *)(sub_14139c7b0(v2->f0x58_32))) + 32)));
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = v8->f0x60_64;
        }
        v10 = v9 == v7;
        v11 = v10;
        if (v10) {
            return v11;
        }
        if (v5 != v6) {
            v6 = v6 + 8;
        } else {
            break;
        }
    }
    return v11;
}
