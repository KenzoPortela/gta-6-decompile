#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144e58610.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_144daa8a0.h"
#include "americas/src/sub_story/game/audio/audio_144e586e0.h"

uint64_t sub_144e58610(void *a1, struct s_144e58610_1 *a2)
{
    void *v1, *v2, *v3;
    uint64_t v4, v6;
    uint8_t v5;
    uint128_t local_38;

    v1 = (void *)sub_144e586e0(a1);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (void *)a2->f0x0_64;
    if (v2 != NULL) {
        if (a2->f0x8_32 != 0) {
            v3 = v2 + 17;
            v4 = 0;
            do {
                v5 = *(uint8_t *)v3;
                local_38 = *(uint128_t *)(v3 - 17);
                sub_144e58690(v1, *(uint8_t *)(v3 - 1), &local_38, v5);
                v6 = a2->f0x8_32;
                v4 = v4 + 1;
                v3 = v3 + 32;
            } while (v4 < v6);
            v1 = (void *)v6;
        }
    }
    return (uint64_t)v1;
}

void sub_144e58690(void *a1, uint32_t a2, void *a3, uint8_t a4)
{
    uint64_t v1;
    uint128_t local_28;

    v1 = sub_144e586d0(a4);
    local_28 = *(uint128_t *)a3;
    sub_144daae90(a1, a2, &local_28, (uint8_t)v1);
    return;
}

int8_t sub_144e586d0(uint8_t a1)
{
    return *(uint8_t *)(g_1465009fe + a1);
}
