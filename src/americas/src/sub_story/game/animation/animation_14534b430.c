#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14534b430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

int32_t sub_14534b430(struct s_14534b430_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v2;
    struct s_14534b430_32 *v3;

    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a1->f0xc0_16 != 3) {
        v2 = a1->f0x9c_32;
        v3 = (struct s_14534b430_32 *)sub_144d9f7c0(v2);
        if (v3 == NULL || v3->f0x1d14_8 == 0) {
            v1 = (rbx & 0xffffffffffffff00) | ((*(uint8_t *)(sub_144e59150(v2) + 16) & 2) >> 1);
        }
    }
    return v1;
}
