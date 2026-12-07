#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1413bcc40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/stats/stats_1404f17e0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/audio/audio_1412a8820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14285bae0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/scene/scene_145145d00.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_1453fb7b0.h"

int32_t sub_1413bcc40(struct class_1463c0050 *a1, struct s_1413bcc40_1 *a2)
{
    uint32_t v1, v3, v5, v10, v14, v15, v16, v17, v18;
    struct s_1413bce20_0 *v2;
    uint64_t v4, v7;
    struct s_1413bcc40_32 *v6;
    struct s_1413bcc40_33 *v8, *v13;
    bool v9;
    uint8_t v11;
    struct s_1413bcc40_34 *v12;
    uint8_t local_128[258];

    v1 = a2->f0x9c_32;
    v2 = (struct s_1413bce20_0 *)sub_144e23bb0(v1);
    if (((v2 == NULL) | (uint8_t)sub_144e238f0(v1)) == 0) {
        if ((uint8_t)sub_1413bce20(v2) != 0) {
            if ((uint8_t)sub_143083d50(a1) != 0) {
                return 2;
            }
        }
    }
    v3 = a2->f0x9c_32;
    v4 = sub_144e6ea40(v3);
    if (v4 == 0) {
        v5 = v3;
    } else {
        if ((uint8_t)sub_140066b50(sub_144e6e9f0(v4), 0x21caa9ee) != 0) {
            return 5;
        }
        v5 = a2->f0x9c_32;
    }
    if (sub_144dd7540(v5) != 0) {
        if ((uint8_t)sub_1413bce90(a1, a2) != 0) {
            return 1;
        }
    }
    *(uint16_u *)local_128 = 0;
    *(uint8_t *)&local_128[2] = 1;
    *(v256_u *)&local_128[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_128[72] = 0;
    *(v256_u *)&local_128[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_128[112] = 0;
    *(v256_u *)&local_128[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_128[226] = v256(0, 0, 0, 0);
    sub_144ed0120(local_128, 0, a2);
    v6 = (struct s_1413bcc40_32 *)sub_1404f17e0(local_128);
    if (v6 == NULL) {
        return (a1->f0x530_32 >> 18) & 4;
    }
    v7 = v6->f0x28_64;
    v8 = (struct s_1413bcc40_33 *)v6->f0x30_64;
    v9 = v8 == NULL;
    if (!v9) {
        v10 = atomic_add32((uint64_t)&v8->f0x8_32, 1);
    }
    if (v7 == 0) {
        v11 = 0;
    } else {
        v12 = (struct s_1413bcc40_34 *)v6->f0x28_64;
        v13 = (struct s_1413bcc40_33 *)v6->f0x30_64;
        if (v13 == NULL) {
            v11 = v12->f0x40_32 == 0;
        } else {
            v14 = atomic_add32((uint64_t)&v13->f0x8_32, 1);
            v11 = v12->f0x40_32 == 0;
            v15 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
            if (v15 == 1) {
                VCALL(v13, 1)(v13);
                v16 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
                if (v16 == 1) {
                    VCALL(v13, 2)(v13);
                }
            }
        }
    }
    if (!v9) {
        v17 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v17 == 1) {
            VCALL(v8, 1)(v8);
            v18 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v18 == 1) {
                VCALL(v8, 2)(v8);
            }
        }
    }
    if (v11 != 0) {
        return 6;
    }
    return (a1->f0x530_32 >> 18) & 4;
}

int32_t sub_1413bce20(struct s_1413bce20_0 *a1)
{
    uint64_t rsi;
    uint8_t v1;
    void *v2;
    uint32_t v3;
    struct s_1413bce20_32 *v4;

    v1 = a1->f0x10_32;
    if ((v1 & 4) != 0) {
        v2 = (void *)sub_144d9fa40(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
        if (v2 != NULL) {
            v3 = (rsi & 0xffffffffffffff00) | 1;
            if (sub_145146ef0(v2, 0x6f40db90, 1, 1) != 0) {
                return v3;
            }
        }
    } else if ((v1 & 8) != 0) {
        v4 = (struct s_1413bce20_32 *)sub_140d6b8e0(a1);
        if (v4 != NULL && (v4->f0xd_8 & 0x40) != 0) {
            return (rsi & 0xffffffffffffff00) | 1;
        }
    }
    return 0;
}

int32_t sub_1413bce90(struct class_1463c0050 *a1, struct s_1413bce90_1 *a2)
{
    uint32_t v1, v7;
    struct s_1413bce90_32 *v2, *v4;
    uint64_t v3, v8, v9, v11, v12;
    struct s_1413bce90_33 *v5;
    bool v6;
    int32_t v10;

    v1 = a2->f0x9c_32;
    v2 = (struct s_1413bce90_32 *)sub_144dd7540(v1);
    if (v2 == NULL) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
    }
    v4 = (struct s_1413bce90_32 *)sub_145234ca0(v2, 0);
    if ((uint8_t)(uint64_t)v4 == 0 && (v2->f0x12_8 & 0x20) == 0) {
        v2 = v4;
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)(uint64_t)v2);
    }
    v5 = (struct s_1413bce90_33 *)sub_1453fb7b0(v2);
    v6 = v5 == NULL;
    if (v6) {
        if ((uint8_t)sub_14285bb60(v1) != 0) {
            v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)0);
        }
        v3 = v1;
    } else {
        v7 = *(uint32_u *)(v5->f0x20_64 + 92);
        v8 = sub_144fc6490(v7);
        v3 = ((uint64_t)v1 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v8 != 0) {
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)0);
        }
        if ((uint8_t)sub_144fc64b0(v7) != 0) {
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)0);
        }
    }
    v3 = (v3 & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_1412a8910(a1, 1, 1) != 0) {
        if (sub_1430761d0(a1->f0x3f0_64, 1) == 0) {
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)0);
        }
    }
    v9 = sub_145234ca0(v2, 0);
    if (v6 || (uint8_t)v9 == 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)((v9 & 0xffffffffffffff00) | 1));
    }
    v9 = sub_144eb3780(v5->f0x9c_32);
    if (v9 == 0) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)((v9 & 0xffffffffffffff00) | 1));
    }
    v10 = v2->f0x5f8_32;
    if (v10 < 0) {
        v11 = sub_1450e1d70(v9, a2);
        if ((int32_t)v11 <= -1) {
            v9 = v11;
            return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)((v9 & 0xffffffffffffff00) | 1));
        }
        v12 = (uint32_t)v11;
    } else {
        v12 = (uint32_t)v10;
    }
    v9 = sub_144db6390(v9 + 64, v12);
    if (v9 == (uint64_t)a2) {
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)0);
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & (uint8_t)((v9 & 0xffffffffffffff00) | 1));
}
