#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420d34d0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_144ead240.h"
#include "americas/src/sub_story/game/audio/audio_144f1e280.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"

void sub_1420d34d0(struct s_1420d34d0_0 *a1, uint32_t a2, void *a3)
{
    uint16_t v1;
    void *v2, *v3, *v4;
    v256_t v5, v6;
    uint8_t local_88[84];

    v1 = a1->f0xb4_16;
    if (v1 != 0xffff) {
        v2 = *(ptr_u *)&g_14ab73aa0;
        if (v2 != NULL) {
            v3 = *(ptr_u *)(v2 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8);
            if (v3 != NULL) {
                v4 = v3 + v1 * *(uint32_u *)&g_14ab73a88;
                sub_144ead240(v4, a1->f0x30_64);
                *(uint32_u *)(v4 + 76) = (uint32_t)sub_144f1e280(a1->f0x40_32, a1->f0x58_32, a2);
                v5 = *(v256_u *)a3;
                v6 = *(v256_u *)(a3 + 52);
                *(v256_u *)&local_88[32] = *(v256_u *)(a3 + 32);
                *(v256_u *)local_88 = v5;
                *(v256_u *)&local_88[52] = v6;
                sub_144f1e2c0(v4, a2, local_88);
            }
        }
    }
    return;
}
