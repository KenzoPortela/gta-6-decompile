#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14149fcd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/task/ai_1404b2e80.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/stats/stats_140d8a980.h"
#include "americas/src/sub_story/game/stats/stats_140d8aa30.h"
#include "americas/src/sub_story/game/text/text_1410fc060.h"
#include "americas/src/sub_story/game/script/script_1414a0280.h"
#include "americas/src/sub_story/game/script/script_1414a0460.h"
#include "americas/src/sub_story/game/script/script_1414a04d0.h"
#include "americas/src/sub_story/game/peds/peds_142d9c270.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"

int8_t sub_14149fcd0(struct class_1463c0050 *a1)
{
    struct s_14149fcd0_32 *v1;
    uint32_t v2, v12, v21;
    uint64_t v3, v4, v11, v13, v16, v22, v23, v24, v29;
    uint8_t v5, v14, v20;
    struct s_14149fcd0_33 *v6;
    struct s_14149fcd0_34 *v7;
    struct s_14149fcd0_35 *v8, *v9, *v26;
    struct class_146600350 *v10;
    float v15, v25, v27, v28;
    void *v17, *v18;
    struct class_146600350 *v19;
    uint8_t local_298[48];
    uint8_t local_268[258];
    uint8_t local_160[258];

    v1 = (struct s_14149fcd0_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = sub_144da28f0(v2);
    if ((uint8_t)sub_144e725b0(v2) != 0) {
        v4 = sub_1452fec40(a1->f0xd0_32, a1->f0x1e0_64, 0);
        v5 = (uint8_t)v4 ^ 1;
    } else {
        v5 = 0;
    }
    if ((v5 | (uint8_t)v3) == 1) {
        if ((uint8_t)sub_143084010(a1, v2) == 0) {
            return 0;
        }
    }
    v6 = (struct s_14149fcd0_33 *)a1->f0x3f0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_14149fcd0_34 *)v6->f0x158_64;
    if (v7 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1414a00d0(a1, v1) == 0) {
        return 0;
    }
    v8 = (struct s_14149fcd0_35 *)a1->f0x470_64;
    if (v8 != NULL) {
        if ((uint8_t)sub_1414a01d0(a1->f0x10_64, v8) != 0) {
            return 0;
        }
        *(uint16_u *)local_160 = 0;
        *(uint8_t *)&local_160[2] = 1;
        *(v256_u *)&local_160[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_160[72] = 0;
        *(v256_u *)&local_160[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_160[112] = 0;
        *(v256_u *)&local_160[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_160[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_160, 0, v1);
        sub_144ed0120(local_160, 1, sub_140a09cc0(a1->f0x138_64, a1->f0x140_16));
        v9 = (struct s_14149fcd0_35 *)a1->f0x470_64;
        v10 = (struct class_146600350 *)v9->f0x8_64;
        if (v10 != NULL) {
            if ((uint8_t)sub_14519fae0(v10, local_160) == 0) {
                a1->f0x470_64 = 0;
                return 0;
            }
            v9 = (struct s_14149fcd0_35 *)a1->f0x470_64;
        }
        v11 = sub_1414a04d0(a1, v9, v9->f0x10_32, 0);
        if ((uint8_t)v11 == 0) {
            return 0;
        }
        a1->f0x470_64 = 0;
        return 1;
    }
    if ((uint8_t)v3 == 0 && *(uint32_u *)&g_14abbef40 <= a1->f0x1ac_32) {
        return 0;
    }
    if (v7->f0x10_16 == 0) {
        sub_1414a0280(a1);
        return 0;
    }
    v12 = 0;
    v13 = 0;
    v14 = v2;
    v15 = 0.0f;
    v16 = 0;
    do {
        v17 = (void *)v7->f0x8_64;
        *(uint32_u *)&local_298[44] = v12;
        v18 = v17 + v13;
        v19 = *(ptr_u *)(v18 + 8);
        if (v19 == NULL) {
            v14 = 1;
        } else {
            *(uint16_u *)local_268 = 0;
            *(uint8_t *)&local_268[2] = 1;
            *(uint16_u *)&local_268[72] = 0;
            *(v256_u *)&local_268[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_268[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_268[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_268[112] = 0;
            *(v256_u *)&local_268[226] = v256(0, 0, 0, 0);
            *(v256_u *)&local_268[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_268[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_268[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_268[120] = v256(0, 0, 0, 0);
            sub_144ed0120(local_268, 0, v1);
            sub_144ed0120(local_268, 1, sub_140a09cc0(a1->f0x138_64, a1->f0x140_16));
            v14 = (uint8_t)sub_14519fae0(v19, local_268);
        }
        v20 = *(uint32_u *)(v18 + 28);
        if ((v20 & 2) != 0) {
            v14 = v14 & (uint8_t)sub_144e238f0(v1->f0x9c_32);
        }
        if ((v20 & 1) != 0) {
            v14 = v14 & (uint8_t)sub_144da28f0(v1->f0x9c_32);
        }
        v21 = *(uint32_u *)&local_298[44];
        if (((v21 != 32) & v14) == 1) {
            *(ptr_u *)(local_298 + ((uint64_t)v21 << 3) + 320) = v18;
            v12 = v21 + 1;
            v15 = v15 + *(float_u *)(v18 + 24);
        } else {
            v12 = v21;
        }
        v16 = v16 + 1;
        v13 = v13 + 32;
    } while (v16 < v7->f0x10_16);
    if (v12 == 0) {
        sub_1414a0280(a1);
        return 0;
    }
    v22 = *(uint64_u *)&g_146df5b88;
    v23 = (uint64_t)(uint32_t)v22 * 0x5cdcfaa7 + (v22 >> 32);
    *(uint64_u *)&g_146df5b88 = v23;
    v24 = 0;
    v25 = v15 * 3.051851e-5f * (float)(int32_t)((uint32_t)v23 & 0x7fff);
    do {
        v26 = *(ptr_u *)(local_298 + (v24 << 3) + 320);
        if (v26 == NULL) {
            v13 = 0;
        } else {
            v13 = (v13 & 0xffffffffffffff00) | ((v26->f0x1c_8 & 4) >> 2);
        }
        v27 = v26->f0x18_f32;
        if (!(v27 >= v25)) {
            v28 = v27;
            goto continue_b33;
        }
        if (v26->f0x0_32 == *(uint32_u *)(a1->f0x3f0_64 + 8)) {
            sub_1414a0280(a1);
            return 0;
        }
        if ((uint8_t)sub_1414a01d0(a1->f0x10_64, v26) != 0) {
            a1->f0x470_64 = (uint64_t)v26;
            return 0;
        }
        v29 = sub_1414a04d0(a1, v26, v26->f0x10_32, (uint8_t)v13);
        if ((uint8_t)v29 != 0) {
            return 1;
        }
        v28 = v26->f0x18_f32;
    continue_b33:
        v24 = v24 + 1;
        v25 = v25 - v28;
    } while (v12 != v24);
    sub_1414a0280(a1);
    return 0;
}

int32_t sub_1414a00d0(struct class_1463c0050 *a1, struct s_1414a00d0_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    struct s_1414a00d0_32 *v4;
    void *v6;

    if ((uint8_t)sub_140d8aa30(a1, 0) != 0) {
        return 0;
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_1414a0460)(a2->f0x9c_32, 0)   == 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = sub_144e6ea40(v1);
    if (v2 == 0) {
        v3 = v1;
    } else {
        if ((uint8_t)sub_140066b50(sub_144e6e9f0(v2), 0x1b078a820) != 0) {
            return 0;
        }
        v3 = a2->f0x9c_32;
    }
    v4 = (struct s_1414a00d0_32 *)sub_144da10f0(v3);
    if (v4 == NULL) {
        v5 = sub_140d8a980(a1->f0x138_64, a1->f0x140_16);
        return ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
    }
    if (sub_144f3ea40(v4->f0x668_64, 331) == 0) {
        return 0;
    }
    v6 = (void *)v4 + 288;
    if ((uint32_t)sub_144e92640(v6, 132) != -1) {
        return 0;
    }
    if ((uint32_t)sub_144e92640(v6, 133) != -1) {
        return 0;
    }
    if ((uint32_t)sub_144e92640(v6, 207) == -1) {
        v5 = sub_140d8a980(a1->f0x138_64, a1->f0x140_16);
        return ((uint64_t)(uint32_t)v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
    }
    return 0;
}

int8_t sub_1414a01d0(struct s_1414a01d0_0 *a1, void *a2)
{
    uint16_t v1;
    struct s_1414a01d0_32 *v2, *v5;
    uint32_t v3, v8;
    uint64_t v4, v6, v11;
    void *v7;
    struct s_1414a01d0_33 *v9;
    struct s_140d6b8e0_0 *v10;

    if (a2 == NULL) {
        return 0;
    }
    v1 = *(uint16_u *)&g_14ab72ec0;
    if (v1 == 0) {
        return 0;
    }
    v2 = *(ptr_u *)&g_14ab72eb8;
    v3 = *(uint32_u *)a2;
    v4 = v1;
    v5 = v2;
    do {
        v6 = v4 >> 1;
        v7 = (void *)v5 + (v6 << 4);
        v8 = *(uint32_u *)v7;
        v4 = v8 >= v3 ? v6 : ~v6 + v4;
        v5 = (struct s_1414a01d0_32 *)(v8 < v3 ? (uint64_t)v7 + 16 : (uint64_t)v5);
    } while ((int64_t)v4 > 0);
    if ((uint64_t)v5 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v5->f0x0_32 != v3) {
        return 0;
    }
    v9 = (struct s_1414a01d0_33 *)v5->f0x8_64;
    if (v9 != NULL && v9->f0x184_32 != 0) {
        v10 = (struct s_140d6b8e0_0 *)sub_144e23bb0(a1->f0x9c_32);
        if (v10 != NULL) {
            v11 = sub_142d9c270(v10, (void *)v9 + 384);
            if ((uint8_t)v11 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
