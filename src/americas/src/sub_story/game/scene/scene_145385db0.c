#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145385db0.h"

int8_t sub_145385db0(struct s_145385db0_0 *a1)
{
    uint8_t v1;
    struct s_145385db0_32 *v2;
    void *v3;
    bool v4;

    v1 = 1;
    if (__builtin_expect(!!(a1->f0x12d8_16 != 0 || a1->f0x12e0_8 != 0), 0)) {
        return v1;
    }
    v2 = (struct s_145385db0_32 *)a1->f0x1240_64;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (void *)a1 + 4680;
    v1 = 0;
    while (v2 != v3) {
        v4 = v2->f0x4_32 != -1;
        v1 = v4;
        if (v4) break;
        v2 = (struct s_145385db0_32 *)v2->f0x20_64;
        if (v2 == NULL) break;
    }
    return v1;
}
