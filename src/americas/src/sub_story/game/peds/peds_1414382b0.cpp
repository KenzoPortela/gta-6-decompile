#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1414382b0.h"
#include "americas/src/sub_story/game/peds/peds_140215510.h"
#include "americas/src/sub_story/game/renderer/renderer_140ca90e0.h"

void class_1463d5980::vf15(struct s_140ca9500_1 *a2, uint128_t a3)
{
    if (this->f0x80_64 != 0) {
        sub_140ca96f0(((struct s_140215660_0 *)(((char *)((void *)this)) + 16)), a2, a3);
        this->f0x90_f32 = as_f32((uint32_t)a3) + this->f0x90_f32;
    }
    return;
}
