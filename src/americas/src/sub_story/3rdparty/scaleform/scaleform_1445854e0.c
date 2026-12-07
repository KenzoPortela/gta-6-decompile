#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445854e0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

void sub_1445854e0(struct s_1445854e0_0 *a1)
{
    uint64_t v1, v3, v4, v5, v10, v11, v12, v14, v17, v18, v19, v20, v23, v24, v25, v26, v27, v28, v30,
        v33;
    void *v2, *v8, *v9;
    uint32_t v6, v7, v21, v22;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v15;
    struct class_14663bde0 *v16;
    struct class_14663bde0 *v29;
    struct class_14663bde0 *v31;
    struct class_14663bde0 *v32;
    uint32_t local_4c;

    a1->f0x48_64 = 0;
    a1->f0x70_64 = 0;
    a1->f0x98_64 = 0;
    if (a1->f0x20_64 == 0) {
        return;
    }
    sub_1445857b0((void *)a1 + 24);
    v1 = a1->f0x20_64;
    v2 = (void *)a1->f0x38_64;
    v3 = v1 - 1;
    v4 = *(uint64_u *)(*(uint64_u *)(v2 + (v3 >> 8 << 3)) + (uint64_t)(uint8_t)v3 * 12);
    a1->f0xc_64 = v4;
    v5 = 0;
    v6 = v4;
    while (v1 != v5) {
        v7 = *(uint32_u *)(*(uint64_u *)(v2 + (v5 >> 8 << 3)) + (uint64_t)(uint8_t)v5 * 12);
        if (v7 < v6) {
            a1->f0xc_32 = v7;
            v6 = v7;
        }
        v5 = v5 + 1;
    }
    v8 = (void *)a1 + 104;
    v9 = (void *)a1 + 144;
    a1->f0x8_32 = 0;
    v10 = 0;
    do {
        a1->f0x98_64 = 0;
        v11 = a1->f0x0_64;
        if (a1->f0xa0_64 == 0) {
            if (a1->f0xa8_64 == 0) {
                v12 = a1->f0xb0_64;
                if (v12 == 0) {
                    local_4c = 2;
                    v13 = *(ptr_u *)&g_14abcc310;
                    v14 = v13->vt->vf14__purecall(v13, v9, 512, &local_4c);
                } else {
                    v15 = *(ptr_u *)&g_14abcc310;
                    v14 = v15->vt->vf11__purecall(v15, v12, 512);
                }
                a1->f0xb0_64 = v14;
                a1->f0xa8_64 = a1->f0xa8_64 + 64;
            }
            v16 = *(ptr_u *)&g_14abcc310;
            local_4c = 2;
            v17 = v16->vt->vf14__purecall(v16, v9, 7168, &local_4c);
            *(uint64_u *)a1->f0xb0_64 = v17;
            a1->f0xa0_64 = a1->f0xa0_64 + 1;
            v18 = a1->f0x98_64;
        } else {
            v18 = 0;
        }
        v19 = (uint8_t)v18;
        v20 = *(uint64_u *)a1->f0xb0_64 + (v19 * 9 + v19 * 18 + v19);
        *(uint64_u *)v20 = 0;
        *(uint64_u *)(v20 + 8) = v11;
        *(uint64_u *)(v20 + 16) = 0xffffffffffffffff;
        *(uint32_u *)(v20 + 24) = 0xffffffff;
        a1->f0x98_64 = v18 + 1;
        sub_1445857c0(a1, 0, 0);
        v21 = a1->f0x8_32;
        if (v21 <= (uint32_t)v10) {
            v22 = v21;
            goto continue_b24;
        }
        v23 = a1->f0x48_64;
        sub_1445858b0(a1);
        v24 = a1->f0x70_64;
        v25 = a1->f0x48_64;
        v26 = v24 >> 4;
        if (v26 >= a1->f0x78_64) {
            v27 = a1->f0x80_64;
            if (v27 <= v26) {
                v28 = a1->f0x88_64;
                if (v28 == 0) {
                    local_4c = 2;
                    v29 = *(ptr_u *)&g_14abcc310;
                    v30 = v29->vt->vf14__purecall(v29, v8, 128, &local_4c);
                } else {
                    v31 = *(ptr_u *)&g_14abcc310;
                    v30 = v31->vt->vf11__purecall(v31, v28, (v27 << 3) + 128);
                }
                a1->f0x88_64 = v30;
                a1->f0x80_64 = a1->f0x80_64 + 16;
            }
            v32 = *(ptr_u *)&g_14abcc310;
            local_4c = 2;
            v33 = v32->vt->vf14__purecall(v32, v8, 128, &local_4c);
            *(uint64_u *)(a1->f0x88_64 + (v26 << 3)) = v33;
            a1->f0x78_64 = a1->f0x78_64 + 1;
            v24 = a1->f0x70_64;
        }
        *(uint64_u *)(*(uint64_u *)(a1->f0x88_64 + (v26 << 3)) + ((uint64_t)((uint32_t)v24 & 0xf) << 3)) = (uint32_t)v23 | ((v25 - v23) << 32);
        a1->f0x70_64 = a1->f0x70_64 + 1;
        v22 = a1->f0x8_32;
    continue_b24:
        v10 = v22;
    } while (a1->f0x20_64 > v10);
    return;
}

void sub_1445857b0(struct s_1445857b0_0 *a1)
{
    sub_144585cd0(a1, a1->f0x8_64); return;
}

void sub_1445857c0(struct s_1445857c0_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v4, v7, v12;
    struct s_1445857c0_32 *v2;
    uint32_t v3, v5, v6, v11, v13;
    void *v8, *v9, *v10;

    v1 = (uint8_t)a2;
    v2 = (struct s_1445857c0_32 *)(*(uint64_u *)(a1->f0xb0_64 + ((uint64_t)((uint32_t)a2 >> 8) << 3)) + (v1 * 9 + v1 * 18 + v1));
    v3 = v2->f0x8_32;
    if (v3 < a1->f0xc_32) {
        return;
    }
    v4 = a3;
    v5 = v3;
    do {
        v6 = v2->f0xc_32;
        if (v6 < a1->f0x10_32) {
            return;
        }
        v7 = a1->f0x20_64;
        v4 = (uint32_t)v4;
        if (v7 <= v4) {
            return;
        }
        v8 = (void *)a1->f0x38_64;
        for (;;) {
            v9 = (void *)(*(uint64_u *)(v8 + (v4 >> 8 << 3)) + (uint64_t)(uint8_t)v4 * 12);
            if (*(int32_u *)(v9 + 8) >= 0 && *(uint32_u *)v9 <= v5 && *(uint32_u *)(v9 + 4) <= v6) break;
            v4 = v4 + 1;
            if (v7 == v4) {
                return;
            }
        }
        sub_144585a00(a1, a2, v9);
        v10 = v9 + 11;
        *(uint8_t *)v10 = *(uint8_t *)v10 | 0x80;
        a1->f0x8_32 = a1->f0x8_32 + 1;
        sub_1445857c0(a1, v2->f0x14_32, (uint32_t)v4);
        v11 = v2->f0x18_32;
        v12 = (uint8_t)v11;
        v2 = (struct s_1445857c0_32 *)(*(uint64_u *)(a1->f0xb0_64 + ((uint64_t)(v11 >> 8) << 3)) + (v12 * 9 + v12 * 18 + v12));
        v13 = v2->f0x8_32;
        v5 = v13;
        a2 = v11;
    } while (v5 >= a1->f0xc_32);
    return;
}

void sub_1445858b0(struct s_1445858b0_0 *a1)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v10, v11, v13, v16, v17;
    void *v2;
    uint32_t v6;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v14;
    struct class_14663bde0 *v15;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = a1->f0x98_64;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1 + 64;
    v3 = 0;
    do {
        v4 = (uint8_t)v3;
        v5 = *(uint64_u *)(a1->f0xb0_64 + (v3 >> 8 << 3)) + (v4 * 9 + v4 * 18 + v4);
        v6 = *(uint32_u *)(v5 + 16);
        if (v6 == -1) goto continue_b11;
        v7 = *(uint64_u *)v5;
        v8 = a1->f0x48_64;
        v9 = v8 >> 8;
        if (__builtin_expect(!!(v9 >= a1->f0x50_64), 1)) {
            v10 = a1->f0x58_64;
            if (v10 <= v9) {
                v11 = a1->f0x60_64;
                if (v11 == 0) {
                    local_50 = 2;
                    v12 = *(ptr_u *)&g_14abcc310;
                    v13 = v12->vt->vf14__purecall(v12, v2, 512, &local_50);
                } else {
                    v14 = *(ptr_u *)&g_14abcc310;
                    v13 = v14->vt->vf11__purecall(v14, v11, (v10 << 3) + 512);
                }
                a1->f0x60_64 = v13;
                a1->f0x58_64 = a1->f0x58_64 + 64;
            }
            v15 = *(ptr_u *)&g_14abcc310;
            local_4c = 2;
            v16 = v15->vt->vf14__purecall(v15, v2, 3072, &local_4c);
            *(uint64_u *)(a1->f0x60_64 + (v9 << 3)) = v16;
            a1->f0x50_64 = a1->f0x50_64 + 1;
            v8 = a1->f0x48_64;
            v1 = a1->f0x98_64;
        }
        v17 = *(uint64_u *)(a1->f0x60_64 + (v9 << 3)) + (uint64_t)(uint8_t)v8 * 12;
        *(uint64_u *)v17 = v7;
        *(uint32_u *)(v17 + 8) = v6;
        a1->f0x48_64 = v8 + 1;
    continue_b11:
        v3 = v3 + 1;
    } while (v3 < v1);
    return;
}

void sub_144585a00(struct s_144585a00_0 *a1, uint32_t a2, struct s_144585a00_2 *a3)
{
    void *v1, *v2, *v5, *v7, *v10;
    uint64_t v3, v4, v13, v18, v20, v23, v24, v25, v26, v27, v28, v29, v31, v34, v35, v37, v40, v41;
    uint32_t v6, v8, v9, v11, v12, v14, v15, v16, v17, v19, v36, v38;
    struct class_14663bde0 *v21;
    struct class_14663bde0 *v22;
    struct class_14663bde0 *v30;
    struct class_14663bde0 *v32;
    struct class_14663bde0 *v33;
    struct s_144585a00_32 *v39;
    uint8_t local_84[68];

    v1 = (void *)a1->f0xb0_64;
    v2 = (void *)a1 + 144;
    *(ptr_u *)&local_84[60] = a3;
    v3 = (uint8_t)a2;
    v4 = *(uint64_u *)(v1 + ((uint64_t)(a2 >> 8) << 3)) + (v3 * 9 + v3 * 18 + v3);
    v5 = (void *)(v4 + 24);
    v6 = *(uint32_u *)v4;
    v7 = (void *)(v4 + 8);
    v8 = *(uint32_u *)v7;
    v9 = *(uint32_u *)(v4 + 4);
    *(uint32_u *)&local_84[44] = *(uint32_u *)v5;
    *(uint32_u *)&local_84[12] = v8;
    *(uint32_u *)&local_84[16] = v6;
    v10 = (void *)(v4 + 16);
    *(uint64_u *)&local_84[36] = *(uint64_u *)v10;
    v11 = *(uint32_u *)v5;
    v12 = *(uint32_u *)(v4 + 12);
    *(uint32_u *)&local_84[28] = v11;
    *(uint32_u *)&local_84[8] = v12;
    *(uint64_u *)&local_84[20] = *(uint64_u *)v10;
    v13 = a1->f0x98_64;
    v14 = a3->f0x0_32;
    v15 = a3->f0x4_32;
    v17 = v14 + v6;
    v16 = v8 - v14;
    v18 = v13 >> 8;
    if (v18 < a1->f0xa0_64) {
        v19 = v15;
    } else {
        v20 = a1->f0xa8_64;
        *(uint32_u *)&local_84[4] = v15;
        if (v20 <= v18) {
            v21 = *(ptr_u *)&g_14abcc310;
            *(ptr_u *)&local_84[52] = v2;
            a1->f0xb0_64 = v21->vt->vf11__purecall(v21, v1, (v20 << 3) + 512, v11);
            v2 = *(ptr_u *)&local_84[52];
            a1->f0xa8_64 = a1->f0xa8_64 + 64;
        }
        v22 = *(ptr_u *)&g_14abcc310;
        *(uint32_u *)local_84 = 2;
        v23 = v22->vt->vf14__purecall(v22, v2, 7168, local_84);
        v19 = *(uint32_u *)&local_84[4];
        *(uint64_u *)(a1->f0xb0_64 + (v18 << 3)) = v23;
        a1->f0xa0_64 = a1->f0xa0_64 + 1;
        v1 = (void *)a1->f0xb0_64;
        v13 = a1->f0x98_8;
    }
    v24 = (uint8_t)v13;
    v25 = *(uint64_u *)(v1 + (v18 << 3)) + (v24 * 9 + v24 * 18 + v24);
    *(uint32_u *)v25 = v17;
    *(uint32_u *)(v25 + 4) = v9;
    *(uint32_u *)(v25 + 8) = v16;
    *(uint32_u *)(v25 + 12) = v19;
    *(uint64_u *)(v25 + 16) = *(uint64_u *)&local_84[36];
    *(uint32_u *)(v25 + 24) = *(uint32_u *)&local_84[44];
    v26 = a1->f0x98_64 + 1;
    a1->f0x98_64 = v26;
    v27 = v26 >> 8;
    if (__builtin_expect(!!(v27 >= a1->f0xa0_64), 1)) {
        v28 = a1->f0xa8_64;
        if (v28 <= v27) {
            v29 = a1->f0xb0_64;
            if (v29 == 0) {
                *(uint32_u *)local_84 = 2;
                v30 = *(ptr_u *)&g_14abcc310;
                v31 = v30->vt->vf14__purecall(v30, v2, 512, local_84);
            } else {
                v32 = *(ptr_u *)&g_14abcc310;
                v31 = v32->vt->vf11__purecall(v32, v29, (v28 << 3) + 512);
            }
            a1->f0xb0_64 = v31;
            a1->f0xa8_64 = a1->f0xa8_64 + 64;
        }
        v33 = *(ptr_u *)&g_14abcc310;
        *(uint32_u *)local_84 = 2;
        v34 = v33->vt->vf14__purecall(v33, v2, 7168, local_84);
        *(uint64_u *)(a1->f0xb0_64 + (v27 << 3)) = v34;
        a1->f0xa0_64 = a1->f0xa0_64 + 1;
        v26 = a1->f0x98_8;
    }
    v35 = (uint8_t)v26;
    v36 = *(uint32_u *)&local_84[8] - v19;
    v37 = *(uint64_u *)(a1->f0xb0_64 + (v27 << 3)) + (v35 * 9 + v35 * 18 + v35);
    v38 = *(uint32_u *)&local_84[12];
    *(uint32_u *)v37 = *(uint32_u *)&local_84[16];
    *(uint32_u *)(v37 + 4) = v9 + v19;
    *(uint32_u *)(v37 + 8) = v38;
    *(uint32_u *)(v37 + 12) = v36;
    *(uint64_u *)(v37 + 16) = *(uint64_u *)&local_84[20];
    *(uint32_u *)(v37 + 24) = *(uint32_u *)&local_84[28];
    v40 = a1->f0x98_64;
    v39 = *(ptr_u *)&local_84[60];
    v41 = v40 + 1;
    a1->f0x98_64 = v41;
    *(uint64_u *)v7 = v39->f0x0_64;
    *(uint32_u *)v10 = v39->f0x8_32;
    *(uint32_u *)(v4 + 20) = v40 - 1;
    *(uint32_u *)v5 = (uint32_t)v41 - 1;
    return;
}

void sub_144585cd0(struct s_144585cd0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v5, v6, v8, v9, v13, v15, v16, v18, v21, v22, v41, v47, v51, v53, v58, v60, v61,
        v64, v66, v68, v69, v76, v77, v87, v88;
    void *v4, *v7, *v10, *v11, *v12, *v14, *v17, *v19, *v28, *v29, *v30, *v31, *v32, *v37, *v38, *v39,
        *v40, *v43, *v44, *v45, *v46, *v55, *v56, *v57, *v59, *v65, *v67, *v70, *v71, *v73, *v78, *v79,
        *v80, *v81, *v82, *v83, *v84;
    uint32_t v20, v23, v24, v25, v26, v27, v33, v34, v35, v36, v42, v48, v49, v52, v54, v72, v74, v85,
        v86;
    int64_t v50, v63;
    struct s_144585cd0_32 *v62;
    uint8_t v75;
    uint64_t local_300;
    uint32_t local_2f8;
    uint64_t local_2f0;
    uint64_t local_2e8;
    uint32_t local_2dc;
    uint64_t local_2d8;
    uint64_t local_2d0;
    uint8_t local_2c8[648];

    if (a2 <= 1) {
        return;
    }
    v1 = (uint64_t)local_2c8;
    v2 = 0;
    for (;;) {
        local_2f0 = v1;
        for (;;) {
            v3 = a2 - v2;
            if ((int64_t)v3 < 10) break;
            v4 = (void *)a1->f0x20_64;
            local_2e8 = a2;
            local_2d0 = v2;
            v5 = (v3 >> 1) + v2;
            v6 = v2 >> 8 << 3;
            v7 = *(ptr_u *)(v4 + (v5 >> 8 << 3));
            v8 = (v2 & 0xff) * 12;
            v9 = *(uint64_u *)(v4 + v6) + v8;
            v10 = (void *)(v9 + 8);
            local_2f8 = *(uint32_u *)v10;
            local_300 = *(uint64_u *)v9;
            v11 = v7 + (v5 & 0xff) * 12;
            v12 = v11 + 8;
            *(uint32_u *)v10 = *(uint32_u *)v12;
            *(uint64_u *)v9 = *(uint64_u *)v11;
            v2 = v2 + 1;
            *(uint32_u *)v12 = local_2f8;
            *(uint64_u *)v11 = local_300;
            v13 = a2 - 1;
            v14 = (void *)a1->f0x20_64;
            v15 = v13 >> 8;
            local_2d8 = v15;
            v16 = v2 >> 8 << 3;
            v17 = *(ptr_u *)(v14 + v16);
            v18 = (v2 & 0xff) * 12;
            v19 = v17 + v18;
            v21 = (v13 & 0xff) * 12;
            v20 = *(uint32_u *)v19;
            v22 = *(uint64_u *)(v14 + (v15 << 3)) + v21;
            v23 = *(uint32_u *)v22;
            v24 = *(uint32_u *)(v19 + 4);
            local_2dc = v24;
            v25 = *(uint32_u *)(v22 + 4);
            if ((uint8_t)(v24 == v25 ? (uint32_t)(v20 < v23) : (uint32_t)(v24 < v25)) != 1) {
                v26 = v20;
                v27 = local_2dc;
            } else {
                v28 = (void *)(v22 + 8);
                local_2f8 = *(uint32_u *)v28;
                local_300 = *(uint64_u *)v22;
                v29 = v19 + 8;
                *(uint32_u *)v28 = *(uint32_u *)v29;
                *(uint64_u *)v22 = *(uint64_u *)v19;
                *(uint32_u *)v29 = local_2f8;
                *(uint64_u *)v19 = local_300;
                v14 = (void *)a1->f0x20_64;
                v17 = *(ptr_u *)(v14 + v16);
                v30 = v17 + v18;
                v26 = *(uint32_u *)v30;
                v27 = *(uint32_u *)(v30 + 4);
            }
            v31 = *(ptr_u *)(v14 + v6);
            v32 = v31 + v8;
            v33 = *(uint32_u *)v32;
            v34 = *(uint32_u *)(v32 + 4);
            if (__builtin_expect(!!((uint8_t)(v27 == v34 ? (uint32_t)(v26 < v33) : (uint32_t)(v27 < v34)) != 1), 1)) {
                v35 = v33;
                v36 = v34;
            } else {
                v37 = v32 + 8;
                local_2f8 = *(uint32_u *)v37;
                local_300 = *(uint64_u *)v32;
                v38 = v17 + v18;
                v39 = v38 + 8;
                *(uint32_u *)v37 = *(uint32_u *)v39;
                *(uint64_u *)v32 = *(uint64_u *)v38;
                *(uint32_u *)v39 = local_2f8;
                *(uint64_u *)v38 = local_300;
                v14 = (void *)a1->f0x20_64;
                v31 = *(ptr_u *)(v14 + v6);
                v40 = v31 + v8;
                v35 = *(uint32_u *)v40;
                v36 = *(uint32_u *)(v40 + 4);
            }
            v41 = *(uint64_u *)(v14 + (local_2d8 << 3)) + v21;
            v42 = *(uint32_u *)(v41 + 4);
            if ((uint8_t)(v36 == v42 ? (uint32_t)(v35 < *(uint32_u *)v41) : (uint32_t)(v36 < v42)) == 1) {
                v43 = (void *)(v41 + 8);
                local_2f8 = *(uint32_u *)v43;
                local_300 = *(uint64_u *)v41;
                v44 = v31 + v8;
                v45 = v44 + 8;
                *(uint32_u *)v43 = *(uint32_u *)v45;
                *(uint64_u *)v41 = *(uint64_u *)v44;
                *(uint32_u *)v45 = local_2f8;
                *(uint64_u *)v44 = local_300;
            }
            for (;;) {
                v46 = (void *)a1->f0x20_64;
                v47 = *(uint64_u *)(v46 + v6) + v8;
                v48 = *(uint32_u *)v47;
                v49 = *(uint32_u *)(v47 + 4);
                v50 = v2;
                for (;;) {
                    v2 = v50 + 1;
                    v51 = *(uint64_u *)(v46 + (v2 >> 8 << 3)) + (uint64_t)(uint8_t)v2 * 12;
                    v52 = *(uint32_u *)(v51 + 4);
                    if ((uint8_t)(v49 == v52 ? (uint32_t)(v48 < *(uint32_u *)v51) : (uint32_t)(v49 < v52)) != 0) {
                        v50 = v2;
                    } else {
                        break;
                    }
                }
                do {
                    v13 = v13 - 1;
                    v53 = *(uint64_u *)(v46 + (v13 >> 8 << 3)) + (uint64_t)(uint8_t)v13 * 12;
                    v54 = *(uint32_u *)(v53 + 4);
                } while ((uint8_t)(v54 == v49 ? (uint32_t)(*(uint32_u *)v53 < v48) : (uint32_t)(v54 < v49)) != 0);
                if (v50 >= (int64_t)v13) break;
                v55 = (void *)(v51 + 8);
                local_2f8 = *(uint32_u *)v55;
                local_300 = *(uint64_u *)v51;
                v56 = (void *)(v53 + 8);
                *(uint32_u *)v55 = *(uint32_u *)v56;
                *(uint64_u *)v51 = *(uint64_u *)v53;
                *(uint32_u *)v56 = local_2f8;
                *(uint64_u *)v53 = local_300;
            }
            v57 = (void *)(v47 + 8);
            v58 = local_2d0;
            local_2f8 = *(uint32_u *)v57;
            local_300 = *(uint64_u *)v47;
            v59 = (void *)(v53 + 8);
            *(uint32_u *)v57 = *(uint32_u *)v59;
            *(uint64_u *)v47 = *(uint64_u *)v53;
            *(uint32_u *)v59 = local_2f8;
            *(uint64_u *)v53 = local_300;
            a2 = local_2e8;
            if ((int64_t)(v13 - v58) <= (int64_t)(a2 - v2)) {
                v60 = v2;
                v2 = v58;
                v58 = v60;
                v61 = a2;
                a2 = v13;
                v13 = v61;
            }
            v62 = (struct s_144585cd0_32 *)local_2f0;
            v62->f0x0_64 = v58;
            v62->f0x8_64 = v13;
            local_2f0 = (uint64_t)v62 + 16;
        }
        v63 = v2 + 1;
        if (__builtin_expect(!!(v63 < (int64_t)a2), 0)) {
            local_2e8 = a2;
            v64 = 0;
            do {
                v65 = (void *)a1->f0x20_64;
                v66 = v2 & 0xff;
                v67 = *(ptr_u *)(v65 + (v2 >> 8 << 3));
                v68 = v2 + 1;
                v69 = v68 & 0xff;
                v70 = *(ptr_u *)(v65 + (v68 >> 8 << 3));
                v71 = v67 + v66 * 12;
                v72 = *(uint32_u *)(v71 + 4);
                v73 = v70 + v69 * 12;
                v74 = *(uint32_u *)(v73 + 4);
                v75 = v72 == v74 ? (uint32_t)(*(uint32_u *)v71 < *(uint32_u *)v73) : (uint32_t)(v72 < v74);
                v76 = v64;
                while (v75 == 1) {
                    v77 = v2;
                    v78 = v70 + v69 * 12;
                    v79 = v78 + 8;
                    local_2f8 = *(uint32_u *)v79;
                    local_300 = *(uint64_u *)v78;
                    v80 = v67 + v66 * 12;
                    v81 = v80 + 8;
                    *(uint32_u *)v79 = *(uint32_u *)v81;
                    *(uint64_u *)v78 = *(uint64_u *)v80;
                    *(uint32_u *)v81 = local_2f8;
                    *(uint64_u *)v80 = local_300;
                    if (v76 == 0) break;
                    v82 = (void *)a1->f0x20_64;
                    v2 = v77 - 1;
                    v69 = v77 & 0xff;
                    v66 = v2 & 0xff;
                    v67 = *(ptr_u *)(v82 + (v2 >> 8 << 3));
                    v70 = *(ptr_u *)(v82 + (v77 >> 8 << 3));
                    v83 = v67 + v66 * 12;
                    v84 = v70 + v69 * 12;
                    v85 = *(uint32_u *)(v83 + 4);
                    v86 = *(uint32_u *)(v84 + 4);
                    v75 = v85 == v86 ? (uint32_t)(*(uint32_u *)v83 < *(uint32_u *)v84) : (uint32_t)(v85 < v86);
                    v76 = v76 + 1;
                }
                v87 = v63 + 1;
                v2 = v63;
                v63 = v87;
                v64 = v64 - 1;
            } while ((uint64_t)v63 != local_2e8);
        }
        v88 = local_2f0;
        if (v88 <= (uint64_t)local_2c8) break;
        v1 = v88 - 16;
        a2 = *(uint64_u *)(v88 - 8);
        v2 = *(uint64_u *)v1;
    }
    return;
}
