#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142a819c0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"

void sub_142a819c0(uint32_t a1, void *a2, struct s_140593400_0 *a3, uint32_t a4, uint32_t a5)
{
    struct s_144f21d00_0 *v1;
    uint32_t v2, v3, v5, v6, v9, v11, v12, v13, v15;
    uint128_t v4, v8;
    void *v7, *v10;
    struct s_1405934a0_0 *v14;
    uint8_t local_28[8];

    if (a1 == 0) {
        v1 = NULL;
        sub_140593400(a3, v1); return;
    }
    v2 = a5;
    v3 = a1 - 1;
    v4 = (uint8_t)a4 & 0x7f;
    v5 = a4 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = a2 + (uint64_t)v6 * 272;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = v7 + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(v10 + (v12 << 4)) != a4) goto continue_142a81a29;
                v13 = (v6 << 4) | v12;
                if (v13 == -1) {
                    v1 = NULL;
                    sub_140593400(a3, v1); return;
                }
                v14 = *(ptr_u *)(a2 + (uint64_t)(v13 >> 4) * 272 + ((v12 & 0xf) << 4) + 24);
                if (v14 == NULL) {
                    v1 = NULL;
                    sub_140593400(a3, v1); return;
                }
                *(uint32_u *)local_28 = a4;
                *(uint32_u *)&local_28[4] = v2;
                v1 = (struct s_144f21d00_0 *)sub_1405934a0(v14, local_28);
                sub_140593400(a3, v1); return;
            continue_142a81a29:
                v15 = (v11 - 1) & v11;
                v11 = v15;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) {
            v1 = NULL;
            sub_140593400(a3, v1); return;
        }
        v5 = v6 + 1;
    }
}

void sub_142a81aa0(struct s_142a81aa0_0 *a1, struct s_140593400_0 *a2, void *a3)
{
    uint8_t local_f0[16];

    VCALL(a3, 3)(a3, local_f0);
    sub_1405932f0(a1->f0x8_32, a1->f0x10_64, a2, *(uint64_u *)local_f0, *(uint64_u *)&local_f0[8]);
    return;
}

void sub_142a81af0(uint32_t a1, void *a2, struct s_140593400_0 *a3, struct s_142a81af0_3 *a4)
{
    sub_142a819c0(a1, a2, a3, a4->f0x0_32, a4->f0x4_32);
    return;
}

void sub_142a81b10(struct s_142a81aa0_0 *a1, struct s_140593400_0 *a2, void *a3)
{
    sub_142a81aa0(a1, a2, a3); return;
}
