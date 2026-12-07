#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144862a20.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/animation/animation_1418efec0.h"
#include "americas/src/sub_story/game/script/script_14196dce0.h"
#include "americas/src/sub_story/game/audio/audio_143c644b0.h"
#include "americas/src/sub_story/game/scene/scene_144859640.h"
#include "americas/src/sub_story/game/text/text_14582ac50.h"

int32_t sub_144862a20(struct s_144862a20_0 *a1, uint64_t a2, struct s_144862a20_2 *a3)
{
    struct s_14485cc00_0 *v1;
    uint32_t v2, v3, v7, v9;
    void *v4, *v10;
    uint64_t v5;
    struct s_144862a20_32 *v6;
    struct s_144862a20_33 *v8;
    uint8_t local_38[22];

    v1 = (struct s_14485cc00_0 *)a1->f0x8_64;
    *(ptr_u *)&g_14aad3cf0 = v1;
    v2 = a3->f0x10_32;
    if (v2 <= 1) {
        v3 = a1->f0x10_32;
        v4 = (void *)&g_14aa4e838;
        v5 = 0;
        do {
            if (*(uint32_u *)(v4 - 8) != (uint32_t)a2) goto continue_144862a63;
            v6 = *(ptr_u *)v4;
            if (v6 == NULL || v6->f0x10_32 != v3) goto continue_144862a63;
            if (v2 != 1) goto L_b14;
            sub_14196dce0(g_14aa4e820 + (uint64_t)(uint32_t)v5 * 160, 0);
            v7 = a2;
            a2 = v7;
            goto L_b14;
        continue_144862a63:
            v4 = v4 + 160;
            v5 = v5 + 1;
        } while (v5 != 100);
    }
    v8 = (struct s_144862a20_33 *)g_14aa4e820;
    v5 = 0;
    while (v8->f0x10_32 != 0) {
        if (v5 == 99) {
            return 0xffffffff;
        }
        v8 = (void *)v8 + 160;
        v5 = v5 + 1;
    }
    v8->f0x8_64 = (uint64_t)v1;
    if (v1 != NULL) {
        sub_14485cc00(v1, v8);
        v9 = a2;
        a2 = v9;
    }
L_b14:
    v10 = (void *)g_14aa4e820 + (uint64_t)(uint32_t)v5 * 160;
    *(uint128_t *)local_38 = *(uint128_u *)a3;
    *(uint32_u *)&local_38[16] = a3->f0x10_32;
    *(uint8_t *)&local_38[20] = a3->f0x14_8;
    *(uint8_t *)&local_38[21] = a3->f0x15_8 == 0 ? (uint32_t)a1->f0x41_8 : 1;
    sub_14485cca0(v10, a2, a1);
    sub_14582c1f0(v10, local_38);
    return v5;
}
