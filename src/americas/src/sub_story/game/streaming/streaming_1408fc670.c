#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1408fc670.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_1408fc670(void *a1, uint32_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1408fc670_32 *v3;
    void *v6;

    sub_140004b40(&g_148ef8320);
    if (a2 <= 3) {
        v1 = *(uint32_u *)(a1 + (uint64_t)a2 * 20 + 260);
        v2 = (uint64_t)v1 & 0x1ffff;
        if (v2 != 0x1ffff) {
            v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
            if (v3 != NULL) {
                v4 = v3->f0x30_32;
                v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
                v6 = (void *)((((v1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v3->f0x8_32 * (uint32_t)v2 + v3->f0x0_64 : 0);
                sub_144d9dab0(&g_148ef8320);
                return v6;
            }
        }
    }
    v6 = NULL;
    sub_144d9dab0(&g_148ef8320);
    return v6;
}
