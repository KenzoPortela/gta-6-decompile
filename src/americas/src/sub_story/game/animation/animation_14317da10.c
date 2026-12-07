#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14317da10.h"
#include "americas/src/sub_story/game/audio/audio_1409382a0.h"
#include "americas/src/sub_story/game/audio/audio_140938330.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"

uint64_t sub_14317da10(void *a1, uint32_t a2)
{
    struct s_14317da10_32 *v1;

    v1 = (struct s_14317da10_32 *)sub_144f12500(a2);
    if (v1 == NULL) {
        *(uint32_u *)a1 = 0x57eba8a1;
        return   (uint64_t)v1;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_140938330)(v1->f0x7f0_32, v1->f0x7f4_32, a1);
}
