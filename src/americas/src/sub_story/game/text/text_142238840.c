#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142238840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"

void sub_142238840(struct s_142238840_0 *a1, void *a2)
{
    struct s_1452dfd90_0 *v1;
    uint32_t v2, v6, v7;
    void *v3, *v8;
    uint64_t v4;
    struct s_142238840_32 *v5;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x50_64 != 0) {
        sub_140004b40(&g_14abbf350);
        v1 = (struct s_1452dfd90_0 *)a1->f0x50_64;
        if (v1 != NULL) {
            sub_1452dfd90(v1, (void *)a1 + 80);
        }
        a1->f0x50_64 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    v2 = a1->f0x38_32;
    v3 = (void *)a1 + 16;
    v4 = (uint64_t)v2 & 0x1ffff;
    if (v4 != 0x1ffff) {
        v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
        if (v5 != NULL) {
            v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
            if (((v6 >> 17) & 0x3ff) == v2 >> 22) {
                v7 = v5->f0x30_32;
                if ((v6 & v7) == v7) {
                    v8 = (void *)v5->f0x0_64;
                    if (v8 != NULL) {
                        local_28 = *(uint128_t *)a2;
                        sub_14096b6e0(v3, v8 + (uint32_t)v4 * v5->f0x8_32, &local_28, 0);
                        return;
                    }
                }
            }
        }
    }
    local_38 = *(uint128_t *)a2;
    sub_145338810(v3, &local_38);
    return;
}
