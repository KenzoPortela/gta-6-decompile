#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dfd880.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/network/network_141fd44b0.h"

void sub_141dfd880(struct s_141dfd880_0 *a1, struct s_141dfd880_1 *a2)
{
    uint16_t v1, v3;
    uint64_t v2, v6, v7, v10;
    void *v4, *v5, *v8;
    uint32_t v9;

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        a2->f0x8_16 = 0;
        return;
    }
    sub_141fd44b0(a1, a1->f0xa_16 + (uint32_t)v1, a1->f0x8_16);
    if (a2->f0x8_16 == 0) {
        a2->f0x8_16 = 0;
        return;
    }
    v2 = 0;
    do {
        v3 = a1->f0x8_16;
        v4 = (void *)a1->f0x0_64;
        v5 = (void *)(a2->f0x0_64 + v2 * 648);
        if (v3 == 0) {
            v6 = 0;
            v7 = (uint16_t)v6;
            a1->f0x8_16 = v6 + 1;
            v8 = v4 + v7 * 648;
        } else {
            v9 = *(uint32_u *)v5;
            v8 = v4;
            v7 = 0;
            while (*(uint32_u *)v8 != v9) {
                v7 = v7 + 1;
                if (v3 == v7) {
                    v10 = v3;
                    v7 = (uint16_t)v10;
                    a1->f0x8_16 = v10 + 1;
                    v8 = v4 + v7 * 648;
                    break;
                }
                v8 = v8 + 648;
            }
        }
        memcpy(v8, v5, 640);
        if (v8 != v5) {
            *(uint32_u *)(v4 + v7 * 648 + 640) = *(uint32_u *)(v5 + 640);
        }
        v2 = v2 + 1;
    } while (v2 < a2->f0x8_16);
    a2->f0x8_16 = 0;
    return;
}
