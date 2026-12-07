#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420cfde0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

int32_t class_1465f7340::vf2()
{
    void *v1, *v3, *v4, *v7, *v14;
    uint64_t v2, v6, v15;
    struct s_1420cfde0_32 *v5;
    uint32_t v8, v10, v12, v13, v16, v17;
    int32_t v9;
    int64_t v11, v18;

    v1 = ((char *)((void *)this)) + 32;
    v2 = 0;
    v3 = ((char *)((void *)this)) + 48;
    do {
        v4 = ((char *)(v1)) + v2 * 40;
        v5 = ((struct s_140007210_32 *)(*(ptr_u *)v4));
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            v6 = v5->f0x8_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 32);
            *(uint64_u *)v4 = 0;
        }
        v7 = ((char *)(v4)) + 12;
        v8 = *(uint32_u *)v7;
        v9 = v8 - 1;
        if (v9 <= -1) {
            v10 = v9;
            goto continue_b3;
        }
        v11 = (uint32_t)v9;
        v12 = v8;
        v13 = v8;
        for (;;) {
            v14 = ((char *)(v3)) + (v11 << 3);
            v15 = *(uint64_u *)v14;
            if (v15 != 0) {
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v15, 80);
                v13 = *(uint32_u *)v7;
            }
            if (v12 != v13) {
                *(uint64_u *)v14 = *(uint64_u *)(((char *)(v4)) + ((uint64_t)(v13 - 1) << 3) + 16);
                v16 = *(uint32_u *)v7;
            } else {
                v16 = v12;
            }
            v17 = v16 - 1;
            v18 = v11 - 1;
            v12 = v12 - 1;
            *(uint32_u *)v7 = v17;
            if (v11 < 1) {
                v10 = v17;
                break;
            }
            v11 = v18;
            v13 = v17;
        }
    continue_b3:
        v2 = v2 + 1;
        v3 = ((char *)(v3)) + 40;
    } while (v2 != 16);
    return v10;
}
