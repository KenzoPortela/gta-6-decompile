#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14093a5d0.h"
#include "americas/src/sub_story/game/audio/audio_14093a670.h"

void sub_14093a5d0(void *a1)
{
    void *v1;
    uint8_t v2, v3;

    v1 = a1 + 665;
    v2 = *(uint8_t *)v1;
    if ((v2 & 1) == 0 || *(uint8_t *)(a1 + 269) != 1) {
        v3 = v2;
    } else {
        sub_14093a650(a1 + 144);
        v3 = *(uint8_t *)v1;
    }
    if ((v3 & 2) != 0 && *(uint8_t *)(a1 + 413) == 1) {
        sub_14093a650(a1 + 288);
        v3 = *(uint8_t *)v1;
    }
    if ((v3 & 4) == 0 || *(uint8_t *)(a1 + 557) != 1) {
        return;
    }
    sub_14093a650(a1 + 432); return;
}

void sub_14093a650(struct s_14093a650_0 *a1)
{
    a1->f0x7c_8 = 0;
    sub_14093a670(a1, a1->f0x20_f32 * a1->f0x5c_f32); return;
}
