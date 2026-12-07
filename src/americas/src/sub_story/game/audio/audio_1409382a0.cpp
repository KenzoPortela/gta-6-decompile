#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409382a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140938330.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

int8_t class_146614630::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1409382a0_32 *v1;
    struct s_1409382a0_33 *v2;
    void *v3, *v6;
    uint32_t v4, v7;
    uint64_t v5;
    uint32_t local_c;

    if (this->f0x1c_32 == 0) {
        return 0;
    }
    v1 = (struct s_1409382a0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1409382a0_33 *)sub_144f12500(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    sub_140938330(v2->f0x7f0_32, v2->f0x7f4_32, &local_c);
    v3 = (void *)this->f0x20_64;
    v4 = this->f0x1c_32;
    v5 = (uint64_t)v4 << 2;
    v6 = ((char *)(v3)) + v5;
    if (v4 == 0) {
        return v3 != v6;
    }
    v7 = local_c;
    do {
        if (*(uint32_u *)v3 == v7) {
            return v3 != v6;
        }
        v3 = ((char *)(v3)) + 4;
        v5 = v5 - 4;
    } while (v5 != 0);
    v3 = v6;
    return v3 != v6;
}
