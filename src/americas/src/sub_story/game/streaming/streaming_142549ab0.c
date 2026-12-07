#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142549ab0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/system/system_1407833d0.h"
#include "americas/src/sub_story/game/peds/peds_1409b16a0.h"

int32_t sub_142549ab0(uint32_t a1, void *a2)
{
    uint64_t v1, v4;
    void *v2, *v5;
    uint32_t v3;
    uint128_t local_48;
    uint64_t local_30;

    sub_140347fd0(&local_30, &g_1476454b8);
    if (a1 == -1) {
        v1 = 0;
        for (;;) {
            v2 = *(ptr_u *)(g_147645500 + v1);
            if (v2 != NULL) {
                local_48 = *(uint128_t *)(v2 + 96);
                if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2, &local_48)   != 0) {
                    v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                    sub_1402c59f0(local_30);
                    return v3;
                }
            }
            if (v1 == 248) {
                v3 = 0;
                sub_1402c59f0(local_30);
                return v3;
            }
            v1 = v1 + 8;
        }
    }
    v4 = 0;
    do {
        v5 = *(ptr_u *)(g_147645500 + v4);
        if (v5 != NULL && *(uint32_u *)v5 == a1) {
            local_48 = *(uint128_t *)(v5 + 96);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2, &local_48)   != 0) {
                v3 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
                sub_1402c59f0(local_30);
                return v3;
            }
        }
        v4 = v4 + 8;
    } while (v4 != 256);
    v3 = 0;
    sub_1402c59f0(local_30);
    return v3;
}
