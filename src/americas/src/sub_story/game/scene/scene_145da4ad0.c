#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_145da4ad0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/frontend/frontend_140be86b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b603d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int8_t sub_145da4ad0(struct s_145da4ad0_0 *a1, void *a2, void *a3, uint32_t a4)
{
    uint64_t v1, v7, v8;
    uint32_t v2, v3, v6, v9, v10;
    void *v4, *v5, *v11;

    v1 = VCALL(a1, 14)(a1);
    v2 = a1->f0x18_32;
    sub_140004b40(&g_14abcdd38);
    v3 = v2 & 0x3fffff;
    if (v3 > 31) {
        sub_144d9dab0(&g_14abcdd38);
        return 0;
    }
    v4 = (void *)(v1 + (uint64_t)v3 * 56);
    v5 = v4 + 12;
    v6 = *(uint32_u *)v5;
    if (v6 != -1) {
        if (v6 == 0) {
            sub_144d9dab0(&g_14abcdd38);
            return 0;
        }
        if (v6 <= *(uint32_u *)&g_14abbef40) {
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v4 = 0;
            sub_144d9dab0(&g_14abcdd38);
            return 0;
        }
    }
    if (*(uint32_u *)(v4 + 8) != v2) {
        sub_144d9dab0(&g_14abcdd38);
        return 0;
    }
    sub_144d9dab0(&g_14abcdd38);
    if (*(uint64_u *)(v4 + 24) != (uint64_t)a2) {
        return 0;
    }
    v7 = sub_141b603d0(a1);
    if (v7 == 0 || v7 != (uint64_t)a3) {
        return 0;
    }
    if (a4 == 0) {
        sub_140be86b0(a1);
    } else {
        v8 = VCALL(a1, 14)(a1);
        v9 = a1->f0x18_32;
        v10 = v9 & 0x3fffff;
        if (v10 > 31 || v9 == 0) {
        } else {
            v11 = (void *)(v8 + (uint64_t)v10 * 56);
            if (*(uint32_u *)(v11 + 8) != v9) {
            } else {
                sub_140004b40(&g_14abcdd38);
                *(uint32_u *)(v11 + 12) = *(uint32_u *)&g_14abbef40 + a4;
                sub_144d9dab0(&g_14abcdd38);
            }
        }
        a1->f0x1c_32 = a4 + *(uint32_u *)&g_14abbef40;
    }
    return 1;
}
