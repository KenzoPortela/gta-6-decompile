#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1436cd7c0.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/network/network_1436cd6e0.h"

uint64_t class_146625d20::vf4(void *a2)
{
    struct class_146625d20 *self = this;
    uint128_t local_18;

    if ((int8_t)self->f0x17_8 < 0) {
        local_18 = *(uint128_u *)&self->f0x8_64;
    } else {
        sub_1401bd1f0(((struct s_140008d40_0 *)(&local_18)), ((void *)(self->f0x8_64)), self->f0x10_16);
    }
    return sub_1436cd820(a2, ((struct s_140008d40_0 *)(&local_18)));
}

struct class_14659e650 *class_146625d20__vf5(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146d31af0));
}

uint64_t sub_1436cd820(void *a1, struct s_1403c9020_0 *a2)
{
    sub_14047eb00(((struct s_140008d40_0 *)(((char *)(a1)) + 200)), a2);
    return sub_1403c9020(a2);
}
