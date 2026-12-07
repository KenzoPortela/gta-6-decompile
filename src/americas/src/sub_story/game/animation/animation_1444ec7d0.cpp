#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1444ec7d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1404dd290.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_14052a0c0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/audio/audio_140a2eec0.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410ff6f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179b2e0.h"
#include "americas/src/sub_story/game/audio/audio_14179b460.h"
#include "americas/src/sub_story/game/animation/animation_1418d5c10.h"
#include "americas/src/sub_story/game/animation/animation_1418d8bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1418fd3f0.h"
#include "americas/src/sub_story/game/animation/animation_1418fe0e0.h"
#include "americas/src/sub_story/game/scene/scene_1418fe960.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/streaming/streaming_1424b7330.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/animation/animation_142975900.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/camera/camera_14549d080.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/audio/audio_145cadc60.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

int8_t sub_1444ec7d0(struct s_1444ec7d0_0 *a1, struct s_1444ec7d0_1 *a2)
{
    uint64_t v1, v2, v13, v25, v26, v29;
    struct s_1444ec7d0_32 *v3;
    struct s_1444ec7d0_33 *v4;
    uint32_t v5, v6, v8, v9, v20, v22, v23, v24;
    uint8_t v7, v15, v16, v17, v18, v19;
    bool v10;
    uint128_t v11, v14;
    struct s_14306e3a0_2 *v12;
    struct s_1444ec7d0_34 *v21;
    struct s_1450cb0e0_0 *v27;
    int32_t v28;
    void *v30;
    uint8_t local_b4[4];
    uint8_t local_b0[72];
    uint128_t local_68;
    uint128_t local_58;

    if (a2 == NULL) {
        return 0;
    }
    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_b0 = v1;
    *(uint64_u *)&local_b0[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_1444ec7d0_32 *)sub_14526e340(((struct s_1404372d0_0 *)(local_b0)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1444ec7d0_33 *)sub_144da10f0(v3->f0x9c_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = a2->f0x4_32;
    *(uint128_t *)&local_b0[56] = *(uint128_t *)&g_14abb6900;
    v6 = a2->f0xc_32;
    if (v6 == 0) {
        v7 = 1;
        v8 = v5;
    } else {
        *(ptr_u *)local_b0 = v3;
        *(uint128_u *)&local_b0[8] = 0;
        *(uint64_u *)&local_b0[24] = 0;
        *(uint32_u *)&local_b0[32] = 0xffffffff;
        *(uint32_u *)&local_b0[36] = v6;
        *(uint64_u *)&local_b0[40] = 0;
        *(uint64_u *)&local_b0[45] = 0;
        *(uint16_u *)&local_b0[53] = 1;
        *(uint32_u *)&local_b0[40] = a2->f0x0_32;
        *(uint8_t *)&local_b0[50] = 1;
        if (a2->f0x3e_8 == 1) {
            *(uint8_t *)&local_b0[49] = 1;
        }
        if (a2->f0x3f_8 == 1) {
            *(uint8_t *)&local_b0[52] = 1;
        }
        sub_1424af720(local_b4, ((struct s_140a2edc0_3 *)(local_b0)));
        v9 = *(uint32_u *)local_b4;
        v10 = v9 != 0;
        v7 = v10;
        v8 = v10 ? v9 : v5;
    }
    if (a2->f0x48_64 == 0) {
        v11 = *(uint128_u *)(((char *)((void *)a2)) + 80);
        if (v11 != 0) {
            *(uint64_u *)local_b0 = v11;
            *(uint64_u *)&local_b0[8] = (uint64_t)(v11 >> 64);
            if ((uint64_t)v11 == 0) {
                v12 = NULL;
            } else {
                v12 = (struct s_14306e3a0_2 *)sub_14133bbd0(((struct s_1404372d0_0 *)(local_b0)));
            }
            if (v7 != 0) goto L_b23;
            return 0;
        }
    } else if (sub_1450ab0d0(v3->f0x9c_32) != 0) {
        sub_1450e1440(((struct s_1408f7fa0_0 *)(local_b0)), 0);
        sub_1410ff7b0(((struct s_14007c4d0_32 *)(a2->f0x48_64)), ((struct s_1405f0ff0_0 *)(local_b0)));
        if (*(uint64_u *)local_b0 == 0 || *(uint64_u *)&local_b0[8] == 0) {
            return 0;
        }
        *(uint128_t *)&local_b0[56] = *(uint128_u *)local_b0;
    }
    if (v7 == 0) {
        return 0;
    }
    v12 = NULL;
L_b23:
    if (a2->f0x3b_8 == 1) {
        local_58 = *(uint128_t *)&local_b0[56];
        v13 = sub_1444ecbe0(v3, a2, v8, ((uint64_t)(v12)), ((uint64_t)(&local_58)));
        if ((uint8_t)v13 != 0) {
            return 1;
        }
    }
    v14 = *(uint128_t *)&local_b0[56];
    *(uint8_t *)local_b4 = 0;
    v15 = a2->f0x42_8;
    v16 = a2->f0x3f_8;
    v17 = a2->f0x3e_8;
    v18 = a2->f0x3d_8;
    v19 = a2->f0x3c_8;
    v20 = a2->f0x8_32;
    local_68 = v14;
    v21 = (struct s_1444ec7d0_34 *)sub_1444ece90(v3, a2->f0x0_32, v8, a2->f0x30_32, a2->f0x28_32, ((uint64_t)(local_b4)), ((uint64_t)(&local_68)), v20, v19, v18, v17, v16, ((uint64_t)(v12)), v15);
    if (v21 == NULL) {
        return 0;
    }
    sub_1418fe5b0(v21, 3);
    sub_1418fe5c0(v21, a2->f0x2c_32);
    v22 = a2->f0x34_32;
    if (v22 != 0) {
        sub_1418fe5d0(v21, v22);
    }
    if (a2->f0x38_8 == 1) {
        sub_1418d8de0(v21, 1, 1);
    }
    if (a2->f0x3a_8 == 1) {
        v23 = v21->f0x500_32;
        if (((uint8_t)v23 & 0x20) == 0) {
            v21->f0x500_32 = v23 | 0x20;
        }
    }
    if (a2->f0x3e_8 == 1) {
        v24 = v21->f0x500_32;
        if (!((v24 >> 9) & 1)) {
            v21->f0x500_32 = v24 | 0x200;
        }
    }
    if (v12 == NULL) {
        v25 = a2->f0x18_64;
        v26 = a2->f0x20_64;
        if ((v25 | v26) != 0) {
            *(uint64_u *)&local_b0[21] = 0;
            *(uint64_u *)&local_b0[16] = 0;
            *(uint64_u *)local_b0 = v25;
            *(uint64_u *)&local_b0[8] = v26;
            ((void (*)(FD_ANYARGS))sub_1418d8ef0)(v21, v3, local_b0,   &v25);
            v27 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_b0[16]));
            if (v27 != NULL) {
                ((uint64_t (*)(FD_ANYARGS))sub_1450cb0e0)(v27, &local_b0[16],   &v25);
            }
        }
    } else {
        sub_1418d8dd0(v21, v3);
        v28 = a2->f0x14_32;
        if (v28 > 0) {
            v29 = (uint32_t)v28;
        } else {
            v29 = a2->f0x10_32;
        }
        ((int32_t (*)(FD_ANYARGS))sub_14306e3a0)(v21, v3, v12, v29, 0, 0, a2->f0x39_8, 1,   &v25);
    }
    if (*(uint8_t *)local_b4 == 0) {
        v30 = (void *)v4->f0x658_64;
        VCALL(v30, 8)(v30, v21, 1);
        VCALL(&v4->f0x640_64, 5)(((char *)((void *)v4)) + 1600,   &v25);
    }
    return 1;
}

int32_t sub_1444ecbe0(struct s_1444ecbe0_0 *a1, struct s_1444ecbe0_1 *a2, uint32_t a3, uint64_t a4, uint64_t a5)
{
    uint32_t v1, v10, v11, v18, v19, v20, v22, v24, v27;
    void *v2, *v9, *v28;
    uint16_t v3, v14;
    uint64_t v4, v6, v8, v15, v17, v26;
    struct s_1444ecbe0_32 *v5, *v7;
    uint8_t v12, v13, v25;
    bool v16;
    struct s_1444ecbe0_33 *v21;
    int32_t v23;
    uint8_t local_169;
    uint32_t local_168;
    uint32_t local_164;
    uint64_t local_160;
    uint8_t local_158[26];
    uint128_t local_138;
    uint8_t local_128[132];

    local_164 = a3;
    if (sub_144f3e9a0(a1->f0x9c_32, 0, 0xffffffff) == 0) {
        return 0;
    }
    sub_1418d8d50(((struct s_140c13470_0 *)(local_128)), a3, 3);
    *(uint32_u *)&local_128[100] = a2->f0x2c_32;
    sub_145cadc60(a1->f0x9c_32, ((struct s_1401a2420_33 *)(local_128)));
    local_168 = 0;
    if (a3 != 0) {
        v1 = a3;
    } else {
        sub_1444ed130(a1, &local_164, &local_168);
        v1 = local_164;
    }
    v2 = (void *)a5;
    v3 = *(uint16_u *)&g_14ab72ec0;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v5 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab72eb8));
        v6 = v3;
        v7 = v5;
        do {
            v8 = v6 >> 1;
            v9 = ((char *)((void *)v7)) + (v8 << 4);
            v10 = *(uint32_u *)v9;
            v6 = v10 >= v1 ? v8 : ~v8 + v6;
            v7 = (struct s_1444ecbe0_32 *)(v10 < v1 ? (uint64_t)v9 + 16 : (uint64_t)v7);
        } while ((int64_t)v6 > 0);
        if ((uint64_t)v7 == (uint64_t)v5 + ((uint32_t)v3 << 4)) {
            v4 = 0;
        } else if (v7->f0x0_32 != v1) {
            v4 = 0;
        } else {
            v4 = v7->f0x8_64;
        }
    }
    v11 = local_168;
    local_169 = 0;
    v12 = a2->f0x3c_8;
    v13 = a2->f0x3d_8;
    v14 = a2->f0x30_32 & 2;
    local_138 = *(uint128_u *)v2;
    v15 = ((uint64_t)(sub_1444ed180(a1, v4, a2->f0x8_32, a2->f0x0_32, v11, (uint8_t)(v14 >> 1), a2->f0x28_32, ((uint64_t)(&local_138)), v12, v13, ((uint64_t)(&local_169)))));
    local_160 = v15;
    *(uint64_u *)local_128 = v15;
    v16 = v15 == 0;
    if (v16) {
        v17 = 0xffffffff;
    } else {
        v17 = *(uint32_u *)(v15 + 1120);
    }
    v18 = a2->f0x34_32;
    if (v18 != 0) {
        v19 = v18;
        *(uint32_u *)&local_128[128] = v19;
    } else if ((uint32_t)(v17 - 1) <= 0xfffffffd) {
        v20 = v17;
        *(uint32_u *)&local_128[128] = v20;
    }
    if (a2->f0x38_8 == 1) {
        *(uint8_t *)&local_128[88] = 1;
    }
    if (a2->f0x3a_8 == 1) {
        *(uint8_t *)&local_128[89] = 1;
    }
    if (a2->f0x3e_8 == 1) {
        *(uint8_t *)&local_128[121] = *(uint8_t *)&local_128[121] | 2;
    }
    if (a2->f0x3f_8 == 1) {
        *(uint8_t *)&local_128[123] = *(uint8_t *)&local_128[123] | 0x40;
    }
    *(uint32_u *)local_158 = 0x1ffff;
    *(uint16_u *)&local_158[24] = 0;
    if (a4 != 0) {
        v21 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe2e8));
        a4 = a4 - v21->f0x0_64;
        v22 = (uint32_t)(a4 / v21->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_158 = (*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) & 0xfffe0000) | v22;
    }
    v23 = a2->f0x14_32;
    if (v23 > 0) {
        v24 = v23;
    } else {
        v24 = a2->f0x10_32;
    }
    v25 = local_169;
    *(uint32_u *)&local_158[4] = v24;
    *(uint8_t *)&local_158[24] = a2->f0x39_8;
    *(uint128_u *)&local_158[8] = *(uint128_u *)(((char *)((void *)a2)) + 24);
    v26 = sub_1444ed2d0(a1, ((struct s_1444ed2d0_1 *)(local_128)), local_158, (uint32_t)((a4 & 0xffffffffffffff00) | v25), v16 ? v15 : (uint64_t)&local_160);
    v27 = v26;
    if ((uint8_t)v26 == 0) {
        v28 = (void *)local_160;
        if ((v25 & (v28 != NULL)) == 1) {
            VCALL(v28, 0)(v28, 1);
        }
    }
    return v27;
}

void *sub_1444ece90(struct s_1444ece90_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint8_t a9, uint8_t a10, uint8_t a11, uint8_t a12, uint64_t a13, uint8_t a14)
{
    void *v1, *v11, *v15, *v31;
    uint32_t v2, v12, v16, v19, v20, v29;
    uint64_t v3, v6, v8, v10, v24, v25, v26, v27, v30;
    uint8_t v4, v13, v14, v17, v18;
    uint16_t v5;
    struct s_1444ece90_32 *v7, *v9;
    struct class_1463c0040 *v21;
    struct s_1430847e0_0 *v22;
    struct s_1444ece90_33 *v23;
    bool v28;
    uint8_t local_141;
    uint32_t local_140;
    uint32_t local_13c;
    uint128_t local_138;
    uint8_t local_120[212];

    v1 = (void *)a6;
    local_13c = a3;
    local_140 = 0;
    *(uint8_t *)v1 = 0;
    if ((uint32_t)a3 == 0) {
        sub_1444ed130(a1, &local_13c, &local_140);
        v2 = local_13c;
        if (v2 == 0) {
            return NULL;
        }
        a3 = v2;
    }
    v3 = a13;
    v4 = a11;
    v5 = *(uint16_u *)&g_14ab72ec0;
    if (v5 == 0) {
        v6 = 0;
    } else {
        v7 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab72eb8));
        v8 = v5;
        v9 = v7;
        do {
            v10 = v8 >> 1;
            v11 = ((char *)((void *)v9)) + (v10 << 4);
            v12 = *(uint32_u *)v11;
            v8 = v12 >= (uint32_t)a3 ? v10 : ~v10 + v8;
            v9 = (struct s_1444ece90_32 *)(v12 < (uint32_t)a3 ? (uint64_t)v11 + 16 : (uint64_t)v9);
        } while ((int64_t)v8 > 0);
        if ((uint64_t)v9 == (uint64_t)v7 + ((uint32_t)v5 << 4)) {
            v6 = 0;
        } else if (v9->f0x0_32 != (uint32_t)a3) {
            v6 = 0;
        } else {
            v6 = v9->f0x8_64;
        }
    }
    sub_140a2ef30(((struct s_140a2ef30_0 *)(local_120)), a1, ((void *)(v6)));
    v13 = a12;
    v14 = a14;
    *(uint64_u *)&local_120[152] = 0;
    *(uint16_u *)&local_120[200] = 0;
    *(uint32_u *)&local_120[192] = 3;
    *(uint8_t *)&local_120[203] = 0;
    *(uint64_u *)&local_120[160] = v3;
    *(uint8_t *)&local_120[204] = v4;
    *(uint8_t *)&local_120[210] = 1;
    *(uint8_t *)&local_120[211] = v13;
    *(uint8_t *)&local_120[202] = v14;
    if (((uint8_t)a4 & 2) == 0) {
        if ((uint8_t)sub_1418d5c10(((struct s_1418d5c10_0 *)(local_120))) == 0) {
            return NULL;
        }
    }
    v15 = (void *)a7;
    v16 = a5;
    v17 = a9;
    v18 = a10;
    v19 = a8;
    v20 = local_140;
    local_141 = 0;
    local_138 = *(uint128_u *)v15;
    v21 = (struct class_1463c0040 *)sub_1444ed180(a1, v6, v19, a2, v20, (uint8_t)((a4 & 2) >> 1), v16, ((uint64_t)(&local_138)), v17, v18, ((uint64_t)(&local_141)));
    v22 = (struct s_1430847e0_0 *)sub_140d6b730(a1->f0x9c_32, 0, 1);
    if (v22 != NULL) {
        *(uint8_t *)v1 = 1;
        sub_1430847e0(v22, v21);
        return (void *)v22;
    }
    v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v24 = v23->f0x20_64;
    for (;;) {
        if ((uint32_t)v24 == 0x1fffe) break;
        v25 = (uint64_t)(uint32_t)v24 << 2;
        v26 = (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000);
        v27 = atomic_cas64((uint64_t)&v23->f0x20_64, v24, v26);
        v28 = v24 == v27;
        if (v24 == v27) {
            v29 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
            v30 = v23->f0x28_64 + v25;
            *(uint32_u *)v30 = *(uint32_u *)v30 | v23->f0x30_32;
            v31 = (void *)v23->f0x0_64;
            if (v31 == NULL) break;
            v22 = ((struct s_1401f16c0_32 *)(((char *)(v31)) + v23->f0x8_32 * (uint32_t)v24));
            if (v23->f0x18_64 != 0) {
                sub_14004c030(v23, v22);
            }
            ((struct class_1463c0050 *)((struct class_1463c0050 *)v22))->ctor(v21);
            return (void *)v22;
        }
        v24 = v28 ? v24 : v27;
    }
    __trap("bp");
}

void sub_1444ed130(void *a1, void *a2, void *a3)
{
    struct s_1444ed130_32 *v1;
    struct s_1444ed130_33 *v2;

    v1 = (struct s_1444ed130_32 *)sub_1424b7390(*(uint32_u *)a2);
    if (v1 != NULL) {
        v2 = (struct s_1444ed130_33 *)sub_1424b8a60(((void *)(v1->f0x0_64)), v1->f0x8_16, ((uint64_t)(a1)));
        if (v2 != NULL) {
            *(uint32_u *)a2 = v2->f0x0_32;
            *(uint32_u *)a3 = v2->f0x4_32;
        }
    }
    return;
}

struct class_1463c0040 *sub_1444ed180(struct s_1444ed180_0 *a1, uint64_t a2, int32_t a3, uint32_t a4, uint32_t a5, uint8_t a6, uint32_t a7, uint64_t a8, uint8_t a9, uint8_t a10, uint64_t a11)
{
    uint32_t v1, v7;
    void *v2, *v3;
    uint8_t v4, v8, v9;
    struct s_1444ed180_32 *v5;
    struct class_1463c0040 *v6;
    uint8_t local_98[76];

    v1 = a7;
    v2 = (void *)a11;
    v3 = (void *)a8;
    v4 = a6;
    *(uint8_t *)v2 = 0;
    if (a3 >= 0) {
        v5 = (struct s_1444ed180_32 *)sub_1404dd490(a1->f0x9c_32);
        if (v5 != NULL) {
            v6 = (struct class_1463c0040 *)sub_140504440(((void *)(v5->f0x50_64)), v5->f0x58_32, (uint32_t)a3);
            if (v6 != NULL) goto L_b6;
        }
    }
    v7 = a5;
    v8 = a10;
    v9 = a9;
    *(uint32_u *)&local_98[4] = 0;
    *(uint128_u *)&local_98[24] = 0;
    *(uint128_u *)&local_98[36] = 0;
    *(uint64_u *)&local_98[52] = 0x7ffffffff;
    *(uint16_u *)&local_98[60] = 256;
    *(uint8_t *)&local_98[64] = 1;
    *(uint64_u *)&local_98[68] = 0xbf800000;
    *(uint32_u *)local_98 = a4;
    *(uint64_u *)&local_98[16] = a2;
    *(uint32_u *)&local_98[8] = v7;
    *(uint8_t *)&local_98[62] = v9;
    *(uint8_t *)&local_98[63] = v8;
    v6 = (struct class_1463c0040 *)((uint64_t (*)(FD_ANYARGS))sub_144f97130)(1664, __noarg);
    if (v6 != NULL) {
        ((struct class_1463c0040 *)(v6))->ctor(a1, ((struct s_1413e6540_2 *)(local_98)));
    }
    *(uint8_t *)v2 = 1;
L_b6:
    v6->f0x5a0_32 = v1;
    *(uint128_u *)(((char *)((void *)v6)) + 152) = *(uint128_u *)v3;
    if (v4 != 0) {
        v6->f0x5a6_8 = v6->f0x5a6_8 | 2;
    }
    return v6;
}

int32_t sub_1444ed2d0(struct s_1444ed2d0_0 *a1, struct s_1444ed2d0_1 *a2, void *a3, uint32_t a4, uint64_t a5)
{
    struct s_1444ed2d0_33 *v1;
    void *v2, *v9;
    uint32_t v3, v4, v5, v8;
    v256_t v6;
    uint64_t v7;
    uint32_t local_14c;
    uint8_t local_148[136];
    uint8_t local_b8[100];

    v1 = (struct s_1444ed2d0_33 *)sub_14549d080(a1->f0x9c_32);
    if (v1 == NULL) {
        sub_14052a0c0(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), a1, a1->f0xc0_16, 0x20027, 1, 1, 1, 1, 5);
        v1 = (struct s_1444ed2d0_33 *)sub_14549d080(a1->f0x9c_32);
        if (v1 == NULL) {
            return 0;
        }
    }
    if ((uint8_t)sub_144da4370(v1->f0x37c_16) != 0) {
        return 0;
    }
    v2 = ((char *)((void *)v1)) + 832;
    local_14c = 0;
    sub_145eb34e0(&local_14c, 0);
    v3 = local_14c;
    if ((uint8_t)a4 == 0) {
        v4 = v3;
    } else {
        v5 = v3 | 0x100000;
        local_14c = v5;
        v4 = v5;
    }
    ((int32_t (*)(FD_ANYARGS))sub_14179b460)(v2, 0);
    *(uint64_u *)local_148 = a2->f0x0_64;
    *(uint32_u *)&local_148[8] = a2->f0x8_32;
    *(uint64_u *)&local_148[12] = a2->f0xc_64;
    *(uint64_u *)&local_148[20] = a2->f0x14_64;
    *(v256_u *)&local_148[32] = *(v256_u *)(((char *)((void *)a2)) + 32);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)&local_148[64] = a2->f0x40_64;
    v6 = *(v256_u *)(((char *)((void *)a2)) + 104);
    *(v256_u *)&local_148[72] = *(v256_u *)(((char *)((void *)a2)) + 72);
    *(v256_u *)&local_148[104] = v6;
    sub_145072400(((struct s_1400ff690_0 *)(local_b8)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 144)));
    *(v256_u *)&local_b8[64] = *(v256_u *)(((char *)((void *)a2)) + 208);
    *(uint32_u *)&local_b8[96] = a2->f0xf0_32;
    sub_14179b2e0(((struct class_1461f5dd0 *)(v2)), a1, ((struct s_14179b2e0_2 *)(local_148)), v4);
    *(v256_u *)(((char *)((void *)v1)) + 1152) = *(v256_u *)a3;
    if (v1->f0x4a8_64 == 0) {
        v1->f0x4a0_64 = 0;
        v1->f0x4a8_64 = (uint64_t)sub_142975990;
    }
    v7 = sub_1453085a0(((struct s_14012eab0_0 *)(v2)));
    v8 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if ((uint32_t)v7 != 1 || v1->f0x37e_8 != 0) {
        return v8;
    }
    if (sub_140d90cb0(((struct class_1461f5dd0 *)(v2))) != 0) {
        return v8;
    }
    v9 = (void *)a5;
    if (v9 != NULL) {
        *(uint64_u *)v9 = 0;
    }
    sub_14179b460(((struct class_1461f5dd0 *)(v2)));
    return 0;
}
