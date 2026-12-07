#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141db6730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/streaming/streaming_141c02f00.h"
#include "americas/src/sub_story/game/animation/animation_1429ee040.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_141db6730(struct s_141db6730_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v3, v4, v5, v10, v12, v13, v14, v15, v19;
    void *v2;
    uint64_t v6, v7, v8, v9, v16, v17, v18;
    bool v11, v20;

    sub_140004b40(&g_149df78b0);
    v1 = a1->f0x13070_32;
    v2 = (void *)a1->f0x13078_64;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v1 & 0xfffffff) * 1296;
    v7 = (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf) * 80;
    if (v7 != v6) {
        v8 = v6 + 16;
        v9 = v7 + 16;
        do {
            if (*(uint64_u *)(v2 + v9 + 32) == (uint64_t)a3) {
                sub_1429ee040(a1, a2, *(uint32_u *)(v2 + v9));
                sub_144d9dab0(&g_149df78b0); return;
            }
            if (v4 == v3) {
                v10 = v3;
                goto continue_b17;
            }
            v10 = v4 + 1;
            for (;;) {
                v11 = v10 == v3;
                if (v10 >= v3) {
                    if (v11) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 1296 + (v10 & 0xf)))) goto continue_b17;
                v10 = v10 + 1;
            }
            v10 = v3;
        continue_b17:
            v9 = (uint64_t)(v10 >> 4) * 1296 + (v10 & 0xf) * 80 + 16;
            v4 = v10;
        } while (v9 != v8);
    }
    v12 = a1->f0x13090_32;
    v2 = (void *)a1->f0x13098_64;
    v13 = v12 << 4;
    if (v13 == 0) {
        v14 = 0;
    } else {
        v14 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v14 >> 4) * 1040 + (v14 & 0xf)))) break;
            v15 = v14 + 1;
            if (v13 == v15) {
                v14 = v13;
                break;
            }
            v14 = v15;
        }
    }
    v16 = (uint64_t)(v12 & 0xfffffff) * 1040;
    v17 = (uint64_t)(v14 >> 4) * 1040 + ((v14 & 0xf) << 6);
    if (v17 == v16) {
        *(uint32_u *)a2 = 0;
        sub_144d9dab0(&g_149df78b0); return;
    }
    v18 = v16 + 16;
    v9 = v17 + 16;
    do {
        if (*(uint64_u *)(v2 + v9 + 40) == (uint64_t)a3) {
            sub_1429ee040(a1, a2, *(uint32_u *)(v2 + v9));
            sub_144d9dab0(&g_149df78b0); return;
        }
        if (v14 == v13) {
            v19 = v13;
            goto continue_b35;
        }
        v19 = v14 + 1;
        for (;;) {
            v20 = v19 == v13;
            if (v19 >= v13) {
                if (v20) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v19 >> 4) * 1040 + (v19 & 0xf)))) goto continue_b35;
            v19 = v19 + 1;
        }
        v19 = v13;
    continue_b35:
        v9 = (uint64_t)(v19 >> 4) * 1040 + ((v19 & 0xf) << 6) + 16;
        v14 = v19;
    } while (v9 != v18);
    *(uint32_u *)a2 = 0;
    sub_144d9dab0(&g_149df78b0); return;
}
