#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b940.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/frontend/frontend_142085bb0.h"

void sub_141b7b940(struct s_141b7b940_0 *a1, struct s_141b7b940_1 *a2)
{
    uint16_t v1, v5;
    uint64_t v2, v3, v7, v10, v11;
    void *v4, *v6, *v8;
    uint32_t v9;

    v1 = a2->f0x8_16;
    if (v1 == 0) {
        a2->f0x8_16 = 0;
        return;
    }
    sub_142085bb0(a1, a1->f0xa_16 + (uint32_t)v1, a1->f0x8_16);
    if (a2->f0x8_16 == 0) {
        a2->f0x8_16 = 0;
        return;
    }
    v2 = 0;
    do {
        v3 = v2 * 284;
        v4 = (void *)a2->f0x0_64;
        v5 = a1->f0x8_16;
        v6 = (void *)a1->f0x0_64;
        if (v5 == 0) {
            v7 = 0;
            a1->f0x8_16 = v7 + 1;
            v8 = v6 + (uint64_t)(uint16_t)v7 * 284;
        } else {
            v9 = *(uint32_u *)(v4 + v3);
            v8 = v6;
            v10 = v5;
            while (*(uint32_u *)v8 != v9) {
                if (v10 == 1) {
                    v11 = v5;
                    a1->f0x8_16 = v11 + 1;
                    v8 = v6 + (uint64_t)(uint16_t)v11 * 284;
                    break;
                }
                v8 = v8 + 284;
                v10 = v10 - 1;
            }
        }
        memcpy(v8, v4 + v3, 284);
        v2 = v2 + 1;
    } while (v2 < a2->f0x8_16);
    a2->f0x8_16 = 0;
    return;
}
