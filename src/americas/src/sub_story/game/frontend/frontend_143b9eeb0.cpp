#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9eeb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_141777370.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9ee60.h"

int8_t class_146533510::vf4(void *a2)
{
    struct s_143b9eeb0_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint32_t local_14;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(this->f0xc_32 == 0) << 3) + 24)));
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v2 = 0;
    } else {
        sub_141777370(&local_14, v1);
        v3 = local_14;
        v2 = v3 == this->f0x8_32;
    }
    return v2;
}
