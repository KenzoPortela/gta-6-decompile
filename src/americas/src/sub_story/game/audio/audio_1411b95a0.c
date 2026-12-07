#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411b95a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14010e250.h"

uint64_t sub_1411b95a0(struct s_1411b95a0_0 *a1)
{
    int8_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = a1->f0x20_8;
    if (__builtin_expect(!!(v1 == -1), 0)) {
        v2 = v1;
    } else {
        v3 = *(ptr_u *)((void *)a1 + ((int64_t)v1 << 3));
        if (v3 == NULL) {
            v2 = v1;
        } else {
            v2 = VCALL(v3, 3)(v3);
        }
    }
    v4 = (void *)a1->f0x18_64;
    if (v4 != NULL) {
        v2 = VCALL(v4, 0)(v4, 1);
        a1->f0x18_64 = 0;
    }
    a1->f0x20_8 = 255;
    return v2;
}
