#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140008e80.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140008e10.h"
#include "americas/src/sub_story/game/camera/camera_1441c5e80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_140008e80(struct s_140008e80_0 *a1, uint8_t a2)
{
    void *v1, *v3, *v10, *v14;
    uint32_t v2, v4, v5, v6, v12, v15;
    uint64_t v7, v8, v9, v11;
    bool v13, v16;

    v1 = (void *)a1 + 8;
    sub_140004b40(v1);
    v2 = a1->f0x2f0_32;
    v3 = (void *)a1->f0x2f8_64;
    v4 = v2 << 4;
    if (v4 == 0) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v5 >> 4) * 1936 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 1936;
    v8 = (uint64_t)(v5 >> 4) * 1936 + (v5 & 0xf) * 120;
    if (v8 == v7) {
        return sub_144d9dab0(v1);
    }
    v9 = v7 + 16;
    v10 = v3 + 8;
    v11 = v8 + 16;
    if (a2 == 0) {
        for (;;) {
            sub_1441cb520(a1, v10 + v11);
            if (v5 == v4) {
                v12 = v4;
                goto continue_b28;
            }
            v12 = v5 + 1;
            for (;;) {
                v13 = v12 == v4;
                if (v12 >= v4) {
                    if (v13) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v12 >> 4) * 1936 + (v12 & 0xf)))) goto continue_b28;
                v12 = v12 + 1;
            }
            v12 = v4;
        continue_b28:
            v11 = (uint64_t)(v12 >> 4) * 1936 + (v12 & 0xf) * 120 + 16;
            if (v11 == v9) {
                return sub_144d9dab0(v1);
            }
            v5 = v12;
        }
    }
    do {
        v14 = v10 + v11;
        sub_1441cb520(a1, v14);
        sub_1441cb550(v14);
        if (v5 == v4) {
            v15 = v4;
            goto continue_b17;
        }
        v15 = v5 + 1;
        for (;;) {
            v16 = v15 == v4;
            if (v15 >= v4) {
                if (v16) break;
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v3 + (uint64_t)(v15 >> 4) * 1936 + (v15 & 0xf)))) goto continue_b17;
            v15 = v15 + 1;
        }
        v15 = v4;
    continue_b17:
        v11 = (uint64_t)(v15 >> 4) * 1936 + (v15 & 0xf) * 120 + 16;
        v5 = v15;
    } while (v11 != v9);
    return sub_144d9dab0(v1);
}
