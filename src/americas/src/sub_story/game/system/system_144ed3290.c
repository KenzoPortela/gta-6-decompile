#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144ed3290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/script/script_1400c69e0.h"
#include "americas/src/sub_story/game/system/system_144decf20.h"
#include "americas/src/sub_story/game/task/ai_144ed3530.h"

uint64_t sub_144ed3290(void *a1, void *a2, void *a3, float a4, uint8_t a5)
{
    uint128_t v1, v3, v15, v16, v27, v28;
    uint32_t v2, v9, v11, v12, v22, v24, v25, v30;
    uint8_t v4;
    void *v5, *v8, *v13, *v14, *v17, *v21, *v29;
    uint64_t v6, v7, v18, v19, v20, v26;
    struct s_144ed3290_32 *v10;
    struct s_144ed3290_33 *v23;
    uint8_t local_d4[12];
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(uint128_t *)a1;
    *(uint32_u *)a2 = 0xffffffff;
    *(uint32_u *)local_d4 = 0;
    v2 = *(uint32_u *)&g_148d7aa04;
    if (v2 == 0) {
        return 0;
    }
    v3 = v_fadd32x4(v1, u128(0x3a03126f, 0x0));
    v4 = a5;
    v5 = *(ptr_u *)&g_148d7aa08;
    *(ptr_u *)&local_d4[4] = a2;
    if (v4 != 0) {
        v6 = (uint64_t)v2 << 6;
        v7 = 0;
        for (;;) {
            v8 = v5 + v7;
            v9 = *(uint32_u *)(v8 + 8);
            if (v9 == 0x1ffff) goto continue_b10;
            v10 = *(ptr_u *)&g_14abbe8c8;
            v11 = v9 & 0x1ffff;
            v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
            if ((~v12 & v10->f0x30_32) != 0) goto continue_b10;
            if ((v12 & 0x7fe0000) != (v9 & 0xfffe0000)) goto continue_b10;
            v13 = (void *)v10->f0x0_64;
            if (v13 == NULL || *(uint8_t *)(v8 + 48) != 0) goto continue_b10;
            v14 = v13 + v11 * v10->f0x8_32;
            if ((uint8_t)sub_144ed3530(*(uint64_u *)(v14 + 32), *(uint8_t *)(v14 + 250)) != 0) {
                v15 = *(uint128_t *)(v8 + 16);
                v16 = *(uint128_t *)(v8 + 32);
                v17 = *(ptr_u *)v8;
                local_a8 = v3;
                local_c8 = v16;
                local_b8 = v15;
                v18 = sub_144ded1f0(v17, &local_a8, local_d4, a3, a4, 0x3f000000, &local_b8, &local_c8);
                if ((uint32_t)v18 != -1) {
                    *(uint32_u *)*(uint64_u *)&local_d4[4] = v18;
                    return (uint64_t)v14;
                }
            }
        continue_b10:
            v7 = v7 + 64;
            if (v6 == v7) {
                return 0;
            }
        }
    }
    v19 = (uint64_t)v2 << 6;
    v20 = 0;
    do {
        v21 = v5 + v20;
        v22 = *(uint32_u *)(v21 + 8);
        if (v22 == 0x1ffff) goto continue_b20;
        v23 = *(ptr_u *)&g_14abbe8c8;
        v24 = v22 & 0x1ffff;
        v25 = *(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2));
        if ((~v25 & v23->f0x30_32) != 0 || (v25 & 0x7fe0000) != (v22 & 0xfffe0000)) goto continue_b20;
        v26 = v23->f0x0_64;
        if (v26 == 0 || *(uint8_t *)(v21 + 48) != 0) goto continue_b20;
        v27 = *(uint128_t *)(v21 + 16);
        v28 = *(uint128_t *)(v21 + 32);
        v29 = *(ptr_u *)v21;
        v30 = v23->f0x8_32;
        local_78 = v3;
        local_98 = v28;
        local_88 = v27;
        v18 = sub_144ded1f0(v29, &local_78, local_d4, a3, a4, 0x3f000000, &local_88, &local_98);
        if ((uint32_t)v18 != -1) {
            v14 = (void *)(v26 + v30 * v24);
            *(uint32_u *)*(uint64_u *)&local_d4[4] = v18;
            return (uint64_t)v14;
        }
    continue_b20:
        v20 = v20 + 64;
    } while (v19 != v20);
    return 0;
}
