#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14265d910.h"
#include "americas/src/sub_story/game/audio/audio_145026220.h"

uint64_t sub_14265d910(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1;

    v1 = VCALL(a1, 21)(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        return v1;
    }
    return sub_145026220(VCALL(a1, 21)(a1), a2, a3);
}
