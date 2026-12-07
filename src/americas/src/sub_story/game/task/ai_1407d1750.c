#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1407d1750.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401a1810.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1407d1e00.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/task/ai_140a60570.h"
#include "americas/src/sub_story/game/peds/peds_140fbcfe0.h"
#include "americas/src/sub_story/game/renderer/renderer_141774140.h"
#include "americas/src/sub_story/game/renderer/renderer_141774370.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd5c10.h"
#include "americas/src/sub_story/game/peds/peds_142d46840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/peds/peds_1452e9040.h"
#include "americas/src/sub_story/game/system/system_1452e9060.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"

void sub_1407d1750(struct s_1407d1750_0 *a1, struct s_1407d1750_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    void *v1;
    uint32_t v2, v5, v7, v8;
    struct s_1407d1750_33 *v3;
    struct s_1407d19d0_1 *v4;
    struct s_1407d1750_34 *v6;

    v1 = (void *)a5;
    if (a1 != NULL && a1->f0x30_8 == 3) {
        if ((uint8_t)sub_1407d1880(a1->f0x9c_32, 1) != 0) {
            if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0) {
                if ((uint8_t)sub_1407d1970(a1, a2) != 0) {
                    sub_1407d1bc0(a1, a2, a3);
                }
            }
        }
    }
    if ((uint8_t)sub_1407d1880(a2->f0x9c_32, 1) == 0) {
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_1407d1750_33 *)sub_145226dc0(v2);
    if ((uint8_t)sub_144e238f0(v2) != 0) {
        if (v3 == NULL) {
            v4 = NULL;
            sub_1407d19d0(a2, v4, a4, v1); return;
        }
        v5 = v3->f0x660_32;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)&g_14abb6918;
            v7 = v5 & 0x1ffff;
            v8 = *(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2));
            if ((~v8 & v6->f0x30_32) == 0 && (v8 & 0x7fe0000) == (v5 & 0xfffe0000)) {
                v4 = (struct s_1407d19d0_1 *)(v7 * v6->f0x8_32 + v6->f0x0_64);
                sub_1407d19d0(a2, v4, a4, v1); return;
            }
        }
        v4 = NULL;
        sub_1407d19d0(a2, v4, a4, v1); return;
    }
    if (v3 != NULL) {
        sub_142d48300(a2, a4); return;
    }
    return;
}

int32_t sub_1407d1880(uint32_t a1, uint8_t a2)
{
    uint64_t rsi;
    struct s_1407d1880_32 *v1;
    struct s_1407d1880_33 *v2;
    uint32_t v3, v6, v9;
    struct s_1407d1880_34 *v4;
    uint64_t v5, v8;
    void *v7;

    if ((uint8_t)sub_144e72530(a1) != 0) {
        return 0;
    }
    if (sub_144db7b80(a1) != 0) {
        if ((uint8_t)sub_144e23920(a1) != 0) {
            return 0;
        }
        if ((uint8_t)sub_144eb1320(a1) != 0) {
            return 0;
        }
    }
    v1 = (struct s_1407d1880_32 *)sub_144d9f7c0(a1);
    v2 = (struct s_1407d1880_33 *)sub_144da6540(a1);
    v3 = (rsi & 0xffffffffffffff00) | 1;
    if (v2 == NULL || v1 == NULL || a2 == 0) {
        return v3;
    }
    v4 = (struct s_1407d1880_34 *)v2->f0x1078_64;
    if (v4 == NULL) {
        return v3;
    }
    if ((uint8_t)sub_144f14c70(v1->f0x14_32, 1) == 0) {
        return v3;
    }
    v5 = ((uint64_t (*)(FD_ANYARGS))sub_144f3aef0)(a1, 1);
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = (void *)(v5 + 16);
        v8 = sub_1450e52e0(v7, 78);
        v9 = (uint32_t)sub_1450e52e0(v7, 79);
        v6 = v9 < (uint32_t)v8 ? v9 : (uint32_t)v8;
    }
    if (*(uint32_u *)&g_14abbef40 - v6 < 2001 || v4->f0x1a0_32 + v4->f0x1ac_32 != 0) {
        return v3;
    }
    return 0;
}

int8_t sub_1407d1970(struct s_1407d1970_0 *a1, struct s_1407d1970_1 *a2)
{
    struct s_1451d0260_0 *v1;
    uint64_t v2, v4;
    struct s_1451d0260_0 *v3;

    v1 = (struct s_1451d0260_0 *)sub_145311f50(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_1451d0260(v1, a2);
        if (v2 != 0) {
            return 1;
        }
    }
    v3 = (struct s_1451d0260_0 *)sub_145311f50(a2->f0x9c_32);
    if (v3 != NULL) {
        v4 = sub_1451d0260(v3, a1);
        if (v4 != 0) {
            return 1;
        }
    }
    return 0;
}

void sub_1407d19d0(struct s_1407d19d0_0 *a1, struct s_1407d19d0_1 *a2, uint32_t a3, void *a4)
{
    uint64_t v1, v3, v8;
    uint32_t v2, v6;
    uint8_t v4;
    struct s_1407d19d0_32 *v5;
    float v7;
    uint8_t local_208[228];
    uint8_t local_e8[20];

    if (a2 == NULL) {
        return;
    }
    if (1.0f > *(float_u *)a4) {
        return;
    }
    if (a3 <= 17) {
        if (((uint32_t)0x20600 >> (a3 & 0x1f)) & 1) goto L_1407d1a1f;
    }
    if (a3 != 8) {
        return;
    }
L_1407d1a1f:
    if ((uint8_t)sub_141bd5c10() == 0) {
        return;
    }
    if ((uint8_t)sub_1452e9040(*(uint32_u *)&g_149e40a58) == 0) {
        return;
    }
    v1 = sub_144dd7510(a2->f0x9c_32);
    v2 = a1->f0x9c_32;
    v3 = sub_144dd7510(v2);
    if (v1 == v3 && v1 != 0 && v3 != 0) {
        return;
    }
    if ((uint8_t)sub_1454387b0(v2) != 0) {
        return;
    }
    if ((uint8_t)sub_1450a0e20(a1, 0) != 0) {
        return;
    }
    if ((uint32_t)sub_144e23940(a1->f0x9c_32) > 2) {
        return;
    }
    sub_1407d1e30(local_208);
    v4 = a1->f0x30_8;
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
    v6 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_208[56] = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_208[22] = 1;
    if (a3 != 8) {
        v7 = *(float_u *)a4;
        if (!(v7 > 50.0f)) {
            if (!(v7 > 20.0f)) {
                *(uint32_u *)&local_e8[16] = 0x26dcaa1b;
            } else {
                *(uint32_u *)&local_e8[16] = 0x66d3a946;
            }
        } else {
            *(uint32_u *)&local_e8[16] = 0xa902d3b4;
        }
    } else {
        *(uint32_u *)&local_e8[16] = 0x6f1b44bd;
    }
    if ((uint8_t)sub_141774370(a2, local_208, 0) != 0) {
        sub_141774140(&g_149e40a58, *(uint32_u *)&g_14a94b254, *(uint32_u *)&g_14a94af7c);
    }
    sub_1403c9020(local_e8);
    if (*(uint16_u *)&local_208[226] != 0) {
        v8 = *(uint64_u *)&local_208[216];
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
    }
    return;
}

void sub_1407d1bc0(struct s_1407d1bc0_0 *a1, struct s_1407d1bc0_1 *a2, uint32_t a3)
{
    struct s_1407d1bc0_32 *v1;
    void *v2;
    struct s_1407d1bc0_0 *v3;
    uint8_t v4, v7, v12;
    struct s_1407d1bc0_33 *v5;
    uint32_t v6, v9, v10, v11, v14, v15;
    struct s_1407d1bc0_34 *v8;
    struct s_1407d1bc0_35 *v13;
    struct s_140fbd490_0 *v16;
    uint64_t v17;
    uint8_t local_1f8[228];
    uint8_t local_d8[20];

    sub_140004b40(&g_149298b98);
    if ((uint8_t)sub_1407d1e00() == 0) {
        sub_144d9dab0(&g_149298b98);
        return;
    }
    v1 = (struct s_1407d1bc0_32 *)sub_1401a1810(a3);
    if (v1 == NULL) {
        sub_144d9dab0(&g_149298b98);
        return;
    }
    v2 = (void *)v1->f0x10_64;
    if ((*(uint8_t *)(v2 + 840) & 0x10) == 0 && (*(uint8_t *)(v2 + 844) & 0x20) == 0) {
        sub_144d9dab0(&g_149298b98);
        return;
    }
    v3 = (struct s_1407d1bc0_0 *)sub_140a60b10(a1, 1, __noarg, __noarg);
    if (v3 == NULL) {
        sub_144d9dab0(&g_149298b98);
        return;
    }
    sub_1407d1e30(local_1f8);
    v4 = v3->f0x30_8;
    v5 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3));
    v6 = (uint32_t)(((uint64_t)v3 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[56] = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    v7 = a2->f0x30_8;
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
    v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1f8[60] = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    *(uint8_t *)&local_1f8[25] = 1;
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1407d1df0)(__noarg)   != 0) {
        v10 = a1->f0x9c_32;
        if ((uint8_t)sub_144e52850(v10) == 0) {
            if ((uint8_t)sub_144e52850(v3->f0x9c_32) == 0) goto L_b7;
        }
        if ((uint8_t)sub_144e238f0(v10) == 0) {
            v11 = v10;
        } else {
            if ((uint8_t)sub_142d48690(v3->f0x9c_32) == 0) {
                v12 = a1->f0x30_8;
                v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3));
                v14 = (uint32_t)(((uint64_t)a1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_1f8[56] = (((uint32_t)v12 & 0x1f) << 17) | v14 | ((*(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2)) << 5) & 0xffc00000);
                v15 = 0x525763b0;
                a1 = v3;
                goto L_b18;
            }
            v11 = a1->f0x9c_32;
        }
        if ((uint8_t)sub_142d48690(v11) != 0) goto L_b7;
        v15 = 0x69f36f39;
    L_b18:
        *(uint32_u *)&local_d8[16] = v15;
        v16 = (struct s_140fbd490_0 *)sub_144dd30d0(a1->f0x9c_32);
        if (v16 != NULL) {
            if ((uint32_t)sub_140fbd490(v16, local_1f8) - 75 <= 4) {
                *(uint32_u *)&g_147c31950 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
L_b7:
    sub_1403c9020(local_d8);
    if (*(uint16_u *)&local_1f8[226] != 0) {
        v17 = *(uint64_u *)&local_1f8[216];
        if (v17 != 0) {
            sub_144d9c130(v17);
        }
    }
    sub_144d9dab0(&g_149298b98);
    return;
}

int8_t sub_1407d1df0(void)
{
    return sub_1452e9060(53);
}
