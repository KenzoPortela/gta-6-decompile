#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145863980.h"
#include "americas/src/sub_story/game/scene/scene_145116f90.h"

int8_t sub_145863980(void *a1, void *a2, uint16_t a3)
{
    uint128_t v1;
    uint64_t v2, v3, v5;
    void *v4;
    uint8_t local_a8[32];
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    *(uint128_t *)local_a8 = *(uint128_t *)(a1 + 80);
    *(uint128_t *)&local_a8[16] = *(uint128_t *)(a1 + 96);
    v1 = *(uint128_t *)(a1 + 16);
    local_88 = *(uint128_t *)(a1 + 32);
    local_78 = v1;
    sub_145116f90(&local_78, &local_88, local_68);
    if (a3 == 0) {
        return 0;
    }
    v2 = (uint32_t)a3 << 3;
    v3 = 0;
    do {
        v4 = *(ptr_u *)(*(uint64_u *)(a2 + v3) + 24);
        if (v4 == NULL) goto continue_b4;
        v5 = VCALL(v4, 16)(v4, local_a8, local_68);
        if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
            return 1;
        }
    continue_b4:
        v3 = v3 + 8;
    } while (v2 != v3);
    return 0;
}
