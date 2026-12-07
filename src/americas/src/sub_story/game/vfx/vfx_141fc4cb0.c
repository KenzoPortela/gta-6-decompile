#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc4cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14118eaf0.h"

void *sub_141fc4cb0(uint32_t a1, void *a2, void *a3, struct s_141fc4cb0_3 *a4)
{
    uint8_t v1;
    struct s_141fc4cb0_32 *v2;
    uint32_t v3, v4, v7, v10;
    uint128_t v5;
    uint64_t v6, v8;
    struct s_141fc4cb0_33 *v9;
    void *v11;
    uint128_t local_58;

    v1 = a4->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = ((uint64_t)a4 - v2->f0x0_64) / v2->f0x8_32;
    if (a1 == 0) {
        return NULL;
    }
    v4 = v3 & 0x1ffff;
    v5 = *(uint128_t *)a3;
    v6 = (uint64_t)a1 << 3;
    v7 = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    v8 = 0;
    do {
        v9 = *(ptr_u *)(a2 + v8);
        if (v9->f0x10_32 == v7) {
            v10 = v9->f0xa4_32;
            v11 = (void *)v9->f0xa8_64;
            local_58 = v5;
            if ((uint8_t)sub_14118eba0(v10, v11, &local_58) != 0) {
                return (void *)v9;
            }
        }
        v8 = v8 + 8;
    } while (v6 != v8);
    return NULL;
}
