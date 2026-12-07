#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142a80560.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

uint64_t sub_142a80560(struct s_142a80560_0 *a1, struct s_14105bca0_1 *a2)
{
    void *v1;
    int32_t v2;
    uint64_t v3;
    uint8_t local_1d8[212];
    uint8_t local_f8[16];
    uint8_t local_e8[196];

    sub_14105b9c0(a1);
    *(v256_u *)&local_1d8[180] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[160] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[128] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[96] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1d8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_1d8 = v256(0, 0, 0, 0);
    v1 = (void *)sub_14059a980(a1, 0, 1);
    if (v1 != NULL) {
        VCALL(v1, 3)(v1, local_f8);
        v2 = *(uint32_u *)&local_e8[192];
        *(uint32_u *)&local_1d8[208] = v2;
        if (v2 == 0) {
            v3 = 0;
        } else {
            memcpy(&local_1d8[16], local_e8, (int64_t)v2 << 2);
            v3 = *(int32_u *)&local_1d8[208];
        }
        *(ptr_u *)local_1d8 = &local_1d8[16];
        *(uint64_u *)&local_1d8[8] = v3;
    }
    sub_14105ba10(a1, 0, a2);
    return VCALL(a1, 14)(a1, local_1d8, a2);
}
