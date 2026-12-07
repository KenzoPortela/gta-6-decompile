#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1409759f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"

void *sub_1409759f0(struct s_1409759f0_0 *a1)
{
    uint64_t v1, v3;
    uint32_t v2, v5, v6;
    struct s_1409759f0_32 *v4;

    v1 = sub_140975a80(a1, (uint32_t)(int16_t)a1->f0x312_16);
    if (v1 != 0) {
        v2 = *(uint32_u *)v1;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (v3 != 0x1ffff) {
            v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                return (void *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}

void *sub_140975a80(struct s_140975a80_0 *a1, uint32_t a2)
{
    return (void *)((uint32_t)(int16_t)a1->f0x310_16 > a2 ? (uint64_t)a1 + (uint64_t)a2 * 96 + 16 : 0);
}
