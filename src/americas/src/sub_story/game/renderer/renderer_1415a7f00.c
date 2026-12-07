#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfc790.h"
#include "americas/src/sub_story/game/peds/peds_1414aa090.h"
#include "americas/src/sub_story/game/peds/peds_1414aa190.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"

void sub_1415a7f00(struct s_1415a7f00_0 *a1, struct s_140dfe990_1 *a2)
{
    uint32_t v1, v3;
    struct s_140dfe990_0 *v2;
    void *v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140dfe990_0 *)sub_144fdf400(v1);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_140dfe990(v2, a2);
        v3 = a1->f0x9c_32;
    } else {
        v3 = v1;
    }
    v4 = (void *)sub_144f20050(v3);
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_1415a7f60(v4, a2); return;
    }
    return;
}

void sub_1415a7f60(void *a1, struct s_1415a7f60_1 *a2)
{
    void *v1;
    uint32_t v2;

    v1 = a1 + 24;
    v2 = *(uint32_u *)&g_148fdfc10;
    if (a2->f0x0_32 == 1) {
        sub_1414aa090(v1, v2); return;
    }
    if (a2->f0x4_32 == 1) {
        sub_1414aa090(v1, v2); return;
    }
    if (a2->f0x8_32 != 1) {
        sub_1414aa190(v1, v2); return;
    }
    sub_1414aa090(v1, v2); return;
}
