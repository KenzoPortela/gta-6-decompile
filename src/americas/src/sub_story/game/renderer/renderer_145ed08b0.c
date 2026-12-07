#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed08b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/renderer/renderer_14074ba60.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"

int32_t sub_145ed08b0(struct s_145ed08b0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v8;
    struct s_145ed08b0_32 *v3;
    void *v6;
    struct s_14074bad0_0 *v7;

    v1 = a1->f0x20_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return *(uint32_u *)((void *)a1 + 44);
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return *(uint32_u *)((void *)a1 + 44);
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return *(uint32_u *)((void *)a1 + 44);
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return *(uint32_u *)((void *)a1 + 44);
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = (struct s_14074bad0_0 *)sub_14074ba60(*(uint32_u *)(v6 + (uint32_t)v2 * v3->f0x8_32 + 156));
        if (v7 != NULL) {
            v8 = sub_140c83120(v7, 0x4ba17616);
            if (v8 != 0) {
                return *(uint32_u *)(v8 + 320);
            }
        }
    }
    return *(uint32_u *)((void *)a1 + 44);
}
