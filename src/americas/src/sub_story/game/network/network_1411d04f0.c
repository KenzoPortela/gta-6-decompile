#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1411d04f0.h"
#include "americas/src/sub_story/game/network/network_14089ffb0.h"
#include "americas/src/sub_story/game/audio/audio_1411d0530.h"
#include "americas/src/sub_story/game/network/network_1411d0540.h"

int8_t sub_1411d04f0(struct s_1411d0540_0 *a1, void *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = (uint32_t)strlen(a2);
    }
    return sub_1411d0530(a1, a2, v1);
}
