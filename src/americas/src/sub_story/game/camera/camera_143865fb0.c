#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143865fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/audio/audio_140178600.h"
#include "americas/src/sub_story/game/peds/peds_140233970.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/animation/animation_14086c3a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144f9f790.h"
#include "americas/src/sub_story/game/control/control_145289d30.h"

int8_t sub_143865fb0(struct s_143865fb0_0 *a1)
{
    struct s_143865fb0_32 *v1;
    uint8_t v2, v3;
    uint64_t v4;
    struct s_143865fb0_33 *v5;
    uint32_t v6, v7, v8, v9, v10, v11, v14, v15, v18, v19, v20, v21, v22;
    void *v12, *v16;
    uint128_t v13, v17;

    v1 = (struct s_143865fb0_32 *)sub_140233a50(a1->f0x60_64);
    if (v1 != NULL) {
        v2 = 1;
        if (v1->f0x1bc_32 != 0) {
            return v2;
        }
        v1 = (struct s_143865fb0_32 *)(uint64_t)v2;
    }
    v3 = a1->f0x99_8 & 7;
    v4 = ((uint64_t)v1 & 0xffffffffffffff00) | v3;
    if (v3 != 5) {
        return 0;
    }
    if ((a1->f0x419_8 & 8) != 0) {
        return 1;
    }
    v5 = (struct s_143865fb0_33 *)sub_145289d30((uint32_t)(int16_t)a1->f0x3c8_16);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x20_32;
    if (v6 == 0) {
        return 0;
    }
    v7 = v6 - 1;
    v8 = *(uint32_u *)(*(uint64_u *)&g_146cad4f8 + 104);
    v9 = ((v8 >> 16) ^ v8) * 0x85ebca6b;
    v10 = ((v9 >> 13) ^ v9) * 0xc2b2ae35;
    v11 = (v10 >> 16) ^ v10;
    v12 = (void *)v5->f0x28_64;
    v13 = (uint8_t)v11 & 0x7f;
    v14 = v11 >> 7;
    for (;;) {
        v15 = v14 & v7;
        v16 = v12 + (uint64_t)v15 * 144;
        v17 = *(uint128_t *)v16;
        v18 = movemask8x16(v_eq8x16(v17, v_shuffle8x16(v13, v13, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v18 != 0) {
            v19 = (uint16_t)v18;
            do {
                v20 = ctz32(v19);
                if (*(uint32_u *)(v16 + ((uint64_t)v20 << 3) + 16) != v8) goto continue_143866093;
                v21 = (v15 << 4) | v20;
                if (v21 == -1) {
                    return 0;
                }
                v4 = v5->f0x18_64;
                if (*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)(v12 + (uint64_t)(v21 >> 4) * 144 + ((uint64_t)(v20 & 0xf) << 3) + 20) << 3)) == 0) {
                    return 0;
                }
                return 1;
            continue_143866093:
                v22 = (v19 - 1) & v19;
                v19 = v22;
            } while (v19 != 0);
        }
        if (movemask8x16(v_select8x16(v17, v_neg8x16(v17), v17) & v_ne8x16(v17, 0)) != 0) {
            return 0;
        }
        v14 = v15 + 1;
    }
}

int8_t sub_1438660f0(struct s_143865fb0_0 *a1, uint32_t a2)
{
    uint8_t v1;
    struct s_1438660f0_32 *v2;

    if (__builtin_expect(!!((uint8_t)sub_144f9f790(a2) == 0), 1)) {
        if (a1 != NULL) {
            return sub_143865fb0(a1);
        }
        v1 = 0;
    } else {
        v2 = (struct s_1438660f0_32 *)sub_144dc3fe0(a2);
        v1 = v2->f0x1d9_8;
    }
    return v1;
}
