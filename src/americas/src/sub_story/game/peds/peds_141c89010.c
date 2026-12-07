#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141c89010.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"

void sub_141c89010(struct s_141c89010_0 *a1, struct s_141c891b0_0 *a2)
{
    struct s_141c89010_32 *v1;
    uint64_t v2, v6, v7, v10, v11, v12, v13, v14, v21, v22;
    int64_t v3, v9, v18;
    void *v4, *v5, *v8, *v15, *v16, *v17, *v19, *v20, *v23;

    sub_141c891b0(a2, (void *)a1 + 72);
    v1 = (struct s_141c89010_32 *)a1->f0x918_64;
    if (v1 != NULL) {
        v2 = v1->f0x8_64;
        v3 = v2 & (uint64_t)a2;
        v4 = (void *)v1 + v3 * 24;
        v5 = v4 + 16;
        v6 = *(uint64_u *)v5;
        if (v6 != -2) {
            v7 = *(uint64_u *)(v4 + 24);
            if ((v2 & v7) == (uint64_t)v3) {
                v8 = (void *)v1 + 16;
                if (v7 == (uint64_t)a2) {
                    v9 = v3;
                } else {
                    do {
                        v9 = *(uint64_u *)v5;
                        if (v9 == -1) goto L_141c8910d;
                        v5 = v8 + v9 * 24;
                        v10 = *(uint64_u *)(v5 + 8);
                    } while (((v10 ^ (uint64_t)a2) | ((v2 & v10) ^ v3)) != 0);
                }
                if (v9 >= 0) {
                    v11 = (uint64_t)v8 + v9 * 24 + 16;
                    *(uint32_u *)v11 = *(uint32_u *)v11 + 1;
                    return;
                }
            }
        }
    L_141c8910d:
        v12 = v1->f0x0_64;
        if (v12 * 5 > (v2 << 2) + 4) {
            v13 = (v2 + 1) << 1;
            sub_141c89410((void *)a1 + 2328, (void *)a1 + 2328, v13);
            v1 = (struct s_141c89010_32 *)a1->f0x918_64;
            v2 = v1->f0x8_64;
            v3 = v2 & (uint64_t)a2;
            v12 = v1->f0x0_64;
            v6 = *(uint64_u *)((void *)v1 + v3 * 24 + 16);
        }
    } else {
        v14 = 8;
        sub_141c89410((void *)a1 + 2328, (void *)a1 + 2328, v14);
        v1 = (struct s_141c89010_32 *)a1->f0x918_64;
        v2 = v1->f0x8_64;
        v3 = v2 & (uint64_t)a2;
        v12 = v1->f0x0_64;
        v6 = *(uint64_u *)((void *)v1 + v3 * 24 + 16);
    }
    v1->f0x0_64 = v12 + 1;
    v15 = (void *)v1 + v3 * 24;
    v16 = v15 + 16;
    if (v6 == -2) {
        *(uint64_u *)v16 = 0xffffffffffffffff;
        *(ptr_u *)(v15 + 24) = a2;
        *(uint32_u *)(v15 + 32) = 1;
        return;
    }
    v17 = (void *)v1 + 16;
    v18 = v3;
    do {
        v18 = (v18 + 1) & v2;
        v19 = v17 + v18 * 24;
    } while (*(uint64_u *)v19 != -2);
    v20 = v15 + 24;
    v21 = *(uint64_u *)v20;
    v22 = v2 & v21;
    if (v22 != (uint64_t)v3) {
        do {
            v23 = v17 + v22 * 24;
            v22 = *(uint64_u *)v23;
        } while (v22 != (uint64_t)v3);
        *(uint64_u *)v19 = v6;
        *(uint64_u *)(v19 + 8) = v21;
        *(uint32_u *)(v19 + 16) = *(uint32_u *)(v15 + 32);
        *(uint64_u *)v23 = v18;
        v18 = 0xffffffffffffffff;
    } else {
        *(uint64_u *)v19 = v6;
        *(uint64_u *)(v19 + 8) = v21;
        *(uint32_u *)(v19 + 16) = *(uint32_u *)(v15 + 32);
    }
    *(ptr_u *)v20 = a2;
    *(uint32_u *)(v15 + 32) = 1;
    *(uint64_u *)v16 = v18;
    return;
}

void sub_141c891b0(struct s_141c891b0_0 *a1, uint64_t a2)
{
    void *v1, *v6, *v8;
    uint64_t v2, v3;
    struct s_141c891b0_32 *v4;
    int64_t v5, v9, v10;
    struct s_141c891b0_33 *v7;
    uint64_t local_20;

    v1 = (void *)a1 + 64;
    local_20 = a2;
    sub_14515adb0(v1);
    v2 = (((uint32_t)a2 >> 8) & 0xff) + ((((uint32_t)a2 >> 16) & 0xff) + (((uint32_t)a2 >> 24) + (((a2 >> 32) & 0xff) + (((a2 >> 40) & 0xff) + (((a2 >> 48) & 0xff) + (a2 >> 56) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    v3 = (uint64_t)(uint8_t)a2 + 0xaeb265043c16cb05 + v2 * 0x1003f;
    v4 = (struct s_141c891b0_32 *)a1->f0x38_64;
    if (v4 == NULL) {
        sub_141c892f0((void *)a1 + 56, (void *)a1 + 56, &local_20, v3);
        sub_14515ada0(v1); return;
    }
    v5 = v4->f0x8_64 & v3;
    v6 = (void *)v4 + v5 * 24;
    v7 = v6 + 16;
    if (v7->f0x0_64 == -2 || *(uint64_u *)(v6 + 24) != (uint64_t)v5) {
        sub_141c892f0((void *)a1 + 56, (void *)a1 + 56, &local_20, v3);
        sub_14515ada0(v1); return;
    }
    v8 = (void *)v4 + 16;
    v9 = v5;
    v10 = v5;
    for (; v9 != v5 || v7->f0x10_64 != a2; v7 = (uint64_t)v8 + v10 * 24, v9 = *(uint64_u *)((void *)v7 + 8)) {
        v10 = v7->f0x0_64;
        if (v10 == -1) {
            sub_141c892f0((void *)a1 + 56, (void *)a1 + 56, &local_20, v3);
            sub_14515ada0(v1); return;
        }
    }
    if (v10 >= 0) {
        *(uint64_u *)(v8 + v10 * 24 + 16) = a2;
        sub_14515ada0(v1); return;
    }
    sub_141c892f0((void *)a1 + 56, (void *)a1 + 56, &local_20, v3);
    sub_14515ada0(v1); return;
}

void sub_141c892f0(void *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_141c892f0_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v11, v13, v14;
    void *v7, *v8, *v10, *v12, *v15;

    v1 = *(ptr_u *)a1;
    if (v1 == NULL) {
        v2 = 8;
        sub_141c89770(a1, a2, v2);
        v1 = *(ptr_u *)a1;
        v3 = v1->f0x0_64;
        v4 = v1->f0x8_64;
    } else {
        v3 = v1->f0x0_64;
        v4 = v1->f0x8_64;
        if (v3 * 5 > (v4 << 2) + 4) {
            v5 = (v4 + 1) << 1;
            sub_141c89770(a1, a2, v5);
            v1 = *(ptr_u *)a1;
            v3 = v1->f0x0_64;
            v4 = v1->f0x8_64;
        }
    }
    v6 = a4 & v4;
    v1->f0x0_64 = v3 + 1;
    v7 = (void *)v1 + v6 * 24;
    v8 = v7 + 16;
    v9 = *(uint64_u *)v8;
    if (v9 != -2) {
        v10 = (void *)v1 + 16;
        v11 = v6;
        do {
            v11 = (v11 + 1) & v4;
            v12 = v10 + v11 * 24;
        } while (*(uint64_u *)v12 != -2);
        v13 = *(uint64_u *)(v7 + 24);
        if (v13 != v6) {
            v14 = v13;
            do {
                v15 = v10 + v14 * 24;
                v14 = *(uint64_u *)v15;
            } while (v14 != v6);
            *(uint64_u *)v12 = v9;
            *(uint64_u *)(v12 + 8) = v13;
            *(uint64_u *)(v12 + 16) = *(uint64_u *)(v7 + 32);
            *(uint64_u *)v15 = v11;
            v11 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v12 = v9;
            *(uint64_u *)(v12 + 8) = v6;
            *(uint64_u *)(v12 + 16) = *(uint64_u *)(v7 + 32);
        }
        *(uint64_u *)(v7 + 32) = *(uint64_u *)a3;
        *(uint64_u *)v8 = v11;
    } else {
        *(uint64_u *)v8 = 0xffffffffffffffff;
        *(uint64_u *)(v7 + 32) = *(uint64_u *)a3;
    }
    *(uint64_u *)(v7 + 24) = v6;
    return;
}

void sub_141c89410(void *a1, void *a2, void *a3)
{
    struct s_141c89410_32 *v1, *v17, *v32;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v18, v26, v33, v34, v35;
    void *v4, *v24, *v36, *v37;
    struct class_14663bde0 *v6;
    uint8_t v9;
    struct class_14663bde0 *v16;
    uint128_t v19, v21, v23, v25, v27, v30;
    v256_t v20, v22, v28, v29, v31;
    struct class_14663bde0 *v38;
    uint64_t local_78;
    uint32_t local_6c;

    if (a3 == NULL) {
        v1 = *(ptr_u *)a1;
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = (void *)v1 + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = v4 + 24;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = *(ptr_u *)&g_14abcc310;
        v6->vt->vf12__purecall(v6, v1, v3);
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a3 < 8) {
            v7 = 8;
        } else {
            v8 = (uint64_t)a3 - 1;
            if ((uint64_t)a3 > 0x100000000) {
                if ((uint64_t)a3 > 0x1000000000000) {
                    if ((uint64_t)a3 > 0x100000000000000) {
                        v9 = *(uint8_t *)(g_14674a6f0 + (v8 >> 56)) + 56;
                    } else {
                        v10 = v8 >> 48;
                        v9 = *(uint8_t *)(g_14674a6f0 + v10) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v11 = v8 >> 40;
                    v9 = *(uint8_t *)(g_14674a6f0 + v11) + 40;
                } else {
                    v12 = v8 >> 32;
                    v9 = *(uint8_t *)(g_14674a6f0 + v12) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if ((uint64_t)a3 > 0x1000000) {
                    v13 = v8 >> 24;
                    v9 = *(uint8_t *)(g_14674a6f0 + v13) + 24;
                } else {
                    v14 = v8 >> 16;
                    v9 = *(uint8_t *)(g_14674a6f0 + v14) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v15 = v8 >> 8;
                v9 = *(uint8_t *)(g_14674a6f0 + v15) + 8;
            } else {
                v9 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v7 = (uint64_t)2 << (v9 & 0x3f);
        }
        v16 = *(ptr_u *)&g_14abcc310;
        local_6c = 2;
        v17 = (struct s_141c89410_32 *)v16->vt->vf14__purecall(v16, a2, v7 * 24 + 16, &local_6c);
        v18 = v7 - 1;
        v19 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        local_78 = (uint64_t)v17;
        v17->f0x0_64 = 0;
        v17->f0x8_64 = v18;
        v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
        v21 = trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000);
        v22 = xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v23 = u128(0x1, 0x0);
        v24 = (void *)v17 + 16;
        v25 = u128(0x3, 0x2);
        v26 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v27 = v_sgt64x2(v23 ^ u128(0x8000000000000000, 0x8000000000000000), v21);
            if (((uint8_t)~(uint32_t)v27 & 1) != 0) {
                *(uint64_u *)v24 = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v27, v27, 2, 2, 2, 2) ^ v19) >> 32) & 1) != 0) {
                *(uint64_u *)(v24 + 24) = 0xfffffffffffffffe;
            }
            v28 = concat256_128(v25, v23);
            v29 = v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22);
            v30 = extract64_256(v29, 128);
            if (((uint8_t)((v_shuffle64x2(v30, v30, 0, 0) ^ v19) >> 64) & 1) != 0) {
                *(uint64_u *)(v24 + 48) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v29, 128), extract128_256(v29, 128), 2, 2, 2, 2) ^ v19) >> 96) & 1) != 0) {
                *(uint64_u *)(v24 + 72) = 0xfffffffffffffffe;
            }
            v31 = v_add64x4(v28, v256(0x4, 0x4, 0x4, 0x4));
            v23 = trunc128_256(v31);
            v24 = v24 + 96;
            v25 = extract128_256(v31, 128);
            v26 = v26 - 4;
        } while (v26 != 0);
        v32 = *(ptr_u *)a1;
        if (v32 == NULL) {
            *(ptr_u *)a1 = v17;
            return;
        }
        v33 = v32->f0x8_64;
        v34 = 24;
        v35 = 0;
        do {
            v36 = (void *)(*(uint64_u *)a1 + v34);
            v37 = v36 - 8;
            if (*(uint64_u *)v37 != -2) {
                sub_1445f8f60(&local_78, a2, v36, *(uint64_u *)v36);
                *(uint64_u *)v37 = 0xfffffffffffffffe;
            }
            v35 = v35 + 1;
            v34 = v34 + 24;
        } while (v35 <= v33);
        v38 = *(ptr_u *)&g_14abcc310;
        v38->vt->vf12__purecall(v38, *(uint64_u *)a1);
        v17 = (struct s_141c89410_32 *)local_78;
        *(ptr_u *)a1 = v17;
    }
    return;
}

void sub_141c89770(void *a1, uint64_t a2, void *a3)
{
    struct s_141c89770_32 *v1, *v17, *v32;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v18, v26, v33, v34, v35, v38;
    void *v4, *v24, *v36, *v37;
    struct class_14663bde0 *v6;
    uint8_t v9;
    struct class_14663bde0 *v16;
    uint128_t v19, v21, v23, v25, v27, v30;
    v256_t v20, v22, v28, v29, v31;
    struct class_14663bde0 *v39;
    uint64_t local_88;
    uint32_t local_7c;

    if (a3 == NULL) {
        v1 = *(ptr_u *)a1;
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = (void *)v1 + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = v4 + 24;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = *(ptr_u *)&g_14abcc310;
        v6->vt->vf12__purecall(v6, v1, v3);
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a3 < 8) {
            v7 = 8;
        } else {
            v8 = (uint64_t)a3 - 1;
            if ((uint64_t)a3 > 0x100000000) {
                if ((uint64_t)a3 > 0x1000000000000) {
                    if ((uint64_t)a3 > 0x100000000000000) {
                        v9 = *(uint8_t *)(g_14674a6f0 + (v8 >> 56)) + 56;
                    } else {
                        v10 = v8 >> 48;
                        v9 = *(uint8_t *)(g_14674a6f0 + v10) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v11 = v8 >> 40;
                    v9 = *(uint8_t *)(g_14674a6f0 + v11) + 40;
                } else {
                    v12 = v8 >> 32;
                    v9 = *(uint8_t *)(g_14674a6f0 + v12) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if ((uint64_t)a3 > 0x1000000) {
                    v13 = v8 >> 24;
                    v9 = *(uint8_t *)(g_14674a6f0 + v13) + 24;
                } else {
                    v14 = v8 >> 16;
                    v9 = *(uint8_t *)(g_14674a6f0 + v14) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v15 = v8 >> 8;
                v9 = *(uint8_t *)(g_14674a6f0 + v15) + 8;
            } else {
                v9 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v7 = (uint64_t)2 << (v9 & 0x3f);
        }
        v16 = *(ptr_u *)&g_14abcc310;
        local_7c = 2;
        v17 = (struct s_141c89770_32 *)v16->vt->vf14__purecall(v16, a2, v7 * 24 + 16, &local_7c);
        v18 = v7 - 1;
        v19 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        local_88 = (uint64_t)v17;
        v17->f0x0_64 = 0;
        v17->f0x8_64 = v18;
        v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
        v21 = trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000);
        v22 = xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v23 = u128(0x1, 0x0);
        v24 = (void *)v17 + 16;
        v25 = u128(0x3, 0x2);
        v26 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v27 = v_sgt64x2(v23 ^ u128(0x8000000000000000, 0x8000000000000000), v21);
            if (((uint8_t)~(uint32_t)v27 & 1) != 0) {
                *(uint64_u *)v24 = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v27, v27, 2, 2, 2, 2) ^ v19) >> 32) & 1) != 0) {
                *(uint64_u *)(v24 + 24) = 0xfffffffffffffffe;
            }
            v28 = concat256_128(v25, v23);
            v29 = v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22);
            v30 = extract64_256(v29, 128);
            if (((uint8_t)((v_shuffle64x2(v30, v30, 0, 0) ^ v19) >> 64) & 1) != 0) {
                *(uint64_u *)(v24 + 48) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v29, 128), extract128_256(v29, 128), 2, 2, 2, 2) ^ v19) >> 96) & 1) != 0) {
                *(uint64_u *)(v24 + 72) = 0xfffffffffffffffe;
            }
            v31 = v_add64x4(v28, v256(0x4, 0x4, 0x4, 0x4));
            v23 = trunc128_256(v31);
            v24 = v24 + 96;
            v25 = extract128_256(v31, 128);
            v26 = v26 - 4;
        } while (v26 != 0);
        v32 = *(ptr_u *)a1;
        if (v32 == NULL) {
            *(ptr_u *)a1 = v17;
            return;
        }
        v33 = v32->f0x8_64;
        v34 = 32;
        v35 = 0;
        do {
            v36 = (void *)(*(uint64_u *)a1 + v34);
            v37 = v36 - 16;
            if (*(uint64_u *)v37 != -2) {
                v38 = *(uint8_t *)(v36 + 2) + (*(uint8_t *)(v36 + 3) + (*(uint8_t *)(v36 + 4) + (*(uint8_t *)(v36 + 5) + (*(uint8_t *)(v36 + 6) + (uint64_t)*(uint8_t *)(v36 + 7) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
                sub_141c892f0(&local_88, a2, v36, (uint64_t)*(uint8_t *)v36 + 0xaeb265043c16cb05 + (*(uint8_t *)(v36 + 1) + v38 * 0x1003f) * 0x1003f);
                *(uint64_u *)v37 = 0xfffffffffffffffe;
            }
            v35 = v35 + 1;
            v34 = v34 + 24;
        } while (v35 <= v33);
        v39 = *(ptr_u *)&g_14abcc310;
        v39->vt->vf12__purecall(v39, *(uint64_u *)a1);
        v17 = (struct s_141c89770_32 *)local_88;
        *(ptr_u *)a1 = v17;
    }
    return;
}
