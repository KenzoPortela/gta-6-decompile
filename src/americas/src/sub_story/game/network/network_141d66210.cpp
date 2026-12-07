#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141d66210.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cd220.h"

void sub_141d66210(uint32_t a1, void *a2)
{
    uint32_t v1, v2, v3, v9;
    uint64_t v4, v5, v6, v7;
    struct class_1462fd480 *v8;

    v1 = a1 << 4;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 656 + (v2 & 0xf)))) break;
            v3 = v2 + 1;
            if (v1 == v3) {
                v2 = v1;
                break;
            }
            v2 = v3;
        }
    }
    v4 = (uint64_t)(a1 & 0xfffffff) * 656;
    v5 = (uint64_t)(v2 >> 4) * 656 + (v2 & 0xf) * 40;
    if (v5 == v4) {
        return;
    }
    v6 = v4 + 16;
    v7 = v5 + 16;
    do {
        v8 = ((struct class_1462fd480 *)(*(ptr_u *)(((char *)(a2)) + v7 + 16)));
        if (v8 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))v8->vt->vf58)(v8)   != 0) {
                if (((uint32_t (*)(FD_ANYARGS))v8->vt->vf59)(v8)   == 9) {
                    if (((uint8_t (*)(FD_ANYARGS))v8->vt->vf128)(v8, 0xc26722d233648ae7)   != 0) {
                        ((struct class_1462fd480 *)(v8))->vf118();
                    }
                }
            }
        }
        if (v2 == v1) {
            v9 = v1;
            goto continue_b11;
        }
        v9 = v2 + 1;
        for (;;) {
            if (v9 >= v1) {
                if (v9 == v1) {
                    v9 = v1;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v9 >> 4) * 656 + (v9 & 0xf)))) break;
            v9 = v9 + 1;
        }
    continue_b11:
        v7 = (uint64_t)(v9 >> 4) * 656 + (v9 & 0xf) * 40 + 16;
        v2 = v9;
    } while (v7 != v6);
    return;
}
