#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145851380.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_140f22fd0.h"
#include "americas/src/sub_story/game/network/network_141b32f30.h"
#include "americas/src/sub_story/game/network/network_141b32fa0.h"
#include "americas/src/sub_story/game/network/network_141b32ff0.h"
#include "americas/src/sub_story/game/network/network_141b33070.h"
#include "americas/src/sub_story/game/network/network_141b330c0.h"
#include "americas/src/sub_story/game/network/network_141b330f0.h"
#include "americas/src/sub_story/game/network/network_141b33150.h"
#include "americas/src/sub_story/game/script/script_141b6a960.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd1d30.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc0aa0.h"
#include "americas/src/sub_story/game/network/network_141d29ab0.h"
#include "americas/src/sub_story/game/script/script_142ac2b40.h"
#include "americas/src/sub_story/game/network/network_143303480.h"
#include "americas/src/sub_story/game/peds/peds_14330ded0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/stats/stats_145897b80.h"
#include "americas/src/sub_story/game/frontend/frontend_145a22350.h"
#include "americas/src/sub_story/game/streaming/streaming_145ed9ca0.h"

void sub_145851380(struct s_145851380_0 *a1)
{
    uint16_t v1, v6;
    uint64_t v2, v3, v5, v7;
    void *v4;

    sub_145851940(a1);
    v1 = a1->f0x292_16;
    if (v1 != 0) {
        sub_145851c40(a1->f0x288_64, v1);
    }
    if (a1->f0x282_16 != 0) {
        v2 = a1->f0x278_64;
        if (v2 != 0) {
            sub_144d9c130(v2);
        }
    }
    if (a1->f0x272_16 != 0) {
        v3 = a1->f0x268_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    sub_1458515b0((void *)a1 + 576);
    v4 = (void *)a1 + 544;
    if (a1->f0x23a_16 != 0) {
        v5 = a1->f0x230_64;
        if (v5 != 0) {
            sub_144d9c130(v5);
        }
    }
    sub_141b32f30(v4);
    sub_145851650((void *)a1 + 528);
    v6 = a1->f0x20a_16;
    if (v6 != 0) {
        sub_141b6a960(a1->f0x200_64, v6);
    }
    sub_1458514f0((void *)a1 + 480);
    if (a1->f0x1da_16 != 0) {
        v7 = a1->f0x1d0_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
    }
    sub_1458514f0((void *)a1 + 432);
    sub_145851600((void *)a1 + 384);
    sub_145851550((void *)a1 + 368);
    sub_1458516f0((void *)a1 + 48);
    sub_145851580((void *)a1 + 32);
    sub_145851520((void *)a1 + 16);
    sub_141bd1d30(a1); return;
}

void sub_1458514f0(struct s_1458514f0_0 *a1)
{
    uint64_t v1;

    sub_145897b80(a1);
    if (a1->f0x12_16 != 0) {
        v1 = a1->f0x8_64;
        if (v1 != 0) {
            sub_144d9c130(v1); return;
        }
    }
    return;
}

void sub_145851520(struct s_141b32fa0_0 *a1)
{
    sub_145851bd0(a1);
    sub_141b330f0(a1);
    sub_141b32fa0(a1); return;
}

void sub_145851550(struct s_145851550_0 *a1)
{
    uint16_t v1;

    sub_145851bf0(a1);
    v1 = a1->f0xa_16;
    if (v1 != 0) {
        sub_141b32ff0(a1->f0x0_64, v1); return;
    }
    return;
}

void sub_145851580(struct s_145851580_0 *a1)
{
    uint16_t v1;

    sub_145851be0(a1);
    v1 = a1->f0xa_16;
    if (v1 != 0) {
        sub_145a223d0(a1->f0x0_64, v1); return;
    }
    return;
}

void sub_1458515b0(struct s_1458515b0_0 *a1)
{
    uint64_t v1, v2;

    sub_145851d10(a1);
    if (a1->f0x22_16 != 0) {
        v1 = a1->f0x18_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_145851600(struct s_145851600_0 *a1)
{
    uint64_t v1, v2;

    sub_145851ca0(a1);
    if (a1->f0x2a_16 != 0) {
        v1 = a1->f0x20_64;
        if (v1 != 0) {
            sub_144d9c130(v1);
        }
    }
    if (a1->f0x12_16 != 0) {
        v2 = a1->f0x8_64;
        if (v2 != 0) {
            sub_144d9c130(v2); return;
        }
    }
    return;
}

void sub_145851650(struct s_145851650_0 *a1)
{
    void *v1, *v3, *v6, *v7;
    uint32_t v2;
    uint64_t v4, v5, v8;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = v1 + 16;
        v4 = ((uint64_t)v2 << 4) + ((uint64_t)v2 << 5);
        v5 = 0;
        do {
            v6 = v1 + v5;
            *(uint32_u *)(v6 + 36) = 0;
            v7 = v6 + 40;
            v8 = *(uint64_u *)v7;
            if (v8 != 0) {
                sub_144d9c130(v8);
            }
            *(uint32_u *)(v6 + 32) = 0;
            *(uint64_u *)v7 = 0;
            sub_145ed9ca0(v3 + v5);
            v5 = v5 + 48;
        } while (v4 != v5);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_1458516f0(struct s_1458516f0_0 *a1)
{
    uint16_t v1, v2, v3, v4, v5, v6, v7, v8, v13, v14, v15, v16, v17, v18, v19, v20;
    void *v9, *v10, *v11, *v12;

    sub_145851e10(a1);
    v1 = a1->f0x13a_16;
    if (v1 != 0) {
        sub_141b33150(a1->f0x130_64, v1);
    }
    v2 = a1->f0x12a_16;
    if (v2 != 0) {
        sub_141b33150(a1->f0x120_64, v2);
    }
    v3 = a1->f0x11a_16;
    if (v3 != 0) {
        sub_141b33150(a1->f0x110_64, v3);
    }
    v4 = a1->f0x10a_16;
    if (v4 != 0) {
        sub_141b33150(a1->f0x100_64, v4);
    }
    v5 = a1->f0xfa_16;
    if (v5 != 0) {
        sub_141b33150(a1->f0xf0_64, v5);
    }
    v6 = a1->f0xea_16;
    if (v6 != 0) {
        sub_141b33150(a1->f0xe0_64, v6);
    }
    v7 = a1->f0xda_16;
    if (v7 != 0) {
        sub_141b33150(a1->f0xd0_64, v7);
    }
    v8 = a1->f0xca_16;
    if (v8 != 0) {
        sub_141b33150(a1->f0xc0_64, v8);
    }
    v9 = (void *)a1 + 176;
    sub_141b330f0(v9);
    sub_141b32fa0(v9);
    v10 = (void *)a1 + 160;
    sub_141b330f0(v10);
    sub_141b32fa0(v10);
    v11 = (void *)a1 + 144;
    sub_141b330f0(v11);
    sub_141b32fa0(v11);
    v12 = (void *)a1 + 128;
    sub_141b330f0(v12);
    sub_141b32fa0(v12);
    v13 = a1->f0x7a_16;
    if (v13 != 0) {
        sub_141b33150(a1->f0x70_64, v13);
    }
    v14 = a1->f0x6a_16;
    if (v14 != 0) {
        sub_141b33150(a1->f0x60_64, v14);
    }
    v15 = a1->f0x5a_16;
    if (v15 != 0) {
        sub_141b33150(a1->f0x50_64, v15);
    }
    v16 = a1->f0x4a_16;
    if (v16 != 0) {
        sub_141b33150(a1->f0x40_64, v16);
    }
    v17 = a1->f0x3a_16;
    if (v17 != 0) {
        sub_141b33150(a1->f0x30_64, v17);
    }
    v18 = a1->f0x2a_16;
    if (v18 != 0) {
        sub_141b33150(a1->f0x20_64, v18);
    }
    v19 = a1->f0x1a_16;
    if (v19 != 0) {
        sub_141b33150(a1->f0x10_64, v19);
    }
    v20 = a1->f0xa_16;
    if (v20 != 0) {
        sub_141b33150(a1->f0x0_64, v20); return;
    }
    return;
}

void sub_145851940(struct s_145851940_0 *a1)
{
    uint32_t v1, v6, v7, v9, v10;
    void *v2, *v3, *v5, *v8, *v11, *v12, *v17;
    uint64_t v4, v14, v15, v19, v20;
    uint16_t v13, v18;
    struct s_143303480_0 *v16;
    struct s_143303550_0 *v21;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    if (v1 != 0) {
        v3 = v2;
        v4 = 0;
        while (*(uint32_u *)v3 == 0) {
            v4 = v4 + 1;
            if (v1 == v4) goto L_b2;
            v3 = v3 + 16;
        }
    } else {
        v4 = 0;
    }
    if ((uint32_t)v4 != v1) {
        for (;;) {
            v5 = *(ptr_u *)(v2 + ((uint64_t)(uint32_t)v4 << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            for (;;) {
                v6 = (uint32_t)v4 + 1;
                if (v6 >= v1) {
                    if (v6 == v1) {
                        v2 = (void *)a1->f0x8_64;
                        goto L_b2;
                    }
                    v4 = v6;
                } else {
                    if (*(uint32_u *)(v2 + ((uint64_t)v6 << 4)) != 0) break;
                    v4 = v6;
                }
            }
            v4 = v6;
        }
    }
L_b2:
    v7 = a1->f0x4_32;
    if (v7 != 0) {
        v8 = v2;
        v9 = v7;
        for (;;) {
            if (*(uint32_u *)v8 != 0) {
                v10 = v9 - 1;
                *(uint32_u *)v8 = 0;
                a1->f0x4_32 = v10;
                v9 = v10;
            }
            v8 = v8 + 16;
            if (v9 == 0) break;
        }
    }
    if (a1->f0x0_32 != 0) {
        if (v2 != NULL) {
            sub_144d9c130(v2);
        }
        a1->f0x8_64 = 0;
        a1->f0x0_32 = 0;
    }
    v11 = (void *)a1 + 576;
    sub_145851d10(v11);
    v12 = (void *)a1->f0x268_64;
    v13 = a1->f0x270_16;
    if (v13 != 0) {
        v14 = (uint32_t)v13 << 3;
        v15 = 0;
        do {
            v16 = *(ptr_u *)(v12 + v15);
            if (v16 != NULL) {
                sub_143303480(v16);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v16, 40);
            }
            v15 = v15 + 8;
        } while (v14 != v15);
        v12 = (void *)a1->f0x268_64;
    }
    if (v12 != NULL) {
        sub_144d9c130(v12);
    }
    a1->f0x268_64 = 0;
    a1->f0x270_32 = 0;
    v17 = (void *)a1->f0x278_64;
    v18 = a1->f0x280_16;
    if (v18 != 0) {
        v19 = (uint32_t)v18 << 3;
        v20 = 0;
        do {
            v21 = *(ptr_u *)(v17 + v20);
            if (v21 != NULL) {
                sub_143303550(v21);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v21, 48);
            }
            v20 = v20 + 8;
        } while (v19 != v20);
        v17 = (void *)a1->f0x278_64;
    }
    if (v17 != NULL) {
        sub_144d9c130(v17);
    }
    a1->f0x278_64 = 0;
    a1->f0x280_32 = 0;
    sub_145851bd0((void *)a1 + 16);
    sub_145851be0((void *)a1 + 32);
    sub_145851e10((void *)a1 + 48);
    sub_145851bf0((void *)a1 + 368);
    sub_145851ca0((void *)a1 + 384);
    sub_145897b80((void *)a1 + 432);
    sub_145897b80((void *)a1 + 456);
    sub_145897b80((void *)a1 + 480);
    sub_145851f00((void *)a1 + 504);
    sub_145851d10(v11);
    sub_145851c20((void *)a1 + 544);
    sub_145851c40(a1->f0x288_64, a1->f0x292_16);
    a1->f0x288_64 = 0;
    a1->f0x290_32 = 0;
    return;
}

void sub_145851bd0(struct s_141b330f0_0 *a1)
{
    sub_141b330f0(a1); return;
}

void sub_145851be0(struct s_145851be0_0 *a1)
{
    a1->f0x8_16 = 0;
    return;
}

void sub_145851bf0(struct s_145851bf0_0 *a1)
{
    sub_141b32ff0(a1->f0x0_64, a1->f0xa_16);
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}

void sub_145851c20(struct s_145851c20_0 *a1)
{
    sub_141b33070(a1);
    a1->f0x18_16 = 0;
    return;
}

void sub_145851c40(void *a1, uint32_t a2)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint16_t v5;

    if (a2 == 0) {
        if (a1 != NULL) {
            sub_144d9c130(a1); return;
        }
        return;
    }
    v1 = a2;
    v2 = (v1 << 3) + (v1 << 4);
    v3 = 0;
    for (;;) {
        v4 = a1 + v3;
        v5 = *(uint16_u *)(v4 + 18);
        if (v5 != 0) {
            sub_141d29ab0(*(uint64_u *)(v4 + 8), v5);
        }
        v3 = v3 + 24;
        if (v2 == v3) break;
    }
    if (a1 != NULL) {
        sub_144d9c130(a1); return;
    }
    return;
}

void sub_145851ca0(struct s_145851ca0_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    v2 = a1->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    a1->f0x18_8 = 1;
    return;
}

void sub_145851d10(struct s_145851d10_0 *a1)
{
    struct s_145851d10_0 *v1;
    uint32_t v2;
    void *v3, *v6, *v10;
    int32_t v4;
    uint64_t v5, v8, v9;
    uint16_t v7;

    if (a1->f0x10_16 != 0) {
        v1 = a1;
        v2 = 0;
        for (;;) {
            v3 = *(ptr_u *)(v1->f0x8_64 + ((uint64_t)v2 << 4) + 8);
            if (v3 != NULL) {
                VCALL(v3, 0)(v3, 1);
            }
            v4 = v2 + 1;
            if (v4 < v1->f0x10_16) {
                v2 = v4;
            } else {
                v2 = 0;
                v1 = NULL;
            }
            if (v2 != 0) continue;
            if (v1 == NULL) break;
        }
    }
    v5 = a1->f0x8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x0_8 = 1;
    v6 = (void *)a1->f0x18_64;
    v7 = a1->f0x20_16;
    if (v7 != 0) {
        v8 = (uint32_t)v7 << 3;
        v9 = 0;
        do {
            v10 = *(ptr_u *)(v6 + v9);
            if (v10 != NULL) {
                VCALL(v10, 0)(v10, 1);
            }
            v9 = v9 + 8;
        } while (v8 != v9);
        v6 = (void *)a1->f0x18_64;
    }
    if (v6 != NULL) {
        sub_144d9c130(v6);
    }
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    return;
}

void sub_145851e10(struct s_141b330c0_0 *a1)
{
    sub_141b330c0(a1);
    sub_141b330c0((void *)a1 + 16);
    sub_141b330c0((void *)a1 + 32);
    sub_141b330c0((void *)a1 + 48);
    sub_141b330c0((void *)a1 + 64);
    sub_141b330c0((void *)a1 + 80);
    sub_141b330c0((void *)a1 + 96);
    sub_141b330c0((void *)a1 + 112);
    sub_141b330f0((void *)a1 + 128);
    sub_141b330f0((void *)a1 + 144);
    sub_141b330f0((void *)a1 + 160);
    sub_141b330f0((void *)a1 + 176);
    sub_141b330c0((void *)a1 + 192);
    sub_141b330c0((void *)a1 + 208);
    sub_141b330c0((void *)a1 + 224);
    sub_141b330c0((void *)a1 + 240);
    sub_141b330c0((void *)a1 + 256);
    sub_141b330c0((void *)a1 + 272);
    sub_141b330c0((void *)a1 + 288);
    sub_141b330c0((void *)a1 + 304); return;
}

void sub_145851f00(struct s_145851f00_0 *a1)
{
    uint32_t v1;
    void *v2, *v4, *v6, *v7;
    uint64_t v3, v5, v8;

    a1->f0x10_16 = 0;
    a1->f0x0_8 = 1;
    v1 = a1->f0x1c_32;
    if (v1 == 0) {
        a1->f0x1c_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x20_64;
    v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
    v4 = v2 + 16;
    v5 = 0;
    for (;;) {
        v6 = v2 + v5;
        *(uint32_u *)(v6 + 36) = 0;
        v7 = v6 + 40;
        v8 = *(uint64_u *)v7;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        *(uint32_u *)(v6 + 32) = 0;
        *(uint64_u *)v7 = 0;
        sub_145ed9ca0(v4 + v5);
        v5 = v5 + 48;
        if (v3 == v5) break;
    }
    a1->f0x1c_32 = 0;
    return;
}
