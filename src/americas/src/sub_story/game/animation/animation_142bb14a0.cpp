#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142bb14a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/streaming/streaming_1419ca0b0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422210c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_142bb14a0(void)
{
    ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_147bde338))->ctor_19();
    return ((struct class_14658fe50 *)((struct class_14658fe50 *)&g_147bde288))->ctor_19();
}

uint64_t class_14658fe50::ctor_19()
{
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_14633ca30));
    sub_142221110(((struct s_1417c8b30_0 *)(((char *)((void *)this)) + 128)));
    sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 112)));
    sub_1421b9400(((struct class_146628a10 *)(((char *)((void *)this)) + 56)));
    this->vt = ((struct class_14658fe50_vtbl *)((void *)&g_14658fe50));
    return sub_1403c9020(((struct s_140008d40_0 *)(((char *)((void *)this)) + 24)));
}

struct class_14658fe50 *sub_142bb1510(struct class_14658fe50 *a1, uint32_t a2)
{
    ((struct class_14658fe50 *)(a1))->ctor_19();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 176);
    }
    return a1;
}
