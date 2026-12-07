#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456ecd10.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad09d0.h"

void sub_1456ecd10(struct s_1456ecd10_0 *a1, void *a2)
{
    struct s_1456ecd10_32 *v1;
    uint128_t v2, v4, v5, v6;
    struct s_1456ecd10_33 *v3;

    *(uint128_t *)a2 = *(uint128_t *)((void *)a1 + 48);
    v1 = (struct s_1456ecd10_32 *)a1->f0x60_64;
    if (v1 != NULL) {
        v2 = *(uint128_t *)((void *)v1 + 16);
        v3 = (struct s_1456ecd10_33 *)v1->f0x40_64;
        if (v3 != NULL) {
            v4 = v_select32x4(v_shl32x4(v_zext8to32x4(v3->f0x54_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v5 = v_select32x4(v_shl32x4(v_zext8to32x4(v1->f0x34_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v2 = v_fmul32x4(v_fmul32x4(v_fmul32x4(v2, *(uint128_u *)((void *)v3 + 48)), v_shuffle32x4(v5, v5, 0, 1, 4, 4)), v_shuffle32x4(v4, v4, 0, 1, 4, 4));
        }
        v6 = v_select32x4(v_shl32x4(v_zext8to32x4(a1->f0x54_32), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000));
        *(uint128_t *)a2 = v_fmul32x4(v_fmul32x4(v2, *(uint128_u *)a2), v_shuffle32x4(v6, v6, 0, 1, 4, 4));
    }
    return;
}
