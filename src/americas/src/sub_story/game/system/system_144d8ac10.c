#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144d8ac10.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_1400fe2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140438bd0.h"
#include "americas/src/sub_story/game/system/system_141936dd0.h"

void sub_144d8ac10(void *a1, void *a2, struct s_144d8ac10_2 *a3)
{
    uint64_t v1, v7, v11, v14, v15, v16, v17, v18, v20, v24, v25, v26, v27, v28, v29, v30, v33, v34, v35,
        v36, v38, v39, v42, v43;
    int32_t v2, v4, v6, v8, v10, v12, v23, v37, v40, v44;
    uint32_t v3, v9, v22, v41;
    bool v5;
    void *v13, *v31, *v32;
    uint8_t v19, v21;
    uint8_t local_898[65];
    uint8_t local_848[1040];
    uint8_t local_438[1040];

    *(uint8_t *)&local_898[64] = 0;
    *(v256_u *)&local_898[32] = v256(0, 0, 0, 0);
    memset(local_848, 0, 1028);
    memset(local_438, (__clobbered_rdx & 0xffffffffffffff00) | 255, 1028);
    a3->f0x400_32 = 1;
    v1 = 0;
    v2 = 0x3b9aca00;
    v3 = 0xffffffff;
    for (;;) {
        v4 = *(uint32_u *)((void *)a3 + (v1 << 2));
        v5 = ((v4 > v2) | (v4 == 0)) == 0;
        v6 = v5 ? (uint32_t)v1 : v3;
        if (__builtin_expect(!!(v1 != 256), 1)) {
            v1 = v1 + 1;
            v2 = v5 ? v4 : v2;
            v3 = v6;
            continue;
        }
        v7 = 0;
        v8 = 0x3b9aca00;
        v9 = 0xffffffff;
        do {
            v10 = *(uint32_u *)((void *)a3 + (v7 << 2));
            if ((((uint32_t)v6 == v7) | (v10 == 0) | (v10 > v8)) == 0) {
                v8 = v10;
                v9 = v7;
            }
            v7 = v7 + 1;
        } while (v7 != 257);
        if ((int32_t)v9 < 0) {
            v11 = 0;
            do {
                v12 = *(uint32_u *)(local_898 + (v11 << 2) + 80);
                if (v12 == 0) goto continue_b18;
                if (v12 >= 33) {
                    v13 = *(ptr_u *)a1;
                    *(uint32_u *)(v13 + 40) = 39;
                    VTCALL(v13, 0)(a1);
                }
                v14 = (uint64_t)local_898 + v12 + 32;
                *(uint8_t *)v14 = *(uint8_t *)v14 + 1;
            continue_b18:
                v11 = v11 + 1;
            } while (v11 != 257);
            v15 = 32;
            v16 = 31;
            for (;;) {
                v17 = (uint64_t)local_898 + v15;
                v18 = v17 + 32;
                v19 = *(uint8_t *)v18;
                if (v19 == 0) {
                    if (__builtin_expect(!!(v15 > 17), 0)) {
                        v15 = v15 - 1;
                        v16 = v16 - 1;
                        continue;
                    }
                    v20 = 17;
                    do {
                        v21 = *(uint8_t *)(local_898 + v20 + 31);
                        v20 = v20 - 1;
                    } while (v21 == 0);
                    *(uint8_t *)(local_898 + v20 + 32) = v21 - 1;
                    *(uint8_t *)(a2 + 16) = *(uint8_t *)&local_898[48];
                    *(uint128_u *)a2 = *(uint128_t *)&local_898[32];
                    v22 = 1;
                    v23 = 0;
                    do {
                        v24 = 0;
                        do {
                            if (*(uint32_u *)(local_898 + (v24 << 2) + 80) == v22) {
                                *(uint8_t *)(a2 + v23 + 17) = v24;
                                v23 = v23 + 1;
                            }
                            v24 = v24 + 1;
                        } while (v24 != 256);
                        v22 = v22 + 1;
                    } while (v22 != 33);
                    *(uint8_t *)(a2 + 273) = 0;
                    return;
                }
                v25 = v16;
                for (;;) {
                    v26 = v25 - 1;
                    if (*(uint8_t *)(local_898 + v25 + 31) == 0) {
                        v25 = v26;
                    } else {
                        break;
                    }
                }
                *(uint8_t *)v18 = v19 - 2;
                v27 = v17 + 31;
                *(uint8_t *)v27 = *(uint8_t *)v27 + 1;
                v28 = (uint64_t)local_898 + (int32_t)v25 + 32;
                *(uint8_t *)v28 = *(uint8_t *)v28 + 2;
                v29 = (uint64_t)local_898 + v26 + 32;
                *(uint8_t *)v29 = *(uint8_t *)v29 - 1;
            }
        }
        v30 = (uint64_t)v9 << 2;
        v31 = (void *)a3 + v30;
        v32 = (void *)a3 + ((int64_t)v6 << 2);
        *(uint32_u *)v31 = 0;
        *(uint32_u *)v32 = *(uint32_u *)v32 + *(uint32_u *)v31;
        v33 = v6;
        for (;;) {
            v34 = (uint64_t)local_898 + (v33 << 2);
            v35 = v34 + 80;
            *(uint32_u *)v35 = *(uint32_u *)v35 + 1;
            v36 = v34 + 1120;
            v37 = *(uint32_u *)v36;
            if (v37 < 0) break;
            v33 = (uint32_t)v37;
        }
        *(uint32_u *)v36 = v9;
        v38 = (uint64_t)local_898 + v30;
        v39 = v38 + 80;
        *(uint32_u *)v39 = *(uint32_u *)v39 + 1;
        v40 = *(uint32_u *)(v38 + 1120);
        if (v40 < 0) {
            v1 = 0;
            v2 = 0x3b9aca00;
            v3 = 0xffffffff;
            continue;
        }
        v41 = v40;
        do {
            v42 = (uint64_t)local_898 + ((uint64_t)v41 << 2);
            v43 = v42 + 80;
            *(uint32_u *)v43 = *(uint32_u *)v43 + 1;
            v44 = *(uint32_u *)(v42 + 1120);
            v41 = v44;
        } while ((int32_t)v41 > -1);
        v1 = 0;
        v2 = 0x3b9aca00;
        v3 = 0xffffffff;
    }
}

int8_t sub_144d8ae40(struct s_144d8ae40_0 *a1, void *a2)
{
    struct s_144d8ae40_32 *v1;
    uint32_t v2, v3, v4;
    int64_t v5, v6;
    uint64_t v7, v10;
    void *v8;
    struct s_144d8ae40_33 *v9;

    v1 = (struct s_144d8ae40_32 *)a1->f0x1e0_64;
    v2 = a1->f0x10c_32;
    if (v2 != 0) {
        v3 = v1->f0x30_32;
        if (v3 != 0) {
            v4 = v3;
        } else if ((int32_t)a1->f0x134_32 < 1) {
            v4 = v2;
        } else {
            v5 = 0;
            do {
                *(uint32_u *)((void *)v1 + (v5 << 2) + 32) = 0;
                v5 = v5 + 1;
            } while (v5 < (int32_t)a1->f0x134_32);
            v4 = a1->f0x10c_32;
        }
        v1->f0x30_32 = v4 - 1;
    }
    if ((int32_t)a1->f0x160_32 >= 1) {
        v6 = 0;
        do {
            v7 = *(int32_u *)((void *)a1 + (v6 << 2) + 356);
            v8 = a2 + (v6 << 3);
            v9 = *(ptr_u *)((void *)a1 + (v7 << 3) + 312);
            v10 = (uint64_t)v1 + (v7 << 2) + 32;
            sub_144d8aff0(a1, *(uint64_u *)v8, *(uint32_u *)v10, *(uint64_u *)((void *)v1 + ((int64_t)(int32_t)v9->f0x14_32 << 3) + 120), *(uint64_u *)((void *)v1 + ((int64_t)(int32_t)v9->f0x18_32 << 3) + 152));
            v6 = v6 + 1;
            *(uint32_u *)v10 = *(int16_u *)*(uint64_u *)v8;
        } while (v6 < (int32_t)a1->f0x160_32);
    }
    return 1;
}

int32_t sub_144d8af10(struct s_144d8af10_0 *a1)
{
    void *v1;
    int64_t v2, v14;
    struct s_144d8af10_32 *v3;
    uint64_t v4, v5, v6, v7, v8, v10, v11, v12;
    struct s_1419370f0_16 *v9;
    struct s_1419370f0_16 *v13;
    uint8_t local_58[48];

    *(uint32_u *)&local_58[44] = 0;
    v1 = (void *)a1->f0x1e0_64;
    *(uint32_u *)&local_58[40] = 0;
    if ((int32_t)a1->f0x134_32 < 1) {
        return 0;
    }
    v2 = 0;
    do {
        v3 = *(ptr_u *)((void *)a1 + (v2 << 3) + 312);
        v4 = (int32_t)v3->f0x14_32;
        v5 = (int32_t)v3->f0x18_32;
        v6 = (uint64_t)local_58 + v4 + 44;
        if (*(uint8_t *)v6 == 0) {
            v7 = v4 << 3;
            v8 = (uint64_t)a1 + v7 + 128;
            v9 = *(ptr_u *)v8;
            if (v9 == NULL) {
                v9 = (struct s_1419370f0_16 *)sub_1419370f0(a1);
                *(ptr_u *)v8 = v9;
            }
            sub_144d8ac10(a1, v9, *(uint64_u *)(v1 + v7 + 120));
            *(uint8_t *)v6 = 1;
        }
        v10 = (uint64_t)local_58 + v5 + 40;
        if (*(uint8_t *)v10 != 0) goto continue_b10;
        v11 = v5 << 3;
        v12 = (uint64_t)a1 + v11 + 160;
        v13 = *(ptr_u *)v12;
        if (v13 == NULL) {
            v13 = (struct s_1419370f0_16 *)sub_1419370f0(a1);
            *(ptr_u *)v12 = v13;
        }
        sub_144d8ac10(a1, v13, *(uint64_u *)(v1 + v11 + 152));
        *(uint8_t *)v10 = 1;
    continue_b10:
        v14 = (int32_t)a1->f0x134_32;
        v2 = v2 + 1;
    } while (v2 < v14);
    return v14;
}

void sub_144d8aff0(void *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_144d8aff0_32 *v1;
    int32_t v2, v4, v7, v8, v9, v12, v16, v19, v20, v22, v23;
    uint32_t v3, v5;
    uint64_t v6, v13, v14, v21;
    void *v10, *v11, *v24, *v25;
    uint16_t v15, v18;
    int16_t v17;

    v1 = (struct s_144d8aff0_32 *)a5;
    v2 = *(int16_u *)a2;
    v3 = v2 - a3;
    if (v2 == a3) {
        v4 = 0;
    } else {
        v5 = a3 - v2;
        v6 = (uint32_t)(v5 < 0 ? v3 : v5);
        v7 = 0xffffffff;
        v8 = v6;
        for (;;) {
            v6 = (uint32_t)v6 >> 1;
            v9 = v7 + 1;
            if (v8 > 1) {
                v7 = v9;
                v8 = v6;
            } else {
                break;
            }
        }
        v4 = v7 + 2;
        if (v9 >= 11) {
            v10 = *(ptr_u *)a1;
            *(uint32_u *)(v10 + 40) = 6;
            VTCALL(v10, 0)(a1, v6);
        }
    }
    v11 = a4 + ((uint64_t)v4 << 2);
    *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
    v12 = 0;
    v13 = 1;
    for (;;) {
        v14 = v12;
        v15 = *(uint16_u *)(a2 + ((int64_t)*(int32_u *)(g_14674af00 + (v13 << 2)) << 1));
        if (v15 == 0) {
            if (v13 != 63) {
                v12 = v12 + 1;
                v13 = v13 + 1;
                continue;
            }
            if ((int32_t)v12 < 0) break;
            v1->f0x0_32 = v1->f0x0_32 + 1;
            break;
        }
        if ((int32_t)v12 >= 16) {
            v16 = (v12 < 31 ? 0 : v12 - 31) + 15;
            v1->f0x3c0_32 = v1->f0x3c0_32 + (uint64_t)(v16 >> 4) + 1;
            v14 = (uint32_t)(v14 + -(v16 & 0x7ffffff0) - 16);
        }
        v17 = -v15;
        v18 = v17 < 0 ? v15 : (uint16_t)v17;
        if (v18 < 2) {
            v19 = 1;
        } else {
            v20 = 0;
            v21 = v18;
            v22 = v18;
            for (;;) {
                v21 = (uint32_t)v21 >> 1;
                v23 = v20 + 1;
                if (v22 > 3) {
                    v20 = v23;
                    v22 = v21;
                } else {
                    break;
                }
            }
            v19 = v20 + 2;
            if (v23 >= 10) {
                v24 = *(ptr_u *)a1;
                *(uint32_u *)(v24 + 40) = 6;
                VTCALL(v24, 0)(a1, v21);
            }
        }
        v25 = (void *)v1 + ((int64_t)(int32_t)(((uint32_t)v14 << 4) + v19) << 2);
        *(uint32_u *)v25 = *(uint32_u *)v25 + 1;
        if (v13 == 63) break;
        v12 = 0;
        v13 = v13 + 1;
    }
    return;
}
