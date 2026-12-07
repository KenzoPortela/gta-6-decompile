#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b1ded0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1402ec830.h"
#include "americas/src/sub_story/game/task/ai_1408afd00.h"
#include "americas/src/sub_story/game/system/system_140faff90.h"
#include "americas/src/sub_story/game/task/ai_141457d00.h"
#include "americas/src/sub_story/game/audio/audio_1419a4ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_1420783f0.h"
#include "americas/src/sub_story/game/peds/peds_143987ab0.h"
#include "americas/src/sub_story/game/peds/peds_143987f30.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_143b1ded0(struct s_143b1df20_0 *a1, uint64_t a2, uint32_t a3, struct s_143b1df20_3 *a4, uint64_t a5)
{
    uint64_t v1, v2;

    v1 = a5;
    v2 = sub_143b1df20(a1, a2, a3, a4);
    if ((uint32_t)v2 >= 2) {
        v2 = (uint32_t)(uint8_t)sub_143b1e0c0(a1, a2, a3, a4, v1) + 1;
    }
    return v2;
}

int32_t sub_143b1df20(struct s_143b1df20_0 *a1, uint64_t a2, uint32_t a3, struct s_143b1df20_3 *a4)
{
    struct s_1401a8c80_0 *v1;
    struct s_143987ab0_0 *v2;
    uint32_t v3, v4, v5, v7, v8;
    uint128_t v6;
    uint64_t v9;
    uint128_t local_58;
    uint128_t local_48;

    if (((a2 == 0) | (a3 == 0)) != 0) {
        return 1;
    }
    v1 = (struct s_1401a8c80_0 *)sub_1402ec830();
    if (v1 == NULL) {
        return 1;
    }
    v2 = (struct s_143987ab0_0 *)sub_140faff90(a1->f0x9c_32);
    if (v2 == NULL) {
        return 1;
    }
    v3 = a4->f0x8_32;
    v4 = a4->f0x0_32;
    v5 = a4->f0x4_32;
    v6 = *(uint128_t *)((void *)a1 + 112);
    local_58 = *(uint128_t *)((void *)v1 + 112);
    local_48 = v6;
    if ((uint8_t)sub_1419a4bf0(&local_48, &local_58, v4, v5, v3) == 0) {
        return 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((a4->f0x14_8 & 1) == 0) {
        v7 = 2;
    } else {
        v8 = (uint32_t)sub_143b1e360(a1, v1, v2, (uint8_t)a4->f0x18_32);
        if (v8 == 1) {
            return v8;
        }
        if (v8 != 0) {
            v7 = 2;
        } else {
            v7 = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((a4->f0x14_8 & 2) != 0) {
        v9 = sub_143b1e410(v1, a1, (uint8_t)a4->f0x18_32);
        sub_143987ab0(v2, 1);
        if ((uint32_t)v9 == 1) {
            return 1;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    if ((a4->f0x14_8 & 8) != 0) {
        if ((uint32_t)sub_1420783f0(a1, (uint8_t)a4->f0x18_32) == 1) {
            return 1;
        }
    }
    return v7;
}

int32_t sub_143b1e0c0(struct s_143b1e0c0_0 *a1, uint64_t a2, uint32_t a3, struct s_143b1e0c0_3 *a4, uint64_t a5)
{
    struct class_146600350 *v1;
    uint64_t v2, v3, v6, v9;
    struct class_146600350 *v4;
    struct s_143b1e0c0_32 *v5;
    struct class_146600350 *v7;
    struct s_144fc0880_0 *v8;
    uint8_t local_130[258];

    if (a3 == 0) {
        return 0;
    }
    v1 = (struct class_146600350 *)a4->f0x50_64;
    if (v1 != NULL) {
        v2 = a5;
        *(uint16_u *)local_130 = 0;
        *(uint8_t *)&local_130[2] = 1;
        *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_130[72] = 0;
        *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_130[112] = 0;
        *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_130, 0, a1);
        if (v2 == 0) {
            v2 = a2;
        }
        sub_144ed0120(local_130, 1, v2);
        v3 = ((void * (*)(FD_ANYARGS))sub_144e58940)(a1->f0x9c_32, 1);
        if (v3 != 0) {
            sub_144ed0120(local_130, 2, v3);
        }
        if ((uint8_t)sub_14519fae0(v1, local_130) == 0) {
            return 0;
        }
    }
    v4 = (struct class_146600350 *)a4->f0x58_64;
    if (v4 != NULL) {
        v5 = *(ptr_u *)&g_14ab56e38;
        if (v5 == NULL) {
            return 0;
        }
        *(uint16_u *)local_130 = 0;
        *(uint8_t *)&local_130[2] = 1;
        *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_130[72] = 0;
        *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_130[112] = 0;
        *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_130, 0, v5);
        sub_144ed0120(local_130, 1, a1);
        v6 = sub_144e58940(v5->f0x9c_32);
        if (v6 != 0) {
            sub_144ed0120(local_130, 2, v6);
        }
        if ((uint8_t)sub_14519fae0(v4, local_130) == 0) {
            return 0;
        }
    }
    v7 = (struct class_146600350 *)a4->f0x60_64;
    if (v7 != NULL) {
        v8 = *(ptr_u *)&g_14ab56e38;
        if (v8 == NULL) {
            return 0;
        }
        v9 = sub_144fc0880(v8);
        if (v9 == 0) {
            return 0;
        }
        *(uint16_u *)local_130 = 0;
        *(uint8_t *)&local_130[2] = 1;
        *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_130[72] = 0;
        *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_130[112] = 0;
        *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_130, 0, v9);
        sub_144ed0120(local_130, 1, a1);
        sub_144ed0120(local_130, 2, v8);
        if ((uint8_t)sub_14519fae0(v7, local_130) == 0) {
            return 0;
        }
        a4 = NULL;
    }
    return ((uint64_t)a4 & 0xffffffffffffff00) | 1;
}

int32_t sub_143b1e360(struct s_143988040_0 *a1, struct s_143b1e360_1 *a2, struct s_143b1e4c0_2 *a3, uint8_t a4)
{
    struct s_143b1e360_33 *v1;
    uint16_t v2;
    struct s_143b1e360_1 *v3;
    uint32_t local_1c;

    if ((a4 & 2) != 0) {
        v1 = (struct s_143b1e360_33 *)sub_144dd7540(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = v1->f0x10_32;
            v3 = (struct s_143b1e360_1 *)v1->f0x898_64;
            if ((((uint8_t)v2 >> 5) & (v3 != NULL)) != 0 || ((v2 >> 11) & 1 && v1->f0x8e8_64 != 0)) {
                a2 = ((uint8_t)v2 & 0x20) == 0 ? NULL : v3;
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    local_1c = 0;
    return sub_143b1e4c0(a1, a2, a3, &local_1c);
}

int32_t sub_143b1e410(struct s_1401a8c80_0 *a1, struct s_143b1e410_1 *a2, uint8_t a3)
{
    struct s_143b1e410_32 *v1;
    uint16_t v2;
    struct s_143b1e410_1 *v3;
    uint32_t v4;
    uint128_t local_30;

    if ((a3 & 1) != 0) {
        v1 = (struct s_143b1e410_32 *)sub_144dd7540(a2->f0x9c_32);
        if (v1 != NULL) {
            v2 = v1->f0x10_32;
            v3 = (struct s_143b1e410_1 *)v1->f0x898_64;
            if ((((uint8_t)v2 >> 5) & (v3 != NULL)) != 0 || ((v2 >> 11) & 1 && v1->f0x8e8_64 != 0)) {
                a2 = ((uint8_t)v2 & 0x20) == 0 ? NULL : v3;
            }
        }
    }
    if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a2, 0)   == 0) {
        v4 = 1;
    } else {
        local_30 = 0;
        v4 = 2 - (uint32_t)(uint8_t)sub_1401a8c80(a1, a2, 0, 0xffffffff, 0, __unset(stack_30), __unset(stack_38), 0);
    }
    return v4;
}

int32_t sub_143b1e4c0(struct s_143988040_0 *a1, struct s_1408b0940_1 *a2, struct s_143b1e4c0_2 *a3, void *a4)
{
    uint32_t v1;
    struct s_143b1e4c0_32 *v2, *v3;
    struct s_143b1e4c0_33 *v4;
    uint32_t local_24;

    if ((void *)a2 == a1) {
        v1 = 2;
    } else {
        v2 = (struct s_143b1e4c0_32 *)a3->f0x10_64;
        if (v2 != NULL) {
            if ((uint8_t)sub_1401ee370(v2) != 0) goto L_b4;
        }
        local_24 = *(uint32_u *)a4;
        if ((uint8_t)sub_143987f30(a1, a2, (void *)a3 + 16, &local_24) == 0) {
            return 1;
        }
    L_b4:
        v3 = (struct s_143b1e4c0_32 *)a3->f0x10_64;
        if (v3 == NULL) {
            return 0;
        }
        v4 = (struct s_143b1e4c0_33 *)sub_144ed0b20(v3->f0xc_32);
        if (v4 == NULL) {
            v1 = 0;
        } else if ((v4->f0x214_8 & 1) != 0) {
            v1 = 0;
        } else {
            v1 = (uint32_t)(((int32_t)v4->f0x208_32 < 3) & (v4->f0x215_8 >> 1)) + 1;
        }
    }
    return v1;
}
