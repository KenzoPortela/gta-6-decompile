#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14161da80.h"
#include "americas/src/sub_story/game/frontend/frontend_14161dad0.h"

void class_146335be0__vf5(uint64_t a1, struct s_14161da80_1 *a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    if ((a2->f0xc1_8 & 2) != 0) {
        sub_14161dad0((void *)a2 + 1536, (void *)a2 + 1376);
        *(float_u *)v1 = a2->f0x574_f32 + a2->f0x570_f32;
    }
    return;
}
