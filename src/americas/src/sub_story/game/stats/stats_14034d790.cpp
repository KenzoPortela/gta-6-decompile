#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14034d790.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"

int32_t class_1464a6520__vf75(struct class_1464a6520 *self)
{
    uint32_t v1;

    if (__builtin_expect(!!((self->f0x980_8 & 2) != 0), 0)) {
        return 632;
    }
    v1 = self->f0x24_32;
    if (v1 == 0x2a4deaa1 || v1 == 0x1a3d21d8 || v1 == 0xe7298c29) {
        if (__builtin_expect(!!((self->f0x8a_8 & 0x10) != 0), 1)) {
            return 484;
        }
    }
    return 1;
}

int32_t class_1464de9c0::vf75()
{
    return class_1464a6520__vf75((struct class_1464a6520 *)this);
}
