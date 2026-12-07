#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ec5f0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140acfa70.h"
#include "americas/src/sub_story/game/peds/peds_1451ae870.h"

void sub_1456ec5f0(struct class_1466cd380 *a1)
{
    struct s_1456ec5f0_32 *v1;
    struct s_140acfa70_0 *v2;

    v1 = (struct s_1456ec5f0_32 *)a1->f0x10_64;
    v2 = (struct s_140acfa70_0 *)sub_1451af120((uint16_t)v1->f0x0_32, v1->f0x50_64);
    if (v2 == NULL) {
        a1->f0x30_32 = 1;
        return;
    }
    sub_1456ec630(v2); return;
}

void sub_1456ec630(struct s_140acfa70_0 *a1)
{
    sub_140acfa70(a1, 0, 0); return;
}
