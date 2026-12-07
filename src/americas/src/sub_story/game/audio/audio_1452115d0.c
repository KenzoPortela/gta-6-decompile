#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1452115d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14072fa90.h"
#include "americas/src/sub_story/game/peds/peds_14072fac0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa0a0.h"
#include "americas/src/sub_story/game/task/ai_1451c63c0.h"
#include "americas/src/sub_story/game/task/ai_1451c86c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145211700.h"

void *sub_1452115d0(uint64_t a1, void *a2)
{
    struct s_145211700_0 *v1;
    int32_t v2;
    struct s_1452115d0_32 *v3;
    uint32_t v4, v7, v8, v9, v10, v19;
    uint128_t v5, v12, v14, v15, v16, v17;
    uint64_t v6;
    void *v11, *v13;
    bool v18;
    uint128_t local_88;

    v1 = (struct s_145211700_0 *)sub_1451c6ab0(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (uint32_t)sub_145211700(v1);
    if (v2 < 1) {
        return NULL;
    }
    v3 = *(ptr_u *)&g_14a943c70;
    v4 = 0;
    v5 = u128(0x4974240049742400, 0x4974240049742400);
    v6 = 0;
    for (;;) {
        v7 = *(uint32_u *)(sub_1451c86c0(v1, v4) + 128);
        if (v7 == 0x1ffff) goto continue_b10;
        v8 = v7 & 0x1ffff;
        v9 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v8 << 2));
        if ((v7 ^ v9) > 0x1ffff || (v10 = v3->f0x30_32, (v9 & v10) != v10)) goto continue_b10;
        v11 = (void *)v3->f0x0_64;
        if (v11 == NULL) goto continue_b10;
        v12 = *(uint128_t *)a2;
        v13 = v11 + v8 * v3->f0x8_32;
        sub_144ffa0a0(v13, &local_88);
        v14 = v_fsub32x4(local_88, v12);
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
        v18 = (v_fcmp_ugt32x4(v17, v5) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
        if (!v18) {
            v17 = v5;
        }
        v5 = v17;
        v6 = v18 ? (uint64_t)v13 : v6;
    continue_b10:
        v19 = v4 + 1;
        if ((uint32_t)v2 == v19) {
            return (void *)v6;
        }
        v4 = v19;
    }
}
