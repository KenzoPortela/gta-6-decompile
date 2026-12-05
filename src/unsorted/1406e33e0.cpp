#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1406e33e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1400042c0.h"
#include "unsorted/140008bd0.h"
#include "unsorted/14000a690.h"
#include "unsorted/14000dce0.h"
#include "unsorted/1404e1a20.h"
#include "unsorted/1406e3a10.h"
#include "unsorted/140830720.h"
#include "unsorted/144a63920.h"
#include "unsorted/144dc06e0.h"
#include "unsorted/144e24640.h"
#include "unsorted/144e24670.h"
#include "unsorted/144f579b0.h"
#include "unsorted/144f58d30.h"

void class_1466cd800::vf5()
{
    if ((*(uint8_t *)(this->f0x40_64 + 20) & 4) != 0) {
        if (this->f0x38_32 != 0) {
            sub_144a655e0(this);
            if (this->f0x38_32 != 0) goto L_b5;
        }
        sub_1406e35b0(this);
        if (this->f0x38_32 == 0) {
            sub_1406e37a0(this);
            if (this->f0x38_32 == 0) {
                sub_1406e34c0(this);
            }
        }
    }
L_b5:
    if (this->f0x38_32 == 0) {
        if ((uint8_t)sub_1406e3470(*(uint32_u *)(this->f0x8_64 + 156), ((struct s_1406e3470_1 *)(this->f0x40_64))) != 0) {
            sub_1406e3460(((void *)(this->f0x10_64))); return;
        }
    }
    return;
}

void sub_1406e3460(void *a1)
{
    sub_144dc1d10(a1, 25); return;
}

int8_t sub_1406e3470(uint32_t a1, struct s_1406e3470_1 *a2)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_144e24670(a1);
    if (v1 != 0) {
        v2 = a2->f0x130_32;
        if (sub_144f583c0(v2, a2->f0x1d8_64) == 0) {
            v1 = ((uint64_t)(sub_144f58d30(v2, a2->f0x1d0_64)));
            if (v1 == 0) {
                return 1;
            }
        }
        return 0;
    }
    return 1;
}

void sub_1406e34c0(struct class_1466cd800 *a1)
{
    uint32_t v1, v3, v4, v11, v13;
    struct s_1406e34c0_33 *v2;
    void *v5, *v6, *v9;
    struct s_1406e34c0_32 *v7;
    struct s_1406e34c0_34 *v8;
    struct s_1406e34c0_35 *v10;
    uint64_t v12;

    v1 = *(uint32_u *)(a1->f0x40_64 + 232);
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    if ((uint8_t)sub_1406e3a10(a1, ((struct s_14000a690_32 *)(v6))) == 0) {
        return;
    }
    v7 = (struct s_1406e34c0_32 *)a1->f0x40_64;
    v8 = (struct s_1406e34c0_34 *)sub_144f58d30(v7->f0x130_32, v7->f0x1d0_64);
    if (v8 == NULL) {
        return;
    }
    v9 = ((char *)(v6)) + 156;
    v10 = (struct s_1406e34c0_35 *)sub_144e24640(*(uint32_u *)v9);
    if (v10 == NULL) {
        return;
    }
    if ((v10->f0xec_8 & 8) != 0) {
        a1->f0x38_32 = 3;
        v11 = *(uint32_u *)v9;
        a1->f0x30_32 = v11;
        sub_144a65790(a1, v11);
        v12 = *(uint32_u *)v9;
    } else {
        if ((v8->f0x75_8 & 0x10) == 0) {
            return;
        }
        a1->f0x38_32 = 3;
        v13 = *(uint32_u *)v9;
        a1->f0x30_32 = v13;
        v12 = v13;
    }
    sub_144a65990(a1, v12); return;
}

void sub_1406e35b0(struct class_1466cd800 *a1)
{
    struct s_1406e35b0_32 *v1;
    void *v2, *v9, *v18;
    uint64_t v3, v5, v14;
    uint32_t v4, v7, v8, v12, v13, v16, v17, v20;
    struct s_1406e35b0_34 *v6;
    struct s_1406e35b0_35 *v10;
    struct s_1406e35b0_36 *v11;
    struct s_1406e35b0_37 *v15;
    struct s_1406e35b0_33 *v19;
    uint64_t local_48;

    v1 = (struct s_1406e35b0_32 *)a1->f0x40_64;
    if ((int32_t)v1->f0x3034_32 > 0) {
        v2 = (void *)VCALL(&v1->f0x9e0_64, 1)(((char *)((void *)v1)) + 2528);
        v3 = VCALL(&v1->f0x9e0_64, 2)(((char *)((void *)v1)) + 2528);
        if ((uint64_t)v2 == v3) {
            return;
        }
        do {
            v4 = *(uint32_u *)v2;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) goto continue_1406e3643;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) goto continue_1406e3643;
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_1406e3643;
            v8 = v6->f0x30_32;
            if ((v7 & v8) != v8) goto continue_1406e3643;
            v9 = (void *)v6->f0x0_64;
            if (v9 == NULL) goto continue_1406e3643;
            v10 = ((struct s_14000a690_32 *)(((char *)(v9)) + (uint32_t)v5 * v6->f0x8_32));
            for (;;) {
                v11 = (struct s_1406e35b0_36 *)sub_144e24640(v10->f0x9c_32);
                if (v11 != NULL) {
                    if (v11->f0x7a0_64 == a1->f0x8_64) {
                        if ((uint8_t)sub_1406e3a10(a1, v10) != 0) {
                            a1->f0x38_32 = 1;
                            local_48 = (uint64_t)a1;
                            v12 = v10->f0x9c_32;
                            a1->f0x30_32 = v12;
                            sub_144a65790(a1, v12);
                            sub_144a65990(a1, v10->f0x9c_32);
                        }
                    }
                }
                for (;;) {
                    v2 = ((char *)(v2)) + 4;
                    if ((uint64_t)v2 == v3) {
                        return;
                    }
                    v13 = *(uint32_u *)v2;
                    v14 = (uint64_t)v13 & 0x1ffff;
                    if (v14 == 0x1ffff) continue;
                    v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                    if (v15 == NULL) continue;
                    v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                    if (((v16 >> 17) & 0x3ff) != v13 >> 22 || (v17 = v15->f0x30_32, (v16 & v17) != v17)) continue;
                    v18 = (void *)v15->f0x0_64;
                    if (v18 != NULL) break;
                }
                v10 = ((struct s_14000a690_32 *)(((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32));
            }
        continue_1406e3643:
            v2 = ((char *)(v2)) + 4;
        } while ((uint64_t)v2 != v3);
    } else {
        v19 = (struct s_1406e35b0_33 *)v1->f0x3040_64;
        if (v19 != NULL) {
            if ((uint8_t)sub_1406e3a10(a1, v19) != 0) {
                a1->f0x38_32 = 1;
                v20 = v19->f0x9c_32;
                a1->f0x30_32 = v20;
                sub_144a65990(a1, v20); return;
            }
        }
    }
    return;
}

uint64_t sub_1406e37a0(struct class_1466cd800 *a1)
{
    struct s_1406e37a0_32 *v1;
    uint64_t v2, v5, v9;
    struct s_1406e37a0_33 *v3;
    uint32_t v4, v6, v8, v11, v12, v16, v18, v19, v20, v21, v23, v24;
    void *v7, *v13, *v25;
    struct s_1406e37a0_34 *v10;
    struct s_1406e37a0_35 *v14;
    struct s_1406e37a0_36 *v15;
    struct s_1406e37a0_38 *v17;
    struct s_1406e37a0_37 *v22;

    v1 = (struct s_1406e37a0_32 *)a1->f0x40_64;
    v2 = v1->f0x1d8_64;
    v3 = (struct s_1406e37a0_33 *)sub_144f583c0(v1->f0x130_32, v2);
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = v3->f0xb0_32;
    if (v4 == 1) {
        v3 = (struct s_1406e37a0_33 *)sub_140830ac0(v3->f0x30_32);
        if (v3 != NULL) {
            v5 = sub_1406e3a10(a1, ((struct s_14000a690_32 *)(v3)));
            if ((uint8_t)v5 != 0) {
                a1->f0x38_32 = 2;
                v6 = *(uint32_u *)(((char *)((void *)v3)) + 156);
                a1->f0x30_32 = v6;
                return sub_144a65990(a1, v6);
            }
            v3 = (struct s_1406e37a0_33 *)v5;
        }
    } else {
        if (v4 != 2) {
            return (uint64_t)v3;
        }
        v7 = (void *)VCALL(&v1->f0x9e0_64, 1)(((char *)((void *)v1)) + 2528, v2);
        v3 = (struct s_1406e37a0_33 *)VCALL(&v1->f0x9e0_64, 2)(((char *)((void *)v1)) + 2528);
        if (v7 == v3) {
            return (uint64_t)v3;
        }
        do {
            v8 = *(uint32_u *)v7;
            v9 = (uint64_t)v8 & 0x1ffff;
            if (v9 == 0x1ffff) goto continue_1406e3845;
            v10 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v8 >> 17) & 0x1f) << 3))));
            if (v10 == NULL) goto continue_1406e3845;
            v11 = *(uint32_u *)(v10->f0x28_64 + (v9 << 2));
            if (((v11 >> 17) & 0x3ff) != v8 >> 22) goto continue_1406e3845;
            v12 = v10->f0x30_32;
            if ((v11 & v12) != v12) goto continue_1406e3845;
            v13 = (void *)v10->f0x0_64;
            if (v13 == NULL) goto continue_1406e3845;
            v14 = ((struct s_14000a690_32 *)(((char *)(v13)) + (uint32_t)v9 * v10->f0x8_32));
            for (;;) {
                v15 = (struct s_1406e37a0_36 *)sub_144e24640(v14->f0x9c_32);
                if (v15 != NULL) {
                    if ((v15->f0x646_8 & 8) != 0) {
                        v16 = v15->f0xf0_32;
                        if (v16 == 0x1ffff) {
                            v15 = NULL;
                        } else {
                            v17 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abbe8c8));
                            v18 = v16 & 0x1ffff;
                            v19 = *(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2));
                            if ((~v19 & v17->f0x30_32) == 0) {
                                if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                                    v15 = NULL;
                                } else {
                                    v15 = (struct s_1406e37a0_36 *)(v18 * v17->f0x8_32 + v17->f0x0_64);
                                }
                            } else {
                                v15 = NULL;
                            }
                        }
                        if ((uint64_t)v15 == a1->f0x8_64) {
                            v15 = (struct s_1406e37a0_36 *)sub_1406e3a10(a1, v14);
                            if ((uint8_t)(uint64_t)v15 != 0) {
                                a1->f0x38_32 = 2;
                                v20 = v14->f0x9c_32;
                                a1->f0x30_32 = v20;
                                sub_144a65790(a1, v20);
                                v15 = (struct s_1406e37a0_36 *)sub_144a65990(a1, v14->f0x9c_32);
                            }
                        }
                    }
                }
                for (;;) {
                    v7 = ((char *)(v7)) + 4;
                    if (v7 == v3) {
                        return (uint64_t)v15;
                    }
                    v21 = *(uint32_u *)v7;
                    v15 = (struct s_1406e37a0_36 *)((uint64_t)v21 & 0x1ffff);
                    if ((uint64_t)v15 == 0x1ffff) continue;
                    v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                    if (v22 == NULL) continue;
                    v23 = *(uint32_u *)(v22->f0x28_64 + ((uint64_t)v15 << 2));
                    if (((v23 >> 17) & 0x3ff) != v21 >> 22 || (v24 = v22->f0x30_32, (v23 & v24) != v24)) continue;
                    v25 = (void *)v22->f0x0_64;
                    if (v25 != NULL) break;
                }
                v14 = ((struct s_14000a690_32 *)(((char *)(v25)) + (uint32_t)(uint64_t)v15 * v22->f0x8_32));
            }
        continue_1406e3845:
            v7 = ((char *)(v7)) + 4;
        } while (v7 != v3);
        v3 = (struct s_1406e37a0_33 *)0x1ffff;
    }
    return (uint64_t)v3;
}
