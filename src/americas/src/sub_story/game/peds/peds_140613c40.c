#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140613c40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddcff0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff0ce0.h"
#include "americas/src/sub_story/game/peds/peds_1453472f0.h"

int8_t sub_140613c40(struct s_140613c50_0 *a1)
{
    return sub_140613c50(a1);
}

int8_t sub_140613c50(struct s_140613c50_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v8, v11;
    struct s_140613c50_35 *v3;
    struct s_140613c50_32 *v7;
    struct s_140613c50_33 *v9;
    uint8_t v10, v13;
    struct s_140613c50_34 *v12;

    v1 = *(uint32_u *)&g_1499a7f48;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    if ((uint32_t)v2 * v3->f0x8_32 + v3->f0x0_64 == (uint64_t)a1) {
                        return 3;
                    }
                }
            }
        }
    }
    v6 = a1->f0x9c_32;
    v7 = (struct s_140613c50_32 *)sub_144ff0ce0(v6);
    if (v7 != NULL) {
        if ((v7->f0x28_8 & 1) != 0) {
            return 3;
        }
    }
    if (a1->f0x30_8 != 3) {
        v8 = sub_1453472f0(a1);
        return 2 - (uint8_t)v8;
    }
    v9 = (struct s_140613c50_33 *)sub_144e59150(v6);
    if (v9 != NULL && (v10 = v9->f0x2b_8, (((v10 & 2) >> 1) & (v10 ^ 1)) != 0)) {
        return 3;
    }
    v11 = sub_140ddcff0(a1);
    if ((uint8_t)v11 != 0) {
        return 3;
    }
    v12 = (struct s_140613c50_34 *)sub_144fa1860(v6);
    v13 = 3;
    if (v12 != NULL && (v12->f0xe4c_8 & 4) != 0) {
        return v13;
    }
    v8 = sub_1453472f0(a1);
    return 2 - (uint8_t)v8;
}
