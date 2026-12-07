#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1401765f0.h"
#include "americas/src/sub_story/game/physics/physics_1400668b0.h"

void sub_1401765f0(struct s_1401765f0_0 *a1, uint32_t a2, struct s_1401765f0_2 *a3)
{
    float v1;

    if (a1 != NULL) {
        v1 = (float)(int32_t)a1->f0x34_32 * 0.01f;
        if (v1 >= 0.0f) {
            a3->f0x0_f32 = v1;
            a3->f0x8_32 = a2;
            a3->f0xc_32 = 2;
            a3->f0x10_8 = 0;
        }
    }
    return;
}
