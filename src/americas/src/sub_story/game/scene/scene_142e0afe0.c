#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e0afe0.h"
#include "americas/src/sub_story/game/network/network_140004850.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140047d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/control/control_145283220.h"
#include "americas/src/sub_story/game/camera/camera_1452bd410.h"
#include "americas/src/sub_story/game/camera/camera_1452bd4f0.h"

struct s_142e0c610_0 *sub_142e0afe0(void)
{
    struct s_142e0c610_0 *v1;

    v1 = (struct s_142e0c610_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(88, 8);
    if (v1 != NULL) {
        sub_142e0c610(v1);
    }
    return v1;
}

void sub_142e0b010(uint64_t a1, struct s_142e0c610_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142e0c610(a2); return;
}

void sub_142e0b020(uint64_t a1, struct s_142e0c410_0 *a2)
{
    sub_142e0c410(a2); return;
}

void sub_142e0b030(struct s_142e0b060_0 *a1)
{
    sub_142e0b060(a1);
    sub_142e0b1c0(a1);
    sub_142e0b2f0(a1);
    sub_142e0b350(a1); return;
}

void sub_142e0b060(struct s_142e0b060_0 *a1)
{
    uint64_t v1, v2, v3, v5, v7, v11, v12;
    void *v4, *v8, *v13;
    uint32_t v6, v9, v10;

    if (a1->f0x34_32 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        v3 = a1->f0x38_64 + v1;
        v4 = (void *)sub_142e0c3b0(*(uint32_u *)(v3 + 68), *(uint64_u *)(v3 + 72), 0x848a5179);
        if (v4 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0x848a5179)   != 0) {
                v5 = a1->f0x38_64;
                v6 = a1->f0x14_32;
                if (v6 != a1->f0x10_32) {
                    v7 = v6;
                    v8 = (void *)a1->f0x18_64;
                } else {
                    v9 = (v6 < 2 ? 1 : v6 >> 1) + v6;
                    v8 = (void *)sub_144d9c140(8, (uint64_t)v9 << 3);
                    v10 = a1->f0x14_32;
                    if (v10 != 0) {
                        memcpy(v8, a1->f0x18_64, (uint64_t)v10 << 3);
                    }
                    v11 = a1->f0x18_64;
                    if (v11 != 0) {
                        sub_144d9c130(v11);
                    }
                    a1->f0x18_64 = (uint64_t)v8;
                    a1->f0x10_32 = v9;
                    v7 = a1->f0x14_32;
                }
                a1->f0x14_32 = v7 + 1;
                *(uint64_u *)(v8 + ((uint64_t)(uint32_t)v7 << 3)) = v5 + v1;
                a1->f0x0_64 = (uint64_t)v4;
            }
        }
        if (a1->f0x8_64 != 0) goto continue_b17;
        v12 = a1->f0x38_64 + v1;
        v13 = (void *)sub_142e0c3b0(*(uint32_u *)(v12 + 68), *(uint64_u *)(v12 + 72), 0x32f5c444);
        if (v13 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 1))(v13, 0x32f5c444)   != 0) {
                a1->f0x8_64 = (uint64_t)v13;
                a1->f0x28_64 = a1->f0x38_64 + v1;
                goto continue_b17;
            }
        }
        a1->f0x8_64 = 0;
    continue_b17:
        v2 = v2 + 1;
        v1 = v1 + 96;
    } while (v2 < a1->f0x34_32);
    return;
}

void sub_142e0b1c0(struct s_142e0b1c0_0 *a1)
{
    uint64_t v1, v2, v5, v7, v11, v12, v15, v17, v21, v22;
    void *v3, *v10, *v13, *v20;
    uint32_t v4, v6, v9, v14, v16, v19;
    struct s_142e0b1c0_32 *v8;
    struct s_142e0b1c0_33 *v18;

    if (a1->f0x44_32 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = a1->f0x48_64 + (v1 << 5);
        v3 = (void *)(v2 + 4);
        v4 = *(uint32_u *)v3;
        if (v4 != 0) {
            v5 = 0;
            v6 = v4;
            do {
                v7 = *(uint64_u *)(v2 + 8) + (v5 << 4);
                v8 = (struct s_142e0b1c0_32 *)sub_142e0c270(a1->f0x34_32, a1->f0x38_64, *(uint32_u *)v7);
                if (v8 == NULL) goto continue_b10;
                *(ptr_u *)(v7 + 8) = v8;
                v9 = v8->f0x4_32;
                if (v9 == 0) {
                    sub_142e0c290(v8, v2, *(uint32_u *)(v7 + 4));
                    v6 = *(uint32_u *)v3;
                } else {
                    v10 = (void *)v8->f0x8_64;
                    v11 = (uint64_t)v9 << 3;
                    v12 = 0;
                    while (*(uint64_u *)(v10 + v12) != v2) {
                        v12 = v12 + 8;
                        if (v11 == v12) {
                            sub_142e0c290(v8, v2, *(uint32_u *)(v7 + 4));
                            v6 = *(uint32_u *)v3;
                            break;
                        }
                    }
                }
            continue_b10:
                v5 = v5 + 1;
            } while (v5 < v6);
        }
        v13 = (void *)(v2 + 20);
        v14 = *(uint32_u *)v13;
        if (v14 == 0) goto continue_b20;
        v15 = 0;
        v16 = v14;
        do {
            v17 = *(uint64_u *)(v2 + 24) + (v15 << 4);
            v18 = (struct s_142e0b1c0_33 *)sub_142e0c270(a1->f0x34_32, a1->f0x38_64, *(uint32_u *)v17);
            if (v18 == NULL) goto continue_b19;
            *(ptr_u *)(v17 + 8) = v18;
            v19 = v18->f0x4_32;
            if (v19 == 0) {
                sub_142e0c290(v18, v2, *(uint32_u *)(v17 + 4));
                v16 = *(uint32_u *)v13;
            } else {
                v20 = (void *)v18->f0x8_64;
                v21 = (uint64_t)v19 << 3;
                v22 = 0;
                while (*(uint64_u *)(v20 + v22) != v2) {
                    v22 = v22 + 8;
                    if (v21 == v22) {
                        sub_142e0c290(v18, v2, *(uint32_u *)(v17 + 4));
                        v16 = *(uint32_u *)v13;
                        break;
                    }
                }
            }
        continue_b19:
            v15 = v15 + 1;
        } while (v15 < v16);
    continue_b20:
        v1 = v1 + 1;
    } while (v1 < a1->f0x44_32);
    return;
}

void sub_142e0b2f0(struct s_142e0b2f0_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    void *v5;

    v1 = a1->f0x34_32;
    if (v1 != 0) {
        v2 = 0;
        v3 = v1;
        v4 = 0;
        do {
            v5 = (void *)(a1->f0x38_64 + v2);
            *(uint8_t *)(v5 + 40) = (uint8_t)sub_142e0b3e0(v3, a1->f0x50_8, v5);
            sub_142e0b440(v5);
            v3 = a1->f0x34_32;
            v4 = v4 + 1;
            v2 = v2 + 96;
        } while (v4 < v3);
    }
    return;
}

void sub_142e0b350(struct s_142e0b350_0 *a1)
{
    uint64_t v1, v2;

    if (a1->f0x34_32 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_142e0b390(a1->f0x38_64 + v1);
            v2 = v2 + 1;
            v1 = v1 + 96;
        } while (v2 < a1->f0x34_32);
    }
    return;
}

void sub_142e0b390(struct s_142e0b390_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x48_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5 != NULL) {
            VCALL(v5, 5)(v5, a1);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

int8_t sub_142e0b3e0(uint32_t a1, uint8_t a2, struct s_142e0b3e0_2 *a3)
{
    uint8_t v1;
    void *v2;
    float v3, v5;
    uint128_t v4, v6;

    if (__builtin_expect(!!((a2 & 1) == 0), 0)) {
        return 0;
    }
    v1 = 1;
    if (a1 != 1 && a3->f0x2c_32 != 0x27eb33d7) {
        v2 = (void *)a3->f0x38_64;
        v3 = *(float_u *)&g_14a01e50c;
        v4 = v_fsub32x4(*(uint128_t *)(v2 + (uint64_t)(a3->f0x34_32 - 1) * 96 + 64), *(uint128_u *)(v2 + 64));
        v5 = v3 + v3;
        v6 = v_fmul32x4(v4, v4);
        v1 = v5 * v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
    }
    return v1;
}

void sub_142e0b440(struct s_142e0b440_0 *a1)
{
    uint32_t v1, v6, v15, v16, v18;
    uint64_t v2, v3, v5, v7, v8, v10, v19, v20, v24;
    struct s_142e0b440_32 *v4;
    struct s_142e0b440_33 *v9;
    void *v11, *v12, *v13, *v14, *v17;
    struct s_142e0b440_34 *v21, *v22;
    struct s_142e0b440_35 *v23;

    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = *(ptr_u *)(a1->f0x48_64 + (v2 << 3));
        if (v4 == NULL) goto continue_b4;
        v5 = VCALL(v4, 1)(v4, 0x32f5c444);
        v6 = a1->f0x44_32;
        if ((uint8_t)v5 == 0) {
            v3 = v6;
            goto continue_b4;
        }
        if (v6 == 0) {
            return;
        }
        v7 = 0;
        do {
            v8 = v7 << 3;
            v9 = *(ptr_u *)(a1->f0x48_64 + v8);
            if (v9 == NULL) goto continue_b12;
            v10 = VCALL(v9, 1)(v9, 0xa8c04bec);
            if (v2 == v7 || (uint8_t)v10 == 0) goto continue_b12;
            if (v9->f0x30_32 != v4->f0x30_32) goto continue_b12;
            v4->f0x50_f32 = f32_max_x86(v9->f0x50_f32, v4->f0x50_f32);
            v4->f0x54_f32 = f32_max_x86(v9->f0x54_f32, v4->f0x54_f32);
            v4->f0x58_32 = v9->f0x58_32;
            v11 = (void *)a1->f0x48_64;
            v12 = *(ptr_u *)(v11 + v8);
            if (v12 != NULL) {
                VCALL(v12, 0)(v12, 1);
                v11 = (void *)a1->f0x48_64;
            }
            v13 = v11 + v8;
            v14 = v13 + 8;
            memmove(v13, v14, v11 + ((uint64_t)a1->f0x44_32 << 3) - (uint64_t)v14);
            v15 = a1->f0x44_32 - 1;
            a1->f0x44_32 = v15;
            v3 = v15;
            goto L_b17;
        continue_b12:
            v3 = a1->f0x44_32;
            v7 = v7 + 1;
        } while (v7 < v3);
    L_b17:
        if ((uint32_t)v3 == 0) {
            return;
        }
        sub_142e0b590(a1);
        v16 = a1->f0x54_32;
        if (v16 == 0) {
            return;
        }
        v17 = (void *)a1->f0x58_64;
        v18 = v16 - 1;
        if (v16 == 1) {
            v19 = 0;
        } else {
            v20 = 0;
            v21 = *(ptr_u *)v17;
            do {
                v22 = *(ptr_u *)(v17 + (v20 << 3) + 8);
                v20 = v20 + 1;
                v21->f0x60_64 = (uint64_t)v22;
                v21 = v22;
            } while (v18 != v20);
            v19 = v18;
        }
        v23 = *(ptr_u *)(v17 + (v19 << 3));
        if (a1->f0x28_8 == 0) {
            v24 = 0;
        } else {
            v24 = *(uint64_u *)v17;
        }
        v23->f0x60_64 = v24;
        return;
    continue_b4:
        v2 = v2 + 1;
        if (v2 >= (uint32_t)v3) goto L_b17;
    }
}

void sub_142e0b590(struct s_142e0b590_0 *a1)
{
    uint64_t v1, v4, v8, v11;
    void *v2, *v5, *v10, *v12;
    uint32_t v3, v6, v7;
    uint8_t v9;

    a1->f0x54_32 = 0;
    if (a1->f0x44_32 != 0) {
        v1 = 0;
        do {
            v2 = *(ptr_u *)(a1->f0x48_64 + (v1 << 3));
            if (v2 == NULL) goto continue_b12;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xa8c04bec)   == 0) goto continue_b12;
            v3 = a1->f0x54_32;
            if (v3 != a1->f0x50_32) {
                v4 = v3;
                v5 = (void *)a1->f0x58_64;
            } else {
                v6 = (v3 < 2 ? 1 : v3 >> 1) + v3;
                v5 = (void *)sub_144d9c140(8, (uint64_t)v6 << 3);
                v7 = a1->f0x54_32;
                if (v7 != 0) {
                    memcpy(v5, a1->f0x58_64, (uint64_t)v7 << 3);
                }
                v8 = a1->f0x58_64;
                if (v8 != 0) {
                    sub_144d9c130(v8);
                }
                a1->f0x50_32 = v6;
                a1->f0x58_64 = (uint64_t)v5;
                v4 = a1->f0x54_32;
            }
            a1->f0x54_32 = v4 + 1;
            *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v4 << 3)) = v2;
        continue_b12:
            v1 = v1 + 1;
        } while (v1 < a1->f0x44_32);
    }
    v9 = (uint8_t)sub_142e0b6a0(a1);
    a1->f0x29_8 = v9;
    v10 = (void *)a1->f0x58_64;
    v11 = a1->f0x54_32;
    v12 = v10 + (v11 << 3);
    if (v9 == 0) {
        sub_142e0bcf0(v10, v12, v11); return;
    }
    sub_142e0b770(v10, v12, v11); return;
}

int32_t sub_142e0b6a0(struct s_142e0b6a0_0 *a1)
{
    uint64_t rbp;
    uint32_t v1, v2, v6;
    uint64_t v3, v4, v7;
    struct s_142e0b6a0_32 *v5;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[8];

    sub_145283220(local_58);
    sub_145283220(local_68);
    v1 = a1->f0x54_32;
    if (v1 == 0) {
        v2 = (rbp & 0xffffffffffffff00) | 1;
    } else {
        v3 = 0;
        v4 = v1;
        for (;;) {
            v5 = *(ptr_u *)(a1->f0x58_64 + (v3 << 3));
            if (v5 != NULL) {
                v6 = v5->f0x5c_32;
                if ((int32_t)v6 < 0 || v6 >= (uint32_t)v4) {
                    v2 = 0;
                    break;
                }
                local_6c = v6 + 1;
                if ((uint8_t)sub_1452bd4f0(local_58, &local_6c, local_48) != 0) {
                    local_6c = v5->f0x30_32 + 1;
                    if ((uint8_t)sub_1452bd4f0(local_68, &local_6c, local_48) != 0) goto continue_142e0b734;
                }
            }
            v2 = 0;
            break;
        continue_142e0b734:
            v4 = a1->f0x54_32;
            v3 = v3 + 1;
            if (v3 >= v4) {
                v7 = 0;
                v2 = (v7 & 0xffffffffffffff00) | 1;
                break;
            }
        }
    }
    sub_1452bd410(local_68);
    sub_1452bd410(local_58);
    return v2;
}

void sub_142e0b770(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v42, v45, v46, v51, v61, v85, v91, v92, v94, v95, v96;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v47, *v56, *v59, *v63, *v69, *v78, *v79, *v80, *v81,
        *v86, *v90, *v93, *v97, *v98, *v102, *v103;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_142e0b770_43 *v7;
    int32_t v11, v22, v31, v32, v34, v43, v44, v49, v54, v55, v58, v65, v66, v68, v73, v74, v76, v83,
        v84, v88, v89, v100;
    struct s_142e0b770_46 *v13;
    struct s_142e0b770_32 *v14, *v29, *v30, *v33, *v36, *v38, *v41, *v48, *v50, *v64, *v67, *v82, *v87,
        *v99, *v101;
    struct s_142e0b770_49 *v25;
    struct s_142e0b770_33 *v52;
    struct s_142e0b770_34 *v53, *v57;
    struct s_142e0b770_35 *v60;
    struct s_142e0b770_36 *v62;
    struct s_142e0b770_37 *v70;
    struct s_142e0b770_38 *v71;
    struct s_142e0b770_39 *v72;
    struct s_142e0b770_40 *v75;
    struct s_142e0b770_41 *v77;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 257), 1)) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 4);
                            if (*(int32_u *)(*(uint64_u *)(v10 + 16) + 92) < *(int32_u *)(*(uint64_u *)(v10 + 8) + 92)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = v7->f0x5c_32;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = *(ptr_u *)(a1 + (v12 << 3));
                            if ((int32_t)v13->f0x5c_32 >= v11) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v14 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = a1 + (v20 << 4);
                            if (*(int32_u *)(*(uint64_u *)(v21 + 16) + 92) < *(int32_u *)(*(uint64_u *)(v21 + 8) + 92)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v20 << 3)) = *(uint64_u *)(a1 + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(a1 + (v18 << 3)) = *(uint64_u *)(a1 + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b110;
                    v22 = v14->f0x5c_32;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = *(ptr_u *)(a1 + (v24 << 3));
                        if ((int32_t)v25->f0x5c_32 >= v22) break;
                        *(ptr_u *)(a1 + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b110:
                    *(ptr_u *)(a1 + (v19 << 3)) = v14;
                    if (v15 <= 8) {
                        return;
                    }
                }
            }
            v26 = a2 - 8;
            v27 = a1 + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = *(ptr_u *)v27;
                v30 = *(ptr_u *)a1;
                v31 = v29->f0x5c_32;
                if (v31 >= (int32_t)v30->f0x5c_32) {
                    v32 = v31;
                } else {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = *(ptr_u *)v27;
                    v32 = v29->f0x5c_32;
                }
                v33 = *(ptr_u *)v26;
                v34 = v33->f0x5c_32;
                if (v34 >= v32) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v33;
                    v36 = *(ptr_u *)a1;
                    if (v34 >= (int32_t)v36->f0x5c_32) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v36;
                        *(ptr_u *)a1 = v33;
                        v35 = v27;
                    }
                }
            } else {
                v37 = v28 + 1;
                v38 = *(ptr_u *)a1;
                v39 = v37 & 0xfffffffffffffff8;
                v40 = a1 + v39;
                v41 = *(ptr_u *)v40;
                v42 = v37 >> 3;
                v43 = v41->f0x5c_32;
                if (v43 >= (int32_t)v38->f0x5c_32) {
                    v44 = v43;
                } else {
                    *(ptr_u *)a1 = v41;
                    *(ptr_u *)v40 = v38;
                    v41 = *(ptr_u *)v40;
                    v44 = v41->f0x5c_32;
                }
                v45 = v42 << 1;
                v46 = v42 << 4;
                v47 = a1 + v46;
                v48 = *(ptr_u *)v47;
                v49 = v48->f0x5c_32;
                if (v49 < v44) {
                    *(ptr_u *)v47 = v41;
                    *(ptr_u *)v40 = v48;
                    v50 = *(ptr_u *)a1;
                    if (v49 < (int32_t)v50->f0x5c_32) {
                        *(ptr_u *)v40 = v50;
                        *(ptr_u *)a1 = v48;
                    }
                }
                v51 = -v42;
                v52 = *(ptr_u *)(v27 - v39);
                v53 = *(ptr_u *)v27;
                v54 = v53->f0x5c_32;
                if (v54 >= (int32_t)v52->f0x5c_32) {
                    v55 = v54;
                } else {
                    *(ptr_u *)v27 = v52;
                    *(ptr_u *)(v27 + (v51 << 3)) = v53;
                    v53 = *(ptr_u *)v27;
                    v55 = v53->f0x5c_32;
                }
                v56 = v27 + v39;
                v57 = *(ptr_u *)v56;
                v58 = v57->f0x5c_32;
                if (v58 < v55) {
                    *(ptr_u *)v56 = v53;
                    *(ptr_u *)v27 = v57;
                    v59 = v27 + (v51 << 3);
                    v60 = *(ptr_u *)v59;
                    if (v58 < (int32_t)v60->f0x5c_32) {
                        *(ptr_u *)v27 = v60;
                        *(ptr_u *)v59 = v57;
                    }
                }
                v61 = -v45;
                v62 = *(ptr_u *)(v26 - v46);
                v63 = v26 + (v51 << 3);
                v64 = *(ptr_u *)v63;
                v65 = v64->f0x5c_32;
                if (v65 >= (int32_t)v62->f0x5c_32) {
                    v66 = v65;
                } else {
                    *(ptr_u *)v63 = v62;
                    *(ptr_u *)(v26 + (v61 << 3)) = v64;
                    v64 = *(ptr_u *)v63;
                    v66 = v64->f0x5c_32;
                }
                v67 = *(ptr_u *)v26;
                v68 = v67->f0x5c_32;
                if (v68 < v66) {
                    *(ptr_u *)v26 = v64;
                    *(ptr_u *)v63 = v67;
                    v69 = v26 + (v61 << 3);
                    v70 = *(ptr_u *)v69;
                    if (v68 < (int32_t)v70->f0x5c_32) {
                        *(ptr_u *)v63 = v70;
                        *(ptr_u *)v69 = v67;
                    }
                }
                v71 = *(ptr_u *)v27;
                v72 = *(ptr_u *)v40;
                v73 = v71->f0x5c_32;
                if (v73 >= (int32_t)v72->f0x5c_32) {
                    v74 = v73;
                } else {
                    *(ptr_u *)v27 = v72;
                    *(ptr_u *)v40 = v71;
                    v71 = *(ptr_u *)v27;
                    v74 = v71->f0x5c_32;
                }
                v75 = *(ptr_u *)v63;
                v76 = v75->f0x5c_32;
                if (v76 >= v74) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v63 = v71;
                    *(ptr_u *)v27 = v75;
                    v77 = *(ptr_u *)v40;
                    if (v76 >= (int32_t)v77->f0x5c_32) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v77;
                        *(ptr_u *)v40 = v75;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v78 = v35 - 8;
                if (*(uint32_u *)(*(uint64_u *)v35 + 92) != *(uint32_u *)(*(uint64_u *)v78 + 92)) break;
                v35 = v78;
            }
            v79 = v27 + 8;
            while ((uint64_t)v79 < (uint64_t)a2) {
                if (*(uint32_u *)(*(uint64_u *)v35 + 92) != *(uint32_u *)(*(uint64_u *)v79 + 92)) break;
                v79 = v79 + 8;
            }
            v80 = v79;
            v81 = v35;
            for (;;) {
                if ((uint64_t)v79 < (uint64_t)a2) {
                    v82 = *(ptr_u *)v79;
                    v83 = *(uint32_u *)(*(uint64_u *)v35 + 92);
                    v84 = v82->f0x5c_32;
                    if (v83 >= v84) {
                        if (v83 > v84) goto L_b42;
                        if (v79 != v80) {
                            v85 = *(uint64_u *)v80;
                            *(ptr_u *)v80 = v82;
                            *(uint64_u *)v79 = v85;
                        }
                        v80 = v80 + 8;
                    }
                    v79 = v79 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v81 <= (uint64_t)a1) {
                    v86 = v81;
                } else {
                    do {
                        v86 = v81 - 8;
                        v87 = *(ptr_u *)v86;
                        v88 = *(uint32_u *)(*(uint64_u *)v35 + 92);
                        v89 = v87->f0x5c_32;
                        if (v89 >= v88) {
                            if (v89 > v88) {
                                v86 = v81;
                                goto L_b52;
                            }
                            v90 = v35 - 8;
                            if (v81 == v35) {
                                v35 = v90;
                            } else {
                                v91 = *(uint64_u *)v90;
                                *(ptr_u *)v90 = v87;
                                *(uint64_u *)v86 = v91;
                                v35 = v90;
                            }
                        }
                        v81 = v86;
                    } while ((uint64_t)v81 > (uint64_t)a1);
                }
            L_b52:
                if (v79 == a2 && v86 == a1) break;
                if (v86 == a1) {
                    v92 = *(uint64_u *)v35;
                    if (v80 != v79) {
                        *(uint64_u *)v35 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v92;
                        v92 = *(uint64_u *)v35;
                    }
                    *(uint64_u *)v35 = *(uint64_u *)v79;
                    *(uint64_u *)v79 = v92;
                    v79 = v79 + 8;
                    v35 = v35 + 8;
                    v80 = v80 + 8;
                    v81 = v86;
                } else {
                    v81 = v86 - 8;
                    if (v79 == a2) {
                        v93 = v35 - 8;
                        v94 = *(uint64_u *)v93;
                        if (v86 != v35) {
                            v95 = *(uint64_u *)v81;
                            *(uint64_u *)v81 = v94;
                            *(uint64_u *)v93 = v95;
                            v94 = v95;
                        }
                        v80 = v80 - 8;
                        *(uint64_u *)v93 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v94;
                        v35 = v93;
                    } else {
                        v96 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = *(uint64_u *)v81;
                        *(uint64_u *)v81 = v96;
                        v79 = v79 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v35 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v80))) {
                sub_142e0b770(a1, v35, a3);
                v2 = a2;
                a1 = v80;
            } else {
                sub_142e0b770(v80, a2, a3);
                v2 = v35;
                a2 = v35;
                v80 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v80;
    }
    if (a1 == a2) {
        return;
    }
    v97 = a1 + 8;
    if (v97 == a2) {
        return;
    }
    v98 = a1;
    do {
        v99 = *(ptr_u *)(v98 + 8);
        v100 = v99->f0x5c_32;
        if (__builtin_expect(!!(v100 >= *(int32_u *)(*(uint64_u *)a1 + 92)), 0)) {
            v101 = *(ptr_u *)(v97 - 8);
            v102 = v97;
            while (v100 < (int32_t)v101->f0x5c_32) {
                *(ptr_u *)v102 = v101;
                v101 = *(ptr_u *)(v102 - 16);
                v102 = v102 - 8;
            }
        } else {
            sub_140301860(a1, v97, v98 + 16);
            v102 = a1;
        }
        v103 = v97 + 8;
        *(ptr_u *)v102 = v99;
        v98 = v97;
        v97 = v103;
    } while (v97 != a2);
    return;
}

void sub_142e0bcf0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v16, v23, v37, v39, v42, v45, v46, v51, v61, v85, v91, v92, v94, v95, v96;
    void *v2, *v10, *v21, *v26, *v27, *v35, *v40, *v47, *v56, *v59, *v63, *v69, *v78, *v79, *v80, *v81,
        *v86, *v90, *v93, *v97, *v98, *v102, *v103;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    struct s_142e0bcf0_43 *v7;
    int32_t v11, v22, v31, v32, v34, v43, v44, v49, v54, v55, v58, v65, v66, v68, v73, v74, v76, v83,
        v84, v88, v89, v100;
    struct s_142e0bcf0_46 *v13;
    struct s_142e0bcf0_32 *v14, *v29, *v30, *v33, *v36, *v38, *v41, *v48, *v50, *v64, *v67, *v82, *v87,
        *v99, *v101;
    struct s_142e0bcf0_49 *v25;
    struct s_142e0bcf0_33 *v52;
    struct s_142e0bcf0_34 *v53, *v57;
    struct s_142e0bcf0_35 *v60;
    struct s_142e0bcf0_36 *v62;
    struct s_142e0bcf0_37 *v70;
    struct s_142e0bcf0_38 *v71;
    struct s_142e0bcf0_39 *v72;
    struct s_142e0bcf0_40 *v75;
    struct s_142e0bcf0_41 *v77;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 257), 1)) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(ptr_u *)(a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = a1 + (v9 << 4);
                            if (*(int32_u *)(*(uint64_u *)(v10 + 16) + 48) < *(int32_u *)(*(uint64_u *)(v10 + 8) + 48)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v9 << 3)) = *(uint64_u *)(a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)(a1 + (v5 << 3)) = *(uint64_u *)(a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = v7->f0x30_32;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = *(ptr_u *)(a1 + (v12 << 3));
                            if ((int32_t)v13->f0x30_32 >= v11) break;
                            *(ptr_u *)(a1 + (v8 << 3)) = v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(ptr_u *)(a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = a2 - 8;
                    v14 = *(ptr_u *)a2;
                    *(uint64_u *)a2 = *(uint64_u *)a1;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = a1 + (v20 << 4);
                            if (*(int32_u *)(*(uint64_u *)(v21 + 16) + 48) < *(int32_u *)(*(uint64_u *)(v21 + 8) + 48)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)(a1 + (v20 << 3)) = *(uint64_u *)(a1 + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)(a1 + (v18 << 3)) = *(uint64_u *)(a1 + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b110;
                    v22 = v14->f0x30_32;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = *(ptr_u *)(a1 + (v24 << 3));
                        if ((int32_t)v25->f0x30_32 >= v22) break;
                        *(ptr_u *)(a1 + (v19 << 3)) = v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b110:
                    *(ptr_u *)(a1 + (v19 << 3)) = v14;
                    if (v15 <= 8) {
                        return;
                    }
                }
            }
            v26 = a2 - 8;
            v27 = a1 + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (v28 < 41) {
                v29 = *(ptr_u *)v27;
                v30 = *(ptr_u *)a1;
                v31 = v29->f0x30_32;
                if (v31 >= (int32_t)v30->f0x30_32) {
                    v32 = v31;
                } else {
                    *(ptr_u *)v27 = v30;
                    *(ptr_u *)a1 = v29;
                    v29 = *(ptr_u *)v27;
                    v32 = v29->f0x30_32;
                }
                v33 = *(ptr_u *)v26;
                v34 = v33->f0x30_32;
                if (v34 >= v32) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v26 = v29;
                    *(ptr_u *)v27 = v33;
                    v36 = *(ptr_u *)a1;
                    if (v34 >= (int32_t)v36->f0x30_32) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v36;
                        *(ptr_u *)a1 = v33;
                        v35 = v27;
                    }
                }
            } else {
                v37 = v28 + 1;
                v38 = *(ptr_u *)a1;
                v39 = v37 & 0xfffffffffffffff8;
                v40 = a1 + v39;
                v41 = *(ptr_u *)v40;
                v42 = v37 >> 3;
                v43 = v41->f0x30_32;
                if (v43 >= (int32_t)v38->f0x30_32) {
                    v44 = v43;
                } else {
                    *(ptr_u *)a1 = v41;
                    *(ptr_u *)v40 = v38;
                    v41 = *(ptr_u *)v40;
                    v44 = v41->f0x30_32;
                }
                v45 = v42 << 1;
                v46 = v42 << 4;
                v47 = a1 + v46;
                v48 = *(ptr_u *)v47;
                v49 = v48->f0x30_32;
                if (v49 < v44) {
                    *(ptr_u *)v47 = v41;
                    *(ptr_u *)v40 = v48;
                    v50 = *(ptr_u *)a1;
                    if (v49 < (int32_t)v50->f0x30_32) {
                        *(ptr_u *)v40 = v50;
                        *(ptr_u *)a1 = v48;
                    }
                }
                v51 = -v42;
                v52 = *(ptr_u *)(v27 - v39);
                v53 = *(ptr_u *)v27;
                v54 = v53->f0x30_32;
                if (v54 >= (int32_t)v52->f0x30_32) {
                    v55 = v54;
                } else {
                    *(ptr_u *)v27 = v52;
                    *(ptr_u *)(v27 + (v51 << 3)) = v53;
                    v53 = *(ptr_u *)v27;
                    v55 = v53->f0x30_32;
                }
                v56 = v27 + v39;
                v57 = *(ptr_u *)v56;
                v58 = v57->f0x30_32;
                if (v58 < v55) {
                    *(ptr_u *)v56 = v53;
                    *(ptr_u *)v27 = v57;
                    v59 = v27 + (v51 << 3);
                    v60 = *(ptr_u *)v59;
                    if (v58 < (int32_t)v60->f0x30_32) {
                        *(ptr_u *)v27 = v60;
                        *(ptr_u *)v59 = v57;
                    }
                }
                v61 = -v45;
                v62 = *(ptr_u *)(v26 - v46);
                v63 = v26 + (v51 << 3);
                v64 = *(ptr_u *)v63;
                v65 = v64->f0x30_32;
                if (v65 >= (int32_t)v62->f0x30_32) {
                    v66 = v65;
                } else {
                    *(ptr_u *)v63 = v62;
                    *(ptr_u *)(v26 + (v61 << 3)) = v64;
                    v64 = *(ptr_u *)v63;
                    v66 = v64->f0x30_32;
                }
                v67 = *(ptr_u *)v26;
                v68 = v67->f0x30_32;
                if (v68 < v66) {
                    *(ptr_u *)v26 = v64;
                    *(ptr_u *)v63 = v67;
                    v69 = v26 + (v61 << 3);
                    v70 = *(ptr_u *)v69;
                    if (v68 < (int32_t)v70->f0x30_32) {
                        *(ptr_u *)v63 = v70;
                        *(ptr_u *)v69 = v67;
                    }
                }
                v71 = *(ptr_u *)v27;
                v72 = *(ptr_u *)v40;
                v73 = v71->f0x30_32;
                if (v73 >= (int32_t)v72->f0x30_32) {
                    v74 = v73;
                } else {
                    *(ptr_u *)v27 = v72;
                    *(ptr_u *)v40 = v71;
                    v71 = *(ptr_u *)v27;
                    v74 = v71->f0x30_32;
                }
                v75 = *(ptr_u *)v63;
                v76 = v75->f0x30_32;
                if (v76 >= v74) {
                    v35 = v27;
                } else {
                    *(ptr_u *)v63 = v71;
                    *(ptr_u *)v27 = v75;
                    v77 = *(ptr_u *)v40;
                    if (v76 >= (int32_t)v77->f0x30_32) {
                        v35 = v27;
                    } else {
                        *(ptr_u *)v27 = v77;
                        *(ptr_u *)v40 = v75;
                        v35 = v27;
                    }
                }
            }
            while ((uint64_t)v35 > (uint64_t)a1) {
                v78 = v35 - 8;
                if (*(uint32_u *)(*(uint64_u *)v35 + 48) != *(uint32_u *)(*(uint64_u *)v78 + 48)) break;
                v35 = v78;
            }
            v79 = v27 + 8;
            while ((uint64_t)v79 < (uint64_t)a2) {
                if (*(uint32_u *)(*(uint64_u *)v35 + 48) != *(uint32_u *)(*(uint64_u *)v79 + 48)) break;
                v79 = v79 + 8;
            }
            v80 = v79;
            v81 = v35;
            for (;;) {
                if ((uint64_t)v79 < (uint64_t)a2) {
                    v82 = *(ptr_u *)v79;
                    v83 = *(uint32_u *)(*(uint64_u *)v35 + 48);
                    v84 = v82->f0x30_32;
                    if (v83 >= v84) {
                        if (v83 > v84) goto L_b42;
                        if (v79 != v80) {
                            v85 = *(uint64_u *)v80;
                            *(ptr_u *)v80 = v82;
                            *(uint64_u *)v79 = v85;
                        }
                        v80 = v80 + 8;
                    }
                    v79 = v79 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v81 <= (uint64_t)a1) {
                    v86 = v81;
                } else {
                    do {
                        v86 = v81 - 8;
                        v87 = *(ptr_u *)v86;
                        v88 = *(uint32_u *)(*(uint64_u *)v35 + 48);
                        v89 = v87->f0x30_32;
                        if (v89 >= v88) {
                            if (v89 > v88) {
                                v86 = v81;
                                goto L_b52;
                            }
                            v90 = v35 - 8;
                            if (v81 == v35) {
                                v35 = v90;
                            } else {
                                v91 = *(uint64_u *)v90;
                                *(ptr_u *)v90 = v87;
                                *(uint64_u *)v86 = v91;
                                v35 = v90;
                            }
                        }
                        v81 = v86;
                    } while ((uint64_t)v81 > (uint64_t)a1);
                }
            L_b52:
                if (v79 == a2 && v86 == a1) break;
                if (v86 == a1) {
                    v92 = *(uint64_u *)v35;
                    if (v80 != v79) {
                        *(uint64_u *)v35 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v92;
                        v92 = *(uint64_u *)v35;
                    }
                    *(uint64_u *)v35 = *(uint64_u *)v79;
                    *(uint64_u *)v79 = v92;
                    v79 = v79 + 8;
                    v35 = v35 + 8;
                    v80 = v80 + 8;
                    v81 = v86;
                } else {
                    v81 = v86 - 8;
                    if (v79 == a2) {
                        v93 = v35 - 8;
                        v94 = *(uint64_u *)v93;
                        if (v86 != v35) {
                            v95 = *(uint64_u *)v81;
                            *(uint64_u *)v81 = v94;
                            *(uint64_u *)v93 = v95;
                            v94 = v95;
                        }
                        v80 = v80 - 8;
                        *(uint64_u *)v93 = *(uint64_u *)v80;
                        *(uint64_u *)v80 = v94;
                        v35 = v93;
                    } else {
                        v96 = *(uint64_u *)v79;
                        *(uint64_u *)v79 = *(uint64_u *)v81;
                        *(uint64_u *)v81 = v96;
                        v79 = v79 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v35 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v80))) {
                sub_142e0bcf0(a1, v35, a3);
                v2 = a2;
                a1 = v80;
            } else {
                sub_142e0bcf0(v80, a2, a3);
                v2 = v35;
                a2 = v35;
                v80 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v80;
    }
    if (a1 == a2) {
        return;
    }
    v97 = a1 + 8;
    if (v97 == a2) {
        return;
    }
    v98 = a1;
    do {
        v99 = *(ptr_u *)(v98 + 8);
        v100 = v99->f0x30_32;
        if (__builtin_expect(!!(v100 >= *(int32_u *)(*(uint64_u *)a1 + 48)), 0)) {
            v101 = *(ptr_u *)(v97 - 8);
            v102 = v97;
            while (v100 < (int32_t)v101->f0x30_32) {
                *(ptr_u *)v102 = v101;
                v101 = *(ptr_u *)(v102 - 16);
                v102 = v102 - 8;
            }
        } else {
            sub_140301860(a1, v97, v98 + 16);
            v102 = a1;
        }
        v103 = v97 + 8;
        *(ptr_u *)v102 = v99;
        v98 = v97;
        v97 = v103;
    } while (v97 != a2);
    return;
}

void *sub_142e0c270(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 != 0) {
        v1 = a1;
        do {
            if (*(uint32_u *)(a2 + 44) == a3) {
                return a2;
            }
            a2 = a2 + 96;
            v1 = v1 - 1;
        } while (v1 != 0);
    }
    a2 = NULL;
    return a2;
}

void sub_142e0c290(struct s_142e0c290_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1, v4, v5, v7, v10, v11;
    uint64_t v2, v6, v8, v13;
    void *v3, *v9, *v12;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = (void *)a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(8, (uint64_t)v4 << 3);
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            memcpy(v3, a1->f0x8_64, (uint64_t)v5 << 3);
        }
        v6 = a1->f0x8_64;
        if (v6 != 0) {
            sub_144d9c130(v6);
        }
        a1->f0x8_64 = (uint64_t)v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    *(ptr_u *)(v3 + ((uint64_t)(uint32_t)v2 << 3)) = a2;
    v7 = a1->f0x14_32;
    if (v7 != a1->f0x10_32) {
        v8 = v7;
        v9 = (void *)a1->f0x18_64;
    } else {
        v10 = (v7 > 1 ? v7 >> 1 : 1) + v7;
        v9 = (void *)sub_144d9c140(4, (uint64_t)v10 << 2);
        v11 = a1->f0x14_32;
        if (__builtin_expect(!!(v11 != 0), 0)) {
            v12 = (void *)a1->f0x18_64;
            if (v11 != 1) {
                memcpy(v9, v12, (uint64_t)v11 << 2);
            } else {
                *(uint32_u *)v9 = *(uint32_u *)v12;
            }
        }
        v13 = a1->f0x18_64;
        if (__builtin_expect(!!(v13 != 0), 0)) {
            sub_144d9c130(v13);
        }
        a1->f0x18_64 = (uint64_t)v9;
        a1->f0x10_32 = v10;
        v8 = a1->f0x14_32;
    }
    a1->f0x14_32 = v8 + 1;
    *(uint32_u *)(v9 + ((uint64_t)(uint32_t)v8 << 2)) = a3;
    return;
}

void *sub_142e0c3b0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 == 0) {
        return NULL;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a2 + v2);
        if (v3 != NULL) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, a3)   != 0) {
                return v3;
            }
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return NULL;
}

void sub_142e0c410(struct s_142e0c410_0 *a1)
{
    void *v1, *v5, *v6, *v8;
    uint32_t v2, v11;
    uint64_t v3, v4, v7, v9, v12, v13;
    struct s_142e0c530_0 *v10;

    v1 = (void *)a1->f0x48_64;
    v2 = a1->f0x44_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 5;
        v4 = 0;
        do {
            v5 = v1 + v4;
            *(uint32_u *)(v5 + 20) = 0;
            v6 = v5 + 24;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(v5 + 16) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(v5 + 4) = 0;
            v8 = v5 + 8;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)v5 = 0;
            *(uint64_u *)v8 = 0;
            v4 = v4 + 32;
        } while (v3 != v4);
        v1 = (void *)a1->f0x48_64;
    }
    a1->f0x44_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    v10 = (struct s_142e0c530_0 *)a1->f0x38_64;
    v11 = a1->f0x34_32;
    if (v11 != 0) {
        v12 = ((uint64_t)v11 << 5) + ((uint64_t)v11 << 6);
        do {
            sub_142e0c530(v10);
            v10 = (void *)v10 + 96;
            v12 = v12 - 96;
        } while (v12 != 0);
        v10 = (struct s_142e0c530_0 *)a1->f0x38_64;
    }
    a1->f0x34_32 = 0;
    if (v10 != NULL) {
        sub_144d9c130(v10);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x14_32 = 0;
    v13 = a1->f0x18_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}

void sub_142e0c530(struct s_142e0c530_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4, v6, v7, v8, v9, v10;

    v1 = a1->f0x44_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x48_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            v5 = *(ptr_u *)(v2 + v4);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    a1->f0x54_32 = 0;
    v6 = a1->f0x58_64;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    a1->f0x50_32 = 0;
    a1->f0x58_64 = 0;
    a1->f0x44_32 = 0;
    v7 = a1->f0x48_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    a1->f0x40_32 = 0;
    a1->f0x48_64 = 0;
    a1->f0x34_32 = 0;
    v8 = a1->f0x38_64;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    a1->f0x30_32 = 0;
    a1->f0x38_64 = 0;
    a1->f0x14_32 = 0;
    v9 = a1->f0x18_64;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    a1->f0x4_32 = 0;
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

struct s_142e0c610_0 *sub_142e0c610(struct s_142e0c610_0 *a1)
{
    a1->f0x54_32 = 0;
    *(v256_u *)((void *)a1 + 32) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 50) = v256(0, 0, 0, 0);
    return a1;
}

struct class_14659e650 *sub_142e0c630(void)
{
    return *(ptr_u *)&g_146a36d30;
}

void *sub_142e0c640(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(96, 8);
    if (v1 != NULL) {
        sub_142e0c7e0(v1);
    }
    return v1;
}

void sub_142e0c670(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_142e0c7e0(a2); return;
}

void sub_142e0c680(uint64_t a1, struct s_142e0c530_0 *a2)
{
    sub_142e0c530(a2); return;
}

void sub_142e0c690(struct s_142e0c690_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;

    sub_142e0c6e0(a1);
    v1 = a1->f0x44_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x48_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = *(ptr_u *)(v2 + v4);
        if (v5 != NULL) {
            VCALL(v5, 3)(v5, a1);
        }
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

void sub_142e0c6e0(struct s_142e0c6e0_0 *a1)
{
    uint32_t v1;
    void *v2, *v3, *v4, *v15;
    uint64_t v5, v14;
    float v6, v11, v13;
    uint128_t v7, v8, v9, v10;
    int32_t v12;

    a1->f0x20_32 = 0;
    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x38_64;
    *(uint32_u *)(v2 + 4) = 0;
    v3 = v2;
    v4 = v2;
    v5 = v1;
    v6 = 0.0f;
    do {
        v7 = v_fsub32x4(*(uint128_t *)(v3 + 64), *(uint128_u *)(v4 + 64));
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = as_f32(rsqrtss((uint32_t)v10));
        v6 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v10)), 0, 32) & insert128(v10, as_u32(f32_fma(f32_fma(-0.5f, v11 * v11 * as_f32((uint32_t)v10), 0.5f), v11, v11) * as_f32((uint32_t)v10)), 0, 32))) + v6;
        a1->f0x20_f32 = v6;
        *(float_u *)(v4 + 4) = v6;
        v3 = v4;
        v4 = v4 + 96;
        v5 = v5 - 1;
    } while (v5 != 0);
    v12 = v1 - 1;
    if (v12 >= 0) {
        v13 = *(float_u *)(v2 + (uint64_t)(uint32_t)v12 * 96 + 4);
        v14 = ((uint64_t)(uint32_t)v12 << 5) + ((uint64_t)(uint32_t)v12 << 6);
        do {
            v15 = v2 + v14;
            *(float_u *)(v15 + 8) = v13 - *(float_u *)(v15 + 4);
            v14 = v14 - 96;
        } while (v14 != -96);
    }
    return;
}

void *sub_142e0c7e0(void *a1)
{
    *(v256_u *)(a1 + 10) = v256(0, 0, 0, 0);
    *(v256_u *)a1 = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 44) = v256(0, 0, 0, 0);
    *(v256_u *)(a1 + 64) = v256(0, 0, 0, 0);
    return a1;
}
