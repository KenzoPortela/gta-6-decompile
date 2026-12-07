#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141969860.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f700.h"
#include "americas/src/sub_story/game/script/script_141969910.h"

void sub_141969860(void *a1, struct s_141969860_1 *a2)
{
    uint16_t v1;
    uint8_t v2, v6;
    void *v3;
    uint64_t v4, v5, v7;
    struct s_141969860_32 *v8;
    uint32_t v9;

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a2->f0x0_64;
        v4 = (uint32_t)v1 << 3;
        v5 = 0;
        v6 = 0;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v3 + v5);
            if (v8 == NULL) {
                v6 = v6 | 2;
            } else {
                if (v8->f0x10_32 == 0) {
                    sub_141969910(v8);
                } else {
                    sub_14031f700(v8);
                }
                v9 = v8->f0x10_32;
                if ((v9 & 0xfffffffe) != 2) goto continue_b8;
                if (v9 == 3) {
                    if (v8->f0x14_32 != 1) {
                        v6 = v6 | 4;
                    } else {
                        v6 = v6 | 8;
                    }
                }
            }
            v7 = v7 + 1;
        continue_b8:
            v5 = v5 + 8;
        } while (v4 != v5);
        v2 = v6 | (v7 != a2->f0x8_16);
    }
    *(uint8_t *)a1 = v2;
    return;
}
