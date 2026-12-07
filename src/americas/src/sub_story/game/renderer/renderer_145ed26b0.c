#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed26b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"

void sub_145ed26b0(struct s_145ed26b0_0 *a1, struct s_14306a590_1 *a2)
{
    uint32_t v1;

    v1 = a1->f0x210_32;
    if (v1 != 0) {
        sub_14306a590(a1, a2, v1, a1->f0x214_32, a1->f0x21c_32, a1->f0x220_32, a1->f0x224_32, a1->f0x228_32, a1->f0x218_8, 1);
    }
    return;
}
