#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14037f560.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400056a0.h"
#include "unsorted/140014650.h"
#include "unsorted/14001cc30.h"
#include "unsorted/1400525e0.h"
#include "unsorted/1400554e0.h"
#include "unsorted/140088c70.h"
#include "unsorted/140092750.h"
#include "unsorted/1401b3540.h"
#include "unsorted/140325270.h"
#include "unsorted/1403b4de0.h"
#include "unsorted/1420a2460.h"
#include "unsorted/143efa960.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9e2f0.h"
#include "unsorted/144deb740.h"
#include "unsorted/144e3b430.h"
#include "unsorted/144f99480.h"
#include "unsorted/1453d3ca0.h"

void class_14667eea8::vf1()
{
    uint128_t xmm6;
    struct s_14037f560_32 *v1;
    uint64_t v2, v3, v5, v9, v11, v13, v22;
    struct s_14037f560_33 *v4;
    struct s_14037f560_34 *v6, *v8;
    uint32_t v7, v10, v17, v21, v24;
    struct s_14037f560_35 *v12;
    struct s_14037f560_36 *v14;
    int32_t v15, v16, v18;
    void *v19, *v20, *v23;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;

    ((struct class_1465602f8 *)((struct class_1465602f8 *)this))->vf1();
    v1 = (struct s_14037f560_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x20_64;
    v3 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_14037f560_33 *)(v2 != 1 ? v2 + (uint64_t)v1 + 32 : 0);
    v5 = (v3 << 3) + (v3 << 6);
    while (v4->f0x40_32 != 0x6f8ef1cc) {
        if (v5 == 72) {
            return;
        }
        v4 = ((struct s_1400525e0_35 *)(((char *)((void *)v4)) + 72));
        v5 = v5 - 72;
    }
    sub_144debac0(&local_60, ((void *)(sub_144d9e2f0(v4, 0x2e88ed58))));
    v6 = (struct s_14037f560_34 *)sub_144f99560(((struct s_140014c60_34 *)(local_60)));
    if (v6 == NULL) {
        return;
    }
    v7 = (v6->f0x24_32 & 0x7fffffff) + (v6->f0x14_32 & 0x7fffffff);
    if (v7 == 0) {
        return;
    }
    v8 = v6;
    v9 = 0;
    do {
        v10 = v8->f0x14_32 & 0x7fffffff;
        if (v9 >= (v8->f0x24_32 & 0x7fffffff) + v10) goto continue_b14;
        if (v9 >= v10) {
            v11 = v8->f0x28_64;
            v12 = (struct s_14037f560_35 *)(((uint64_t)((uint32_t)v9 - v10) << 5) + (v11 != 1 ? v11 + (uint64_t)v8 + 40 : 0));
        } else {
            v13 = v6->f0x18_64;
            v12 = (struct s_14037f560_35 *)((v13 != 1 ? v13 + (uint64_t)&v6->f0x18_64 : 0) + v9 * 12);
        }
        if (v12 == NULL) goto continue_b14;
        v14 = (struct s_14037f560_36 *)this->f0x28_64;
        v15 = v14->f0x4_32;
        if ((uint32_t)v15 == v14->f0x0_32) {
            local_68 = (uint64_t)v8;
            v16 = v15 / 2;
            v17 = ((uint32_t)(v15 + 1) > 2 ? v16 : 1) + v15;
            local_6c = v17;
            if (v17 < 5) {
                v18 = v15;
                v19 = ((char *)((void *)v14)) + 32;
            } else {
                v19 = (void *)sub_144d9c140(16, (int64_t)(int32_t)v17 << 5);
                v18 = v14->f0x4_32;
            }
            if (v18 != 0) {
                memcpy(v19, ((void *)(v14->f0x10_64)), (int64_t)v18 << 5);
            }
            v20 = (void *)v14->f0x10_64;
            if (((v20 == NULL) | ((uint64_t)v14 + 32 == (uint64_t)v20)) == 0) {
                sub_144d9c130(((uint64_t)(v20)));
            }
            v21 = local_6c;
            v14->f0x10_64 = (uint64_t)v19;
            v14->f0x0_32 = v21;
            v22 = v14->f0x4_32;
            v8 = (struct s_14037f560_34 *)local_68;
        } else {
            v22 = (uint32_t)v15;
            v19 = (void *)v14->f0x10_64;
        }
        v14->f0x4_32 = v22 + 1;
        v23 = ((char *)(v19)) + ((int64_t)(int32_t)v22 << 5);
        *(uint128_t *)v23 = v_eq32x4(xmm6, xmm6);
        *(uint16_u *)(((char *)(v23)) + 29) = 0;
        v24 = v12->f0x0_32;
        *(uint32_u *)(((char *)(v23)) + 16) = v24;
        *(uint32_u *)(((char *)(v23)) + 20) = v24;
        *(uint8_t *)(((char *)(v23)) + 28) = v12->f0x4_8;
    continue_b14:
        v9 = v9 + 1;
    } while (v9 != v7);
    return;
}

void class_1465602f8::vf1()
{
    uint128_t xmm6;
    struct s_14037f780_32 *v1;
    uint64_t v2, v3, v5, v8, v10, v12, v14, v21, v24, v26, v28, v29, v35;
    struct s_14037f780_33 *v4;
    struct s_14037f780_34 *v6;
    uint32_t v7, v9, v19, v23, v25, v33;
    void *v11, *v13, *v27;
    struct s_144d9e2f0_0 *v15;
    struct s_14037f780_36 *v16;
    struct s_1453d3ca0_0 *v17;
    struct s_1401b5d90_0 *v18;
    struct s_144e3b950_0 *v20;
    struct s_14037f780_35 *v22;
    struct s_144d9e2f0_0 *v30;
    struct s_14037f780_37 *v31;
    struct s_1401b5d90_0 *v32;
    struct s_144e3b950_0 *v34;
    uint8_t local_91;
    uint8_t local_90[16];
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[16];
    uint64_t local_60;

    v1 = (struct s_14037f780_32 *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x20_64;
    v3 = (uint64_t)v1->f0x1c_32 & 0x7fffffff;
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_14037f780_33 *)(v2 != 1 ? v2 + (uint64_t)v1 + 32 : 0);
    v5 = (v3 << 3) + (v3 << 6);
    while (v4->f0x40_32 != 0x6f8ef1cc) {
        if (v5 == 72) {
            return;
        }
        v4 = ((struct s_1400525e0_35 *)(((char *)((void *)v4)) + 72));
        v5 = v5 - 72;
    }
    sub_144debac0(&local_60, ((void *)(sub_144d9e2f0(v4, 0xf06fc956))));
    v6 = (struct s_14037f780_34 *)sub_144f99560(((struct s_140014c60_34 *)(local_60)));
    if (v6 != NULL) {
        v7 = (v6->f0x24_32 & 0x7fffffff) + (v6->f0x14_32 & 0x7fffffff);
        if (v7 != 0) {
            *(ptr_u *)&local_90[8] = ((char *)((void *)v6)) + 40;
            *(ptr_u *)&local_70[8] = ((char *)((void *)v6)) + 24;
            v8 = 0;
            do {
                v9 = v6->f0x14_32 & 0x7fffffff;
                if (v8 >= (v6->f0x24_32 & 0x7fffffff) + v9) {
                    v10 = 0;
                } else if (v8 >= v9) {
                    v11 = *(ptr_u *)&local_90[8];
                    v12 = *(uint64_u *)v11;
                    v10 = ((uint64_t)((uint32_t)v8 - v9) << 5) + (v12 != 1 ? (uint64_t)v11 + v12 : 0);
                } else {
                    v13 = *(ptr_u *)&local_70[8];
                    v14 = *(uint64_u *)v13;
                    v10 = (v14 != 1 ? (uint64_t)v13 + v14 : 0) + v8 * 12;
                }
                sub_144debac0(local_70, ((void *)(v10)));
                v15 = (struct s_144d9e2f0_0 *)sub_144f99560(((struct s_140014c60_34 *)(*(uint64_u *)local_70)));
                if (v15 == NULL) goto continue_b21;
                v16 = (struct s_14037f780_36 *)sub_1420a2460(((struct s_1400056a0_0 *)(this->f0x28_64)));
                sub_144debac0(local_90, ((void *)(sub_144d9e2f0(v15, 0x54ac7dd0))));
                v17 = ((struct s_140003a10_33 *)(*(ptr_u *)local_90));
                local_91 = 0;
                sub_1453d3ca0(v17, &local_91);
                v16->f0x1e_8 = local_91;
                *(uint128_t *)v16 = v_eq32x4(xmm6, xmm6);
                v16->f0x1d_8 = (uint8_t)this->vt->vf0(this, v15, v16);
                sub_140092750(&local_78, sub_144d9e2f0(v15, 0x8592e4d8));
                v18 = (struct s_1401b5d90_0 *)local_78;
                if ((uint8_t)sub_1401b5d90(v18) == 0) {
                    v19 = 0;
                } else {
                    v19 = *(uint32_u *)sub_1403b78b0(v18);
                }
                v16->f0x10_32 = v19;
                v16->f0x14_32 = (uint32_t)sub_143efaff0(((struct s_14006aff0_33 *)(*(uint64_u *)local_70)));
                sub_144debac0(&local_80, ((void *)(sub_144d9e2f0(v15, 0x3165b05d))));
                v20 = (struct s_144e3b950_0 *)local_80;
                if ((uint8_t)sub_144e3b950(v20) == 0) {
                    v21 = ((uint64_t)v20 & 0xffffffffffffff00) | 6;
                } else {
                    v21 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)sub_143efb010(v20);
                }
                v16->f0x1c_8 = (uint8_t)sub_143efb040(v21);
            continue_b21:
                v8 = v8 + 1;
            } while (v8 != v7);
        }
    }
    sub_144debac0(local_70, ((void *)(sub_144d9e2f0(v4, 0x91db7902))));
    v22 = (struct s_14037f780_35 *)sub_144f99560(((struct s_140014c60_34 *)(*(uint64_u *)local_70)));
    if (v22 == NULL) {
        return;
    }
    v23 = (v22->f0x24_32 & 0x7fffffff) + (v22->f0x14_32 & 0x7fffffff);
    if (v23 == 0) {
        return;
    }
    *(ptr_u *)&local_90[8] = ((char *)((void *)v22)) + 40;
    v24 = 0;
    do {
        v25 = v22->f0x14_32 & 0x7fffffff;
        if (v24 >= (v22->f0x24_32 & 0x7fffffff) + v25) {
            v26 = 0;
        } else if (v24 >= v25) {
            v27 = *(ptr_u *)&local_90[8];
            v28 = *(uint64_u *)v27;
            v26 = ((uint64_t)((uint32_t)v24 - v25) << 5) + (v28 != 1 ? (uint64_t)v27 + v28 : 0);
        } else {
            v29 = v22->f0x18_64;
            v26 = (v29 != 1 ? v29 + (uint64_t)&v22->f0x18_64 : 0) + v24 * 12;
        }
        sub_144debac0(local_90, ((void *)(v26)));
        v30 = (struct s_144d9e2f0_0 *)sub_144f99560(((struct s_140014c60_34 *)(*(uint64_u *)local_90)));
        if (v30 == NULL) goto continue_b36;
        v31 = (struct s_14037f780_37 *)sub_143efb070(((struct s_140003fc0_0 *)(this->f0x28_64 + 160)));
        sub_140092750(&local_78, sub_144d9e2f0(v30, 0x8592e4d8));
        v32 = (struct s_1401b5d90_0 *)local_78;
        if ((uint8_t)sub_1401b5d90(v32) == 0) {
            v33 = 0;
        } else {
            v33 = *(uint32_u *)sub_1403b78b0(v32);
        }
        v31->f0x0_32 = v33;
        v31->f0x4_32 = (uint32_t)sub_143efaff0(((struct s_14006aff0_33 *)(*(uint64_u *)local_90)));
        sub_144debac0(&local_80, ((void *)(sub_144d9e2f0(v30, 0x3165b05d))));
        v34 = (struct s_144e3b950_0 *)local_80;
        if ((uint8_t)sub_144e3b950(v34) == 0) {
            v35 = ((uint64_t)v34 & 0xffffffffffffff00) | 6;
        } else {
            v35 = (__clobbered_rcx & 0xffffffffffffff00) | *(uint8_t *)sub_143efb010(v34);
        }
        v31->f0xc_8 = (uint8_t)sub_143efb040(v35);
    continue_b36:
        v24 = v24 + 1;
    } while (v24 != v23);
    return;
}
