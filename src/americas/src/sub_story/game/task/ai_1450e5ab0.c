#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1450e5ab0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14000ee10.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_14021a460.h"
#include "americas/src/sub_story/game/audio/audio_14021a940.h"
#include "americas/src/sub_story/game/audio/audio_14021ae50.h"
#include "americas/src/sub_story/game/audio/audio_14021c640.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/task/ai_1406ab8d0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/renderer/renderer_141045dc0.h"
#include "americas/src/sub_story/game/audio/audio_1443b2830.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1450e5ab0(struct s_1450e5ab0_0 *a1, struct s_1450e5ab0_1 *a2)
{
    struct s_1450e5ab0_32 *v1;
    uint32_t v2, v4;
    struct s_14021a460_0 *v3;
    uint8_t local_d0[8];
    uint8_t local_c8[152];

    v1 = (struct s_1450e5ab0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0xd0_32;
    if (((v2 != -1) | (a1->f0x30_64 != 0)) != 1) {
        return;
    }
    v3 = (struct s_14021a460_0 *)sub_1450e5bd0(a1->f0x28_64, v2);
    if (v3 == NULL) {
        return;
    }
    if (v1->f0x2c_32 != 0 || a1->f0xd6_8 == 1) {
        if (a1->f0xd4_8 == 1) {
            sub_14083fc20(v3, (void *)a1 + 56);
            sub_141045ef0(a1, v3);
            a1->f0xd4_8 = 0;
        }
    } else {
        *(uint64_u *)local_d0 = 19;
        if (a2 != NULL) {
            v4 = a2->f0x4_32;
            if (v4 - 1 > 18) {
                if (v4 == 0) goto L_b8;
                *(uint32_u *)local_d0 = v4;
            }
            memcpy(local_c8, (void *)a2 + 8, (uint64_t)v4 << 3);
            *(uint32_u *)&local_d0[4] = v4;
        }
    L_b8:
        if (a1->f0xd4_8 == 0) {
            sub_14083fbc0(a1, v1, v3, local_d0);
        } else {
            sub_1450e5c00(v3, local_d0, v1, (void *)a1 + 56);
        }
    }
    return;
}

void *sub_1450e5bd0(void *a1, uint32_t a2)
{
    struct s_1450e5bd0_32 *v1;

    if (a2 == -1) {
        if (a1 != NULL) {
            return *(ptr_u *)a1;
        }
    } else if ((int32_t)a2 >= 0) {
        v1 = *(ptr_u *)&g_14a924088;
        if (v1->f0x14_32 > a2) {
            return (void *)((uint64_t)a2 * 2080 + v1->f0x18_64);
        }
    }
    return NULL;
}

void sub_1450e5c00(struct s_14021a460_0 *a1, struct s_14021a460_3 *a2, struct s_1450e5c00_2 *a3, void *a4)
{
    uint64_t v1;
    struct s_144dd3550_0 *v2;
    struct s_1450e5c00_33 *v3;
    uint32_t v4, v5, v7;
    uint8_t v6;
    uint8_t local_54[12];
    uint64_t local_48;

    *(uint32_u *)local_54 = 0;
    if (a3->f0x8_8 == 0) {
        return;
    }
    v1 = 0;
    do {
        v2 = (struct s_144dd3550_0 *)sub_144ddb100(5);
        v3 = (struct s_1450e5c00_33 *)sub_144dd3550(v2, *(uint32_u *)((void *)a3 + (v1 << 2) + 12), 14);
        if (v3 == NULL) goto continue_b8;
        v4 = *(uint32_u *)local_54;
        if (v4 != 0) {
            v5 = *(uint32_u *)(a4 + ((uint64_t)(v4 - 1) << 2) + 8);
            if (v5 != -1) {
                *(ptr_u *)&local_54[4] = v3;
                sub_14021b7e0(a2, v5);
                v3 = *(ptr_u *)&local_54[4];
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            *(ptr_u *)&local_54[4] = v3;
            sub_1455db994();
            v3 = *(ptr_u *)&local_54[4];
        }
        local_48 = v3->f0x9_8;
        v6 = v3->f0x0_8;
        if (v6 != 16) {
            v7 = (uint32_t)v6 - 15;
            if (v7 <= 14) {
                switch ((uint64_t)v7) {
                case 0:
                    sub_14021aed0(a1, v3, (uint8_t)v4, a2, &local_48);
                    break;
                case 1: case 11: case 12:
                    break;
                case 2:
                    sub_14021b3d0(a1, v3, (uint8_t)v4, a2);
                    break;
                case 3:
                    sub_1443b2f40(a1, v3, (uint8_t)v4, a2);
                    break;
                case 4:
                    sub_14021a460(a1, v3, (uint8_t)v4, a2);
                    break;
                case 5:
                    sub_1443b31c0(a1, v3, (uint8_t)v4, a2);
                    break;
                case 6:
                    sub_14021b880(a1, v3, (uint8_t)v4, a2);
                    break;
                case 7:
                    sub_14021ba40(a1, v3, local_54, a2);
                    goto continue_b8;
                case 8:
                    sub_1443b3340(a1, v3, (uint8_t)v4, a2);
                    break;
                case 9:
                    sub_1443b34d0(a1, v3, (uint8_t)v4, a2);
                    break;
                case 10:
                    sub_14021c640(a1, v3, v4, a2);
                    break;
                case 13:
                    sub_1450e6000(a1, v3, (uint8_t)v4, a2);
                    break;
                case 14:
                    sub_14021a940(a1, v3, (uint8_t)v4, a2);
                    break;
                default:
                    __unreachable();
                }
            }
            *(uint32_u *)local_54 = v4 + 1;
        } else {
            sub_1450e5e30(a1, v3, local_54, a2);
        }
    continue_b8:
        v1 = v1 + 1;
    } while (v1 < a3->f0x8_8);
    return;
}

void sub_1450e5e30(struct s_1450e5ec0_0 *a1, struct s_1450e5e30_1 *a2, void *a3, struct s_1450e5ec0_3 *a4)
{
    uint8_t v1, v2;
    uint64_t v3, v7;
    uint32_t v4, v5, v6;

    v1 = a2->f0x14_8;
    if (v1 != 0) {
        if (v1 != 1) {
            if (v1 != 2) {
                return;
            }
            v2 = a2->f0x9_8;
            if (v2 == 0) {
                return;
            }
            v3 = *(uint32_u *)a3;
            v4 = popcnt32((uint32_t)v2);
            do {
                sub_1450e5ec0(a1, a2, v3, a4);
                v5 = *(uint32_u *)a3 + 1;
                *(uint32_u *)a3 = v5;
                v3 = v5;
                v4 = v4 - 1;
            } while (v4 != 0);
            return;
        }
        sub_1450e5ec0(a1, a2, (uint8_t)*(uint32_u *)a3, a4);
        v6 = *(uint32_u *)a3 + 1;
        *(uint32_u *)a3 = v6;
        v7 = v6;
    } else {
        v7 = *(uint32_u *)a3;
    }
    sub_1450e5ec0(a1, a2, v7, a4);
    *(uint32_u *)a3 = *(uint32_u *)a3 + 1;
    return;
}

void sub_1450e5ec0(struct s_1450e5ec0_0 *a1, struct s_1450e5ec0_1 *a2, uint64_t a3, struct s_1450e5ec0_3 *a4)
{
    uint32_t v1, v3, v5, v9;
    uint8_t v2, v4;
    uint64_t v6, v10, v11, v12, v13;
    void *v7;
    float v8;
    uint8_t local_108[44];
    uint8_t local_dc[12];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    *(uint32_u *)&local_dc[8] = 0;
    *(uint8_t *)&local_dc[4] = a3;
    v1 = a4->f0x4_32;
    v2 = (a2->f0x4_32 & 3) == 1;
    if (v1 == 0) {
        v3 = 0x3000028;
        v4 = 0;
    } else {
        v5 = a2->f0x18_32;
        v6 = 0;
        v4 = 0;
        v3 = 0x3000028;
        do {
            v7 = (void *)a4 + (v6 << 3);
            v8 = *(float_u *)(v7 + 12);
            v9 = *(uint32_u *)(v7 + 8);
            if (v9 == v5) {
                v2 = v2 | (f32_lessgreater(v8, 0.0f) | f32_unordered(v8, 0.0f));
            } else {
                v10 = v4;
                v11 = (uint64_t)local_108 + ((uint64_t)((uint32_t)v4 >> 5) << 2) + 52;
                *(uint32_u *)v11 = *(uint32_u *)v11 | ((uint32_t)1 << (v4 & 0x1f));
                v12 = (uint64_t)local_108 + (v10 << 3);
                *(uint32_u *)(v12 + 56) = v9;
                *(float_u *)(v12 + 60) = v8;
                v4 = v10 + 1;
                v3 = v3 + 0x2000000;
            }
            v6 = v6 + 1;
        } while (v1 != v6);
    }
    *(uint8_t *)&local_dc[5] = v4 + 1;
    v13 = (uint64_t)local_108 + ((uint64_t)v4 << 3);
    *(uint32_u *)(v13 + 56) = 0x10f3d95c;
    *(uint32_u *)(v13 + 60) = v2 & 1;
    *(uint32_u *)local_dc = v3 + 0x2000000;
    if (v4 != 255) {
        sub_145271650(a1->f0x7d4_32, local_dc);
    }
    return;
}

void sub_1450e6000(struct s_1450e6000_0 *a1, struct s_1450e6000_1 *a2, uint64_t a3, struct s_1450e6000_3 *a4)
{
    uint32_t v1, v3, v5;
    uint64_t v2, v8, v9, v12, v13;
    void *v4;
    uint8_t v6, v10;
    float v7, v11, v14;
    uint8_t local_118[52];
    uint8_t local_e4[12];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        a3 = (uint32_t)a3;
    }
    *(uint32_u *)local_e4 = 0x3000028;
    *(uint8_t *)&local_e4[5] = 0;
    *(uint32_u *)&local_e4[8] = 0;
    *(uint8_t *)&local_e4[4] = a3;
    v1 = a4->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = (void *)a4 + (v2 << 3);
        v5 = *(uint32_u *)(v4 + 8);
        if (v5 == 0) goto continue_b4;
        if (v5 == a2->f0x20_32) {
            v6 = *(uint8_t *)&local_e4[5];
            v7 = *(float_u *)(v4 + 12) * a2->f0x1c_f32;
            v8 = (uint64_t)local_118 + ((uint64_t)((uint32_t)v6 >> 5) << 2) + 60;
            *(uint32_u *)v8 = *(uint32_u *)v8 | ((uint32_t)1 << (v6 & 0x1f));
            *(uint8_t *)&local_e4[5] = v6 + 1;
            v9 = (uint64_t)local_118 + ((uint64_t)v6 << 3);
            *(uint32_u *)(v9 + 64) = 1403;
            *(float_u *)(v9 + 68) = v7;
            *(uint32_u *)local_e4 = *(uint32_u *)local_e4 + 0x2000000;
        }
        if (v5 == a2->f0x18_32) {
            v10 = *(uint8_t *)&local_e4[5];
            v11 = *(float_u *)(v4 + 12) * a2->f0x14_f32;
            v12 = (uint64_t)local_118 + ((uint64_t)((uint32_t)v10 >> 5) << 2) + 60;
            *(uint32_u *)v12 = *(uint32_u *)v12 | ((uint32_t)1 << (v10 & 0x1f));
            *(uint8_t *)&local_e4[5] = v10 + 1;
            v13 = (uint64_t)local_118 + ((uint64_t)v10 << 3);
            *(uint32_u *)(v13 + 64) = 1404;
            *(float_u *)(v13 + 68) = v11;
            *(uint32_u *)local_e4 = *(uint32_u *)local_e4 + 0x2000000;
        }
        if (v5 == a2->f0x24_32) {
            v14 = *(float_u *)(v4 + 12);
            sub_1443b3660(local_e4, 1401, v14, 0, 1);
            sub_1408425f0(a2, a4, !(v14 > 0.0f));
            v3 = a4->f0x4_32;
        }
    continue_b4:
        v2 = v2 + 1;
    } while (v2 < v3);
    if (*(uint8_t *)&local_e4[5] != 0) {
        sub_145271650(a1->f0x7d4_32, local_e4);
    }
    return;
}
