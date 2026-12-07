#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b4f80.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_140071d00.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bf7b0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/control/control_140bdbaf0.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6b780.h"
#include "americas/src/sub_story/game/script/script_141072ba0.h"
#include "americas/src/sub_story/game/script/script_1410732a0.h"
#include "americas/src/sub_story/game/audio/audio_1410f15d0.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/scene/scene_141333a00.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b5ca0.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445e8b90.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"

void sub_1413b4f80(struct s_1413b4f80_0 *a1, uint32_t a2, struct s_1413b4f80_2 *a3, uint32_t a4)
{
    uint32_t v1, v9, v17;
    struct s_1413b4f80_32 *v2;
    struct s_1413b4f80_33 *v3;
    bool v4;
    struct s_1413b4f80_34 *v5;
    uint64_t v6, v12, v16, v19, v21;
    struct s_1413b4f80_36 *v7, *v20;
    struct s_1413b4f80_38 *v8;
    void *v10, *v14, *v18;
    struct s_1413b4f80_39 *v11;
    struct s_1413b4f80_41 *v13;
    struct s_140bd6df0_0 *v15;
    struct class_14663bde0 *v22;
    uint8_t local_d0[16];
    uint8_t local_c0[40];

    v1 = a3->f0x20_32;
    if ((v1 & 3) != 1) {
        if ((v1 & 0xc) == 0) {
            v2 = (struct s_1413b4f80_32 *)a1->f0x50_64;
            if (((uint8_t)v1 & 2) != 0 || a3->f0x28_64 != 0) {
                v3 = (struct s_1413b4f80_33 *)v2->f0x18_64;
                v4 = a2 == 4;
                v5 = (struct s_1413b4f80_34 *)sub_141072e90(v3, a3->f0x60_64, v4);
                v6 = *(uint64_u *)(v3->f0x18_64 + 40);
                *(uint64_u *)local_d0 = 0;
                if ((a3->f0x30_32 & 0x1e) != 8) {
                    if ((v5->f0x88_8 & 4) == 0) {
                        v7 = (struct s_1413b4f80_36 *)v2->f0x148_64;
                        if ((uint8_t)sub_1413b5370(v7, v5) == 0) {
                            if (*(uint64_u *)(v7->f0x210_64 + 208) != (uint64_t)v5) {
                                if (__builtin_expect(!!(v5->f0x90_32 == 23), 0)) {
                                    sub_1445e8b90(a1, local_c0, (void *)a3 + 32);
                                    if (*(uint8_t *)local_c0 == 1) {
                                        sub_1410f1740(local_c0, a1->f0x50_64 + 608, a3->f0x60_64, 1);
                                        return;
                                    }
                                }
                                v8 = (struct s_1413b4f80_38 *)sub_141126050(v6, v5, (void *)a3 + 32, local_d0, 0);
                                if (v8 != NULL) {
                                    v9 = v8->f0x0_32;
                                    v10 = (void *)v2 + 112;
                                    if ((int32_t)(v9 << 21) > 1476395007) {
                                        if ((int32_t)v8->f0x4_32 < 0) goto L_b25;
                                        if ((v9 & 0x7c0) != 704) {
                                            if (__builtin_expect(!!((a3->f0x20_8 & 4) != 0), 0)) {
                                                sub_1410f15d0(a1, 2, 0);
                                            }
                                            v11 = (struct s_1413b4f80_39 *)v5->f0xb0_64;
                                            v12 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x50_64 + 24) + 24) + 40);
                                            if (v11 == NULL) {
                                                v13 = (struct s_1413b4f80_41 *)v5->f0x98_64;
                                                *(ptr_u *)&local_d0[8] = v8;
                                                v14 = (void *)v13->f0x48_64;
                                                v15 = (struct s_140bd6df0_0 *)VCALL(v14, 10)(v14, 32, 0);
                                                if (v15 != NULL) {
                                                    sub_140bd6df0(v15, v5);
                                                }
                                                sub_1410732a0((void *)v5 + 176, v15);
                                                v11 = (struct s_1413b4f80_39 *)v5->f0xb0_64;
                                                v8 = *(ptr_u *)&local_d0[8];
                                            }
                                            sub_140d3d280(v11->f0x0_64, v11->f0x8_64, local_c0, v8->f0x4_32);
                                            v16 = sub_140d3df40(v12, local_c0);
                                            v17 = *(uint32_u *)local_c0;
                                            if (__builtin_expect(!!((v17 & 0x1e) > 9), 0)) {
                                                if ((v17 >> 9) & 1) {
                                                    sub_141a1bbd0(local_c0);
                                                } else {
                                                    sub_145282af0(local_c0);
                                                }
                                            }
                                            v18 = (void *)(a1->f0x50_64 + 328);
                                            if (__builtin_expect(!!(v16 == 0), 0)) {
                                                v19 = sub_140d3d260(v18, 0);
                                            } else {
                                                v20 = *(ptr_u *)v18;
                                                if ((uint8_t)sub_140d41690(v20, v16) != 0) {
                                                    v21 = 2;
                                                } else {
                                                    v21 = (uint32_t)(*(uint64_u *)(v20->f0x220_64 + 208) == v16) << 1;
                                                }
                                                v19 = sub_140d416d0(v18, v16, v21, 0);
                                            }
                                            sub_141333a00(local_c0, *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x50_64 + 24) + 24) + 40), v10, 0);
                                            sub_140d3d2f0(a1, (uint32_t)v4 + 7, local_c0, a3->f0x60_64, 0, v19, v8->f0x4_32, 0);
                                            v22 = *(ptr_u *)&g_14abcc310;
                                            v22->vt->vf12__purecall(v22, *(uint64_u *)&local_c0[32]);
                                            return;
                                        }
                                        if (a2 != 102) goto L_b25;
                                    }
                                    if (__builtin_expect(!!((a3->f0x20_8 & 4) != 0), 0)) {
                                        sub_1410f15d0(a1, 2, 0);
                                    }
                                    sub_140f6b790(v10, a3->f0x60_64);
                                    sub_1413b5340(a1, *(uint64_u *)local_d0);
                                    return;
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_b25:
    sub_1413b5880(a1, (uint32_t)sub_1413b55f0(a2), a3, a4);
    return;
}

void sub_1413b5340(uint64_t a1, uint32_t a2)
{
    uint8_t local_1[1];

    sub_1413b53e0(a1, local_1, 5, 0, a2 + 1);
    return;
}

int8_t sub_1413b5370(struct s_1413b5370_0 *a1, void *a2)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1413b5370_32 *v3;

    v1 = sub_1413b53b0(a1, a2);
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        v2 = 1;
    } else {
        v3 = (struct s_1413b5370_32 *)a1->f0x240_64;
        v2 = v3->f0xd0_64 == (uint64_t)a2;
    }
    return v2;
}

int8_t sub_1413b53b0(struct s_1413b53b0_0 *a1, uint64_t a2)
{
    if (*(uint64_u *)(a1->f0x220_64 + 208) != a2) {
        if (*(uint64_u *)(a1->f0x298_64 + 208) != a2) {
            return sub_140d41690(a1, a2);
        }
    }
    return 1;
}

void sub_1413b53e0(struct s_1413b53e0_0 *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v3;
    struct s_1413b53e0_32 *v2;
    void *v4;
    uint8_t v5;
    struct s_1413b53e0_33 *v6;
    struct s_1413b53e0_34 *v7;

    v1 = a5;
    v2 = (struct s_1413b53e0_32 *)a1->f0x50_64;
    v3 = v2->f0x80_32 - 1;
    v2->f0x80_32 = v3;
    v4 = (void *)sub_1413b5470(a1, a3, *(uint64_u *)(v2->f0xb0_64 + ((uint64_t)v3 << 3)), a4, v1);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = 0;
    } else {
        sub_140f6b790((void *)v2 + 112, v4);
        v6 = (struct s_1413b53e0_33 *)a1->f0x58_64;
        v7 = *(ptr_u *)v4;
        v7->f0x0_64 = v6->f0x40_64;
        v7->f0x8_64 = (uint64_t)&v6->f0x40_64;
        *(ptr_u *)(v6->f0x40_64 + 8) = v7;
        v6->f0x40_64 = (uint64_t)v7;
        v5 = 1;
    }
    *(uint8_t *)a2 = v5;
    return;
}

uint64_t sub_1413b5470(struct s_1413b5470_0 *a1, uint32_t a2, struct s_140bdbfb0_2 *a3, uint64_t a4, uint32_t a5)
{
    struct s_1413b5470_32 *v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;
    uint8_t local_49;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_1413b5470_32 *)a1->f0x50_64;
    v2 = a5;
    local_48 = 0;
    local_40 = (uint64_t)v1 + 328;
    sub_1413b5620(&local_40, &local_49, &local_48, a2, a3, a4, v2);
    if (__builtin_expect(!!(local_49 != 1), 0)) {
        v3 = NULL;
    } else {
        if (__builtin_expect(!!((*(uint8_t *)(g_14663eaf0 + ((uint64_t)(uint32_t)sub_1413b5540(a2) << 1)) & 0x10) == 0), 0)) {
            v4 = 0;
        } else {
            v4 = sub_140bdbe70(a1);
        }
        v3 = (void *)(sub_1413b5560(v1->f0x268_64, a2, a3, local_48, a4, v2, v4) + 88);
    }
    return (uint64_t)v3;
}

int32_t sub_1413b5540(uint32_t a1)
{
    uint32_t v1;

    if (a1 > 5) {
        v1 = 2;
    } else {
        v1 = *(uint32_u *)(g_14663ff1c + ((uint64_t)a1 << 2));
    }
    return v1;
}

struct s_1413b5560_16 *sub_1413b5560(struct s_1413b5560_0 *a1, uint32_t a2, struct s_140bdbfb0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3;
    struct s_1413b5560_16 *v4;
    uint128_t v5;

    v1 = a7;
    v2 = a5;
    v3 = a6;
    v4 = (struct s_1413b5560_16 *)((uint64_t (*)(FD_ANYARGS))sub_140aa0b20)(a1, 120, a1->f0x0_8,   &v5);
    if (v4 != NULL) {
        *(uint128_u *)v4 = v_eq32x4(v5, v5);
        v4->f0x10_32 = 19;
        v4->f0x18_32 = a2;
        v4->f0x20_64 = v2;
        v4->f0x28_64 = v3;
        v4->f0x30_64 = v1;
        sub_140bdbfb0((void *)v4 + 56, v4, a3);
        v4->f0x58_64 = (uint64_t)v4;
        v4->f0x60_64 = a4;
        v4->f0x68_64 = (uint64_t)&v4->f0x68_64;
        v4->f0x70_64 = (uint64_t)&v4->f0x68_64;
    }
    return v4;
}

int32_t sub_1413b55f0(uint32_t a1)
{
    uint32_t v1;

    if (a1 == 106) {
        v1 = 3;
    } else {
        if (a1 == 89) {
            return 2;
        }
        if (a1 == 4) {
            return 1;
        }
        v1 = 0;
    }
    return v1;
}

void sub_1413b5620(void *a1, void *a2, void *a3, uint32_t a4, uint64_t a5, uint64_t a6, uint32_t a7)
{
    struct s_1413b5620_32 *v1;
    uint8_t v2;
    struct s_1413b5620_33 *v3, *v20, *v22;
    uint32_t v4, v17;
    struct s_1413b5620_34 *v5, *v12;
    struct s_1413b5620_35 *v6;
    struct s_1413b5620_36 *v7, *v18;
    uint64_t v8, v11, v13, v19, v25, v26;
    struct s_1413b5620_38 *v9, *v23;
    struct s_1413b5620_39 *v10, *v24;
    struct s_1413b5620_40 *v14;
    void *v15;
    struct s_1413b5620_43 *v16;
    struct s_1413b5620_37 *v21, *v28;
    struct s_1413b5620_41 *v27;
    uint8_t local_48[16];

    v1 = *(ptr_u *)a1;
    v2 = 1;
    v3 = (struct s_1413b5620_33 *)v1->f0x0_64;
    *(uint64_u *)a3 = 0;
    if (a4 > 5) {
        *(uint8_t *)a2 = v2;
        return;
    }
    v4 = a7;
    v5 = (struct s_1413b5620_34 *)a6;
    v6 = (struct s_1413b5620_35 *)a5;
    switch ((uint64_t)a4) {
    case 0:
        v7 = (struct s_1413b5620_36 *)v5->f0xd0_64;
        v8 = 0;
        goto L_b11;
    case 1:
        v9 = (struct s_1413b5620_38 *)v6->f0x8_64;
        *(ptr_u *)a3 = v9;
        if (v9 == NULL) {
            *(uint8_t *)a2 = v2;
            return;
        }
        v10 = (struct s_1413b5620_39 *)v9->f0x8_64;
        v11 = v10->f0x28_64;
        if (__builtin_expect(!!(v10->f0x40_64 + v11 < v4), 0)) {
            v12 = *(ptr_u *)(v1->f0x0_64 + 520);
            v7 = (struct s_1413b5620_36 *)v12->f0xd0_64;
            v8 = 0;
            goto L_b11;
        }
        v13 = v4 + (uint64_t)v10->f0x70_32 - 1;
        if ((int64_t)v13 > -1) {
            v14 = (void *)v10 + 40;
        L_b19:
            if (v11 <= v13) {
                v15 = (void *)(v14->f0x10_64 + (((uint32_t)v13 - v11) << 6) + 16);
                v7 = (struct s_1413b5620_36 *)sub_1413b60c0(v15, v3);
                if (v7 == NULL) {
                    sub_1417f52e0(local_48, 1014, *(uint64_u *)(v3->f0x10_64 + 536));
                    sub_1445e36d0(v3, local_48);
                    v16 = *(ptr_u *)&local_48[8];
                    v17 = v16->f0x18_32;
                    v16->f0x18_32 = v17 - 1;
                    if (v17 == 1) {
                        sub_140d0a190(v16, __noarg);
                    }
                    v2 = 0;
                    *(uint8_t *)a2 = v2;
                    return;
                }
                v18 = (struct s_1413b5620_36 *)v7->f0xd0_64;
                v19 = sub_1413b5f80(v15);
                v20 = (struct s_1413b5620_33 *)v1->f0x0_64;
                if ((uint8_t)v19 != 0) {
                    if ((uint8_t)sub_140d41690(v20, v7) != 0) {
                        v8 = 2;
                    } else {
                        v8 = (uint32_t)(*(uint64_u *)(v20->f0x220_64 + 208) == (uint64_t)v7) << 1;
                    }
                    goto L_b11;
                }
                if (__builtin_expect(!!((uint8_t)sub_140d41690(v20, v18) != 0), 0)) {
                    v8 = 2;
                    v7 = v18;
                    goto L_b11;
                }
                v21 = (struct s_1413b5620_37 *)v20->f0x220_64;
                v8 = (uint32_t)(v21->f0xd0_64 == (uint64_t)v18) << 1;
                v7 = v18;
                goto L_b11;
            }
        } else {
            v14 = (void *)v10 + 40;
        }
        v14 = (struct s_1413b5620_40 *)v14->f0x8_64;
        v11 = v14->f0x0_64;
        goto L_b19;
    case 2: case 3:
        v7 = (struct s_1413b5620_36 *)v5->f0xd0_64;
        v22 = (struct s_1413b5620_33 *)v1->f0x0_64;
        break;
    case 4:
        *(ptr_u *)a3 = (void *)v1 + 152;
        *(uint8_t *)a2 = v2;
        return;
    case 5:
        v23 = (struct s_1413b5620_38 *)v6->f0x8_64;
        *(ptr_u *)a3 = v23;
        if (v23 == NULL) {
            *(uint8_t *)a2 = v2;
            return;
        }
        v24 = (struct s_1413b5620_39 *)v23->f0x8_64;
        v25 = (uint64_t)v4 - 1;
        if (v4 != 0) {
            v26 = v24->f0x28_64;
            v27 = (void *)v24 + 40;
            goto L_b31;
        }
        v27 = (void *)v24 + 40;
    L_b30:
        v27 = (struct s_1413b5620_41 *)v27->f0x8_64;
        v26 = v27->f0x0_64;
    L_b31:
        if (v26 > v25) goto L_b30;
        v7 = (struct s_1413b5620_36 *)sub_1413b5ca0(v1, v24, v27->f0x10_64 + (((uint32_t)v25 - v26) << 6) + 16);
        v22 = (struct s_1413b5620_33 *)v1->f0x0_64;
        if (v7 == NULL) {
            v7 = *(ptr_u *)(v22->f0x208_64 + 208);
        }
        break;
    default:
        __unreachable();
    }
    if ((uint8_t)sub_140d41690(v22, v7) != 0) {
        v8 = 2;
    } else {
        v28 = (struct s_1413b5620_37 *)v22->f0x220_64;
        v8 = (uint32_t)(v28->f0xd0_64 == (uint64_t)v7) << 1;
    }
L_b11:
    *(uint64_u *)a3 = sub_140d416d0(v1, v7, v8, 0);
    *(uint8_t *)a2 = v2;
    return;
}

void sub_1413b5880(struct s_1413b5880_0 *a1, uint32_t a2, struct s_1413b5880_2 *a3, uint32_t a4)
{
    struct s_1413b5880_32 *v1;
    uint64_t v2, v8, v9, v12, v19, v20;
    uint32_t v3, v11;
    struct s_1413b5880_35 *v4;
    struct s_141072e90_1 *v5;
    struct s_1413b5880_36 *v6;
    void *v7, *v13;
    struct s_140d3d260_0 *v10, *v14, *v15, *v16, *v17, *v18;
    struct s_1413b5880_33 *v21, *v22;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (struct s_1413b5880_32 *)a1->f0x50_64;
    if (__builtin_expect(!!(a2 > 1), 0)) {
        if (__builtin_expect(!!(a2 != 2), 1)) {
            v2 = (uint64_t)v1 + 480;
        } else {
            v2 = sub_140d416d0((void *)v1 + 328, sub_140071d00(*(uint64_u *)(v1->f0x148_64 + 80)), 2, 0);
        }
    } else {
        v3 = a3->f0x20_32;
        if (__builtin_expect(!!(((((uint8_t)v3 & 0xc) != 0) | ((v3 & 3) == 1)) == 0), 0)) {
            if (__builtin_expect(!!(((uint8_t)v3 & 2) != 0 || a3->f0x28_64 != 0), 0)) {
                v4 = (struct s_1413b5880_35 *)v1->f0x18_64;
                v5 = (struct s_141072e90_1 *)a3->f0x60_64;
                local_50 = (uint64_t)&v1->f0x148_64;
                v6 = (struct s_1413b5880_36 *)sub_141072e90(v4, v5, a2 == 1);
                v7 = *(ptr_u *)(v4->f0x18_64 + 40);
                local_48 = 0;
                v8 = sub_141126050(v7, v6, (void *)a3 + 32, &local_48, 0);
                if (v8 != 0) {
                    v9 = sub_1413b5ca0(local_50, v6, v8);
                    if (v9 != 0) {
                        v2 = sub_140d41640(local_50, v9);
                        goto L_b4;
                    }
                    v10 = (struct s_140d3d260_0 *)local_50;
                    v2 = sub_140d3d260(v10, 0);
                } else {
                    v11 = v6->f0x90_32 - 12;
                    if (v11 <= 4) {
                        switch ((uint64_t)v11) {
                        case 0:
                            v12 = 512;
                            goto L_b23;
                        case 1:
                            v12 = 528;
                            goto L_b23;
                        case 2:
                            v12 = 496;
                            goto L_b23;
                        case 3:
                            v13 = v7 + 576;
                            break;
                        case 4:
                            if (__builtin_expect(!!((v6->f0x88_8 & 0x20) != 0), 1)) {
                                v14 = (struct s_140d3d260_0 *)local_50;
                                v2 = sub_140d3d260(v14, 0);
                                goto L_b3;
                            }
                            v13 = (void *)(*(uint64_u *)(sub_140d64af0(v6) + 40) + 216);
                            break;
                        default:
                            __unreachable();
                        }
                        v15 = (struct s_140d3d260_0 *)local_50;
                        v2 = sub_140d41640(v15, *(uint64_u *)(*(uint64_u *)v13 + 208));
                        if (__builtin_expect(!!(v2 == 0), 1)) {
                            v2 = sub_140d3d260(v15, 0);
                            goto L_b3;
                        }
                        goto L_b4;
                    L_b23:
                        v2 = v12 + (uint64_t)v1;
                        goto L_b4;
                    }
                    v16 = (struct s_140d3d260_0 *)local_50;
                    v2 = sub_140d3d260(v16, 0);
                }
            } else {
                v17 = (void *)v1 + 328;
                v2 = sub_140d3d260(v17, 0);
            }
        } else {
            v18 = (void *)v1 + 328;
            v2 = sub_140d3d260(v18, 0);
        }
    L_b3:;
    }
L_b4:
    v19 = sub_1413b5b10(a1->f0x50_64, a2);
    if ((*(uint8_t *)(g_14663eaf0 + ((uint64_t)(uint32_t)sub_1413b5b00(a2) << 1)) & 0x10) == 0) {
        v20 = 0;
    } else {
        v20 = sub_140bdbe70(a1);
    }
    v21 = (struct s_1413b5880_33 *)sub_1413b5b40(v1->f0x268_64, v1->f0x270_64, a2, a3, v19, v2, a4, v20);
    if (v19 != 0) {
        v1->f0x88_64 = (uint64_t)v21 + 168;
    }
    sub_140f6b790((void *)v1 + 112, (void *)v21 + 200);
    v22 = (struct s_1413b5880_33 *)(a1->f0x58_64 + 64);
    v21->f0x0_64 = v22->f0x0_64;
    v21->f0x8_64 = (uint64_t)v22;
    *(ptr_u *)(v22->f0x0_64 + 8) = v21;
    v22->f0x0_64 = (uint64_t)v21;
    return;
}

int32_t sub_1413b5b00(uint32_t a1)
{
    return *(uint32_u *)(g_14663ff0c + ((uint64_t)a1 << 2));
}

uint64_t sub_1413b5b10(struct s_1413b5b10_0 *a1, uint32_t a2)
{
    uint64_t v1;

    if (__builtin_expect(!!((*(uint8_t *)(g_14663eaf0 + ((uint64_t)(uint32_t)sub_1413b5b00(a2) << 1)) & 0x20) == 0), 0)) {
        v1 = 0;
    } else {
        v1 = a1->f0x88_64;
    }
    return v1;
}

struct s_1413b5bc0_0 *sub_1413b5b40(struct s_1413b5b40_0 *a1, uint64_t a2, uint32_t a3, struct s_1413b5bc0_2 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    struct s_140bdbfb0_2 *v1;
    uint64_t v2, v3;
    uint32_t v4;
    struct s_1413b5bc0_0 *v5;

    v1 = (struct s_140bdbfb0_2 *)a5;
    v2 = a8;
    v3 = a6;
    v4 = a7;
    v5 = (struct s_1413b5bc0_0 *)sub_140aa0b20(a1, 232, a1->f0x0_8);
    if (v5 != NULL) {
        sub_1413b5bc0(v5, a3, a4, v1, a2 + 88, v3, v4, v2);
    }
    return v5;
}

struct s_1413b5bc0_0 *sub_1413b5bc0(struct s_1413b5bc0_0 *a1, uint32_t a2, struct s_1413b5bc0_2 *a3, struct s_140bdbfb0_2 *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8)
{
    uint128_t xmm0;
    uint64_t v1, v2, v3;
    uint32_t v4;

    v1 = a5;
    v2 = a6;
    v3 = a8;
    v4 = a7;
    *(uint128_u *)a1 = v_eq32x4(xmm0, xmm0);
    a1->f0x10_32 = 18;
    a1->f0x18_32 = a2;
    a1->f0x1c_32 = v4;
    a1->f0x20_64 = v3;
    sub_140bdbfb0((void *)a1 + 40, a1, a4);
    sub_140bdbfb0((void *)a1 + 72, a1, a3->f0x60_64);
    sub_140bdbfb0((void *)a1 + 104, a1, a3->f0x50_64);
    sub_140bdbfb0((void *)a1 + 136, a1, a3->f0x58_64);
    a1->f0xa8_64 = (uint64_t)a1;
    a1->f0xb0_64 = v1;
    a1->f0xb8_64 = (uint64_t)&a1->f0xb8_64;
    a1->f0xc0_64 = (uint64_t)&a1->f0xb8_64;
    a1->f0xc8_64 = (uint64_t)a1;
    a1->f0xd0_64 = v2;
    a1->f0xd8_64 = (uint64_t)&a1->f0xd8_64;
    a1->f0xe0_64 = (uint64_t)&a1->f0xd8_64;
    return a1;
}
