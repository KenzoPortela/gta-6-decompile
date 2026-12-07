#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_143e9b220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140037fc0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/frontend/frontend_140113f50.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_1401291e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/renderer/renderer_14043b010.h"
#include "americas/src/sub_story/game/network/network_1406b19e0.h"
#include "americas/src/sub_story/game/network/network_14079a840.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6da0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093e830.h"
#include "americas/src/sub_story/game/control/control_140a173f0.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/script/script_140c271f0.h"
#include "americas/src/sub_story/game/audio/audio_140d6b1e0.h"
#include "americas/src/sub_story/game/script/script_140e5eee0.h"
#include "americas/src/sub_story/game/stats/stats_140f94dd0.h"
#include "americas/src/sub_story/game/streaming/streaming_141868ff0.h"
#include "americas/src/sub_story/game/network/network_141b4b8a0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b604c0.h"
#include "americas/src/sub_story/game/network/network_141d269b0.h"
#include "americas/src/sub_story/game/streaming/streaming_143338920.h"
#include "americas/src/sub_story/game/streaming/streaming_14333a7e0.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/script/script_145171ec0.h"
#include "americas/src/sub_story/game/script/script_145171ef0.h"
#include "americas/src/sub_story/game/network/network_1451a42f0.h"
#include "americas/src/sub_story/game/network/network_1452d3cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145ebbd30.h"

int32_t sub_143e9b220(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint64_t rbx;
    struct s_143e9b220_32 *v1;
    struct s_143e9b220_33 *v2;
    uint64_t v3, v6, v7, v8, v9, v14, v15, v17, v18, v22, v23, v25, v26;
    uint16_t v4, v12, v20;
    void *v5, *v10, *v13, *v19, *v21, *v27;
    struct s_143e9b220_34 *v11;
    uint32_t v16;
    bool v24;

    v1 = *(ptr_u *)&g_14abb8e50;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_143e9b220_33 *)sub_143e9b3a0(v1->f0x20_64, v1->f0x28_16, a2);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v4 = v2->f0x10_16;
        if (v4 == 0) {
            v3 = 0;
        } else {
            v5 = (void *)v2->f0x8_64;
            if (a4 == 0) {
                v3 = (rbx & 0xffffffffffffff00) | 1;
                if (*(uint32_u *)v5 != a1) {
                    v6 = (uint32_t)v4 << 3;
                    v7 = 8;
                    for (;;) {
                        v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v6 != v7);
                        if (v6 == v7) break;
                        if (*(uint32_u *)(v5 + v7) == a1) break;
                        v7 = v7 + 8;
                    }
                }
            } else {
                v8 = (uint32_t)v4 << 3;
                v9 = 0;
                do {
                    v10 = v5 + v9;
                    if (*(uint32_u *)v10 == a1 && *(uint32_u *)(v10 + 4) == a4) {
                        v3 = (rbx & 0xffffffffffffff00) | 1;
                        goto L_b9;
                    }
                    v9 = v9 + 8;
                } while (v8 != v9);
                v3 = 0;
            }
        }
    }
L_b9:
    v11 = (struct s_143e9b220_34 *)sub_143e9b3f0(v1->f0x30_64, v1->f0x38_16, a3);
    if (v11 == NULL) {
        return v3;
    }
    if ((uint8_t)v3 != 0) {
        v12 = v11->f0x20_16;
        v3 = (v3 & 0xffffffffffffff00) | 1;
        if (v12 == 0) {
            return v3;
        }
        v13 = (void *)v11->f0x18_64;
        if (a4 == 0) {
            v14 = ((uint64_t)v12 << 3) - 8;
            v15 = 0;
            for (;;) {
                v16 = *(uint32_u *)(v13 + v15);
                v3 = (v3 & 0xffffffffffffff00) | (uint8_t)(v16 != a1);
                if (v16 == a1) {
                    return v3;
                }
                if (v14 != v15) {
                    v15 = v15 + 8;
                } else {
                    break;
                }
            }
            return v3;
        }
        v17 = (uint32_t)v12 << 3;
        v18 = 0;
        do {
            v19 = v13 + v18;
            if (*(uint32_u *)v19 == a1 && *(uint32_u *)(v19 + 4) == a4) {
                return 0;
            }
            v18 = v18 + 8;
        } while (v17 != v18);
        return v3;
    }
    v20 = v11->f0x10_16;
    if (v20 == 0) {
        return 0;
    }
    v21 = (void *)v11->f0x8_64;
    if (a4 == 0) {
        v22 = ((uint64_t)v20 << 3) - 8;
        v23 = 0;
        for (;;) {
            v24 = *(uint32_u *)(v21 + v23) == a1;
            v3 = (v3 & 0xffffffffffffff00) | (uint8_t)v24;
            if (v24) {
                return v3;
            }
            if (v22 != v23) {
                v23 = v23 + 8;
            } else {
                break;
            }
        }
        return v3;
    }
    v25 = (uint32_t)v20 << 3;
    v26 = 0;
    for (;;) {
        v27 = v21 + v26;
        if (*(uint32_u *)v27 == a1 && *(uint32_u *)(v27 + 4) == a4) break;
        v26 = v26 + 8;
        if (v25 == v26) {
            return 0;
        }
    }
    return (v3 & 0xffffffffffffff00) | 1;
}

void *sub_143e9b3a0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    void *v4;

    if (((a2 == 0) | (a3 == 0)) != 0) {
        return NULL;
    }
    v1 = (uint32_t)a2 - 1;
    v2 = 0;
    for (;;) {
        v3 = (uint32_t)(v1 + v2) >> 1;
        v4 = a1 + (uint64_t)v3 * 24;
        v5 = *(uint32_u *)v4;
        if (v5 == a3) break;
        if (v5 > a3) {
            v1 = v3 - 1;
        } else {
            v2 = v3 + 1;
        }
        if ((int32_t)v2 > (int32_t)v1) {
            return NULL;
        }
    }
    return v4;
}

void *sub_143e9b3f0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3, v5;
    void *v4;

    if (((a2 == 0) | (a3 == 0)) != 0) {
        return NULL;
    }
    v1 = (uint32_t)a2 - 1;
    v2 = 0;
    for (;;) {
        v3 = (uint32_t)(v1 + v2) >> 1;
        v4 = a1 + (uint64_t)v3 * 40;
        v5 = *(uint32_u *)v4;
        if (v5 == a3) break;
        if (v5 > a3) {
            v1 = v3 - 1;
        } else {
            v2 = v3 + 1;
        }
        if ((int32_t)v2 > (int32_t)v1) {
            return NULL;
        }
    }
    return v4;
}

int32_t sub_143e9b440(uint32_t a1)
{
    if (a1 != 0) {
        if ((uint8_t)sub_14093e910() != 0) {
            return sub_1433397d0(a1);
        }
    }
    return 0;
}

int8_t sub_143e9b470(uint32_t a1)
{
    struct s_143e9b470_32 *v1;

    if (a1 != 0) {
        v1 = (struct s_143e9b470_32 *)sub_140b1ed80(*(uint64_u *)&g_14abb75a0, a1);
        if (v1 != NULL) {
            return v1->f0x18_8 & 1;
        }
    }
    return 0;
}

int8_t sub_143e9b4a0(uint32_t a1)
{
    bool v1;

    v1 = sub_1433397f0(*(uint64_u *)&g_14abb9aa8, a1) != 0;
    return v1;
}

int32_t sub_143e9b4c0(uint32_t a1)
{
    uint32_t v1;
    struct s_143e9b4c0_32 *v2;

    if ((uint8_t)sub_1452d3cd0(&g_14abb6920) == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = (struct s_143e9b4c0_32 *)sub_143339ba0(*(uint64_u *)&g_14abb75a0, a1);
        if (v2 == NULL) {
            v1 = 0xffffffff;
        } else {
            v1 = v2->f0x4_32;
        }
    }
    return v1;
}

uint64_t sub_143e9b500(uint32_t a1, struct s_143e9b500_1 *a2)
{
    struct s_143e9b500_32 *v1;
    uint64_t v2, v7, v8, v10, v18, v19;
    struct s_143e9b500_33 *v3;
    struct s_143e9b500_34 *v4;
    int32_t v5, v6, v12, v21;
    void *v9, *v11, *v13, *v17;
    struct s_1407cd470_1 *v14;
    struct s_140aeb590_16 *v15;
    uint16_t v16;
    struct s_143e9b500_35 *v20;
    struct s_143e9b500_36 *v22;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_5c;
    uint8_t local_58[17];

    v1 = *(ptr_u *)&g_14abb8e50;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = sub_145ebbd30(v1->f0x10_64, v1->f0x18_16, a1);
    if (v2 == 0) {
        return 0;
    }
    if (a2 == NULL) {
        v3 = (struct s_143e9b500_33 *)(v2 + 8);
    } else if (a2->f0x8_32 == 0) {
        v3 = (struct s_143e9b500_33 *)(v2 + 8);
    } else {
        v3 = (struct s_143e9b500_33 *)sub_143e9b730(v2 + 8, a2);
        if (v3 == NULL) {
            return 0;
        }
    }
    sub_144f61f00(&local_5c);
    v4 = (struct s_143e9b500_34 *)sub_144f61f30(local_5c);
    local_68 = 0x2edd09a5759e9250;
    v5 = v4->f0x248_32;
    if (v5 != 0) {
        v6 = v5 - 1;
        v7 = v4->f0x250_64;
        v8 = v6 & 0x759e9250;
        v9 = (void *)(v7 + (v8 << 4));
        v10 = *(uint64_u *)v9;
        if (v10 != 0 && v10 != 0x2edd09a5759e9250) {
            v11 = (void *)(v7 + 16);
            do {
                v8 = (uint32_t)(((v8 << 4) + (uint64_t)v11 - v7) >> 4) & v6;
                v9 = (void *)(v7 + (v8 << 4));
                v10 = *(uint64_u *)v9;
            } while (v10 != 0x2edd09a5759e9250 && v10 != 0);
        }
        if (v10 != 0) {
            v12 = ((uint64_t)v9 - v7) >> 4;
            for (;;) {
                if (v5 == v12) break;
                v13 = (void *)(v7 + ((uint64_t)v12 << 4));
                if (*(uint64_u *)v13 == 0) goto continue_143e9b627;
                if (v12 == v5) break;
                v14 = *(ptr_u *)(v13 + 8);
                if (v14 != NULL) goto L_b25;
                return 0;
            continue_143e9b627:
                v12 = v12 + 1;
            }
        }
    }
    v14 = (struct s_1407cd470_1 *)sub_140c275f0(v4->f0x270_64, 0x2edd09a5759e9250);
    if (v14 == NULL) {
        return 0;
    }
    sub_140c27880((void *)v4 + 584, local_58, &local_68);
    if (*(uint8_t *)&local_58[16] == 1) {
        *(ptr_u *)(*(uint64_u *)local_58 + ((uint64_t)*(uint32_u *)&local_58[12] << 4) + 8) = v14;
    }
L_b25:
    v15 = (struct s_140aeb590_16 *)sub_140aeb590(0, v3->f0x8_16, v14);
    v16 = v3->f0x8_16;
    if (v16 == 0) {
        return (uint64_t)v15;
    }
    v17 = (void *)v3->f0x0_64;
    v18 = (uint32_t)v16 << 3;
    v19 = 0;
    do {
        sub_1407cd470(&local_70, v14);
        v20 = (struct s_143e9b500_35 *)local_70;
        if (v20 == NULL) {
            v21 = 0xffffffff;
        } else {
            v21 = (uint32_t)sub_145171ec0(v20);
        }
        v22 = *(ptr_u *)(v17 + v19);
        v20->f0x8_64 = v22->f0x0_64;
        v20->f0x10_64 = v22->f0x8_64;
        v20->f0x18_8 = v22->f0x10_8;
        *(ptr_u *)local_58 = v20;
        sub_140e5eee0(v15, local_58);
        sub_145171ef0(v21);
        v19 = v19 + 8;
    } while (v18 != v19);
    return (uint64_t)v15;
}

void *sub_143e9b730(struct s_143e9b730_0 *a1, struct s_143e9b730_1 *a2)
{
    uint32_t v1, v2, v3, v7, v10;
    uint16_t v4;
    void *v5, *v9;
    uint64_t v6, v8;

    v1 = a2->f0x8_32;
    v2 = v1 + (v1 == 0);
    v3 = 0;
    for (;;) {
        if (v3 == v1) {
            a1 = NULL;
            return (void *)a1;
        }
        v4 = a1->f0x8_16;
        if (v4 == 0) {
            a1 = NULL;
            return (void *)a1;
        }
        v5 = (void *)a1->f0x0_64;
        v6 = (uint32_t)v4 << 3;
        v7 = *(uint32_u *)((void *)a2 + a2->f0x10_32 * v3 + 40);
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v5 + v8);
            if (*(uint32_u *)v9 == v7) goto continue_143e9b77e;
            v8 = v8 + 8;
        } while (v6 != v8);
        a1 = NULL;
        return (void *)a1;
    continue_143e9b77e:
        a1 = v9 + 24;
        v10 = v3 + 1;
        if (v10 == v2) break;
        v3 = v10;
    }
    return (void *)a1;
}

void sub_143e9b7a0(struct s_143e9b7a0_0 *a1, uint32_t a2, struct s_143e9b7a0_2 *a3)
{
    struct s_143e9b7a0_32 *v1;
    struct s_143e9b7a0_33 *v2;
    uint64_t v3;
    uint32_t v4;
    struct s_143e9b7a0_34 *v5, *v6;

    v1 = *(ptr_u *)&g_14abb8e50;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_143e9b7a0_33 *)sub_145ebbd30(v1->f0x10_64, v1->f0x18_16, a2);
        if (v2 == NULL) {
            v3 = 0;
            v4 = 0;
        } else {
            if (a3 != NULL) {
                if (a3->f0x8_32 == 0) {
                    v5 = (void *)v2 + 24;
                } else {
                    v5 = (struct s_143e9b7a0_34 *)sub_143e9b820(v2->f0x8_64, v2->f0x10_16, a3);
                    if (v5 == NULL) {
                        v3 = 0;
                        v4 = 0;
                        goto L_b10;
                    }
                }
                v3 = v5->f0x0_64;
                v4 = v5->f0x8_16;
                goto L_b2;
            }
            v6 = (void *)v2 + 24;
            v3 = v6->f0x0_64;
            v4 = v6->f0x8_16;
        }
    L_b10:;
    } else {
        v3 = 0;
        v4 = 0;
    }
L_b2:
    a1->f0x0_64 = v3;
    a1->f0x8_32 = v4;
    a1->f0xc_32 = 24;
    return;
}

void *sub_143e9b820(void *a1, uint16_t a2, struct s_143e9b820_2 *a3)
{
    uint32_t v1, v2, v6;
    uint64_t v3, v4;
    void *v5;
    struct s_143e9b820_32 *v7;
    uint16_t v8;

    v1 = a3->f0x8_32;
    if (v1 == 0) {
        return NULL;
    }
    if (a2 == 0) {
        return NULL;
    }
    v2 = a3->f0x10_32;
    v3 = v1 - 1;
    v4 = 0;
    v5 = a1 + ((uint64_t)a2 << 3);
    do {
        v6 = *(uint32_u *)((void *)a3 + v2 * (uint32_t)v4 + 40);
        for (;;) {
            v7 = *(ptr_u *)a1;
            if (v7->f0x0_32 == v6) break;
            a1 = a1 + 8;
            if (__builtin_expect(!!(a1 == v5), 0)) {
                return NULL;
            }
        }
        if (__builtin_expect(!!(v4 == v3), 0)) {
            return (void *)v7 + 40;
        }
        v8 = v7->f0x20_16;
        a1 = (void *)v7->f0x18_64;
        v4 = v4 + 1;
        v5 = a1 + ((uint64_t)v8 << 3);
    } while (v8 != 0);
    return NULL;
}

int8_t sub_143e9b890(uint32_t a1, struct s_143e9b890_1 *a2)
{
    struct s_143e9b890_32 *v1;
    struct s_143e9b890_33 *v2;
    uint32_t v3, v4;
    uint64_t v5;

    v1 = *(ptr_u *)&g_14abb8e50;
    if (v1 != NULL) {
        v2 = (struct s_143e9b890_33 *)sub_143e9b3f0(v1->f0x30_64, v1->f0x38_16, a1);
        if (v2 != NULL) {
            a2->f0x0_64 = v2->f0x0_64;
            v3 = v2->f0x10_16;
            a2->f0x8_64 = v2->f0x8_64;
            a2->f0x10_32 = v3;
            a2->f0x14_32 = 8;
            v4 = v2->f0x20_16;
            v5 = v2->f0x18_64;
            a2->f0x18_64 = v5;
            a2->f0x20_32 = v4;
            a2->f0x24_32 = 8;
            return 1;
        }
    }
    return 0;
}

int8_t sub_143e9b900(uint32_t a1, struct s_143e9b900_1 *a2)
{
    struct s_143e9b900_32 *v1;
    struct s_143e9b900_33 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = *(ptr_u *)&g_14abb8e50;
    if (v1 != NULL) {
        v2 = (struct s_143e9b900_33 *)sub_143e9b3a0(v1->f0x20_64, v1->f0x28_16, a1);
        if (v2 != NULL) {
            a2->f0x0_32 = v2->f0x0_32;
            v3 = v2->f0x10_16;
            v4 = v2->f0x8_64;
            a2->f0x8_64 = v4;
            a2->f0x10_32 = v3;
            a2->f0x14_32 = 8;
            return 1;
        }
    }
    return 0;
}

int32_t sub_143e9b950(uint32_t a1)
{
    struct s_143e9b950_32 *v1;
    uint16_t v2;
    struct s_143e9b950_33 *v3, *v5;
    uint64_t v4, v6;
    void *v7;
    uint32_t v8;

    if ((uint8_t)sub_14093e910() != 0) {
        if ((uint8_t)sub_1433397d0(a1) != 0) {
            return 0;
        }
    }
    v1 = *(ptr_u *)&g_14abb9aa8;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x68_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143e9b950_33 *)v1->f0x60_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + v6 * 40;
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_143e9b950_33 *)(v8 < a1 ? (uint64_t)v7 + 40 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v2 * 40 || v5->f0x0_32 != a1) {
        return 0;
    }
    return (uint32_t)v5->f0x20_16;
}

int8_t sub_143e9b9e0(uint32_t a1, int32_t a2, struct s_143e9b9e0_2 *a3)
{
    struct s_143e9b9e0_32 *v1;
    uint16_t v2, v26;
    struct s_143e9b9e0_33 *v3, *v5;
    uint64_t v4, v6, v12, v13, v15, v20, v23, v24, v25, v30, v32;
    void *v7, *v14, *v16, *v18, *v21, *v28;
    uint32_t v8, v10, v11, v17, v29, v31;
    struct s_143e9b9e0_34 *v9;
    struct s_1451a42f0_0 *v19;
    struct s_143e9b9e0_35 *v22, *v27;
    uint64_t local_58;
    uint32_t local_4c;
    uint8_t local_48[17];

    if (a3 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14093e910() != 0) {
        if ((uint8_t)sub_1433397d0(a1) != 0) {
            return 0;
        }
    }
    v1 = *(ptr_u *)&g_14abb9aa8;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x68_16;
    if (v2 == 0) {
        return 0;
    }
    v3 = (struct s_143e9b9e0_33 *)v1->f0x60_64;
    v4 = v2;
    v5 = v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + v6 * 40;
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a1 ? v6 : ~v6 + v4;
        v5 = (struct s_143e9b9e0_33 *)(v8 < a1 ? (uint64_t)v7 + 40 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v3 + (uint64_t)v2 * 40 || v5->f0x0_32 != a1) {
        return 0;
    }
    if (v5->f0x20_16 <= a2) {
        return 0;
    }
    sub_144f61e80(&local_4c);
    v9 = (struct s_143e9b9e0_34 *)sub_144f61f30(local_4c);
    local_58 = 0xa931dda3c66227dc;
    v10 = v9->f0x248_32;
    if (v10 != 0) {
        v11 = v10 - 1;
        v12 = v9->f0x250_64;
        v13 = v11 & 0xc66227dc;
        v14 = (void *)(v12 + (v13 << 4));
        v15 = *(uint64_u *)v14;
        if (v15 != 0xa931dda3c66227dc && v15 != 0) {
            v16 = (void *)(v12 + 16);
            do {
                v13 = (uint32_t)(((v13 << 4) + (uint64_t)v16 - v12) >> 4) & v11;
                v14 = (void *)(v12 + (v13 << 4));
                v15 = *(uint64_u *)v14;
            } while (v15 != 0 && v15 != 0xa931dda3c66227dc);
        }
        if (v15 != 0) {
            v17 = ((uint64_t)v14 - v12) >> 4;
            for (;;) {
                if (v10 == v17) break;
                v18 = (void *)(v12 + ((uint64_t)v17 << 4));
                if (*(uint64_u *)v18 == 0) goto continue_143e9bb43;
                if (v17 == v10) break;
                v19 = *(ptr_u *)(v18 + 8);
                goto L_b29;
            continue_143e9bb43:
                v17 = v17 + 1;
            }
        }
    }
    v19 = (struct s_1451a42f0_0 *)sub_140c275f0(v9->f0x270_64, 0xa931dda3c66227dc);
    if (v19 != NULL) {
        sub_140c27880((void *)v9 + 584, local_48, &local_58);
        if (*(uint8_t *)&local_48[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_48 + ((uint64_t)*(uint32_u *)&local_48[12] << 4) + 8) = v19;
        }
    }
L_b29:
    v20 = v5->f0x18_64 + (uint64_t)(uint32_t)a2 * 48;
    a3->f0x0_64 = *(uint64_u *)v20;
    a3->f0x8_32 = *(uint32_u *)(v20 + 8);
    v21 = (void *)(v20 + 24);
    v22 = (struct s_143e9b9e0_35 *)sub_140aeb590(*(uint16_u *)v21, 0, v19);
    a3->f0x10_64 = (uint64_t)v22;
    v23 = *(uint64_u *)&g_14abce178;
    if (((v23 + 0x1fffff >= (uint64_t)v22) & (v23 <= (uint64_t)v22)) == 1) {
        v24 = *(uint64_u *)&g_14abce1e8;
        v25 = (uint64_t)&a3->f0x10_64 - v24;
        if (((v25 > 0xffffff) | ((uint64_t)&a3->f0x10_64 < v24)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v25 >> 9)) = 1;
        }
    }
    v26 = *(uint16_u *)v21;
    if (v26 != 0) {
        v27 = (struct s_143e9b9e0_35 *)a3->f0x10_64;
        v28 = *(ptr_u *)(v20 + 16);
        v29 = v27->f0x10_32;
        v30 = 0;
        v31 = 0;
        do {
            v32 = v30 + 1;
            *(uint64_u *)((void *)v27 + v31 + 40) = *(uint64_u *)(v28 + (v30 << 3));
            v30 = v32;
            v31 = v31 + v29;
        } while (v26 != v30);
    }
    return 1;
}

int8_t sub_143e9bc80(uint32_t a1, struct s_143e9bc80_1 *a2)
{
    struct s_143e9bc80_32 *v1;
    struct s_143e9bc80_33 *v2, *v7;
    uint64_t v3, v4, v5, v10, v12, v16, v17, v19, v25, v27, v28, v34;
    uint16_t v6, v29;
    void *v8, *v18, *v20, *v22, *v32, *v36, *v37;
    uint32_t v9, v11, v14, v15, v21, v33, v35;
    struct s_143e9bc80_34 *v13;
    struct s_1451a42f0_0 *v23;
    struct s_143e9bc80_35 *v24, *v31;
    uint8_t v26, v30;
    uint64_t local_50;
    uint32_t local_44;
    uint8_t local_40[17];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_143e9bc80_32 *)sub_141b604c0(a1);
    if (v1 == NULL) {
        return 0;
    }
    a2->f0x0_64 = v1->f0x0_64;
    v2 = (struct s_143e9bc80_33 *)sub_140aeb590(v1->f0x20_16, 0, &g_14abc4288);
    a2->f0x8_64 = (uint64_t)v2;
    v3 = *(uint64_u *)&g_14abce178;
    if (((v3 + 0x1fffff >= (uint64_t)v2) & (v3 <= (uint64_t)v2)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&a2->f0x8_64 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&a2->f0x8_64 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
        }
    }
    v6 = v1->f0x20_16;
    if (v6 != 0) {
        v7 = (struct s_143e9bc80_33 *)a2->f0x8_64;
        v8 = (void *)v1->f0x18_64;
        v9 = v7->f0x10_32;
        v10 = 0;
        v11 = 0;
        do {
            v12 = v10 + 1;
            *(uint32_u *)((void *)v7 + v11 + 40) = *(uint32_u *)(v8 + (v10 << 2));
            v10 = v12;
            v11 = v11 + v9;
        } while (v6 != v10);
    }
    sub_144f61f00(&local_44);
    v13 = (struct s_143e9bc80_34 *)sub_144f61f30(local_44);
    local_50 = 0x24200a4582220508;
    v14 = v13->f0x248_32;
    if (v14 != 0) {
        v15 = v14 - 1;
        v16 = v13->f0x250_64;
        v17 = v15 & 0x82220508;
        v18 = (void *)(v16 + (v17 << 4));
        v19 = *(uint64_u *)v18;
        if (v19 != 0 && v19 != 0x24200a4582220508) {
            v20 = (void *)(v16 + 16);
            do {
                v17 = (uint32_t)(((v17 << 4) + (uint64_t)v20 - v16) >> 4) & v15;
                v18 = (void *)(v16 + (v17 << 4));
                v19 = *(uint64_u *)v18;
            } while (v19 != 0x24200a4582220508 && v19 != 0);
        }
        if (v19 != 0) {
            v21 = ((uint64_t)v18 - v16) >> 4;
            for (;;) {
                if (v14 == v21) break;
                v22 = (void *)(v16 + ((uint64_t)v21 << 4));
                if (*(uint64_u *)v22 == 0) goto continue_143e9bdf6;
                if (v21 == v14) break;
                v23 = *(ptr_u *)(v22 + 8);
                goto L_b26;
            continue_143e9bdf6:
                v21 = v21 + 1;
            }
        }
    }
    v23 = (struct s_1451a42f0_0 *)sub_140c275f0(v13->f0x270_64, 0x24200a4582220508);
    if (v23 != NULL) {
        sub_140c27880((void *)v13 + 584, local_40, &local_50);
        if (*(uint8_t *)&local_40[16] == 1) {
            *(ptr_u *)(*(uint64_u *)local_40 + ((uint64_t)*(uint32_u *)&local_40[12] << 4) + 8) = v23;
        }
    }
L_b26:
    v24 = (struct s_143e9bc80_35 *)sub_140aeb590(v1->f0x30_16, 0, v23);
    a2->f0x10_64 = (uint64_t)v24;
    v25 = *(uint64_u *)&g_14abce178;
    v26 = (v25 + 0x1fffff >= (uint64_t)v24) & (v25 <= (uint64_t)v24);
    if (v26 != 1) {
        v27 = ((uint64_t)v24 & 0xffffffffffffff00) | v26;
    } else {
        v28 = *(uint64_u *)&g_14abce1e8;
        v27 = (uint64_t)&a2->f0x10_64 - v28;
        if (((v27 > 0xffffff) | ((uint64_t)&a2->f0x10_64 < v28)) == 0) {
            v27 = v27 >> 9;
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + v27) = 1;
        }
    }
    v29 = v1->f0x30_16;
    v30 = 1;
    if (v29 == 0) {
        return v30;
    }
    v31 = (struct s_143e9bc80_35 *)a2->f0x10_64;
    v33 = v31->f0x10_32;
    v32 = (void *)v1->f0x28_64;
    v34 = 0;
    v35 = 0;
    for (;;) {
        v36 = v32 + (v34 << 3);
        v37 = (void *)v31 + v35;
        *(uint32_u *)(v37 + 40) = *(uint32_u *)v36;
        v34 = v34 + 1;
        *(uint32_u *)(v37 + 44) = *(uint32_u *)(v36 + 4);
        if (v29 == v34) {
            return v30;
        }
        v35 = v35 + v33;
    }
}

void sub_143e9bf10(struct s_143e9bf10_0 *a1, uint32_t a2, uint32_t a3)
{
    struct s_143e9bf10_32 *v1;
    struct s_143e9bf10_33 *v2;
    uint64_t v3, v9, v10, v11;
    uint32_t v4;
    void *v5, *v6, *v8;
    uint16_t v7;

    v1 = *(ptr_u *)&g_14abb8e50;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_143e9bf10_33 *)sub_145ebbd30(v1->f0x10_64, v1->f0x18_16, a2);
        if (v2 == NULL) {
            v3 = 0;
            v4 = 0;
        } else {
            if (__builtin_expect(!!(a3 == 0), 0)) {
                v5 = (void *)v2 + 32;
                v6 = (void *)v2 + 24;
            } else {
                v7 = v2->f0x10_16;
                if (v7 == 0) {
                    v3 = 0;
                    v4 = 0;
                    goto L_b2;
                }
                v8 = (void *)v2->f0x8_64;
                v9 = (uint32_t)v7 << 3;
                v10 = 0;
                for (;;) {
                    v11 = sub_14333a7e0(*(uint64_u *)(v8 + v10), a3);
                    if (v11 != 0) break;
                    v10 = v10 + 8;
                    if (v9 == v10) {
                        v3 = 0;
                        v4 = 0;
                        goto L_b2;
                    }
                }
                v5 = (void *)(v11 + 48);
                v6 = (void *)(v11 + 40);
            }
            v3 = *(uint64_u *)v6;
            v4 = *(uint16_u *)v5;
        }
    } else {
        v3 = 0;
        v4 = 0;
    }
L_b2:
    a1->f0x0_64 = v3;
    a1->f0x8_32 = v4;
    a1->f0xc_32 = 24;
    return;
}
