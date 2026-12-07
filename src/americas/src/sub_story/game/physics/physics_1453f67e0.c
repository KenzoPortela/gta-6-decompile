#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453f67e0.h"

int8_t sub_1453f67e0(void *a1, uint16_t a2, void *a3, void *a4)
{
    uint128_t v1, v3, v7, v8;
    uint64_t v2, v5;
    void *v4;
    uint8_t v6;

    if (a2 != 0) {
        v1 = v_fround_rdn32x4(*(uint128_u *)a3);
        v2 = a2;
        v3 = v_fround_rup32x4(*(uint128_u *)a4);
        v4 = a1 + 4;
        v5 = 1;
        v6 = 1;
        for (;;) {
            v7 = v_sitof32x4(v_sext16to32x4((uint64_t)*(uint32_u *)v4));
            v8 = v_sitof32x4(v_sext16to32x4((uint64_t)*(uint32_u *)(v4 - 4)));
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_shuffle32x4(v_shuffle32x4(v8, 0xc4d48000, 0, 1, 4, 3), v8, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v3, 0x4528c000, 0, 1, 4, 3), v3, 0, 1, 2, 4)) & v_fcmp_ole32x4(v_shuffle32x4(v_shuffle32x4(v1, 0xc4d48000, 0, 1, 4, 3), v1, 0, 1, 2, 4), v_shuffle32x4(v_shuffle32x4(v7, 0x4528c000, 0, 1, 4, 3), v7, 0, 1, 2, 4))) & 3) == 0) {
                return v6 & 1;
            }
            v6 = v5 < v2;
            if (v5 == v2) {
                return v6 & 1;
            }
            v4 = v4 + 44;
            v5 = v5 + 1;
        }
    }
    return 0 & 1;
}
