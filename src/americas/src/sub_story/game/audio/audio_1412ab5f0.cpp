#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1412ab5f0.h"
#include "americas/src/sub_story/game/task/ai_140fde930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14658f280 *sub_1412ab5f0(void)
{
    struct class_14658f280 *v1;

    v1 = (struct class_14658f280 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (v1 != NULL) {
        ((struct class_14658f280 *)(v1))->ctor();
    }
    return v1;
}

struct class_14658f280 *class_14658f280::ctor()
{
    this->vt = ((struct class_14658f280_vtbl *)((void *)&g_14658f280));
    sub_140fdea70(((struct s_140fdea70_0 *)(((char *)((void *)this)) + 8)));
    return this;
}
