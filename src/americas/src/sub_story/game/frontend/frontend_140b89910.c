#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140b89910.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/camera/camera_1452bc100.h"

void sub_140b89910(struct s_140b89910_0 *a1, uint32_t a2, uint128_t a3)
{
    uint32_t v1, v2, v4, v5;
    struct s_140b89910_32 *v3;
    void *v6, *v7, *v10, *v18, *v20;
    uint64_t v8, v9, v19, v21;
    uint8_t v11, v12, v13, v14, v15, v16, v17;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)&g_14abb6918;
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = v6 + v4 * v3->f0x8_32;
    v8 = sub_144d9fa40(*(uint32_u *)(v7 + 156));
    if (v8 == 0) {
        return;
    }
    v9 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
    v10 = (void *)(v8 + v9);
    v11 = *(uint8_t *)(v10 + 24);
    if (v11 != 30) {
        v12 = v11;
    } else {
        v13 = *(uint8_t *)(v10 + 25);
        if (v13 != 30) {
            v12 = v13;
        } else {
            v14 = *(uint8_t *)(v10 + 26);
            if (v14 != 30) {
                v12 = v14;
            } else {
                v15 = *(uint8_t *)(v10 + 27);
                if (v15 != 30) {
                    v12 = v15;
                } else {
                    v16 = *(uint8_t *)(v10 + 28);
                    if (v16 != 30) {
                        v12 = v16;
                    } else {
                        v17 = *(uint8_t *)(v10 + 29);
                        if (v17 == 30) {
                            return;
                        }
                        v12 = v17;
                    }
                }
            }
        }
    }
    v18 = *(ptr_u *)(v8 + ((uint64_t)v12 << 3) + 160);
    if (v18 != NULL) {
        v19 = (uint64_t)v1 | 0x833288fb00000000;
        if (v1 == a2) {
            sub_144f82240(v18 + 168, v19, a3, 2); return;
        }
        v20 = v18 + 168;
        v21 = (uint64_t)a2 | 0x833288fb00000000;
        sub_145147b60(v20, v19, 2);
        sub_1452bc100(v7);
        sub_144f82240(v20, v21, a3, 2);
        a1->f0x4_32 = a2;
    }
    return;
}
