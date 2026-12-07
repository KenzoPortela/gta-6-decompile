#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14205bf40.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/network/network_1452c83d0.h"

void sub_14205bf40(struct s_14205bf40_0 *a1)
{
    uint32_t v1, v3, v5, v6, v7, v9;
    uint64_t v2, v8;
    struct s_14205bf40_32 *v4;

    v1 = a1->f0x554_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = *(ptr_u *)(a1->f0x558_64 + (v2 << 3));
        if ((uint8_t)sub_1452c83d0(v4->f0x15f0_8) != 0) {
            if (__builtin_expect(!!((v4->f0x15ea_8 & 4) != 0), 0)) {
                v5 = v4->f0x1818_32;
                if (__builtin_expect(!!((v4->f0x181c_8 & (v5 == 0)) != 0), 0)) {
                    v6 = 7;
                    v7 = v6 & 0xfffffffb;
                    v8 = 2;
                } else if (((uint8_t)v5 & 4) != 0) {
                    v9 = v5;
                    v7 = v9 & 0xfffffffb;
                    v8 = 2;
                } else if (((uint8_t)v5 & 1) == 0) {
                    if (((uint8_t)v5 & 2) == 0) goto L_b4;
                    v7 = v5 & 0xfffffff8;
                    v8 = 1;
                } else {
                    v7 = v5 & 0xfffffffa;
                    v8 = 0;
                }
                v4->f0x1818_32 = v7;
                sub_1404610e0((void *)v4 + 5632, v8);
                v3 = a1->f0x554_32;
            }
        }
    L_b4:
        v2 = v2 + 1;
        if (v2 >= v3) break;
    }
    return;
}
