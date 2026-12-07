#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14495d2e0.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

void sub_14495d2e0(struct s_14495d2e0_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    uint128_t v3, v4;

    v1 = (void *)a5;
    if (a1 != NULL) {
        v2 = a1->f0x30_64 + (int64_t)a2 * 48;
        v3 = *(uint128_t *)(v2 + 224);
        v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)a3 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v3);
        *(uint128_t *)a4 = *(uint128_t *)(v2 + 240);
        *(uint8_t *)v1 = *(uint8_t *)(v2 + 264);
    }
    return;
}

void sub_14495d340(void *a1)
{
    struct s_14495d340_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = v1->f0x0_64;
    local_8 = v3;
    if (((v2 + 0x1fffff >= v3) & (v2 <= v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
        }
    }
    sub_14495d2e0(v1->f0x8_64, v1->f0x10_32, v1->f0x18_64, v1->f0x20_64, v1->f0x28_64);
    return;
}
