#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140823b40.h"
#include "americas/src/sub_story/game/peds/peds_1401bc740.h"
#include "americas/src/sub_story/game/text/text_1403df120.h"
#include "americas/src/sub_story/game/audio/audio_14055ec80.h"
#include "americas/src/sub_story/game/peds/peds_140823ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"

uint64_t sub_140823b40(uint64_t a1, struct s_140823b50_0 *a2)
{
    return ((uint64_t)(sub_140823b50(a2)));
}

struct class_146678340 *sub_140823b50(struct s_140823b50_0 *a1)
{
    struct s_140823b50_32 *v1;
    struct class_146678340 *v2;

    v1 = (struct s_140823b50_32 *)a1->f0x0_64;
    v2 = (struct class_146678340 *)sub_14055ece0(((struct s_140062d40_0 *)(v1->f0xa0_64)));
    if (v2 != NULL) {
        ((struct class_146678340 *)(v2))->ctor_2(v1);
        v2->vt = ((struct class_146678340_vtbl *)((void *)&g_146678340));
    }
    sub_144ff2000(((struct class_146676580 *)(v2)), ((void *)(a1->f0x8_64)));
    return v2;
}
