#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1458130e0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

uint64_t sub_1458130e0(struct s_140d0edd0_0 *a1, uint8_t a2, uint8_t a3, uint8_t a4)
{
    uint64_t v1;

    sub_140d0edd0(a1, 2);
    v1 = sub_145353900(a1, 32);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = sub_140d0edd0(a1, 3);
    }
    if (__builtin_expect(!!(a3 != 0), 0)) {
        v1 = sub_140d0edd0(a1, 4);
    }
    if (__builtin_expect(!!(a4 != 0), 0)) {
        return sub_140d0edd0(a1, 5);
    }
    return v1;
}
