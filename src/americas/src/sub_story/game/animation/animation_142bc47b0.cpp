#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bc47b0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/peds/peds_1402a8610.h"

void *class_14633a4f0::vf8(void *a2, uint8_t a3)
{
    struct s_142bc47b0_32 *v1;
    uint32_t v2;

    v1 = (struct s_142bc47b0_32 *)this->f0x18_64;
    if (((v1 == NULL) | (a3 != 0)) != 0) {
        v2 = 0;
    } else {
        v2 = v1->f0xc_32;
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
