#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1413adb80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65620.h"
#include "americas/src/sub_story/game/streaming/streaming_140c65750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/audio/audio_1413adb60.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_1413adb80(uint64_t a1, struct s_1413adcd0_2 *a2)
{
    uint64_t v1, v4;
    struct s_1413adb80_33 *v2;
    struct s_1413adb80_34 *v3;
    struct s_140c65750_1 *v5;
    uint32_t v6;
    uint8_t local_c0[24];
    uint8_t local_a8[24];
    uint8_t local_90[24];
    uint8_t local_78[24];
    uint8_t local_60[24];
    uint8_t local_48[24];

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        return 6;
    }
    v2 = *(ptr_u *)v1;
    if (v2 == NULL || (v2->f0x154_8 & 1) == 0) {
        return 6;
    }
    v3 = (struct s_1413adb80_34 *)v2->f0x48_64;
    if (v3 == NULL || v3->f0x30_8 != 3) {
        return 6;
    }
    v4 = sub_1413adca0(v3->f0x9c_32);
    if (v4 != 0) {
        return sub_1413adcd0(a1, v4, a2);
    }
    v5 = (struct s_140c65750_1 *)sub_140c65620(v3);
    if (v5 == NULL) {
        v6 = 6;
    } else {
        sub_1413adb60(local_c0);
        sub_1413adb60(local_a8);
        sub_1413adb60(local_90);
        sub_1413adb60(local_78);
        sub_1413adb60(local_60);
        sub_1413adb60(local_48);
        sub_140c65750(v3, v5, local_c0);
        v6 = (uint32_t)sub_1413adcd0(a1, local_c0, a2);
    }
    return v6;
}

void *sub_1413adca0(uint32_t a1)
{
    struct s_1413adca0_32 *v1;
    void *v2;

    v1 = (struct s_1413adca0_32 *)sub_144db7b80(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)(v1->f0x20_64 + 392);
    }
    return v2;
}

int32_t sub_1413adcd0(uint64_t a1, uint64_t a2, struct s_1413adcd0_2 *a3)
{
    bool v1, v23, v26, v29, v32, v35;
    uint64_t v2, v3, v10, v13, v15, v17, v19, v38;
    struct s_1413adcd0_34 *v4;
    struct s_1413adcd0_35 *v5;
    uint8_t v6;
    struct s_1400746e0_0 *v7;
    uint32_t v8, v9, v16;
    struct s_1413adcd0_36 *v11;
    struct s_1413adcd0_38 *v12;
    struct s_1413adcd0_39 *v14;
    struct class_14651c7e0 *v18;
    struct s_1413adcd0_40 *v20;
    int32_t v21, v22, v25, v28, v31, v34, v37;
    struct s_1413adcd0_41 *v24;
    struct s_1413adcd0_42 *v27;
    struct s_1413adcd0_43 *v30;
    struct s_1413adcd0_44 *v33;
    struct s_1413adcd0_45 *v36;
    uint32_t local_50;
    uint8_t local_4c[12];

    v1 = a3 == NULL;
    if (__builtin_expect(!!(!v1), 0)) {
        if (*(int32_u *)&g_147bdd1f0 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_147bdd1f0);
            if (*(uint32_u *)&g_147bdd1f0 == -1) {
                sub_1413adb60(&g_147bdd1d8);
                sub_1455db934(&g_147bdd1f0);
            }
        }
        a3->f0x10_64 = *(uint64_u *)&g_147bdd1e8;
        *(uint128_u *)a3 = *(uint128_u *)&g_147bdd1d8;
    }
    v2 = (uint32_t)(uint16_t)a1 << 4;
    v3 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(a1 >> 16)) {
        return 6;
    }
    v4 = *(ptr_u *)v3;
    if (v4 == NULL) {
        return 6;
    }
    if ((v4->f0x154_8 & 1) == 0) {
        return 6;
    }
    v5 = (struct s_1413adcd0_35 *)v4->f0x48_64;
    if (v5 == NULL) {
        return 6;
    }
    *(uint64_u *)&local_4c[4] = a2;
    v6 = v5->f0x30_8;
    if (v6 != 3) {
        return 6;
    }
    v7 = (struct s_1400746e0_0 *)VCALL(v5, 21)(v5);
    if (v7 == NULL) {
        return 6;
    }
    v8 = v5->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v8) == 0) {
        if (__builtin_expect(!!((uint8_t)sub_144e725b0(v8) != 0), 0)) {
            v9 = 1;
        } else {
            v10 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v2;
            if (*(uint16_u *)(v10 + 8) == (uint16_t)(a1 >> 16)) {
                v11 = *(ptr_u *)v10;
                if (v11 != NULL) {
                    v12 = *(ptr_u *)(v11->f0x8_64 + 32);
                    if (v12 != NULL) {
                        v13 = a1 >> 32;
                        if ((uint16_t)(a1 >> 32) == 0xfffe || v12->f0x10_8 != 6) {
                            v14 = *(ptr_u *)&local_4c[4];
                        } else {
                            v15 = sub_1403dc2f0(v11, v13);
                            v14 = *(ptr_u *)&local_4c[4];
                            if ((uint16_t)v15 == 0xffff || (uint16_t)v15 >= v12->f0x9a_16) goto L_b26;
                            v12 = *(ptr_u *)(v12->f0x70_64 + ((uint64_t)(uint16_t)v15 << 3));
                            if (v12 == NULL) goto L_b26;
                        }
                        v16 = a1 >> 48;
                        VCALL(v12, 9)(v12, v16 != 0xffff ? v16 : 0,   &v17);
                        goto L_b27;
                    }
                }
            }
            v14 = *(ptr_u *)&local_4c[4];
        L_b26:
            v17 = 0;
        L_b27:
            v18 = *(ptr_u *)&g_14a9b33c0;
            if (((uint8_t (*)(FD_ANYARGS))v18->vt->vf13)(v18, v17, 0xf534a97e)   == 0) {
                return 6;
            }
            v19 = sub_14108d2a0(a1);
            v20 = (struct s_1413adcd0_40 *)v14->f0x10_64;
            if (v20 != NULL) {
                if ((uint8_t)sub_1400746e0(v7, v20->f0x4_32, &local_50) == 0) {
                    v21 = 0xffffffff;
                    v9 = 6;
                } else {
                    v22 = local_50;
                    if ((int32_t)v19 > *(uint16_u *)(sub_144da1090(v7, (uint32_t)v22, local_4c) + 78)) {
                        v21 = 0xffffffff;
                        v9 = 6;
                    } else {
                        v23 = (((int32_t)v19 >= v22) & (v22 > -1)) != 0;
                        v21 = v23 ? v22 : -1;
                        v9 = v23 ? (uint32_t)0 : 6;
                    }
                }
            } else {
                v21 = 0xffffffff;
                v9 = 6;
            }
            v24 = (struct s_1413adcd0_41 *)v14->f0x28_64;
            if (v24 != NULL) {
                if ((uint8_t)sub_1400746e0(v7, v24->f0x4_32, &local_50) != 0) {
                    v25 = local_50;
                    if ((int32_t)v19 <= *(uint16_u *)(sub_144da1090(v7, (uint32_t)v25, local_4c) + 78)) {
                        v26 = (((int32_t)v19 >= v25) & (v21 < v25)) != 0;
                        v21 = v26 ? v25 : v21;
                        v9 = v26 ? 1 : v9;
                    }
                }
            }
            v27 = (struct s_1413adcd0_42 *)v14->f0x40_64;
            if (v27 != NULL) {
                if ((uint8_t)sub_1400746e0(v7, v27->f0x4_32, &local_50) != 0) {
                    v28 = local_50;
                    if ((int32_t)v19 <= *(uint16_u *)(sub_144da1090(v7, (uint32_t)v28, local_4c) + 78)) {
                        v29 = (((int32_t)v19 >= v28) & (v21 < v28)) != 0;
                        v21 = v29 ? v28 : v21;
                        v9 = v29 ? 2 : v9;
                    }
                }
            }
            v30 = (struct s_1413adcd0_43 *)v14->f0x58_64;
            if (v30 != NULL) {
                if ((uint8_t)sub_1400746e0(v7, v30->f0x4_32, &local_50) != 0) {
                    v31 = local_50;
                    if ((int32_t)v19 <= *(uint16_u *)(sub_144da1090(v7, (uint32_t)v31, local_4c) + 78)) {
                        v32 = (((int32_t)v19 >= v31) & (v21 < v31)) != 0;
                        v21 = v32 ? v31 : v21;
                        v9 = v32 ? 3 : v9;
                    }
                }
            }
            v33 = (struct s_1413adcd0_44 *)v14->f0x70_64;
            if (v33 != NULL) {
                if ((uint8_t)sub_1400746e0(v7, v33->f0x4_32, &local_50) != 0) {
                    v34 = local_50;
                    if ((int32_t)v19 <= *(uint16_u *)(sub_144da1090(v7, (uint32_t)v34, local_4c) + 78)) {
                        v35 = (((int32_t)v19 >= v34) & (v21 < v34)) != 0;
                        v21 = v35 ? v34 : v21;
                        v9 = v35 ? 4 : v9;
                    }
                }
            }
            v36 = (struct s_1413adcd0_45 *)v14->f0x88_64;
            if (v36 != NULL) {
                if ((uint8_t)sub_1400746e0(v7, v36->f0x4_32, &local_50) != 0) {
                    v37 = local_50;
                    if ((int32_t)v19 <= *(uint16_u *)(sub_144da1090(v7, (uint32_t)v37, local_4c) + 78)) {
                        v9 = (int32_t)v19 >= v37 ? (v21 >= v37 ? v9 : 5) : v9;
                    }
                }
            }
        }
    } else {
        v9 = 1;
    }
    if (!v1) {
        if (v9 != 6) {
            v38 = *(uint64_u *)&local_4c[4] + (uint64_t)v9 * 24;
            a3->f0x10_64 = *(uint64_u *)(v38 + 16);
            *(uint128_u *)a3 = *(uint128_u *)v38;
        }
    }
    return v9;
}
