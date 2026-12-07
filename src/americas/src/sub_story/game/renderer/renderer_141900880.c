#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141900880.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/camera/camera_14037f220.h"
#include "americas/src/sub_story/game/audio/audio_14059e840.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_141900c20.h"
#include "americas/src/sub_story/game/renderer/renderer_141900c70.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/renderer/renderer_1457db220.h"
#include "americas/src/sub_story/game/renderer/renderer_1457db3c0.h"
#include "americas/src/sub_story/game/network/network_145908ca0.h"

void sub_141900880(void *a1, struct s_1457db3c0_1 *a2, void *a3, struct s_1457db560_1 *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    struct s_141900880_33 *v1;
    void *v2, *v5, *v8, *v12, *v28;
    struct s_141900880_34 *v3;
    uint32_t v4, v31;
    uint128_t v6, v9, v10, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26, v32, v33,
        v34, v35, v37;
    uint64_t v7, v11, v13, v30;
    uint16_t v27;
    struct s_141900880_35 *v29;
    struct s_1440de860_1 *v36;
    struct s_141900880_36 *v38;
    uint8_t local_15e;
    uint8_t local_15d[21];
    uint128_t local_148;
    uint8_t local_138[12];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[16];

    v1 = (struct s_141900880_33 *)sub_144dd7540(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 != NULL) {
        if (((v1->f0x38_32 & 0x200) | (v1->f0x10_32 & 0x200000)) != 0) {
            return;
        }
    }
    v2 = (void *)a7;
    sub_1457db3c0(a1, a2, a3, a4, v2);
    if (*(uint8_t *)v2 != 0) {
        return;
    }
    v3 = (struct s_141900880_34 *)a5;
    v4 = v3->f0x10_32;
    if (v4 == 0) {
        return;
    }
    v5 = (void *)a6;
    local_128 = 0;
    *(uint8_t *)local_15d = 0;
    sub_1457db220(*(uint32_u *)(*(uint64_u *)a1 + 156), local_d8, &local_128, local_15d);
    v6 = *(uint128_t *)a2;
    *(ptr_u *)&local_15d[13] = a2;
    v7 = (uint64_t)v4 << 6;
    *(uint32_u *)&local_15d[1] = 0xffffffff;
    *(uint64_u *)&local_15d[5] = 0;
    v8 = a3 + 48;
    v9 = v_fsub32x4(v6, *(uint128_u *)v8);
    v10 = v_fmul32x4(v9, v9);
    v11 = 0;
    for (;;) {
        v12 = (void *)v3->f0x0_64;
        v13 = v3->f0x8_64 + v11;
        v14 = *(uint128_t *)(v12 + 48);
        v15 = *(uint128_t *)(v12 + 96);
        v16 = *(uint32_u *)(v13 + 48);
        v17 = *(uint128_t *)(v12 + 64);
        v18 = *(uint32_u *)(v13 + 56);
        v19 = *(uint128_t *)(v12 + 80);
        __unknown("unlifted vcvtph2ps",   *(uint16_u *)(v13 + 62),   &v20);
        v21 = (uint32_t)v20;
        v22 = v_fmuladd32x4(v19, v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fmuladd32x4(v17, v_shuffle32x4(v18, v18, 0, 0, 0, 0), v_fmuladd32x4(v14, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v15)));
        v23 = v_fsub32x4(v22, *(uint128_u *)v8);
        v24 = v_fmul32x4(v23, v23);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7))) >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)))) goto continue_b8;
        if (*(uint32_u *)(v13 + 32) == 0) goto continue_b8;
        v25 = *(uint32_u *)(v13 + 44);
        v26 = *(uint32_u *)(v13 + 52);
        v27 = *(uint16_u *)(v13 + 60);
        v28 = (void *)(*(uint64_u *)v5 + v11);
        if ((uint8_t)sub_141900c70(a1, v28) == 0) goto continue_b8;
        v29 = (struct s_141900880_35 *)sub_140aaaec0(*(uint32_u *)(v28 + 32));
        if ((uint8_t)sub_141900c20(v29, 1) == 0) goto continue_b8;
        if (v29 == NULL || v29->f0x30_8 != 2) {
            local_148 = 0;
            v29 = NULL;
            v30 = 0xffffffff;
        } else {
            if ((uint64_t)v29 == sub_14026a8d0(*(uint64_u *)a1, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1)) goto continue_b8;
            local_148 = 0;
            if ((uint64_t)v29 != *(uint64_u *)&local_15d[5]) {
                v31 = (uint32_t)sub_14590b150(*(uint64_u *)a1, v29);
                *(ptr_u *)&local_15d[5] = v29;
                *(uint32_u *)&local_15d[1] = v31;
                v30 = v31;
            } else {
                v30 = *(uint32_u *)&local_15d[1];
            }
        }
        local_e8 = v22;
        __unknown("unlifted vcvtph2ps",   v27,   &v32);
        v33 = (uint32_t)v32;
        local_f8 = v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v19, v_fmuladd32x4(v_shuffle32x4(v26, v26, 0, 0, 0, 0), v17, v_fmuladd32x4(v_shuffle32x4(v25, v25, 0, 0, 0, 0), v14, v15)));
        if ((uint8_t)sub_1440de280(*(uint64_u *)a1, &local_148, v29, v30, &local_f8, &local_e8) == 0) goto continue_b8;
        v34 = local_128;
        v35 = local_148;
        v36 = *(ptr_u *)&local_15d[13];
        local_15e = 0;
        local_108 = v34;
        local_118 = v35;
        if ((uint8_t)sub_1440de5d0(a1, v36, a3, &local_118, &local_108, &local_15e, local_138) != 0) {
            v37 = *(uint32_u *)&local_138[8];
            v38 = *(ptr_u *)&local_15d[13];
            *(uint128_t *)((void *)v38 + 16) = v_shuffle32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), local_148, 4, 5, 2, 3);
            v38->f0x50_16 = 137;
            return;
        }
        if (local_15e != 0) {
            return;
        }
    continue_b8:
        v11 = v11 + 64;
        if (v7 == v11) {
            return;
        }
    }
}
