#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1404c7f50.h"
#include "unsorted/140001000.h"
#include "unsorted/140003c30.h"
#include "unsorted/14000dce0.h"
#include "unsorted/14003c8e0.h"
#include "unsorted/14004ca20.h"
#include "unsorted/140080df0.h"
#include "unsorted/1400c8190.h"
#include "unsorted/14025d7f0.h"
#include "unsorted/14048dba0.h"
#include "unsorted/1404c8310.h"
#include "unsorted/1404c8360.h"
#include "unsorted/1404c8910.h"
#include "unsorted/144da10f0.h"
#include "unsorted/144dd7160.h"
#include "unsorted/144e52860.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144ef6160.h"
#include "unsorted/144ef6280.h"
#include "unsorted/144ef6310.h"
#include "unsorted/144ef6380.h"
#include "unsorted/144f3aa30.h"
#include "unsorted/144f924c0.h"
#include "unsorted/144fce000.h"
#include "unsorted/144fdef30.h"
#include "unsorted/144fe0120.h"
#include "unsorted/144fe39f0.h"
#include "unsorted/145042180.h"
#include "unsorted/1450422a0.h"
#include "unsorted/1450563d0.h"
#include "unsorted/1451a56b0.h"
#include "unsorted/14528a130.h"

int32_t sub_1404c7f50(struct s_1404c7f50_0 *a1, struct s_1404c7f50_1 *a2)
{
    uint32_t v1, v11, v14, v15, v20, v25, v27, v30, v31;
    struct s_1404c7f50_32 *v2;
    struct s_1404c7f50_33 *v3;
    bool v4;
    uint64_t v5, v8, v10, v12, v17, v21, v22;
    int32_t v6, v9, v16;
    void *v7, *v26;
    struct s_1404c7f50_44 *v13;
    struct s_1404c7f50_34 *v18;
    struct s_1404c7f50_35 *v19;
    struct s_1404c7f50_36 *v23;
    struct s_1404c7f50_37 *v24;
    struct s_1404c7f50_38 *v28;
    struct s_1404c7f50_39 *v29;
    struct s_1404c7f50_42 *v32;
    struct s_1404c7f50_43 *v33;
    uint8_t local_40[16];

    if ((uint8_t)sub_144e52860(a2->f0x9c_32) != 0) {
        return 0;
    }
    if ((a2->f0xe8_32 & 0x380000) == 0x180000) {
        return 0;
    }
    if (as_f32((uint32_t)sub_1404c8310(a2)) > 0.0f) {
        return 0;
    }
    if ((uint8_t)sub_144ef6160(a2) != 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (struct s_1404c7f50_32 *)sub_144ef6310(v1);
    if (v2 != NULL) {
        if (v2->f0x30_8 != 0) {
            return 0;
        }
        if (sub_144fce000(v2->f0x14_32) != 0) {
            return 0;
        }
    }
    v3 = (struct s_1404c7f50_33 *)sub_144da10f0(v1);
    v4 = v3 == NULL;
    if (!v4) {
        v5 = *(uint64_u *)&g_14ab56e38;
        if (v5 != 0) {
            v6 = v3->f0x1a4_32;
            if (v6 > 0) {
                v7 = (void *)v3 + 424;
                v8 = (uint32_t)v6;
                for (;;) {
                    v9 = *(uint32_u *)(v7 + 4);
                    if (((uint32_t)v9 & 0x7fffffff) == 0x6f175677) {
                        if (v9 < 0) {
                            v10 = 0;
                            break;
                        }
                        v11 = *(uint32_u *)(v7 + 8);
                        v12 = (uint64_t)v11 & 0x1ffff;
                        if (v12 == 0x1ffff) {
                            v10 = 0;
                            break;
                        }
                        v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3));
                        if (v13 == NULL) {
                            v10 = 0;
                            break;
                        }
                        v14 = v13->f0x30_32;
                        v15 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
                        v10 = (((v11 >> 22) ^ ((v15 >> 17) & 0x3ff)) | ((v15 & v14) ^ v14)) == 0 ? v13->f0x8_32 * (uint32_t)v12 + v13->f0x0_64 : 0;
                        break;
                    }
                    if (v8 == 1) {
                        v10 = 0;
                        break;
                    }
                    v7 = v7 + 16;
                    v8 = v8 - 1;
                }
            } else {
                v10 = 0;
            }
            if (v10 == v5) {
                return 0;
            }
        }
    }
    if (!v4 && (int8_t)v3->f0x3c1_8 < 0) {
        v16 = v3->f0x3b8_32;
        if (v16 >= 1) {
            v17 = 0;
            do {
                if ((uint32_t)*(uint16_u *)((void *)v3 + (v17 << 2) + 850) << 16 == 0xcf0000) {
                    return 0;
                }
                v17 = v17 + 1;
            } while ((uint64_t)v16 != v17);
        }
    }
    v18 = (struct s_1404c7f50_34 *)sub_144dd7540(v1);
    if (v18 != NULL && (v18->f0x12_8 & 0x10) != 0) {
        return 0;
    }
    v19 = (struct s_1404c7f50_35 *)sub_144e591d0(v1);
    if ((v19 != NULL && (v19->f0x14_8 & 4) != 0) || (a2->f0xe8_32 & 0x3c0000) == 0x100000) {
        return 0;
    }
    if (sub_1404c8360(a2) != 0) {
        return 0;
    }
    v20 = a2->f0x9c_32;
    v21 = sub_144fdf400(v20);
    if (v21 != 0) {
        if ((uint32_t)sub_144f3ad10(v21 + 816) != 0) {
            return 0;
        }
    }
    v22 = sub_144ef6280(v20);
    if (v22 != 0) {
        if ((*(uint8_t *)(v22 + 34) & 4) != 0 || (*(uint8_t *)(v22 + 174) & 4) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144fe0550(v20) != 0) {
        return 0;
    }
    v23 = (struct s_1404c7f50_36 *)sub_144ef6380(v20);
    if (v23 != NULL && ((uint32_t)v23->f0x18_16 & 0x131) != 0) {
        return 0;
    }
    sub_144f92f10(local_40, a2);
    v24 = (struct s_1404c7f50_37 *)sub_145042180(local_40);
    if (v24 != NULL) {
        v25 = v24->f0xc_32;
        if ((uint8_t)v25 != 0) {
            v26 = (void *)v24->f0x10_64;
            v27 = 0;
            do {
                v28 = (struct s_1404c7f50_38 *)sub_144f92f40(v25, v26, v27);
                if ((((void *)v28 == a2) | (v28 == NULL)) != 0) goto continue_1404c81a8;
                v29 = (struct s_1404c7f50_39 *)sub_144dd7540(v28->f0x9c_32);
                if (v29 == NULL || (v29->f0x10_8 & 0x20) == 0) {
                    sub_1450422a0(local_40);
                    return 0;
                }
            continue_1404c81a8:
                v30 = v27 + 1;
                v27 = v30;
            } while ((uint8_t)v25 != v27);
        }
    }
    sub_1450422a0(local_40);
    if ((uint8_t)sub_1404c8910(*(uint64_u *)(sub_144e59150(a2->f0x9c_32) + 8), 1, 1, 0, 0, 0, 0) == 0) {
        return 0;
    }
    if ((uint8_t)sub_14528a130(a2->f0x9c_32) != 0) {
        return 0;
    }
    v31 = *(uint32_u *)(a1->f0x30_64 + 156);
    v32 = (struct s_1404c7f50_42 *)sub_144fe39f0(v31);
    if (v32 != NULL) {
        if ((uint8_t)sub_1451a56b0(v32->f0x78_64, 0xffffffff) != 0) {
            v33 = (struct s_1404c7f50_43 *)sub_1450572a0(v31);
            if (v33 != NULL && (v33->f0x10_8 & 4) == 0) {
                return 0;
            }
        }
    }
    return (uint32_t)((a2->f0xee_8 & 0x20) == 0);
}
