#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14113d760.h"
#include "unsorted/140001000.h"
#include "unsorted/14006bd80.h"
#include "unsorted/140088fc0.h"
#include "unsorted/1400b0ec0.h"
#include "unsorted/140127220.h"
#include "unsorted/140253860.h"
#include "unsorted/140358c00.h"
#include "unsorted/14055dce0.h"
#include "unsorted/1406cd1a0.h"
#include "unsorted/1406ce4d0.h"
#include "unsorted/140844220.h"
#include "unsorted/1409af340.h"
#include "unsorted/14113e660.h"
#include "unsorted/141d131a0.h"
#include "unsorted/142f21da0.h"
#include "unsorted/142f23a50.h"
#include "unsorted/142f44cf0.h"
#include "unsorted/143b90d60.h"
#include "unsorted/144dc06c0.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e23700.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f39a00.h"
#include "unsorted/14519f120.h"
#include "unsorted/1452e35e0.h"
#include "unsorted/1455db8cc.h"
#include "unsorted/1456a2550.h"
#include "unsorted/14573d950.h"
#include "unsorted/1457e5e00.h"
#include "unsorted/145d21850.h"

void class_146399310::vf75()
{
    struct s_14113d760_32 *v1;
    uint64_t v2, v3;
    void *v4;

    sub_14113da50(this);
    sub_14113d820(((struct s_14006bd80_33 *)(this->f0x2aa8_64)), ((struct class_14652dd80 *)(this->f0xab70_64)));
    v1 = (struct s_14113d760_32 *)this->vt->vf44(this);
    if (v1 == NULL) {
        ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf75(); return;
    }
    if (v1->f0x74_8 != 0) {
        v2 = sub_14113e5a0(((struct class_14652df90 *)(v1)));
        v3 = this->f0xb240_64;
        if (!((v3 >> 51) & 1)) {
            if ((uint8_t)v2 != 0) {
                ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf75(); return;
            }
            if ((uint8_t)VCALL(v1, 1)(v1)   != 0) {
                ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf75(); return;
            }
            sub_1456a2550(0);
            this->f0xb240_64 = this->f0xb240_64 | 0x8000000000000;
            ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf75(); return;
        }
        if ((uint8_t)v2 == 0) {
            ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf75(); return;
        }
        v4 = ((char *)((void *)this)) + 0xb240;
    } else {
        v3 = this->f0xb240_64;
        if (!((v3 >> 51) & 1)) {
            ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf75(); return;
        }
        v4 = ((char *)((void *)this)) + 0xb240;
    }
    *(uint64_u *)v4 = v3 & 0xfff7ffffffffffff;
    ((struct class_146398d60 *)((struct class_146398d60 *)this))->vf75(); return;
}

void sub_14113d820(struct s_14113d820_0 *a1, struct class_14652dd80 *a2)
{
    uint32_t v1;

    if (a2 != NULL && a1 != NULL) {
        v1 = a1->f0x3c_32;
        if (v1 != 0 && v1 != a2->f0x1670_32) {
            sub_14113e660(a2, v1); return;
        }
    }
    return;
}

void class_146398d60::vf75()
{
    struct s_14113d850_32 *v1;

    v1 = (struct s_14113d850_32 *)this->vt->vf40(this);
    if (v1 != NULL) {
        if (v1->f0x1438_8 == 1) {
            sub_14113d890(((struct s_14113d8d0_0 *)(v1)));
            if (v1->f0x1440_8 == 1) {
                v1->f0x1440_8 = 0;
            }
        }
    }
    return;
}

void sub_14113d890(struct s_14113d8d0_0 *a1)
{
    sub_14113d940(((struct s_14008ace0_0 *)(a1)));
    sub_14113de70(((struct s_14113de70_0 *)(a1)));
    sub_14113d9b0(((struct s_14113d9b0_0 *)(a1)));
    sub_14113d8d0(a1);
    sub_14113e0a0(((struct s_14113e0a0_0 *)(a1))); return;
}

void sub_14113d8d0(struct s_14113d8d0_0 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_142f23a50_1 *v3;

    if (((uint32_t)a1->f0x15b0_16 & 0x804) != 0) {
        return;
    }
    v1 = a1->f0x14a0_32;
    if (v1 != 0) {
        v2 = sub_144dc06c0(v1);
        if ((uint32_t)v2 > (uint32_t)f32_to_i64_trunc(*(float_u *)&g_149e44c78 * 1000.0f)) {
            v3 = (struct s_142f23a50_1 *)sub_145d21850(a1);
            if (v3 != NULL) {
                sub_142f23a50(a1, v3); return;
            }
        }
    }
    return;
}

void sub_14113d940(struct s_14113d940_0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    struct s_14113d940_32 *v4;

    v1 = a1->f0x1b4_32;
    if (v1 <= 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + (int64_t)v1 * 104 + 400;
    v3 = v1;
    for (;;) {
        v4 = (struct s_14113d940_32 *)sub_144f3a220(*(uint32_u *)v2);
        if (v4 == NULL) {
            sub_1457e5e00(((struct s_1457e5e00_0 *)(a1)), (uint32_t)(v3 - 1));
        } else if ((uint8_t)sub_144e23920(v4->f0x9c_32) != 0) {
            sub_1457e5e00(((struct s_1457e5e00_0 *)(a1)), (uint32_t)(v3 - 1));
        }
        if (v3 < 2) break;
        v2 = ((char *)(v2)) - 104;
        v3 = v3 - 1;
    }
    return;
}

void sub_14113d9b0(struct s_14113d9b0_0 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3;
    struct s_14113d9b0_32 *v4;
    uint32_t v5;

    if ((a1->f0x15b0_8 & 0x40) == 0) {
        return;
    }
    v1 = a1->f0x1b4_32;
    if (v1 >= 1) {
        v2 = ((char *)((void *)a1)) + (int64_t)v1 * 104 + 424;
        v3 = v1;
        for (;;) {
            if ((*(uint8_t *)v2 & 8) == 0) goto continue_14113d9e8;
            v4 = (struct s_14113d9b0_32 *)sub_144f3a220(*(uint32_u *)(((char *)(v2)) - 24));
            if (v4 != NULL) {
                if ((uint8_t)sub_144e23920(v4->f0x9c_32) == 0) goto continue_14113d9e8;
            }
            sub_142f22d10(a1, (uint32_t)(v3 - 1), __noarg, __noarg);
        continue_14113d9e8:
            if (v3 > 1) {
                v2 = ((char *)(v2)) - 104;
                v3 = v3 - 1;
            } else {
                break;
            }
        }
    }
    if (a1->f0x1500_8 != 0) {
        v5 = *(uint32_u *)&g_14abbef40;
        if (a1->f0x1488_32 != v5) {
            a1->f0x1488_32 = v5;
        }
    }
    return;
}

void sub_14113da50(struct class_146399310 *a1)
{
    struct s_14113da50_32 *v1;
    struct s_14113da50_33 *v2;
    uint32_t v3, v12, v13;
    float v4, v5, v10, v11;
    bool v6, v7;
    uint128_t v8;
    struct s_14113da50_34 *v9;
    int8_t v14;
    uint8_t local_30[32];

    v1 = (struct s_14113da50_32 *)a1->vt->vf44(a1);
    if (v1 == NULL) {
        return;
    }
    sub_14113db90(a1->f0x2a78_32, ((struct s_1409b0d70_34 *)(a1->f0x2aa8_64)), ((struct s_14113dc40_0 *)(local_30)));
    if (v1->f0x6138_64 == 0) {
        v2 = (struct s_14113da50_33 *)a1->vt->vf40(a1);
        if (v2 != NULL) {
            if (v2->f0x14a0_32 == 0) {
                v3 = *(uint32_u *)local_30;
                if (v3 != 0 && v3 != v1->f0x1db0_32) {
                    sub_141d131a0(v1, v3);
                }
                v4 = *(float_u *)&local_30[4];
                if (v4 != -1.0f) {
                    v5 = v1->f0x1dec_f32;
                    v6 = !f32_lessgreater(v4, v5);
                    v7 = f32_unordered(v4, v5);
                    v8 = (uint128_t)as_u32(v4);
                } else {
                    v9 = (struct s_14113da50_34 *)v1->f0x6120_64;
                    if (v9 == NULL) goto L_b2;
                    v10 = v9->f0x4c_f32;
                    v11 = v1->f0x1dec_f32;
                    v6 = !f32_lessgreater(v11, v10);
                    v7 = f32_unordered(v11, v10);
                    v8 = (uint128_t)as_u32(v10);
                }
                if (!v6 || v7) {
                    sub_14113e650(v1, v8);
                }
            }
        }
    }
L_b2:
    v12 = *(uint32_u *)&local_30[8];
    if (v12 != -1) {
        if (v12 != v1->f0x1e48_32) {
            v1->f0x1e48_32 = v12;
        }
    }
    v13 = *(uint32_u *)&local_30[12];
    if (v13 != -1) {
        if (v13 != v1->f0x1e60_32) {
            v1->f0x1e60_32 = v13;
        }
    }
    v14 = *(uint8_t *)&local_30[16];
    if (v14 > -1 && (uint8_t)v14 != v1->f0x1f40_8) {
        sub_143b91370(v1, (uint8_t)v14);
    }
    sub_14055dec0(((void *)(*(uint64_u *)&local_30[24])));
    return;
}

void sub_14113db90(uint32_t a1, struct s_14113dc90_0 *a2, struct s_14113dc40_0 *a3)
{
    uint32_t v1, v4, v5;
    struct s_14113db90_32 *v2;
    uint64_t v3;
    struct s_14113dd90_1 *v6;

    sub_14113dc40(a3);
    if (a2 == NULL) {
        return;
    }
    v1 = a1 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v4 = v2->f0x30_32;
            v5 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            v3 = (((a1 >> 22) ^ ((v5 >> 17) & 0x3ff)) | ((v5 & v4) ^ v4)) == 0 ? v1 * v2->f0x8_32 + v2->f0x0_64 : 0;
        }
    } else {
        v3 = 0;
    }
    v6 = (struct s_14113dd90_1 *)sub_14113dc90(a2, v3);
    if (v6 != NULL) {
        sub_14113dd90(a3, v6); return;
    }
    return;
}

struct s_14113dc40_0 *sub_14113dc40(struct s_14113dc40_0 *a1)
{
    sub_14113dc70(a1);
    a1->f0x8_64 = 0xffffffffffffffff;
    a1->f0x10_8 = 255;
    a1->f0x18_64 = 0;
    return a1;
}

void *sub_14113dc70(void *a1)
{
    *(uint64_u *)a1 = 0xbf80000000000000;
    return a1;
}

void *sub_14113dc90(struct s_14113dc90_0 *a1, uint64_t a2)
{
    uint64_t v1, v2;

    if (a1->f0x8_16 == 0) {
        return NULL;
    }
    v1 = 24;
    v2 = 0;
    for (;;) {
        if ((uint8_t)sub_14113dcf0(((struct class_146600350 *)(*(uint64_u *)(a1->f0x0_64 + v1))), a2) != 0) break;
        v2 = v2 + 1;
        if (v2 >= a1->f0x8_16) {
            return NULL;
        }
        v1 = v1 + 32;
    }
    return (void *)((v2 << 5) + a1->f0x0_64);
}

int32_t sub_14113dcf0(struct class_146600350 *a1, uint64_t a2)
{
    uint64_t rsi;
    uint8_t local_120[258];

    if (a1 != NULL) {
        *(uint16_u *)local_120 = 0;
        *(uint8_t *)&local_120[2] = 1;
        *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_120[72] = 0;
        *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_120[112] = 0;
        *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_120, 0, ((void *)(a2)));
        if ((uint8_t)sub_14519fae0(a1, ((struct s_1400704c0_1 *)(local_120))) == 0) {
            return 0;
        }
        rsi = 0;
    }
    return (rsi & 0xffffffffffffff00) | 1;
}

int8_t sub_14113dd90(struct s_14113dd90_0 *a1, struct s_14113dd90_1 *a2)
{
    uint32_t v1, v4, v5;
    float v2, v3;
    uint8_t v6;

    if (*(int32_u *)&g_147efbee8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        sub_1455db8cc(&g_147efbee8);
        if (*(uint32_u *)&g_147efbee8 == -1) {
            sub_14113dc40(((struct s_14113dc40_0 *)(&g_147efbec8)));
            atexit(sub_142f44cf0);
            sub_1455db934(&g_147efbee8);
        }
    }
    v1 = a2->f0x0_32;
    if (v1 != *(uint32_u *)&g_147efbec8) {
        a1->f0x0_32 = v1;
    }
    v2 = a2->f0x4_f32;
    v3 = *(float_u *)&g_147efbecc;
    if (v2 != v3) {
        a1->f0x4_f32 = v2;
    }
    v4 = a2->f0x8_32;
    if (v4 != *(uint32_u *)&g_147efbed0) {
        a1->f0x8_32 = v4;
    }
    v5 = a2->f0xc_32;
    if (v5 != *(uint32_u *)&g_147efbed4) {
        a1->f0xc_32 = v5;
    }
    v6 = a2->f0x10_8;
    if (v6 != *(uint8_t *)&g_147efbed8) {
        a1->f0x10_8 = v6;
    }
    return v6;
}

void sub_14113de70(struct s_14113de70_0 *a1)
{
    uint32_t v1, v3, v4, v10, v19, v20, v22, v24;
    struct s_14113de70_32 *v2;
    void *v5, *v11;
    int32_t v6;
    uint128_t v7, v13, v14, v15, v16;
    uint64_t v8, v21;
    struct s_14113de70_33 *v9, *v12;
    uint8_t v17;
    struct s_14113de70_35 *v18;
    struct s_14113de70_34 *v23;
    uint128_t local_98;
    uint128_t local_88;

    v1 = a1->f0x1420_32;
    if (v1 != 0x1ffff) {
        v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0 && (v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
            v5 = (void *)v2->f0x0_64;
            if (v5 != NULL) {
                if (a1->f0x1458_8 != 0) {
                    if ((uint8_t)sub_144e23920(*(uint32_u *)(((char *)(v5)) + v3 * v2->f0x8_32 + 156)) == 0) {
                        return;
                    }
                }
            }
        }
    }
    v6 = a1->f0x1b4_32;
    if (v6 > 0) {
        v7 = *(uint128_t *)(((char *)((void *)a1)) + 5072);
        v8 = 0;
        v9 = NULL;
        v10 = 0x4cbebc20;
        for (;;) {
            v11 = ((char *)((void *)a1)) + v8;
            if ((*(uint8_t *)(((char *)(v11)) + 528) & 4) != 0) {
                v12 = (struct s_14113de70_33 *)sub_144f3a220(*(uint32_u *)(((char *)(v11)) + 504));
                if (v12 != NULL) {
                    if ((uint8_t)sub_144e23920(v12->f0x9c_32) == 0) {
                        local_98 = *(uint128_t *)(((char *)((void *)v12)) + 112);
                        sub_144dc3790(&local_98, &local_88);
                        v13 = v_fsub32x4(local_88, v7);
                        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                        v17 = (as_f32(v10) > as_f32((uint32_t)v16)) | (v9 == NULL);
                        if (v17 == 0) {
                            v16 = v10;
                        }
                        v9 = v17 == 0 ? v9 : v12;
                        v10 = v16;
                    }
                }
            }
            v8 = v8 + 104;
            if ((uint64_t)((int64_t)v6 * 104) == v8) break;
        }
    } else {
        v9 = NULL;
    }
    if (v1 != 0x1ffff) {
        v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v19 = v1 & 0x1ffff;
        v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
        if ((~v20 & v18->f0x30_32) != 0) {
            v21 = 0;
        } else if ((v20 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v21 = 0;
        } else {
            v21 = v19 * v18->f0x8_32 + v18->f0x0_64;
        }
    } else {
        v21 = 0;
    }
    if (v21 == (uint64_t)v9) {
        return;
    }
    if (v9 == NULL) {
        v22 = 0x1ffff;
    } else {
        v23 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v24 = (uint32_t)(((uint64_t)v9 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
        v22 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
    }
    a1->f0x1420_32 = v22;
    return;
}

void sub_14113e0a0(struct s_14113e0a0_0 *a1)
{
    uint32_t v1, v2, v3, v8, v9, v12, v17, v27, v28, v32;
    void *v4, *v10, *v21;
    uint64_t v5, v6, v13, v20;
    uint128_t v7, v14, v15, v16, v22, v23, v24, v25, v31, v35;
    int32_t v11;
    float v18, v29;
    uint8_t v19, v26, v30, v33, v34;
    uint8_t local_328[51];
    uint8_t local_2f5;
    uint8_t local_2f4[12];
    uint128_t local_2e8;
    uint32_t local_2cc;
    uint8_t local_2c8[516];

    v1 = a1->f0x158_32;
    if (v1 != 0) {
        v2 = (uint32_t)sub_140255b50(v1);
        if (v2 == 1) {
            *(uint32_u *)&local_2c8[512] = 0;
            sub_14573d960(a1->f0x158_32, local_2c8);
            a1->f0x158_32 = 0;
            a1->f0x34_32 = 0;
            a1->f0x144_32 = 0;
            v3 = *(uint32_u *)&local_2c8[512];
            if (v3 == 0) {
                return;
            }
            v4 = ((char *)((void *)a1)) + 64;
            *(ptr_u *)&local_2f4[4] = v4;
            v5 = 64;
            v6 = 0;
            do {
                v6 = v6 + 1;
                *(uint128_t *)(((char *)((void *)a1)) + v5) = *(uint128_t *)(local_328 + v5 + 32);
                v5 = v5 + 16;
            } while (v3 != v6);
            a1->f0x34_32 = v6;
            v7 = *(uint128_t *)v4;
            v8 = a1->f0x144_32;
            v9 = v8 + 1;
            a1->f0x144_32 = v9;
            *(uint8_t *)(((char *)((void *)a1)) + v8 + 328) = 0;
            if (v3 == 1) {
                return;
            }
            v10 = ((char *)((void *)a1)) + 328;
            v11 = 1;
            v12 = v9;
            do {
                v13 = v12;
                v14 = (uint128_t)as_u32((float)v11);
                v15 = v_shuffle32x4(v14, v14, 0, 0, 0, 0);
                v16 = rcpps(v15);
                v17 = 0;
                v18 = -1.0f;
                v19 = 0;
                do {
                    v20 = v17;
                    v21 = (void *)memchr(v10, v17, v13);
                    if (((v21 != NULL) & ((uint64_t)v21 != (uint64_t)v10 + v13)) != 0) goto continue_b17;
                    v22 = v_fsub32x4(*(uint128_t *)(*(uint64_u *)&local_2f4[4] + (v20 << 4)), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v16, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v16, v16), v7));
                    v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                    v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                    v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                    if (0.0f > v18 || as_f32((uint32_t)v25) > v18) {
                        v18 = as_f32((uint32_t)v25);
                        v19 = v20;
                    }
                continue_b17:
                    v26 = v17 + 1;
                    v17 = v26;
                } while (v3 > v26);
                v27 = v11 + 1;
                v7 = v_fadd32x4(v7, *(uint128_u *)(*(uint64_u *)&local_2f4[4] + ((uint32_t)v19 << 4)));
                v28 = v12 + 1;
                a1->f0x144_32 = v28;
                *(uint8_t *)(((char *)((void *)a1)) + v13 + 328) = v19;
                v11 = v27;
                v12 = v28;
            } while ((uint32_t)v11 != v3);
            return;
        }
        if (v2 != 2) {
            return;
        }
    }
    local_2e8 = *(uint128_t *)(((char *)((void *)a1)) + 5072);
    sub_14113e4b0(((void *)(a1->f0x1408_64)), local_2f4, &local_2cc);
    v29 = as_f32(local_2cc);
    v30 = a1->f0x178_8;
    if (v30 > 2) {
        v31 = (uint128_t)as_u32(v29 + 5.0f);
    } else {
        v31 = (uint128_t)as_u32(v29);
    }
    v32 = *(uint32_u *)local_2f4;
    if ((uint8_t)sub_14113e520(&local_2e8, v32, v31, ((struct s_14113e520_3 *)(((char *)((void *)a1)) + 48)), ((uint64_t)(&local_2f5))) == 0) {
        return;
    }
    if (local_2f5 != 1) {
        v33 = v30 + 1;
        a1->f0x178_8 = v33;
        if (v30 != 2) {
            v34 = v33;
        } else {
            v31 = insert128(v31, as_u32(as_f32((uint32_t)v31) + 5.0f), 0, 32);
            v34 = 3;
        }
    } else {
        a1->f0x178_8 = 0;
        v34 = 0;
    }
    *(uint128_t *)(((char *)((void *)a1)) + 352) = local_2e8;
    a1->f0x170_32 = v32;
    a1->f0x174_32 = v31;
    a1->f0x34_32 = 0;
    a1->f0x144_32 = 0;
    *(uint64_u *)local_2c8 = 0;
    v35 = local_2e8;
    *(uint128_t *)&local_2c8[16] = v35;
    *(uint32_u *)&local_2c8[32] = v31;
    *(uint128_u *)&local_2c8[36] = 0;
    *(uint32_u *)&local_2c8[52] = 0xffffffff;
    *(uint16_u *)&local_2c8[56] = 0xffc7;
    *(uint32_u *)&local_2c8[80] = v32;
    *(float_u *)&local_2c8[84] = as_f32((uint32_t)v31) + 5.0f;
    *(uint8_t *)&local_2c8[92] = 0;
    *(uint32_u *)&local_2c8[96] = 16;
    *(uint8_t *)&local_2c8[100] = 5;
    *(uint32_u *)&local_2c8[104] = 0xffffffff;
    *(uint128_t *)&local_2c8[64] = v35;
    *(uint32_u *)&local_2c8[88] = 0x3f800000;
    if (v34 == 1) {
        *(uint8_t *)&local_2c8[56] = 231;
    } else if ((uint32_t)v34 - 2 < 2) {
        *(uint64_u *)&local_2c8[44] = 0x4040000040400000;
        *(uint8_t *)&local_2c8[56] = 231;
    }
    a1->f0x158_32 = (uint32_t)sub_14573d950(((struct s_14573d970_0 *)(local_2c8)));
    return;
}

float sub_14113e4b0(void *a1, void *a2, void *a3)
{
    uint32_t v1, v2, v4;
    struct s_14113e4b0_32 *v3;

    *(uint32_u *)a2 = *(uint32_u *)&g_149e442e8;
    v1 = *(uint32_u *)&g_149e440b0;
    *(uint32_u *)a3 = v1;
    if (a1 == NULL) {
        v2 = v1;
    } else {
        v3 = (struct s_14113e4b0_32 *)VCALL(a1, 43)(a1);
        if (v3 == NULL) {
            v2 = *(uint32_u *)a3;
        } else {
            *(uint32_u *)a2 = v3->f0x1e0c_32;
            v4 = v3->f0x1e2c_32;
            *(uint32_u *)a3 = v4;
            v2 = v4;
        }
    }
    if (*(float_u *)a2 > as_f32(v2)) {
        *(uint32_u *)a2 = v2;
    }
    return as_f32(v2);
}

int8_t sub_14113e520(void *a1, float a2, float a3, struct s_14113e520_3 *a4, uint64_t a5)
{
    void *v1;
    uint8_t v2;
    uint128_t v3, v4, v5;
    float v6, v7;

    v1 = (void *)a5;
    v2 = 1;
    *(uint8_t *)v1 = 1;
    v3 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a4)) + 304), *(uint128_u *)a1);
    v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 4.0f) {
        return v2;
    }
    v6 = a4->f0x140_f32;
    if (v6 != a2) {
        return v2;
    }
    v7 = a4->f0x144_f32;
    if (v7 == a3) {
        if (a4->f0x4_32 > 7 || a4->f0x148_8 == 3) {
            v2 = 0;
        } else {
            *(uint8_t *)v1 = 0;
            v2 = 1;
        }
    }
    return v2;
}

int8_t sub_14113e5a0(struct s_14113e5a0_0 *a1)
{
    int32_t v1;
    void *v2, *v8;
    int64_t v3;
    uint32_t v4, v6, v7;
    struct s_14113e5a0_32 *v5;
    uint64_t v9;

    v1 = a1->f0x74_32;
    if (v1 == 0) {
        return 0;
    }
    if (v1 < 1) {
        return 1;
    }
    v2 = ((char *)((void *)a1)) + 224;
    v3 = 0;
    do {
        v4 = *(uint32_u *)v2;
        if (v4 == 0x1ffff) {
            return 0;
        }
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v4 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0 || (v7 & 0x7fe0000) != (v4 & 0xfffe0000)) {
            return 0;
        }
        v8 = (void *)v5->f0x0_64;
        if (v8 == NULL) {
            return 0;
        }
        v9 = sub_1452e35e0(((struct s_1400016d0_33 *)(((char *)(v8)) + v6 * v5->f0x8_32)), ((void *)(a1->f0x6138_64)), ((uint64_t)v5 & 0xffffffffffffff00) | 1);
        if ((uint8_t)v9 == 0) {
            return 0;
        }
        v3 = v3 + 1;
        v2 = ((char *)(v2)) + 464;
    } while (v3 < (int32_t)a1->f0x74_32);
    return 1;
}

void sub_14113e650(struct s_14113e650_0 *a1, float a2)
{
    a1->f0x1dec_32 = as_u32(a2);
    a1->f0x6164_8 = a1->f0x6164_8 | 2;
    return;
}
