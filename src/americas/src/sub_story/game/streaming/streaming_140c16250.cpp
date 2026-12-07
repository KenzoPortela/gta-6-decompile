#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16250.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/peds/peds_1401fec90.h"
#include "americas/src/sub_story/game/audio/audio_14439e780.h"

void class_1465f1cc0::vf6(struct s_140004ce0_1 *a2)
{
    uint32_t v1, v6, v7, v10, v11;
    void *v2;
    uint64_t v3, v4;
    struct s_140c16250_32 *v5;
    uint128_t v8, v9;

    v1 = a2->f0x8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_140c16250_32 *)(*(ptr_u *)(((char *)(v2)) + v4)));
        if (v5 == NULL) goto continue_b19;
        v6 = ((uint32_t (*)(FD_ANYARGS))VCALL(v5, 1))(v5);
        if (v6 == 0) {
            v7 = v5->f0x8_32;
            if (v7 == 1) {
                v8 = v5->f0x10_32;
                sub_14439ee90(this, v8);
                goto continue_b19;
            }
            if (v7 != 0) goto continue_b19;
            v9 = v5->f0x10_32;
        } else {
            if (v6 != 10) {
                if (v6 != 2) goto continue_b19;
                v10 = v5->f0x8_32;
                if (v10 == 1) {
                    sub_14439ee50(this, 1);
                    goto continue_b19;
                }
                if (v10 != 0) goto continue_b19;
                sub_14439ee30(this, 1);
                goto continue_b19;
            }
            v11 = v5->f0x8_32;
            v9 = insert128(__clobbered_xmm2, as_u32((float)(int32_t)(uint32_t)v5->f0x10_8 * 0.003921569f), 0, 32);
            if (v11 == 1) {
                sub_14439ee90(this, v9);
                goto continue_b19;
            }
            if (v11 != 0) goto continue_b19;
        }
        sub_14439ee70(this, v9);
    continue_b19:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}
