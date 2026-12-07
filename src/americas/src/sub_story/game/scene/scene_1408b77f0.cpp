#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1408b77f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1403d3b80.h"
#include "americas/src/sub_story/game/scene/scene_145383290.h"

int32_t class_146696ce0::vf43(struct s_14002cd70_0 *a2, uint32_t a3)
{
    uint64_t rsi;
    struct class_1463ce850 *v1;
    uint64_t v2, v10;
    uint32_t v3, v4;
    v256_t v5;
    uint128_t v6, v7, v8, v9;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v2 = v1->vt->vf37(v1, a2, 0);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v2 != 0) {
        return v3;
    }
    v4 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf32)(this, a2);
    if (v4 == 3) {
        v5 = *(v256_u *)(((char *)((void *)a2)) + 80);
        *(v256_u *)&local_68[16] = *(v256_u *)(((char *)((void *)a2)) + 96);
        *(v256_u *)local_68 = v5;
        v6 = *(uint128_t *)(((char *)((void *)a2)) + 128);
        v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)&local_68[48] = v_fmuladd32x4(v_shuffle64x2(v7, v7, 1, 3), 0x4200000042000000, v6);
        sub_145383290(a2, local_68, &local_78, &local_88, 0);
        v8 = v_fsub32x4(local_88, local_78);
        v9 = (uint32_t)v8;
        if ((v_fcmp_uge32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v_shuffle32x4(v8, v8, 1, 1, 5, 5)), v_shuffle32x4(v8, v8, 2, 2, 6, 6)), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            return v3;
        }
    } else if (v4 == 1) {
        if (a3 != 0) {
            v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a3 << 4);
            if (*(uint16_u *)(v10 + 8) != (uint16_t)(a3 >> 16) || *(uint64_u *)v10 != (uint64_t)a2) {
                return v3;
            }
        }
    } else if (v4 == 4) {
        return v3;
    }
    return 0;
}
