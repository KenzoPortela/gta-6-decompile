#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1424c7730.h"
#include "americas/src/sub_story/game/audio/audio_1411dd010.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

void sub_1424c7730(struct s_1424c7730_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a1->f0x14_32 = 0;
    v1 = a1->f0x24_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x28_64;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 7);
        sub_145eb3500((void *)a1 + 16, v1);
        memcpy(a1->f0x18_64, v2, v3);
        a1->f0x14_32 = v1;
    }
    a1->f0x24_32 = 0;
    return;
}
