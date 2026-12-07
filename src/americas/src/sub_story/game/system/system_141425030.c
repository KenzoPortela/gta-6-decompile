#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141425030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/script/script_14018ad80.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/system/system_140f24400.h"
#include "americas/src/sub_story/game/scene/scene_141425680.h"
#include "americas/src/sub_story/game/streaming/streaming_141425e60.h"
#include "americas/src/sub_story/game/script/script_141df52b0.h"
#include "americas/src/sub_story/game/audio/audio_141fcccf0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14265dfc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/audio/audio_144eeabd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/audio/audio_145bfdb30.h"

void sub_141425030(struct s_141425030_0 *a1, struct s_141425030_1 *a2, void *a3, uint8_t a4, uint8_t a5)
{
    uint64_t rbp;
    uint8_t v1, v9, v10, v11, v12, v27, v30;
    uint32_t v2, v4, v5, v13, v16, v17, v19, v25, v34, v36, v37, v41, v44, v45, v49, v53, v56, v57, v62,
        v64;
    void *v3, *v21, *v26, *v35, *v39, *v46, *v47, *v48, *v50, *v58, *v59, *v60, *v61, *v63, *v65, *v66;
    uint64_t v6, v7, v14, v15, v18, v22, v24, v28, v29, v31, v38, v40, v42, v51, v52, v54;
    struct s_141425030_32 *v8;
    int16_t v20;
    uint32_t v23;
    struct s_141425030_35 *v32;
    struct s_141425030_36 *v33;
    struct s_141425030_39 *v43;
    struct s_141425030_40 *v55;
    struct s_14265e020_1 *v67;
    uint32_t local_78;
    uint8_t local_6c;
    uint8_t local_6b;
    uint8_t local_6a;
    uint8_t local_69;
    uint64_t local_68;
    uint8_t local_5c[28];

    local_6b = a4;
    *(ptr_u *)&local_5c[4] = a3;
    v1 = a5;
    v2 = (rbp & 0xffffffffffffff00) | v1;
    sub_141425560(a2->f0x0_32);
    v3 = (void *)a1->f0x1e0_64;
    v4 = a1->f0x1dc_32;
    *(ptr_u *)&local_5c[12] = a1;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        v5 = a2->f0x0_32;
        v6 = (uint64_t)v4 << 3;
        v7 = 0;
        do {
            v8 = *(ptr_u *)(v3 + v7);
            if (v8->f0x0_32 != v5) goto continue_141425091;
            v9 = v8->f0x38_8;
            v10 = v9;
            v11 = v9 & 1;
            v12 = v11 ^ 1;
            v13 = (v9 & 2) != 0 ? 0 : (v1 == 0 ? 0 : (uint32_t)v1);
            if (__builtin_expect(!!(v11 == 0 || (uint8_t)v13 != 0), 0)) {
                v14 = v13;
                goto L_b13;
            }
            return;
        continue_141425091:
            v7 = v7 + 8;
        } while (v6 != v7);
    }
    v8 = (struct s_141425030_32 *)sub_144f97130(64);
    if (v8 != NULL) {
        v8->f0x0_32 = a2->f0x0_32;
        *(v256_u *)((void *)v8 + 8) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v8 + 25) = v256(0, 0, 0, 0);
    }
    if (v4 != a1->f0x1d8_32) {
        v15 = v4;
    } else {
        v16 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v16 << 3);
        v17 = a1->f0x1dc_32;
        if (v17 == 0) {
        } else {
            memcpy(v3, a1->f0x1e0_64, (uint64_t)v17 << 3);
        }
        v18 = a1->f0x1e0_64;
        if (v18 != 0) {
            sub_144d9c130(v18);
        }
        a1->f0x1e0_64 = (uint64_t)v3;
        a1->f0x1d8_32 = v16;
        v15 = a1->f0x1dc_32;
    }
    v19 = (uint32_t)v15 + 1;
    a1->f0x1dc_32 = v19;
    *(ptr_u *)(v3 + (v15 << 3)) = v8;
    v10 = v8->f0x38_8;
    v12 = 1;
    v14 = v2;
L_b13:
    local_6c = v12;
    local_68 = (uint64_t)v8;
    v8->f0x38_8 = (uint8_t)(v14 << 1) | (v10 | v12);
    v20 = a2->f0x20_16;
    if (v20 != 0) {
        v21 = *(ptr_u *)*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_5c[12] + 32) + 224);
        *(uint64_u *)&local_5c[20] = local_68 + 24;
        local_69 = (uint8_t)v14 ^ 1;
        v22 = 0;
        do {
            v23 = *(uint32_u *)(a2->f0x8_64 + (v22 << 2));
            sub_145051b80(local_5c, *(uint64_u *)&local_5c[4], 0xffffffff);
            v24 = *(uint64_u *)(a2->f0x18_64 + (v22 << 3));
            if (v23 < 0) {
                v25 = (uint32_t)v23 & 0x7fffffff;
                v26 = v21 + (uint64_t)v25 * 88;
                if (*(uint32_u *)(v26 + 8) == 0) {
                    v27 = 1;
                } else {
                    v27 = *(uint32_u *)(v26 + 12) == 0;
                }
                if ((local_6c & v27) == 0 && ((local_69 | v27) & 1) != 0) goto continue_b17;
                local_6a = v27;
                ((void (*)(FD_ANYARGS))sub_141425e60)(local_5c, v25, 255);
                v28 = local_68;
                v29 = *(uint32_u *)local_5c;
                v30 = local_6a ^ 1;
                local_78 = a2->f0x0_32;
                v31 = v28 + ((uint32_t)v30 << 4) + 8;
            } else {
                if ((uint8_t)v14 == 0) goto continue_b17;
                ((void (*)(FD_ANYARGS))sub_145051bc0)(local_5c, (uint32_t)v23, 255);
                v29 = *(uint32_u *)local_5c;
                local_78 = a2->f0x0_32;
                v31 = *(uint64_u *)&local_5c[20];
            }
            sub_141425680(*(uint64_u *)&local_5c[12], v24, v29, local_6b, 0, v31, local_78);
        continue_b17:
            v22 = v22 + 1;
        } while (v20 != v22);
    }
    v32 = (struct s_141425030_35 *)local_68;
    if (local_6c != 0) {
        sub_1414255b0((void *)v32 + 8, v32);
    }
    if ((uint8_t)v14 != 0) {
        sub_1414255b0((void *)v32 + 24, v32);
    }
    v33 = *(ptr_u *)&local_5c[4];
    v34 = v33->f0xfc_32;
    v35 = (void *)v33->f0x100_64;
    v36 = (uint32_t)sub_141425530(v34, v35, v32->f0x0_32);
    if (v36 != -1) {
        if (__builtin_expect(!!((*(uint8_t *)(v35 + (uint64_t)v36 * 24 + 8) & 4) != 0), 0)) {
            v37 = v32->f0xc_32;
            if (v37 != 0) {
                v38 = (uint64_t)v37 << 2;
                v39 = *(ptr_u *)(local_68 + 16);
                v40 = 0;
                do {
                    v41 = *(uint32_u *)(v39 + v40);
                    v42 = (uint64_t)v41 & 0x1ffff;
                    if (v42 == 0x1ffff) goto continue_1414253b5;
                    v43 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v41 >> 17) & 0x1f) << 3));
                    if (v43 == NULL) goto continue_1414253b5;
                    v44 = *(uint32_u *)(v43->f0x28_64 + (v42 << 2));
                    if (((v44 >> 17) & 0x3ff) != v41 >> 22 || (v45 = v43->f0x30_32, (v44 & v45) != v45)) goto continue_1414253b5;
                    v46 = (void *)v43->f0x0_64;
                    if (v46 != NULL) {
                        v47 = v46 + (uint32_t)v42 * v43->f0x8_32;
                        *(uint8_t *)(v47 + 144) = 255;
                        v48 = v47 + 148;
                        *(uint8_t *)v48 = *(uint8_t *)v48 | 0x80;
                    }
                continue_1414253b5:
                    v40 = v40 + 4;
                } while (v38 != v40);
            }
            v32 = (struct s_141425030_35 *)local_68;
            v49 = v32->f0x1c_32;
            if (v49 != 0) {
                v50 = (void *)v32->f0x20_64;
                v51 = (uint64_t)v49 << 2;
                v52 = 0;
                do {
                    v53 = *(uint32_u *)(v50 + v52);
                    v54 = (uint64_t)v53 & 0x1ffff;
                    if (v54 == 0x1ffff) goto continue_1414254b7;
                    v55 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v53 >> 17) & 0x1f) << 3));
                    if (v55 == NULL) goto continue_1414254b7;
                    v56 = *(uint32_u *)(v55->f0x28_64 + (v54 << 2));
                    if (((v56 >> 17) & 0x3ff) != v53 >> 22 || (v57 = v55->f0x30_32, (v56 & v57) != v57)) goto continue_1414254b7;
                    v58 = (void *)v55->f0x0_64;
                    if (v58 != NULL) {
                        v59 = v58 + (uint32_t)v54 * v55->f0x8_32;
                        *(uint8_t *)(v59 + 144) = 255;
                        v60 = v59 + 148;
                        *(uint8_t *)v60 = *(uint8_t *)v60 | 0x80;
                    }
                continue_1414254b7:
                    v32 = (struct s_141425030_35 *)local_68;
                    v52 = v52 + 4;
                } while (v51 != v52);
            }
        }
    }
    v61 = *(ptr_u *)(*(uint64_u *)&local_5c[4] + 256);
    v62 = (uint32_t)sub_141425530(v34, v61, v32->f0x0_32);
    if (v62 == -1) {
        return;
    }
    v63 = v61 + (uint64_t)v62 * 24;
    if ((*(uint8_t *)(v63 + 8) & 8) == 0) {
        return;
    }
    *(uint32_u *)(v63 + 4) = 0;
    sub_14265dfc0(*(uint64_u *)&local_5c[4], v32->f0x0_32);
    v64 = v32->f0x1c_32 + v32->f0xc_32;
    v65 = (void *)v32 + 8;
    v66 = (void *)v32 + 24;
    if (v32->f0x28_32 < v64) {
        sub_140f24400(local_68 + 40, v64);
    }
    v67 = (struct s_14265e020_1 *)local_68;
    sub_14265e020(v65, v67);
    sub_14265e020(v66, v67); return;
}

int32_t sub_141425530(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 == 0) {
        return 0xffffffff;
    }
    v1 = 0;
    while (*(uint32_u *)a2 != a3) {
        v1 = v1 + 1;
        if (a1 == v1) {
            return 0xffffffff;
        }
        a2 = a2 + 24;
    }
    return v1;
}

void sub_141425560(uint32_t a1)
{
    struct s_145bfdb30_0 *v1;

    if (a1 == 0xe4df46d5 || (*(uint8_t *)&g_14aa31c52 & 1) == 0) {
        return;
    }
    if (a1 == 0) {
        v1 = NULL;
    } else {
        v1 = (struct s_145bfdb30_0 *)sub_144e7e0f0(sub_144ddb100(0), a1, 321);
    }
    sub_141df52b0(v1); return;
}

void sub_1414255b0(struct s_1414255b0_0 *a1, void *a2)
{
    uint32_t v1, v3, v4, v7, v8;
    uint64_t v2, v5;
    struct s_1414255b0_32 *v6;
    void *v9, *v10;
    struct class_14633fb80 *v11;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(uint32_u *)(a1->f0x8_64 + (v2 << 2));
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b9;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
        if (v6 == NULL) goto continue_b9;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b9;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8) goto continue_b9;
        v9 = (void *)v6->f0x0_64;
        if (v9 == NULL) goto continue_b9;
        v10 = v9 + (uint32_t)v5 * v6->f0x8_32;
        if ((uint8_t)sub_144eeb4c0(v10) != 0) {
            v11 = (struct class_14633fb80 *)sub_141fcccf0(v10);
            v11->f0xc_32 = *(uint32_u *)a2;
            v11->f0x10_32 = v2;
            v3 = a1->f0x4_32;
        }
    continue_b9:
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}
