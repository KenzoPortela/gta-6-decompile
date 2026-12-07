#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145091dd0.h"
#include "americas/src/sub_story/game/audio/audio_140a04ab0.h"
#include "americas/src/sub_story/game/peds/peds_1456ab290.h"

void sub_145091dd0(void *a1, void *a2)
{
    sub_145091de0(a1 + 208, a2); return;
}

void sub_145091de0(struct s_145091de0_0 *a1, void *a2)
{
    uint8_t v1;
    uint32_t v2;

    if (a1->f0x45_8 != 1) {
        v1 = 1;
    } else {
        v1 = a1->f0x46_8;
    }
    v2 = *(uint32_u *)a2;
    if ((v1 & 1) != 0) {
        sub_1456ab290((void *)a1 + 72, v2);
        sub_1456ab290((void *)a1 + 80, *(uint32_u *)a2);
    } else {
        a1->f0x48_32 = v2;
        a1->f0x50_32 = v2;
    }
    a1->f0x45_16 = 256;
    return;
}
