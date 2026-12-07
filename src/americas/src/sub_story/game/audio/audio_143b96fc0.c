#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b96fc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140be86b0.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/scene/scene_145da49f0.h"

int32_t sub_143b96fc0(struct s_145da49f0_0 *a1, void *a2, struct s_143b96fc0_2 *a3)
{
    uint32_t v1, v2, v5, v6;
    uint64_t v3;
    struct s_143b96fc0_34 *v4;
    void *v7, *v8;
    uint32_t local_24;

    if (a3 == NULL) {
        return sub_145da49f0(a1, a2, a3);
    }
    if (a3->f0x30_8 != 3) {
        return sub_145da49f0(a1, a2, a3);
    }
    sub_1401331f0(&local_24, a3);
    v1 = local_24;
    if (v1 == 0) {
        return sub_145da49f0(a1, a2, a3);
    }
    if ((uint8_t)sub_145311e80(VCALL(a2, 5)(a2)) == 0) {
        return sub_145da49f0(a1, a2, a3);
    }
    if ((*(uint8_t *)(VCALL(a2, 5)(a2)   + 16) & 0x7f) != 0) {
        return sub_145da49f0(a1, a2, a3);
    }
    v2 = *(uint32_u *)(VCALL(a2, 5)(a2)   + 40);
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        return sub_145da49f0(a1, a2, a3);
    }
    v4 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3));
    if (v4 == NULL) {
        return sub_145da49f0(a1, a2, a3);
    }
    v5 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
    if (((v5 >> 17) & 0x3ff) == v2 >> 22) {
        v6 = v4->f0x30_32;
        if ((v5 & v6) == v6) {
            v7 = (void *)v4->f0x0_64;
            if (v7 != NULL) {
                v8 = v7 + (uint32_t)v3 * v4->f0x8_32;
                sub_142af59c0(v1, *(uint8_t *)(v8 + 48), *(uint32_u *)(v8 + 156));
            }
        }
    }
    return sub_145da49f0(a1, a2, a3);
}
