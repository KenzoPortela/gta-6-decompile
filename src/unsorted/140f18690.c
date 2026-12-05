#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f18690.h"
#include "unsorted/140004380.h"
#include "unsorted/14000aa70.h"
#include "unsorted/140053840.h"
#include "unsorted/14006dc20.h"
#include "unsorted/14008fe30.h"
#include "unsorted/1400fd6e0.h"
#include "unsorted/1401167b0.h"
#include "unsorted/140521ee0.h"
#include "unsorted/140a88df0.h"
#include "unsorted/140dd7ef0.h"
#include "unsorted/14143e790.h"
#include "unsorted/1439c8950.h"
#include "unsorted/143a09220.h"
#include "unsorted/144ee1290.h"
#include "unsorted/144faf600.h"
#include "unsorted/1450f85a0.h"
#include "unsorted/1454d6070.h"
#include "unsorted/1454d61c0.h"
#include "unsorted/1458cf270.h"
#include "unsorted/145d9b770.h"

int8_t sub_140f18690(void)
{
    sub_140f186a0();
    return 1;
}

void sub_140f186a0(void)
{
    uint32_t v1, v3, v4;
    void *v2;
    uint64_t local_50;
    uint8_t local_48[32];
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_50;
    *(ptr_u *)&local_28[8] = (void *)sub_143a0eac0;
    *(ptr_u *)&local_28[16] = (void *)sub_1401167b0;
    local_50 = (uint64_t)&g_14ab4e7d0;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    sub_1454d61c0(local_28);
    *(ptr_u *)local_48 = &local_50;
    *(ptr_u *)&local_48[8] = (void *)sub_143a0ead0;
    *(ptr_u *)&local_48[16] = (void *)sub_140004380;
    *(ptr_u *)&local_48[24] = (void *)sub_140004380;
    sub_1454d6070(local_48);
    sub_140f18760();
    sub_140f187f0();
    v1 = *(uint32_u *)&g_14ab4e914;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab4e918;
    v3 = v1;
    for (;;) {
        if (*(uint64_u *)v2 != 0) {
            v4 = v3 - 1;
            *(uint64_u *)v2 = 0;
            *(uint32_u *)&g_14ab4e914 = v4;
            v3 = v4;
        }
        if (v3 == 0) break;
        v2 = v2 + 16;
    }
    return;
}

void sub_140f18760(void)
{
    struct s_140f18760_32 *v1, *v2, *v5, *v6, *v7;
    struct s_140f18760_33 *v3;
    struct s_140f18760_34 *v4;

    v1 = *(ptr_u *)&g_14ab4e8f8;
    if (v1 == NULL) {
        return;
    }
    for (;;) {
        v2 = (struct s_140f18760_32 *)v1->f0x10_64;
        if (v2 != NULL) {
            v1 = v2;
        } else {
            break;
        }
    }
    for (;;) {
        v3 = (struct s_140f18760_33 *)sub_1450fb340(v1->f0x270_32);
        if (v3 != NULL) {
            v4 = (struct s_140f18760_34 *)v3->f0x28_64;
            if (v4 != NULL && (int16_t)v4->f0x14_16 <= -1) {
                sub_14143eab0(v3);
            }
        }
        v5 = (struct s_140f18760_32 *)(v1->f0x8_64 & 0xfffffffffffffffe);
        if (v5 != NULL) {
            v1 = v5;
            for (;;) {
                v6 = (struct s_140f18760_32 *)v1->f0x10_64;
                if (v6 != NULL) {
                    v1 = v6;
                } else {
                    break;
                }
            }
        } else {
            v7 = v1;
            for (;;) {
                v1 = (struct s_140f18760_32 *)v7->f0x18_64;
                if (v1 == NULL) {
                    return;
                }
                if ((uint64_t)v7 != (v1->f0x8_64 & 0xfffffffffffffffe)) break;
                v7 = v1;
            }
        }
    }
}

void sub_140f187f0(void)
{
    void *v1, *v32, *v35, *v37;
    struct s_140f187f0_32 *v2, *v12, *v13, *v14;
    int32_t v3, v5, v8, v15;
    uint32_t v4, v11, v30, v31, v33, v36, v39;
    uint64_t v6, v7, v10, v16, v19, v23, v25, v26, v34;
    struct s_144faf600_0 *v9;
    struct s_140f187f0_33 *v17, *v18, *v20, *v21, *v22, *v24, *v27, *v28, *v29;
    struct s_144faf600_0 *v38;
    uint8_t local_458[1068];

    *(uint32_u *)&local_458[1064] = 0;
    sub_1400fd6e0(&g_149165830);
    v1 = *(ptr_u *)&g_149165820;
    v2 = *(ptr_u *)v1;
    if (v2 != v1) {
        v3 = 0;
        do {
            if (v2->f0x28_32 == 0) {
                v4 = v2->f0x2c_32;
                if (v4 == -1) {
                    v5 = *(uint32_u *)&local_458[1064];
                    if (v5 > 127) {
                        v3 = v5;
                        goto L_b10;
                    }
                    v6 = (uint32_t)v5;
                } else {
                    v7 = sub_144ee1290();
                    v8 = *(uint32_u *)&local_458[1064];
                    if ((((uint32_t)v7 - v4 > 3) & (v8 < 128)) == 0) {
                        v3 = v8;
                        goto L_b10;
                    }
                    v6 = (uint32_t)v8;
                }
                v9 = (struct s_144faf600_0 *)v2->f0x98_64;
                if (v9 != NULL) {
                    sub_144faf600(v9);
                    v2->f0x98_64 = 0;
                }
                v10 = v2->f0x20_64;
                v11 = v6 + 1;
                *(uint32_u *)&local_458[1064] = v11;
                *(uint64_u *)(local_458 + ((int64_t)(int32_t)v6 << 3) + 40) = v10;
                v3 = v11;
            }
        L_b10:
            v12 = (struct s_140f187f0_32 *)v2->f0x10_64;
            if (v12->f0x19_8 == 0) {
                for (;;) {
                    v13 = (struct s_140f187f0_32 *)v12->f0x0_64;
                    if (v13->f0x19_8 == 0) {
                        v12 = v13;
                    } else {
                        v2 = v12;
                        break;
                    }
                }
            } else {
                for (;;) {
                    v14 = (struct s_140f187f0_32 *)v2->f0x8_64;
                    if (v14->f0x19_8 != 0) {
                        v2 = v14;
                        break;
                    }
                    if ((uint64_t)v2 != v14->f0x10_64) {
                        v2 = v14;
                        break;
                    }
                    v2 = v14;
                }
            }
        } while ((uint64_t)v2 != *(uint64_u *)&g_149165820);
        if (v3 >= 1) {
            v15 = *(uint32_u *)&local_458[1064];
            v16 = 0;
            do {
                v17 = *(ptr_u *)&g_149165820;
                v18 = (struct s_140f187f0_33 *)v17->f0x8_64;
                v19 = *(uint64_u *)(local_458 + (v16 << 3) + 40);
                v20 = v18;
                v21 = v17;
                v22 = v17;
                while (v20->f0x19_8 == 0) {
                    v23 = v20->f0x20_64;
                    if (v23 >= v19) {
                        v21 = (struct s_140f187f0_33 *)(v19 < v23 ? (v21->f0x19_8 != 0 ? (uint64_t)v20 : (uint64_t)v21) : (uint64_t)v21);
                        v22 = v20;
                    } else {
                        v20 = (void *)v20 + 16;
                    }
                    v20 = (struct s_140f187f0_33 *)v20->f0x0_64;
                }
                v24 = *(ptr_u *)(v21->f0x19_8 == 0 ? (uint64_t)v21 : (uint64_t)&v17->f0x8_64);
                v25 = *(uint64_u *)(local_458 + (v16 << 3) + 40);
                while (v24->f0x19_8 == 0) {
                    v26 = v24->f0x20_64;
                    v21 = v25 < v26 ? v24 : v21;
                    v24 = *(ptr_u *)((void *)v24 + ((uint32_t)(v25 >= v26) << 4));
                }
                if (v17->f0x0_64 == (uint64_t)v22 && v21->f0x19_8 != 0) {
                    sub_1439cd7e0(v18);
                    v17->f0x8_64 = (uint64_t)v17;
                    v17->f0x0_64 = (uint64_t)v17;
                    v17->f0x10_64 = (uint64_t)v17;
                    *(uint64_u *)&g_149165828 = 0;
                } else {
                    if (v22 == v21) goto continue_b38;
                    do {
                        v27 = (struct s_140f187f0_33 *)v22->f0x10_64;
                        if (v27->f0x19_8 != 0) {
                            v28 = v22;
                            for (;;) {
                                v27 = (struct s_140f187f0_33 *)v28->f0x8_64;
                                if (v27->f0x19_8 != 0 || (uint64_t)v28 != v27->f0x10_64) {
                                    break;
                                } else {
                                    v28 = v27;
                                }
                            }
                        } else {
                            for (;;) {
                                v29 = (struct s_140f187f0_33 *)v27->f0x0_64;
                                if (v29->f0x19_8 == 0) {
                                    v27 = v29;
                                } else {
                                    break;
                                }
                            }
                        }
                        sub_1458cf270(v22);
                        v22 = v27;
                    } while (v22 != v21);
                }
            continue_b38:
                v16 = v16 + 1;
            } while (v16 != (uint32_t)(v15 > 1 ? v15 : 1));
        }
    }
    v30 = *(uint32_u *)&g_14916585c;
    if (v30 == 0) {
        sub_140522430(&g_149165830); return;
    }
    v31 = 0;
    v32 = *(ptr_u *)&g_149165860;
    v33 = v30;
    do {
        v34 = (uint64_t)v31 * 120;
        v35 = v32 + v34;
        v36 = *(uint32_u *)(v35 + 4);
        if (v36 != -1) {
            if ((uint32_t)sub_144ee1290() - v36 <= 3) goto continue_b43;
        }
        v37 = v35 + 112;
        v38 = *(ptr_u *)v37;
        if (v38 != NULL) {
            sub_144faf600(v38);
            *(uint64_u *)v37 = 0;
            v32 = *(ptr_u *)&g_149165860;
        }
        sub_145d9b770(v32 + v34);
        v31 = v31 - 1;
        v33 = *(uint32_u *)&g_14916585c;
        v32 = *(ptr_u *)&g_149165860;
    continue_b43:
        v39 = v31 + 1;
        v31 = v39;
    } while (v31 < v33);
    sub_140522430(&g_149165830); return;
}
