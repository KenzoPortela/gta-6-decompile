#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14552ef70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140003300.h"
#include "americas/src/sub_story/game/peds/peds_1402e3800.h"
#include "americas/src/sub_story/game/renderer/renderer_140fd82c0.h"

int8_t sub_14552ef70(struct s_14552ef70_0 *a1, struct s_14552ef70_1 *a2)
{
    uint32_t v1, v5, v9, v21, v24, v25, v26;
    float v2, v3, v8, v10, v11, v12, v29, v30, v31;
    uint128_t v4, v13, v14, v15, v16, v17, v18;
    struct s_14552ef70_32 *v6;
    uint64_t v7, v19, v22;
    struct s_14552ef70_33 *v20;
    struct s_14552ef70_34 *v23;
    uint8_t v27, v28;

    v1 = *(uint32_u *)&g_14a226be4;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x24_f32;
    v3 = a1->f0x20_f32;
    v4 = *(uint128_t *)a1;
    v5 = a1->f0x28_32;
    v6 = (struct s_14552ef70_32 *)&g_14a226bf0;
    v7 = v1;
    for (;;) {
        if ((v6->f0x25c_8 & 1) != 0) goto continue_b3;
        v8 = v6->f0xd0_f32;
        if (v8 != -1.0f) {
            if (v6->f0xd4_f32 >= v8 - v6->f0xdc_f32) goto continue_b3;
        }
        v9 = v6->f0x100_32;
        if (v9 == 0) goto continue_b3;
        if (!((v5 >> ((uint32_t)sub_140003300(v9) & 0x1f)) & 1)) goto continue_b3;
        v10 = v6->f0xb0_f32;
        v11 = v6->f0xb4_f32;
        if (!(v10 > v11)) {
            v10 = v11;
        }
        v12 = 0.5f * v6->f0xec_f32 * (v2 * v6->f0x13c_f32) * v10;
        v13 = insert128(0x3f000000, as_u32(v12), 0, 32);
        if (!(v12 >= v3)) goto continue_b3;
        v14 = v_shuffle32x4(*(uint128_t *)((void *)v6 + 112), v13, 0, 1, 2, 4);
        v15 = v_fsub32x4(v14, v4);
        v16 = v_fmul32x4(v14, v14);
        v17 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
        v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
        if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)), v_shuffle32x4(v16, v16, 3, 3, 7, 7)) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b3;
        v19 = a1->f0x10_64;
        if (v19 == 0) break;
        v20 = (struct s_14552ef70_33 *)v6->f0x0_64;
        if (v20 == NULL) goto continue_b3;
        v21 = v20->f0x4_32;
        v22 = (uint64_t)v21 & 0x1ffff;
        if (v22 == 0x1ffff) goto continue_b3;
        v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
        if (v23 != NULL) {
            v24 = v23->f0x30_32;
            v25 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
            if (v19 == ((((v21 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) == 0 ? v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64 : 0)) break;
        }
    continue_b3:
        if (v7 == 1) {
            return 0;
        }
        v6 = (void *)v6 + 656;
        v7 = v7 - 1;
    }
    if (a2 != NULL) {
        *(uint128_t *)a2 = v14;
        a2->f0x1c_f32 = v12;
        a2->f0x20_8 = (uint8_t)(v6->f0x258_32 >> 9) & 1;
        a2->f0x10_32 = v6->f0x100_32;
        a2->f0x14_8 = v6->f0xfc_8;
        v26 = v6->f0xc0_32;
        a2->f0x18_32 = v26;
        v19 = v26;
    }
    if (a1->f0x18_8 == 1) {
        v27 = v6->f0xc7_8 & 0xfe;
        v19 = (v19 & 0xffffffffffffff00) | v27;
        if (v27 != 2) {
            v6->f0x25c_8 = v6->f0x25c_8 | 1;
        }
    }
    v28 = 1;
    if (a1->f0x19_8 != 1) {
        return v28;
    }
    v29 = a1->f0x1c_f32;
    v6->f0xdc_f32 = v29;
    v30 = v6->f0xd0_f32;
    v31 = v30 - v29;
    if (v30 != -1.0f && v6->f0xd4_f32 >= v31) {
        return v28;
    }
    if (0.0f >= v30) {
        v6->f0xd0_f32 = v29;
        v31 = v29 - v29;
    }
    v6->f0xd4_f32 = v31;
    return v28;
}
