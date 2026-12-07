#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc5120.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117e30.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"

int32_t class_1466027b0::vf4(struct s_14004dc20_0 *a2)
{
    struct s_140117e30_0 *v1;
    uint16_t v2;
    void *v3;
    uint64_t v4, v5, v6;
    uint32_t v7;

    v1 = (struct s_140117e30_0 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = this->f0x18_16;
    if (v2 != 0) {
        v3 = (void *)this->f0x10_64;
        v4 = ((uint64_t)v2 << 2) - 4;
        v5 = 0;
        for (;;) {
            v6 = sub_140117e30(v1, *(uint32_u *)(((char *)(v3)) + v5), this->f0x20_8);
            v7 = v6;
            if ((uint8_t)v6 != 0) {
                return v7;
            }
            if (v4 == v5) {
                return v7;
            }
            v5 = v5 + 4;
        }
    }
    if (this->f0x20_8 == 0) {
        return sub_144fc0700(v1);
    }
    return 0;
}
