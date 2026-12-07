#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141fbc210.h"
#include "americas/src/sub_story/game/camera/camera_140445690.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#include "americas/src/sub_story/game/network/network_140d3b8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14181afe0.h"
#include "americas/src/sub_story/game/network/network_14512af20.h"

struct class_14630a000 *class_14630a000::ctor(void *a2)
{
    void *v1;

    ((struct class_146309480 *)((struct class_146309480 *)this))->ctor(43, 0xffffffff);
    v1 = ((char *)((void *)this)) + 24;
    this->vt = ((struct class_14630a000_vtbl *)((void *)&g_14630a000));
    ((void (*)(FD_ANYARGS))sub_140445690)(a2, v1, 0xffffffff);
    sub_14512af20(((struct s_140007b80_0 *)(((char *)(a2)) + 184)), ((struct s_1404372d0_0 *)(v1)));
    return this;
}
