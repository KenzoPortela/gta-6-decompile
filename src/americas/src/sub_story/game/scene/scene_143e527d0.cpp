#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143e527d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14655ccc0 *sub_143e527d0(void)
{
    struct class_14655ccc0 *v1;

    v1 = (struct class_14655ccc0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)v1))->ctor();
        v1->vt = ((struct class_14655ccc0_vtbl *)((void *)&g_14655ccc0));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 32)), 0, 0);
        v1->f0x30_64 = 0;
        v1->f0x38_32 = 0;
    }
    return v1;
}

void sub_143e52830(uint64_t a1, struct class_14655ccc0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14655c360 *)((struct class_14655c360 *)a2))->ctor();
        a2->vt = ((struct class_14655ccc0_vtbl *)((void *)&g_14655ccc0));
        sub_1401bd1f0(((struct s_140008d40_0 *)(((char *)((void *)a2)) + 32)), 0, 0);
        a2->f0x30_64 = 0;
        a2->f0x38_32 = 0;
    }
    return;
}

struct class_14655ccc0 *class_14655ccc0::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14655ccc0_vtbl *)((void *)&g_14655ccc0));
    if (this->f0x3a_16 != 0) {
        v1 = this->f0x30_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 32)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 64);
    }
    return this;
}
