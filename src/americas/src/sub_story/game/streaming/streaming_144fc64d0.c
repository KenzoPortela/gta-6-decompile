#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_141616d10.h"
#include "americas/src/sub_story/game/system/system_144dee9d0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"

void *sub_144fc64d0(uint32_t a1)
{
    struct s_144fc64d0_32 *v1;
    uint32_t v2, v3, v6, v7;
    uint64_t v4;
    struct s_144fc64d0_34 *v5;

    v1 = (struct s_144fc64d0_32 *)sub_144f20050(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = *(uint32_u *)(sub_144e371c0(a1) + 16);
    if ((uint8_t)sub_144def740(v2, 16) == 0 && (int32_t)v1->f0x478_32 >= 1) {
        v3 = v1->f0x418_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 != 0x1ffff) {
            v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3));
            if (v5 != NULL) {
                v6 = v5->f0x30_32;
                v7 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
                return (void *)((((v3 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v4 + v5->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}
