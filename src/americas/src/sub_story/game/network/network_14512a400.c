#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14512a400.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/network/network_140114b70.h"
#include "americas/src/sub_story/game/audio/audio_1430c0070.h"

void sub_14512a400(void *a1)
{
    uint64_t v1, v3;
    struct s_14512a400_32 *v2;

    v1 = 0;
    do {
        v2 = *(ptr_u *)(a1 + (v1 << 3));
        if (v2 == NULL) goto continue_b4;
        v3 = *(uint64_u *)(v2->f0x0_64 + 40);
        if (__builtin_expect(!!(v3 != (uint64_t)sub_140114e20), 0)) {
            if (v3 != (uint64_t)sub_1430c0070) {
                ((fn_t)v3)(v2);
            } else {
                v2->f0x8_64 = 0;
                *(v256_u *)((void *)v2 + 24) = v256(0, 0, 0, 0);
            }
        } else {
            v2->f0x8_64 = 0;
        }
    continue_b4:
        v1 = v1 + 1;
    } while (v1 != 17);
    return;
}
