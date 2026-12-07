#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14439da40.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/vfx/vfx_1412672a0.h"

void sub_14439da40(uint16_t a1, uint32_t a2, void *a3)
{
    struct s_14439da40_32 *v1;
    struct s_14439da40_33 *v2;
    uint32_t v3;

    v1 = (struct s_14439da40_32 *)sub_1412672a0(a1, a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14439da40_33 *)v1->f0xd0_64;
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = v2->f0xc_32;
    }
    *(uint32_u *)a3 = v3;
    return;
}
