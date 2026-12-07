#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145aa9c10.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1d7d0.h"
#include "americas/src/sub_story/game/weapons/weapons_1442609b0.h"

struct class_1465ba870 *class_146647710::vf1()
{
    struct class_1465ba870 *v1;

    v1 = (struct class_1465ba870 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465ba870 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465ba870 *class_1465ba870::ctor(struct class_146647710 *a2)
{
    ((struct class_1465bf300 *)((struct class_1465bf300 *)this))->ctor(a2);
    this->vt = ((struct class_1465ba870_vtbl *)((void *)&g_1465ba870));
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 112)))->ctor();
    return this;
}
