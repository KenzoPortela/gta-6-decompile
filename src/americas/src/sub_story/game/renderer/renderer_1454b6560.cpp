#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b6560.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_140437110.h"
#include "americas/src/sub_story/game/system/system_140b16960.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/renderer/renderer_1439f4620.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ff910.h"

void sub_1454b6560(void)
{
    int32_t v1;
    struct s_1454b6560_32 *v2;
    uint64_t v3, v18;
    uint8_t v4;
    uint32_t v5, v7, v8;
    struct s_1454b6560_33 *v6;
    void *v9, *v10;
    v256_t v11;
    uint128_t v12, v13, v14, v15, v16, v17;
    uint8_t local_a8[64];
    uint8_t local_68[64];

    sub_140b16a90(((struct s_14001b8c0_0 *)(&g_149162bfc)));
    v1 = *(uint32_u *)&g_149162be0;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1454b6560_32 *)&g_149160be0;
    v3 = (int64_t)v1 << 7;
    do {
        v4 = v2->f0x74_8;
        v2->f0x74_8 = v4 & 0xfe;
        v5 = v2->f0x70_32;
        if (v5 == 0x1ffff) goto continue_b3;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((~v8 & v6->f0x30_32) != 0) goto continue_b3;
        if ((v8 & 0x7fe0000) != (v5 & 0xfffe0000)) goto continue_b3;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b3;
        v10 = ((char *)(v9)) + v7 * v6->f0x8_32;
        if ((v4 & 1) == 0) {
            ((struct class_1462e6510 *)((struct class_1462e6510 *)v10))->class_14633e180__vf79_off1();
            *(v256_u *)(((char *)((void *)v2)) + 52) = v256(0, 0, 0, 0);
            *(v256_u *)(((char *)((void *)v2)) + 32) = v256(0, 0, 0, 0);
            *(v256_u *)v2 = v256(0, 0, 0, 0);
            v2->f0x54_32 = 0xffffffff;
            v2->f0x58_64 = 0;
            v2->f0x60_64 = 0xffffffff003fffff;
            v2->f0x68_32 = 0;
            v2->f0x70_32 = 0x1ffff;
            v2->f0x74_8 = v2->f0x74_8 & 0xfc;
        } else {
            sub_1439fb9f0(local_a8, ((struct s_1439fb9f0_1 *)(v2)), *(uint32_u *)&g_149162bfc, *(uint32_u *)&g_149162c00);
            v11 = *(v256_u *)(((char *)(v10)) + 96);
            v12 = *(uint128_t *)&local_a8[48];
            v13 = *(uint128_t *)&local_a8[32];
            *(v256_u *)local_68 = *(v256_u *)(((char *)(v10)) + 64);
            v14 = *(uint128_t *)local_a8;
            *(v256_u *)&local_68[32] = v11;
            v15 = *(uint128_t *)&local_a8[16];
            *(uint128_t *)local_68 = v14;
            v16 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
            v17 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v16), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v16, v16), v12));
            v18 = v_truncsats32to16x4(v_ftosi_rtz32x4(v17));
            *(uint128_t *)&local_68[48] = v_shuffle32x4(v_shuffle32x4(v12, v_fmuladd32x4(v_fneg32x4(v17), u128(0x4200000042000000, 0x4200000042000000), v12), 4, 5, 2, 3), ((uint128_t)v18 << 64) | v18, 0, 1, 2, 4);
            *(uint128_t *)&local_68[16] = v_shuffle32x4(v15, *(uint128_u *)&local_68[16], 0, 1, 2, 7);
            *(uint128_t *)&local_68[32] = v_shuffle32x4(v13, *(uint128_u *)&local_68[32], 0, 1, 2, 7);
            VCALL(v10, 46)(v10, local_68, 1, 1, 0);
        }
    continue_b3:
        v2 = ((struct s_1454b6560_32 *)(((char *)((void *)v2)) + 128));
        v3 = v3 - 128;
    } while (v3 != 0);
    return;
}
