#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14282d800.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1407a6400.h"
#include "americas/src/sub_story/game/audio/audio_141d05500.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d8b30.h"

int32_t sub_14282d800(struct s_14282d800_0 *a1, uint32_t a2)
{
    uint64_t rbp;
    uint8_t v1;
    uint32_t v2, v12, v14;
    uint16_t v3;
    void *v4, *v6, *v10;
    uint64_t v5, v8, v11, v13;
    int64_t v7;
    struct s_1456d8b30_0 *v9;

    sub_140004b40(&g_1478afb28);
    if (a2 == 0) {
        v1 = 0;
        v2 = (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & v1);
        sub_144d9dab0(&g_1478afb28);
        return v2;
    }
    v3 = *(uint16_u *)&g_149e44da0;
    if (v3 == 0) {
        v1 = 0;
        v2 = (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & v1);
        sub_144d9dab0(&g_1478afb28);
        return v2;
    }
    v4 = *(ptr_u *)&g_149e44d98;
    v5 = v3;
    v6 = v4;
    v7 = v3;
    do {
        v5 = v5 >> 1;
        v8 = v5 * 304;
        if (*(uint32_u *)(v6 + v8) < a2) {
            v5 = ~v5 + v7;
            v6 = v6 + 304 + v8;
        }
        v7 = v5;
    } while (v7 > 0);
    if ((uint64_t)v6 == (uint64_t)v4 + (uint64_t)v3 * 304) {
        v1 = 0;
        v2 = (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & v1);
        sub_144d9dab0(&g_1478afb28);
        return v2;
    }
    if (a1 == NULL || *(uint32_u *)v6 != a2) {
        v1 = 0;
        v2 = (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & v1);
        sub_144d9dab0(&g_1478afb28);
        return v2;
    }
    v9 = (struct s_1456d8b30_0 *)VCALL(a1, 45)(a1, 0, v5);
    if (v9 == NULL) {
        v1 = 0;
        v2 = (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & v1);
        sub_144d9dab0(&g_1478afb28);
        return v2;
    }
    v10 = v6 + 16;
    sub_141d05e80(v10, a1);
    v11 = (uint64_t)(a1->f0x30_8 != 3) << 2;
    v12 = *(uint32_u *)(v10 + v11 + 112);
    if (v12 != -1) {
        rbp = (uint32_t)sub_1456d8b30(v9, v12);
    } else {
        v13 = v11 + 112;
        v14 = (uint32_t)sub_1407a7d90(a1);
        *(uint32_u *)(v10 + v13) = v14;
        rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(v14 != -1);
    }
    v1 = 1;
    v2 = (rbp & 0xffffffffffffff00) | ((uint8_t)rbp & v1);
    sub_144d9dab0(&g_1478afb28);
    return v2;
}
