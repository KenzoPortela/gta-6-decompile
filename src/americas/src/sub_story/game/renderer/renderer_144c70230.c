#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144c70230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/animation/animation_1418e6c80.h"
#include "americas/src/sub_story/game/audio/audio_1458f53a0.h"

void sub_144c70230(struct s_144c70230_0 *a1)
{
    uint32_t v1, v4, v5, v6, v8, v9, v13;
    struct s_1418e6c80_0 *v2;
    struct s_144c70230_32 *v3;
    struct s_144c70230_33 *v7;
    void *v10;
    uint64_t v11, v12;
    uint128_t local_28;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_14abb6918;
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v2 = (struct s_1418e6c80_0 *)(v4 * v3->f0x8_32 + v3->f0x0_64);
        }
    }
    v6 = a1->f0x4_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = *(ptr_u *)&g_14abb6918;
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) != 0) {
        return;
    }
    if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
        v10 = (void *)v7->f0x0_64;
        if (((v10 == NULL) | (v2 == NULL)) == 0) {
            v11 = v8 * v7->f0x8_32;
            v12 = sub_1418e6c80(v2);
            if (v12 != 0) {
                v13 = a1->f0x8_32;
                local_28 = 0;
                sub_1458f53a0(v12 + 16, v10 + v11, &local_28, v13);
            }
        }
    }
    return;
}
