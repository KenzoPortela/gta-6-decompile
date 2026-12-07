#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14166a680.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/audio/audio_14055ec80.h"
#include "americas/src/sub_story/game/peds/peds_1414c5760.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"

uint64_t sub_14166a680(struct s_14166a690_0 *a1, struct s_14166a690_1 *a2)
{
    return sub_14166a690(a1, a2);
}

struct class_1466778c0 *sub_14166a690(struct s_14166a690_0 *a1, struct s_14166a690_1 *a2)
{
    struct s_14166a690_32 *v1;
    struct class_1466778c0 *v2;

    v1 = (struct s_14166a690_32 *)a2->f0x0_64;
    v2 = (struct class_1466778c0 *)sub_14055ece0(v1->f0xa0_64);
    if (v2 != NULL) {
        ((struct class_1466778c0 *)(v2))->ctor_2(v1);
        v2->vt = (void *)&g_1466778c0;
    }
    sub_144ff2000(v2, a2->f0x8_64);
    sub_144ff2930(v2, sub_144ff1d80((void *)a1 + (int32_t)a1->f0x8_32 + 8, a2), 1);
    return v2;
}

struct class_1466778c0 *class_1466778c0::ctor_2(void *a2)
{
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_4(a2, 32, 0);
    this->vt = (void *)&g_1466778c0;
    return this;
}
