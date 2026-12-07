#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140a781a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"

void sub_140a781a0(struct s_140a781a0_0 *a1)
{
    uint64_t v1;
    struct s_140a781a0_32 *v2;

    a1->f0x12_16 = a1->f0x12_16 & 0x803f;
    if (a1->f0x4_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1->f0x8_64 + (v1 << 3));
        if ((int32_t)v2->f0x10_32 < 5) goto continue_b5;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2)   != 0) {
            a1->f0x10_64 = a1->f0x10_64 | ((uint32_t)((uint64_t)0x400000 << ((uint8_t)v1 & 0x3f)) & 0x7fc00000);
        }
    continue_b5:
        v1 = v1 + 1;
    } while (v1 < a1->f0x4_32);
    return;
}
