#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145baa230.h"
#include "americas/src/sub_story/game/animation/animation_1410c8f20.h"
#include "americas/src/sub_story/game/system/system_141a0d960.h"
#include "americas/src/sub_story/game/renderer/renderer_141b77260.h"
#include "americas/src/sub_story/game/animation/animation_141db2ae0.h"
#include "americas/src/sub_story/game/animation/animation_142d445b0.h"
#include "americas/src/sub_story/game/animation/animation_145baa440.h"
#include "americas/src/sub_story/game/animation/animation_145baa4c0.h"

void sub_145baa230(void *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v4;
    struct s_145baa230_32 *v2;
    void *v3;
    uint64_t v5;
    uint32_t local_3c8;
    uint32_t local_3c0;
    uint8_t local_3b8;
    uint8_t local_3a8[268];
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[272];
    uint8_t local_168[16];
    uint8_t local_158[272];
    uint8_t local_48[24];

    if (a4 > 3) {
        return;
    }
    v1 = a5;
    if (v1 + 1 > 8) {
        return;
    }
    local_288 = *(uint128_u *)a1;
    v2 = (struct s_145baa230_32 *)sub_141a0d960(&local_288);
    if (v2 == NULL) {
        return;
    }
    *(uint32_u *)local_3a8 = 0x79301c77;
    *(uint128_u *)&local_3a8[8] = 0;
    *(uint128_u *)&local_3a8[24] = v_eq32x4(__clobbered_xmm1, __clobbered_xmm1);
    *(uint32_u *)&local_3a8[40] = 0xffffffff;
    *(uint64_u *)&local_3a8[44] = 0xbf80000000000000;
    *(uint128_u *)&local_3a8[52] = 0;
    *(uint32_u *)&local_3a8[68] = 0;
    *(uint64_u *)&local_3a8[72] = 0x79301c77bf800000;
    *(v256_u *)&local_3a8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3a8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3a8[112] = v256(0, 0, 0, 0);
    *(v256_u *)&local_3a8[160] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3a8[192] = 0x79301c77;
    *(v256_u *)&local_3a8[196] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_3a8[228] = 0;
    *(uint64_u *)&local_3a8[232] = 0x79301c7779301c77;
    *(uint64_u *)&local_3a8[240] = 0x79301c77;
    *(uint64_u *)&local_3a8[248] = 0x79301c7700000000;
    *(uint64_u *)&local_3a8[256] = 0;
    *(uint32_u *)&local_3a8[264] = 0;
    local_298 = 0;
    v3 = *(ptr_u *)a3;
    if (v3 != NULL) {
        sub_142d445b0(local_3a8, v3 + 8);
    }
    if (a4 != 0) {
        if (v2->f0x1e8_16 == 0 || a4 != 1 || *(uint8_t *)(v2->f0x1e0_64 + 638) == 0) {
            sub_141b77260(local_3a8);
            return;
        }
        v4 = a6;
        sub_145baa4c0(local_158, local_3a8);
        sub_145baa440(local_48, &local_298);
        local_3c0 = v4;
        local_3b8 = 1;
        local_3c8 = 1;
        v5 = (uint64_t)local_158;
    } else {
        sub_145baa4c0(local_278, local_3a8);
        sub_145baa440(local_168, &local_298);
        local_3b8 = 1;
        local_3c0 = 0;
        local_3c8 = 0;
        v5 = (uint64_t)local_278;
    }
    sub_141db2ae0(v2, a2, v5, v1, local_3c8, local_3c0, local_3b8);
    sub_141b77260(local_3a8);
    return;
}
