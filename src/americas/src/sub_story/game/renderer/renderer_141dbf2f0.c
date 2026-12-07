#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141dbf2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_1407f32f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1454382e0.h"

int32_t sub_141dbf2f0(struct s_141dbf2f0_0 *a1, struct s_141dbf2f0_1 *a2)
{
    uint32_t v1, v3, v4, v10, v12, v14, v17, v19, v20, v21, v27;
    struct s_141dbf2f0_32 *v2;
    void *v5, *v15, *v22, *v23;
    struct s_141dbf2f0_33 *v6;
    struct s_141dbf2f0_34 *v7;
    struct s_144ffa120_0 *v8;
    struct s_141dbf2f0_35 *v9;
    uint64_t v11;
    uint16_t v13;
    struct s_141dbf2f0_36 *v16;
    struct s_141dbf2f0_37 *v18;
    uint128_t v24, v25, v26;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0xac20_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    if ((uint64_t)v5 + v3 * v2->f0x8_32 != (uint64_t)a2) {
                        return 0;
                    }
                }
            }
        }
    }
    v6 = (struct s_141dbf2f0_33 *)sub_1451ad2b0(a1->f0x2a78_32);
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_141dbf2f0_34 *)sub_144f68b80(v6->f0x9c_32);
    if (v7 == NULL) {
        return 0;
    }
    if (v7->f0xccc8_8 > 1) {
        return 0;
    }
    v8 = (struct s_144ffa120_0 *)sub_144f20050(a2->f0x9c_32);
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_141dbf2f0_35 *)sub_144ffa120(v8, v6);
    if (v9 != NULL) {
        v10 = v9->f0x1b0_32;
        v11 = sub_144fd53c0();
        v12 = (uint32_t)sub_144dc06d0(v10, (uint32_t)v11);
        if (v12 > 0x240c83ff || v12 > *(uint32_u *)&g_149e44904) {
            return 0;
        }
        v6 = NULL;
    }
    v13 = a1->f0x20_16;
    v14 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
    if (v13 == 0) {
        return v14;
    }
    v15 = (void *)a1->f0x18_64;
    v16 = *(ptr_u *)&g_14abb6918;
    v17 = 0;
    do {
        v18 = (struct s_141dbf2f0_37 *)sub_1454382e0(v15, v13, v17);
        if (v18 == NULL) goto continue_b23;
        v19 = v18->f0x58_32;
        if (v19 == 0x1ffff) goto continue_b23;
        v20 = v19 & 0x1ffff;
        v21 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v20 << 2));
        if ((~v21 & v16->f0x30_32) != 0) goto continue_b23;
        if ((v21 & 0x7fe0000) != (v19 & 0xfffe0000)) goto continue_b23;
        v22 = (void *)v16->f0x0_64;
        if (v22 == NULL) goto continue_b23;
        v23 = v22 + v20 * v16->f0x8_32;
        if (v23 == a2) goto continue_b23;
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v23 + 32) + 612)) != 0) {
            local_98 = *(uint128_t *)(v23 + 112);
            sub_144dc3790(&local_98, &local_78);
            local_a8 = *(uint128_t *)((void *)a2 + 112);
            sub_144dc3790(&local_a8, &local_88);
            v24 = v_fsub32x4(local_78, local_88);
            v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            if (100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) {
                return 0;
            }
        }
    continue_b23:
        v27 = v17 + 1;
        v17 = v27;
    } while (v13 != v17);
    return v14;
}
