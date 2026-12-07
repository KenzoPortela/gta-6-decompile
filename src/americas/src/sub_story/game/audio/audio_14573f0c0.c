#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14573f0c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140091fc0.h"
#include "americas/src/sub_story/game/audio/audio_14116b5b0.h"

int8_t sub_14573f0c0(void)
{
    sub_14573f0e0(2);
    return 1;
}

void sub_14573f0e0(uint32_t a1)
{
    sub_14573f0f0(*(uint64_u *)&g_14ab7f678, a1); return;
}

void sub_14573f0f0(struct s_14573f140_0 *a1, uint32_t a2)
{
    if (a2 == 32) {
        sub_14116b5b0(a1);
        sub_14573f140(a1); return;
    }
    if (a2 != 2) {
        return;
    }
    memset((void *)a1 + 32, 0, 0x9600); return;
}

int32_t sub_14573f140(struct s_14573f140_0 *a1)
{
    uint32_t v1;

    a1->f0x14690_64 = 0;
    a1->f0x14699_16 = 256;
    v1 = *(uint32_u *)&g_14abbef40;
    a1->f0x1469c_32 = v1;
    a1->f0x14698_8 = 0;
    return v1;
}
