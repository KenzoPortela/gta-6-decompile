#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1440c7860.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140d01d00.h"

void sub_1440c7860(struct s_1440c7860_0 *a1, uint32_t a2)
{
    uint32_t v1;

    sub_140d01d00(a1, 0, (uint8_t)a2);
    if (a1->f0x10b0_32 != 0) {
        v1 = a1->f0x10_32;
        if (!((v1 >> 11) & 1)) {
            a1->f0x10_32 = v1 | 0x800;
            if ((a1->f0x28_64 | a1->f0x18_64) != 0) {
                ((fn_t)a1->f0x30_64)((void *)a1 + 24, 11, a2); return;
            }
        }
    }
    return;
}
