#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b28d0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b2900.h"

int8_t sub_1407b28d0(struct s_1407b28d0_0 *a1, uint64_t a2)
{
    uint8_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(a2 == 0), 0)) {
        v1 = 1;
    } else {
        v2 = sub_1407b2900(a1->f0x2c_32);
        v1 = v2 == a2;
    }
    return v1;
}
