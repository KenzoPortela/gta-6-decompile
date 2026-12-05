#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140866dc0.h"
#include "unsorted/140001000.h"
#include "unsorted/140007340.h"
#include "unsorted/140034cb0.h"
#include "unsorted/140040120.h"
#include "unsorted/14038d530.h"
#include "unsorted/140391380.h"
#include "unsorted/1403aa170.h"
#include "unsorted/1403e0020.h"
#include "unsorted/1403e0520.h"
#include "unsorted/1407fe850.h"
#include "unsorted/140867100.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9fa40.h"
#include "unsorted/1453fb510.h"

void sub_140866dc0(struct s_140866dc0_0 *a1)
{
    uint8_t v1, v2, v18, v19, v20, v21, v22, v23, v24;
    uint16_t v3, v6, v26, v38;
    struct s_140866dc0_32 *v4, *v5, *v27;
    void *v7, *v14, *v17, *v29, *v31, *v34, *v35, *v37;
    uint64_t v8, v10, v15, v16, v28, v30, v33, v36, v39;
    uint32_t v9, v12, v13, v32;
    struct s_140866dc0_33 *v11;
    struct s_140867090_0 *v25;

    v1 = a1->f0x3ae_8;
    a1->f0x3ae_8 = 0;
    if ((v1 & 1) == 0) {
        return;
    }
    a1->f0x384_64 = 0;
    v2 = a1->f0x3ac_8;
    a1->f0x3ac_8 = 0;
    if ((v2 & 1) != 0) {
        v3 = a1->f0xe8_16;
        if (v3 != 0) {
            v4 = (struct s_140866dc0_32 *)a1->f0xe0_64;
            v5 = v4;
            do {
                v6 = v5->f0x8_16;
                if (v6 == 0) goto continue_b30;
                v7 = (void *)v5->f0x0_64;
                v8 = 0;
                for (;;) {
                    sub_1403e0020(*(uint32_u *)(v7 + v8));
                    v8 = v8 + 4;
                    if ((uint32_t)v6 << 2 == v8) break;
                }
            continue_b30:
                v5 = (void *)v5 + 16;
            } while ((uint64_t)v5 != ((uint32_t)v3 << 4) + (uint64_t)v4);
        }
        *(uint32_u *)&g_147c178d4 = *(uint32_u *)&g_147c178d4 - 1;
        v9 = a1->f0x374_32;
        v10 = (uint64_t)v9 & 0x1ffff;
        if (v10 != 0x1ffff) {
            v11 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v9 >> 17) & 0x1f) << 3));
            if (v11 != NULL) {
                v12 = *(uint32_u *)(v11->f0x28_64 + (v10 << 2));
                if (((v12 >> 17) & 0x3ff) == v9 >> 22) {
                    v13 = v11->f0x30_32;
                    if ((v12 & v13) == v13) {
                        v14 = (void *)v11->f0x0_64;
                        if (v14 != NULL) {
                            v15 = sub_144d9fa40(*(uint32_u *)(v14 + (uint32_t)v10 * v11->f0x8_32 + 156));
                            if (v15 != 0) {
                                v16 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83d80 << 1) * 3;
                                v17 = (void *)(v15 + v16);
                                v18 = *(uint8_t *)(v17 + 24);
                                if (v18 == 30) {
                                    v19 = *(uint8_t *)(v17 + 25);
                                    if (v19 != 30) {
                                        v20 = v19;
                                    } else {
                                        v21 = *(uint8_t *)(v17 + 26);
                                        if (v21 != 30) {
                                            v20 = v21;
                                        } else {
                                            v22 = *(uint8_t *)(v17 + 27);
                                            if (v22 != 30) {
                                                v20 = v22;
                                            } else {
                                                v23 = *(uint8_t *)(v17 + 28);
                                                if (v23 != 30) {
                                                    v20 = v23;
                                                } else {
                                                    v24 = *(uint8_t *)(v17 + 29);
                                                    if (v24 == 30) goto L_b2;
                                                    v20 = v24;
                                                }
                                            }
                                        }
                                    }
                                } else {
                                    v20 = v18;
                                }
                                v25 = *(ptr_u *)(v15 + ((uint64_t)v20 << 3) + 160);
                                if (v25 != NULL) {
                                    sub_140867090(v25);
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b2:
    v26 = a1->f0xea_16;
    v27 = (struct s_140866dc0_32 *)a1->f0xe0_64;
    if (v26 != 0) {
        v28 = 0;
        do {
            v29 = (void *)v27 + v28;
            if (*(uint16_u *)(v29 + 10) == 0) goto continue_b5;
            v30 = *(uint64_u *)v29;
            if (v30 != 0) {
                sub_144d9c130(v30);
            }
        continue_b5:
            v28 = v28 + 16;
        } while ((uint32_t)v26 << 4 != v28);
    }
    if (v27 != NULL) {
        sub_144d9c130(v27);
    }
    a1->f0xe0_64 = 0;
    a1->f0xe8_32 = 0;
    v31 = (void *)a1->f0xf8_64;
    v32 = a1->f0xf4_32;
    if (v32 != 0) {
        v33 = 0;
        do {
            v34 = v31 + v33;
            *(uint32_u *)(v34 + 4) = 0;
            v35 = v34 + 8;
            v36 = *(uint64_u *)v35;
            if (v36 != 0) {
                sub_144d9c130(v36);
            }
            *(uint32_u *)v34 = 0;
            *(uint64_u *)v35 = 0;
            v33 = v33 + 16;
        } while ((uint64_t)v32 << 4 != v33);
        v31 = (void *)a1->f0xf8_64;
    }
    a1->f0xf4_32 = 0;
    if (v31 != NULL) {
        sub_144d9c130(v31);
    }
    a1->f0xf8_64 = 0;
    a1->f0xf0_32 = 0;
    v37 = (void *)a1->f0x110_64;
    v38 = a1->f0x118_16;
    if (v38 != 0) {
        v39 = 0;
        do {
            sub_1403aa180(*(uint32_u *)(v37 + v39));
            v39 = v39 + 4;
        } while ((uint32_t)v38 << 2 != v39);
        v37 = (void *)a1->f0x110_64;
    }
    if (v37 != NULL) {
        sub_144d9c130(v37);
    }
    a1->f0x110_64 = 0;
    a1->f0x118_32 = 0;
    return;
}

void sub_140867090(struct s_140867090_0 *a1)
{
    uint32_t v1;
    struct s_140867090_32 *v2;
    uint64_t v3, v4;
    uint8_t v5, v7;
    struct s_140867090_33 *v6;

    v1 = a1->f0x64_32;
    if (v1 == 0) {
        sub_1453fb510(a1); return;
    }
    v2 = (struct s_140867090_32 *)a1->f0x68_64;
    v3 = v1;
    v4 = (uint64_t)v1 * 56;
    do {
        v5 = v2->f0x28_8;
        v3 = (v3 & 0xffffffffffffff00) | v5;
        v2->f0x28_8 = v5 & 0xfe;
        v6 = (struct s_140867090_33 *)v2->f0x8_64;
        if (v6 != NULL) {
            v7 = v6->f0x18_8 == 0;
        } else {
            v7 = 1;
        }
        if ((v5 & 0xc) == 0 && v7 != 0) {
            ((void (*)(FD_ANYARGS))sub_140867100)(a1, v2, 1,   &v3);
        }
        v2 = (void *)v2 + 56;
        v4 = v4 - 56;
    } while (v4 != 0);
    sub_1453fb510(a1); return;
}
