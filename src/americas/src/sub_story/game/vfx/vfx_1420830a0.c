#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1420830a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd4750.h"

void sub_1420830a0(uint16_t a1, void *a2, float a3)
{
    uint128_t v1, v3, v4;
    void *v2;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    v1 = *(uint128_t *)a2;
    v2 = (void *)sub_144fd4840(a1);
    if (v2 != NULL) {
        *(v256_u *)local_68 = v256(0, 0, 0, 0);
        *(v256_u *)&local_68[16] = v256(0, 0, 0, 0);
        *(uint32_u *)local_68 = 0x3f800000;
        *(uint32_u *)&local_68[20] = 0x3f800000;
        *(uint32_u *)&local_68[40] = 0x3f800000;
        *(uint128_t *)&local_68[48] = v1;
        v3 = (uint128_t)as_u32(a3 * -0.5f);
        v4 = (uint128_t)as_u32(a3 * 0.5f);
        local_78 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
        local_88 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        sub_144fd4870(v2, &local_88, &local_78, local_68);
    }
    return;
}
