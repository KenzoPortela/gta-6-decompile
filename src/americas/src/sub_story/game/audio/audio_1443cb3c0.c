#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443cb3c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_14190f1b0.h"
#include "americas/src/sub_story/game/network/network_14190f1c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_14584c750.h"

void sub_1443cb3c0(struct class_1465f7340 *a1, uint64_t a2)
{
    int8_t v1, v2;
    void *v3, *v6, *v7, *v8, *v11;
    uint64_t v4, v10, v12, v13, v14;
    uint32_t v5, v9, v15, v16;

    v1 = a1->f0x10_8;
    v2 = v1;
    if (v1 == 0) {
        return;
    }
    v3 = (void *)a1 + 32;
    v4 = 0;
    v5 = a2;
    v6 = (void *)a1 + 48;
    do {
        if (!((*(uint64_u *)((void *)a1 + (v4 >> 6 << 3) + 8) >> (v4 & 0x3f)) & 1)) goto continue_b20;
        v7 = v3 + v4 * 40;
        v8 = v7 + 12;
        v9 = *(uint32_u *)v8;
        if (v9 == 0) goto continue_b20;
        if (v5 == 0) {
            v10 = 0;
            do {
                if ((uint8_t)sub_14190f1c0(*(uint32_u *)(*(uint64_u *)(v6 + (v10 << 3)) + 52)) != 0) goto L_b15;
                v10 = v10 + 1;
            } while (v9 != v10);
        } else if (v5 != 1) {
            v10 = 0;
            do {
                if ((uint8_t)sub_14584c750(*(uint32_u *)(*(uint64_u *)(v6 + (v10 << 3)) + 52)) != 0) goto L_b15;
                v10 = v10 + 1;
            } while (v9 != v10);
        } else {
            v10 = 0;
            do {
                if ((uint8_t)sub_14190f1b0(*(uint32_u *)(*(uint64_u *)(v6 + (v10 << 3)) + 52)) != 0) goto L_b15;
                v10 = v10 + 1;
            } while (v9 != v10);
        }
        v5 = a2;
        goto continue_b20;
    L_b15:
        v11 = v7 + 8;
        v12 = (uint32_t)v10;
        v13 = (uint64_t)v11 + (v12 << 3) + 8;
        v14 = *(uint64_u *)v13;
        if (v14 == 0) {
            v15 = v9;
        } else {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v14, 80);
            v15 = *(uint32_u *)v8;
        }
        v16 = v15 - 1;
        if (__builtin_expect(!!(v16 != (uint32_t)v10), 0)) {
            *(uint64_u *)v13 = *(uint64_u *)(v11 + ((uint64_t)v16 << 3) + 8);
        }
        *(uint32_u *)v8 = v16;
        v2 = a1->f0x10_8;
        v5 = a2;
    continue_b20:
        v4 = v4 + 1;
        v6 = v6 + 40;
    } while (v4 < v2);
    return;
}
