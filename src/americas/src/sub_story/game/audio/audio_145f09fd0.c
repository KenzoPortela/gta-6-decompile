#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f09fd0.h"
#include "americas/src/sub_story/game/scene/scene_14542c530.h"

int32_t sub_145f09fd0(void *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3;

    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 15))(a2)   != 0), 0)) {
        v1 = *(uint32_u *)(VCALL(a2, 16)(a2)   + 96);
        v2 = sub_14542c530(v1);
        v3 = *(ptr_u *)a1;
        *(uint32_u *)v3 = *(uint32_u *)v3 | (uint32_t)v2;
    }
    return 0;
}
