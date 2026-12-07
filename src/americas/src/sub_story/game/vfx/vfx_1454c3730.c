#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c3730.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/task/ai_145953540.h"

void sub_1454c3730(struct s_1454c3730_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v4;
    struct s_1454c3730_32 *v3;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1->f0x0_64 + (v2 << 3));
        if (v3->f0x751_8 != 0) goto continue_b4;
        v4 = *(uint64_u *)(v3->f0x0_64 + 128);
        if (__builtin_expect(!!(v4 != (uint64_t)sub_145955790), 0)) {
            ((fn_t)v4)(v3);
        }
    continue_b4:
        v2 = v2 + 1;
    } while (v1 != v2);
    return;
}
