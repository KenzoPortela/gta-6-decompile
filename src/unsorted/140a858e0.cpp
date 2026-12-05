#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140a858e0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003a10.h"
#include "unsorted/1400063f0.h"
#include "unsorted/14002cd70.h"
#include "unsorted/140038650.h"
#include "unsorted/1400716e0.h"
#include "unsorted/140076200.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/14011f640.h"
#include "unsorted/1401dda30.h"
#include "unsorted/1402c16c0.h"
#include "unsorted/140989c90.h"
#include "unsorted/144432540.h"
#include "unsorted/144444b50.h"
#include "unsorted/144446b90.h"
#include "unsorted/1451c3730.h"
#include "unsorted/1455db8cc.h"

void class_1466228f0::sub_140a858e0(void *a2, struct s_14002cd70_0 *a3, uint8_t a4)
{
    uint64_t v1, v12, v16, v19, v23, v25, v27;
    struct s_140a858e0_34 *v2, *v26;
    uint16_t v3, v13, v24;
    uint8_t v4, v6, v7, v10;
    struct s_140a858e0_36 *v5;
    struct s_140a858e0_37 *v8;
    struct s_140a858e0_38 *v9;
    bool v11;
    uint32_t v14, v15, v20, v22;
    void *v17;
    struct s_140a858e0_39 *v18;
    struct s_140a858e0_40 *v21;
    uint64_t local_58;
    uint8_t local_50[9];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5026;
    if (*(uint16_u *)v1 == 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v2 = ((struct s_140a858e0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
        *(uint64_u *)local_50 = 0;
        v3 = v2->f0x13a4_16;
        *(uint8_t *)&local_50[8] = v3 == 0;
        if (v3 != 0) {
            v4 = 1;
        } else {
            *(ptr_u *)local_50 = (void *)&g_14aad4568;
            sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v4 = 0;
        }
    } else {
        *(uint64_u *)local_50 = 0;
        *(uint8_t *)&local_50[8] = 0;
        v4 = 1;
    }
    v5 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
    v6 = v5->f0x8_8;
    if (v6 != 0) {
        v7 = v6;
    } else {
        sub_1455db994();
        v8 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
        v7 = v8->f0x8_8;
    }
    if (*(uint16_u *)v1 == 0) {
        if (v7 == 0) {
            sub_1455db994();
            v9 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
            v7 = v9->f0x8_8;
        }
        v10 = *(uint16_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5028) != 0;
    } else {
        v10 = 0;
    }
    if (v7 == 0) {
        sub_1455db994();
    }
    v11 = v10 == 0;
    if (v11) {
        local_58 = 0;
        v12 = 0;
    } else {
        v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        v13 = *(uint16_u *)v12;
        *(uint16_u *)v12 = v13 + 1;
        if (v13 == 0) {
            local_58 = (uint64_t)&g_14aad4568;
            sub_1400716e0(((struct s_1400716e0_0 *)(&g_14aad4568)));
            v12 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
        } else {
            local_58 = (uint64_t)&g_14aad4568;
        }
    }
    v14 = a3->f0x10_32;
    if (v14 != 0) {
        v15 = v14;
    } else if (*(uint64_u *)(a3->f0x8_64 + 32) == 0) {
        v15 = 0;
    } else if ((uint8_t)this->sub_1451c3730(a3) == 0) {
        v15 = 0;
    } else {
        if (a4 != 3) {
            sub_144444b50(a3);
            v16 = 24;
        } else {
            sub_14444bcf0(a3);
            v16 = 22;
        }
        v17 = ((char *)((void *)this)) + v16;
        *(uint16_u *)v17 = *(uint16_u *)v17 + 1;
        v18 = (struct s_140a858e0_39 *)a3->f0x8_64;
        v19 = v18->f0x30_64;
        a3->f0xf8_64 = v18->f0x28_64;
        if ((a3->f0x19_8 & 0x10) == 0) {
            a3->f0x100_64 = v19;
        }
        sub_14444bd00(a3);
        sub_144446ba0(a3);
        sub_144432540(((struct s_140a19d40_0 *)(this->f0x141a8_64)), a3);
        if ((a3->f0x19_8 & 1) != 0) {
            this->sub_1401e3f70(a3);
        }
        v20 = a3->f0x10_32;
        v21 = ((struct s_140a858e0_40 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4984)));
        if (v21 == NULL) {
            v15 = v20;
        } else {
            v22 = v21->f0x4c14_32;
            if (v22 == v21->f0x4c10_32) {
                v15 = v20;
            } else {
                if (v22 != 0) {
                    v23 = 0;
                    do {
                        if (*(uint32_u *)(((char *)((void *)v21)) + v23 + 0x4c18) == v20) {
                            v15 = v20;
                            goto L_b39;
                        }
                        v23 = v23 + 8;
                    } while ((uint64_t)v22 << 3 != v23);
                }
                v21->f0x4c14_32 = v22 + 1;
                *(uint64_u *)(((char *)((void *)v21)) + ((uint64_t)v22 << 3) + 0x4c18) = v20;
                v15 = a3->f0x10_32;
            }
        }
    }
L_b39:
    *(uint32_u *)a2 = v15;
    if (!v11) {
        v24 = *(uint16_u *)v12;
        *(uint16_u *)v12 = v24 - 1;
        if (v24 == 1) {
            v25 = *(uint64_u *)(local_58 + 24);
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                v26 = ((struct s_140a858e0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                v26->f0x1440_8 = 1;
                v27 = sub_1400063f0();
                v26->f0x1438_64 = v27;
            } else {
                v27 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            }
            if (v27 != v25) {
                sub_1402c59f0(((struct s_140007c20_0 *)(local_58)));
            }
        }
    }
    if (v4 == 0) {
        sub_14098cf70(local_50);
    }
    return;
}
