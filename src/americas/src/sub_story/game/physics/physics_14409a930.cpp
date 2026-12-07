#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14409a930.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_140825ed0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088a50.h"
#include "americas/src/sub_story/game/vfx/vfx_1440968d0.h"

struct class_1465a2a20 *class_1465a2a20::vf0()
{
    struct class_1465a2a20 *self = this;
    struct class_1465a2a20 *v1;
    void *v2;

    v1 = (struct class_1465a2a20 *)sub_144097ee0();
    if (v1 != NULL) {
        ((struct class_1465a28e0 *)((struct class_1465a28e0 *)v1))->ctor_2(((struct class_1465a2bb0 *)(self)));
        v2 = ((char *)((void *)v1)) + 24;
        v1->vt = ((struct class_1465a2a20_vtbl *)((void *)&g_1465a2a20));
        if ((int8_t)self->f0x27_8 < 0) {
            *(uint128_u *)v2 = *(uint128_u *)&self->f0x18_64;
        } else {
            sub_1401bd1f0(((struct s_140008d40_0 *)(v2)), ((void *)(self->f0x18_64)), self->f0x20_16);
        }
    }
    return v1;
}
