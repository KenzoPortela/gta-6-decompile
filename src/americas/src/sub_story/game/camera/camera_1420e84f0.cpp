#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1420e84f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_140225380.h"
#include "americas/src/sub_story/game/camera/camera_1420e84b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int32_t class_14660a5b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140225380_0 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4, v5, v6;

    if (this->f0x1c_32 == 0) {
        return 0;
    }
    v1 = (struct s_140225380_0 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x1c_32;
    if (v2 != 0) {
        v3 = (void *)this->f0x20_64;
        v4 = ((uint64_t)v2 << 2) - 4;
        v5 = 0;
        for (;;) {
            v6 = sub_140225380(v1, *(uint32_u *)(((char *)(v3)) + v5));
            if ((uint8_t)v6 != 0) {
                return v6;
            }
            if (v4 == v5) {
                return v6;
            }
            v5 = v5 + 4;
        }
    }
    return 0;
}
