#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b18a70.h"
#include "unsorted/1400095e0.h"
#include "unsorted/1401807d0.h"
#include "unsorted/14019bbb0.h"
#include "unsorted/140203d10.h"
#include "unsorted/140794b60.h"
#include "unsorted/145358350.h"

uint64_t sub_140b18a70(struct s_140b18a90_1 *a1)
{
    return sub_140b18a90(*(uint64_u *)&g_14a922f98 + 8, a1);
}

uint64_t sub_140b18a90(struct s_145358350_0 *a1, struct s_140b18a90_1 *a2)
{
    int32_t v1;
    void *v2, *v5, *v7, *v11, *v13, *v16, *v18, *v21, *v23, *v26, *v28;
    struct s_140b18a90_32 *v3;
    uint32_t v4, v10, v15, v20, v25;
    uint64_t v6, v8, v12, v17, v22, v27, v29, v30;
    struct s_140b18a90_33 *v9;
    struct s_140b18a90_34 *v14;
    struct s_140b18a90_35 *v19;
    struct s_140b18a90_36 *v24;
    uint8_t local_40[12];

    v1 = a2->f0x8_32;
    if (v1 > -1) {
        if (v1 == 0) {
            v2 = (void *)a1 + 128;
            *(uint32_u *)&local_40[8] = a2->f0x8_32;
            *(uint64_u *)local_40 = a2->f0x0_64;
            v3 = (struct s_140b18a90_32 *)sub_140794be0(v2, 0);
            v4 = v3->f0x4_32;
            if (v4 != 0) {
                v5 = (void *)v3->f0x8_64;
                v6 = 0;
                do {
                    v7 = *(ptr_u *)(v5 + v6);
                    if (v7 != NULL) {
                        *(uint32_u *)&local_40[8] = *(uint32_u *)v7;
                        v8 = sub_145358350(a1, local_40);
                        if ((uint8_t)v8 != 0) {
                            return (v8 & 0xffffffffffffff00) | 1;
                        }
                    }
                    v6 = v6 + 8;
                } while ((uint64_t)v4 << 3 != v6);
            }
            v9 = (struct s_140b18a90_33 *)sub_140794be0(v2, 1);
            v10 = v9->f0x4_32;
            if (v10 != 0) {
                v11 = (void *)v9->f0x8_64;
                v12 = 0;
                do {
                    v13 = *(ptr_u *)(v11 + v12);
                    if (v13 != NULL) {
                        *(uint32_u *)&local_40[8] = *(uint32_u *)v13;
                        v8 = sub_145358350(a1, local_40);
                        if ((uint8_t)v8 != 0) {
                            return (v8 & 0xffffffffffffff00) | 1;
                        }
                    }
                    v12 = v12 + 8;
                } while ((uint64_t)v10 << 3 != v12);
            }
            v14 = (struct s_140b18a90_34 *)sub_140794be0(v2, 2);
            v15 = v14->f0x4_32;
            if (v15 != 0) {
                v16 = (void *)v14->f0x8_64;
                v17 = 0;
                do {
                    v18 = *(ptr_u *)(v16 + v17);
                    if (v18 != NULL) {
                        *(uint32_u *)&local_40[8] = *(uint32_u *)v18;
                        v8 = sub_145358350(a1, local_40);
                        if ((uint8_t)v8 != 0) {
                            return (v8 & 0xffffffffffffff00) | 1;
                        }
                    }
                    v17 = v17 + 8;
                } while ((uint64_t)v15 << 3 != v17);
            }
            v19 = (struct s_140b18a90_35 *)sub_140794be0(v2, 3);
            v20 = v19->f0x4_32;
            if (v20 != 0) {
                v21 = (void *)v19->f0x8_64;
                v22 = 0;
                do {
                    v23 = *(ptr_u *)(v21 + v22);
                    if (v23 != NULL) {
                        *(uint32_u *)&local_40[8] = *(uint32_u *)v23;
                        v8 = sub_145358350(a1, local_40);
                        if ((uint8_t)v8 != 0) {
                            return (v8 & 0xffffffffffffff00) | 1;
                        }
                    }
                    v22 = v22 + 8;
                } while ((uint64_t)v20 << 3 != v22);
            }
            v24 = (struct s_140b18a90_36 *)sub_140794be0(v2, 4);
            v25 = v24->f0x4_32;
            if (v25 == 0) {
                return 0;
            }
            v26 = (void *)v24->f0x8_64;
            v27 = 0;
            do {
                v28 = *(ptr_u *)(v26 + v27);
                if (v28 != NULL) {
                    *(uint32_u *)&local_40[8] = *(uint32_u *)v28;
                    v8 = sub_145358350(a1, local_40);
                    if ((uint8_t)v8 != 0) {
                        return (v8 & 0xffffffffffffff00) | 1;
                    }
                }
                v27 = v27 + 8;
            } while ((uint64_t)v25 << 3 != v27);
            return 0;
        }
        if (v1 == 466163071) {
            v29 = 0x4f31c2d3;
            v30 = a2->f0x0_64;
            return sub_140794b60(a1, v29, v30);
        }
        if (v1 == 2035612051) {
            v29 = 0x8bc157a3;
            v30 = a2->f0x0_64;
            return sub_140794b60(a1, v29, v30);
        }
    } else {
        if (v1 == -1722884127) {
            v29 = 0xaa0907b3;
            v30 = a2->f0x0_64;
            return sub_140794b60(a1, v29, v30);
        }
        if (v1 == -1373418305) {
            v29 = 0x4f31c2d3;
            v30 = a2->f0x0_64;
            return sub_140794b60(a1, v29, v30);
        }
        if (v1 == -704052597) {
            v29 = 0xdd9db122;
            v30 = a2->f0x0_64;
            return sub_140794b60(a1, v29, v30);
        }
    }
    return sub_145358350(a1, a2);
}
