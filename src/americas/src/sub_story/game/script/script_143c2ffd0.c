#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c2ffd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_141042590.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"

void sub_143c2ffd0(struct s_1402a6520_1 *a1, struct s_143c2ffd0_1 *a2)
{
    uint64_t v1, v2, v6;
    struct s_143c2ffd0_32 *v3;
    struct s_143c2ffd0_33 *v4;
    uint32_t v5, v8, v9;
    struct s_143c2ffd0_34 *v7;
    void *v10;
    uint8_t local_18[16];

    *(uint128_u *)a1 = 0;
    v1 = a2->f0x0_64;
    v2 = a2->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c2ffd0_32 *)sub_1407ba630(local_18);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143c2ffd0_33 *)sub_144fa4e80(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x3d0_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
    if (v7 == NULL) {
        return;
    }
    v8 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
    if (((v8 >> 17) & 0x3ff) == v5 >> 22 && (v9 = v7->f0x30_32, (v8 & v9) == v9)) {
        v10 = (void *)v7->f0x0_64;
        if (v10 != NULL) {
            sub_1402a6520(v10 + (uint32_t)v6 * v7->f0x8_32, a1, 2); return;
        }
    }
    return;
}
