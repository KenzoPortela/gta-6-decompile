#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14134a070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c20.h"

uint64_t class_1465c6720::vf4(struct s_14004dc20_0 *a2)
{
    struct s_14134a070_32 *v1;
    struct s_14134a070_33 *v2;

    if (sub_144e6ea00(a2, 0) == 0) {
        return 0;
    }
    v1 = (struct s_14134a070_32 *)sub_144e6ea20(a2, 1);
    if (v1 != NULL) {
        if (((uint32_t)28 >> (v1->f0x30_32 & 0x1f)) & 1) {
            v2 = (struct s_14134a070_33 *)((void * (*)(FD_ANYARGS))sub_144ed5c20)(v1, 28);
            if (v2 != NULL) {
                return sub_14134a0e0(((struct s_1400ff730_0 *)(v2->f0x10_64)), this->f0x10_32, this->f0x14_32);
            }
        }
    }
    return 0;
}

uint64_t sub_14134a0e0(struct s_14134a0e0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((~a1->f0x48_32 & a2) == 0) {
        v1 = ~a1->f0x4c_32 & a3;
        return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(v1 == 0);
    }
    return 0;
}
