#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140d65780.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/1400095a0.h"
#include "unsorted/14006b940.h"
#include "unsorted/1400b1060.h"
#include "unsorted/1400b1120.h"
#include "unsorted/14013d990.h"
#include "unsorted/140e18c40.h"
#include "unsorted/144eaa5a0.h"
#include "unsorted/144f39a00.h"
#include "unsorted/1450e0d10.h"
#include "unsorted/1450e1520.h"
#include "unsorted/14550c740.h"

uint64_t sub_140d65780(void *a1, struct s_140d65780_1 *a2, void *a3, struct s_140d65780_3 *a4, uint8_t a5, uint32_t a6, uint8_t a7)
{
    struct s_140d65780_32 *v1;
    struct s_140d65780_33 *v2;
    uint32_t v3, v4, v5, v8, v10, v13, v14, v16, v18, v21, v22, v25, v28, v32, v33, v35, v36;
    void *v6, *v7, *v9, *v15, *v17, *v24;
    uint64_t v11, v12, v19, v20, v26, v27;
    uint8_t v23, v29, v30;
    bool v31, v34;
    uint8_t local_68[4];
    uint32_t local_64;
    uint8_t local_60[16];

    v1 = (struct s_140d65780_32 *)sub_144f3a100(a3, 0, 0);
    v2 = (struct s_140d65780_33 *)sub_1450e1520(a2->f0x9c_32);
    if (v2 == NULL) {
        *(uint32_u *)a1 = 0;
        return (uint64_t)v2;
    }
    v2 = (struct s_140d65780_33 *)v2->f0x88_64;
    if (v2 == NULL) {
        *(uint32_u *)a1 = 0;
        return (uint64_t)v2;
    }
    v3 = *(uint32_u *)(((char *)((void *)v2)) + 24);
    if (v3 == 0x1ffff) {
        *(uint32_u *)a1 = 0;
        return (uint64_t)v2;
    }
    v2 = ((struct s_140d65780_33 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v3 & 0x1ffff;
    v5 = *(uint32_u *)(*(uint64_u *)(((char *)((void *)v2)) + 40) + ((uint64_t)v4 << 2));
    if ((~v5 & *(uint32_u *)(((char *)((void *)v2)) + 48)) != 0 || (v5 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        *(uint32_u *)a1 = 0;
        return (uint64_t)v2;
    }
    v6 = *(ptr_u *)v2;
    if (v6 == NULL) {
        *(uint32_u *)a1 = 0;
        return (uint64_t)v2;
    }
    v2 = (struct s_140d65780_33 *)sub_144eaa5a0(*(uint32_u *)(((char *)(v6)) + v4 * *(uint32_u *)(((char *)((void *)v2)) + 8) + 156));
    if (a4 == NULL || v1 == NULL || v2 == NULL) {
        *(uint32_u *)a1 = 0;
        return (uint64_t)v2;
    }
    if (a5 == 0) {
        v7 = (void *)v1->f0x28_64;
        v8 = *(uint32_u *)&g_149fefaf8;
        local_64 = 0x5c66421b;
        if (v8 == 0) {
            *(uint32_u *)local_68 = 0;
        } else {
            v9 = *(ptr_u *)&g_149fefb00;
            v10 = v8 - 1;
            v11 = v10 & 0x5c66421b;
            for (;;) {
                v12 = v11 << 3;
                v13 = *(uint32_u *)(((char *)(v9)) + v12);
                if (v13 != 0) {
                    if (v13 != 0x5c66421b) goto continue_140d658a5;
                    sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_60)), &local_64);
                    v14 = *(uint32_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 3) + 4);
                    if ((int32_t)v14 >= 0) {
                        *(uint32_u *)local_68 = ((uint64_t)v14 & 0xffffffffffffff00) | (uint8_t)((*(uint32_u *)(((char *)(v7)) + ((uint64_t)(v14 >> 5) << 2) + 24) >> (v14 & 0x1f)) & 1);
                        break;
                    }
                }
                *(uint32_u *)local_68 = 0;
                break;
            continue_140d658a5:
                v11 = (uint32_t)((v12 + 8) >> 3) & v10;
            }
            v15 = (void *)v1->f0x28_64;
            v16 = *(uint32_u *)&g_149fefaf8;
            local_64 = 0xd809f78b;
            if (v16 != 0) {
                v17 = *(ptr_u *)&g_149fefb00;
                v18 = v16 - 1;
                v19 = v18 & 0xd809f78b;
                for (;;) {
                    v20 = v19 << 3;
                    v21 = *(uint32_u *)(((char *)(v17)) + v20);
                    if (v21 == 0xd809f78b) {
                        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_60)), &local_64);
                        v22 = *(uint32_u *)(*(uint64_u *)local_60 + ((uint64_t)*(uint32_u *)&local_60[12] << 3) + 4);
                        if ((int32_t)v22 < 0 || !((*(uint32_u *)(((char *)(v15)) + ((uint64_t)(v22 >> 5) << 2) + 24) >> (v22 & 0x1f)) & 1)) break;
                        v23 = *(uint32_u *)(v1->f0x28_64 + 4) != 4;
                        goto L_b29;
                    }
                    if (v21 == 0) break;
                    v19 = (uint32_t)((v20 + 8) >> 3) & v18;
                }
            }
        }
    } else {
        *(uint32_u *)local_68 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    }
    v23 = 0;
L_b29:
    v24 = *(ptr_u *)(((char *)((void *)v2)) + 40);
    v25 = a6;
    v26 = sub_1450e1330(v24, 223);
    v27 = sub_1450e1330(v24, 4);
    ((struct class_146300e48 *)((struct class_146300e48 *)local_60))->ctor_5();
    v2 = (struct s_140d65780_33 *)sub_14550c740(((struct s_1400b3550_1 *)(v2)), ((struct s_140050480_35 *)(local_60)));
    v28 = a4->f0xe0_32;
    v29 = (v28 != 0x74d02303) & (uint8_t)v27;
    if (v23 == 0) {
        if (*(uint8_t *)local_68 == 0) {
            *(uint32_u *)a1 = 0;
            return (uint64_t)v2;
        }
        v30 = v29;
    } else {
        if (*(uint8_t *)local_68 == 0) {
            if (v25 != 1) {
                if ((uint8_t)v26 != 0) {
                    v31 = (uint8_t)(uint64_t)v2 == 0;
                    v32 = 0x7b7a6c77;
                    v33 = 0xdd1af694;
                    v2 = (struct s_140d65780_33 *)(uint64_t)(v31 ? v32 : v33);
                    *(uint32_u *)a1 = (uint32_t)(uint64_t)v2;
                    return (uint64_t)v2;
                }
                if ((uint8_t)v27 == 0) {
                    v2 = (struct s_140d65780_33 *)0x8c278369;
                    *(uint32_u *)a1 = (uint32_t)(uint64_t)v2;
                    return (uint64_t)v2;
                }
                v34 = v28 == 0x74d02303;
                v35 = 0xc957f7da;
                v36 = 0x8c278369;
            } else if (a7 == 0) {
                if ((uint8_t)v26 != 0) {
                    v31 = (uint8_t)(uint64_t)v2 == 0;
                    v32 = 0xde9e4735;
                    v33 = 0x67f9c060;
                    v2 = (struct s_140d65780_33 *)(uint64_t)(v31 ? v32 : v33);
                    *(uint32_u *)a1 = (uint32_t)(uint64_t)v2;
                    return (uint64_t)v2;
                }
                if ((uint8_t)v27 == 0) {
                    v2 = (struct s_140d65780_33 *)0x12d6a528;
                    *(uint32_u *)a1 = (uint32_t)(uint64_t)v2;
                    return (uint64_t)v2;
                }
                v34 = v28 == 0x74d02303;
                v35 = 0x2a592ba1;
                v36 = 0x12d6a528;
            } else {
                if ((uint8_t)v26 != 0) {
                    v31 = (uint8_t)(uint64_t)v2 == 0;
                    v32 = 0xc4161d47;
                    v33 = 0xebd43154;
                    v2 = (struct s_140d65780_33 *)(uint64_t)(v31 ? v32 : v33);
                    *(uint32_u *)a1 = (uint32_t)(uint64_t)v2;
                    return (uint64_t)v2;
                }
                if ((uint8_t)v27 == 0) {
                    v2 = (struct s_140d65780_33 *)0xa5774f3d;
                    *(uint32_u *)a1 = (uint32_t)(uint64_t)v2;
                    return (uint64_t)v2;
                }
                v34 = v28 == 0x74d02303;
                v35 = 0xa0f84835;
                v36 = 0xa5774f3d;
            }
            v2 = (struct s_140d65780_33 *)(uint64_t)(v28 == 0xe13822eb ? v36 : (v34 ? v36 : v35));
            *(uint32_u *)a1 = (uint32_t)(uint64_t)v2;
            return (uint64_t)v2;
        }
        v30 = v29 & (v28 != 0xe13822eb);
    }
    if (v25 != 1) {
        if ((uint8_t)v26 == 0) {
            v31 = v30 == 0;
            v32 = 0x315d8bf4;
            v33 = 0xdefc9052;
            v2 = (struct s_140d65780_33 *)(uint64_t)(v31 ? v32 : v33);
            *(uint32_u *)a1 = (uint32_t)(uint64_t)v2;
            return (uint64_t)v2;
        }
        v31 = (uint8_t)(uint64_t)v2 == 0;
        v32 = 0x6c9d03ee;
        v33 = 0x3a77c562;
        v2 = (struct s_140d65780_33 *)(uint64_t)(v31 ? v32 : v33);
        *(uint32_u *)a1 = (uint32_t)(uint64_t)v2;
        return (uint64_t)v2;
    }
    if (a7 == 0) {
        if ((uint8_t)v26 == 0) {
            v31 = v30 == 0;
            v32 = 0x19ff5b99;
            v33 = 0x2267b01f;
            v2 = (struct s_140d65780_33 *)(uint64_t)(v31 ? v32 : v33);
            *(uint32_u *)a1 = (uint32_t)(uint64_t)v2;
            return (uint64_t)v2;
        }
        v31 = (uint8_t)(uint64_t)v2 == 0;
        v32 = 0x25e3d7ee;
        v33 = 0x6997c64a;
        v2 = (struct s_140d65780_33 *)(uint64_t)(v31 ? v32 : v33);
        *(uint32_u *)a1 = (uint32_t)(uint64_t)v2;
        return (uint64_t)v2;
    }
    if ((uint8_t)v26 == 0) {
        v31 = v30 == 0;
        v32 = 0x8d4f008b;
        v33 = 0x66e0a0e8;
        v2 = (struct s_140d65780_33 *)(uint64_t)(v31 ? v32 : v33);
        *(uint32_u *)a1 = (uint32_t)(uint64_t)v2;
        return (uint64_t)v2;
    }
    v31 = (uint8_t)(uint64_t)v2 == 0;
    v32 = 0xc9f2ddb4;
    v33 = 0xd55ec84c;
    v2 = (struct s_140d65780_33 *)(uint64_t)(v31 ? v32 : v33);
    *(uint32_u *)a1 = (uint32_t)(uint64_t)v2;
    return (uint64_t)v2;
}
