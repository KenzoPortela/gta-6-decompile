#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419121a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"

uint64_t class_146354e20__vf11(uint64_t a1, struct s_1419121a0_1 *a2, uint64_t a3)
{
    int32_t v1, v4, v5, v6;
    uint64_t v2, v7, v8;
    struct s_1419121a0_32 *v3;

    if (__builtin_expect(!!(a3 != 0), 1)) {
        v1 = a2->f0x68_32;
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
            if (v3 != NULL) {
                v4 = v3->f0x30_32;
                v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                v6 = ((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4);
                v7 = v6 == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0;
                v8 = v6;
                return (v8 & 0xffffffffffffff00) | (uint8_t)(v7 == a3);
            }
        }
        v7 = 0;
        v8 = v1;
        return (v8 & 0xffffffffffffff00) | (uint8_t)(v7 == a3);
    }
    return 0;
}
