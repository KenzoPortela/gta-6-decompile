#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1416e8870.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/network/network_1416e8990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1416e8870(struct s_1416e8870_0 *a1)
{
    uint16_t v1, v2, v3;
    uint64_t v4, v7;
    void *v5, *v6, *v8, *v10;
    v256_t v9;

    v1 = *(uint16_u *)&g_14a9d76c0;
    v2 = a1->f0x8_16;
    if (v1 == v2) {
        v3 = v1;
        v4 = *(uint64_u *)&g_14a9d76b8;
    } else {
        *(uint16_u *)&g_14a9d76c0 = v2;
        *(uint16_u *)&g_14a9d76c2 = v2;
        if (v2 == 0) {
            *(uint64_u *)&g_14a9d76b8 = 0;
            return;
        }
        v4 = sub_1416e8940(v2);
        *(uint64_u *)&g_14a9d76b8 = v4;
        v3 = *(uint16_u *)&g_14a9d76c0;
    }
    if (v3 == 0) {
        return;
    }
    v5 = (void *)a1->f0x0_64;
    v6 = v5 + (uint64_t)v3 * 72;
    v7 = 0;
    for (;;) {
        v8 = v5 + v7;
        v9 = *(v256_u *)v8;
        v10 = (void *)(v4 + v7);
        *(v256_u *)(v10 + 12) = *(v256_u *)(v8 + 12);
        *(v256_u *)v10 = v9;
        *(uint64_u *)(v10 + 48) = *(uint64_u *)(v8 + 48);
        *(uint8_t *)(v10 + 56) = *(uint8_t *)(v8 + 56);
        *(uint8_t *)(v10 + 57) = *(uint8_t *)(v8 + 57);
        *(uint8_t *)(v10 + 64) = *(uint8_t *)(v8 + 64);
        if ((uint64_t)v8 + 72 == (uint64_t)v6) {
            return;
        }
        v7 = v7 + 72;
    }
}

void *sub_1416e8940(uint32_t a1)
{
    uint64_t v1, v2, v4;
    void *v3, *v5;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 3) + (v1 << 6);
        v3 = (void *)sub_144d9c140(8, v2);
        v4 = 0;
        for (;;) {
            v5 = v3 + v4;
            if (v5 != NULL) {
                sub_1416e8990(v5);
            }
            v4 = v4 + 72;
            if (v2 == v4) {
                return v3;
            }
        }
    }
    return NULL;
}
