#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143854210.h"
#include "americas/src/sub_story/game/peds/peds_140bb09f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"

void sub_143854210(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint128_t v2;
    struct s_143854210_32 *v3;
    void *v4;

    v1 = sub_144dd7540(a2);
    if (v1 != 0) {
        *(uint128_t *)a1 = *(uint128_t *)(v1 + 2096);
        v2 = *(uint128_t *)a1;
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v2, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v2, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
            return;
        }
    }
    if ((uint8_t)sub_144da28f0(a2) != 0) {
        v3 = (struct s_143854210_32 *)sub_144da6540(a2);
        if (v3 != NULL) {
            v4 = (void *)v3->f0x10a0_64;
            if (v4 != NULL) {
                *(uint128_t *)a1 = *(uint128_t *)(v4 + 9680);
                return;
            }
        }
    }
    *(uint128_t *)a1 = 0;
    return;
}
