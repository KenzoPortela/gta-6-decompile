#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_141d07e50.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/text/text_140f1f330.h"
#include "americas/src/sub_story/game/network/network_1417297d0.h"
#include "americas/src/sub_story/game/text/text_141ac9e80.h"
#include "americas/src/sub_story/game/frontend/frontend_1420feb60.h"
#include "americas/src/sub_story/game/scene/scene_142dfc200.h"
#include "americas/src/sub_story/game/system/system_144e4cc60.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"
#include "americas/src/sub_story/game/audio/audio_145744e50.h"
#include "americas/src/sub_story/game/text/text_145a7e260.h"
#include "americas/src/sub_story/game/text/text_145a7e4c0.h"

void sub_141d07e50(struct s_141d07e50_0 *a1)
{
    struct s_141d07e50_32 *v1;
    struct s_141d07e50_33 *v2;
    uint64_t v3, v4, v5, v10, v11, v13;
    struct s_1407d50f0_0 *v6;
    struct s_140d07710_0 *v7;
    struct s_141d07e50_34 *v8;
    void *v9, *v15;
    uint16_t v12, v16;
    struct s_141d080d0_0 *v14, *v17;
    uint64_t local_70;
    uint8_t local_68[16];

    sub_145a7e4c0(a1);
    v1 = (struct s_141d07e50_32 *)sub_145a7e7a0(a1->f0x10_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141d07e50_33 *)v1->f0x60_64;
    if (v2->f0x38_32 != 0) {
        local_70 = (uint64_t)v2 + 48;
        v3 = 0;
        v4 = 0;
        do {
            *(uint128_t *)local_68 = 0;
            if ((v2->f0x68_8 & 1) == 0 || v3 >= v2->f0x38_32) {
                sub_1420feb60(local_70, local_68, (uint32_t)v3);
                v5 = (uint64_t)local_68;
            } else {
                v5 = v2->f0x40_64 + v4;
                v6 = *(ptr_u *)v5;
                if (v6 != NULL) {
                    sub_1407d50f0(v6);
                }
                v7 = *(ptr_u *)local_68;
                if (v7 != NULL) {
                    sub_140d07710(v7);
                }
            }
            v8 = *(ptr_u *)v5;
            if (v8 == NULL) goto continue_b13;
            if ((((uint32_t (*)(FD_ANYARGS))VCALL(v8, 2))(v8)   & 0xff00) == 512) {
                v9 = (void *)v8->f0x18_64;
                v10 = sub_144fc1290(1, VCALL(v9, 1)(v9));
                v11 = v8->f0x18_64;
                a1->f0x30_8 = 0;
                v12 = a1->f0x40_16;
                if (v12 == a1->f0x42_16) {
                    sub_145a7e260((void *)a1 + 56, (uint64_t)v12 + 16, v12);
                    v13 = a1->f0x40_16;
                    v10 = (uint32_t)v10;
                } else {
                    v13 = v12;
                }
                v14 = (struct s_141d080d0_0 *)a1->f0x38_64;
                a1->f0x40_16 = v13 + 1;
                v15 = (void *)v14 + ((uint32_t)(uint16_t)v13 << 4);
                *(uint32_u *)v15 = v10;
                *(uint64_u *)(v15 + 8) = v11;
            }
            sub_140d07710(v8);
        continue_b13:
            v3 = v3 + 1;
            v4 = v4 + 16;
        } while (v3 < v2->f0x38_32);
    }
    if (a1->f0x30_8 == 0) {
        v16 = a1->f0x40_16;
        if (v16 != 0) {
            v17 = (struct s_141d080d0_0 *)a1->f0x38_64;
            sub_141d080d0(v17, (void *)v17 + ((uint32_t)v16 << 4), v16);
        }
        a1->f0x30_8 = 1;
    }
    return;
}

int32_t sub_141d07ff0(void)
{
    return 512;
}

void sub_141d08000(void *a1, void *a2, ...)
{
    uint64_t r8;
    uint64_t r9;
    uint64_t local_10;
    uint8_t shadow_2[16];

    *(uint64_u *)shadow_2 = r8;
    *(uint64_u *)&shadow_2[8] = r9;
    if (a2 == NULL) {
        *(uint8_t *)a1 = 0;
    } else {
        local_10 = (uint64_t)shadow_2;
        sub_144e4cc60(a1, 256, a2, shadow_2);
        sub_1454f9210(a1);
    }
    return;
}

uint64_t sub_141d08050(uint64_t a1, uint32_t a2, struct s_141d08050_2 *a3)
{
    uint64_t v1, v6, v7;
    struct s_141d08050_32 *v2;
    uint8_t v3, v5;
    void *v4, *v8;

    v1 = sub_145a7ea80();
    sub_141ac9e80();
    v2 = (struct s_141d08050_32 *)sub_140f1f330(a2);
    if (v2->f0x14_32 == 0) {
        return (uint64_t)v2;
    }
    v3 = (uint32_t)1 << ((uint8_t)v1 & 0x1f);
    v4 = (void *)v2->f0x18_64;
    do {
        v5 = *(uint8_t *)(v4 + 20);
        if (v5 != 0 && (v5 & v3) == 0) goto continue_b6;
        v6 = a3->f0x0_64;
        v7 = a3->f0x8_64;
        if (v6 == 0) {
            ((fn_t)v7)(v4);
        } else {
            ((fn_t)v7)(v6, v4);
        }
    continue_b6:
        v4 = v4 + 24;
        v8 = (void *)((uint64_t)v2->f0x14_32 * 24 + v2->f0x18_64);
    } while (v4 != v8);
    return (uint64_t)v8;
}

void sub_141d080d0(struct s_141d080d0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v7, v8, v10, v15, v16, v27, v29;
    void *v2, *v3, *v11, *v18, *v19, *v20, *v31, *v32;
    struct s_141d080d0_0 *v4, *v33, *v34, *v36, *v37;
    int64_t v6, v9, v13, v14, v17, v22, v23, v24, v25, v26, v28, v30;
    uint32_t v12, v21, v35;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 > 512) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_142e021b0(local_50, a1, a2);
                v3 = *(ptr_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_141d080d0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_141d080d0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 513) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) - 1;
        v6 = v5 >> 1;
        v7 = (v5 << 4) + (uint64_t)a1;
        v8 = (v6 << 4) + (uint64_t)a1;
        v9 = v1 >> 5;
        for (;;) {
            v10 = v9 - 1;
            v11 = (void *)a1 + (v10 << 4);
            v12 = *(uint32_u *)v11;
            *(uint32_u *)&local_50[8] = *(uint32_u *)(v11 + 12);
            *(uint64_u *)local_50 = *(uint64_u *)(v11 + 4);
            if (v9 > v6) {
                v13 = v10;
            } else {
                v14 = v10;
                do {
                    v15 = v14 << 1;
                    v16 = v15 + 2;
                    v13 = v15 + 1;
                    if (*(uint32_u *)((void *)a1 + (v16 << 4)) >= *(uint32_u *)((void *)a1 + (v13 << 4))) {
                        v13 = v16;
                    }
                    *(uint128_u *)((void *)a1 + (v14 << 4)) = *(uint128_u *)((void *)a1 + (v13 << 4));
                    v14 = v13;
                } while (v14 < v6);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v13 == v6) {
                *(uint128_u *)v8 = *(uint128_u *)v7;
                v13 = v5;
            }
            if (v13 >= v9) {
                for (;;) {
                    v17 = (v13 - 1) >> 1;
                    v18 = (void *)a1 + (v17 << 4);
                    if (*(uint32_u *)v18 >= v12) break;
                    *(uint128_u *)((void *)a1 + (v13 << 4)) = *(uint128_u *)v18;
                    if (v17 < v9) {
                        v13 = v17;
                        goto continue_b28;
                    }
                    v13 = v17;
                }
            }
        continue_b28:
            v19 = (void *)a1 + (v13 << 4);
            *(uint32_u *)v19 = v12;
            *(uint64_u *)(v19 + 4) = *(uint64_u *)local_50;
            *(uint32_u *)(v19 + 12) = *(uint32_u *)&local_50[8];
            if (v9 > 1) {
                v9 = v10;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 17) {
            return;
        }
        do {
            v20 = a2 - 16;
            v21 = *(uint32_u *)v20;
            *(uint32_u *)&local_50[8] = *(uint32_u *)(a2 - 4);
            *(uint64_u *)local_50 = *(uint64_u *)(a2 - 12);
            *(uint128_u *)v20 = *(uint128_u *)a1;
            v22 = (uint64_t)v20 - (uint64_t)a1;
            v23 = (v22 >> 4) - 1;
            v24 = v23 >> 1;
            if (v24 < 1) {
                v25 = 0;
            } else {
                v26 = 0;
                do {
                    v27 = v26 << 1;
                    v28 = v27 + 2;
                    v25 = v27 + 1;
                    if (*(uint32_u *)((void *)a1 + (v28 << 4)) >= *(uint32_u *)((void *)a1 + (v25 << 4))) {
                        v25 = v28;
                    }
                    *(uint128_u *)((void *)a1 + (v26 << 4)) = *(uint128_u *)((void *)a1 + (v25 << 4));
                    v26 = v25;
                } while (v26 < v24);
            }
            if (((uint8_t)v22 & 0x10) == 0 && v25 == v24) {
                *(uint128_u *)((void *)a1 + (v24 << 4)) = *(uint128_u *)((void *)a1 + (v23 << 4));
                v25 = v23;
            }
            if (v25 < 1) goto continue_b45;
            for (;;) {
                v29 = v25 - 1;
                v30 = v29 >> 1;
                v31 = (void *)a1 + (v30 << 4);
                if (*(uint32_u *)v31 >= v21) break;
                *(uint128_u *)((void *)a1 + (v25 << 4)) = *(uint128_u *)v31;
                if (v29 <= 1) {
                    v25 = 0;
                    break;
                }
                v25 = v30;
            }
        continue_b45:
            v32 = (void *)a1 + (v25 << 4);
            *(uint32_u *)v32 = v21;
            *(uint64_u *)(v32 + 4) = *(uint64_u *)local_50;
            *(uint32_u *)(v32 + 12) = *(uint32_u *)&local_50[8];
            a2 = v20;
        } while (v22 > 16);
        return;
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x10_32 == a2) {
        return;
    }
    v33 = a1;
    v34 = (void *)a1 + 16;
    for (;;) {
        v35 = v33->f0x10_32;
        *(uint32_u *)&local_50[8] = v34->f0xc_32;
        *(uint64_u *)local_50 = v34->f0x4_64;
        if (v35 < a1->f0x0_32) {
            sub_145744e50(a1, v34, (void *)v33 + 32);
            v36 = a1;
        } else if (v35 >= *(uint32_u *)((void *)v34 - 16)) {
            v36 = v34;
        } else {
            v37 = v34;
            for (;;) {
                v36 = (void *)v37 - 16;
                *(uint128_u *)v37 = *(uint128_u *)v36;
                if (v35 < *(uint32_u *)((void *)v37 - 32)) {
                    v37 = v36;
                } else {
                    break;
                }
            }
        }
        v36->f0x0_32 = v35;
        v36->f0x4_64 = *(uint64_u *)local_50;
        v36->f0xc_32 = *(uint32_u *)&local_50[8];
        if ((void *)&v34->f0x10_32 != a2) {
            v33 = v34;
            v34 = (void *)v34 + 16;
        } else {
            break;
        }
    }
    return;
}
