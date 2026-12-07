#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142094c00.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"

void sub_142094c00(uint64_t a1, uint8_t a2, struct s_142094c00_2 *a3)
{
    uint64_t v1;
    struct s_142094c00_32 *v2;
    uint32_t v3, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v22;
    void *v9, *v13;
    uint128_t v10, v14;
    struct s_142094c00_34 *v19;
    float v20;
    bool v21;

    v1 = a1 & 0xfffffffffffffff0;
    if (__builtin_expect(!!(v1 == 0 || a2 != 12), 0)) {
        return;
    }
    v2 = (struct s_142094c00_32 *)sub_144fe37f0(*(uint32_u *)(v1 + 156));
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        return;
    }
    v4 = v3 - 1;
    v5 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
    v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
    v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
    v8 = (v7 >> 16) ^ v7;
    v9 = (void *)v2->f0x38_64;
    v10 = (uint8_t)v8 & 0x7f;
    v11 = v8 >> 7;
    for (;;) {
        v12 = v11 & v4;
        v13 = v9 + (uint64_t)v12 * 144;
        v14 = *(uint128_t *)v13;
        v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v15 != 0) {
            v16 = (uint16_t)v15;
            do {
                v17 = ctz32(v16);
                if (*(uint32_u *)(v13 + ((uint64_t)v17 << 3) + 16) != v5) goto continue_142094cb9;
                v18 = (v12 << 4) | v17;
                if (v18 == -1) {
                    return;
                }
                v19 = *(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(v9 + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                if (v19 == NULL) {
                    return;
                }
                v20 = v19->f0x10_f32;
                v21 = f32_unordered(v20, 0.0f);
                if (__builtin_expect(!!(f32_lessgreater(v20, 0.0f) || v21), 0)) {
                    a3->f0x20_f32 = v20;
                }
                return;
            continue_142094cb9:
                v22 = (v16 - 1) & v16;
                v16 = v22;
            } while (v16 != 0);
        }
        if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) break;
        v11 = v12 + 1;
    }
    return;
}
