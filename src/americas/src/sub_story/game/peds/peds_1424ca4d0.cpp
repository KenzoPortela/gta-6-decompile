#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1424ca4d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/vfx/vfx_140526b10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aaba00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aabe60.h"
#include "americas/src/sub_story/game/task/ai_141cdcb50.h"
#include "americas/src/sub_story/game/system/system_1424c8e30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144f7ac60.h"
#include "americas/src/sub_story/game/audio/audio_145466270.h"
#include "americas/src/sub_story/game/audio/audio_145466360.h"

void sub_1424ca4d0(struct s_1424ca4d0_0 *a1)
{
    uint64_t v1, v8, v10, v11, v12, v14, v17, v18, v33, v38, v41, v42, v49;
    uint32_t v2, v3, v4, v6, v32, v35, v36;
    struct class_1461f6980 *v5, *v7, *v9, *v34, *v37, *v39, *v40;
    uint128_t v13, v19, v20, v21, v22, v23, v24, v26, v27, v28, v31, v44, v45, v46, v47, v48, v50, v51;
    float v15, v25, v30;
    void *v16, *v43;
    struct s_1424ca4d0_32 *v29;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[32];
    uint128_t local_108;
    uint128_t local_f8;

    if ((uint8_t)sub_145466270(a1) == 0) {
        v1 = (__clobbered_rdx & 0xffffffffffffff00) | 4;
    } else {
        v1 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    }
    if ((uint8_t)sub_145466360(a1, v1) == 0) {
        return;
    }
    sub_140526dd0(a1);
    v2 = a1->f0xc8_32;
    v3 = (uint32_t)(uint16_t)(v2 + ((uint16_t)v2 == 0)) - 1;
    v4 = v3 < 4 ? v3 : 4;
    if ((uint16_t)v2 < 3) {
        return;
    }
    local_130 = (uint64_t)a1;
    if (a1->f0x250_32 < v4) {
        v5 = (struct class_1461f6980 *)sub_144d9c140(16, v4 * 144);
        v6 = a1->f0x254_32;
        if (v6 != 0) {
            v7 = (struct class_1461f6980 *)a1->f0x258_64;
            local_138 = (uint64_t)v5;
            v8 = ((uint64_t)v6 << 4) + ((uint64_t)v6 << 7);
            v9 = v7;
            v10 = v8;
            do {
                if (v5 != NULL) {
                    ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v5))->ctor_2(v9);
                    v5->vt = ((struct class_1461f6980_vtbl *)((void *)&g_1461f6980));
                }
                v5 = ((struct class_1461f6980 *)(((char *)((void *)v5)) + 144));
                v9 = ((struct class_1461f6980 *)(((char *)((void *)v9)) + 144));
                v10 = v10 - 144;
            } while (v10 != 0);
            a1 = (struct s_1424ca4d0_0 *)local_130;
            v5 = (struct class_1461f6980 *)local_138;
            do {
                v7->vt->vf0_deleting_dtor(v7, 0);
                v7 = ((struct class_1461f6980 *)(((char *)((void *)v7)) + 144));
                v8 = v8 - 144;
            } while (v8 != 0);
        }
        v11 = a1->f0x258_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x258_64 = (uint64_t)v5;
        a1->f0x250_32 = v4;
    }
    if (v3 < 2) {
        return;
    }
    v12 = v4 > 2 ? v4 : 2;
    *(uint64_u *)&local_128[16] = v12;
    v13 = v_select32x4(v_eq32x4(v_sub32x4(u128(0xffffffffffffffff, 0xffffffffffffffff), v_eq32x4(__clobbered_xmm1, __clobbered_xmm1)) & u128(0x200000002, 0x200000002), 0), u128(0xb33bbd2eb33bbd2e, 0xb33bbd2eb33bbd2e), u128(0x333bbd2e333bbd2e, 0x333bbd2e333bbd2e));
    v14 = 1;
    v15 = 0.0f;
    do {
        v16 = (void *)a1->f0xc0_64;
        v17 = v14 + 1;
        v18 = v14 << 4;
        v19 = *(uint128_t *)(((char *)(v16)) + v18);
        v20 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)(((char *)(v16)) + (v17 << 4)), v19), 0, 0, 1, 6, 3);
        v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
        v24 = rsqrtps(v23);
        v25 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v23) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v23));
        if (!(v25 > 0.0f)) {
            sub_140aad320(a1, local_128);
            v26 = *(uint128_t *)local_128;
            v19 = *(uint128_t *)(a1->f0xc0_64 + v18);
        } else {
            v27 = v_shuffle32x4((uint128_t)as_u32(v25), (uint128_t)as_u32(v25), 0, 0, 0, 0);
            v28 = rcpps(v27);
            v26 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v28, v27, u128(0xbf800000bf800000, 0xbf800000bf800000))), v28, v28), v20);
        }
        v29 = (struct s_1424ca4d0_32 *)a1->f0x12d8_64;
        v30 = v25 * 0.5f;
        if (v29 == NULL) {
            v29 = (struct s_1424ca4d0_32 *)a1->f0x12d0_64;
        }
        v31 = v29->f0x88_32;
        v32 = a1->f0x254_32;
        local_138 = v18;
        if (v32 != a1->f0x250_32) {
            v33 = v32;
            v34 = (struct class_1461f6980 *)a1->f0x258_64;
            v14 = v17;
        } else {
            v35 = (v32 < 2 ? 1 : v32 >> 1) + v32;
            v34 = (struct class_1461f6980 *)sub_144d9c140(16, ((uint64_t)v35 << 4) + ((uint64_t)v35 << 7));
            v36 = a1->f0x254_32;
            if (v36 != 0) {
                v37 = (struct class_1461f6980 *)a1->f0x258_64;
                *(uint64_u *)&local_128[24] = v17;
                v38 = ((uint64_t)v36 << 4) + ((uint64_t)v36 << 7);
                v39 = v34;
                v40 = v37;
                v41 = v38;
                do {
                    if (v39 != NULL) {
                        ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v39))->ctor_2(v40);
                        v39->vt = ((struct class_1461f6980_vtbl *)((void *)&g_1461f6980));
                    }
                    v39 = ((struct class_1461f6980 *)(((char *)((void *)v39)) + 144));
                    v40 = ((struct class_1461f6980 *)(((char *)((void *)v40)) + 144));
                    v41 = v41 - 144;
                } while (v41 != 0);
                a1 = (struct s_1424ca4d0_0 *)local_130;
                v12 = *(uint64_u *)&local_128[16];
                v17 = *(uint64_u *)&local_128[24];
                do {
                    v37->vt->vf0_deleting_dtor(v37, 0);
                    v37 = ((struct class_1461f6980 *)(((char *)((void *)v37)) + 144));
                    v38 = v38 - 144;
                } while (v38 != 0);
            }
            v42 = a1->f0x258_64;
            if (v42 != 0) {
                sub_144d9c130(v42);
            }
            a1->f0x258_64 = (uint64_t)v34;
            a1->f0x250_32 = v35;
            v33 = a1->f0x254_32;
            v14 = v17;
        }
        a1->f0x254_32 = v33 + 1;
        v43 = ((char *)((void *)v34)) + (uint64_t)(uint32_t)v33 * 144;
        if (v34 != NULL) {
            ((struct class_1461f5e00 *)((struct class_1461f5e00 *)v43))->ctor();
            *(ptr_u *)v43 = (void *)&g_1461f6980;
        }
        v44 = v_fmul32x4(v13, v26);
        v45 = v_fmul32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v26);
        v46 = v_shuffle32x4(v44, v44, 1, 0, 7, 7);
        v47 = v_fadd32x4(v45, v46);
        v48 = v_fmul32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), v_shuffle32x4(v_shuffle32x4(v_fsub32x4(v46, v45), v47, 0, 4, 1, 5), v_shuffle32x4(v26, v47, 2, 1, 5, 7), 2, 1, 4, 6));
        local_f8 = v_fadd32x4(v48, v19);
        local_108 = v_fsub32x4(v19, v48);
        sub_140ab3180(a1, ((struct class_1461f5e00 *)(v43)), &local_108, &local_f8, f32_max_x86(0.1f, v30));
        v49 = a1->f0xc0_64;
        sub_144f7ac60(local_128);
        ((uint64_t (*)(FD_ANYARGS))sub_140ab0400)(a1,   &v50);
        v51 = (uint32_t)v50;
        *(uint128_t *)(((char *)(v43)) + 96) = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0)), *(uint128_t *)local_128, *(uint128_u *)(v49 + local_138));
        *(float_u *)(((char *)(v43)) + 112) = v15;
        v15 = v15 + a1->f0x12f4_f32;
    } while (v14 != v12);
    return;
}
