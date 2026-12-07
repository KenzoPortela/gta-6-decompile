#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142079630.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bd420.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"

int32_t sub_142079630(struct s_142079630_0 *a1)
{
    uint32_t v1;
    struct s_142079630_32 *v2;

    if (__builtin_expect(!!((uint8_t)sub_144ee5370(a1->f0x18_64) != 0), 0)) {
        v1 = 1;
    } else {
        v2 = (struct s_142079630_32 *)a1->f0x8_64;
        if (__builtin_expect(!!(v2 == NULL || v2->f0x180_8 == 0), 1)) {
            v1 = 0;
        } else {
            v1 = 3;
        }
    }
    return v1;
}
