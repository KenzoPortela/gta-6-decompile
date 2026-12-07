#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14003a520.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/peds/peds_1455cfd30.h"

int8_t sub_14003a520(struct s_140005d90_0 *a1, void *a2, void *a3, uint32_t a4, uint32_t a5)
{
    int32_t v1;
    uint64_t v2, v3, v8;
    uint32_t v4, v9;
    bool v5, v10;
    struct s_1455cfd30_0 *v6;
    uint8_t v7;

    v1 = a5;
    v2 = (uint64_t)a1 + (int64_t)v1 * 24 + 32;
    for (;;) {
        v3 = *(uint32_u *)v2;
        for (;;) {
            if ((uint32_t)v3 == -1) break;
            v4 = atomic_cas32(v2, (uint32_t)v3, (uint32_t)(v3 + 1));
            v5 = (uint32_t)v3 == v4;
            if ((uint32_t)v3 == v4) {
                *(uint128_t *)a2 = 0;
                *(uint64_u *)(a3 + 16) = 0xbf800000bf800000;
                *(uint64_u *)(a3 + 24) = 0xbf800000bf800000;
                v6 = (struct s_1455cfd30_0 *)sub_140005d90(a1, a4, (uint32_t)v1);
                if (v6 == NULL) {
                    v7 = __clobbered_rcx;
                } else {
                    v7 = (uint8_t)sub_1455cfd30(v6, a2, a3);
                }
                v8 = *(uint32_u *)v2;
                for (;;) {
                    v9 = atomic_cas32(v2, (uint32_t)v8, (uint32_t)(v8 - 1));
                    v10 = (uint32_t)v8 == v9;
                    if ((uint32_t)v8 != v9) {
                        v8 = v10 ? v8 : (uint64_t)v9;
                    } else {
                        break;
                    }
                }
                return (v6 != NULL) & v7;
            }
            v3 = v5 ? v3 : (uint64_t)v4;
        }
        pause();
    }
}
