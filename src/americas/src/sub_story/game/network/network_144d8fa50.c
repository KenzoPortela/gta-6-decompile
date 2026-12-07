#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d8fa50.h"

int32_t sub_144d8fa50(struct s_144d8fa50_0 *a1, void *a2, uint64_t a3, int32_t a4)
{
    uint32_t v1, v5;
    void *v2, *v4;
    uint64_t v3, v6;
    uint16_t v7;

    v1 = a1->f0x74_32;
    if (__builtin_expect(!!(((v1 == 0) | (a4 < 1)) != 0), 0)) {
        return v1;
    }
    v2 = *(ptr_u *)(a1->f0x250_64 + 48);
    v3 = 0;
    do {
        v4 = *(ptr_u *)(a2 + (v3 << 3));
        v5 = v1;
        do {
            v6 = ((uint32_t)*(uint8_t *)(v4 + 1) >> 2 << 6) + *(uint64_u *)(v2 + ((uint32_t)*(uint8_t *)v4 & 0xfffffff8)) + ((uint64_t)((uint32_t)*(uint8_t *)(v4 + 2) >> 3) << 1);
            v7 = *(uint16_u *)v6;
            *(uint16_u *)v6 = v7 == 0xffff ? (uint32_t)v7 : (uint32_t)(uint16_t)(v7 + 1);
            v4 = v4 + 3;
            v5 = v5 - 1;
        } while (v5 != 0);
        v3 = v3 + 1;
    } while (v3 != (uint32_t)a4);
    return v1;
}
