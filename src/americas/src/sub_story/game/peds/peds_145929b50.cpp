#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145929b50.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/script/script_14154c800.h"
#include "americas/src/sub_story/game/peds/peds_141c3c670.h"
#include "americas/src/sub_story/game/peds/peds_144270fd0.h"

struct class_1465bb130 *class_146647d80::vf1()
{
    struct class_1465bb130 *v1;

    v1 = (struct class_1465bb130 *)sub_14154c800();
    if (v1 != NULL) {
        ((struct class_1465bb130 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465bb130 *class_1465bb130::ctor(struct class_146647d80 *a2)
{
    ((struct class_1465bfd10 *)((struct class_1465bfd10 *)this))->ctor(a2);
    this->vt = ((struct class_1465bb130_vtbl *)((void *)&g_1465bb130));
    ((struct class_146641410 *)((struct class_146641410 *)((uint64_t)this + 96)))->ctor();
    this->f0x80_64 = 0;
    sub_1410c4470(((struct s_140ae5f50_33 *)(((char *)((void *)this)) + 136)), 0.0f, 0.0f);
    return this;
}
