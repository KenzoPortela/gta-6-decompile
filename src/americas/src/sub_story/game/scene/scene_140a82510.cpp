#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a82510.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_140a2c2f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

void class_14647e710::vf1(struct s_14004dc20_0 *a2)
{
    struct s_140a82510_32 *v1;
    struct s_140a82510_33 *v2;
    struct s_140a82510_34 *v3;
    uint32_t v4, v5, v7;
    void *v6;
    uint64_t v8, v9;
    struct s_140a82510_35 *v10;

    v1 = (struct s_140a82510_32 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140a82510_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140a82510_34 *)v2->f0x6e68_64;
    if (v3 == NULL) {
        return;
    }
    v4 = this->f0x10_32;
    if (v4 == 0) {
        sub_140a82580(((struct s_140a2c2f0_0 *)(v3)), this->f0x14_32); return;
    }
    if (v4 != 1) {
        return;
    }
    v5 = v3->f0x44_32;
    v6 = (void *)v3->f0x48_64;
    v7 = this->f0x14_32;
    if (v5 == 0) {
        return;
    }
    v8 = (uint64_t)v5 << 3;
    v9 = 0;
    for (;;) {
        v10 = ((struct s_140a2c2f0_0 *)(*(ptr_u *)(((char *)(v6)) + v9)));
        if (v10->f0x24_32 == v7 && v10->f0x1c_32 == 1) break;
        v9 = v9 + 8;
        if (v8 == v9) {
            return;
        }
    }
    sub_140a2c2f0(v10); return;
}

void sub_140a82580(struct s_140a82580_0 *a1, uint32_t a2)
{
    if (a1->f0x24_32 != a2 || a1->f0x1c_32 != 1) {
        return;
    }
    sub_140a2c2f0(a1); return;
}
