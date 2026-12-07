#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_143725590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/animation/animation_143725520.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t class_1464f3350::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rsi;
    struct s_143725590_32 *v1;
    struct s_143725590_33 *v2;
    uint32_t v3, v6, v11, v12, v13;
    uint64_t v4, v9, v10;
    struct s_143725590_34 *v5;
    void *v7, *v14, *v15;
    struct s_143725590_35 *v8;
    struct s_143725590_36 *v16;

    v1 = (struct s_143725590_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143725590_33 *)sub_144fe0500(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2->f0x160_8 != 0) {
        return v3;
    }
    v4 = sub_1408e7d50(v2->f0x20_32);
    if (v4 == 0) {
        return 0;
    }
    v5 = (struct s_143725590_34 *)sub_141111d50(((void *)(v4)));
    v6 = v5->f0x4_32;
    if (v6 == 0) {
        return 0;
    }
    v7 = (void *)v5->f0x8_64;
    v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v9 = (uint64_t)v6 << 3;
    v10 = 0;
    do {
        v11 = *(uint32_u *)(((char *)(v7)) + v10);
        if (v11 == 0x1ffff) goto continue_14372566f;
        v12 = v11 & 0x1ffff;
        v13 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v12 << 2));
        if ((~v13 & v8->f0x30_32) != 0) goto continue_14372566f;
        if ((v13 & 0x7fe0000) != (v11 & 0xfffe0000)) goto continue_14372566f;
        v14 = (void *)v8->f0x0_64;
        if (v14 == NULL) goto continue_14372566f;
        v15 = ((char *)(v14)) + v12 * v8->f0x8_32;
        if (v15 == v1) goto continue_14372566f;
        v16 = (struct s_143725590_36 *)sub_144fe0500(*(uint32_u *)(((char *)(v15)) + 156));
        if (v16 != NULL && v16->f0x160_8 != 0) {
            return v3;
        }
    continue_14372566f:
        v10 = v10 + 8;
    } while (v9 != v10);
    return 0;
}
