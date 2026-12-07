#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145ea8740.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_14034b360.h"

void *sub_145ea8740(struct s_145ea8740_0 *a1)
{
    uint16_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x8_16;
    if (v1 != a1->f0xa_16) {
        v2 = v1;
    } else {
        sub_14034b870(a1, (uint64_t)v1 + 16, v1);
        v2 = a1->f0x8_16;
    }
    v3 = (void *)a1->f0x0_64;
    a1->f0x8_16 = v2 + 1;
    v4 = v3 + ((uint32_t)(uint16_t)v2 << 4);
    *(uint64_u *)v4 = 0;
    *(uint32_u *)(v4 + 8) = 0;
    return v4;
}
