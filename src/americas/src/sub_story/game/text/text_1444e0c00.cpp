#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_1444e0c00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/text/text_141246980.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/system/system_141b7e490.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce59e0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/audio/audio_145a3daa0.h"

void sub_1444e0c00(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10, uint64_t a11, uint64_t a12)
{
    uint128_t v1, v3, v5, v13, v14;
    struct s_1444e0c00_32 *v2;
    uint64_t v4, v12, v16, v19, v20, v21, v22, v25;
    float v6, v7;
    uint32_t v8, v10, v11, v18, v24, v28;
    void *v9, *v15, *v26, *v27;
    struct s_1444e0c00_33 *v17;
    bool v23;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint128_t local_1c8;
    uint8_t local_1b8[320];

    v1 = *(uint128_t *)a2;
    if (v1 == 0) {
        return;
    }
    *(uint64_u *)local_1b8 = v1;
    *(uint64_u *)&local_1b8[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return;
    }
    v2 = (struct s_1444e0c00_32 *)sub_140d35050(((struct s_1404372d0_0 *)(local_1b8)));
    if (v2 == NULL || v2->f0xfa_8 != 1) {
        return;
    }
    v3 = *(uint128_u *)a3;
    if (v3 == 0) {
        v4 = 0;
    } else {
        *(uint64_u *)local_1b8 = v3;
        *(uint64_u *)&local_1b8[8] = (uint64_t)(v3 >> 64);
        if ((uint64_t)v3 == 0) {
            return;
        }
        v4 = sub_140d35050(((struct s_1404372d0_0 *)(local_1b8)));
        if (v4 == 0) {
            return;
        }
    }
    v5 = *(uint128_u *)a4;
    if (v5 != 0) {
        *(uint64_u *)local_1b8 = v5;
        *(uint64_u *)&local_1b8[8] = (uint64_t)(v5 >> 64);
        if ((uint64_t)v5 == 0) {
            return;
        }
        v4 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_1b8)))));
        if (v4 == 0) {
            return;
        }
    }
    v6 = as_f32(a8);
    v7 = as_f32(a9);
    v8 = a7;
    v9 = (void *)a11;
    v10 = a10;
    v11 = a6;
    v12 = a5;
    v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v6 < 0.0f), u128(0x4080000040800000, 0x4080000040800000), (uint128_t)as_u32(v6));
    v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f), u128(0xbf800000bf800000, 0xbf800000bf800000), insert128(0x3c8efa35, as_u32(f32_fma(v7, 0.017453292f, 1.5707964f)), 0, 32));
    sub_141246b10(((struct s_141246b10_0 *)(local_1b8)));
    *(ptr_u *)local_1b8 = v2;
    *(uint32_u *)&local_1b8[8] = v11;
    *(uint64_u *)&local_1b8[16] = v4;
    *(uint64_u *)&local_1b8[24] = v12;
    *(uint32_u *)&local_1b8[204] = v13;
    *(uint32_u *)&local_1b8[44] = v8;
    *(uint32_u *)&local_1b8[272] = v14;
    *(uint32_u *)&local_1b8[264] = v10;
    v15 = (void *)a12;
    *(uint128_t *)&local_1b8[288] = *(uint128_t *)v9;
    *(uint128_t *)&local_1b8[304] = *(uint128_t *)v15;
    v16 = sub_141ce59e0(((struct s_141ce59e0_0 *)(local_1b8)));
    local_1d8 = v16;
    if (v16 == 0) {
        return;
    }
    v17 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v18 = a6;
    v19 = v17->f0x20_64;
    for (;;) {
        if ((uint32_t)v19 == 0x1fffe) break;
        v20 = (uint64_t)(uint32_t)v19 << 2;
        v21 = (*(uint32_u *)(v17->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000);
        v22 = atomic_cas64((uint64_t)&v17->f0x20_64, v19, v21);
        v23 = v19 == v22;
        if (v19 == v22) {
            v24 = atomic_add32((uint64_t)&v17->f0x10_32, 1);
            v25 = v17->f0x28_64 + v20;
            *(uint32_u *)v25 = *(uint32_u *)v25 | v17->f0x30_32;
            v26 = (void *)v17->f0x0_64;
            if (v26 == NULL) break;
            v27 = ((char *)(v26)) + v17->f0x8_32 * (uint32_t)v19;
            if (v17->f0x18_64 != 0) {
                sub_14004c030(v17, v27);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v27))->ctor(v2, 2, 0);
            local_1d0 = (uint64_t)v27;
            v28 = (uint32_t)sub_145a3daa0(v18);
            local_1c8 = *(uint128_u *)a1;
            sub_141b7e490(v2, &local_1d8, &local_1d0, ((struct s_14007c4d0_32 *)(&local_1c8)), 0, 0, v28);
            return;
        }
        v19 = v23 ? v19 : v22;
    }
    __trap("bp");
}
