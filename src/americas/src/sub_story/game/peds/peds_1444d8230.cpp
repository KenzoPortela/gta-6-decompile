#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444d8230.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/text/text_141246980.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/system/system_141b7e490.h"
#include "americas/src/sub_story/game/renderer/renderer_141ce59e0.h"
#include "americas/src/sub_story/game/audio/audio_145a3daa0.h"

void *sub_1444d8230(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint8_t a9, uint64_t a10, uint32_t a11)
{
    uint128_t v1, v3, v13;
    struct s_141b7e490_0 *v2;
    uint64_t v4, v10, v14, v16, v17, v18, v19, v22;
    float v5, v7, v12;
    uint32_t v6, v8, v9, v11, v21, v25;
    struct s_1444d8230_32 *v15;
    bool v20;
    void *v23, *v24;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint128_t local_1c8;
    uint8_t local_1b8[208];

    v1 = *(uint128_t *)a2;
    if (v1 == 0) {
        return NULL;
    }
    *(uint64_u *)local_1b8 = v1;
    *(uint64_u *)&local_1b8[8] = (uint64_t)(v1 >> 64);
    if ((uint64_t)v1 == 0) {
        return NULL;
    }
    v2 = (struct s_141b7e490_0 *)sub_140d35050(((struct s_1404372d0_0 *)(local_1b8)));
    if (v2 == NULL) {
        return NULL;
    }
    v3 = *(uint128_u *)a3;
    if (v3 == 0) {
        v4 = 0;
    } else {
        *(uint64_u *)local_1b8 = v3;
        *(uint64_u *)&local_1b8[8] = (uint64_t)(v3 >> 64);
        if ((uint64_t)v3 == 0) {
            return NULL;
        }
        v4 = ((uint64_t)(sub_1407ba630(((struct s_1404372d0_0 *)(local_1b8)))));
        if (v4 == 0) {
            return NULL;
        }
    }
    v5 = as_f32(a8);
    v6 = a6;
    v7 = as_f32(a7);
    v8 = a5;
    v9 = a11;
    v10 = a10;
    v11 = a9 == 0 ? v6 : v6 | 0x200;
    v12 = f32_min_x86(255.0f, as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v5 < 0.0f), u128(0x41a0000041a00000, 0x41a0000041a00000), (uint128_t)as_u32(v5))));
    v13 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v7 < 0.0f), u128(0x4080000040800000, 0x4080000040800000), (uint128_t)as_u32(v7));
    sub_141246b10(((struct s_141246b10_0 *)(local_1b8)));
    *(ptr_u *)local_1b8 = v2;
    *(uint32_u *)&local_1b8[8] = a4;
    *(uint64_u *)&local_1b8[16] = v4;
    *(uint64_u *)&local_1b8[24] = v10;
    *(uint32_u *)&local_1b8[40] = v11;
    *(uint32_u *)&local_1b8[44] = v8;
    *(uint32_u *)&local_1b8[204] = v13;
    *(float_u *)&local_1b8[140] = v12;
    if (*(uint32_u *)&local_1b8[112] != v9) {
        *(uint32_u *)&local_1b8[112] = v9;
    }
    v14 = sub_141ce59e0(((struct s_141ce59e0_0 *)(local_1b8)));
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    local_1d8 = v14;
    v16 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v16 == 0x1fffe) break;
        v17 = (uint64_t)(uint32_t)v16 << 2;
        v18 = (*(uint32_u *)(v15->f0x28_64 + v17) & 0x1ffff) | (v16 & 0xffffffff00000000);
        v19 = atomic_cas64((uint64_t)&v15->f0x20_64, v16, v18);
        v20 = v16 == v19;
        if (v16 == v19) {
            v21 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
            v22 = v15->f0x28_64 + v17;
            *(uint32_u *)v22 = *(uint32_u *)v22 | v15->f0x30_32;
            v23 = (void *)v15->f0x0_64;
            if (v23 == NULL) break;
            v24 = ((char *)(v23)) + v15->f0x8_32 * (uint32_t)v16;
            if (v15->f0x18_64 != 0) {
                sub_14004c030(v15, v24);
            }
            ((struct class_14666b350 *)((struct class_14666b350 *)v24))->ctor(v2, 2, 0);
            local_1d0 = (uint64_t)v24;
            v25 = (uint32_t)sub_145a3daa0(a4);
            local_1c8 = *(uint128_u *)a1;
            if ((uint8_t)sub_141b7e490(v2, &local_1d8, &local_1d0, ((struct s_14007c4d0_32 *)(&local_1c8)), 0, 0, v25) == 0) {
                return NULL;
            }
            return (void *)local_1d8;
        }
        v16 = v20 ? v16 : v19;
    }
    __trap("bp");
}
