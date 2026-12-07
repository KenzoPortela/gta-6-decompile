#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420e5e10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

int8_t class_14660f170::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420e5e10_32 *v1;
    struct s_1420e5e10_33 *v2;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_c[4];

    v1 = (struct s_1420e5e10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420e5e10_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = v2->f0x149c_32;
        if (v3 < 5) {
            v4 = v3;
        } else {
            v4 = sub_140a422f0(sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v2)) + 5264)), ((struct s_1400016d0_33 *)(v2->f0x8_64 & 0xfffffffffffffff0)), local_c, 0, 0));
        }
        return (uint8_t)v4 == this->f0x14_8;
    }
    return 0;
}
