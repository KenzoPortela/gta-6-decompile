#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb2e10.h"
#include "americas/src/sub_story/game/control/CustomMappingKey.h"

int8_t sub_145eb2e10(struct s_145eb2e10_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;
    uint8_t v4;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    if (a1->f0x4_32 != a2) {
        v4 = 0;
    } else if ((uint8_t)movemask32x4(v_eq32x4(insert128(insert128(insert128((uint128_t)a3, a4, 32, 32), v3, 64, 32), v2, 96, 32), *(uint128_u *)((void *)a1 + 12))) == 15) {
        v4 = a1->f0x1c_32 == v1;
    } else {
        v4 = 0;
    }
    return v4;
}
