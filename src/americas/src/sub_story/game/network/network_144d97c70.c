#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d97c70.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

void sub_144d97c70(void *a1, uint32_t a2, uint32_t a3, int32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    struct class_14663bde0 *v1;
    uint32_t v2, v3, v10, v11, v13, v17, v18, v23, v24, v27, v28, v30, v31, v42, v43, v45, v46, v49, v52,
        v53, v54, v55, v57, v58, v61, v62, v64, v66, v68, v69, v70, v71, v72, v73, v74, v76, v77, v78,
        v79, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v95, v97;
    uint64_t v4, v12, v14, v25, v26, v37, v38, v47, v48, v56, v63, v67, v75;
    void *v5, *v33, *v44, *v50, *v51, *v59, *v60, *v80;
    int32_t v6, v7, v8, v15, v19, v20, v21, v29, v32, v34, v35, v36, v39, v40, v41, v65, v94;
    bool v9, v16, v22, v96;
    struct class_14663bde0 *v98;
    uint32_t local_bc;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    v1 = *(ptr_u *)&g_14abcc310;
    local_a4 = a3;
    v2 = a7;
    v3 = a5;
    v4 = a2;
    local_44 = 2;
    v5 = (void *)v1->vt->vf10__purecall(v1, v4 << 2, &local_44);
    v6 = v2 << 8;
    v7 = v6 / (int32_t)a2;
    v8 = v6 % (int32_t)a2;
    local_bc = a2;
    v9 = v8 < 1;
    v10 = (v9 ? a2 : 0) + v8;
    v11 = v7 - (uint32_t)v9;
    v13 = v10 - a2;
    v12 = (v2 << 7) / a2;
    v14 = 0;
    do {
        v15 = v13 + v10;
        *(uint32_u *)(v5 + (v14 << 2)) = v12 - 128;
        v16 = v15 > 0;
        v14 = v14 + 1;
        v12 = v16 + ((uint32_t)v12 + v11);
        v13 = v15 - (v16 ? local_bc : 0);
    } while (v4 != v14);
    v17 = a8;
    v18 = local_a4;
    v19 = v17 << 8;
    v20 = v19 / (int32_t)v18;
    v21 = v19 % (int32_t)v18;
    v22 = v21 < 1;
    v23 = v2 - 1;
    v24 = (v22 ? v18 : 0) + v21;
    local_8c = v24;
    local_88 = v20 - (uint32_t)v22;
    v25 = (v17 << 7) / v18;
    local_7c = v23;
    local_58 = v4;
    local_60 = (uint64_t)v5;
    local_90 = v17 - 1;
    local_50 = v23 * a10;
    local_a0 = v3;
    local_78 = a4;
    v26 = v24 - v18;
    v27 = 0;
    do {
        v28 = a9;
        local_70 = v25;
        v29 = (uint32_t)v25 - 128;
        local_80 = v26;
        local_84 = v27;
        v30 = local_bc;
        local_68 = (uint64_t)a1;
        v31 = (uint8_t)v29;
        v32 = v29 >> 8;
        local_b4 = v31;
        v33 = (void *)a6;
        v34 = v32 + 1;
        v35 = a8;
        local_98 = (int32_t)(v32 < 0 ? 0 : v32 * v28) + (uint64_t)v33;
        v36 = v34 >= v35 ? local_90 : (uint32_t)v34;
        local_b8 = 256 - v31;
        v37 = (int32_t)(v36 * v28) + (uint64_t)v33;
        v38 = 0;
        for (;;) {
            v39 = *(uint32_u *)(v5 + (v38 << 2));
            if (v39 <= -1) goto continue_144d97e4b;
            local_b0 = v37;
            if (__builtin_expect(!!((int32_t)v38 < (int32_t)local_bc), 1)) {
                v38 = (uint32_t)v38;
                for (;;) {
                    v40 = *(uint32_u *)(v5 + (v38 << 2));
                    v41 = v40 >> 8;
                    if (v41 >= (int32_t)local_7c) break;
                    v42 = a10;
                    v43 = local_b8;
                    v44 = (void *)local_98;
                    v45 = (uint8_t)v40;
                    v46 = v43 * v45;
                    v47 = (int32_t)((v41 + 1) * v42);
                    v48 = (int32_t)(v41 * v42);
                    v49 = 256 - v45;
                    v50 = v44 + v48;
                    v51 = v44 + v47;
                    v52 = v43 * v49;
                    v53 = local_b4;
                    v54 = v49 * v53;
                    v55 = v45 * v53;
                    v4 = local_58;
                    v56 = local_b0 + v47;
                    v57 = *(uint8_t *)(v56 + 1) * v55 + 0x8000 + (*(uint8_t *)(local_b0 + v48 + 1) * v54 + *(uint8_t *)(v50 + 1) * v52 + *(uint8_t *)(v51 + 1) * v46);
                    v58 = *(uint8_t *)(v56 + 2) * v55 + 0x8000 + (*(uint8_t *)(local_b0 + v48 + 2) * v54 + *(uint8_t *)(v50 + 2) * v52 + *(uint8_t *)(v51 + 2) * v46);
                    *(uint8_t *)a1 = (uint8_t)((*(uint8_t *)v56 * v55 + 0x8000 + (*(uint8_t *)(local_b0 + v48) * v54 + *(uint8_t *)v50 * v52 + *(uint8_t *)v51 * v46)) >> 16);
                    *(uint8_t *)(a1 + 1) = (uint8_t)(v57 >> 16);
                    *(uint8_t *)(a1 + 2) = (uint8_t)(v58 >> 16);
                    *(uint8_t *)(a1 + 3) = 255;
                    v5 = (void *)local_60;
                    if (v30 == 1) goto break_b15;
                    v38 = v38 + 1;
                    a1 = a1 + local_a0;
                    v30 = v30 - 1;
                }
            }
            if ((int32_t)v38 >= (int32_t)local_bc) break;
            v59 = v5 + ((uint64_t)(uint32_t)v38 << 2);
            v60 = a1 + 3;
            for (;;) {
                v61 = *(uint8_t *)v59;
                v62 = local_b8;
                v63 = local_50;
                v64 = local_b4;
                v65 = (uint32_t)v38 + 1;
                v66 = 256 - v61;
                v67 = local_98 + v63;
                v68 = *(uint8_t *)v67;
                v69 = v62 * v61;
                v70 = v61 * v64;
                v71 = v62 * v66;
                v72 = v66 * v64;
                v73 = *(uint8_t *)(v67 + 1);
                v74 = *(uint8_t *)(v67 + 2);
                v75 = local_b0 + v63;
                v76 = *(uint8_t *)v75;
                v77 = *(uint8_t *)(v75 + 1);
                v78 = *(uint8_t *)(v75 + 2);
                *(uint8_t *)(v60 - 3) = (uint8_t)((v76 * v70 + v72 * v76 + (v68 * v69 + v71 * v68) + 0x8000) >> 16);
                *(uint8_t *)(v60 - 2) = (uint8_t)((v77 * v70 + v72 * v77 + (v73 * v69 + v71 * v73) + 0x8000) >> 16);
                *(uint8_t *)(v60 - 1) = (uint8_t)((v70 * v78 + v72 * v78 + (v69 * v74 + v71 * v74) + 0x8000) >> 16);
                *(uint8_t *)v60 = 255;
                if (v65 >= (int32_t)local_bc) goto break_b15;
                v59 = v59 + 4;
                v38 = (uint32_t)v65;
                v60 = v60 + local_a0;
            }
        continue_144d97e4b:
            v79 = local_b8;
            v80 = (void *)local_98;
            v81 = (uint8_t)v39;
            v38 = v38 + 1;
            v82 = 256 - v81;
            v83 = *(uint8_t *)v80;
            v84 = v79 * v81;
            v85 = v79 * v82;
            v86 = *(uint8_t *)(v80 + 1);
            v87 = *(uint8_t *)(v80 + 2);
            v88 = local_b4;
            v89 = v82 * v88;
            v90 = v81 * v88;
            v91 = *(uint8_t *)(v37 + 2);
            v92 = *(uint8_t *)v37;
            v93 = *(uint8_t *)(v37 + 1);
            *(uint8_t *)a1 = (uint8_t)((v92 * v90 + v89 * v92 + (v83 * v84 + v85 * v83) + 0x8000) >> 16);
            *(uint8_t *)(a1 + 1) = (uint8_t)((v93 * v90 + v89 * v93 + (v86 * v84 + v85 * v86) + 0x8000) >> 16);
            *(uint8_t *)(a1 + 2) = (uint8_t)((v90 * v91 + v89 * v91 + (v84 * v87 + v85 * v87) + 0x8000) >> 16);
            *(uint8_t *)(a1 + 3) = 255;
            if (v4 == v38) break;
            v30 = v30 - 1;
            a1 = a1 + local_a0;
        }
    break_b15:
        v94 = local_80 + local_8c;
        v95 = local_a4;
        v96 = v94 > 0;
        v26 = v94 - (v96 ? v95 : 0);
        v97 = local_84 + 1;
        v25 = (uint32_t)local_70 + local_88 + v96;
        v27 = v97;
        a1 = (void *)(local_68 + local_78);
    } while (v27 != v95);
    v98 = *(ptr_u *)&g_14abcc310;
    v98->vt->vf12__purecall(v98, v5, v96, v26);
    return;
}
