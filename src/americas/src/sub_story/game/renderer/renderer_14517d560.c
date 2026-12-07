#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14517d560.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/vfx/vfx_1402ad1b0.h"

int32_t sub_14517d560(struct s_14517d560_0 *a1, uint64_t a2)
{
    struct s_14517d560_32 *v1;
    uint32_t v2;

    v1 = (struct s_14517d560_32 *)a1->f0x0_64;
    v2 = a1->f0x20_32;
    sub_1402ad1b0(v1->f0x0_64, v1->f0x30_32, a1->f0x8_64, a1->f0x18_32, a1->f0x10_64, a1->f0x1c_32, v2, a1->f0x24_16, a2);
    return v2 << 1;
}
