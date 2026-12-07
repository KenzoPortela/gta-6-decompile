#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14082ad00.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14004c170.h"

void sub_14082ad00(struct s_14082ad00_0 *a1, struct s_14082ad00_1 *a2)
{
    uint32_t v1, v3;
    struct s_14082ad00_32 *v2;

    v1 = a1->f0x180_64;
    if (__builtin_expect(!!((v1 >> 26) & 1), 0)) {
        v2 = *(ptr_u *)(a1->f0x188_64 + ((uint64_t)popcnt32(v1 & 0x3ffffff) << 3));
        if (v2 != NULL && (v2->f0x4c_8 & 1) != 0) {
            v3 = v2->f0x20_16;
            a2->f0x0_64 = v2->f0x18_64;
            a2->f0x8_32 = v3;
            return;
        }
    }
    sub_14082ad60(a1->f0x3d0_64, a1->f0x3d8_16, a2); return;
}

void sub_14082ad60(uint64_t a1, uint16_t a2, struct s_14082ad60_2 *a3)
{
    a3->f0x0_64 = a1;
    a3->f0x8_32 = a2;
    return;
}
