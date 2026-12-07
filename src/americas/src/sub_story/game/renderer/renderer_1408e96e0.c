#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e96e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/physics/physics_1403365c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404658b0.h"
#include "americas/src/sub_story/game/task/ai_14055d480.h"
#include "americas/src/sub_story/game/audio/audio_14066f180.h"
#include "americas/src/sub_story/game/network/network_140863660.h"
#include "americas/src/sub_story/game/scene/scene_140ececa0.h"
#include "americas/src/sub_story/game/scene/scene_140ecece0.h"
#include "americas/src/sub_story/game/network/network_14184a330.h"
#include "americas/src/sub_story/game/peds/peds_1450b2310.h"
#include "americas/src/sub_story/game/scene/scene_1451f9a70.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1408e96e0(void)
{
    sub_1408e96f0();
    return 1;
}

void sub_1408e96f0(void)
{
    uint32_t v1;
    int32_t v2;
    uint64_t v3, v6;
    struct s_1408e96f0_32 *v4;
    uint16_t v5;
    uint8_t local_2048[40];
    uint8_t local_2020[8];
    uint8_t local_2018[8192];

    __chkstk();
    v1 = *(uint32_u *)&g_147c1dfac;
    *(uint64_u *)local_2020 = 1024;
    sub_1408e9850(local_2020, v1);
    sub_1408e98d0(local_2018, *(uint32_u *)&local_2020[4]);
    v2 = *(uint32_u *)&local_2020[4];
    if (v2 < 1) {
        return;
    }
    v3 = 0;
    do {
        v4 = *(ptr_u *)(local_2048 + (v3 << 3) + 48);
        if (v4 == NULL) {
            *(uint32_u *)(g_147c1dfb0 + (v3 << 2)) = 0x1ffff;
        } else {
            v5 = (uint16_t)sub_1408e97e0(v4->f0x20_64, v4);
            v4->f0xc2_16 = v5;
            if (*(uint32_u *)&g_14a9b1208 > v5) {
                v6 = *(uint64_u *)(*(uint64_u *)&g_14a9b1210 + ((uint64_t)v5 << 3));
                if (v6 != 0) {
                    ((fn_t)v6)(v4);
                }
            }
            sub_14066f180(v4);
        }
        v3 = v3 + 1;
    } while (v3 < (uint64_t)v2);
    return;
}

int8_t sub_1408e97a0(struct s_1408e97a0_0 *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(a1->f0x20_64 + 153) & 7;
    a1->f0x9a_16 = v1 == 4 ? (uint32_t)14 : 2;
    a1->f0x34_32 = a1->f0x34_32 | 0x10100;
    a1->f0x101_8 = a1->f0x101_8 | 1;
    return v1;
}

int16_t sub_1408e97e0(struct s_1408e97e0_0 *a1, struct s_1408e97e0_1 *a2)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = sub_1451f9a70(a1->f0x50_64);
        if (__builtin_expect(!!(((a2 != NULL) & (uint8_t)v1) == 1), 0)) {
            v2 = sub_1408e9830((a2->f0xb4_32 >> 1) & 0x1f);
            v1 = (v2 & 0xffffffffffff0000) | 12;
            if ((uint8_t)v2 != 0) {
                return v1;
            }
        }
        v1 = (v1 & 0xffffffffffff0000) | 13;
    }
    return v1;
}

uint64_t sub_1408e9830(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)0x29100 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 18));
}

void sub_1408e9850(struct s_1408e9850_0 *a1, int32_t a2)
{
    struct s_1408e9850_32 *v1;
    uint64_t v2, v6;
    uint32_t v3, v4, v5;

    a1->f0x4_32 = a2;
    if (a2 < 1) {
        return;
    }
    v1 = *(ptr_u *)&g_14abbe2e8;
    v2 = 0;
    do {
        v3 = *(uint32_u *)(g_147c1dfb0 + (v2 << 2));
        if (v3 != 0x1ffff) {
            v4 = v3 & 0x1ffff;
            v5 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2));
            if ((~v5 & v1->f0x30_32) == 0 && (v5 & 0x7fe0000) == (v3 & 0xfffe0000)) {
                v6 = v4 * v1->f0x8_32 + v1->f0x0_64;
                goto continue_b6;
            }
        }
        v6 = 0;
    continue_b6:
        *(uint64_u *)((void *)a1 + (v2 << 3) + 8) = v6;
        v2 = v2 + 1;
    } while ((uint32_t)a2 != v2);
    return;
}

void sub_1408e98d0(void *a1, uint32_t a2)
{
    bool v1;
    uint64_t v2, v4, v7, v10, v25, v31, v33;
    uint32_t v3, v28, v29, v30;
    void *v5, *v9, *v26, *v35;
    struct s_1408e98d0_1 *v6;
    struct s_14184a330_0 *v8;
    int32_t v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24;
    struct s_1408e98d0_32 *v27;
    struct s_1408e98d0_33 *v32;
    struct s_1408e98d0_34 *v34;
    uint8_t local_f8[125];
    uint8_t local_70[24];
    uint8_t local_58[24];

    v1 = a2 == 0;
    if (v1) {
        return;
    }
    v2 = a2;
    *(v256_u *)&local_f8[93] = v256(0, 0, 0, 0);
    *(v256_u *)&local_f8[64] = v256(0, 0, 0, 0);
    if (v1 | ((a2 >> 31) & 1)) {
        v3 = v2;
    } else {
        *(uint32_u *)&local_f8[60] = a2;
        v4 = 0;
        do {
            v5 = a1 + (v4 << 3);
            v6 = *(ptr_u *)v5;
            if (v6 == NULL) goto continue_b7;
            v7 = sub_1408e97e0(v6->f0x20_64, v6);
            v8 = *(ptr_u *)&g_14ab56e30;
            *(uint16_u *)local_70 = v7;
            *(uint64_u *)&local_70[4] = 0x100000002;
            *(uint16_u *)&local_70[12] = 256;
            *(uint16_u *)&local_70[18] = 0;
            *(uint32_u *)&local_70[14] = 0;
            *(uint32_u *)&local_70[20] = 0x3fffff;
            if ((uint8_t)sub_14184a330(v8, local_70) == 0) {
                v9 = *(ptr_u *)&g_14ab56e30;
                *(uint16_u *)local_58 = v7;
                *(uint64_u *)&local_58[4] = 0x100000000;
                *(uint16_u *)&local_58[12] = 256;
                *(uint16_u *)&local_58[18] = 0;
                *(uint32_u *)&local_58[14] = 0;
                *(uint32_u *)&local_58[20] = 0x3fffff;
                sub_140ecece0(v9 + 5440, local_58);
                v10 = (uint64_t)local_f8 + ((uint64_t)(uint16_t)v7 << 2) + 64;
                *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
            } else {
                *(uint64_u *)v5 = 0;
            }
        continue_b7:
            v4 = v4 + 1;
        } while (v2 != v4);
        v11 = *(uint32_u *)&local_f8[64];
        v3 = *(uint32_u *)&local_f8[60];
        if (v11 >= 1) {
            sub_140ececa0(*(uint64_u *)&g_14ab56e30, 0, (uint32_t)-v11);
        }
    }
    v12 = *(uint32_u *)&local_f8[68];
    if (v12 >= 1) {
        sub_140ececa0(*(uint64_u *)&g_14ab56e30, 1, (uint32_t)-v12);
    }
    v13 = *(uint32_u *)&local_f8[72];
    if (v13 >= 1) {
        sub_140ececa0(*(uint64_u *)&g_14ab56e30, 2, (uint32_t)-v13);
    }
    v14 = *(uint32_u *)&local_f8[76];
    if (v14 >= 1) {
        sub_140ececa0(*(uint64_u *)&g_14ab56e30, 3, (uint32_t)-v14);
    }
    v15 = *(uint32_u *)&local_f8[80];
    if (v15 >= 1) {
        sub_140ececa0(*(uint64_u *)&g_14ab56e30, 4, (uint32_t)-v15);
    }
    v16 = *(uint32_u *)&local_f8[84];
    if (v16 >= 1) {
        sub_140ececa0(*(uint64_u *)&g_14ab56e30, 5, (uint32_t)-v16);
    }
    v17 = *(uint32_u *)&local_f8[88];
    if (v17 >= 1) {
        sub_140ececa0(*(uint64_u *)&g_14ab56e30, 6, (uint32_t)-v17);
    }
    v18 = *(uint32_u *)&local_f8[92];
    if (v18 >= 1) {
        sub_140ececa0(*(uint64_u *)&g_14ab56e30, 7, (uint32_t)-v18);
    }
    v19 = *(uint32_u *)&local_f8[96];
    if (v19 >= 1) {
        sub_140ececa0(*(uint64_u *)&g_14ab56e30, 8, (uint32_t)-v19);
    }
    v20 = *(uint32_u *)&local_f8[100];
    if (v20 >= 1) {
        sub_140ececa0(*(uint64_u *)&g_14ab56e30, 9, (uint32_t)-v20);
    }
    v21 = *(uint32_u *)&local_f8[104];
    if (v21 >= 1) {
        sub_140ececa0(*(uint64_u *)&g_14ab56e30, 10, (uint32_t)-v21);
    }
    v22 = *(uint32_u *)&local_f8[108];
    if (v22 >= 1) {
        sub_140ececa0(*(uint64_u *)&g_14ab56e30, 11, (uint32_t)-v22);
    }
    v23 = *(uint32_u *)&local_f8[112];
    if (v23 >= 1) {
        sub_140ececa0(*(uint64_u *)&g_14ab56e30, 12, (uint32_t)-v23);
    }
    v24 = *(uint32_u *)&local_f8[116];
    if (v24 >= 1) {
        sub_140ececa0(*(uint64_u *)&g_14ab56e30, 13, (uint32_t)-v24);
    }
    if ((int32_t)v3 < 1) {
        sub_14014f380(a1, v3, 45); return;
    }
    v25 = 0;
    do {
        v26 = a1 + (v25 << 3);
        v27 = *(ptr_u *)v26;
        if (v27 == NULL) goto continue_b49;
        v28 = v27->f0xa4_32;
        if ((~v28 & 0x7ffe) != 0) {
            v29 = (v28 >> 1) & 0x3fff;
            v30 = (uint32_t)1 << ((uint8_t)(v28 >> 1) & 7);
            v31 = v29 >> 3;
            if (((uint8_t)v28 & 1) != 0) {
                v32 = *(ptr_u *)&g_1498e6408;
            } else {
                v32 = *(ptr_u *)&g_1498e6400;
            }
            if ((v30 & *(uint8_t *)(v32->f0x28_64 + v31)) != 0) {
                v33 = v29 * v32->f0x8_32 + v32->f0x0_64;
                if (v33 != 0) {
                    v34 = (struct s_1408e98d0_34 *)sub_140863660(v27);
                    if (v34 != NULL) {
                        v34->f0x18_32 = v27->f0xa0_32;
                        v35 = (void *)(*(uint8_t *)(*(uint64_u *)(v33 + 32) + 48) != 0 ? 0 : v33);
                        v34->f0x10_64 = (uint64_t)v35;
                        if (v35 == NULL) {
                            sub_140337310(v27, 1, 1, 0, 0, 0);
                            goto continue_b49;
                        }
                        sub_1450b2310(v35, v27);
                        goto continue_b49;
                    }
                }
            }
        }
        *(uint64_u *)v26 = 0;
    continue_b49:
        v25 = v25 + 1;
    } while (v2 != v25);
    sub_14014f380(a1, v3, 45); return;
}
