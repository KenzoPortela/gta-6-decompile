#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1432ce520.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

uint64_t sub_1432ce520(void *a1, uint32_t a2, uint8_t a3)
{
    return sub_1432ce530(a1, a2, a3);
}

uint64_t sub_1432ce530(void *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v11;
    uint64_t v2, v4, v6, v7, v12;
    uint32_t v3, v5, v8, v13;
    uint8_t v9, v10;

    v1 = a1 + 120;
    sub_140004b40(v1);
    v2 = (uint32_t)a3 << 4;
    v3 = *(uint32_u *)(a1 + v2 + 64);
    if (((a2 == 0) | (v3 == 0)) != 0) {
        v4 = 0;
        sub_144d9dab0(v1);
        return v4;
    }
    v5 = v3 - 1;
    v6 = *(uint64_u *)(a1 + (v2 | 0x40) + 8);
    v7 = v5 & a2;
    v8 = *(uint32_u *)(v6 + (v7 << 4));
    v9 = v8 != 0;
    if (((v8 != a2) & v9) != 1) {
        v10 = v9;
    } else {
        v11 = (void *)(v6 + 16);
        do {
            v7 = (uint32_t)(((v7 << 4) + (uint64_t)v11 - v6) >> 4) & v5;
            v12 = v7 << 4;
            v13 = *(uint32_u *)(v6 + v12);
            v10 = v13 != 0;
        } while (v13 != 0 && v13 != a2);
    }
    if (v10 != 0) {
        v4 = *(uint64_u *)(v6 + (v7 << 4) + 8);
        sub_144d9dab0(v1);
        return v4;
    }
    v4 = 0;
    sub_144d9dab0(v1);
    return v4;
}
