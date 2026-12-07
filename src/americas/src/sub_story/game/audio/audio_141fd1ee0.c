#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fd1ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"

void *sub_141fd1ee0(uint32_t a1, void *a2)
{
    void *v1, *v7;
    uint64_t v2, v3;
    struct s_141fd1ee0_32 *v4;
    struct s_141fd1ee0_33 *v5, *v6;

    if (a1 == 0) {
        v1 = NULL;
    } else {
        v2 = (uint64_t)a1 << 3;
        v3 = 0;
        do {
            v4 = *(ptr_u *)(a2 + v3);
            if (v4 == NULL) goto continue_b6;
            if ((uint8_t)sub_140d929e0(v4) == 0) goto continue_b6;
            v5 = (struct s_141fd1ee0_33 *)v4->f0x10_64;
            if (v5 == NULL) goto continue_b6;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5, 0x1be5b279)   != 0) {
                v6 = (struct s_141fd1ee0_33 *)v4->f0x10_64;
                v7 = (void *)v6 + 8;
                v1 = (uint8_t)sub_140006170(v6->f0x10_32) != 0 ? v7 : NULL;
                return v1;
            }
        continue_b6:
            v3 = v3 + 8;
        } while (v2 != v3);
        v1 = NULL;
    }
    return v1;
}
