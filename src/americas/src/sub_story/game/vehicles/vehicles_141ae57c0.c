#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae57c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f27d0.h"
#include "americas/src/sub_story/game/scene/scene_1438d5210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_145832000.h"

void sub_141ae57c0(struct s_141ae57c0_0 *a1)
{
    uint64_t v1, v2, v3, v4, v7, v8, v11, v12, v16, v17, v18;
    uint32_t v5, v14, v15, v19;
    void *v6, *v9, *v10;
    struct s_141ae57c0_32 *v13;
    uint128_t local_48;

    if (__builtin_expect(!!(a1->f0x1c_32 != 0), 0)) {
        v1 = 24;
        v2 = 0;
        do {
            v3 = a1->f0x20_64 + v1;
            *(uint32_u *)(v3 - 4) = 0;
            v4 = *(uint64_u *)v3;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            *(uint64_u *)v3 = 0;
            *(uint32_u *)(v3 - 8) = 0;
            v2 = v2 + 1;
            v5 = a1->f0x1c_32;
            v1 = v1 + 48;
        } while (v2 < v5);
        v6 = (void *)a1->f0x20_64;
        if (v5 != 0) {
            v7 = ((uint64_t)v5 << 4) + ((uint64_t)v5 << 5);
            v8 = 0;
            for (;;) {
                v9 = v6 + v8;
                *(uint32_u *)(v9 + 20) = 0;
                v10 = v9 + 24;
                v11 = *(uint64_u *)v10;
                if (v11 != 0) {
                    sub_144d9c130(v11);
                }
                *(uint32_u *)(v9 + 16) = 0;
                *(uint64_u *)v10 = 0;
                v8 = v8 + 48;
                if (v7 == v8) break;
            }
            v6 = (void *)a1->f0x20_64;
        }
    } else {
        v6 = (void *)a1->f0x20_64;
    }
    a1->f0x1c_32 = 0;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_144d9c130(v6);
    }
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    v12 = sub_141ae6280(a1->f0x0_64);
    if ((uint32_t)v12 != 0) {
        sub_145832000((void *)a1 + 24, (uint32_t)v12);
    }
    if (__builtin_expect(!!(a1->f0x1c_32 != 0), 0)) {
        if ((int32_t)a1->f0x2c_32 > -1) {
            sub_1438d5210(a1); return;
        }
        return;
    }
    v13 = (struct s_141ae57c0_32 *)a1->f0x0_64;
    if (v13->f0x68_16 != 0) {
        v14 = 0;
        do {
            sub_141ae5f60(a1, v14);
            v13 = (struct s_141ae57c0_32 *)a1->f0x0_64;
            v15 = v14 + 1;
            v14 = v15;
        } while (v14 < v13->f0x68_16);
    }
    if (v13->f0x78_16 != 0) {
        v16 = 28;
        v17 = 0;
        do {
            v18 = v13->f0x70_64 + v16;
            local_48 = *(uint128_t *)(v18 - 28);
            sub_141ae61e0(a1, &local_48, 0xffffffff);
            v19 = a1->f0x1c_32 - 1;
            sub_141ae5990(a1, v19, *(uint32_u *)(v18 - 12), *(uint8_t *)(v18 - 8));
            sub_141ae5990(a1, v19, *(uint32_u *)(v18 - 4), *(uint8_t *)v18);
            v13 = (struct s_141ae57c0_32 *)a1->f0x0_64;
            v17 = v17 + 1;
            v16 = v16 + 32;
        } while (v17 < v13->f0x78_16);
    }
    if (__builtin_expect(!!((int32_t)a1->f0x2c_32 > -1), 0)) {
        sub_1438d5210(a1); return;
    }
    return;
}

void sub_141ae5990(struct s_141ae5990_0 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    void *v1, *v3, *v4, *v8, *v9, *v12, *v15, *v16, *v18, *v20, *v22, *v25, *v26, *v38, *v39, *v42, *v45,
        *v46, *v48, *v50, *v52, *v55, *v56;
    uint32_t v2, v6, v10, v13, v14, v19, v23, v24, v30, v40, v43, v44, v49, v53, v54;
    uint64_t v5, v7, v11, v17, v21, v27, v28, v37, v41, v47, v51, v57;
    float v29, v35;
    int32_t v31, v36;
    uint128_t v32, v33, v34;
    uint64_t local_a8;
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    if (__builtin_expect(!!((int32_t)a2 < 0 || a1->f0x1c_32 <= a2), 0)) {
        return;
    }
    v1 = (void *)a1->f0x20_64;
    *(uint128_t *)local_78 = 0;
    sub_141ae5e60(a1, a3, local_78);
    v2 = *(uint32_u *)&local_78[4];
    v3 = *(ptr_u *)&local_78[8];
    if (__builtin_expect(!!(v2 == 0), 1)) {
        if (v3 == NULL) {
            return;
        }
    } else {
        local_a0 = (uint64_t)v3;
        v4 = v1 + (uint64_t)a2 * 48;
        if (__builtin_expect(!!(a4 == 0), 1)) {
            v5 = 0;
            for (;;) {
                v6 = *(uint32_u *)(v3 + (v5 << 2));
                v7 = a1->f0x20_64 + (uint64_t)v6 * 48;
                v8 = (void *)(v7 + 16);
                v9 = (void *)(v7 + 20);
                v10 = *(uint32_u *)v9;
                if (v10 != *(uint32_u *)v8) {
                    v11 = v10;
                    v12 = *(ptr_u *)(v7 + 24);
                } else {
                    v13 = (v10 < 2 ? 1 : v10 >> 1) + v10;
                    v12 = (void *)sub_144d9c140(4, (uint64_t)v13 << 2);
                    v14 = *(uint32_u *)v9;
                    if (v14 != 0) {
                        v15 = *(ptr_u *)(v7 + 24);
                        if (v14 != 1) {
                            local_a8 = (uint64_t)v12;
                            memcpy(v12, v15, (uint64_t)v14 << 2);
                            v12 = (void *)local_a8;
                        } else {
                            *(uint32_u *)v12 = *(uint32_u *)v15;
                        }
                    }
                    v16 = (void *)(v7 + 24);
                    v17 = *(uint64_u *)v16;
                    if (v17 != 0) {
                        local_a8 = (uint64_t)v12;
                        sub_144d9c130(v17);
                        v12 = (void *)local_a8;
                    }
                    *(ptr_u *)v16 = v12;
                    *(uint32_u *)v8 = v13;
                    v11 = *(uint32_u *)v9;
                }
                *(uint32_u *)v9 = v11 + 1;
                *(uint32_u *)(v12 + ((uint64_t)(uint32_t)v11 << 2)) = a2;
                v18 = v4 + 20;
                v19 = *(uint32_u *)v18;
                v20 = v4 + 16;
                if (__builtin_expect(!!(v19 != *(uint32_u *)v20), 0)) {
                    v21 = v19;
                    v22 = *(ptr_u *)(v4 + 24);
                } else {
                    v23 = (v19 < 2 ? 1 : v19 >> 1) + v19;
                    v22 = (void *)sub_144d9c140(4, (uint64_t)v23 << 2);
                    v24 = *(uint32_u *)v18;
                    if (v24 != 0) {
                        v25 = *(ptr_u *)(v4 + 24);
                        if (v24 != 1) {
                            memcpy(v22, v25, (uint64_t)v24 << 2);
                        } else {
                            *(uint32_u *)v22 = *(uint32_u *)v25;
                        }
                    }
                    v26 = v4 + 24;
                    v27 = *(uint64_u *)v26;
                    if (v27 != 0) {
                        sub_144d9c130(v27);
                    }
                    *(ptr_u *)v26 = v22;
                    *(uint32_u *)v20 = v23;
                    v21 = *(uint32_u *)v18;
                }
                v5 = v5 + 1;
                *(uint32_u *)v18 = v21 + 1;
                *(uint32_u *)(v22 + ((uint64_t)(uint32_t)v21 << 2)) = v6;
                v3 = (void *)local_a0;
                if (__builtin_expect(!!(v2 == v5), 1)) {
                    sub_144d9c130(v3);
                    return;
                }
            }
        }
        v28 = 0;
        v29 = 3.4028235e38f;
        v30 = 0xffffffff;
        do {
            v31 = *(uint32_u *)(v3 + (v28 << 2));
            sub_141ae5dd0(a1, &local_88, (uint32_t)v31);
            sub_141ae5dd0(a1, &local_98, a2);
            v3 = (void *)local_a0;
            v32 = v_fsub32x4(local_98, local_88);
            v33 = v_shuffle32x4(v_fmul32x4(v32, v32), 0, 0, 1, 2, 7);
            v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
            v35 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v34, v34, 0, 2, 4, 6), v_shuffle32x4(v34, v34, 1, 3, 5, 7)));
            v36 = v29 > v35 ? (uint32_t)v31 : v30;
            v28 = v28 + 1;
            v29 = f32_min_x86(v35, v29);
            v30 = v36;
        } while (v2 != v28);
        if (v36 < 0) {
            sub_144d9c130(v3);
            return;
        }
        v37 = a1->f0x20_64 + (uint64_t)(uint32_t)v36 * 48;
        v38 = (void *)(v37 + 16);
        v39 = (void *)(v37 + 20);
        v40 = *(uint32_u *)v39;
        if (v40 != *(uint32_u *)v38) {
            v41 = v40;
            v42 = *(ptr_u *)(v37 + 24);
        } else {
            v43 = (v40 > 1 ? v40 >> 1 : 1) + v40;
            v42 = (void *)sub_144d9c140(4, (uint64_t)v43 << 2);
            v44 = *(uint32_u *)v39;
            if (__builtin_expect(!!(v44 != 0), 0)) {
                v45 = *(ptr_u *)(v37 + 24);
                if (v44 != 1) {
                    memcpy(v42, v45, (uint64_t)v44 << 2);
                } else {
                    *(uint32_u *)v42 = *(uint32_u *)v45;
                }
            }
            v46 = (void *)(v37 + 24);
            v47 = *(uint64_u *)v46;
            if (v47 != 0) {
                sub_144d9c130(v47);
            }
            *(ptr_u *)v46 = v42;
            *(uint32_u *)v38 = v43;
            v41 = *(uint32_u *)v39;
        }
        *(uint32_u *)v39 = v41 + 1;
        *(uint32_u *)(v42 + ((uint64_t)(uint32_t)v41 << 2)) = a2;
        v48 = v4 + 20;
        v49 = *(uint32_u *)v48;
        v50 = v4 + 16;
        if (v49 != *(uint32_u *)v50) {
            v51 = v49;
            v52 = *(ptr_u *)(v4 + 24);
        } else {
            v53 = (v49 > 1 ? v49 >> 1 : 1) + v49;
            v52 = (void *)sub_144d9c140(4, (uint64_t)v53 << 2);
            v54 = *(uint32_u *)v48;
            if (v54 != 0) {
                v55 = *(ptr_u *)(v4 + 24);
                if (v54 != 1) {
                    memcpy(v52, v55, (uint64_t)v54 << 2);
                } else {
                    *(uint32_u *)v52 = *(uint32_u *)v55;
                }
            }
            v56 = v4 + 24;
            v57 = *(uint64_u *)v56;
            if (v57 != 0) {
                sub_144d9c130(v57);
            }
            *(ptr_u *)v56 = v52;
            *(uint32_u *)v50 = v53;
            v51 = *(uint32_u *)v48;
        }
        *(uint32_u *)v48 = v51 + 1;
        *(uint32_u *)(v52 + ((uint64_t)(uint32_t)v51 << 2)) = v36;
        v3 = (void *)local_a0;
    }
    sub_144d9c130(v3);
    return;
}

void sub_141ae5dd0(struct s_141ae5dd0_0 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2;
    uint8_t local_68[64];

    if (__builtin_expect(!!((int32_t)a3 < 0 || a1->f0x1c_32 <= a3), 0)) {
        v1 = 0;
    } else {
        *(uint128_t *)a2 = *(uint128_t *)(a1->f0x20_64 + (uint64_t)a3 * 48);
        v1 = *(uint128_t *)a2;
    }
    sub_1410f27d0(a1->f0x0_64, a1->f0x10_64, local_68);
    v2 = (uint32_t)v1;
    *(uint128_t *)a2 = v_fmuladd32x4(v_shuffle32x4(v1, v1, 2, 2, 6, 6), *(uint128_u *)&local_68[32], v_fmuladd32x4(v_shuffle32x4(v1, v1, 1, 1, 5, 5), *(uint128_u *)&local_68[16], v_fmuladd32x4(v_shuffle32x4(v2, v2, 0, 0, 0, 0), *(uint128_t *)local_68, *(uint128_u *)&local_68[48])));
    return;
}

void sub_141ae5e60(struct s_141ae5e60_0 *a1, uint32_t a2, struct s_141ae5e60_2 *a3)
{
    uint32_t v1, v4, v5, v8, v9;
    uint64_t v2, v3, v6, v11;
    void *v7, *v10;

    if ((int32_t)a2 < 0) {
        return;
    }
    v1 = a1->f0x1c_32;
    if (v1 <= a2) {
        return;
    }
    v2 = 32;
    v3 = 0;
    v4 = v1;
    do {
        if (*(uint32_u *)(a1->f0x20_64 + v2) != a2) goto continue_b4;
        v5 = a3->f0x4_32;
        if (v5 != a3->f0x0_32) {
            v6 = v5;
            v7 = (void *)a3->f0x8_64;
        } else {
            v8 = (v5 < 2 ? 1 : v5 >> 1) + v5;
            v7 = (void *)sub_144d9c140(4, (uint64_t)v8 << 2);
            v9 = a3->f0x4_32;
            if (v9 != 0) {
                v10 = (void *)a3->f0x8_64;
                if (__builtin_expect(!!(v9 != 1), 0)) {
                    memcpy(v7, v10, (uint64_t)v9 << 2);
                } else {
                    *(uint32_u *)v7 = *(uint32_u *)v10;
                }
            }
            v11 = a3->f0x8_64;
            if (v11 != 0) {
                sub_144d9c130(v11);
            }
            a3->f0x8_64 = (uint64_t)v7;
            a3->f0x0_32 = v8;
            v6 = a3->f0x4_32;
        }
        a3->f0x4_32 = v6 + 1;
        *(uint32_u *)(v7 + ((uint64_t)(uint32_t)v6 << 2)) = v3;
        v4 = a1->f0x1c_32;
    continue_b4:
        v3 = v3 + 1;
        v2 = v2 + 48;
    } while (v3 < v4);
    return;
}

void sub_141ae5f60(struct s_141ae5f60_0 *a1, uint32_t a2)
{
    struct s_141ae5f60_32 *v1;
    struct s_141ae5f60_33 *v2;
    uint64_t v3, v4, v8, v13, v19, v21, v26;
    struct s_141ae5f60_34 *v5;
    uint32_t v6, v12, v15, v16, v20, v23, v24;
    void *v7, *v9, *v10, *v11, *v14, *v17, *v18, *v22, *v25;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    if ((int32_t)a2 < 0) {
        return;
    }
    v1 = (struct s_141ae5f60_32 *)a1->f0x0_64;
    if (v1->f0x68_16 <= a2) {
        return;
    }
    v2 = (struct s_141ae5f60_33 *)(v1->f0x60_64 + (uint64_t)a2 * 48);
    if (v2->f0x28_16 == 0) {
        local_58 = v_fmul32x4(v_fadd32x4(*(uint128_t *)((void *)v2 + 16), *(uint128_u *)v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
        sub_141ae61e0(a1, &local_58, a2);
    } else {
        local_68 = *(uint128_t *)v2->f0x20_64;
        sub_141ae61e0(a1, &local_68, a2);
        if (v2->f0x28_16 < 2) {
            return;
        }
        local_78 = (uint64_t)v2;
        v3 = 16;
        v4 = 1;
        do {
            local_68 = *(uint128_t *)(v2->f0x20_64 + v3);
            v5 = (struct s_141ae5f60_34 *)sub_141ae61e0(a1, &local_68, a2);
            v6 = a1->f0x1c_32;
            v7 = (void *)a1->f0x20_64;
            v8 = v6 - 2;
            local_70 = v8;
            v9 = v7 + v8 * 48;
            v10 = v9 + 16;
            v11 = v9 + 20;
            v12 = *(uint32_u *)v11;
            if (v12 != *(uint32_u *)v10) {
                v13 = v12;
                v14 = *(ptr_u *)(v9 + 24);
            } else {
                v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                v14 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
                v16 = *(uint32_u *)v11;
                if (v16 != 0) {
                    v17 = *(ptr_u *)(v9 + 24);
                    if (v16 != 1) {
                        local_80 = (uint64_t)v14;
                        memcpy(v14, v17, (uint64_t)v16 << 2);
                        v14 = (void *)local_80;
                    } else {
                        *(uint32_u *)v14 = *(uint32_u *)v17;
                    }
                }
                v18 = v9 + 24;
                v19 = *(uint64_u *)v18;
                if (v19 != 0) {
                    local_80 = (uint64_t)v14;
                    sub_144d9c130(v19);
                    v14 = (void *)local_80;
                }
                *(ptr_u *)v18 = v14;
                *(uint32_u *)v10 = v15;
                v13 = *(uint32_u *)v11;
            }
            *(uint32_u *)v11 = v13 + 1;
            *(uint32_u *)(v14 + ((uint64_t)(uint32_t)v13 << 2)) = v6 - 1;
            v20 = v5->f0x14_32;
            if (v20 != v5->f0x10_32) {
                v21 = v20;
                v22 = (void *)v5->f0x18_64;
            } else {
                v23 = (v20 < 2 ? 1 : v20 >> 1) + v20;
                v22 = (void *)sub_144d9c140(4, (uint64_t)v23 << 2);
                v24 = v5->f0x14_32;
                if (v24 != 0) {
                    v25 = (void *)v5->f0x18_64;
                    if (v24 != 1) {
                        memcpy(v22, v25, (uint64_t)v24 << 2);
                    } else {
                        *(uint32_u *)v22 = *(uint32_u *)v25;
                    }
                }
                v26 = v5->f0x18_64;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                v5->f0x18_64 = (uint64_t)v22;
                v5->f0x10_32 = v23;
                v21 = v5->f0x14_32;
            }
            v2 = (struct s_141ae5f60_33 *)local_78;
            v4 = v4 + 1;
            v5->f0x14_32 = v21 + 1;
            *(uint32_u *)(v22 + ((uint64_t)(uint32_t)v21 << 2)) = local_70;
            v3 = v3 + 16;
        } while (v4 < v2->f0x28_16);
    }
    return;
}

void *sub_141ae61e0(struct s_141ae61e0_0 *a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = a1->f0x1c_32;
    if (__builtin_expect(!!(v1 == a1->f0x18_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        sub_145832000((void *)a1 + 24, v2);
        v3 = a1->f0x1c_32;
        a3 = (uint32_t)a3;
    } else {
        v3 = v1;
    }
    v4 = (void *)a1->f0x20_64;
    a1->f0x1c_32 = v3 + 1;
    v5 = v4 + (uint64_t)(uint32_t)v3 * 48;
    if (v4 != NULL) {
        *(uint128_u *)(v5 + 16) = 0;
    }
    *(uint128_t *)v5 = *(uint128_t *)a2;
    *(uint32_u *)(v5 + 32) = a3;
    *(uint64_u *)(v5 + 36) = 0xffffffffbf800000;
    return v5;
}

int32_t sub_141ae6280(struct s_141ae6280_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    uint32_t v5, v6;

    v1 = a1->f0x68_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x60_64;
        v3 = (uint64_t)((uint32_t)v1 << 4) * 3;
        v4 = 0;
        v5 = 0;
        for (;;) {
            v6 = *(uint32_u *)(v2 + v4 + 40);
            v4 = v4 + 48;
            v5 = v5 + (uint16_t)(v6 + ((uint16_t)v6 == 0));
            if (v3 == v4) {
                return a1->f0x78_16 + v5;
            }
        }
    }
    return (uint32_t)a1->f0x78_16 + 0;
}
