#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143981030.h"
#include "americas/src/sub_story/game/scene/scene_14063a170.h"

int32_t sub_143981030(struct s_143981030_0 *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x174_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0xffffffff;
    }
    v2 = 0;
    for (;;) {
        v3 = *(ptr_u *)(*(uint64_u *)((void *)a1 + (v2 << 3) + 376) + 24);
        if (v3 == NULL) {
            v4 = 0;
        } else {
            v4 = *(uint32_u *)v3;
        }
        if (v4 == a2) {
            v5 = v2;
            break;
        }
        v2 = v2 + 1;
        if (__builtin_expect(!!(v1 == v2), 1)) {
            v5 = 0xffffffff;
            break;
        }
    }
    return v5;
}
