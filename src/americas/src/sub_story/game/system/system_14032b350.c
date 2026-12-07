#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14032b350.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/audio/audio_1451e8bc0.h"

int8_t sub_14032b350(void)
{
    sub_14032b370(*(uint64_u *)&g_149975a40);
    return 1;
}

void sub_14032b370(struct s_14032b3a0_0 *a1)
{
    struct s_1451e8bc0_0 *v1;

    for (;;) {
        v1 = (struct s_1451e8bc0_0 *)sub_14032b3a0(a1);
        if (v1 == NULL) break;
        sub_1451e8bc0(v1);
    }
    return;
}

void *sub_14032b3a0(struct s_14032b3a0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x2050_32;
    if (v1 >= a1->f0x4c_32) {
        a1->f0x2050_32 = 0;
        a1->f0x4c_32 = 0;
        return NULL;
    }
    a1->f0x2050_32 = v1 + 1;
    return *(ptr_u *)((void *)a1 + ((uint64_t)v1 << 3) + 80);
}
