#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d981f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

void sub_144d981f0(void *a1, uint32_t a2, uint32_t a3, int32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    struct class_14663bde0 *v1;
    uint32_t v2, v3, v9, v10, v12, v16, v17, v22, v23, v25, v26, v27, v30, v35, v39, v43, v44, v45, v53,
        v56, v63, v65, v72, v74;
    uint64_t v4, v5, v11, v13, v24, v34, v36, v37, v38, v46, v47, v54;
    int32_t v6, v7, v14, v18, v19, v20, v28, v31, v33, v40, v41, v42, v55, v71;
    bool v8, v15, v21, v73;
    void *v29, *v32, *v52;
    uint128_t v48, v49, v50, v51, v57, v58, v59, v60, v61, v62, v64, v66, v67, v68, v69, v70;
    struct class_14663bde0 *v75;
    uint32_t local_90;
    uint32_t local_8c;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    v1 = *(ptr_u *)&g_14abcc310;
    local_8c = a3;
    v2 = a7;
    v3 = a5;
    v4 = a2;
    local_44 = 2;
    v5 = v1->vt->vf10__purecall(v1, v4 << 2, &local_44);
    v6 = v2 << 8;
    v7 = v6 % (int32_t)a2;
    v8 = v7 < 1;
    v9 = (v8 ? a2 : 0) + v7;
    v10 = v6 / (int32_t)a2 - (uint32_t)v8;
    v11 = (v2 << 7) / a2;
    v12 = v9 - a2;
    v13 = 0;
    do {
        v14 = v12 + v9;
        *(uint32_u *)(v5 + (v13 << 2)) = v11 - 128;
        v15 = v14 > 0;
        v13 = v13 + 1;
        v11 = v15 + ((uint32_t)v11 + v10);
        v12 = v14 - (v15 ? a2 : 0);
    } while (v4 != v13);
    local_88 = v5;
    v16 = a8;
    v17 = local_8c;
    local_60 = v4;
    v18 = v16 << 8;
    v19 = v18 / (int32_t)v17;
    v20 = v18 % (int32_t)v17;
    v21 = v20 < 1;
    v23 = (v21 ? v17 : 0) + v20;
    v22 = v2 - 1;
    local_7c = v23;
    local_78 = v19 - (uint32_t)v21;
    v24 = (v16 << 7) / v17;
    local_6c = v22;
    local_90 = a2;
    local_80 = v16 - 1;
    local_50 = v22 * a10;
    local_68 = a4;
    v25 = 0;
    v26 = v23 - v17;
    do {
        v27 = a9;
        local_74 = v25;
        v28 = v24 - 128;
        local_70 = v26;
        local_58 = (uint64_t)a1;
        v29 = (void *)local_88;
        v30 = (uint8_t)v28;
        v31 = v28 >> 8;
        v32 = (void *)a6;
        v33 = v31 + 1;
        v34 = (int32_t)(v31 < 0 ? 0 : v31 * v27) + (uint64_t)v32;
        v35 = 256 - v30;
        v36 = (int32_t)((v33 >= (int32_t)a8 ? local_80 : (uint32_t)v33) * v27) + (uint64_t)v32;
        v37 = local_60;
        v38 = 0;
        v39 = v4;
        for (;;) {
            v40 = *(uint32_u *)(v29 + (v38 << 2));
            if (v40 <= -1) goto continue_144d983b1;
            if (__builtin_expect(!!((int32_t)v38 < (int32_t)local_90), 0)) {
                v38 = (uint32_t)v38;
                for (;;) {
                    v41 = *(uint32_u *)(v29 + (v38 << 2));
                    v42 = v41 >> 8;
                    if (v42 >= (int32_t)local_6c) break;
                    v43 = a10;
                    v44 = (uint8_t)v41;
                    v45 = 256 - v44;
                    v29 = (void *)local_88;
                    v46 = (int32_t)(v42 * v43);
                    v47 = (int32_t)((v42 + 1) * v43);
                    v50 = v35 * v44;
                    v48 = v35 * v45;
                    v49 = v45 * v30;
                    v51 = v44 * v30;
                    *(uint32_u *)a1 = pshufb(v_add32x4(v_add32x4(v_add32x4(v_mul32x4(v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_zext8to32x4(*(uint32_u *)(v34 + v46))), v_mul32x4(v_shuffle32x4(v49, v49, 0, 0, 0, 0), v_zext8to32x4(*(uint32_u *)(v36 + v46)))), v_mul32x4(v_shuffle32x4(v50, v50, 0, 0, 0, 0), v_zext8to32x4(*(uint32_u *)(v34 + v47)))), v_add32x4(v_mul32x4(v_shuffle32x4(v51, v51, 0, 0, 0, 0), v_zext8to32x4(*(uint32_u *)(v36 + v47))), u128(0x800000008000, 0x800000008000))), 0xe0a0602);
                    if (v39 == 1) goto break_b15;
                    v38 = v38 + 1;
                    a1 = a1 + v3;
                    v39 = v39 - 1;
                }
            }
            if ((int32_t)v38 >= (int32_t)local_90) break;
            v52 = v29 + ((uint64_t)(uint32_t)v38 << 2);
            for (;;) {
                v53 = *(uint8_t *)v52;
                v54 = local_50;
                v55 = (uint32_t)v38 + 1;
                v56 = 256 - v53;
                v57 = v_zext8to32x4(*(uint32_u *)(v34 + v54));
                v58 = v35 * v53;
                v59 = v53 * v30;
                v60 = v35 * v56;
                v61 = v56 * v30;
                v62 = v_zext8to32x4(*(uint32_u *)(v36 + v54));
                *(uint32_u *)a1 = pshufb(v_add32x4(v_add32x4(v_add32x4(v_mul32x4(v_shuffle32x4(v60, v60, 0, 0, 0, 0), v57), v_mul32x4(v_shuffle32x4(v58, v58, 0, 0, 0, 0), v57)), v_add32x4(v_mul32x4(v_shuffle32x4(v61, v61, 0, 0, 0, 0), v62), v_mul32x4(v_shuffle32x4(v59, v59, 0, 0, 0, 0), v62))), u128(0x800000008000, 0x800000008000)), 0xe0a0602);
                if (v55 >= (int32_t)local_90) goto break_b15;
                v52 = v52 + 4;
                v38 = (uint32_t)v55;
                a1 = a1 + v3;
            }
        continue_144d983b1:
            v63 = (uint8_t)v40;
            v64 = v_zext8to32x4(*(uint32_u *)v34);
            v38 = v38 + 1;
            v65 = 256 - v63;
            v66 = v35 * v63;
            v67 = v63 * v30;
            v68 = v35 * v65;
            v69 = v65 * v30;
            v70 = v_zext8to32x4(*(uint32_u *)v36);
            *(uint32_u *)a1 = pshufb(v_add32x4(v_add32x4(v_add32x4(v_mul32x4(v_shuffle32x4(v68, v68, 0, 0, 0, 0), v64), v_mul32x4(v_shuffle32x4(v66, v66, 0, 0, 0, 0), v64)), v_add32x4(v_mul32x4(v_shuffle32x4(v69, v69, 0, 0, 0, 0), v70), v_mul32x4(v_shuffle32x4(v67, v67, 0, 0, 0, 0), v70))), u128(0x800000008000, 0x800000008000)), 0xe0a0602);
            if (v37 == v38) break;
            v39 = v39 - 1;
            a1 = a1 + v3;
        }
    break_b15:
        v71 = local_70 + local_7c;
        v72 = local_8c;
        v73 = v71 > 0;
        v74 = local_74 + 1;
        v25 = v74;
        v24 = (uint32_t)v24 + local_78 + v73;
        v26 = v71 - (v73 ? v72 : 0);
        v4 = local_90;
        a1 = (void *)(local_58 + local_68);
    } while (v25 != v72);
    v75 = *(ptr_u *)&g_14abcc310;
    v75->vt->vf12__purecall(v75, local_88, v72, v3);
    return;
}
