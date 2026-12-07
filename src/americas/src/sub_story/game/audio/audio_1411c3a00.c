#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411c3a00.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"

void sub_1411c3a00(struct s_1411c3a00_0 *a1, void *a2)
{
    uint16_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    float v6;

    if (a2 == NULL) {
        return;
    }
    v1 = a1->f0x18_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x10_64;
    v3 = (uint32_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        v6 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v5, 4))(v5));
        if (__builtin_expect(!!(v6 != -1.0f), 1)) {
            return;
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
