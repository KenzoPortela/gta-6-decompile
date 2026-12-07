#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420e7ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

int8_t class_14660ab50::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e7ee0_32 *v1;
    struct s_1420e7ee0_33 *v2;
    struct s_1420e7ee0_34 *v3;
    void *v4, *v7;
    uint32_t v5, v8;
    uint64_t v6;

    v1 = (struct s_1420e7ee0_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e7ee0_33 *)sub_144e59150(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1420e7ee0_34 *)sub_144ef6450(v2->f0x15c_16);
    v4 = (void *)v3->f0x10_64;
    v5 = v3->f0xc_32;
    v6 = (uint64_t)v5 << 2;
    v7 = ((char *)(v4)) + v6;
    if (v5 == 0) {
        return v4 != v7;
    }
    v8 = this->f0x14_32;
    do {
        if (*(uint32_u *)v4 == v8) {
            return v4 != v7;
        }
        v4 = ((char *)(v4)) + 4;
        v6 = v6 - 4;
    } while (v6 != 0);
    v4 = v7;
    return v4 != v7;
}
