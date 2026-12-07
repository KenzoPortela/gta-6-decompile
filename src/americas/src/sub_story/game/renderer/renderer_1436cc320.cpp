#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1436cc320.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101320.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415be210.h"
#include "americas/src/sub_story/game/task/ai_1436cc220.h"

uint64_t class_146625ae0::vf4(struct class_1464de9c0 *a2)
{
    struct class_146625ae0 *self = this;
    uint32_t v1, v2;
    uint128_t local_28;

    v1 = self->f0x8_32;
    v2 = self->f0x20_32;
    if ((int8_t)self->f0x1f_8 < 0) {
        local_28 = *(uint128_u *)&self->f0x10_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(&local_28)), ((void *)(self->f0x10_64)), self->f0x18_16);
    }
    return sub_1436cc390(a2, ((struct s_140008d40_0 *)(&local_28)), v1, v2);
}

struct class_14659e650 *class_146625ae0__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d31940));
}

uint64_t sub_1436cc390(struct s_1415be210_0 *a1, struct s_1403c9020_0 *a2, uint32_t a3, uint32_t a4)
{
    struct s_1436cc390_32 *v1;

    v1 = (struct s_1436cc390_32 *)sub_1415be210(a1);
    if (v1 != NULL) {
        v1->f0x18_32 = a3;
        sub_14047eb00(((struct s_140008d40_0 *)(((char *)((void *)v1)) + 32)), a2);
        v1->f0x30_32 = a4;
    }
    return sub_1403c9020(a2);
}
