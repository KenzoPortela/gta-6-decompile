#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141422b70.h"
#include "americas/src/sub_story/game/audio/audio_140008d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/renderer/renderer_1415be210.h"

uint64_t class_146625a50::vf4(struct class_1464de9c0 *a2)
{
    struct class_146625a50 *self = this;
    uint128_t local_18;

    if ((int8_t)self->f0x17_8 > -1) {
        sub_1401bd1f0(((struct s_140008d40_0 *)(&local_18)), ((void *)(self->f0x8_64)), self->f0x10_16);
    } else {
        local_18 = *(uint128_u *)&self->f0x8_64;
    }
    return sub_141422bc0(a2, ((struct s_140008d40_0 *)(&local_18)));
}

uint64_t sub_141422bc0(struct s_1415be210_0 *a1, struct s_1403c9020_0 *a2)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_1415be210(a1)));
    if (v1 != 0) {
        sub_14047eb00(((struct s_140008d40_0 *)(v1 + 8)), a2);
    }
    return sub_1403c9020(a2);
}
