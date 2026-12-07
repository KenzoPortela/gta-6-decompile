#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141611f10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/stats/stats_140d9c460.h"
#include "americas/src/sub_story/game/renderer/renderer_1415be210.h"

uint64_t class_146625c60::vf4(struct class_1464de9c0 *a2)
{
    return ((uint64_t)(sub_141611f20(a2, this->f0x8_32)));
}

struct s_141611f20_16 *sub_141611f20(struct s_1415be210_0 *a1, uint32_t a2)
{
    struct s_141611f20_16 *v1;

    v1 = (struct s_141611f20_16 *)sub_1415be210(a1);
    if (v1 != NULL) {
        v1->f0x48_32 = a2;
        v1->f0x4c_8 = 1;
    }
    return v1;
}
