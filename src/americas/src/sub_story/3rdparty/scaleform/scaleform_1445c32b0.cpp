#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c32b0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/camera/camera_145159970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

struct class_146636e20 *class_146636e20::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

uint64_t class_146636e20::vf2(struct class_146568df0 *a2)
{
    void *v1, *v10, *v11, *v14, *v17, *v18, *v19, *v21, *v22, *v25;
    struct s_1445c32e0_32 *v2;
    struct s_1445c32e0_33 *v3;
    uint64_t v4, v5, v6, v8, v9, v12, v15, v16, v23, v24;
    int64_t v7, v13, v20;

    v1 = ((char *)((void *)this)) + 24;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1445c32e0_32 *)this->f0x10_64;
    if (v2 == NULL) {
        return sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    }
    v3 = (struct s_1445c32e0_33 *)v2->f0x18_64;
    v4 = ((uint64_t)a2 >> 6) ^ (uint64_t)a2;
    if (v3 == NULL) {
        v5 = 8;
        sub_1445c35c0(((char *)((void *)v2)) + 24, ((void *)(v5)));
        v3 = (struct s_1445c32e0_33 *)v2->f0x18_64;
        v6 = v3->f0x8_64;
        v7 = v4 & v6;
        v8 = v3->f0x0_64;
        v9 = *(uint64_u *)(((char *)((void *)v3)) + (v7 << 4) + 16);
    } else {
        v6 = v3->f0x8_64;
        v7 = v6 & v4;
        v10 = ((char *)((void *)v3)) + (v7 << 4);
        v11 = ((char *)(v10)) + 16;
        v9 = *(uint64_u *)v11;
        if (v9 != -2) {
            v12 = *(uint64_u *)(((char *)(v10)) + 24);
            if ((((v12 >> 6) ^ v12) & v6) == (uint64_t)v7) {
                if (__builtin_expect(!!(v12 == (uint64_t)a2), 1)) {
                    v13 = v7;
                } else {
                    v14 = ((char *)((void *)v3)) + 16;
                    do {
                        v13 = *(uint64_u *)v11;
                        if (v13 == -1) goto L_1445c339f;
                        v11 = ((char *)(v14)) + (v13 << 4);
                        v15 = *(uint64_u *)(((char *)(v11)) + 8);
                    } while (v15 != (uint64_t)a2 || (((v15 >> 6) ^ v15) & v6) != (uint64_t)v7);
                }
                if (v13 > -1) {
                    return sub_14515ada0(((struct s_140004b40_0 *)(v1)));
                }
            }
        }
    L_1445c339f:
        v8 = v3->f0x0_64;
        if (v8 * 5 > (v6 << 2) + 4) {
            v16 = (v6 + 1) << 1;
            sub_1445c35c0(((char *)((void *)v2)) + 24, ((void *)(v16)));
            v3 = (struct s_1445c32e0_33 *)v2->f0x18_64;
            v6 = v3->f0x8_64;
            v7 = v4 & v6;
            v8 = v3->f0x0_64;
            v9 = *(uint64_u *)(((char *)((void *)v3)) + (v7 << 4) + 16);
        }
    }
    v3->f0x0_64 = v8 + 1;
    v17 = ((char *)((void *)v3)) + (v7 << 4);
    v18 = ((char *)(v17)) + 16;
    if (v9 != -2) {
        v19 = ((char *)((void *)v3)) + 16;
        v20 = v7;
        do {
            v20 = (v20 + 1) & v6;
            v21 = ((char *)(v19)) + (v20 << 4);
        } while (*(uint64_u *)v21 != -2);
        v22 = ((char *)(v17)) + 24;
        v23 = *(uint64_u *)v22;
        v24 = ((v23 >> 6) ^ v23) & v6;
        if (v24 != (uint64_t)v7) {
            do {
                v25 = ((char *)(v19)) + (v24 << 4);
                v24 = *(uint64_u *)v25;
            } while (v24 != (uint64_t)v7);
            *(uint64_u *)v21 = v9;
            *(uint64_u *)(((char *)(v21)) + 8) = v23;
            *(uint64_u *)v25 = v20;
            v20 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v21 = v9;
            *(uint64_u *)(((char *)(v21)) + 8) = v23;
        }
        *(ptr_u *)v22 = a2;
        *(uint64_u *)v18 = v20;
    } else {
        *(uint64_u *)v18 = 0xffffffffffffffff;
        *(ptr_u *)(((char *)(v17)) + 24) = a2;
    }
    sub_1407d50f0(a2);
    return sub_14515ada0(((struct s_140004b40_0 *)(v1)));
}

uint64_t class_146636e20::vf3(struct class_146568df0 *a2)
{
    void *v1, *v6, *v10;
    struct s_1445c34a0_32 *v2;
    struct s_1445c34a0_33 *v3;
    uint64_t v4, v5, v8, v9, v11, v12, v13;
    struct s_1445c34a0_34 *v7, *v14;

    v1 = ((char *)((void *)this)) + 24;
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1445c34a0_32 *)this->f0x10_64;
    if (v2 == NULL) {
        return sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    }
    v3 = (struct s_1445c34a0_33 *)v2->f0x18_64;
    if (v3 == NULL) {
        sub_140d07710(a2);
        return sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    }
    v4 = v3->f0x8_64;
    v5 = (((uint64_t)a2 >> 6) ^ (uint64_t)a2) & v4;
    v6 = ((char *)((void *)v3)) + (v5 << 4);
    v7 = ((struct s_140007b80_0 *)(((char *)(v6)) + 16));
    v8 = v7->f0x0_64;
    if (v8 == -2) {
        sub_140d07710(a2);
        return sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    }
    v9 = *(uint64_u *)(((char *)(v6)) + 24);
    if ((((v9 >> 6) ^ v9) & v4) != v5) {
        sub_140d07710(a2);
        return sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    }
    v10 = ((char *)((void *)v3)) + 16;
    if (__builtin_expect(!!(v9 != (uint64_t)a2), 1)) {
        v11 = v5;
        for (;;) {
            v12 = v7->f0x0_64;
            if (__builtin_expect(!!(v12 == -1), 0)) {
                sub_140d07710(a2);
                return sub_14515ada0(((struct s_140004b40_0 *)(v1)));
            }
            v7 = ((struct s_140007b80_0 *)(((char *)(v10)) + (v12 << 4)));
            v13 = v7->f0x8_64;
            if (__builtin_expect(!!(v13 != (uint64_t)a2 || (((v13 >> 6) ^ v13) & v4) != v5), 0)) {
                v11 = v12;
            } else {
                break;
            }
        }
        v8 = v7->f0x0_64;
        if (v5 != v12) {
            *(uint64_u *)(((char *)(v10)) + (v11 << 4)) = v8;
            goto L_b13;
        }
    }
    if (v8 != -1) {
        v7->f0x0_64 = 0xfffffffffffffffe;
        v14 = ((struct s_140007b80_0 *)(((char *)(v10)) + (v8 << 4)));
        v7->f0x8_64 = v14->f0x8_64;
        v7->f0x0_64 = v14->f0x0_64;
        v7 = v14;
    }
L_b13:
    v7->f0x0_64 = 0xfffffffffffffffe;
    v3->f0x0_64 = v3->f0x0_64 - 1;
    sub_140d07710(a2);
    return sub_14515ada0(((struct s_140004b40_0 *)(v1)));
}

void sub_1445c35c0(void *a1, void *a2)
{
    struct s_1445c35c0_32 *v1, *v17, *v32;
    uint64_t v2, v3, v5, v7, v8, v10, v11, v12, v13, v14, v15, v18, v26, v33, v34, v35, v36, v39, v40,
        v41, v42, v43, v44, v47, v49, v52, v53, v55;
    void *v4, *v24, *v37, *v38, *v45, *v46, *v48, *v50, *v51, *v54;
    struct class_14663bde0 *v6;
    uint8_t v9;
    struct class_14663bde0 *v16;
    uint128_t v19, v21, v23, v25, v27, v30;
    v256_t v20, v22, v28, v29, v31;
    struct class_14663bde0 *v56;
    uint64_t local_88;
    uint32_t local_7c;

    if (a2 == NULL) {
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = v2 + 1;
        v4 = ((char *)((void *)v1)) + 16;
        v5 = v3 + (v2 == -1);
        do {
            if (*(uint64_u *)v4 != -2) {
                *(uint64_u *)v4 = 0xfffffffffffffffe;
            }
            v4 = ((char *)(v4)) + 16;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v1, v3);
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a2 < 8) {
            v7 = 8;
        } else {
            v8 = (uint64_t)a2 - 1;
            if ((uint64_t)a2 > 0x100000000) {
                if ((uint64_t)a2 > 0x1000000000000) {
                    if ((uint64_t)a2 > 0x100000000000000) {
                        v9 = *(uint8_t *)(g_14674a6f0 + (v8 >> 56)) + 56;
                    } else {
                        v10 = v8 >> 48;
                        v9 = *(uint8_t *)(g_14674a6f0 + v10) + 48;
                    }
                } else if ((uint64_t)a2 > 0x10000000000) {
                    v11 = v8 >> 40;
                    v9 = *(uint8_t *)(g_14674a6f0 + v11) + 40;
                } else {
                    v12 = v8 >> 32;
                    v9 = *(uint8_t *)(g_14674a6f0 + v12) + 32;
                }
            } else if ((uint64_t)a2 > 0x10000) {
                if (__builtin_expect(!!((uint64_t)a2 > 0x1000000), 0)) {
                    v13 = v8 >> 24;
                    v9 = *(uint8_t *)(g_14674a6f0 + v13) + 24;
                } else {
                    v14 = v8 >> 16;
                    v9 = *(uint8_t *)(g_14674a6f0 + v14) + 16;
                }
            } else if ((uint64_t)a2 > 256) {
                v15 = v8 >> 8;
                v9 = *(uint8_t *)(g_14674a6f0 + v15) + 8;
            } else {
                v9 = *(uint8_t *)(g_14674a6ef + (uint64_t)a2);
            }
            v7 = (uint64_t)2 << (v9 & 0x3f);
        }
        v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_7c = 2;
        v17 = (struct s_1445c35c0_32 *)v16->vt->vf10__purecall(v16, (v7 << 4) | 0x10, &local_7c);
        local_88 = (uint64_t)v17;
        v17->f0x0_64 = 0;
        v18 = v7 - 1;
        v19 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v17->f0x8_64 = v18;
        v20 = v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0);
        v21 = trunc128_256(v20) ^ u128(0x8000000000000000, 0x8000000000000000);
        v22 = xor256(v20, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v23 = u128(0x1, 0x0);
        v24 = ((char *)((void *)v17)) + 64;
        v25 = u128(0x3, 0x2);
        v26 = (v7 + 3) & 0xfffffffffffffffc;
        do {
            v27 = v_sgt64x2(v23 ^ u128(0x8000000000000000, 0x8000000000000000), v21);
            if (((uint8_t)~(uint32_t)v27 & 1) != 0) {
                *(uint64_u *)(((char *)(v24)) - 48) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v27, v27, 2, 2, 2, 2) ^ v19) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v24)) - 32) = 0xfffffffffffffffe;
            }
            v28 = concat256_128(v25, v23);
            v29 = v_sgt64x4(xor256(v28, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v22);
            v30 = extract64_256(v29, 128);
            if (((uint8_t)((v_shuffle64x2(v30, v30, 0, 0) ^ v19) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v24)) - 16) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v29, 128), extract128_256(v29, 128), 2, 2, 2, 2) ^ v19) >> 96) & 1) != 0) {
                *(uint64_u *)v24 = 0xfffffffffffffffe;
            }
            v31 = v_add64x4(v28, v256(0x4, 0x4, 0x4, 0x4));
            v23 = trunc128_256(v31);
            v24 = ((char *)(v24)) + 64;
            v25 = extract128_256(v31, 128);
            v26 = v26 - 4;
        } while (v26 != 0);
        v32 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v32 == NULL) {
            *(ptr_u *)a1 = v17;
            return;
        }
        v33 = v32->f0x8_64;
        v34 = 0;
        v35 = 0;
        do {
            v36 = *(uint64_u *)a1 + (v34 << 4);
            v37 = (void *)(v36 + 16);
            if (*(uint64_u *)v37 == -2) goto continue_b52;
            v38 = (void *)(v36 + 24);
            v39 = *(uint64_u *)v38;
            if (v17 == NULL) {
                v40 = 8;
                sub_1445c35c0(&local_88, ((void *)(v40)));
                v17 = (struct s_1445c35c0_32 *)local_88;
                v35 = v17->f0x0_64;
            } else {
                v41 = v17->f0x8_64;
                if (v35 * 5 > (v41 << 2) + 4) {
                    v42 = (v41 + 1) << 1;
                    sub_1445c35c0(&local_88, ((void *)(v42)));
                    v17 = (struct s_1445c35c0_32 *)local_88;
                    v35 = v17->f0x0_64;
                }
            }
            v43 = v17->f0x8_64;
            v35 = v35 + 1;
            v17->f0x0_64 = v35;
            v44 = ((v39 >> 6) ^ v39) & v43;
            v45 = ((char *)((void *)v17)) + (v44 << 4);
            v46 = ((char *)(v45)) + 16;
            v47 = *(uint64_u *)v46;
            if (v47 != -2) {
                v48 = ((char *)((void *)v17)) + 16;
                v49 = v44;
                do {
                    v49 = (v49 + 1) & v43;
                    v50 = ((char *)(v48)) + (v49 << 4);
                } while (*(uint64_u *)v50 != -2);
                v51 = ((char *)(v45)) + 24;
                v52 = *(uint64_u *)v51;
                v53 = ((v52 >> 6) ^ v52) & v43;
                if (v53 != v44) {
                    do {
                        v54 = ((char *)(v48)) + (v53 << 4);
                        v53 = *(uint64_u *)v54;
                    } while (v53 != v44);
                    *(uint64_u *)v50 = v47;
                    *(uint64_u *)(((char *)(v50)) + 8) = v52;
                    *(uint64_u *)v54 = v49;
                    v49 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v50 = v47;
                    *(uint64_u *)(((char *)(v50)) + 8) = v52;
                }
                *(uint64_u *)v46 = v49;
                *(uint64_u *)v51 = *(uint64_u *)v38;
            } else {
                *(uint64_u *)v46 = 0xffffffffffffffff;
                *(uint64_u *)(((char *)(v45)) + 24) = *(uint64_u *)v38;
            }
            *(uint64_u *)v37 = 0xfffffffffffffffe;
        continue_b52:
            v34 = v34 + 1;
        } while (v34 <= v33);
        v55 = *(uint64_u *)a1;
        if (v55 != 0) {
            v56 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v56->vt->vf12__purecall(v56, v55);
        }
        *(ptr_u *)a1 = v17;
    }
    return;
}

void class_146636e20::dtor()
{
    void *v1, *v4, *v5, *v7, *v9, *v14;
    struct s_1445c39d0_32 *v2, *v11;
    uint64_t v3, v6, v8, v12, v13, v15;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v16;

    v1 = ((char *)((void *)this)) + 24;
    this->vt = ((struct class_146636e20_vtbl *)((void *)&g_146636e20));
    sub_14515adb0(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_1445c39d0_32 *)this->f0x38_64;
    if (v2 != NULL) {
        v3 = v2->f0x8_64;
        v4 = ((char *)((void *)v2)) + 16;
        v5 = v4;
        v6 = 0;
        do {
            if (*(uint64_u *)v5 != -2) break;
            v6 = v6 + 1;
            v5 = ((char *)(v5)) + 32;
        } while (v6 <= v3);
        v7 = ((char *)((void *)v2)) + 48;
        while ((int64_t)v6 <= (int64_t)v3) {
            v8 = v6 << 5;
            *(uint64_u *)(*(uint64_u *)(((char *)(v4)) + v8 + 24) + 16) = 0;
            if ((int64_t)v6 > (int64_t)v3) continue;
            v6 = v6 + 1;
            v9 = ((char *)(v7)) + v8;
            while (v6 <= v3) {
                if (*(uint64_u *)v9 != -2) break;
                v6 = v6 + 1;
                v9 = ((char *)(v9)) + 32;
            }
        }
    }
    sub_14515ada0(((struct s_140004b40_0 *)(v1)));
    v10 = (struct class_14663bde0 *)this->f0x40_64;
    if (v10 != NULL) {
        v10->vt->vf8__purecall(v10);
    }
    v11 = (struct s_1445c39d0_32 *)this->f0x38_64;
    if (v11 == NULL) {
        ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
    }
    v12 = v11->f0x8_64;
    v13 = v12 + 1;
    v14 = ((char *)((void *)v11)) + 16;
    v15 = v13 + (v12 == -1);
    do {
        if (*(uint64_u *)v14 != -2) {
            *(uint64_u *)v14 = 0xfffffffffffffffe;
        }
        v14 = ((char *)(v14)) + 32;
        v15 = v15 - 1;
    } while (v15 != 0);
    v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v16->vt->vf12__purecall(v16, v11, v13);
    this->f0x38_64 = 0;
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor(); return;
}
