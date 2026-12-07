#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142cc7410.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/animation/animation_142cc7390.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"

uint64_t class_1463651e0::vf19(struct s_14004dc20_0 *a2)
{
    struct s_142cc7410_32 *v1;
    struct s_142cc7410_33 *v2;
    uint8_t v3;
    uint32_t v4;

    v1 = (struct s_142cc7410_32 *)sub_144e6ea00(a2, this->f0x8_32);
    v2 = (struct s_142cc7410_33 *)sub_144e6ea20(a2, this->f0xc_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return (uint64_t)v2;
    }
    v3 = v2->f0x30_8 & 0xfe;
    if (v3 != 2) {
        v2 = (struct s_142cc7410_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | v3);
    } else {
        v2 = (struct s_142cc7410_33 *)sub_144eb7510(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1->f0x9c_32) + 1616))), 362);
        if (v2 != NULL) {
            v4 = *(uint32_u *)(((char *)((void *)v2)) + 520);
            if (!((v4 >> 9) & 1)) {
                *(uint32_u *)(((char *)((void *)v2)) + 520) = v4 | 0x200;
            }
        }
    }
    return (uint64_t)v2;
}
