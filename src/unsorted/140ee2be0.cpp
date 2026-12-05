#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140ee2be0.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/140073ea0.h"
#include "unsorted/1400fb700.h"
#include "unsorted/140151a80.h"
#include "unsorted/1408cef70.h"
#include "unsorted/14094df90.h"
#include "unsorted/140cb5900.h"
#include "unsorted/140ecece0.h"
#include "unsorted/1413acce0.h"
#include "unsorted/1413acdc0.h"
#include "unsorted/141fa1930.h"
#include "unsorted/1420965d0.h"
#include "unsorted/1424e6700.h"
#include "unsorted/143f308b0.h"
#include "unsorted/144f61f30.h"
#include "unsorted/14529f910.h"
#include "unsorted/1454bfed0.h"

void sub_140ee2be0(struct s_1413acce0_0 *a1, void *a2)
{
    sub_140ee2bf0(a1, ((struct s_140ee2bf0_1 *)(((char *)(a2)) + 1072))); return;
}

void sub_140ee2bf0(struct s_1413acce0_0 *a1, struct s_140ee2bf0_1 *a2)
{
    uint64_t rbx;
    uint8_t v1;
    void *v2, *v6;
    uint32_t v3, v4;
    struct s_140ee2bf0_32 *v5;
    uint64_t v7;
    struct class_1462b03e0 *v8;
    uint8_t local_f0[24];
    uint32_t local_d8;

    sub_1424e6700(a1, a2);
    v1 = a2->f0x6c4_8;
    *(uint16_u *)local_f0 = a2->f0x644_16;
    *(uint64_u *)&local_f0[4] = 0xffffffff00000000;
    *(uint16_u *)&local_f0[12] = 256;
    *(uint8_t *)&local_f0[16] = 0;
    *(uint8_t *)&local_f0[17] = v1;
    *(uint8_t *)&local_f0[18] = 0;
    *(uint32_u *)&local_f0[20] = 0x3fffff;
    *(uint8_t *)&local_f0[15] = a2->f0x264_32 != 0;
    *(uint8_t *)&local_f0[19] = (uint8_t)sub_14094dff0(((struct s_1408b1290_0 *)(a2)));
    v2 = (void *)(*(uint64_u *)&g_14ab56e30 + 5440);
    *(uint8_t *)&local_f0[14] = a2->f0x6c8_8;
    sub_140ecece0(((struct s_140ecece0_0 *)(v2)), ((struct s_140ecece0_1 *)(local_f0)));
    sub_1420965d0(a1);
    if (a2->f0x691_8 == 1) {
        if (a2->f0x696_8 != 1) {
            sub_1413acdc0(a1, a2->f0x63c_32);
        } else {
            sub_1413acce0(a1, 0);
        }
    }
    v3 = a2->f0x640_32;
    if (v3 != 0) {
        sub_1454bfed0(&local_d8, v3);
        v4 = local_d8;
        if (v4 != 0) {
            v5 = (struct s_140ee2bf0_32 *)sub_144f61f30(v4);
            if (v5 != NULL && v5->f0x344_8 != 7) {
                if (*(uint64_u *)(((char *)(sub_144f61f30(v4))) + 888) != 0) {
                    if (a2->f0x698_8 == 1) {
                        v6 = *(ptr_u *)(((char *)(sub_144f61f30(v4))) + 888);
                        if ((uint8_t)VCALL(v6, 29)(v6)   == 0) goto L_b12;
                    }
                    v7 = *(uint64_u *)(((char *)(sub_144f61f30(v4))) + 888);
                    sub_140cb5900(a1, (__clobbered_rdx & 0xffffffffffffff00) | a2->f0x698_8, (uint32_t)((rbx & 0xffffffffffffff00) | v1), 0, v7, 0);
                }
            }
        }
    }
L_b12:
    if (a2->f0x690_8 == 1) {
        ((struct class_146229fc0 *)((struct class_146229fc0 *)&local_d8))->ctor(a1);
        v8 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v8->vt->vf1(v8, &local_d8, 0);
        class_146209880__dtor((struct class_146209880 *)&local_d8);
    }
    sub_143f30d40(((struct s_140f3dfb0_0 *)(*(uint64_u *)&g_1499aad30)), a1);
    return;
}
