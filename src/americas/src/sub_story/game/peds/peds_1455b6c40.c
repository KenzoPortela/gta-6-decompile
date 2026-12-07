#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1455b6c40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140982620.h"

void sub_1455b6c40(void *a1, struct s_1455b6c40_1 *a2)
{
    uint16_t v1, v7;
    void *v2, *v8, *v11;
    uint32_t v3, v13;
    uint64_t v4, v5, v9, v10;
    struct s_1455b6c40_32 *v6;
    uint128_t v12;

    a2->f0x4_32 = 0;
    v1 = *(uint16_u *)&g_149eddcb8;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_149eddcb0;
    v3 = a2->f0x0_32;
    v4 = ((uint32_t)v1 << 4) + (uint64_t)v2;
    v5 = 0;
    do {
        v6 = *(ptr_u *)v2;
        v7 = v6->f0x48_16;
        if (v7 == 0) goto continue_b7;
        v8 = (void *)v6->f0x40_64;
        v9 = (uint32_t)v7 << 3;
        v10 = 0;
        do {
            v11 = *(ptr_u *)(v8 + v10);
            v12 = *(uint128_t *)(v11 + 128);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v12, 0)) & 7) == 0 || (~(uint8_t)movemask32x4(v_fcmp_olt32x4(v_fsub32x4(*(uint128_t *)a1, v12) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), *(uint128_u *)(v11 + 144))) & 7) != 0) goto continue_b6;
            v13 = v5 + 1;
            a2->f0x4_32 = v13;
            *(ptr_u *)((void *)a2 + ((uint64_t)(uint32_t)v5 << 3) + 8) = v11;
            if (v13 == v3) {
                return;
            }
            v5 = v13;
        continue_b6:
            v10 = v10 + 8;
        } while (v9 != v10);
    continue_b7:
        v2 = v2 + 16;
    } while ((uint64_t)v2 != v4);
    return;
}
