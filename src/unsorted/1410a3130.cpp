#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410a3130.h"
#include "unsorted/140001000.h"
#include "unsorted/14012c410.h"
#include "unsorted/1405d0f30.h"
#include "unsorted/1405deea0.h"
#include "unsorted/1408661b0.h"
#include "unsorted/140c6baf0.h"
#include "unsorted/14108dd20.h"
#include "unsorted/1410a30b0.h"
#include "unsorted/1410a30f0.h"
#include "unsorted/142adb0a0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f16940.h"
#include "unsorted/144f97130.h"
#include "unsorted/144fefc30.h"
#include "unsorted/144fefc40.h"
#include "unsorted/1454f4750.h"
#include "unsorted/1458fb770.h"

uint64_t sub_1410a3130(struct class_146324580 *a1, struct s_1410a3130_1 *a2, uint64_t a3)
{
    struct s_1410a36c0_0 *v1;
    uint16_t v2, v6, v10, v14, v18, v22, v26, v33, v41;
    void *v3, *v7, *v11, *v15, *v19, *v23, *v35, *v40, *v42, *v43, *v45;
    uint64_t v4, v8, v12, v16, v20, v24, v28, v30, v31, v36, v39, v44, v46;
    struct class_146324ba8 *v5;
    struct class_146324ba8 *v9;
    struct class_146324ba8 *v13;
    struct class_146324ba8 *v17;
    struct class_146324ba8 *v21;
    struct s_1410a3130_1 *v25, *v29, *v32;
    struct s_1410a3130_32 *v27, *v34;
    uint32_t v37;
    struct s_1410a3520_0 *v38;
    uint8_t local_60[32];

    if (a1->f0x148_64 != 0) {
        v1 = ((struct class_146324ba8 *)(*(ptr_u *)g_14ab6c7a0));
        if (v1 != NULL) {
            v2 = a1->f0x158_16;
            if (v2 != 0) {
                v3 = (void *)a1->f0x150_64;
                v4 = 0;
                for (;;) {
                    sub_1410a36c0(v1, ((struct s_1410a36c0_1 *)(*(uint64_u *)(((char *)(v3)) + v4))));
                    v4 = v4 + 8;
                    if ((uint32_t)v2 << 3 == v4) break;
                }
            }
        }
        a1->f0x158_16 = 0;
        v5 = ((struct class_146324ba8 *)(*(ptr_u *)&g_14ab6c7a8));
        if (v5 != NULL) {
            v6 = a1->f0x168_16;
            if (v6 != 0) {
                v7 = (void *)a1->f0x160_64;
                v8 = 0;
                for (;;) {
                    sub_1410a36c0(v5, ((struct s_1410a36c0_1 *)(*(uint64_u *)(((char *)(v7)) + v8))));
                    v8 = v8 + 8;
                    if ((uint32_t)v6 << 3 == v8) break;
                }
            }
        }
        a1->f0x168_16 = 0;
        v9 = ((struct class_146324ba8 *)(*(ptr_u *)&g_14ab6c7b0));
        if (v9 != NULL) {
            v10 = a1->f0x178_16;
            if (v10 != 0) {
                v11 = (void *)a1->f0x170_64;
                v12 = 0;
                for (;;) {
                    sub_1410a36c0(v9, ((struct s_1410a36c0_1 *)(*(uint64_u *)(((char *)(v11)) + v12))));
                    v12 = v12 + 8;
                    if ((uint32_t)v10 << 3 == v12) break;
                }
            }
        }
        a1->f0x178_16 = 0;
        v13 = ((struct class_146324ba8 *)(*(ptr_u *)&g_14ab6c7b8));
        if (v13 != NULL) {
            v14 = a1->f0x188_16;
            if (v14 != 0) {
                v15 = (void *)a1->f0x180_64;
                v16 = 0;
                for (;;) {
                    sub_1410a36c0(v13, ((struct s_1410a36c0_1 *)(*(uint64_u *)(((char *)(v15)) + v16))));
                    v16 = v16 + 8;
                    if ((uint32_t)v14 << 3 == v16) break;
                }
            }
        }
        a1->f0x188_16 = 0;
        v17 = ((struct class_146324ba8 *)(*(ptr_u *)&g_14ab6c7c0));
        if (v17 != NULL) {
            v18 = a1->f0x198_16;
            if (v18 != 0) {
                v19 = (void *)a1->f0x190_64;
                v20 = 0;
                for (;;) {
                    sub_1410a36c0(v17, ((struct s_1410a36c0_1 *)(*(uint64_u *)(((char *)(v19)) + v20))));
                    v20 = v20 + 8;
                    if ((uint32_t)v18 << 3 == v20) break;
                }
            }
        }
        a1->f0x198_16 = 0;
        v21 = ((struct class_146324ba8 *)(*(ptr_u *)&g_14ab6c7c8));
        if (v21 != NULL) {
            v22 = a1->f0x1a8_16;
            if (v22 != 0) {
                v23 = (void *)a1->f0x1a0_64;
                v24 = 0;
                for (;;) {
                    sub_1410a36c0(v21, ((struct s_1410a36c0_1 *)(*(uint64_u *)(((char *)(v23)) + v24))));
                    v24 = v24 + 8;
                    if ((uint32_t)v22 << 3 == v24) break;
                }
            }
        }
        a1->f0x1a8_16 = 0;
        v25 = (struct s_1410a3130_1 *)a1->f0x148_64;
        v26 = v25->f0x8_16;
        if (v26 != 0) {
            v27 = (struct s_1410a3130_32 *)v25->f0x0_64;
            v28 = 0;
            do {
                *(uint32_u *)local_60 = a1->f0x28_32;
                *(uint32_u *)&local_60[4] = *(uint32_u *)(((char *)((void *)v27)) + v28 + 260);
                sub_14108dde0(local_60, 0);
                v28 = v28 + 320;
            } while ((uint64_t)((uint32_t)v26 << 6) * 5 != v28);
        }
        a3 = (uint32_t)a3;
        if (a1->f0x10_32 != 3) {
            v29 = (struct s_1410a3130_1 *)a1->f0x148_64;
            if (v29 != NULL) {
                if (v29->f0xa_16 != 0) {
                    v30 = v29->f0x0_64;
                    if (v30 != 0) {
                        sub_144d9c130(v30);
                    }
                }
                sub_144d9c130(((uint64_t)(v29)));
            }
        }
    }
    a1->f0x148_64 = (uint64_t)a2;
    a1->f0x10_32 = a3;
    v31 = ((struct class_1461d20e0 *)(a1))->sub_1410a35c0();
    v32 = (struct s_1410a3130_1 *)a1->f0x148_64;
    if (v32 == NULL) {
        return v31;
    }
    v33 = v32->f0x8_16;
    if (v33 == 0) {
        return v33;
    }
    v34 = (struct s_1410a3130_32 *)v32->f0x0_64;
    *(ptr_u *)&local_60[24] = ((char *)((void *)a1)) + 40;
    v35 = ((char *)((void *)a1)) + 64;
    v36 = (uint64_t)((uint32_t)v33 << 6) * 5;
    v31 = (uint64_t)&a1->f0x28_32;
    do {
        v37 = v34->f0x108_32;
        if (v37 == 0) {
            v31 = sub_14108ddf0(((void *)(*(uint64_u *)&local_60[24])), a1->f0x2c_8, a1->f0x15_8, v35, ((uint64_t)(v34)));
        } else {
            if (v37 > 5) goto continue_b9;
            v38 = ((struct s_1410a3520_0 *)(*(ptr_u *)(g_14ab6c7a0 + ((uint64_t)v37 << 3))));
            if (v38 == NULL) {
                v31 = (uint64_t)&g_14ab5d180;
                goto continue_b9;
            }
            v39 = (uint64_t)&a1->f0x150_64 + ((uint64_t)v37 << 4);
            v31 = sub_1410a3520(v38, a1, ((struct s_1400010f0_32 *)(v34)));
            v40 = (void *)(v39 + 8);
            v41 = *(uint16_u *)v40;
            v42 = *(ptr_u *)v39;
            v43 = (void *)(v39 + 10);
            if (v41 == *(uint16_u *)v43) {
                *(ptr_u *)&local_60[8] = v35;
                *(uint64_u *)&local_60[16] = v31;
                v44 = (uint64_t)v41 << 3;
                v45 = (void *)sub_144d9c140(8, v44 + 128);
                memcpy(v45, v42, v44);
                if (v42 != NULL) {
                    sub_144d9c130(((uint64_t)(v42)));
                }
                v31 = *(uint64_u *)&local_60[16];
                *(uint16_u *)v43 = v41 + 16;
                *(ptr_u *)v39 = v45;
                v46 = *(uint16_u *)v40;
                v42 = v45;
                v35 = *(ptr_u *)&local_60[8];
            } else {
                v46 = v41;
            }
            *(uint16_u *)v40 = v46 + 1;
            *(uint64_u *)(((char *)(v42)) + ((uint64_t)(uint16_t)v46 << 3)) = v31;
        }
    continue_b9:
        v34 = ((struct s_1410a3130_1 *)(((char *)((void *)v34)) + 320));
        v36 = v36 - 320;
    } while (v36 != 0);
    return v31;
}

uint64_t sub_1410a3520(struct s_1410a3520_0 *a1, struct class_146324580 *a2, struct s_1410a3520_2 *a3)
{
    struct s_1410a35a0_0 *v1;
    struct s_1454f4750_16 *v2;
    uint128_t v3, v4, v6;
    struct s_1454f4750_0 *v5;
    uint8_t local_48[32];

    v1 = (struct s_1410a35a0_0 *)sub_144f97130(32);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        sub_1410a35a0(v1, a2, a3);
        a1->f0x58_8 = 1;
        v3 = a3->f0x130_32;
        v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
        v5 = (struct s_1454f4750_0 *)a1->f0x38_64;
        v6 = v_fadd32x4(v4, *(uint128_u *)(((char *)((void *)a3)) + 288));
        *(uint128_t *)local_48 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a3)) + 272), v4);
        *(uint128_t *)&local_48[16] = v6;
        v2 = (struct s_1454f4750_16 *)sub_1454f4750(v5, local_48, v1);
    }
    return (uint64_t)v2;
}

struct s_1410a35a0_0 *sub_1410a35a0(struct s_1410a35a0_0 *a1, struct class_146324580 *a2, void *a3)
{
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_64 = (uint64_t)a3;
    *(uint128_u *)(((char *)((void *)a1)) + 16) = 0;
    return a1;
}

int32_t class_1461d20e0::sub_1410a35c0()
{
    void *v1;

    v1 = ((char *)((void *)this)) + 8;
    sub_1410a35f0(((char *)((void *)this)) + 12, v1);
    return sub_144fefc30(v1);
}

void *sub_1410a35f0(void *a1, void *a2)
{
    uint32_t local_14;

    if (a2 != a1) {
        sub_144f16940(a2, &local_14);
        sub_144fefc40(a1, local_14, 0);
    }
    return a1;
}

void sub_1410a3630(struct class_1463245b0 *a1, struct s_1410a3630_1 *a2, uint32_t a3)
{
    struct s_1410a3630_1 *v1, *v2, *v4;
    uint64_t v3;

    v1 = (struct s_1410a3630_1 *)a1->f0x30_64;
    if (v1 != NULL) {
        sub_142adb180(v1->f0x0_32);
        if (a1->f0x10_32 != 3) {
            v2 = (struct s_1410a3630_1 *)a1->f0x30_64;
            if (v2 != NULL) {
                if (v2->f0x12_16 != 0) {
                    v3 = v2->f0x8_64;
                    if (v3 != 0) {
                        sub_144d9c130(v3);
                    }
                }
                sub_144d9c130(((uint64_t)(v2)));
            }
        }
    }
    a1->f0x30_64 = (uint64_t)a2;
    a1->f0x10_32 = a3;
    ((struct class_1461d20e0 *)(a1))->sub_1410a35c0();
    v4 = (struct s_1410a3630_1 *)a1->f0x30_64;
    if (v4 == NULL) {
        return;
    }
    sub_142adb1b0(v4, a1->f0x15_8, a1->f0x10_32 != 3); return;
}

void sub_1410a36c0(struct s_1410a36c0_0 *a1, struct s_1410a36c0_1 *a2)
{
    struct s_1410a36c0_32 *v1;

    v1 = (struct s_1410a36c0_32 *)a2->f0x30_64;
    sub_1408661b0(((struct s_14012c410_32 *)(a1->f0x38_64)), ((struct s_1408661b0_1 *)(a2)));
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x18_64 != 0 || v1->f0x10_64 != 0 || a1->f0x40_64 == (uint64_t)v1) {
        sub_1458fb7d0(((struct s_1458fb7d0_0 *)(((char *)((void *)a1)) + 64)), v1);
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}
