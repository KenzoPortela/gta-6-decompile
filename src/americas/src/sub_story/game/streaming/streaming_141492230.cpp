#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141492230.h"
#include "americas/src/sub_story/game/task/ai_1402b5a80.h"
#include "americas/src/sub_story/game/text/text_14042a940.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/peds/peds_141434690.h"
#include "americas/src/sub_story/game/streaming/streaming_141492370.h"
#include "americas/src/sub_story/game/streaming/streaming_1414924c0.h"

struct class_1466861c0 *sub_141492230(void *a1, void *a2)
{
    struct class_1466861c0 *v1;

    v1 = ((struct class_1466861c0 *)(*(ptr_u *)a2));
    ((struct class_146685fb0 *)((struct class_146685fb0 *)v1))->ctor(a1);
    v1->vt = ((struct class_1466861c0_vtbl *)((void *)&g_1466861c0));
    ((struct class_146688960 *)((struct class_146688960 *)((uint64_t)v1 + 448)))->ctor(((struct s_1401cb250_32 *)(((char *)(a1)) + 160)));
    v1->f0x550_64 = 0;
    v1->f0x538_64 = (uint64_t)v1;
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 1376;
    sub_1414922a0(((struct class_146685fb0 *)(v1)), a2);
    return v1;
}

void sub_1414922a0(struct class_146685fb0 *a1, void *a2)
{
    ((struct class_146685fb0 *)(a1))->sub_1414922b0(a2); return;
}

void class_146685fb0::sub_1414922b0(void *a2)
{
    struct s_1414922b0_32 *v1;
    void *v2, *v3;

    sub_14042a940(((struct class_146687200 *)(this)), a2);
    v1 = (struct s_1414922b0_32 *)this->f0x8_64;
    v2 = (void *)v1->f0x90_64;
    if (v2 != NULL) {
        this->f0x128_64 = VCALL(v2, 3)(v2, a2);
        this->f0x130_8 = 1;
        v1 = (struct s_1414922b0_32 *)this->f0x8_64;
    }
    v3 = (void *)v1->f0x98_64;
    if (v3 != NULL) {
        this->f0x110_64 = VCALL(v3, 3)(v3, a2);
        this->f0x118_8 = 1;
    }
    return;
}
