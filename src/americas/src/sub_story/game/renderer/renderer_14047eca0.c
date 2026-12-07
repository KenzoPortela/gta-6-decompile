#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"

int32_t sub_14047eca0(struct s_14047eca0_0 *a1)
{
    uint64_t rsi;
    int32_t v1;
    uint32_t v2;
    struct s_14047eca0_32 *v3;

    if ((a1->f0xc9_8 & 4) == 0 || (a1->f0xc8_8 & 2) == 0) {
        return 0;
    }
    v1 = a1->f0x10_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 < 0) {
        return v2;
    }
    v3 = *(ptr_u *)((void *)a1 + ((int64_t)v1 << 3) + 32);
    if (v3 == NULL || (v3->f0xc0_8 & 4) == 0) {
        return v2;
    }
    if ((uint8_t)sub_140482100(v3) != 0) {
        return v2;
    }
    return 0;
}
