#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1458ce6a0.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/text/text_141be71f0.h"
#include "americas/src/sub_story/game/text/text_1442486e0.h"

struct class_1465b9f70 *class_146647080::vf1()
{
    struct class_1465b9f70 *v1;

    v1 = (struct class_1465b9f70 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465b9f70 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b9f70 *class_1465b9f70::ctor(struct class_146647080 *a2)
{
    ((struct class_1465bec00 *)((struct class_1465bec00 *)this))->ctor(a2);
    this->vt = ((struct class_1465b9f70_vtbl *)((void *)&g_1465b9f70));
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 104)))->ctor();
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 136)), 0.0f, 0.0f);
    return this;
}
