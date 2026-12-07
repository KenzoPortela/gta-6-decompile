#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458c9fe0.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_1422a4a10.h"
#include "americas/src/sub_story/game/streaming/streaming_145507240.h"

void sub_1458c9fe0(struct s_1458c9fe0_0 *a1)
{
    struct class_1461ac380 *v1;
    uint32_t v2;
    uint64_t v3;

    v1 = (struct class_1461ac380 *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        do {
            ((struct class_1461ac380 *)(v1))->dtor();
            v1 = ((struct class_1461ac380 *)(((char *)((void *)v1)) + 16));
            v3 = v3 - 16;
        } while (v3 != 0);
        v1 = (struct class_1461ac380 *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    sub_145507240(v1);
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    sub_145507240(0);
    a1->f0x8_64 = 0;
    return;
}
