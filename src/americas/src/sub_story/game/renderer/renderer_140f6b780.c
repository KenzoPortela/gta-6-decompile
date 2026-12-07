#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b780.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/task/ai_140cf86d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf9900.h"
#include "americas/src/sub_story/game/renderer/renderer_140cf9d40.h"
#include "americas/src/sub_story/game/network/network_140f59650.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b6e0.h"
#include "americas/src/sub_story/game/text/text_145f1a240.h"

uint64_t sub_140f6b780(void *a1, struct s_140f6b920_1 *a2)
{
    return sub_140f6b8b0(a1 + 608, a2);
}

void sub_140f6b790(struct s_140f6b790_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6, v7, v8, v10, v11, v12;
    void *v4;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v13;
    uint32_t local_2c;

    v1 = a1->f0x10_32;
    if (__builtin_expect(!!(v1 >= a1->f0x4_32), 0)) {
        v2 = a1->f0x48_64;
        v3 = a1->f0x50_64;
        v4 = (void *)a1->f0x58_64;
        v5 = v2 + 1;
        if (__builtin_expect(!!(v2 == -1), 0)) {
            if (v3 >> 1 > v5) {
                sub_145f1a240((void *)a1 + 64, v4, v5);
            }
        } else if (v3 < v5) {
            v6 = (v5 >> 2) + v5;
            if (v3 != v6) {
                if (__builtin_expect(!!(v6 == 0), 0)) {
                    v7 = a1->f0x40_64;
                    if (v7 == 0) {
                        v8 = 0;
                        goto L_b10;
                    }
                    v9 = *(ptr_u *)&g_14abcc310;
                    v9->vt->vf12__purecall(v9, v7, v3);
                    v10 = 0;
                    v8 = 0;
                } else {
                    v11 = a1->f0x40_64;
                    v8 = (v6 + 3) & 0xfffffffffffffffc;
                    v12 = v8 << 3;
                    if (__builtin_expect(!!(v11 != 0), 0)) {
                        v13 = *(ptr_u *)&g_14abcc310;
                        v10 = v13->vt->vf11__purecall(v13, v11, v12);
                    } else {
                        local_2c = 2;
                        v10 = VCALL(v4, 10)(v4, v12, &local_2c);
                    }
                }
                a1->f0x40_64 = v10;
            L_b10:
                a1->f0x50_64 = v8;
            }
        }
        a1->f0x48_64 = v5;
        *(ptr_u *)(a1->f0x40_64 + (v5 << 3) - 8) = a2;
        a1->f0x10_32 = a1->f0x10_32 + 1;
        a1->f0x4_32 = a1->f0x4_32 + 1;
    } else {
        a1->f0x10_32 = v1 + 1;
        *(ptr_u *)(a1->f0x40_64 + ((uint64_t)v1 << 3)) = a2;
    }
    return;
}

struct s_140f6b8b0_16 *sub_140f6b8b0(struct s_140f6b8b0_0 *a1, struct s_140f6b920_1 *a2)
{
    struct s_140f6b8b0_32 *v1;
    struct s_140f6b8b0_16 *v2;
    uint64_t v3;
    uint128_t v4;

    v1 = (struct s_140f6b8b0_32 *)a1->f0x8_64;
    v2 = (struct s_140f6b8b0_16 *)sub_140aa0b20(v1, 56, v1->f0x0_8);
    if (v2 != NULL) {
        v3 = ((uint64_t (*)(FD_ANYARGS))sub_140f6b920)(a1->f0x10_64, a2,   &v4);
        *(uint128_u *)v2 = v_eq32x4(v4, v4);
        v2->f0x10_32 = 2;
        v2->f0x18_64 = (uint64_t)v2;
        v2->f0x20_64 = v3;
        v2->f0x28_64 = (uint64_t)&v2->f0x28_64;
        v2->f0x30_64 = (uint64_t)&v2->f0x28_64;
    }
    return v2;
}

uint64_t sub_140f6b920(struct s_140f6b920_0 *a1, struct s_140f6b920_1 *a2)
{
    struct s_140f6b920_32 *v1, *v14;
    uint64_t v2, v13, v15, v16, v17, v18, v19, v22, v24, v26, v27, v31, v32, v33, v34, v35, v36, v37,
        v39, v40, v42, v43, v45, v46, v53, v59, v60;
    uint64_t v3, v7, v8, v44, v50, v51, v57, v64;
    void *v4, *v6, *v12, *v20, *v21, *v23, *v25, *v28, *v30, *v47, *v49, *v52, *v54, *v55, *v56, *v58,
        *v61, *v62;
    struct s_140f6b920_33 *v5;
    struct s_140d418d0_0 *v9;
    struct s_140f6b920_35 *v10;
    struct s_140f6b920_34 *v11;
    struct s_140f6b920_36 *v29;
    bool v38;
    struct s_140f6b920_38 *v41;
    struct s_140f6b920_39 *v48;
    struct s_140f6b920_41 *v63;
    struct s_140f6b920_40 *v65;
    uint64_t local_60;
    uint8_t local_58[24];

    sub_140f6be60(local_58, a2);
    v1 = (struct s_140f6b920_32 *)a1->f0xe8_64;
    if (v1 != NULL) {
        v2 = sub_140cf9d40(local_58);
        v3 = v2 & v1->f0x8_64;
        v4 = (void *)v1 + v3 * 24;
        v5 = v4 + 16;
        if (v5->f0x0_64 != -2 && *(uint64_u *)(v4 + 24) == (uint64_t)v3) {
            v6 = (void *)v1 + 16;
            v7 = v3;
            v8 = v3;
            for (;;) {
                if (v7 == v3) {
                    v9 = (struct s_140d418d0_0 *)v5->f0x10_64;
                    if ((void *)v9 != local_58) {
                        if ((uint8_t)sub_140d418d0(v9, local_58) == 0) goto L_b7;
                    }
                    if (v8 < 0) break;
                    v10 = *(ptr_u *)(v6 + v8 * 24 + 16);
                    if (v10 == NULL) break;
                    return (uint64_t)v10;
                }
            L_b7:
                v8 = v5->f0x0_64;
                if (v8 == -1) break;
                v5 = v6 + v8 * 24;
                v7 = *(uint64_u *)((void *)v5 + 8);
            }
        }
    }
    v11 = (struct s_140f6b920_34 *)a1->f0x10_64;
    v10 = (struct s_140f6b920_35 *)sub_140aa0b20(v11, 24, v11->f0x0_8);
    if (v10 != NULL) {
        v10->f0x10_64 = *(uint64_u *)&local_58[16];
        *(uint128_u *)v10 = *(uint128_u *)local_58;
    }
    v12 = (void *)a1->f0xf0_64;
    v13 = sub_140cf9d40(v10);
    v14 = (struct s_140f6b920_32 *)a1->f0xe8_64;
    if (v14 == NULL) {
        v15 = 8;
        sub_140cf9900((void *)a1 + 232, v12, v15);
        v14 = (struct s_140f6b920_32 *)a1->f0xe8_64;
        v16 = v14->f0x0_64;
        v17 = v14->f0x8_64;
    } else {
        v16 = v14->f0x0_64;
        v17 = v14->f0x8_64;
        if (v16 * 5 > (v17 << 2) + 4) {
            v18 = (v17 + 1) << 1;
            sub_140cf9900((void *)a1 + 232, v12, v18);
            v14 = (struct s_140f6b920_32 *)a1->f0xe8_64;
            v16 = v14->f0x0_64;
            v17 = v14->f0x8_64;
        }
    }
    v19 = v13 & v17;
    v14->f0x0_64 = v16 + 1;
    v20 = (void *)v14 + v19 * 24;
    v21 = v20 + 16;
    v22 = *(uint64_u *)v21;
    if (v22 == -2) {
        *(uint64_u *)v21 = 0xffffffffffffffff;
        *(ptr_u *)(v20 + 32) = v10;
    } else {
        v23 = (void *)v14 + 16;
        v24 = v19;
        do {
            v24 = (v24 + 1) & v17;
            v25 = v23 + v24 * 24;
        } while (*(uint64_u *)v25 != -2);
        v26 = *(uint64_u *)(v20 + 24);
        if (v26 != v19) {
            v27 = v26;
            do {
                v28 = v23 + v27 * 24;
                v27 = *(uint64_u *)v28;
            } while (v27 != v19);
            *(uint64_u *)v25 = v22;
            *(uint64_u *)(v25 + 8) = v26;
            *(uint64_u *)(v25 + 16) = *(uint64_u *)(v20 + 32);
            *(uint64_u *)v28 = v24;
            v24 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v25 = v22;
            *(uint64_u *)(v25 + 8) = v19;
            *(uint64_u *)(v25 + 16) = *(uint64_u *)(v20 + 32);
        }
        *(ptr_u *)(v20 + 32) = v10;
        *(uint64_u *)v21 = v24;
    }
    *(uint64_u *)(v20 + 24) = v19;
    if ((a2->f0x0_32 & 0x1f) != 12) {
        return (uint64_t)v10;
    }
    v29 = (struct s_140f6b920_36 *)a2->f0x10_64;
    if ((uint64_t)v29 == *(uint64_u *)(a1->f0x0_64 + 704)) {
        return (uint64_t)v10;
    }
    v30 = (void *)a1->f0x110_64;
    v31 = (uint64_t)v29 >> 56;
    local_60 = (uint64_t)v29;
    v33 = (uint64_t)v29 >> 40;
    v32 = (uint64_t)v29 >> 48;
    v34 = (uint64_t)v29 >> 32;
    v35 = (uint64_t)v29 >> 24;
    v36 = (uint64_t)v29 >> 16;
    v37 = (uint64_t)v29 >> 8;
    v38 = v29 == NULL;
    if (!v38) {
        v29->f0x8_32 = (v29->f0x8_32 + 1) & 0x8fffffff;
    }
    v39 = ((v37 & 0xff) + ((v36 & 0xff) + ((v35 & 0xff) + ((v34 & 0xff) + ((v33 & 0xff) + ((v32 & 0xff) + v31 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    v40 = ((uint64_t)v29 & 0xff) + 0xaeb265043c16cb05 + v39;
    sub_140a86af0(&local_60);
    v41 = (struct s_140f6b920_38 *)a1->f0x108_64;
    if (v41 == NULL) {
        v42 = 8;
        sub_140f6bea0((void *)a1 + 264, v30, v42);
        v41 = (struct s_140f6b920_38 *)a1->f0x108_64;
        v43 = v41->f0x8_64;
        v44 = v40 & v43;
        v45 = v41->f0x0_64;
        v46 = *(uint64_u *)((void *)v41 + v44 * 24 + 16);
    } else {
        v43 = v41->f0x8_64;
        v44 = v43 & v40;
        v47 = (void *)v41 + v44 * 24;
        v48 = v47 + 16;
        v46 = v48->f0x0_64;
        if (v46 != -2 && *(uint64_u *)(v47 + 24) == (uint64_t)v44) {
            v49 = (void *)v41 + 16;
            v50 = v44;
            v51 = v44;
            for (;;) {
                if (v50 == v44 && v48->f0x10_64 == (uint64_t)v29) {
                    if (v51 < 0) break;
                    v52 = v49 + v51 * 24 + 16;
                    if (*(uint64_u *)v52 == (uint64_t)v29) {
                        return (uint64_t)v10;
                    }
                    if (!v38) {
                        v29->f0x8_32 = (v29->f0x8_32 + 1) & 0x8fffffff;
                    }
                    sub_140a86af0(v52);
                    *(ptr_u *)v52 = v29;
                    return (uint64_t)v10;
                }
                v51 = v48->f0x0_64;
                if (v51 == -1) break;
                v48 = v49 + v51 * 24;
                v50 = *(uint64_u *)((void *)v48 + 8);
            }
        }
        v45 = v41->f0x0_64;
        if (v45 * 5 > (v43 << 2) + 4) {
            v53 = (v43 + 1) << 1;
            sub_140f6bea0((void *)a1 + 264, v30, v53);
            v41 = (struct s_140f6b920_38 *)a1->f0x108_64;
            v43 = v41->f0x8_64;
            v44 = v40 & v43;
            v45 = v41->f0x0_64;
            v46 = *(uint64_u *)((void *)v41 + v44 * 24 + 16);
        }
    }
    v41->f0x0_64 = v45 + 1;
    v54 = (void *)v41 + v44 * 24;
    v55 = v54 + 16;
    if (__builtin_expect(!!(v46 != -2), 0)) {
        v56 = (void *)v41 + 16;
        v57 = v44;
        do {
            v57 = (v57 + 1) & v43;
            v58 = v56 + v57 * 24;
        } while (*(uint64_u *)v58 != -2);
        v59 = *(uint64_u *)(v54 + 24);
        if (v59 != (uint64_t)v44) {
            v60 = v59;
            do {
                v61 = v56 + v60 * 24;
                v60 = *(uint64_u *)v61;
            } while (v60 != (uint64_t)v44);
            *(uint64_u *)v58 = v46;
            *(uint64_u *)(v58 + 8) = v59;
            v62 = v54 + 32;
            v63 = *(ptr_u *)v62;
            *(ptr_u *)(v58 + 16) = v63;
            if (v63 != NULL) {
                v63->f0x8_32 = (v63->f0x8_32 + 1) & 0x8fffffff;
            }
            *(uint64_u *)v61 = v57;
            if ((void *)v63 == v29) {
                v64 = 0xffffffffffffffff;
                *(uint64_u *)v55 = v64;
                *(uint64_u *)(v54 + 24) = v44;
                return (uint64_t)v10;
            }
            v57 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v58 = v46;
            *(uint64_u *)(v58 + 8) = v44;
            v62 = v54 + 32;
            v65 = *(ptr_u *)v62;
            *(ptr_u *)(v58 + 16) = v65;
            if (v65 != NULL) {
                v65->f0x8_32 = (v65->f0x8_32 + 1) & 0x8fffffff;
            }
            if ((void *)v65 == v29) {
                *(uint64_u *)v55 = v57;
                *(uint64_u *)(v54 + 24) = v44;
                return (uint64_t)v10;
            }
        }
        if (!v38) {
            v29->f0x8_32 = (v29->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140a86af0(v62);
        *(ptr_u *)v62 = v29;
        *(uint64_u *)v55 = v57;
    } else {
        local_60 = (uint64_t)v29;
        if (!v38) {
            v29->f0x8_32 = (((v29->f0x8_32 + 1) & 0x8fffffff) + 1) & 0x8fffffff;
        }
        *(uint64_u *)v55 = 0xffffffffffffffff;
        *(uint64_u *)(v54 + 24) = 0;
        *(ptr_u *)(v54 + 32) = v29;
        sub_140a86af0(&local_60);
    }
    *(uint64_u *)(v54 + 24) = v44;
    return (uint64_t)v10;
}

struct s_140f6be60_0 *sub_140f6be60(struct s_140f6be60_0 *a1, struct s_140f6be60_1 *a2)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a2->f0x10_64 + 40);
    a1->f0x0_64 = 76;
    a1->f0x8_64 = v1;
    a1->f0x10_64 = ((uint32_t)((a2->f0x0_32 & 0x1f) == 11) << 1) + a2->f0x10_64;
    return a1;
}

void sub_140f6bea0(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v11, v19, v26, v27, v30, v31, v32, v33, v34, v35, v36, v38,
        v39, v40, v41, v42, v43, v44, v47, v49, v51, v52, v56;
    uint8_t v3;
    struct s_140f6bea0_32 *v10, *v25;
    uint128_t v12, v14, v16, v18, v20, v23;
    v256_t v13, v15, v21, v22, v24;
    void *v17, *v28, *v37, *v45, *v46, *v48, *v50, *v53, *v54;
    struct s_140f6bea0_33 *v29;
    struct s_140f6bea0_37 *v55;
    struct s_140f6bea0_36 *v57;
    struct s_140f6bea0_35 *v58;
    struct s_140f6bea0_34 *v59;
    struct class_14663bde0 *v60;
    uint8_t local_b0[48];
    uint32_t local_7c;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        sub_1402bff00(a1); return;
    }
    if (__builtin_expect(!!((uint64_t)a3 < 8), 0)) {
        v1 = 8;
    } else {
        v2 = (uint64_t)a3 - 1;
        if (__builtin_expect(!!((uint64_t)a3 > 0x100000000), 0)) {
            if (__builtin_expect(!!((uint64_t)a3 > 0x1000000000000), 0)) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x100000000000000), 0)) {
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
            if (__builtin_expect(!!((uint64_t)a3 > 0x1000000), 0)) {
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
    *(ptr_u *)&local_b0[32] = a2;
    local_7c = 2;
    v10 = (struct s_140f6bea0_32 *)VCALL(a2, 10)(a2, v1 * 24 + 16, &local_7c);
    v11 = v1 - 1;
    v12 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    *(ptr_u *)local_b0 = v10;
    v10->f0x8_64 = v11;
    v10->f0x0_64 = 0;
    v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
    v14 = trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000);
    v15 = xor256(v13, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v16 = u128(0x1, 0x0);
    v17 = (void *)v10 + 16;
    v18 = u128(0x3, 0x2);
    v19 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v20 = v_sgt64x2(v16 ^ u128(0x8000000000000000, 0x8000000000000000), v14);
        if (((uint8_t)~(uint32_t)v20 & 1) != 0) {
            *(uint64_u *)v17 = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v20, v20, 2, 2, 2, 2) ^ v12) >> 32) & 1) != 0) {
            *(uint64_u *)(v17 + 24) = 0xfffffffffffffffe;
        }
        v21 = concat256_128(v18, v16);
        v22 = v_sgt64x4(xor256(v21, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v15);
        v23 = extract64_256(v22, 128);
        if (((uint8_t)((v_shuffle64x2(v23, v23, 0, 0) ^ v12) >> 64) & 1) != 0) {
            *(uint64_u *)(v17 + 48) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v22, 128), extract128_256(v22, 128), 2, 2, 2, 2) ^ v12) >> 96) & 1) != 0) {
            *(uint64_u *)(v17 + 72) = 0xfffffffffffffffe;
        }
        v24 = v_add64x4(v21, v256(0x4, 0x4, 0x4, 0x4));
        v16 = trunc128_256(v24);
        v17 = v17 + 96;
        v18 = extract128_256(v24, 128);
        v19 = v19 - 4;
    } while (v19 != 0);
    v25 = *(ptr_u *)a1;
    if (v25 == NULL) {
        *(ptr_u *)a1 = v10;
        return;
    }
    *(uint64_u *)&local_b0[40] = v25->f0x8_64;
    *(ptr_u *)&local_b0[16] = a1;
    v26 = 0;
    do {
        v27 = *(uint64_u *)a1 + v26 * 24;
        v28 = (void *)(v27 + 16);
        if (*(uint64_u *)v28 == -2) goto continue_b27;
        *(uint64_u *)&local_b0[24] = v26;
        v29 = *(ptr_u *)local_b0;
        v30 = *(uint8_t *)(v27 + 39);
        v31 = *(uint8_t *)(v27 + 38);
        v32 = *(uint8_t *)(v27 + 37);
        v33 = *(uint8_t *)(v27 + 36);
        v34 = *(uint8_t *)(v27 + 35);
        v35 = *(uint8_t *)(v27 + 34);
        v36 = *(uint8_t *)(v27 + 33);
        v37 = (void *)(v27 + 32);
        v38 = *(uint8_t *)v37;
        if (__builtin_expect(!!(v29 == NULL), 0)) {
            *(uint64_u *)&local_b0[8] = v30;
            v39 = 8;
            sub_140f6bea0(local_b0, *(uint64_u *)&local_b0[32], v39);
            v29 = *(ptr_u *)local_b0;
            v30 = *(uint64_u *)&local_b0[8];
            v40 = v29->f0x0_64;
            v41 = v29->f0x8_64;
        } else {
            v40 = v29->f0x0_64;
            v41 = v29->f0x8_64;
            if (__builtin_expect(!!(v40 * 5 > (v41 << 2) + 4), 0)) {
                *(uint64_u *)&local_b0[8] = v30;
                v42 = (v41 + 1) << 1;
                sub_140f6bea0(local_b0, *(uint64_u *)&local_b0[32], v42);
                v29 = *(ptr_u *)local_b0;
                v30 = *(uint64_u *)&local_b0[8];
                v40 = v29->f0x0_64;
                v41 = v29->f0x8_64;
            }
        }
        v43 = (v36 + (v35 + (v34 + (v33 + (v32 + (v31 + v30 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
        v29->f0x0_64 = v40 + 1;
        v44 = (v38 + 0xaeb265043c16cb05 + v43) & v41;
        v45 = (void *)v29 + v44 * 24;
        v46 = v45 + 16;
        v47 = *(uint64_u *)v46;
        if (__builtin_expect(!!(v47 != -2), 0)) {
            v48 = (void *)v29 + 16;
            v49 = v44;
            do {
                v49 = (v49 + 1) & v41;
                v50 = v48 + v49 * 24;
            } while (*(uint64_u *)v50 != -2);
            v51 = *(uint64_u *)(v45 + 24);
            if (v51 != v44) {
                v52 = v51;
                do {
                    v53 = v48 + v52 * 24;
                    v52 = *(uint64_u *)v53;
                } while (v52 != v44);
                *(uint64_u *)v50 = v47;
                *(uint64_u *)(v50 + 8) = v51;
                v54 = v45 + 32;
                v55 = *(ptr_u *)v54;
                *(ptr_u *)(v50 + 16) = v55;
                if (v55 != NULL) {
                    v55->f0x8_32 = (v55->f0x8_32 + 1) & 0x8fffffff;
                }
                *(uint64_u *)v53 = v49;
                if (v46 == v28) {
                    v56 = 0xffffffffffffffff;
                    *(uint64_u *)v46 = v56;
                    v26 = *(uint64_u *)&local_b0[24];
                    a1 = *(ptr_u *)&local_b0[16];
                    goto L_b26;
                }
                v57 = *(ptr_u *)v37;
                v49 = 0xffffffffffffffff;
            } else {
                *(uint64_u *)v50 = v47;
                *(uint64_u *)(v50 + 8) = v44;
                v54 = v45 + 32;
                v58 = *(ptr_u *)v54;
                *(ptr_u *)(v50 + 16) = v58;
                if (v58 != NULL) {
                    v58->f0x8_32 = (v58->f0x8_32 + 1) & 0x8fffffff;
                }
                if (v46 == v28) {
                    v26 = *(uint64_u *)&local_b0[24];
                    *(uint64_u *)v46 = v49;
                    a1 = *(ptr_u *)&local_b0[16];
                    goto L_b26;
                }
                v57 = *(ptr_u *)v37;
            }
            if (v57 != NULL) {
                v57->f0x8_32 = (v57->f0x8_32 + 1) & 0x8fffffff;
            }
            sub_140a86af0(v54);
            *(uint64_u *)v54 = *(uint64_u *)v37;
            *(uint64_u *)v46 = v49;
            v26 = *(uint64_u *)&local_b0[24];
            a1 = *(ptr_u *)&local_b0[16];
        } else {
            *(uint64_u *)v46 = 0xffffffffffffffff;
            a1 = *(ptr_u *)&local_b0[16];
            v26 = *(uint64_u *)&local_b0[24];
            v59 = *(ptr_u *)v37;
            *(ptr_u *)(v45 + 32) = v59;
            if (v59 != NULL) {
                v59->f0x8_32 = (v59->f0x8_32 + 1) & 0x8fffffff;
            }
        }
    L_b26:
        *(uint64_u *)(v45 + 24) = v44;
        sub_140a86af0(v37);
        *(uint64_u *)v28 = 0xfffffffffffffffe;
    continue_b27:
        v26 = v26 + 1;
    } while (v26 <= *(uint64_u *)&local_b0[40]);
    v60 = *(ptr_u *)&g_14abcc310;
    v60->vt->vf12__purecall(v60, *(uint64_u *)a1);
    v10 = *(ptr_u *)local_b0;
    *(ptr_u *)a1 = v10;
    return;
}
