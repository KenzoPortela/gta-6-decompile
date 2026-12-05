#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140656760.h"
#include "unsorted/140001000.h"
#include "unsorted/140006180.h"
#include "unsorted/1400095e0.h"
#include "unsorted/14000aa70.h"
#include "unsorted/14000ae60.h"
#include "unsorted/14001cc30.h"
#include "unsorted/14002fb50.h"
#include "unsorted/1400fd510.h"
#include "unsorted/14012d480.h"
#include "unsorted/140321750.h"
#include "unsorted/140465670.h"
#include "unsorted/1404a5530.h"
#include "unsorted/1405618f0.h"
#include "unsorted/140685d30.h"
#include "unsorted/140a01db0.h"
#include "unsorted/140bb91d0.h"
#include "unsorted/140e28840.h"
#include "unsorted/1410d9b40.h"
#include "unsorted/141793980.h"
#include "unsorted/1418414b0.h"
#include "unsorted/14201f2e0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144d9f7c0.h"
#include "unsorted/144e6d7e0.h"
#include "unsorted/144ecf830.h"
#include "unsorted/144f1b6c0.h"
#include "unsorted/1450c0880.h"
#include "unsorted/1451dbce0.h"
#include "unsorted/1451f5350.h"
#include "unsorted/145357620.h"

int32_t sub_140656760(struct class_1463fc300 *a1)
{
    struct s_140656760_32 *v1;
    uint32_t v2;
    uint64_t v3;
    uint8_t local_1dc[4];
    uint8_t local_1d8[128];
    uint8_t local_130[258];

    if (a1->f0x7d0_64 != 0) {
        return 0;
    }
    v1 = (struct s_140656760_32 *)a1->f0x780_64;
    if (v1 != NULL) {
        if (v1->f0x4_32 != 0) {
            *(uint16_u *)local_130 = 0;
            *(uint8_t *)&local_130[2] = 1;
            *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
            *(uint16_u *)&local_130[72] = 0;
            *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_130[112] = 0;
            *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
            ((struct class_146713e68 *)((struct class_146713e68 *)local_1d8))->ctor(((struct s_1453576a0_0 *)(local_130)));
            sub_140656850(((struct s_140321750_0 *)(a1)), ((struct s_14002fbc0_0 *)(local_130)));
            v2 = (uint32_t)sub_140656900(((struct s_1404a5530_0 *)(((char *)((void *)a1)) + 1920)), ((struct s_14000b830_32 *)(local_130)), local_1dc);
            *(ptr_u *)local_1d8 = (void *)&g_146713e68;
            *(uint32_u *)&local_1d8[116] = 0;
            v3 = *(uint64_u *)&local_1d8[120];
            if (v3 != 0) {
                sub_144d9c130(v3);
            }
            return v2;
        }
    }
    return 0;
}

void sub_140656850(struct s_140656850_0 *a1, struct s_140656850_1 *a2)
{
    struct s_140656850_32 *v1;
    struct s_140656850_33 *v2;
    struct s_140656850_34 *v3;
    uint32_t v4, v6;
    struct s_140656850_35 *v5;

    if (sub_1451f5350(a2->f0xc0_64) == 0) {
        return;
    }
    v1 = (struct s_140656850_32 *)a1->f0x10_64;
    sub_144ed0120(a2, 0, v1);
    v2 = (struct s_140656850_33 *)sub_1451f5350(a2->f0xc0_64);
    v3 = (struct s_140656850_34 *)sub_1406568d0(v1->f0x9c_32);
    if (v3 != NULL) {
        v4 = v3->f0x48_32;
        v2->f0x4c_32 = v4;
        v5 = (struct s_140656850_35 *)sub_140a01db0(v4);
        if (v5 != NULL) {
            v2->f0x6c_32 = v5->f0x1c_32;
        }
    }
    v6 = a1->f0x658_32;
    if (v6 != 0) {
        v2->f0x6c_32 = v6;
    }
    return;
}

uint64_t sub_1406568d0(uint32_t a1)
{
    struct s_1406568d0_32 *v1;
    struct s_1451dbce0_0 *v2;

    v1 = (struct s_1406568d0_32 *)sub_144d9f7c0(a1);
    if (v1 != NULL) {
        v2 = (struct s_1451dbce0_0 *)v1->f0x1db0_64;
        if (v2 != NULL) {
            return ((uint64_t)(sub_1451dbce0(v2)));
        }
    }
    return 0;
}

int32_t sub_140656900(struct s_140656900_0 *a1, struct s_140656900_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v6, v10, v13, v17, v19, v21, v23, v25, v27;
    void *v4;
    uint64_t v5, v7, v11, v12, v14, v16, v18, v20, v34;
    struct s_140656900_32 *v8;
    struct s_140656900_33 *v9;
    struct s_140656900_34 *v15;
    bool v22, v24, v29, v33;
    int64_t v26, v28, v30, v31, v32;
    struct s_140685d30_0 *v35;
    uint8_t local_79;
    uint64_t local_78;
    uint32_t local_6c;
    uint8_t local_68[32];
    uint32_t local_44;

    v1 = (uint32_t)sub_1404a5560(a1, ((struct s_1400704c0_1 *)(a2)));
    v2 = a1->f0xc_32;
    if (((v1 < v2) & ((int32_t)v1 > -1)) != 1) {
        v3 = 0;
    } else {
        v4 = (void *)a1->f0x10_64;
        v5 = (uint64_t)v1 << 3;
        if (*(uint8_t *)(((char *)(v4)) + v5) != 1) {
            v6 = v1;
            v7 = v1;
        } else {
            v8 = (struct s_140656900_32 *)a1->f0x0_64;
            *(ptr_u *)&local_68[24] = a3;
            local_6c = v1;
            v9 = ((struct s_140567160_44 *)(*(ptr_u *)(v8->f0x8_64 + v5)));
            v10 = v9->f0x18_32;
            v11 = sub_14201f2e0(v10);
            v12 = sub_1404a56a0(v10);
            local_79 = v11;
            *(ptr_u *)&local_68[16] = a2;
            *(uint64_u *)&local_68[8] = v1;
            if ((uint8_t)v11 == 0) {
                local_78 = (uint64_t)v9;
                v13 = v9->f0x1c_32;
                v6 = local_6c;
                if (v13 == 0) {
                    v14 = 0;
                    v9 = (struct s_140656900_33 *)local_78;
                } else {
                    v15 = (struct s_140656900_34 *)sub_144f1b9b0((uint16_t)v12);
                    if (v15 == NULL) {
                        v14 = 0;
                    } else {
                        v14 = ((uint64_t)(sub_140bb9320(((void *)(v15->f0x70_64)), v15->f0x78_16, v13)));
                    }
                    v9 = (struct s_140656900_33 *)local_78;
                }
            } else {
                v14 = 0;
                v6 = local_6c;
            }
            local_78 = (uint64_t)v9 + 16;
            v16 = 0;
            for (;;) {
                v17 = *(uint32_u *)(((char *)(v4)) + v16 + 4);
                if ((uint8_t)sub_1410dadd0(v17, (uint16_t)v12, v14) != 0) {
                    v18 = v17;
                    break;
                }
                v16 = v16 + 8;
                if ((uint64_t)v2 << 3 == v16) {
                    v18 = 0x1ffff;
                    break;
                }
            }
            if ((uint8_t)sub_1450c0880((uint32_t)v18) == 0) {
                sub_141793980(a1, &local_44, ((struct s_1401a3360_32 *)(local_78)), local_79);
                v18 = local_44;
            }
            v19 = a1->f0x18_32;
            for (;;) {
            continue_b17:
                v20 = v19;
                if ((v19 & 0x10000ff) == 0) {
                    v21 = a1->f0x18_32;
                    v22 = v19 == v21;
                    a1->f0x18_32 = v22 ? v19 | 0x1000000 : v21;
                    if (v19 == v21) break;
                    v19 = v22 ? v20 : (uint64_t)v21;
                } else {
                    v23 = a1->f0x18_32;
                    v24 = v19 == v23;
                    a1->f0x18_32 = v24 ? v19 + 0x10000 : v23;
                    if (v19 != v23) {
                        v19 = v24 ? v20 : (uint64_t)v23;
                        continue;
                    }
                    v25 = ((uint32_t)a1->f0x28_64 >> 7) & 0xffffff;
                    v26 = a1->f0x28_64;
                    v27 = v25;
                    while (v27 != 0) {
                        if (v26 < 4294967296) {
                            pause();
                            v26 = a1->f0x28_64;
                        } else {
                            v28 = a1->f0x28_64;
                            v29 = v26 == v28;
                            a1->f0x28_64 = v29 ? v26 + -4294967296 : v28;
                            v30 = v29 ? v26 : v28;
                            if (v26 == v30) {
                                v19 = v20;
                                goto continue_b17;
                            }
                            v26 = v30;
                        }
                        v27 = v27 - 1;
                    }
                    v31 = a1->f0x28_64;
                    do {
                        *(uint64_u *)local_68 = v31;
                        for (; v31 <= 4294967295; v31 = *(uint64_u *)local_68) {
                            if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 40, 1, local_68) != 0) {
                                v19 = v20;
                                goto continue_b17;
                            }
                        }
                        v32 = a1->f0x28_64;
                        v33 = v31 == v32;
                        a1->f0x28_64 = v33 ? v31 + -4294967296 : v32;
                        v31 = v33 ? v31 : v32;
                    } while (*(uint64_u *)local_68 != (uint64_t)v31);
                    v19 = v20;
                }
            }
            v7 = *(uint64_u *)&local_68[8];
            *(uint64_u *)(a1->f0x10_64 + (v7 << 3)) = v18 << 32;
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 24)));
            a2 = ((struct s_14000b830_32 *)(*(ptr_u *)&local_68[16]));
            a3 = *(ptr_u *)&local_68[24];
        }
        v34 = a2->f0x60_64;
        v35 = (struct s_140685d30_0 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
        sub_1418414b0(a1->f0xc_32, ((void *)(a1->f0x10_64)), v6, v35, v34);
        if ((uint8_t)sub_140e35940(*(uint32_u *)(a1->f0x10_64 + (v7 << 3) + 4)) == 0) {
            v3 = 0;
        } else {
            *(uint32_u *)a3 = v6;
            v3 = 1;
        }
    }
    return v3;
}
