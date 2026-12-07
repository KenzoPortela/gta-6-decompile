#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451a2b50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1451a2c10.h"

void *sub_1451a2b50(struct s_1451a2c10_0 *a1, void *a2, struct s_1451a2b50_2 *a3, uint8_t a4)
{
    void *v1;
    v256_t v2, v3;
    uint128_t v4, v5;

    v1 = (void *)sub_1451a2bd0(a1, a3->f0x19_8, a3->f0x152_16, a4);
    if (v1 != NULL) {
        v2 = *(v256_u *)v1;
        *(v256_u *)(a2 + 32) = *(v256_u *)(v1 + 32);
        *(v256_u *)a2 = v2;
    } else {
        v3 = *(v256_u *)((void *)a3 + 80);
        *(v256_u *)(a2 + 16) = *(v256_u *)((void *)a3 + 96);
        *(v256_u *)a2 = v3;
        v4 = *(uint128_t *)((void *)a3 + 128);
        v5 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v4, v4, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(a2 + 48) = v_fmuladd32x4(v_shuffle64x2(v5, v5, 1, 3), 0x4200000042000000, v4);
    }
    return v1;
}

void *sub_1451a2bd0(struct s_1451a2c10_0 *a1, uint8_t a2, uint16_t a3, uint8_t a4)
{
    struct s_1451a2bd0_32 *v1;

    if ((a2 & 1) != 0) {
        v1 = (struct s_1451a2bd0_32 *)sub_1451a2c10(a1, a3);
        if (v1 != NULL && (a4 != 0 || v1->f0xc_32 == *(uint32_u *)&g_146d82780)) {
            return (void *)v1;
        }
    }
    return NULL;
}
