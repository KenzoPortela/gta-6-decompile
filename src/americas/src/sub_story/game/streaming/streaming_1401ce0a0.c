#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1401ce0a0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_144806590.h"
#include "americas/src/sub_story/game/physics/physics_1448065b0.h"
#include "americas/src/sub_story/game/physics/physics_1448065d0.h"
#include "americas/src/sub_story/game/peds/peds_1455d2820.h"

void sub_1401ce0a0(void *a1, void *a2, struct s_144806590_1 *a3, uint32_t a4)
{
    void *v1, *v2;
    uint32_t v3;
    uint64_t v4, v5, v6, v7, v8;

    v1 = a2 + ((uint64_t)(a4 >> 16) << 3);
    v2 = *(ptr_u *)(a1 + ((uint64_t)*(uint16_u *)(v1 + 4) << 3));
    *(uint64_u *)a3 = 0;
    *(uint64_u *)((void *)a3 + 8) = 0x7cf0bdc27e967699;
    v3 = ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2);
    if (__builtin_expect(!!(v3 > 4), 0)) {
        return;
    }
    switch ((uint64_t)v3) {
    case 0:
        v4 = VCALL(v2, 16)(v2);
        sub_1455d2820(((uint32_t)((uint64_t)*(uint16_u *)(v1 + 2) * 3) << 5) + v4, a3); return;
    case 1:
        v5 = VCALL(v2, 16)(v2);
        sub_144806590(((uint32_t)((uint64_t)*(uint16_u *)(v1 + 2) * 3) << 4) + v5, a3); return;
    case 2:
        v6 = VCALL(v2, 16)(v2);
        sub_1448065b0(((uint32_t)((uint64_t)*(uint16_u *)(v1 + 2) * 9) << 4) + v6, a3); return;
    case 3:
        v7 = VCALL(v2, 16)(v2);
        sub_144806590(((uint32_t)((uint64_t)*(uint16_u *)(v1 + 2) * 3) << 4) + v7, a3); return;
    case 4:
        v8 = VCALL(v2, 16)(v2);
        sub_1448065d0(((uint32_t)((uint64_t)*(uint16_u *)(v1 + 2) * 3) << 4) + v8, a3); return;
    default:
        __unreachable();
    }
}
