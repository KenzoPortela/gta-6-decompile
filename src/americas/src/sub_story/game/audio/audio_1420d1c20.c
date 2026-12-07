#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d1c20.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_1420d1c20(struct s_1420d1c20_0 *a1)
{
    uint16_t v1, v6;
    uint8_t v2, v3;
    void *v4, *v5, *v7, *v8;

    v1 = a1->f0xb4_16;
    v2 = a1->f0x7e_8;
    v3 = v2;
    if (v1 != 0xffff) {
        v4 = *(ptr_u *)&g_14ab73aa0;
        if (v4 != NULL) {
            v5 = *(ptr_u *)(v4 + (uint64_t)v2 * 0x8ad0 + 0x8ab8);
            if (v5 != NULL) {
                sub_144de2690(v5 + v1 * *(uint32_u *)&g_14ab73a88);
                v3 = a1->f0x7e_8;
            }
        }
    }
    v6 = a1->f0xb6_16;
    if (v6 != 0xffff) {
        v7 = *(ptr_u *)&g_14ab73aa0;
        if (v7 != NULL) {
            v8 = *(ptr_u *)(v7 + (uint64_t)v3 * 0x8ad0 + 0x8ab8);
            if (v8 != NULL) {
                sub_144de2690(v8 + v6 * *(uint32_u *)&g_14ab73a88); return;
            }
        }
    }
    return;
}
