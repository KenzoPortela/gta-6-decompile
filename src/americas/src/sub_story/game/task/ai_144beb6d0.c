#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144beb6d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/peds/peds_142fd6bf0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/streaming/streaming_145876fa0.h"

void sub_144beb6d0(struct s_1402a6520_1 *a1, struct s_144beb6d0_1 *a2)
{
    uint32_t v1, v6, v8, v9;
    struct s_144beb6d0_32 *v2;
    struct s_144beb6d0_33 *v3;
    struct s_144ef3fe0_0 *v4;
    struct s_144beb6d0_34 *v5;
    struct s_144beb6d0_35 *v7;
    void *v10;

    *(uint128_u *)a1 = 0;
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_144beb6d0_32 *)sub_144d9f7c0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144beb6d0_33 *)v2->f0x1dc0_64;
    if (v3 != NULL) {
        v4 = (struct s_144ef3fe0_0 *)sub_145876fa0(v3->f0x10_32);
        if (v4 != NULL) {
            sub_1402a6520(v4, a1, 2); return;
        }
    }
    v5 = (struct s_144beb6d0_34 *)sub_142fd77b0(v1);
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x2c_32;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = *(ptr_u *)&g_14abb6918;
    v8 = v6 & 0x1ffff;
    v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
    if ((~v9 & v7->f0x30_32) == 0 && (v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
        v10 = (void *)v7->f0x0_64;
        if (v10 != NULL) {
            v4 = v10 + v8 * v7->f0x8_32;
            sub_1402a6520(v4, a1, 2); return;
        }
    }
    return;
}
