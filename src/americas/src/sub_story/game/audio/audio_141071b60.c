#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141071b60.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144f1e2c0.h"

void sub_141071b60(struct class_1465f84d0 *a1, uint32_t a2, int32_t a3, void *a4)
{
    uint16_t v1;
    v256_t v2, v3;
    void *v4;
    int32_t v5, v6;
    uint8_t local_68[84];

    v1 = *(uint16_u *)((void *)a1 + ((int64_t)a3 << 1) + 180);
    if (v1 != 0xffff) {
        v2 = *(v256_u *)a4;
        v3 = *(v256_u *)(a4 + 52);
        v4 = (void *)(v1 * *(uint32_u *)&g_14ab73a88 + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)a1->f0x7e_8 * 0x8ad0 + 0x8ab8));
        *(v256_u *)&local_68[32] = *(v256_u *)(a4 + 32);
        *(v256_u *)local_68 = v2;
        *(v256_u *)&local_68[52] = v3;
        sub_144f1e2c0(v4, a2, local_68);
    }
    if ((uint32_t)sub_144e66270(*(uint32_u *)(a1->f0x18_64 + ((uint32_t)a1->f0xfc_16 & 0x1ff) + 14)) != 0) {
        if (a1->f0x1c9_8 == 0) {
            a1->f0x1c9_8 = 1;
            return;
        }
    }
    v5 = a1->f0x1b8_32;
    v6 = a1->f0x1c0_32 + 1;
    a1->f0x1c0_32 = v6;
    a1->f0x1cc_8 = (v6 >= v5) & (v5 != -1);
    return;
}
