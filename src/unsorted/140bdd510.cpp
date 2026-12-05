#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140bdd510.h"
#include "unsorted/140001000.h"
#include "unsorted/140003730.h"
#include "unsorted/140007980.h"
#include "unsorted/14004c030.h"
#include "unsorted/140051d40.h"
#include "unsorted/1400535c0.h"
#include "unsorted/140066af0.h"
#include "unsorted/140074070.h"
#include "unsorted/1400b1780.h"
#include "unsorted/1401bcd70.h"
#include "unsorted/1401ff730.h"
#include "unsorted/14020c490.h"
#include "unsorted/14025cea0.h"
#include "unsorted/1402f0750.h"
#include "unsorted/1403dde50.h"
#include "unsorted/1407f6940.h"
#include "unsorted/140a9adf0.h"
#include "unsorted/140bdcb00.h"
#include "unsorted/140bdcb10.h"
#include "unsorted/1410c0c00.h"
#include "unsorted/1411519c0.h"
#include "unsorted/141264a30.h"
#include "unsorted/141fd1790.h"
#include "unsorted/1449926f0.h"
#include "unsorted/144992840.h"
#include "unsorted/144992930.h"
#include "unsorted/144db7a60.h"
#include "unsorted/1450e1520.h"
#include "unsorted/1451cabb0.h"
#include "unsorted/14523f870.h"
#include "unsorted/14523f890.h"

void class_1466a5a40::vf12()
{
    uint64_t v1, v2, v5, v6, v7, v9, v14, v23, v27, v45;
    uint32_t v3, v13, v18, v20, v21, v25, v26, v30, v32, v33, v34, v39, v43;
    struct s_140bdd510_34 *v4;
    bool v8;
    void *v10, *v11, *v16, *v22, *v28, *v35, *v36, *v44;
    struct s_140bdd510_33 *v12, *v40;
    int32_t v15;
    struct s_140bdd510_36 *v17;
    struct s_140bdd510_37 *v19;
    struct s_140bdd510_38 *v24;
    struct s_141fd1790_2 *v29;
    struct s_140bdd510_43 *v31;
    struct s_141fd1790_1 *v37;
    struct s_140bdd510_40 *v38;
    struct s_140bdd510_42 *v41;
    struct s_140bdd510_41 *v42;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint8_t local_48[16];

    sub_141151e70(((void *)(*(uint64_u *)(*(uint64_u *)&g_149feefc8 + 328))), ((struct class_14647da00 *)(this)), *(uint32_u *)&g_149feef00);
    local_60 = 0;
    local_68 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1449926f0)), 0, &local_60)));
    v1 = local_68;
    *(uint64_u *)&local_48[8] = local_60;
    *(uint64_u *)local_48 = v1;
    sub_140bdcb10(((void *)(this->f0x10_64)), local_48);
    local_60 = 0;
    local_68 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_141264a30)), 0, &local_60)));
    v2 = local_68;
    *(uint64_u *)&local_58[8] = local_60;
    *(uint64_u *)local_58 = v2;
    sub_1410c0d70(((void *)(this->f0x10_64)), local_58, 0, ((uint64_t)(&local_60)));
    local_60 = 0;
    local_68 = ((uint64_t)(sub_140bdcb00(this, ((uint64_t)(sub_1407f6940)), 0, &local_60)));
    sub_140bdcb40(((struct s_14016e410_0 *)(this)), &local_68);
    v3 = this->f0x1a4_32;
    this->f0x1a0_32 = v3 == 0x12110fe4 ? 0 : (uint32_t)(((uint64_t)(v3 == 0xc9b4499c) << 1) - 1);
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_149feef10));
    if (v4->f0xc_32 != v4->f0x10_32) {
        v5 = v4->f0x20_64;
        for (;;) {
            if ((uint32_t)v5 == 0xfffffe) break;
            v6 = (uint64_t)(uint32_t)v5 << 2;
            v7 = v4->f0x20_64;
            v8 = v5 == v7;
            v4->f0x20_64 = v8 ? (*(uint32_u *)(v4->f0x28_64 + v6) & 0xffffff) | (v5 & 0xffffffff00000000) : v7;
            if (v5 == v7) {
                v4->f0x10_32 = v4->f0x10_32 + 1;
                v9 = v4->f0x28_64 + v6;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v4->f0x30_32;
                v10 = (void *)v4->f0x0_64;
                if (v10 == NULL) break;
                v11 = ((char *)(v10)) + v4->f0x8_32 * (uint32_t)v5;
                if (v4->f0x18_64 != 0) {
                    sub_14004c030(v4, v11);
                }
                local_6c = 0;
                local_70 = 0;
                sub_144992840(((struct s_144992840_0 *)(v11)), &local_70, &local_6c, ((void *)(&g_1466a5888)), ((uint64_t)(&g_1466a5898)), ((uint64_t)(&g_1466a5878)), ((uint64_t)(&g_1466a587c)));
                this->f0x160_64 = (uint64_t)v11;
                goto L_b9;
            }
            v5 = v8 ? v5 : v7;
        }
        __trap("bp");
    }
L_b9:
    v12 = (struct s_140bdd510_33 *)this->f0x10_64;
    v13 = *(uint32_u *)(((char *)(sub_144db7a60(v12))) + 156);
    v14 = ((uint64_t)(sub_1450e1520(v13)));
    if (v14 != 0) {
        v15 = this->f0x1a0_32;
        if (v15 < 0) {
            v16 = (void *)&g_14ab6c948;
        } else if (((uint32_t)((uint64_t)1551 >> ((uint8_t)v15 & 0x3f)) & 1) == 0) {
            v16 = (void *)&g_14ab6c948;
        } else {
            v16 = (void *)(v14 + (int64_t)*(int32_u *)(g_14670ec90 + ((int64_t)v15 << 2)) * 40 + 136);
        }
        v17 = ((struct s_140003730_35 *)(*(ptr_u *)v16));
        if (v17 != NULL) {
            v18 = v17->f0x18_32;
            if (v18 != 0x1ffff) {
                v19 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
                v20 = v18 & 0x1ffff;
                v21 = *(uint32_u *)(v19->f0x28_64 + ((uint64_t)v20 << 2));
                if ((~v21 & v19->f0x30_32) == 0) {
                    if ((v21 & 0x7fe0000) == (v18 & 0xfffe0000)) {
                        v22 = (void *)v19->f0x0_64;
                        if (v22 != NULL) {
                            v23 = ((uint64_t)(sub_14523f870(*(uint32_u *)(((char *)(v22)) + v20 * v19->f0x8_32 + 156))));
                            if (v23 != 0) {
                                v24 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe940));
                                v25 = (uint32_t)((v23 - v24->f0x0_64) / v24->f0x8_32) & 0x1ffff;
                                this->f0x1a8_32 = (*(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2)) & 0xfffe0000) | v25;
                            }
                        }
                    }
                }
            }
        }
    }
    v26 = *(uint32_u *)(((char *)(sub_144db7a60(v12))) + 156);
    v27 = ((uint64_t)(sub_1451cada0(v26)));
    if (v27 != 0) {
        v28 = (void *)(v27 + 2240);
        v29 = (struct s_141fd1790_2 *)sub_144db7a60(v12);
        sub_141fd1790(((struct s_141fd1790_0 *)(v28)), ((struct s_1402018a0_1 *)(sub_14523f890(v12))), v29);
        v30 = this->f0x1a8_32;
        if (v30 != 0x1ffff) {
            v31 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe940));
            v32 = v30 & 0x1ffff;
            v33 = *(uint32_u *)(v31->f0x28_64 + ((uint64_t)v32 << 2));
            if ((v30 ^ v33) <= 0x1ffff && (v34 = v31->f0x30_32, (v33 & v34) == v34)) {
                v35 = (void *)v31->f0x0_64;
                if (v35 != NULL) {
                    v36 = ((char *)(v35)) + v32 * v31->f0x8_32;
                    v37 = ((struct s_1402018a0_1 *)(*(ptr_u *)(((char *)(v36)) + 3000)));
                    if (v37 != NULL) {
                        sub_141fd1790(((struct s_141fd1790_0 *)(v28)), v37, ((struct s_140051d40_34 *)(*(uint64_u *)(((char *)(v36)) + 832))));
                    }
                }
            }
        }
    }
    sub_144992930(this);
    v38 = (struct s_140bdd510_40 *)sub_1403dde50(((void *)(this->f0x10_64)));
    if (v38 != NULL) {
        sub_1402f0750(((struct s_1400199d0_0 *)(v38->f0x50_64)), 0x27541835);
        sub_14025cea0(((struct s_1400199d0_0 *)(v38->f0x50_64)), 0x8d51be5e, this->f0x198_32 != 0xde37f72e);
    }
    v39 = this->f0x1a4_32;
    v40 = (struct s_140bdd510_33 *)this->f0x10_64;
    if (v40 == NULL) {
        v41 = NULL;
    } else {
        v42 = (struct s_140bdd510_41 *)v40->f0x20_64;
        for (;;) {
            v43 = v42->f0xc_32;
            if (v43 == 0) goto continue_b31;
            v44 = (void *)v42->f0x10_64;
            v45 = 0;
            do {
                v41 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v44)) + v45)));
                if (v41 != NULL) {
                    if ((uint8_t)VCALL(v41, 0)(v41, 0x9a60256d)   != 0) goto break_b34;
                }
                v45 = v45 + 8;
            } while ((uint64_t)v43 << 3 != v45);
        continue_b31:
            v42 = (struct s_140bdd510_41 *)v42->f0x28_64;
            if (v42 == NULL) {
                v41 = NULL;
                break;
            }
        }
    }
break_b34:
    sub_140a9adf0(this, ((struct s_140a9ae10_0 *)(v41)), v39);
    this->f0x1bc_8 = 0;
    return;
}
