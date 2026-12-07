#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14399b840.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/peds/peds_145d9a820.h"

int32_t sub_14399b840(struct s_14399b840_0 *a1, int32_t a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    int32_t v4;
    uint128_t local_58;

    if (a1->f0x4_32 == 0) {
        v1 = 2;
    } else {
        v2 = (void *)a1 + 28;
        v1 = 2;
        v3 = 0;
        do {
            if ((uint8_t)sub_1414a36a0(a1->f0x1a8_8, *(uint8_t *)(v2 - 4)) != 0) goto continue_b5;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)a3)) & 7) != 0) {
                local_58 = *(uint128_t *)a3;
                if ((uint8_t)sub_145d9a820(*(uint32_u *)(v2 - 16), &local_58) == 0) goto continue_b5;
            }
            v4 = *(uint32_u *)(v2 + ((int64_t)a2 << 2));
            v1 = (int32_t)v1 >= v4 ? (uint32_t)v4 : v1;
        continue_b5:
            v3 = v3 + 1;
            v2 = v2 + 52;
        } while (v3 < a1->f0x4_32);
    }
    return v1;
}
