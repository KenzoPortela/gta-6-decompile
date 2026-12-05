#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1410bf100.h"
#include "unsorted/140001000.h"
#include "unsorted/1410bee90.h"
#include "unsorted/14134ccb0.h"
#include "unsorted/1416a4a50.h"
#include "unsorted/1417773b0.h"
#include "unsorted/142de8980.h"
#include "unsorted/142f828a0.h"
#include "unsorted/14302d060.h"
#include "unsorted/14302d190.h"
#include "unsorted/144f9fd70.h"

uint64_t sub_1410bf100(struct class_1463b0070 *a1, uint8_t a2)
{
    uint64_t v1, v9, v10;
    uint8_t v2;
    struct s_1410bf100_32 *v3, *v13;
    struct class_1463b6688 *v4, *v11;
    struct s_1410bf100_33 *v5;
    bool v6;
    void *v7;
    uint32_t v8;
    uint16_t v12;
    struct s_14302d190_1 *v14;

    v1 = a1->f0x150_64;
    if ((int16_t)v1 < 0) {
        v2 = !((v1 >> 14) & 1);
        v1 = (v1 & 0xffffffffffffff00) | v2;
        if ((v2 & a2) == 0) {
            v3 = (struct s_1410bf100_32 *)a1->f0x10_64;
            if (v3 != NULL) {
                if (v3->f0x30_8 == 3) {
                    v4 = (struct class_1463b6688 *)a1->f0x710_64;
                    v5 = (struct s_1410bf100_33 *)sub_1416a4a50(a1);
                    v6 = v5 == NULL;
                    if (!v6) {
                        if ((uint8_t)sub_144fa4c80(v5, 32) != 0 && (v4->f0x10c_8 & 0x10) != 0) {
                            return (uint64_t)a1;
                        }
                        if ((a1->f0x154_8 & 1) != 0) {
                            if ((uint8_t)sub_144fa4c80(v5, 49) != 0) {
                                v1 = a1->f0x150_64;
                                if ((int16_t)v1 > -1) {
                                    return v1;
                                }
                                v1 = v1 & 0xffffffffffff7fff;
                                a1->f0x150_64 = v1;
                                return v1;
                            }
                        }
                    }
                    v7 = (void *)sub_141778ed0(a1->f0x158_64, a1->f0x3a4_32);
                    if (v7 == NULL) {
                        v8 = 0;
                        v9 = 0;
                    } else {
                        v8 = (uint32_t)VCALL(v7, 6)(v7);
                        v9 = sub_14134d000(v7);
                    }
                    sub_142f85250(v3, v5, v4, v8, v9);
                    sub_14302d060(v4, v3, v5, 1, 0);
                    sub_142f852e0(v3, v5);
                    if (!v6 && (a1->f0x158_64 & 0x20000000000) != 0 && v5->f0x30_8 == 3) {
                        sub_142debc90(v5, v3, 1);
                        a1->f0x15d_8 = a1->f0x15d_8 & 0xfd;
                    }
                    v1 = a1->f0x150_64;
                    if (((uint32_t)v1 & 0x28000) != 0x20000) {
                        v10 = v1 & 0xffffffffffff7fff;
                        a1->f0x150_64 = (~(uint32_t)v1 & 0x20000) | v10;
                        v1 = v10;
                    }
                }
            }
        }
    }
    v11 = (struct class_1463b6688 *)a1->f0x710_64;
    if (v11 == NULL) {
        return v1;
    }
    v12 = v11->f0x10c_16;
    if ((int8_t)v12 > -1 || v11->f0x1c8_32 == 0) {
        return v1;
    }
    v13 = (struct s_1410bf100_32 *)a1->f0x10_64;
    if (v13 == NULL || v13->f0x30_8 != 3) {
        return v1;
    }
    v14 = (struct s_14302d190_1 *)sub_1416a4a50(a1);
    v11->f0x10c_16 = ((uint32_t)v12 & 0xfffffe7f) | 0x100;
    v1 = sub_14302d060(v11, v13, v14, 1, 0);
    return v1;
}
