#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141088fe0.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/camera/camera_141089770.h"
#include "americas/src/sub_story/game/peds/peds_1422746f0.h"

void sub_141088fe0(struct s_141088fe0_0 *a1, struct s_141088fe0_1 *a2)
{
    uint64_t v1, v9, v10;
    void *v2, *v3, *v4, *v6, *v7, *v8, *v11, *v12;
    uint32_t v5;

    a1->f0x100_16 = 0;
    if (a1->f0x102_16 == 0) {
        sub_141089770((void *)a1 + 248, 16, 0);
        v1 = a1->f0x100_16;
    } else {
        v1 = 0;
    }
    v2 = (void *)a1->f0xf8_64;
    a1->f0x100_16 = v1 + 1;
    v3 = v2 + ((uint32_t)((uint64_t)(uint16_t)v1 * 3) << 5);
    *(uint128_t *)v3 = *(uint128_t *)a2;
    *(uint128_t *)(v3 + 16) = *(uint128_t *)((void *)a2 + 16);
    *(v256_u *)(v3 + 32) = *(v256_u *)((void *)a2 + 32);
    if (v3 == a2) {
        *(uint128_t *)(v3 + 80) = *(uint128_t *)((void *)a2 + 80);
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146bd1658 + 24))(*(uint64_u *)&g_149095b10, (void *)a1 + 248, a1->f0x108_16); return;
    }
    v4 = v3 + 68;
    *(uint32_u *)v4 = 0;
    v5 = a2->f0x44_32;
    if (v5 == 0) {
        *(uint128_t *)(v3 + 80) = *(uint128_t *)((void *)a2 + 80);
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146bd1658 + 24))(*(uint64_u *)&g_149095b10, (void *)a1 + 248, a1->f0x108_16); return;
    }
    v6 = (void *)a2->f0x48_64;
    sub_1422746f0(v3 + 64, v5);
    v7 = *(ptr_u *)(v3 + 72);
    v8 = v6 + 16;
    v9 = (uint64_t)v5 << 5;
    v10 = 0;
    do {
        v11 = v7 + v10;
        if (v11 != NULL) {
            v12 = v8 + v10;
            *(uint128_t *)v11 = *(uint128_t *)(v12 - 16);
            *(uint128_t *)(v11 + 16) = *(uint128_t *)v12;
        }
        v10 = v10 + 32;
    } while (v9 != v10);
    *(uint32_u *)v4 = v5;
    *(uint128_t *)(v3 + 80) = *(uint128_t *)((void *)a2 + 80);
    ((fn_t)*(uint64_u *)(*(uint64_u *)&g_146bd1658 + 24))(*(uint64_u *)&g_149095b10, (void *)a1 + 248, a1->f0x108_16); return;
}
