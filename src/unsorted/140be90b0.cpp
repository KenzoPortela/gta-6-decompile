#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140be90b0.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140003c30.h"
#include "unsorted/140004380.h"
#include "unsorted/140007980.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140034db0.h"
#include "unsorted/140077fc0.h"
#include "unsorted/1400856c0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/1401167b0.h"
#include "unsorted/14015c7e0.h"
#include "unsorted/140188d30.h"
#include "unsorted/140437110.h"
#include "unsorted/140551300.h"
#include "unsorted/1405e5f00.h"
#include "unsorted/1409934b0.h"
#include "unsorted/140be9070.h"
#include "unsorted/1410d4ba0.h"
#include "unsorted/141215d60.h"
#include "unsorted/141276650.h"
#include "unsorted/1415267d0.h"
#include "unsorted/141ff1570.h"
#include "unsorted/1430527d0.h"
#include "unsorted/143065af0.h"
#include "unsorted/143ae2cf0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144de6230.h"
#include "unsorted/144e3f350.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/14501e9e0.h"
#include "unsorted/145026bd0.h"
#include "unsorted/145402560.h"
#include "unsorted/145594040.h"

uint64_t sub_140be90b0(struct s_140be90b0_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v15, v17, v18;
    void *v3, *v4, *v10, *v11;
    uint32_t v5, v7, v8, v9, v13, v14, v16;
    struct s_140be90b0_32 *v6;
    struct s_140be90b0_33 *v12;
    bool v19;

    v1 = a1->f0x18_16;
    if (v1 == 0) {
        v2 = v1;
        a1->f0x18_16 = 0;
        return v2;
    }
    v3 = (void *)a1->f0x10_64;
    v4 = v3;
    v2 = v1;
    do {
        v5 = *(uint32_u *)v4;
        if (v5 == 0x1ffff) goto continue_b9;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14ab83d70));
        v7 = v5 & 0x1ffff;
        v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
        if ((v5 ^ v8) > 0x1ffff || (v9 = v6->f0x30_32, (v8 & v9) != v9)) {
            v2 = v7;
            goto continue_b9;
        }
        v10 = (void *)v6->f0x0_64;
        if (v10 == NULL) {
            v2 = v7;
            goto continue_b9;
        }
        v11 = ((char *)(v10)) + v7 * v6->f0x8_32;
        sub_140be9200(((struct s_140be9200_0 *)(v11)));
        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab83d70));
        v13 = ((uint64_t)v11 - v12->f0x0_64) / v12->f0x8_32;
        v14 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        v15 = v12->f0x20_64;
        v16 = v14 < 0xfffe0000 ? v14 + 0x20000 : (v13 & 0x1ffff) | 0x20000;
        v12->f0x10_32 = v12->f0x10_32 - 1;
        v17 = v16 & 0x1ffff;
        for (;;) {
            *(uint32_u *)(v12->f0x28_64 + (v17 << 2)) = ((uint32_t)v15 & 0x1ffff) | (v16 & 0xfffe0000);
            v18 = v12->f0x20_64;
            v19 = v15 == v18;
            v12->f0x20_64 = v19 ? ((v15 & 0xffffffff00000000) | v17) + 0x100000000 : v18;
            v2 = v19 ? v15 : v18;
            if (v15 != v18) {
                v15 = v2;
            } else {
                break;
            }
        }
        if (v12->f0x18_64 != 0) {
            v2 = sub_140189080(v12, v11);
        }
    continue_b9:
        v4 = ((char *)(v4)) + 4;
    } while ((uint64_t)v4 != (uint64_t)v3 + ((uint64_t)v1 << 2));
    a1->f0x18_16 = 0;
    return v2;
}

void sub_140be9200(struct s_140be9200_0 *a1)
{
    uint32_t v1, v2, v4, v5, v13, v15, v17, v18, v22;
    struct s_140be9200_32 *v3;
    void *v6, *v8, *v12, *v20;
    uint16_t v7;
    uint64_t v9, v23, v24;
    uint8_t v10;
    struct s_145594040_0 *v11;
    struct s_143ae4830_0 *v14;
    struct s_140be9200_33 *v16;
    struct s_140be9200_34 *v19;
    struct s_140be9200_35 *v21;
    uint64_t local_48;
    uint8_t local_40[32];

    v1 = a1->f0x158_32;
    if (v1 != -1) {
        sub_141276940(v1);
    }
    v2 = a1->f0x15c_32;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
        v4 = v2 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v2 & 0xfffe0000)) {
            v6 = (void *)v3->f0x0_64;
            if (v6 != NULL) {
                v7 = a1->f0x208_64;
                v8 = ((char *)(v6)) + v4 * v3->f0x8_32;
                v9 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v8)));
                if (v9 != 0) {
                    v10 = *(uint8_t *)(v9 + *(uint8_t *)&g_14abc3b60 + 192);
                    if (v10 != 255) {
                        v11 = ((struct s_1400856c0_33 *)(*(ptr_u *)(v9 + ((uint64_t)v10 << 3) + 16)));
                        if (v11 != NULL) {
                            local_48 = v9;
                            *(ptr_u *)local_40 = &local_48;
                            *(ptr_u *)&local_40[8] = (void *)sub_143065b40;
                            *(ptr_u *)&local_40[16] = (void *)sub_1401167b0;
                            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                            sub_145594040(v11, ((struct s_140007b80_0 *)(local_40)));
                        }
                    }
                }
                v12 = ((char *)(v8)) + 156;
                v13 = *(uint32_u *)v12;
                v14 = (struct s_143ae4830_0 *)sub_1405e5f00(v13);
                if (v14 == NULL) {
                    v15 = v13;
                } else {
                    sub_143ae4830(v14, 0);
                    v15 = *(uint32_u *)v12;
                }
                v16 = (struct s_140be9200_33 *)sub_1410d4cd0(v15);
                if (v16 != NULL) {
                    v16->f0x10_8 = v16->f0x10_8 & 0xf9;
                }
                if ((v7 >> 9) & 1) {
                    if ((~a1->f0x26c_32 & 0x1ffff) != 0) {
                        v17 = *(uint32_u *)v12;
                        if (sub_144de6230(v17) == 0) {
                            v18 = v17;
                            goto L_b16;
                        }
                    }
                    if ((*(uint32_u *)(((char *)(v8)) + 180) & 0x3e) != 50) goto L_b24;
                    sub_1415267d0(*(uint32_u *)v12, 75, 0);
                    sub_141215fe0(((struct class_1462e68f0 *)(v8)), 2);
                    goto L_b24;
                }
                v18 = *(uint32_u *)v12;
            L_b16:
                if (sub_144eaa5a0(v18) == 0) {
                    v19 = ((struct s_140077fc0_33 *)(*(ptr_u *)(((char *)(v8)) + 56)));
                    if (v19 != NULL) {
                        v19->f0x1c_8 = v19->f0x1c_8 | 0x80;
                    }
                    class_14633e180__vf79_off1((struct class_1462e6510 *)v8);
                }
            L_b24:
                a1->f0x15c_32 = 0x1ffff;
            }
        }
    }
    sub_143059b30(((struct s_140551590_0 *)(a1)));
    sub_141ff1570(((struct s_140551590_0 *)(a1)));
    v20 = ((char *)((void *)a1)) + 392;
    sub_140993770(((struct class_1463b6720 *)(v20)));
    a1->f0x180_32 = 0xffffffff;
    v21 = (struct s_140be9200_35 *)a1->f0x178_64;
    if (v21 != NULL) {
        v22 = v21->f0x30_32;
        v21->f0x30_32 = v22 - 1;
        if (v22 == 1) {
            sub_144e3f350(v21);
            sub_144d9c130(((uint64_t)(v21)));
        }
        a1->f0x178_64 = 0;
    }
    ((struct class_146187b70 *)((struct class_146187b70 *)v20))->dtor_7();
    sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)a1)) + 312)));
    sub_14501e9e0(((struct s_140324ed0_0 *)(((char *)((void *)a1)) + 296)));
    a1->f0x114_32 = 0;
    v23 = a1->f0x118_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    a1->f0x110_32 = 0;
    a1->f0x118_64 = 0;
    if (a1->f0x10a_16 != 0) {
        v24 = a1->f0x100_64;
        if (v24 != 0) {
            sub_144d9c130(v24);
        }
    }
    return;
}
