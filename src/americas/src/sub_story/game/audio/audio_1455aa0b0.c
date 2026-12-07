#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455aa0b0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"

uint64_t sub_1455aa0b0(uint8_t a1)
{
    struct s_1455aa0b0_32 *v1;
    uint32_t v2, v6, v8, v9, v10;
    uint64_t v3, v7;
    void *v4, *v5;

    v1 = *(ptr_u *)&g_14712b5f0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = (void *)v1->f0x0_64;
    if (v4 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v6 = v1->f0x30_32;
    v5 = (void *)v1->f0x28_64;
    v7 = (uint64_t)v4 + ((uint32_t)((uint64_t)a1 * 3) << 4) + 660;
    v8 = 0;
    v3 = 0;
    for (;;) {
        v9 = v8 & 0xffffff;
        if ((~*(uint32_u *)(v5 + ((uint64_t)v9 << 2)) & v6) == 0) {
            v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (*(uint32_u *)(v7 + v9 * v1->f0x8_32) != 0));
        }
        v10 = v8 + 1;
        if (v2 == v10) {
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
        }
        v8 = v10;
    }
}
