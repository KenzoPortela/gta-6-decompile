#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f959c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/audio/audio_140073cd0.h"
#include "americas/src/sub_story/game/network/network_145269d30.h"

void sub_141f959c0(void)
{
    uint32_t v1, v4, v7, v8, v9, v10;
    uint64_t v2, v3, v5;
    struct s_141f959c0_32 *v6;
    void *v11, *v12;
    struct s_141f959c0_33 *v13;

    v1 = atomic_xchg32((uint64_t)&g_149096cf0, 0);
    if ((int32_t)v1 < 1) {
        return;
    }
    v2 = (v1 < 350 ? v1 : 350) << 2;
    v3 = 0;
    do {
        v4 = *(uint32_u *)(g_1468fdce0 + v3);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b12;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_b12;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        v8 = (v7 >> 17) & 0x3ff;
        if (v8 != v4 >> 22) goto continue_b12;
        v9 = v6->f0x30_32;
        v10 = v7 & v9;
        if (v10 != v9) goto continue_b12;
        v11 = (void *)v6->f0x0_64;
        if (v11 == NULL) goto continue_b12;
        v12 = v11 + (uint32_t)v5 * v6->f0x8_32;
        if ((*(uint8_t *)(v12 + 55) & 1) != 0) goto continue_b12;
        v13 = *(ptr_u *)(v12 + 56);
        if (v13 != NULL && v13->f0x156_8 == 1) goto continue_b12;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 73))(v12, v9, v10, v8)   == 0) {
            sub_145269d30(v12);
        }
    continue_b12:
        v3 = v3 + 4;
    } while (v2 != v3);
    return;
}
