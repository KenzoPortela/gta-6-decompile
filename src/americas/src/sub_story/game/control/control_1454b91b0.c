#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1454b91b0.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"

void *sub_1454b91b0(void *a1, uint8_t a2)
{
    struct s_1454b91b0_32 *v1;
    int32_t v2;
    uint32_t v3, v5, v12;
    void *v4, *v6;
    uint64_t v7;
    uint128_t v8, v9, v10, v11;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = *(ptr_u *)&g_14a02ceb8;
    v2 = v1->f0xc_32;
    if (v2 < 1) {
        return NULL;
    }
    v3 = 0;
    do {
        v4 = (void *)v1->f0x0_64;
        v5 = v3 & 0x1ffff;
        if (((v4 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
        v6 = v4 + v5 * v1->f0x8_32;
        if (*(uint32_u *)(v6 + 0x2b58) != 1) goto continue_b3;
        if ((a2 & 1) != 0) {
            if ((uint8_t)sub_140d14220(v6) == 0) goto continue_b3;
        }
        if ((a2 & 8) != 0) {
            if ((uint8_t)sub_140377170(*(uint64_u *)(v6 + 0xb240)) == 0) goto continue_b3;
        }
        if ((a2 & 0x10) != 0) {
            v7 = sub_144fd53c0();
            if ((uint32_t)sub_144dc06d0(*(uint32_u *)(v6 + 0xb1dc), (uint32_t)v7) > 0x240c83ff) goto continue_b3;
        }
        if ((a2 & 4) != 0) {
            sub_140377100(v6, &local_98);
        } else {
            sub_140d141e0(v6, &local_98);
        }
        local_88 = *(uint128_t *)(a1 + 112);
        sub_144dc3790(&local_88, &local_78);
        v8 = v_fsub32x4(local_78, local_98);
        ((void * (*)(FD_ANYARGS))sub_140d141a0)(v6, 0,   &v9);
        if ((a2 & 2) == 0) {
            return v6;
        }
        v10 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7))) > as_f32((uint32_t)v9) * as_f32((uint32_t)v9))) {
            return v6;
        }
    continue_b3:
        v12 = v3 + 1;
        v3 = v12;
    } while ((uint32_t)v2 != v3);
    return NULL;
}
