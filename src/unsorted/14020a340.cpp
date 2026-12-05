#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14020a340.h"
#include "unsorted/140001000.h"
#include "unsorted/140007d70.h"
#include "unsorted/14004ca20.h"
#include "unsorted/1400f0220.h"
#include "unsorted/14020a740.h"
#include "unsorted/14020a770.h"
#include "unsorted/14020a7a0.h"
#include "unsorted/1404caea0.h"
#include "unsorted/1409ae6f0.h"
#include "unsorted/144dd3140.h"
#include "unsorted/144dda430.h"
#include "unsorted/144e681a0.h"
#include "unsorted/144e7e0f0.h"
#include "unsorted/144ebe690.h"
#include "unsorted/14506cc20.h"
#include "unsorted/1451e3fc0.h"
#include "unsorted/145352350.h"
#include "unsorted/145412a40.h"

void sub_14020a340(uint32_t a1)
{
    struct s_14020a340_32 *v1;
    uint32_t v2, v10, v11, v12, v18;
    uint64_t v3, v8, v9, v20, v23, v25, v27, v29, v31, v33;
    int32_t v4, v7;
    struct s_14020a340_33 *v5;
    struct s_1451e3ff0_1 *v6;
    void *v13, *v19, *v21, *v22, *v24, *v26, *v28, *v30, *v32;
    uint16_t v14;
    uint128_t v15, v16;
    struct s_14020a340_34 *v17;
    uint32_t local_9c;
    uint8_t local_98[20];
    uint8_t local_80[40];

    v1 = (struct s_14020a340_32 *)sub_1404cba40(a1);
    if (v1 == NULL) {
        return;
    }
    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_80))->ctor_34();
    if ((uint8_t)sub_144e681a0(a1, ((struct s_144e68240_1 *)(local_80))) == 0) {
        v2 = 0xa103a58b;
    } else {
        v3 = sub_1409ae7e0(((void *)(*(uint64_u *)&local_80[32])));
        v4 = (uint32_t)sub_14020a740(((void *)(*(uint64_u *)&g_146d32298)), *(uint16_u *)&g_146d322b4, (uint8_t)v3);
        if (v4 != 313562833) {
            if (v4 > -1864352485) {
                if (v4 != -1412211753) {
                    if (v4 != -115340558) {
                        if (v4 != -1864352484) {
                            v2 = 0xa103a58b;
                        } else {
                            v2 = 0x30c124e4;
                        }
                    } else {
                        v2 = 0x31347f23;
                    }
                } else {
                    v2 = 0x2e86e2e5;
                }
            } else if (v4 != -1928538890) {
                v2 = 0xa103a58b;
            } else {
                v2 = 0xa56ad2d8;
            }
        } else {
            v2 = 0xcc038b0;
        }
    }
    v5 = (struct s_14020a340_33 *)sub_14020a770(v1);
    if (v5 != NULL) {
        *(uint64_u *)local_98 = 0;
        *(uint64_u *)&local_98[8] = 0xffffffff00000000;
        *(uint32_u *)&local_98[16] = 0;
        if ((uint8_t)sub_145412a40(((struct s_140b4ce50_0 *)(local_98)), (uint64_t)v5->f0x14_32 | 0xffffffff00000000) != 0) {
            v6 = ((struct s_140001550_33 *)(*(ptr_u *)local_98));
            v7 = (uint32_t)sub_145352f90(v6);
            if (v7 >= 1 && v6 != NULL) {
                v8 = 0;
                v9 = (uint32_t)(v7 - 1);
                do {
                    v10 = (uint32_t)(v8 + v9) >> 1;
                    v11 = (uint32_t)sub_145352f70(v6, v10);
                    if (v11 < v2) {
                        v8 = v10 + 1;
                    } else {
                        if (v11 <= v2) {
                            sub_1451e3fc0(&local_9c, v6, v10);
                            v12 = local_9c;
                            if (v12 + 2 < 3) break;
                            v13 = (void *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v12, 280);
                            if (v13 == NULL) break;
                            sub_14020a7a0(v1, v13);
                            break;
                        }
                        v9 = v10 - 1;
                    }
                } while ((int32_t)v8 <= (int32_t)v9);
            }
        }
    }
    v14 = v1->f0xa2_16;
    ((void (*)(FD_ANYARGS))sub_14506cc20)(v14, 0x301752c2,   &v15);
    if (!f32_lessgreater(as_f32((uint32_t)v15), 0.0f) && !f32_unordered(as_f32((uint32_t)v15), 0.0f)) {
        ((void (*)(FD_ANYARGS))sub_14506cc20)(v14, 0xd4af336b,   &v16);
        if (!f32_lessgreater(as_f32((uint32_t)v16), 0.0f) && !f32_unordered(as_f32((uint32_t)v16), 0.0f)) {
            return;
        }
    }
    v17 = (struct s_14020a340_34 *)sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(5))), 0x8135aef6, 7);
    if (v17 == NULL) {
        return;
    }
    v18 = v17->f0x8_32;
    v19 = ((char *)((void *)v17)) + 12;
    if (v18 == 0) {
        sub_144ebeeb0(v1, 0x34c21326, v17->f0x10_32);
        sub_144ebeeb0(v1, 0x15dca9e2, v17->f0x10_32);
        sub_144ebeeb0(v1, 0x2ff9b148, v17->f0x10_32);
        sub_144ebeeb0(v1, 0x31ae32cd, v17->f0x10_32);
        sub_144ebeeb0(v1, 0x1c64f7c1, v17->f0x10_32);
        sub_144ebeeb0(v1, 0xb7993387, v17->f0x10_32);
    } else {
        v20 = (uint64_t)v18 << 3;
        v21 = ((char *)((void *)v17)) + v20 + 12;
        v22 = v19;
        v23 = v20;
        while (*(uint32_u *)v22 != 0x34c21326) {
            if (v23 == 8) {
                v22 = v21;
                break;
            }
            v22 = ((char *)(v22)) + 8;
            v23 = v23 - 8;
        }
        sub_144ebeeb0(v1, 0x34c21326, *(uint32_u *)(((char *)(v22)) + 4));
        v24 = v19;
        v25 = v20;
        while (*(uint32_u *)v24 != 0x15dca9e2) {
            if (v25 == 8) {
                v24 = v21;
                break;
            }
            v24 = ((char *)(v24)) + 8;
            v25 = v25 - 8;
        }
        sub_144ebeeb0(v1, 0x15dca9e2, *(uint32_u *)(((char *)(v24)) + 4));
        v26 = v19;
        v27 = v20;
        while (*(uint32_u *)v26 != 0x2ff9b148) {
            if (v27 == 8) {
                v26 = v21;
                break;
            }
            v26 = ((char *)(v26)) + 8;
            v27 = v27 - 8;
        }
        sub_144ebeeb0(v1, 0x2ff9b148, *(uint32_u *)(((char *)(v26)) + 4));
        v28 = v19;
        v29 = v20;
        while (*(uint32_u *)v28 != 0x31ae32cd) {
            if (v29 == 8) {
                v28 = v21;
                break;
            }
            v28 = ((char *)(v28)) + 8;
            v29 = v29 - 8;
        }
        sub_144ebeeb0(v1, 0x31ae32cd, *(uint32_u *)(((char *)(v28)) + 4));
        v30 = v19;
        v31 = v20;
        while (*(uint32_u *)v30 != 0x1c64f7c1) {
            if (v31 == 8) {
                v30 = v21;
                break;
            }
            v30 = ((char *)(v30)) + 8;
            v31 = v31 - 8;
        }
        sub_144ebeeb0(v1, 0x1c64f7c1, *(uint32_u *)(((char *)(v30)) + 4));
        v32 = v19;
        v33 = v20;
        while (*(uint32_u *)v32 != 0xb7993387) {
            if (v33 == 8) {
                v32 = v21;
                break;
            }
            v32 = ((char *)(v32)) + 8;
            v33 = v33 - 8;
        }
        sub_144ebeeb0(v1, 0xb7993387, *(uint32_u *)(((char *)(v32)) + 4));
        do {
            if (*(uint32_u *)v19 == 0xc349f4de) {
                sub_144ebeeb0(v1, 0xc349f4de, *(uint32_u *)(((char *)(v19)) + 4));
                return;
            }
            v19 = ((char *)(v19)) + 8;
            v20 = v20 - 8;
        } while (v20 != 0);
        v19 = v21;
    }
    sub_144ebeeb0(v1, 0xc349f4de, *(uint32_u *)(((char *)(v19)) + 4));
    return;
}
