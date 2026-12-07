#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455aa040.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"

uint64_t sub_1455aa040(void)
{
    struct s_1455aa040_32 *v1;
    uint32_t v2, v6, v7, v8, v9;
    uint64_t v3;
    void *v4, *v5;

    v1 = *(ptr_u *)&g_14712b5f0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = (void *)v1->f0x0_64;
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v5 = (void *)v1->f0x28_64;
    v6 = v1->f0x30_32;
    v7 = 0;
    v3 = 0;
    do {
        v8 = v7 & 0xffffff;
        if (__builtin_expect(!!((~*(uint32_u *)(v5 + ((uint64_t)v8 << 2)) & v6) == 0), 0)) {
            v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | (*(uint32_u *)(v4 + v8 * v1->f0x8_32 + 564) != 0));
        }
        v9 = v7 + 1;
        v7 = v9;
    } while (v2 != v7);
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}
