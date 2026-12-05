#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/141166f70.h"
#include "unsorted/140004b40.h"
#include "unsorted/140007d70.h"
#include "unsorted/140017050.h"
#include "unsorted/140127220.h"
#include "unsorted/14018d860.h"
#include "unsorted/140263850.h"
#include "unsorted/1412af1d0.h"
#include "unsorted/144d9dab0.h"
#include "unsorted/144da31b0.h"
#include "unsorted/144dda430.h"
#include "unsorted/145213ee0.h"
#include "unsorted/14528e1d0.h"
#include "unsorted/1452b3020.h"
#include "unsorted/1452b3070.h"
#include "unsorted/1453b65a0.h"
#include "unsorted/14544b420.h"
#include "unsorted/145c39010.h"

void class_14662c390::vf2()
{
    struct class_14662c390 *self = this;
    struct s_141166f70_32 *v1;
    bool v2;
    uint32_t v3, v5, v7, v8;
    uint64_t v4, v9, v10, v12;
    void *v6, *v13, *v14, *v15, *v16;
    struct s_141166f70_34 *v11;
    uint32_t local_3f8;
    uint32_t local_3f0;
    uint8_t local_3e8[24];
    uint8_t local_3c8[72];
    uint8_t local_380[700];
    uint8_t local_4e[29];

    v1 = (struct s_141166f70_32 *)self->f0x40_64;
    v2 = (v1->f0x680_8 & 0x10) == 0;
    if (!v2) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149e2ead0)));
        v1 = (struct s_141166f70_32 *)self->f0x40_64;
    }
    if ((uint8_t)sub_1453b65a0(((struct s_1400016d0_33 *)(sub_140007d70(v1))), 17) == 0) {
        sub_145c39010(self, 0);
    } else {
        v3 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(self->f0x40_64))) + 156);
        if ((uint8_t)sub_14528e7f0(v3) != 0) {
            sub_145c39010(self, 0);
        } else {
            v4 = *(uint32_u *)&g_14ab4344c;
            sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)self)) + 144)), ((struct s_140196350_32 *)(local_3c8)));
            if (*(uint32_u *)local_3c8 - 1 <= 0xfffffffc) {
                *(uint64_u *)local_3c8 = v4 | 0xffffffff00000000;
                sub_145213ee0(((struct s_140196350_32 *)(local_3c8)), ((struct s_140196350_32 *)(&local_3f0)));
                v5 = local_3f0;
                sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)self)) + 144)), ((struct s_140196350_32 *)(&local_3f8)));
                if (v5 != local_3f8) {
                    v6 = ((char *)((void *)self)) + 152;
                    if (sub_144da31b0(((struct s_140837590_37 *)(v6))) == 0) {
                        sub_1452b3070(((struct s_1402232b0_2 *)(local_3c8)));
                        *(uint8_t *)&local_4e[28] = *(uint8_t *)&local_4e[28] | 2;
                        *(uint32_u *)&local_380[680] = self->f0xa8_32;
                        *(uint8_t *)&local_4e[22] = 0;
                        *(uint32_u *)&local_380[576] = *(uint32_u *)(g_14662f960 + ((int64_t)(int32_t)self->f0xa0_32 << 2));
                        v7 = self->f0xa4_32;
                        v8 = *(uint32_u *)&local_3c8[68];
                        if (v8 != 0) {
                            v9 = (uint64_t)local_380;
                            v10 = (uint64_t)v8 << 3;
                            for (; *(uint32_u *)v9 != 0x96499ea2; v9 = v9 + 8, v10 = v10 - 8) {
                                if (v10 == 8) {
                                    sub_14544b920(((struct s_1402232b0_2 *)(local_3c8)), 0x96499ea2, v7, 1);
                                    goto L_141167103;
                                }
                            }
                            *(uint32_u *)(v9 + 4) = v7;
                        } else {
                            sub_14544b920(((struct s_1402232b0_2 *)(local_3c8)), 0x96499ea2, v7, 1);
                        }
                    L_141167103:
                        *(uint32_u *)&local_380[696] = 0xfff8;
                        if (self->f0xad_8 == 1) {
                            sub_1452b3020(((struct s_1400b2cf0_38 *)(local_3c8)), 0xbf06887c);
                        }
                        *(uint64_u *)&local_3e8[16] = self->f0x90_64;
                        *(uint128_t *)local_3e8 = *(uint128_u *)&self->f0x80_32;
                        sub_1412b1fd0(((struct s_1403d9270_0 *)(self)), ((struct s_140001830_35 *)(local_3e8)), ((struct s_140094bc0_1 *)(v6)), ((uint64_t)(local_3c8)), 1);
                        if (sub_144da31b0(((struct s_140837590_37 *)(v6))) != 0 && self->f0xa0_32 == 1) {
                            v11 = (struct s_141166f70_34 *)sub_144da31b0(((struct s_140837590_37 *)(v6)));
                            v12 = *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v11->f0x7e_8 * 0x8ad0 + 0x8ac0) + v11->f0xd4_16 * *(uint32_u *)&g_14ab73a8c;
                            v13 = (void *)(v12 + 982);
                            *(uint16_u *)v13 = *(uint16_u *)v13 | 1;
                            v14 = (void *)(v12 + 1142);
                            *(uint8_t *)v14 = *(uint8_t *)v14 | 1;
                            v15 = (void *)(v12 + 1302);
                            *(uint8_t *)v15 = *(uint8_t *)v15 | 1;
                            v16 = (void *)(v12 + 1462);
                            *(uint8_t *)v16 = *(uint8_t *)v16 | 1;
                        }
                        self->f0xa4_64 = 0;
                        sub_144de1380(local_4e);
                    }
                }
            }
            self->f0x80_32 = 0xffffffff;
            *(uint64_u *)(((char *)((void *)self)) + 136) = 0;
            self->f0x90_64 = 0xffffffffffffffff;
            if (sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)self)) + 152))) == 0) {
                self->f0xac_8 = 0;
            }
        }
    }
    if (!v2) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149e2ead0)));
    }
    return;
}
