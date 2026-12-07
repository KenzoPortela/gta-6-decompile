#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141d8bd90.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14011d520.h"
#include "americas/src/sub_story/game/peds/peds_14011d540.h"
#include "americas/src/sub_story/game/audio/audio_142cb7520.h"

int8_t sub_141d8bd90(void *a1, struct s_141d8bd90_1 *a2)
{
    uint128_t v1, v2;
    uint32_t v3, v7, v10, v14, v18;
    int32_t v4;
    void *v5, *v8, *v17;
    int64_t v6;
    uint64_t v9, v11;
    struct s_141d8bd90_32 *v12;
    uint16_t v13;
    uint8_t v15, v16;
    uint8_t local_b0[17];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[56];

    *(ptr_u *)local_b0 = a1;
    *(ptr_u *)&local_b0[8] = a2;
    *(uint8_t *)&local_b0[16] = 0;
    VCALL(a1, 9)(a1, &local_88, &local_98);
    sub_14011d520(local_78);
    v1 = local_98;
    v2 = local_88;
    *(ptr_u *)local_78 = (void *)sub_142cb8dd0;
    *(ptr_u *)&local_78[48] = local_b0;
    *(uint128_t *)&local_78[32] = v1;
    *(uint128_t *)&local_78[16] = v2;
    if ((uint8_t)sub_14011d540(local_78) == 0 || *(uint8_t *)&local_b0[16] != 1) {
        return a2->f0x4_32 != 0;
    }
    v3 = a2->f0x4_32;
    v4 = v3 - 1;
    if (v4 < 0) {
        return a2->f0x4_32 != 0;
    }
    v5 = *(ptr_u *)&g_14a9e88c0;
    v6 = (uint64_t)(uint32_t)v4 + 1;
    v7 = v3;
    for (;;) {
        v8 = (void *)a2->f0x8_64;
        v9 = (uint64_t)v8 + (v6 << 2) - 4;
        v10 = *(uint32_u *)v9;
        v11 = (uint64_t)v10 & 0xffff;
        if (v11 == 0xffff || (uint32_t)v11 > 4799) goto continue_b12;
        v12 = *(ptr_u *)(v5 + (v11 << 3) + 3120);
        if (v12 == NULL) goto continue_b12;
        v13 = v12->f0x8_16;
        v14 = v10 >> 16;
        v15 = v13 != 0;
        v16 = v12->f0x48_16 != 0;
        if (v14 >= v13 || (v15 | v16) == 0) goto continue_b12;
        v17 = (void *)v12->f0x0_64;
        if (v17 == NULL || *(uint8_t *)(v17 + (uint64_t)v14 * 52 + 43) >= 5) goto continue_b12;
        if ((uint32_t)v6 != v7) {
            *(uint32_u *)v9 = *(uint32_u *)(v8 + ((uint64_t)(v7 - 1) << 2));
            v7 = a2->f0x4_32;
        }
        v18 = v7 - 1;
        a2->f0x4_32 = v18;
        v7 = v18;
    continue_b12:
        if (v6 > 1) {
            v6 = v6 - 1;
        } else {
            break;
        }
    }
    return a2->f0x4_32 != 0;
}
