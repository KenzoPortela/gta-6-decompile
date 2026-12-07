#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141a02b00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140f975c0.h"

void *class_146333980::sub_141a02b00(uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_141a02b00_32 *v3;

    if (this == NULL) {
        return NULL;
    }
    if (this->f0xb4_32 > a2) {
        v1 = *(uint32_u *)(((char *)((void *)this)) + ((uint64_t)a2 << 2) + 184);
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
            if (v3 != NULL) {
                v4 = v3->f0x30_32;
                v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                return (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
            }
        }
    }
    return NULL;
}
