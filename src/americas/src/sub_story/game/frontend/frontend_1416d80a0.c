#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d80a0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/task/ai_140cf86d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf9900.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf9d40.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b780.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"

void sub_1416d80a0(struct s_1416d80a0_0 *a1, void *a2)
{
    void *v1, *v2;
    struct s_1416d80a0_32 *v3, *v4;

    v1 = (void *)a1->f0x50_64;
    v2 = v1 + 112;
    v3 = (struct s_1416d80a0_32 *)sub_1416d80f0(v1, a2);
    sub_140f6b790(v2, (void *)v3 + 24);
    v4 = (struct s_1416d80a0_32 *)(a1->f0x58_64 + 64);
    v3->f0x0_64 = v4->f0x0_64;
    v3->f0x8_64 = (uint64_t)v4;
    *(ptr_u *)(v4->f0x0_64 + 8) = v3;
    v4->f0x0_64 = (uint64_t)v3;
    return;
}

uint64_t sub_1416d80f0(void *a1, void *a2)
{
    return sub_1416d8100(a1 + 608, a2);
}

struct s_1416d8100_16 *sub_1416d8100(struct s_1416d8100_0 *a1, void *a2)
{
    struct s_1416d8100_32 *v1;
    struct s_1416d8100_16 *v2;
    uint64_t v3;
    uint128_t v4;

    v1 = (struct s_1416d8100_32 *)a1->f0x8_64;
    v2 = (struct s_1416d8100_16 *)sub_140aa0b20(v1, 56, v1->f0x0_8);
    if (v2 != NULL) {
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_1416d8170)(a1->f0x10_64, a2,   &v4);
        *(uint128_u *)v2 = v_eq32x4(v4, v4);
        v2->f0x10_32 = 2;
        v2->f0x18_64 = (uint64_t)v2;
        v2->f0x20_64 = v3;
        v2->f0x28_64 = (uint64_t)&v2->f0x28_64;
        v2->f0x30_64 = (uint64_t)&v2->f0x28_64;
    }
    return v2;
}

uint64_t sub_1416d8170(struct s_1416d8170_0 *a1, void *a2)
{
    uint64_t v1, v3, v14, v16, v17, v18, v19, v20, v23, v25, v27, v28, v33;
    struct s_1416d8170_34 *v2, *v15;
    int64_t v4, v8, v9;
    void *v5, *v7, *v13, *v21, *v22, *v24, *v26, *v29, *v32, *v34;
    struct s_1416d8170_35 *v6;
    struct s_140d418d0_0 *v10;
    struct s_1416d83f0_0 *v11;
    struct s_1416d8170_36 *v12;
    struct s_1416d8170_37 *v30;
    uint32_t v31;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = a1->f0x0_64 + 576;
    sub_1416d83f0(local_58, *(uint64_u *)(*(uint64_u *)v1 + 208), *(uint64_u *)a2);
    v2 = (struct s_1416d8170_34 *)a1->f0xe8_64;
    if (v2 != NULL) {
        v3 = sub_140cf9d40(local_58);
        v4 = v3 & v2->f0x8_64;
        v5 = (void *)v2 + v4 * 24;
        v6 = v5 + 16;
        if (v6->f0x0_64 != -2 && *(uint64_u *)(v5 + 24) == (uint64_t)v4) {
            v7 = (void *)v2 + 16;
            v8 = v4;
            v9 = v4;
            for (;;) {
                if (v8 == v4) {
                    v10 = (struct s_140d418d0_0 *)v6->f0x10_64;
                    if ((void *)v10 != local_58) {
                        if ((uint8_t)sub_140d418d0(v10, local_58) == 0) goto L_b7;
                    }
                    if (v9 < 0) break;
                    v11 = *(ptr_u *)(v7 + v9 * 24 + 16);
                    if (v11 == NULL) break;
                    return (uint64_t)v11;
                }
            L_b7:
                v9 = v6->f0x0_64;
                if (v9 == -1) break;
                v6 = v7 + v9 * 24;
                v8 = *(uint64_u *)((void *)v6 + 8);
            }
        }
    }
    v12 = (struct s_1416d8170_36 *)a1->f0x10_64;
    v11 = (struct s_1416d83f0_0 *)sub_140aa0b20(v12, 24, v12->f0x0_8);
    if (v11 != NULL) {
        sub_1416d83f0(v11, *(uint64_u *)(*(uint64_u *)v1 + 208), *(uint64_u *)a2);
    }
    v13 = (void *)a1->f0xf0_64;
    v14 = sub_140cf9d40(v11);
    v15 = (struct s_1416d8170_34 *)a1->f0xe8_64;
    if (v15 == NULL) {
        v16 = 8;
        sub_140cf9900((void *)a1 + 232, v13, v16);
        v15 = (struct s_1416d8170_34 *)a1->f0xe8_64;
        v17 = v15->f0x0_64;
        v18 = v15->f0x8_64;
    } else {
        v17 = v15->f0x0_64;
        v18 = v15->f0x8_64;
        if (v17 * 5 > (v18 << 2) + 4) {
            v19 = (v18 + 1) << 1;
            sub_140cf9900((void *)a1 + 232, v13, v19);
            v15 = (struct s_1416d8170_34 *)a1->f0xe8_64;
            v17 = v15->f0x0_64;
            v18 = v15->f0x8_64;
        }
    }
    v20 = v14 & v18;
    v15->f0x0_64 = v17 + 1;
    v21 = (void *)v15 + v20 * 24;
    v22 = v21 + 16;
    v23 = *(uint64_u *)v22;
    if (v23 == -2) {
        *(uint64_u *)v22 = 0xffffffffffffffff;
        *(ptr_u *)(v21 + 32) = v11;
    } else {
        v24 = (void *)v15 + 16;
        v25 = v20;
        do {
            v25 = (v25 + 1) & v18;
            v26 = v24 + v25 * 24;
        } while (*(uint64_u *)v26 != -2);
        v27 = *(uint64_u *)(v21 + 24);
        if (v27 != v20) {
            v28 = v27;
            do {
                v29 = v24 + v28 * 24;
                v28 = *(uint64_u *)v29;
            } while (v28 != v20);
            *(uint64_u *)v26 = v23;
            *(uint64_u *)(v26 + 8) = v27;
            *(uint64_u *)(v26 + 16) = *(uint64_u *)(v21 + 32);
            *(uint64_u *)v29 = v25;
            v25 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v26 = v23;
            *(uint64_u *)(v26 + 8) = v20;
            *(uint64_u *)(v26 + 16) = *(uint64_u *)(v21 + 32);
        }
        *(ptr_u *)(v21 + 32) = v11;
        *(uint64_u *)v22 = v25;
    }
    *(uint64_u *)(v21 + 24) = v20;
    v30 = *(ptr_u *)a2;
    local_60 = (uint64_t)v30;
    if (v30 == NULL) {
        v31 = *(uint32_u *)24 - 1;
    } else {
        v31 = v30->f0x18_32;
    }
    v32 = (void *)a1->f0x100_64;
    v33 = v30->f0x1c_32;
    v34 = (void *)a1 + 248;
    v30->f0x18_32 = v31;
    if (v31 == 0) {
        sub_140d0a190(v30, v32);
    }
    sub_1416d8410(v34, v32, &local_60, v33);
    return (uint64_t)v11;
}

struct s_1416d83f0_0 *sub_1416d83f0(struct s_1416d83f0_0 *a1, uint64_t a2, void *a3)
{
    a1->f0x0_64 = 68;
    a1->f0x8_64 = a2;
    a1->f0x10_64 = (uint64_t)a3;
    return a1;
}

void sub_1416d8410(void *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_1416d8410_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v11, v15;
    void *v7, *v8, *v10, *v12, *v13, *v16;
    struct s_1416d8410_34 *v14;
    struct s_1416d8410_33 *v17, *v20;
    struct s_1416d8410_35 *v18;
    uint32_t v19, v21;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        v2 = 8;
        sub_1416d85a0(a1, a2, v2);
        v1 = *(ptr_u *)a1;
        v3 = v1->f0x8_64;
        v4 = v1->f0x0_64;
        a2 = (void *)__clobbered_rdx;
    } else {
        v4 = v1->f0x0_64;
        v3 = v1->f0x8_64;
        if (v4 * 5 > (v3 << 2) + 4) {
            v5 = (v3 + 1) << 1;
            sub_1416d85a0(a1, a2, v5);
            v1 = *(ptr_u *)a1;
            v3 = v1->f0x8_64;
            v4 = v1->f0x0_64;
            a2 = (void *)__clobbered_rdx;
        }
    }
    v6 = a4 & v3;
    v1->f0x0_64 = v4 + 1;
    v7 = (void *)v1 + (v6 << 4);
    v8 = v7 + 16;
    v9 = *(uint64_u *)v8;
    if (v9 != -2) {
        v10 = (void *)v1 + 16;
        v11 = v6;
        do {
            v11 = (v11 + 1) & v3;
            v12 = v10 + (v11 << 4);
        } while (*(uint64_u *)v12 != -2);
        v13 = v7 + 24;
        v14 = *(ptr_u *)v13;
        v15 = (uint32_t)v3 & v14->f0x1c_32;
        if (v15 != v6) {
            do {
                v16 = v10 + (v15 << 4);
                v15 = *(uint64_u *)v16;
            } while (v15 != v6);
            *(uint64_u *)v12 = v9;
            if (v14 != NULL) {
                v14->f0x18_32 = v14->f0x18_32 + 1;
            }
            *(ptr_u *)(v12 + 8) = v14;
            *(uint64_u *)v16 = v11;
            v17 = *(ptr_u *)a3;
            if (v17 != NULL) {
                v17->f0x18_32 = v17->f0x18_32 + 1;
            }
            v18 = *(ptr_u *)v13;
            if (v18 == NULL) {
                v11 = 0xffffffffffffffff;
                goto L_b15;
            }
            v19 = v18->f0x18_32;
            v18->f0x18_32 = v19 - 1;
            v11 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v12 = v9;
            v14->f0x18_32 = v14->f0x18_32 + 1;
            *(ptr_u *)(v12 + 8) = v14;
            v17 = *(ptr_u *)a3;
            if (v17 != NULL) {
                v17->f0x18_32 = v17->f0x18_32 + 1;
            }
            v18 = *(ptr_u *)v13;
            if (v18 == NULL) goto L_b15;
            v19 = v18->f0x18_32;
            v18->f0x18_32 = v19 - 1;
        }
        if (v19 == 1) {
            sub_140d0a190(v18, v12);
        }
    L_b15:
        *(ptr_u *)v13 = v17;
        *(uint64_u *)v8 = v11;
    } else {
        v20 = *(ptr_u *)a3;
        if (v20 == NULL) {
            *(uint64_u *)v8 = 0xffffffffffffffff;
            *(uint64_u *)(v7 + 24) = 0;
        } else {
            v21 = v20->f0x18_32;
            *(uint64_u *)v8 = 0xffffffffffffffff;
            *(ptr_u *)(v7 + 24) = v20;
            v20->f0x18_32 = v21 + 1;
            if (v21 == -1) {
                sub_140d0a190(v20, a2); return;
            }
        }
    }
    return;
}

void sub_1416d85a0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v11, v19, v26, v27, v28, v32, v33, v34, v35, v37, v40, v42,
        v47, v49, v52;
    uint8_t v3;
    struct s_1416d85a0_32 *v10, *v25;
    uint128_t v12, v14, v16, v18, v20, v23;
    v256_t v13, v15, v21, v22, v24;
    void *v17, *v29, *v30, *v38, *v39, *v41, *v43, *v44, *v48;
    uint32_t v31, v36, v46, v51, v55;
    struct s_1416d85a0_36 *v45;
    struct s_1416d85a0_37 *v50;
    struct s_1416d85a0_34 *v53;
    struct s_1416d85a0_35 *v54;
    struct class_14663bde0 *v56;
    uint64_t local_88;
    uint32_t local_7c;

    if (a3 == NULL) {
        sub_1445e3b90(a1); return;
    }
    if ((uint64_t)a3 < 8) {
        v1 = 8;
    } else {
        v2 = (uint64_t)a3 - 1;
        if ((uint64_t)a3 > 0x100000000) {
            if ((uint64_t)a3 > 0x1000000000000) {
                if ((uint64_t)a3 > 0x100000000000000) {
                    v3 = *(uint8_t *)(g_14674a6f0 + (v2 >> 56)) + 56;
                } else {
                    v4 = v2 >> 48;
                    v3 = *(uint8_t *)(g_14674a6f0 + v4) + 48;
                }
            } else if ((uint64_t)a3 > 0x10000000000) {
                v5 = v2 >> 40;
                v3 = *(uint8_t *)(g_14674a6f0 + v5) + 40;
            } else {
                v6 = v2 >> 32;
                v3 = *(uint8_t *)(g_14674a6f0 + v6) + 32;
            }
        } else if ((uint64_t)a3 > 0x10000) {
            if ((uint64_t)a3 > 0x1000000) {
                v7 = v2 >> 24;
                v3 = *(uint8_t *)(g_14674a6f0 + v7) + 24;
            } else {
                v8 = v2 >> 16;
                v3 = *(uint8_t *)(g_14674a6f0 + v8) + 16;
            }
        } else if ((uint64_t)a3 > 256) {
            v9 = v2 >> 8;
            v3 = *(uint8_t *)(g_14674a6f0 + v9) + 8;
        } else {
            v3 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
        }
        v1 = (uint64_t)2 << (v3 & 0x3f);
    }
    local_7c = 348;
    v10 = (struct s_1416d85a0_32 *)VCALL(a2, 10)(a2, (v1 << 4) | 0x10, &local_7c);
    v11 = v1 - 1;
    local_88 = (uint64_t)v10;
    v10->f0x0_64 = 0;
    v12 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v10->f0x8_64 = v11;
    v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
    v14 = trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000);
    v15 = xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v16 = u128(0x1, 0x0);
    v17 = (void *)v10 + 64;
    v18 = u128(0x3, 0x2);
    v19 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v20 = v_sgt64x2(v16 ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        if (((uint8_t)~(uint32_t)v20 & 1) != 0) {
            *(uint64_u *)(v17 - 48) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v20, v20, 2, 2, 2, 2) ^ v12) >> 32) & 1) != 0) {
            *(uint64_u *)(v17 - 32) = 0xfffffffffffffffe;
        }
        v21 = concat256_128(v18, v16);
        v22 = v_sgt64x4(xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15);
        v23 = extract64_256(v22, 128);
        if (((uint8_t)((v_shuffle64x2(v23, v23, 0, 0) ^ v12) >> 64) & 1) != 0) {
            *(uint64_u *)(v17 - 16) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v22, 128), extract128_256(v22, 128), 2, 2, 2, 2) ^ v12) >> 96) & 1) != 0) {
            *(uint64_u *)v17 = 0xfffffffffffffffe;
        }
        v24 = v_add64x4(v21, v256(0x4, 0x4, 0x4, 0x4));
        v16 = trunc128_256(v24);
        v17 = v17 + 64;
        v18 = extract128_256(v24, 128);
        v19 = v19 - 4;
    } while (v19 != 0);
    v25 = *(ptr_u *)a1;
    if (v25 == NULL) {
        *(ptr_u *)a1 = v10;
        return;
    }
    v26 = v25->f0x8_64;
    v27 = 0;
    do {
        v28 = *(uint64_u *)a1 + (v27 << 4);
        v29 = (void *)(v28 + 16);
        if (*(uint64_u *)v29 == -2) goto continue_b30;
        v30 = (void *)(v28 + 24);
        v31 = *(uint32_u *)(*(uint64_u *)v30 + 28);
        if (v10 == NULL) {
            v32 = 8;
            sub_1416d85a0(&local_88, a2, v32);
            v10 = (struct s_1416d85a0_32 *)local_88;
        } else {
            v33 = v10->f0x8_64;
            if (v10->f0x0_64 * 5 > (v33 << 2) + 4) {
                v34 = (v33 + 1) << 1;
                sub_1416d85a0(&local_88, a2, v34);
                v10 = (struct s_1416d85a0_32 *)local_88;
            }
        }
        v35 = v10->f0x8_64;
        v10->f0x0_64 = v10->f0x0_64 + 1;
        v36 = v31 & (uint32_t)v35;
        v37 = (uint64_t)v36 << 4;
        v38 = (void *)v10 + v37;
        v39 = v38 + 16;
        v40 = *(uint64_u *)v39;
        if (v40 != -2) {
            v41 = (void *)v10 + 16;
            v42 = v36;
            do {
                v42 = (v42 + 1) & v35;
                v43 = v41 + (v42 << 4);
            } while (*(uint64_u *)v43 != -2);
            v44 = v38 + 24;
            v45 = *(ptr_u *)v44;
            v46 = (uint32_t)v35 & v45->f0x1c_32;
            if (v46 != v36) {
                v47 = v46;
                do {
                    v48 = v41 + (v47 << 4);
                    v47 = *(uint64_u *)v48;
                } while (v47 != v36);
                *(uint64_u *)v43 = v40;
                if (v45 != NULL) {
                    v45->f0x18_32 = v45->f0x18_32 + 1;
                }
                *(ptr_u *)(v43 + 8) = v45;
                *(uint64_u *)v48 = v42;
                v37 = *(uint64_u *)v30;
                if (v37 != 0) {
                    v49 = v37 + 24;
                    *(uint32_u *)v49 = *(uint32_u *)v49 + 1;
                }
                v50 = *(ptr_u *)v44;
                if (v50 == NULL) {
                    v42 = 0xffffffffffffffff;
                    goto L_b41;
                }
                v51 = v50->f0x18_32;
                v50->f0x18_32 = v51 - 1;
                v42 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)v43 = v40;
                v45->f0x18_32 = v45->f0x18_32 + 1;
                *(ptr_u *)(v43 + 8) = v45;
                v37 = *(uint64_u *)v30;
                if (v37 != 0) {
                    v52 = v37 + 24;
                    *(uint32_u *)v52 = *(uint32_u *)v52 + 1;
                }
                v50 = *(ptr_u *)v44;
                if (v50 == NULL) goto L_b41;
                v51 = v50->f0x18_32;
                v50->f0x18_32 = v51 - 1;
            }
            if (v51 == 1) {
                sub_140d0a190(v50, v37);
                v37 = *(uint64_u *)v30;
            }
        L_b41:
            *(uint64_u *)v44 = v37;
            *(uint64_u *)v39 = v42;
        } else {
            *(uint64_u *)v39 = 0xffffffffffffffff;
            v53 = *(ptr_u *)v30;
            if (v53 != NULL) {
                v53->f0x18_32 = v53->f0x18_32 + 1;
            }
            *(ptr_u *)(v38 + 24) = v53;
        }
        v54 = *(ptr_u *)v30;
        if (v54 != NULL) {
            v55 = v54->f0x18_32;
            v54->f0x18_32 = v55 - 1;
            if (v55 == 1) {
                sub_140d0a190(v54, v37);
            }
        }
        *(uint64_u *)v29 = 0xfffffffffffffffe;
    continue_b30:
        v27 = v27 + 1;
    } while (v27 <= v26);
    v56 = *(ptr_u *)&g_14abcc310;
    v56->vt->vf12__purecall(v56, *(uint64_u *)a1);
    *(ptr_u *)a1 = v10;
    return;
}
