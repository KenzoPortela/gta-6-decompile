#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399d430.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"

void *sub_14399d430(struct s_14399d430_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_14399d430_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3;
    struct s_14399d430_33 *v4;

    v1 = (struct s_14399d430_32 *)sub_144f20050(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    VCALL(&v1->f0x410_64, 4)((void *)v1 + 1040, a1, 1);
    if ((int32_t)v1->f0x478_32 >= 1) {
        v2 = v1->f0x418_32;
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
