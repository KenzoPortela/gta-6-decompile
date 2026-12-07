#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145148860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1411d0d30.h"
#include "americas/src/sub_story/game/script/script_14371f550.h"
#include "americas/src/sub_story/game/system/system_144602be0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_145148900.h"

int8_t class_146646540::vf4(struct s_14004dc20_0 *a2)
{
    struct s_145148860_32 *v1;
    struct s_145148860_33 *v2;
    void *v3;
    struct s_145148860_34 *v4;
    struct s_145148860_35 *v5;
    uint64_t v6;
    uint8_t v7, v8;

    v1 = (struct s_145148860_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_145148860_33 *)sub_145148900(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)v2->f0x0_64;
    if (((uint8_t (*)(FD_ANYARGS))VTCALL(v3, 132))(v2, v3)   == 0) {
        return 0;
    }
    v4 = (struct s_145148860_34 *)sub_1411d14d0(v2->f0x140_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_145148860_35 *)v4->f0x20_64;
    if (v5 != NULL && *(uint8_t *)(v5->f0x3b8_64 + 74) != 0) {
        return 0;
    }
    v6 = VCALL(v4, 144)(v4, 0);
    v7 = v4->f0xfa_8;
    v8 = 1;
    if (v7 != 1 && v7 != 6) {
        v8 = (uint8_t)(v7 - 5) < 2;
    }
    return (uint8_t)v6 & v8;
}
