#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2f490.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140abbdb0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/audio/audio_141cd5f00.h"
#include "americas/src/sub_story/game/renderer/renderer_145a2f510.h"

void sub_145a2f490(struct class_1463cac30 *a1)
{
    sub_145a2f4a0(a1, ((struct s_145a2f4a0_1 *)(((char *)((void *)a1)) + 656))); return;
}

void sub_145a2f4a0(struct class_1463cac30 *a1, struct s_145a2f4a0_1 *a2)
{
    struct class_1463ca1c0 *v1;
    void *v2;
    uint32_t local_1c;

    v1 = (struct class_1463ca1c0 *)sub_14130ca10();
    ((struct class_1463ca1c0 *)(v1))->ctor();
    v2 = (void *)a2->f0x18_64;
    local_1c = 0;
    sub_140210740(((struct class_146657060 *)(((char *)((void *)v1)) + 560)), ((struct class_146657060 *)(((char *)((void *)a1)) + 560)), &local_1c, v2);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v1, a2->f0xd4_32);
    sub_141cd5f00(a1, ((struct s_141cd3630_1 *)(a2))); return;
}
