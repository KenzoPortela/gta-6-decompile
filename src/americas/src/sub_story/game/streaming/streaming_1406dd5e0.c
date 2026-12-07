#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/audio/audio_140456630.h"
#include "americas/src/sub_story/game/audio/audio_140456700.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/audio/audio_140661a20.h"
#include "americas/src/sub_story/game/audio/audio_140d69cf0.h"
#include "americas/src/sub_story/game/peds/peds_140dc4160.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b57e0.h"
#include "americas/src/sub_story/game/camera/camera_1441aa7f0.h"
#include "americas/src/sub_story/game/camera/camera_1441aa840.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/camera/camera_144eda870.h"
#include "americas/src/sub_story/game/task/ai_144f91750.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/peds/peds_144fde700.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/physics/physics_145380ad0.h"
#include "americas/src/sub_story/game/physics/physics_145380b90.h"

void sub_1406dd5e0(struct s_1406dd610_0 *a1)
{
    uint64_t v1;

    v1 = sub_1406dd610(a1);
    if (v1 == 0) {
        return;
    }
    sub_1406dd660(a1, v1); return;
}

void *sub_1406dd610(struct s_1406dd610_0 *a1)
{
    void *v1;

    if (a1->f0x90_32 == 0) {
        v1 = NULL;
    } else {
        v1 = (void *)sub_140d69d10(a1->f0x90_64, a1->f0x24_32);
        if (v1 == NULL) {
            return sub_1441aa7f0(a1->f0x90_64, a1->f0x24_32);
        }
    }
    return v1;
}

void sub_1406dd660(struct s_1406dd660_0 *a1, uint64_t a2)
{
    uint64_t v1, v5;
    uint32_t v2, v4;
    struct class_1463d1380 *v3;
    void *v6;
    struct s_1406ddb80_2 *v7;
    struct s_1406ddb80_1 *v8;
    uint8_t local_88[16];
    uint8_t local_78[56];

    sub_140073530(local_88, a1->f0x90_32, a1->f0x94_32);
    if ((uint8_t)sub_144da3550(*(uint64_u *)&local_88[8]) == 0) {
        return;
    }
    v1 = sub_1406dd790(local_88);
    v2 = (uint32_t)sub_1406dd8d0(local_88);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = *(ptr_u *)&g_14ab7ef10;
        if (((uint8_t (*)(FD_ANYARGS))v3->vt->vf20)(v3, v1)   == 0) {
            v2 = 0xffffffff;
            sub_1406dd980(local_88, local_78);
            v1 = 0;
        } else {
            sub_1406dda90(local_88, local_78);
        }
    } else {
        sub_1406dd980(local_88, local_78);
        v1 = 0;
    }
    v4 = a1->f0x40_32;
    v5 = a1->f0x98_64;
    v6 = (void *)a1 + 16;
    v7 = (struct s_1406ddb80_2 *)sub_1406dd810(v4, a1->f0x44_32);
    v8 = (struct s_1406ddb80_1 *)sub_140e25c70(a1->f0x30_16);
    sub_1406ddb80(sub_144f91750(v4), v8, v7, v1, v2, v6, local_78, a2, 0, v5);
    return;
}

void *sub_1406dd790(struct s_1406dd790_0 *a1)
{
    struct s_1406dd790_32 *v1;
    void *v2;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        return NULL;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (struct s_1406dd790_32 *)local_20;
    if (v1 == NULL) {
        return NULL;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if (__builtin_expect(!!((v1->f0x49_8 & 0x18) != 0), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_1450fc9c0(v1);
    }
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return v2;
}

void *sub_1406dd810(uint32_t a1, uint32_t a2)
{
    struct s_1406dd810_32 *v1;
    uint32_t v2, v3, v4, v7, v9, v10;
    void *v5, *v6;
    struct s_1406dd810_33 *v8;

    if (a1 != 0x1ffff) {
        v1 = *(ptr_u *)&g_14ab7f648;
        v2 = a1 & 0x1ffff;
        v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
        if ((a1 ^ v3) <= 0x1ffff) {
            v4 = v1->f0x30_32;
            if ((v3 & v4) == v4) {
                v5 = (void *)v1->f0x0_64;
                if (v5 != NULL) {
                    v6 = v5 + v2 * v1->f0x8_32;
                    return sub_144f92180(((uint64_t)v4 & 0xffffffffffffff00) | *(uint8_t *)(v6 + 28), *(uint64_u *)(v6 + 32));
                }
            }
        }
    }
    v7 = a2 & 0x1ffff;
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a2 >> 17) & 0x1f) << 3));
        if (v8 != NULL) {
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v7 << 2));
            return (void *)((((a2 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7 * v8->f0x8_32 + v8->f0x0_64 : 0);
        }
    }
    return NULL;
}

int32_t sub_1406dd8d0(struct s_1406dd8d0_0 *a1)
{
    struct s_1406dd8d0_32 *v1;
    uint32_t v2;
    uint64_t local_20;

    if (a1->f0x8_32 == 0) {
        return 0xffffffff;
    }
    sub_144eda870(&local_20, a1->f0x8_32, 1);
    v1 = (struct s_1406dd8d0_32 *)local_20;
    if (v1 == NULL) {
        return 0xffffffff;
    }
    sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    if (__builtin_expect(!!((v1->f0x49_8 & 0x18) != 0), 0)) {
        v2 = 0xffffffff;
    } else {
        v2 = (uint32_t)sub_1406dd950(v1);
    }
    sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
    return v2;
}

int32_t sub_1406dd950(struct s_1406dd950_0 *a1)
{
    uint64_t local_18;

    sub_1450fce00(a1, &local_18);
    return sub_145380ad0(a1->f0xa60_32, a1->f0xa64_32, local_18);
}

void sub_1406dd980(struct s_1406dd980_0 *a1, struct s_1406dd980_1 *a2)
{
    struct s_1406dd980_32 *v1;
    uint64_t local_20;

    if (a1->f0x8_32 != 0) {
        sub_144eda870(&local_20, a1->f0x8_32, 1);
        v1 = (struct s_1406dd980_32 *)local_20;
        if (v1 != NULL) {
            sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
            if (__builtin_expect(!!((v1->f0x49_8 & 0x18) == 0 && (((int32_t)v1->f0x43c_32 >= 3 && v1->f0x8_64 != 0) || (v1->f0x495_8 & 0x40) != 0)), 0)) {
                sub_1450fcbe0(v1, a2);
                sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
            }
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        }
    }
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    a2->f0xc_32 = 0x3f800000;
    *(uint64_u *)((void *)a2 + 32) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a2 + 40) = 0x3f8000003f800000;
    return;
}

int32_t sub_1406dda50(struct s_1406dda50_0 *a1)
{
    if (sub_144de7c70(a1->f0x130_32) == 0) {
        return 0xffffffff;
    }
    return sub_144fde700((void *)a1 + 240);
}

void sub_1406dda90(struct s_1406dda90_0 *a1, struct s_1406dda90_1 *a2)
{
    struct s_1406dda90_32 *v1;
    uint64_t local_20;

    if (a1->f0x8_32 != 0) {
        sub_144eda870(&local_20, a1->f0x8_32, 1);
        v1 = (struct s_1406dda90_32 *)local_20;
        if (v1 != NULL) {
            sub_144eda510(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
            if ((v1->f0x49_8 & 0x18) == 0 && (int32_t)v1->f0x43c_32 >= 3 && v1->f0x8_64 != 0) {
                sub_1406ddb70(v1->f0x9c8_64, a2);
                sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40); return;
            }
            sub_144eda530(g_14ab73240 + (int64_t)(int8_t)v1->f0xe24_8 * 40);
        }
    }
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0x3f80000000000000;
    *(uint128_t *)((void *)a2 + 16) = 0;
    *(uint64_u *)((void *)a2 + 32) = 0x3f8000003f800000;
    *(uint64_u *)((void *)a2 + 40) = 0x3f8000003f800000;
    return;
}

void sub_1406ddb70(struct s_145380b90_0 *a1, void *a2)
{
    sub_145380b90(a1, a2); return;
}

void sub_1406ddb80(struct s_1406ddb80_0 *a1, struct s_1406ddb80_1 *a2, struct s_1406ddb80_2 *a3, void *a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    uint64_t v1, v5, v6, v9, v18, v19, v20, v21, v24, v27, v32, v53, v68, v72, v74, v76, v81, v84, v103,
        v105, v110, v112, v116, v117;
    struct s_1406ddb80_32 *v2;
    struct s_1406ddb80_33 *v3;
    struct s_1406ddb80_34 *v4;
    void *v7, *v13, *v16, *v17, *v34, *v43, *v46, *v59, *v62, *v69, *v75, *v88, *v94, *v114;
    uint32_t v8, v10, v12, v23, v25, v26, v31, v33, v36, v37, v38, v39, v41, v42, v45, v47, v48, v49,
        v50, v51, v52, v54, v55, v57, v58, v61, v63, v64, v65, v66, v78, v79, v85, v87, v89, v90, v92,
        v93, v96, v97, v98, v99, v100, v101, v102, v108, v109;
    struct s_1406ddb80_35 *v11;
    bool v14, v22, v35, v67;
    uint8_t v15, v83;
    struct s_1406ddb80_43 *v28;
    struct s_1406ddb80_36 *v29;
    struct s_140665a50_0 *v30;
    uint128_t v40, v44, v56, v60, v70, v71, v91, v95, v106, v113, v115;
    struct s_144e8f3d0_0 *v73;
    struct s_140456630_16 *v77;
    struct s_1406ddb80_39 *v80;
    struct s_1406ddb80_41 *v82;
    struct s_1406ddb80_40 *v86;
    struct s_144e8f3d0_0 *v104;
    struct s_1406ddb80_42 *v107;
    struct s_144e8f3d0_0 *v111;
    uint32_t local_174;
    uint64_t local_170;
    uint64_t local_168;
    uint8_t local_15c[52];
    uint128_t local_128;
    uint8_t local_118[48];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = a8;
    local_168 = v1;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_1406ddb80_32 *)a10;
    *(uint64_u *)&local_15c[44] = a9;
    *(uint64_u *)&local_15c[36] = a7;
    v3 = (struct s_1406ddb80_33 *)a6;
    local_174 = a5;
    sub_140004b40(&g_149ab0750);
    *(ptr_u *)&local_15c[20] = a1;
    *(ptr_u *)&local_15c[4] = a4;
    if (a1 == NULL) {
        if (v2 == NULL) {
            local_170 = 0;
        } else {
            v4 = (struct s_1406ddb80_34 *)sub_144e23bb0(v2->f0x9c_32);
            if (v4 == NULL) {
                local_170 = 0;
            } else {
                v5 = v4->f0x220_64;
                v6 = v5 == 0 ? v5 : v5 + 8;
                local_170 = v6;
            }
        }
    } else {
        if ((a1->f0x5f_8 & 4) != 0) {
            sub_144d9dab0(&g_149ab0750); return;
        }
        v7 = *(ptr_u *)&local_15c[20];
        v8 = *(uint32_u *)(v7 + 72);
        if (v8 == 0) {
            local_170 = 0;
        } else {
            local_170 = 0;
            v9 = 0;
            for (;;) {
                v10 = *(uint32_u *)(v7 + (v9 << 2) + 40);
                if ((v10 & 0x3f8000) == 0x10000) break;
                v9 = v9 + 1;
                if (v8 == v9) goto L_b18;
            }
            v11 = *(ptr_u *)&g_14ab7f6a0;
            v12 = v10 & 0x7fff;
            v13 = (void *)v11->f0x0_64;
            v14 = (~*(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2)) & v11->f0x30_32) != 0;
            v15 = (v13 == NULL) | v14;
            if (v15 != 0) {
                local_170 = 0;
            } else {
                v16 = *(ptr_u *)(v13 + v12 * v11->f0x8_32);
                if (v16 == NULL) {
                    local_170 = 0;
                } else {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v16, 0))(v16, 0x1ded48c7, v14, v15)   != 0) {
                        local_170 = 0;
                        v17 = v16 + 8;
                        goto L_b21;
                    }
                    v18 = ((uint8_t (*)(FD_ANYARGS))VCALL(v16, 0))(v16, 0xd54ef52c)   != 0 ? (uint64_t)v16 + 8 : 0;
                    local_170 = v18;
                }
            }
        }
    }
L_b18:
    if (a2 == NULL) {
        v17 = NULL;
    } else {
        v19 = a2->f0xb8_64;
        v17 = (void *)(v19 == 0 ? v19 : v19 + 8);
    }
L_b21:
    if (a3 == NULL) {
        v20 = 0;
    } else {
        v21 = sub_140e326f0(a3->f0x20_64);
        v20 = v21 == 0 ? v21 : v21 + 8;
    }
    v22 = v17 == NULL;
    if (__builtin_expect(!!(!v22), 1)) {
        v23 = *(uint32_u *)(v17 + 4);
        if (v23 != 0) {
            v24 = v23;
            goto L_b26;
        }
    }
    if (__builtin_expect(!!(v20 == 0), 1)) {
        sub_144d9dab0(&g_149ab0750); return;
    }
    v25 = *(uint32_u *)(v20 + 4);
    if (v25 == 0) {
        sub_144d9dab0(&g_149ab0750); return;
    }
    if (!v22) {
        v26 = *(uint32_u *)(v17 + 4);
        if (v26 != 0) {
            v24 = v26;
            goto L_b26;
        }
    }
    v27 = v25;
    v28 = *(ptr_u *)(v20 + 8);
    goto L_b99;
L_b26:
    *(uint64_u *)&local_15c[12] = v20;
    v29 = *(ptr_u *)(v17 + 8);
    v30 = (struct s_140665a50_0 *)local_168;
    v31 = local_174;
    *(ptr_u *)&local_15c[28] = v3;
    v32 = (v24 << 6) + (uint64_t)v29;
    do {
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            v33 = v3->f0x0_32;
            v34 = (void *)v3->f0x8_64;
            v35 = v33 == 0;
            if (v35) {
                v36 = 0;
            } else {
                v38 = v33 - 1;
                v37 = v29->f0x28_32;
                v39 = v33 << 4;
                v40 = (uint8_t)v37 & 0x7f;
                v41 = v37 >> 7;
                for (;;) {
                    v42 = v41 & v38;
                    v43 = v34 + (uint64_t)v42 * 1296;
                    v44 = *(uint128_t *)v43;
                    v45 = movemask8x16(v_eq8x16(v44, v_shuffle8x16(v40, v40, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v45 != 0) {
                        v46 = v43 + 16;
                        v47 = (uint16_t)v45;
                        do {
                            v48 = ctz32(v47);
                            if (*(uint32_u *)(v46 + v48 * 80) != v37) goto continue_1406dde53;
                            v30 = (struct s_140665a50_0 *)local_168;
                            v49 = v48 | (v42 << 4);
                            if (__builtin_expect(!!(((v49 == v39) | (v49 == -1)) != 0), 0)) {
                                v36 = v39;
                                v31 = local_174;
                                goto L_b39;
                            }
                            v31 = local_174;
                            v50 = v49;
                            do {
                                if (__builtin_expect(!!(!sub_overflow_s8(0, *(uint8_t *)(v34 + (uint64_t)(v50 >> 4) * 1296 + (v50 & 0xf)))), 0)) {
                                    v36 = v50;
                                    goto L_b39;
                                }
                                v51 = v50 + 1;
                                v50 = v51;
                            } while (v39 != v50);
                            v36 = v39;
                            goto L_b39;
                        continue_1406dde53:
                            v52 = (v47 - 1) & v47;
                            v47 = v52;
                        } while (v47 != 0);
                    }
                    if (movemask8x16(v_select8x16(v44, v_neg8x16(v44), v44) & v_ne8x16(v44, 0)) != 0) break;
                    v41 = v42 + 1;
                }
                v30 = (struct s_140665a50_0 *)local_168;
                v36 = v39;
                v31 = local_174;
            }
        L_b39:
            if ((v36 & 0xf) * 80 + (uint64_t)(v36 >> 4) * 1296 != (uint64_t)(v33 & 0xfffffff) * 1296) {
                if (__builtin_expect(!!(v35), 0)) {
                    v53 = 0xffffffff;
                } else {
                    v54 = v29->f0x28_32;
                    v55 = v33 - 1;
                    v56 = (uint8_t)v54 & 0x7f;
                    v57 = v54 >> 7;
                    for (;;) {
                        v58 = v57 & v55;
                        v59 = v34 + (uint64_t)v58 * 1296;
                        v60 = *(uint128_t *)v59;
                        v61 = movemask8x16(v_eq8x16(v60, v_shuffle8x16(v56, v56, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v61 != 0) {
                            v62 = v59 + 16;
                            v63 = (uint16_t)v61;
                            do {
                                v64 = ctz32(v63);
                                if (*(uint32_u *)(v62 + v64 * 80) != v54) goto continue_1406de027;
                                v53 = v64 | (v58 << 4);
                                v30 = (struct s_140665a50_0 *)local_168;
                                goto L_b73;
                            continue_1406de027:
                                v65 = (v63 - 1) & v63;
                                v63 = v65;
                            } while (v63 != 0);
                        }
                        if (__builtin_expect(!!(movemask8x16(v_select8x16(v60, v_neg8x16(v60), v60) & v_ne8x16(v60, 0)) != 0), 0)) {
                            v53 = 0xffffffff;
                            break;
                        }
                        v57 = v58 + 1;
                    }
                    v30 = (struct s_140665a50_0 *)local_168;
                }
            L_b73:
                v66 = (uint32_t)v53 & 0xf;
                v67 = (uint32_t)v53 == -1;
                v68 = v67 ? 0 : (v67 ? 0 : v66 * 80 + ((uint64_t)v34 + (uint64_t)((uint32_t)v53 >> 4) * 1296) + 16) + 16;
                v69 = *(ptr_u *)(v68 + 32);
                if (v69 == NULL) goto continue_b84;
                v70 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)(v68 + 16));
                v71 = *(uint128_t *)v68;
                v72 = VCALL(v69, 2)(v69, v53, v66);
                v73 = *(ptr_u *)&local_15c[4];
                v74 = sub_1420b57e0((uint8_t)v29->f0x2c_32, v73);
                local_a8 = v71;
                local_98 = v70;
                v3 = *(ptr_u *)&local_15c[28];
                sub_1441ab2a0((void *)v29 + 40, &local_98, &local_a8, *(uint64_u *)&local_15c[36], v73, v31, (uint8_t)v74, v72, v30);
                goto continue_b84;
            }
        }
        v75 = (void *)v29->f0x20_64;
        if (v75 == NULL) goto continue_b84;
        v76 = local_170;
        *(uint128_t *)local_118 = *(uint128_t *)v29;
        local_128 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)((void *)v29 + 16));
        if (__builtin_expect(!!(v76 == 0), 1)) {
            v77 = (struct s_140456630_16 *)VCALL(v75, 2)(v75);
        } else {
            v78 = *(uint32_u *)(local_170 + 4);
            if (v78 == 0) {
                v77 = (struct s_140456630_16 *)VCALL(v75, 2)(v75);
            } else {
                v79 = v29->f0x28_32;
                v80 = *(ptr_u *)(local_170 + 8);
                v81 = (uint64_t)v78 << 6;
                while (v80->f0x34_32 != v79) {
                    if (v81 == 64) {
                        v77 = (struct s_140456630_16 *)VCALL(v75, 2)(v75);
                        goto L_b47;
                    }
                    v80 = (void *)v80 + 64;
                    v81 = v81 - 64;
                }
                v82 = *(ptr_u *)&local_15c[20];
                if (v82 == NULL) {
                    v83 = 0;
                } else {
                    v83 = v82->f0x1d_8 == 12;
                }
                sub_140456700(v80, v29, local_118, &local_128, v83);
                if ((v29->f0x2c_8 & 1) == 0) {
                    v77 = (struct s_140456630_16 *)sub_140456630(v80, v29->f0x20_64);
                } else {
                    if ((v80->f0x30_8 & 1) != 0) {
                        sub_140665a50(v30, (void *)v29 + 40);
                        goto continue_b84;
                    }
                    v77 = (struct s_140456630_16 *)sub_140456630(v80, v29->f0x20_64);
                }
            }
        }
    L_b47:
        v84 = *(uint64_u *)&local_15c[44];
        v85 = v29->f0x28_32;
        *(uint32_u *)local_15c = v85;
        if (__builtin_expect(!!(v84 != 0), 1)) {
            v86 = *(ptr_u *)&local_15c[44];
            v87 = v86->f0x0_32;
            v88 = (void *)v86->f0x8_64;
            if (v87 == 0) {
                v89 = v87 << 4;
            } else {
                v90 = v87 - 1;
                v91 = (uint8_t)v85 & 0x7f;
                v92 = v85 >> 7;
                for (;;) {
                    v93 = v92 & v90;
                    v94 = v88 + (uint64_t)v93 * 144;
                    v95 = *(uint128_t *)v94;
                    v96 = movemask8x16(v_eq8x16(v95, v_shuffle8x16(v91, v91, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                    if (v96 != 0) {
                        v97 = (uint16_t)v96;
                        do {
                            v98 = ctz32(v97);
                            if (*(uint32_u *)(v94 + ((uint64_t)v98 << 3) + 16) != v85) goto continue_1406ddf9b;
                            v31 = local_174;
                            v99 = v98 | (v93 << 4);
                            if (v99 == -1) {
                                v89 = v87 << 4;
                                goto L_b81;
                            }
                            v100 = v87 << 4;
                            if (v99 == v100) {
                                v89 = v99;
                                goto L_b81;
                            }
                            v89 = v99;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(v88 + (uint64_t)(v89 >> 4) * 144 + (v89 & 0xf)))) goto L_b81;
                                v101 = v89 + 1;
                                if (v100 == v101) {
                                    v89 = v100;
                                    goto L_b81;
                                }
                                v89 = v101;
                            }
                        continue_1406ddf9b:
                            v102 = (v97 - 1) & v97;
                            v97 = v102;
                        } while (v97 != 0);
                    }
                    if (movemask8x16(v_select8x16(v95, v_neg8x16(v95), v95) & v_ne8x16(v95, 0)) != 0) {
                        v31 = local_174;
                        break;
                    }
                    v92 = v93 + 1;
                }
                v89 = v87 << 4;
            }
        L_b81:
            v103 = (uint64_t)(v89 >> 4) * 144 + ((uint64_t)(v89 & 0xf) << 3);
            if (v103 != (uint64_t)(v87 << 4) * 9) {
                *(uint32_u *)local_15c = *(uint32_u *)(v88 + (v103 + 16) + 4);
            }
        }
        v104 = *(ptr_u *)&local_15c[4];
        v105 = sub_1420b57e0((uint8_t)v29->f0x2c_32, v104);
        local_c8 = *(uint128_t *)local_118;
        v106 = local_128;
        local_b8 = v106;
        sub_1441ab2a0(local_15c, &local_b8, &local_c8, *(uint64_u *)&local_15c[36], v104, v31, (uint8_t)v105, v77, v30);
        v3 = *(ptr_u *)&local_15c[28];
    continue_b84:
        v29 = (void *)v29 + 64;
    } while ((uint64_t)v29 != v32);
    v107 = *(ptr_u *)&local_15c[12];
    if (v107 == NULL) {
        sub_144d9dab0(&g_149ab0750); return;
    }
    v108 = v107->f0x4_32;
    if (v108 == 0) {
        sub_144d9dab0(&g_149ab0750); return;
    }
    v27 = v108;
    v28 = (struct s_1406ddb80_43 *)v107->f0x8_64;
L_b99:
    v109 = local_174;
    v110 = local_168;
    v111 = *(ptr_u *)&local_15c[4];
    v112 = (v27 << 6) + (uint64_t)v28;
    for (;;) {
        v113 = v_fmul32x4(u128(0x3c8efa353c8efa35, 0x3c8efa353c8efa35), *(uint128_u *)((void *)v28 + 16));
        v114 = (void *)v28->f0x20_64;
        v115 = *(uint128_t *)v28;
        v116 = VCALL(v114, 2)(v114);
        *(v256_u *)local_118 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_118[12] = 0x3f800000;
        *(uint64_u *)&local_118[32] = 0x3f8000003f800000;
        *(uint64_u *)&local_118[40] = 0x3f8000003f800000;
        v117 = sub_1420b57e0((uint8_t)v28->f0x2c_32, v111);
        local_e8 = v115;
        local_d8 = v113;
        sub_1441ab2a0((void *)v28 + 40, &local_d8, &local_e8, local_118, v111, v109, (uint8_t)v117, v116, v110);
        v28 = (void *)v28 + 64;
        if ((uint64_t)v28 == v112) {
            sub_144d9dab0(&g_149ab0750); return;
        }
    }
}
