#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14402cb20.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc0e0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/network/network_14121f300.h"
#include "americas/src/sub_story/game/network/network_14121f320.h"
#include "americas/src/sub_story/game/network/network_1416f2df0.h"
#include "americas/src/sub_story/game/network/network_14402cc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14658ee50 *sub_14402cb20(void)
{
    struct class_14658ee50 *v1;

    v1 = (struct class_14658ee50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(400, 8);
    if (v1 != NULL) {
        ((struct class_14658ee50 *)(v1))->ctor();
    }
    return v1;
}

void sub_14402cb50(uint64_t a1, struct class_14658ee50 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14658ee50 *)(a2))->ctor(); return;
}

struct class_14658ee50 *class_14658ee50::ctor()
{
    ((struct class_14658ef20 *)((struct class_14658ef20 *)this))->ctor();
    this->vt = ((struct class_14658ee50_vtbl *)((void *)&g_14658ee50));
    ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)this + 40)))->ctor(0, 1, 0);
    ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)this + 216)))->ctor(0, 1, 0);
    this->f0x18c_8 = 0;
    return this;
}

struct class_14658ee50 *class_14658ee50::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14658ee50_vtbl *)((void *)&g_14658ee50));
    ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)this + 216)))->dtor();
    ((struct class_14658df20 *)((struct class_14658df20 *)((uint64_t)this + 40)))->dtor();
    ((struct class_146209118 *)((struct class_146209118 *)this))->dtor();
    if (a2 != 0) {
        sub_1400bc0e0(((uint64_t)(this)));
    }
    return this;
}
