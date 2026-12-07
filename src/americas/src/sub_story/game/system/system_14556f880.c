#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14556f880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_1438efe10.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"

int32_t sub_14556f880(uint32_t a1)
{
    uint64_t rsi;
    struct s_14556f880_32 *v1;
    uint32_t v2, v3, v6, v7;
    uint64_t v4;
    struct s_14556f880_33 *v5;
    void *v8;
    struct s_14556f880_34 *v9;

    v1 = (struct s_14556f880_32 *)sub_144dd11e0(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((v1->f0x306_8 & 0x10) == 0) {
        return 0;
    }
    v2 = v1->f0x27c_32;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    v4 = (uint64_t)v2 & 0x1ffff;
    if (v4 == 0x1ffff) {
        return v3;
    }
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v5 == NULL) {
        return v3;
    }
    v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
    if (((v6 >> 17) & 0x3ff) != v2 >> 22) {
        return v3;
    }
    v7 = v5->f0x30_32;
    if ((v6 & v7) != v7) {
        return v3;
    }
    v8 = (void *)v5->f0x0_64;
    if (v8 == NULL) {
        return v3;
    }
    v9 = (struct s_14556f880_34 *)sub_144ec8c40(*(uint32_u *)(v8 + (uint32_t)v4 * v5->f0x8_32 + 156));
    if (v9 != NULL && (v9->f0x10_8 & 4) != 0) {
        return v3;
    }
    return 0;
}
