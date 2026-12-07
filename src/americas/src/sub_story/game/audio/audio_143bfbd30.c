#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143bfbd30.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

void sub_143bfbd30(uint32_t a1, void *a2, struct s_143bfbd30_2 *a3)
{
    uint64_t rbp;
    void *v1;
    struct s_143bfbd30_33 *v2;
    uint64_t v3, v4, v5;

    if (a1 == 0) {
        return;
    }
    v1 = a2 + ((uint64_t)a1 << 3);
    for (;;) {
        v2 = *(ptr_u *)(*(uint64_u *)a2 + 248);
        if (v2 == NULL || v2->f0x30_8 != 4) {
            a2 = a2 + 8;
            if (a2 == v1) break;
        } else {
            v3 = a3->f0x0_64;
            v4 = a3->f0x8_64;
            a2 = a2 + 8;
            if (v3 == 0) {
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(a2 != v1);
                v5 = ((fn_t)v4)(v2);
            } else {
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(a2 != v1);
                v5 = ((fn_t)v4)(v3, v2);
            }
            if (((uint8_t)v5 & (uint8_t)rbp) == 0) break;
        }
    }
    return;
}
