#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145d2df30.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000bf60.h"
#include "americas/src/sub_story/game/physics/physics_14006a390.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_140c3de00.h"
#include "americas/src/sub_story/game/scene/scene_140ec2bd0.h"

void sub_145d2df30(struct s_145d2df30_0 *a1, struct s_145d2df30_1 *a2, struct s_145d2df30_2 *a3)
{
    void *v1, *v2;
    uint64_t v3;
    uint32_t v4;
    uint16_t local_4a;
    uint8_t local_48[24];

    if (a2 != NULL && a3 != NULL) {
        v1 = (void *)a1->f0x408_64;
        v2 = *(ptr_u *)&g_14a9e88c0;
        VCALL(v1, 138)(v1, local_48, 0);
        v3 = sub_14000bf60(v2, a2->f0x14_32, a3->f0x14_32, local_48, 1, 0);
        v4 = a2->f0x14_32;
        sub_140ec4790(*(uint64_u *)&g_14a9e88c0, a3, v4, &local_4a);
        sub_140c3de00((void *)a1 + 2532, a3->f0x14_32, v4, (uint16_t)(a3->f0x26_16 + local_4a), (uint8_t)v3);
    }
    return;
}
