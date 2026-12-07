#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141f70940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/audio/audio_144e59440.h"

uint64_t sub_141f70940(void *a1, uint32_t a2, void *a3)
{
    uint32_t v1, v5, v6;
    uint64_t v2;
    struct s_144e59440_0 *v3;
    struct s_141f70940_32 *v4;
    uint128_t local_18;

    if (a2 > 6) {
        return 0;
    }
    v1 = *(uint32_u *)(a1 + ((uint64_t)a2 << 2) + 0x3878);
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = v4->f0x30_32;
            v6 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            v3 = (struct s_144e59440_0 *)((((v1 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v2 + v4->f0x0_64 : 0);
        }
    }
    local_18 = *(uint128_u *)a3;
    if ((uint8_t)sub_144e59440(v3, &local_18) != 0) {
        return (uint64_t)v3;
    }
    return 0;
}
