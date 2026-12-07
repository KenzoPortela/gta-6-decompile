#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141fa16b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f97bf0.h"

int32_t sub_141fa16b0(struct s_141fa16b0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_141fa16b0_32 *v3;
    void *v6;

    v1 = a1->f0xb8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) == v1 >> 22 && (v5 = v3->f0x30_32, (v4 & v5) == v5)) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v2 = sub_140bf2a70(a1->f0xc0_32, *(uint32_u *)(v6 + (uint32_t)v2 * v3->f0x8_32 + 156), 0);
            if ((uint8_t)v2 != 0) {
                return sub_144f97ff0(a1);
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}
