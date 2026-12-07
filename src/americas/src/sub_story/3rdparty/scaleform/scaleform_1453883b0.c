#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453883b0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/scene/scene_1406f6b30.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"

void sub_1453883b0(struct s_1453883b0_0 *a1, void *a2, uint8_t a3)
{
    void *v1, *v4, *v8, *v9, *v13, *v14, *v16, *v30, *v31, *v46, *v47, *v59;
    uint8_t v2;
    uint64_t v3, v10, v11, v17, v18, v20, v26, v27, v28, v32, v33, v35, v37, v38, v39, v42, v43, v51,
        v52, v53, v55, v56, v58;
    bool v5;
    uint32_t v6, v12;
    uint32_t v7, v15, v19, v21, v22, v23, v36, v40, v41, v44, v49, v50, v54;
    struct s_1453883b0_33 *v24;
    int64_t v25, v48, v57;
    uint16_t v29;
    v256_t v34;
    struct s_1453883b0_32 *v45;
    uint8_t local_71;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x0_64;
    v2 = *(uint8_t *)a2;
    v3 = (int32_t)a1->f0x1d8_32;
    local_71 = a3;
    local_68 = (uint64_t)v1;
    a1->f0x1df_8 = v2;
    v4 = v1 + v3 * 96 + 48;
    v5 = a3 != 0;
    if (__builtin_expect(!!(v5), 0)) {
        v7 = a1->f0x14_32;
        v6 = a1->f0x1d4_32;
        v8 = (void *)a1 + 24;
        local_58 = (uint64_t)v8;
        v9 = v4 + ((int64_t)v6 << 2);
        v10 = sub_145388850(v8, v7, v2);
        a1->f0x1d8_32 = v10;
        v11 = sub_144db9850(a1, (int64_t)(int32_t)sub_1406f6b30((uint32_t)v6, (uint32_t)v10), 1, 0);
        a1->f0x0_64 = v11;
        v12 = a1->f0x1d4_32;
        v13 = (void *)((int64_t)(int32_t)a1->f0x1d8_32 * 96 + v11 + ((int64_t)v12 << 2) + 48);
        memcpy(v13, v9, (uint32_t)sub_145388840((uint32_t)v12) & 0x1fff);
        v3 = (int32_t)a1->f0x1d8_32;
        v14 = (void *)a1->f0x0_64;
        v15 = a1->f0x14_32;
        v16 = v14 + v3 * 96 + 48;
        if (v15 == 0) {
            local_60 = v3;
            local_70 = (uint64_t)v14;
            v17 = 0;
            v18 = v3 << 1;
            v4 = v16;
            v19 = 0xffffffff;
        } else {
            v20 = 0;
            v21 = 0;
            v19 = 0xffffffff;
            v22 = 0;
            v17 = 0;
            v23 = v15;
            do {
                local_50 = v20;
                v24 = *(ptr_u *)(v8 + (v20 << 3));
                if ((int16_t)v24->f0x6c_16 < 1) goto continue_b32;
                v25 = 0;
                v26 = 0;
                do {
                    v27 = v24->f0x28_64;
                    v28 = (uint64_t)(uint32_t)(v21 + (uint64_t)v25) << 1;
                    v29 = *(uint16_u *)(v4 + v28);
                    v30 = (void *)(v27 + v26);
                    v31 = v30 + 64;
                    v19 = v19 & *(uint32_u *)v31;
                    v32 = v29 == -1 ? (uint64_t)v30 : (int64_t)v29 * 48 + (uint64_t)v1;
                    v33 = v22;
                    v34 = *(v256_u *)v32;
                    v35 = a1->f0x0_64 + v33 * 48;
                    *(v256_u *)(v35 + 16) = *(v256_u *)(v32 + 16);
                    *(v256_u *)v35 = v34;
                    v36 = *(uint32_u *)v31;
                    if (((v36 >> (*(uint8_t *)a2 & 0x1f)) & 0x4000) != 0) {
                        v37 = ((uint64_t)*(uint32_u *)(v30 + 28) << 32) | v36;
                        v38 = ((v17 + 0x651e95c4d06fbfb1) ^ v37) * 0x9ddfea08eb382d69;
                        v39 = ((v38 >> 47) ^ (v37 ^ v38)) * 0x9ddfea08eb382d69;
                        v22 = v22 + 1;
                        v17 = ((v39 >> 47) ^ v39) * 0x9ddfea08eb382d69;
                    } else {
                        v33 = (v27 & 0xffffffffffff0000) | 0xffff;
                    }
                    *(uint16_u *)(v16 + v28) = v33;
                    v25 = v25 + 1;
                    v26 = v26 + 80;
                } while (v25 < (int16_t)v24->f0x6c_16);
                v23 = a1->f0x14_32;
                v21 = (uint32_t)v25 + v21;
            continue_b32:
                v20 = v20 + 1;
            } while (v20 < v23);
            v3 = (int32_t)a1->f0x1d8_32;
            v14 = (void *)a1->f0x0_64;
            local_60 = v3;
            local_70 = (uint64_t)v14;
            v18 = v3 << 1;
            v4 = v16;
        }
    } else {
        v40 = a1->f0x14_32;
        local_60 = v3;
        v18 = v3 << 1;
        local_48 = v18;
        local_58 = v40;
        if (__builtin_expect(!!(v40 == 0), 0)) {
            local_70 = (uint64_t)v1;
            v17 = 0;
            v19 = 0xffffffff;
            v14 = v1;
        } else {
            v41 = (uint32_t)0x4000 << (v2 & 0x1f);
            v42 = 0;
            v43 = 0;
            v17 = 0;
            v44 = 0;
            v19 = 0xffffffff;
            do {
                v45 = *(ptr_u *)((void *)a1 + (v42 << 3) + 24);
                if ((int16_t)v45->f0x6c_16 < 1) goto continue_b10;
                v46 = (void *)v45->f0x28_64;
                local_50 = v43;
                v47 = v46 + 64;
                v48 = 0;
                do {
                    v49 = *(uint32_u *)v47;
                    v50 = (uint32_t)v43 + (uint64_t)v48;
                    if (__builtin_expect(!!((v41 & v49) != 0), 0)) {
                        v51 = ((uint64_t)*(uint32_u *)(v47 - 36) << 32) | v49;
                        v52 = ((v17 + 0x651e95c4d06fbfb1) ^ v51) * 0x9ddfea08eb382d69;
                        v53 = ((v52 >> 47) ^ (v51 ^ v52)) * 0x9ddfea08eb382d69;
                        *(uint16_u *)(v4 + ((uint64_t)v50 << 1)) = v44;
                        v17 = ((v53 >> 47) ^ v53) * 0x9ddfea08eb382d69;
                        v44 = v44 + 1;
                    } else {
                        *(uint16_u *)(v4 + ((uint64_t)v50 << 1)) = 0xffff;
                    }
                    v19 = v19 & v49;
                    v48 = v48 + 1;
                    v47 = v47 + 80;
                } while (v48 < (int16_t)v45->f0x6c_16);
                v43 = (uint32_t)v43 + (uint32_t)v48;
            continue_b10:
                v42 = v42 + 1;
            } while (v42 != v40);
            local_70 = (uint64_t)v1;
            v14 = v1;
        }
    }
    a1->f0x1c0_64 = v17;
    v54 = a1->f0x1d4_32;
    if (v54 != 0) {
        v55 = v18 * 48 + (uint64_t)v14 + ((uint64_t)v54 << 1) + 48;
        v56 = 0;
        do {
            v57 = sub_144da5a50(a1, (uint32_t)v56);
            if ((uint32_t)v57 == -1) {
                v57 = 0xffffffff;
            } else {
                v58 = (int64_t)(int32_t)v57 << 1;
                if (*(uint16_u *)(v4 + v58) != 0xffff) goto continue_b15;
                if (__builtin_expect(!!((uint32_t)sub_144da5a50(a1, (uint32_t)v57) == -1), 1)) {
                    v57 = (uint32_t)v57;
                } else {
                    v57 = *(uint16_u *)(v55 + v58);
                }
            }
        continue_b15:
            *(uint16_u *)(v55 + (v56 << 1)) = v57;
            v56 = v56 + 1;
        } while (v54 != v56);
    }
    if (v5) {
        sub_140370630(v1);
        v3 = a1->f0x1d8_32;
        v14 = (void *)a1->f0x0_64;
    }
    v59 = v14 + (uint64_t)(uint32_t)v3 * 48;
    *(uint64_u *)v59 = 0;
    *(uint64_u *)(v59 + 8) = 0x3f80000000000000;
    *(uint128_t *)(v59 + 16) = 0;
    *(uint64_u *)(v59 + 32) = 0x3f8000003f800000;
    *(uint64_u *)(v59 + 40) = 0x3f8000003f800000;
    a1->f0x1de_8 = (a1->f0x1de_8 & 0xfe) | ((~v19 & 0x7c000) != 0);
    return;
}

int32_t sub_145388840(uint64_t a1)
{
    return (uint32_t)((int32_t)(a1 + 31) >> 3) & 0xfffffffc;
}

int32_t sub_145388850(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v3;
    uint32_t v2;

    if (a2 != 0) {
        v1 = 0;
        v2 = 0;
        for (;;) {
            v3 = v1 + 1;
            v2 = v2 + *(uint16_u *)(*(uint64_u *)(a1 + (v1 << 3)) + ((uint64_t)a3 << 1) + 110);
            if (a2 == v3) {
                return v2;
            }
            v1 = v3;
        }
    }
    return 0;
}
