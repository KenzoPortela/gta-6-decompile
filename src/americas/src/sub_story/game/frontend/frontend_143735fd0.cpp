#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_143735fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/frontend/frontend_143735f40.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

void *class_1464ee100::vf14(void *a2, struct s_140096f50_44 *a3)
{
    uint64_t v1;
    void *v2;
    uint128_t v3;
    uint128_t local_38;
    uint128_t local_28;

    v1 = this->vt->vf13(this, a3);
    if (v1 == 0) {
        v2 = (void *)a3->f0x50_64;
        if (v2 != NULL) {
            VCALL(v2, 59)(v2, &local_28);
            v3 = local_28;
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v3, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), 0) & v_fcmp_ole32x4(0, v_fadd32x4(v3, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0) {
                VCALL(v2, 59)(v2, a2, 0.0);
                return a2;
            }
        }
        *(uint128_t *)a2 = 0;
    } else {
        local_38 = *(uint128_t *)(v1 + 112);
        sub_144dc3790(&local_38, a2);
    }
    return a2;
}
