#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_14233f1b0.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"

void *sub_14233f1b0(struct s_14233f1b0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    void *v1;

    v1 = (void *)a1->f0x0_64;
    if (a1->f0x8_64 != a3) {
        a4 = *(uint32_u *)v1;
    }
    *(uint32_u *)v1 = a4;
    return v1;
}
