#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141fbfe80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"

uint64_t sub_141fbfe80(uint32_t a1, struct s_145213ab0_0 *a2)
{
    uint64_t v1, v3, v4;
    uint32_t v2, v6, v7;
    struct s_141fbfe80_32 *v5;

    v1 = *(uint64_u *)&g_14ab56e38;
    v2 = a1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = 0;
        v4 = v2;
    } else {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
        if (v5 == NULL) {
            v3 = 0;
            v4 = v2;
        } else {
            v6 = v5->f0x30_32;
            v4 = v2 * v5->f0x8_32 + v5->f0x0_64;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v2 << 2));
            v3 = (((a1 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4 : 0;
        }
    }
    if (v1 != 0) {
        v4 = sub_145213ab0(a2);
        if (__builtin_expect(!!(v1 == v4), 0)) {
            return (v4 & 0xffffffffffffff00) | 1;
        }
    }
    return (v4 & 0xffffffffffffff00) | ((v3 == v1) & (v3 != 0));
}
