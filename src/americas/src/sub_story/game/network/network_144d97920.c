#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144d97920.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

void sub_144d97920(void *a1, uint32_t a2, uint32_t a3, int32_t a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint32_t a9, uint32_t a10)
{
    struct class_14663bde0 *v1;
    uint64_t v2, v11, v13, v24, v34, v35, v37, v38, v39, v45, v46, v48, v49;
    uint32_t v3, v4, v9, v10, v12, v16, v17, v22, v23, v25, v26, v27, v31, v36, v40, v43, v44, v47, v51,
        v53;
    void *v5, *v29;
    int32_t v6, v7, v14, v18, v19, v20, v28, v30, v32, v33, v41, v42, v50;
    bool v8, v15, v21, v52;
    struct class_14663bde0 *v54;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_44;

    v1 = *(ptr_u *)&g_14abcc310;
    local_9c = a3;
    v2 = a2;
    v3 = a7;
    v4 = a5;
    local_44 = 2;
    local_80 = v2;
    v5 = (void *)v1->vt->vf10__purecall(v1, v2 << 2, &local_44);
    v6 = v3 << 8;
    v7 = v6 % (int32_t)a2;
    v8 = v7 < 1;
    v9 = (v8 ? a2 : 0) + v7;
    v10 = v6 / (int32_t)a2 - (uint32_t)v8;
    v12 = v9 - a2;
    v11 = (v3 << 7) / a2;
    v13 = 0;
    do {
        v14 = v12 + v9;
        *(uint32_u *)(v5 + (v13 << 2)) = v11 - 128;
        v15 = v14 > 0;
        v11 = v15 + ((uint32_t)v11 + v10);
        v13 = v13 + 1;
        v12 = v14 - (v15 ? a2 : 0);
    } while (local_80 != v13);
    v16 = a8;
    v17 = local_9c;
    v18 = v16 << 8;
    v19 = v18 / (int32_t)v17;
    v20 = v18 % (int32_t)v17;
    v21 = v20 < 1;
    v23 = (v21 ? v17 : 0) + v20;
    v22 = v3 - 1;
    local_94 = v23;
    local_90 = v19 - (uint32_t)v21;
    v24 = (v16 << 7) / v17;
    local_84 = v22;
    local_58 = (uint64_t)v5;
    local_98 = v16 - 1;
    local_50 = v22 * a10;
    local_70 = v4;
    local_78 = a4;
    v25 = 0;
    v26 = v23 - v17;
    do {
        v27 = a9;
        local_8c = v25;
        v28 = v24 - 128;
        local_68 = v24;
        local_88 = v26;
        v29 = (void *)a6;
        v30 = a8;
        local_60 = (uint64_t)a1;
        v31 = (uint8_t)v28;
        v32 = v28 >> 8;
        v33 = v32 + 1;
        v34 = (int32_t)(v32 < 0 ? 0 : v32 * v27) + (uint64_t)v29;
        v35 = (uint8_t)v28;
        v36 = 256 - v31;
        v37 = local_70;
        v38 = (int32_t)((v33 >= v30 ? local_98 : (uint32_t)v33) * v27) + (uint64_t)v29;
        v39 = 0;
        v40 = v2;
        for (;;) {
            if (*(int32_u *)(v5 + (v39 << 2)) <= -1) goto continue_144d97ada;
            if (__builtin_expect(!!((int32_t)v39 < (int32_t)v2), 1)) {
                v39 = (uint32_t)v39;
                for (;;) {
                    v41 = *(uint32_u *)(v5 + (v39 << 2));
                    v42 = v41 >> 8;
                    if (v42 >= (int32_t)local_84) break;
                    v43 = a10;
                    v44 = (uint8_t)v41;
                    v45 = (int32_t)((v42 + 1) * v43);
                    v46 = (int32_t)(v42 * v43);
                    v47 = 256 - v44;
                    v5 = (void *)local_58;
                    v2 = (uint32_t)v2;
                    v48 = (uint32_t)v35;
                    *(uint8_t *)a1 = (uint8_t)(((*(uint8_t *)(v34 + v45) * v44 + *(uint8_t *)(v34 + v46) * v47) * v36 + (uint64_t)((*(uint8_t *)(v38 + v45) * v44 + *(uint8_t *)(v38 + v46) * v47) * (uint32_t)v35) + 0x8000) >> 16);
                    if (__builtin_expect(!!(v40 == 1), 0)) {
                        v35 = v48;
                        goto break_b14;
                    }
                    v39 = v39 + 1;
                    v35 = v48;
                    a1 = a1 + v37;
                    v40 = v40 - 1;
                }
            }
            for (;;) {
                if ((int32_t)v39 >= (int32_t)v2) goto break_b14;
                v49 = local_50;
                *(uint8_t *)a1 = (uint8_t)((((*(uint8_t *)(v34 + v49) * v36) << 8) + (uint64_t)((*(uint8_t *)(v38 + v49) * (uint32_t)v35) << 8) + 0x8000) >> 16);
                v39 = (uint32_t)v39 + 1;
                a1 = a1 + v37;
            }
        continue_144d97ada:
            v39 = v39 + 1;
            *(uint8_t *)a1 = (uint8_t)((((*(uint8_t *)v34 * v36) << 8) + (uint64_t)((*(uint8_t *)v38 * v31) << 8) + 0x8000) >> 16);
            if (local_80 == v39) break;
            v40 = v40 - 1;
            a1 = a1 + v37;
        }
    break_b14:
        v50 = local_88 + local_94;
        v51 = local_9c;
        v52 = v50 > 0;
        v53 = local_8c + 1;
        v25 = v53;
        v24 = (uint32_t)local_68 + local_90 + v52;
        v26 = v50 - (v52 ? v51 : 0);
        a1 = (void *)(local_60 + local_78);
    } while (v25 != v51);
    if (v5 != NULL) {
        v54 = *(ptr_u *)&g_14abcc310;
        v54->vt->vf12__purecall(v54, v5, v51, v35);
    }
    return;
}
