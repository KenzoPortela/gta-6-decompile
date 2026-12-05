#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140322b60.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14002eb40.h"
#include "unsorted/1400c4de0.h"
#include "unsorted/140165f30.h"
#include "unsorted/1402abbd0.h"
#include "unsorted/14048ec90.h"
#include "unsorted/144bacec0.h"
#include "unsorted/144da4020.h"
#include "unsorted/1452a5b60.h"
#include "unsorted/145336410.h"

void sub_140322b60(struct s_140322b60_0 *a1, struct s_140322b60_1 *a2)
{
    uint8_t v1, v5;
    uint64_t v2, v7, v8, v11, v14, v17;
    struct s_140322b60_34 *v3;
    uint32_t v4, v9, v13;
    struct s_140322b60_35 *v6;
    void *v10;
    struct s_140322b60_37 *v12;
    struct s_140322b60_38 *v15;
    struct s_140322b60_39 *v16;
    uint64_t local_60;
    uint8_t local_58[20];

    v1 = a2->f0x3a_8;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4829;
    local_60 = v2;
    *(uint8_t *)v2 = v1;
    for (;;) {
        *(ptr_u *)local_58 = a1;
        *(ptr_u *)&local_58[8] = a2;
        *(uint32_u *)&local_58[16] = 0;
        v3 = (struct s_140322b60_34 *)a2->f0x50_64;
        if (v3 != NULL) {
            if ((a1->f0x20bac_8 & 2) == 0 && a2->f0x72_8 != 0) {
                v3->f0x178_64 = 0;
                v3->f0x180_32 = 0;
                v4 = v3->f0x170_32 + 1;
                v3->f0x170_32 = v4;
                *(uint32_u *)&local_58[16] = v4;
                if (v3->f0x90_8 != 0) {
                    v5 = v3->f0x91_8;
                    if (v5 >= 2) {
                        v6 = (struct s_140322b60_35 *)sub_1452a8440();
                        if (v6 != NULL) {
                            v3->f0x178_32 = v5;
                            v3->f0x168_32 = 0;
                            v3->f0x174_32 = 1;
                            v7 = *(uint64_u *)(a1->f0x10_64 + 72) + ((uint32_t)a2->f0x74_16 << 6);
                            v8 = ((uint32_t)(*(uint32_u *)(v7 + 16) != 0) << 4) + v7;
                            v9 = *(uint32_u *)(v8 + 4);
                            if (v9 != 0) {
                                v10 = *(ptr_u *)(v8 + 8);
                                v11 = 0;
                                v12 = *(ptr_u *)&g_14abbf348;
                                do {
                                    v13 = *(uint32_u *)(v10 + v11);
                                    v14 = v12->f0x28_64 + ((uint32_t)(uint16_t)v13 << 4);
                                    if (*(uint16_u *)(v14 + 8) != (uint16_t)(v13 >> 16)) goto continue_b14;
                                    v15 = *(ptr_u *)v14;
                                    if (v15 == NULL) goto continue_b14;
                                    v16 = (struct s_140322b60_39 *)v15->f0x20_64;
                                    if (v16 != NULL && (v16->f0x26e_8 & 2) != 0) {
                                        sub_145336810((void *)v16 + 768);
                                        v12 = *(ptr_u *)&g_14abbf348;
                                    }
                                continue_b14:
                                    v11 = v11 + 4;
                                } while ((uint64_t)v9 << 2 != v11);
                            }
                            *(uint32_u *)v3->f0x158_64 = 0;
                            sub_14048fef0(v6, sub_144bae420, (uint32_t)v5 - 1);
                            if (a2->f0x8d_8 != 0) {
                                v6->f0x76c_32 = 1;
                            }
                            sub_144da4020(v6, local_58);
                            v17 = sub_144bae7c0(a1, a2);
                            sub_14048fec0(v6);
                            if ((uint8_t)v17 != 0) continue;
                            break;
                        }
                    }
                }
            }
        }
        if ((uint8_t)sub_144bae7c0(a1, a2)   == 0) break;
    }
    *(uint8_t *)local_60 = 255;
    return;
}
