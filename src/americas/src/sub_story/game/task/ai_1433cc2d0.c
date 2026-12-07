#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1433cc2d0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140656760.h"

int8_t sub_1433cc2d0(struct s_1433cc2d0_0 *a1)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    struct s_1433cc2d0_32 *v4;
    uint8_t v5, v6;

    if (a1 == NULL) {
        return 0;
    }
    v1 = a1->f0x4_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return 0;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(v2 + (v3 << 3));
        v5 = (v4->f0x14_8 & 2) >> 1;
        v6 = v5;
        if (__builtin_expect(!!(v5 != 0), 1)) {
            return v6;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    return v6;
}
