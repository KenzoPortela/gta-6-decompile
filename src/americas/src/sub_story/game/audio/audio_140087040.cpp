#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14004bc60.h"
#include "americas/src/sub_story/game/peds/peds_14019ae30.h"
#include "americas/src/sub_story/game/physics/physics_140293fd0.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/physics/physics_140930510.h"
#include "americas/src/sub_story/game/audio/audio_1411a1c30.h"
#include "americas/src/sub_story/game/physics/physics_14405dd00.h"
#include "americas/src/sub_story/game/audio/audio_14405ddb0.h"
#include "americas/src/sub_story/game/audio/audio_14405ddd0.h"
#include "americas/src/sub_story/game/audio/audio_14405de30.h"
#include "americas/src/sub_story/game/audio/audio_14405de40.h"
#include "americas/src/sub_story/game/physics/physics_144f83300.h"
#include "americas/src/sub_story/game/physics/physics_144f836d0.h"
#include "americas/src/sub_story/game/peds/peds_145161050.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140087040(struct s_140087040_0 *a1, void *a2, struct s_140087040_2 *a3)
{
    struct s_140087040_34 *v1, *v2;
    uint8_t v3, v4, v5, v21, v30, v38;
    uint64_t v6, v7, v9, v10, v12, v13, v14, v15, v16, v18, v19, v22, v23, v24, v26, v27, v32, v33, v35,
        v36, v40, v41, v42, v43;
    void *v8, *v11, *v17, *v25, *v31, *v34;
    uint32_t v20, v28, v29, v37, v39;
    uint8_t local_e1;
    uint8_t local_e0[16];
    uint64_t local_d0;
    uint8_t local_c8[68];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (struct s_140087040_34 *)a3->f0x8_64;
    if ((v1->f0x20_16 & a1->f0x18_16) == 0) {
        return (uint64_t)v1;
    }
    a1->f0x8_64 = (uint64_t)a2;
    v2 = (struct s_140087040_34 *)a3->f0x8_64;
    v3 = v2->f0x1c_8;
    if (v3 > 40) {
        v1 = (struct s_140087040_34 *)(uint64_t)v3;
        a1->f0x8_64 = 0;
        return (uint64_t)v1;
    }
    v1 = ((struct s_14004bc60_32 *)(((char *)((void *)g_14676224c)) + *(int32_u *)(g_14676224c + ((uint64_t)v3 << 2))));
    switch ((uint64_t)v3) {
    case 0:
        v1 = (struct s_140087040_34 *)VCALL(a1, 6)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 1:
        v1 = (struct s_140087040_34 *)VCALL(a1, 7)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 2:
        v1 = (struct s_140087040_34 *)VCALL(a1, 8)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 3:
        v1 = (struct s_140087040_34 *)VCALL(a1, 9)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 4:
        v1 = (struct s_140087040_34 *)VCALL(a1, 10)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 5:
        v1 = (struct s_140087040_34 *)VCALL(a1, 12)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 6:
        v1 = (struct s_140087040_34 *)VCALL(a1, 14)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 7:
        v1 = (struct s_140087040_34 *)VCALL(a1, 15)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 8: case 9: case 10:
        break;
    case 11:
        v4 = v2->f0x1d_8;
        if (v4 > 15) {
            v1 = (struct s_140087040_34 *)(uint64_t)v4;
            a1->f0x8_64 = 0;
            return (uint64_t)v1;
        }
        switch ((uint64_t)v4) {
        case 0:
            v1 = (struct s_140087040_34 *)VCALL(a1, 38)(a1, ((char *)(a2)) + v2->f0x10_64);
            break;
        case 1:
            v1 = (struct s_140087040_34 *)VCALL(a1, 39)(a1, ((char *)(a2)) + v2->f0x10_64);
            break;
        case 2:
            v1 = (struct s_140087040_34 *)VCALL(a1, 40)(a1, ((char *)(a2)) + v2->f0x10_64);
            break;
        case 3:
            v1 = (struct s_140087040_34 *)VCALL(a1, 41)(a1, ((char *)(a2)) + v2->f0x10_64);
            break;
        case 4:
            v1 = (struct s_140087040_34 *)VCALL(a1, 52)(a1, ((char *)(a2)) + v2->f0x10_64);
            break;
        case 5:
            v1 = (struct s_140087040_34 *)VCALL(a1, 53)(a1, ((char *)(a2)) + v2->f0x10_64);
            break;
        case 6:
            v1 = (struct s_140087040_34 *)VCALL(a1, 54)(a1, ((char *)(a2)) + v2->f0x10_64);
            break;
        case 7:
            v1 = (struct s_140087040_34 *)VCALL(a1, 42)(a1, ((char *)(a2)) + v2->f0x10_64);
            break;
        case 8:
            v1 = (struct s_140087040_34 *)VCALL(a1, 43)(a1, ((char *)(a2)) + v2->f0x10_64);
            break;
        case 9:
            v1 = (struct s_140087040_34 *)VCALL(a1, 44)(a1, ((char *)(a2)) + v2->f0x10_64);
            break;
        case 10:
            v1 = (struct s_140087040_34 *)VCALL(a1, 45)(a1, ((char *)(a2)) + v2->f0x10_64);
            break;
        case 11:
            v1 = (struct s_140087040_34 *)VCALL(a1, 48)(a1, ((char *)(a2)) + v2->f0x10_64);
            break;
        case 12:
            v1 = (struct s_140087040_34 *)VCALL(a1, 50)(a1, ((char *)(a2)) + v2->f0x10_64);
            break;
        case 13:
            v1 = (struct s_140087040_34 *)VCALL(a1, 46)(a1, ((char *)(a2)) + v2->f0x10_64);
            break;
        case 14:
            v1 = (struct s_140087040_34 *)VCALL(a1, 47)(a1, ((char *)(a2)) + v2->f0x10_64);
            break;
        case 15:
            v1 = (struct s_140087040_34 *)VCALL(a1, 49)(a1, ((char *)(a2)) + v2->f0x10_64);
            break;
        default:
            __unreachable();
        }
        break;
    case 12:
        v5 = v2->f0x1d_8;
        if (v5 > 6) {
            v1 = (struct s_140087040_34 *)(uint64_t)v5;
            a1->f0x8_64 = 0;
            return (uint64_t)v1;
        }
        switch ((uint64_t)v5) {
        case 0:
            v6 = ((uint64_t (*)(FD_ANYARGS))sub_144f836d0)(v2, a2, 240);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 56))(a1, v6, a3)   != 0) {
                v7 = ((uint64_t)(sub_14019ae30(((struct s_14004bc60_32 *)(a3->f0x8_64)), ((void *)(v6)))));
                VCALL(a1, 1)(a1, v6, v7);
            }
            v1 = (struct s_140087040_34 *)VCALL(a1, 57)(a1, v6, a3);
            break;
        case 1: case 2: case 5:
            v1 = (struct s_140087040_34 *)VCALL(a1, 55)(a1, ((char *)(a2)) + v2->f0x10_64);
            break;
        case 3: case 4:
            v8 = ((char *)(a2)) + v2->f0x10_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 58))(a1, v8)   != 0) {
                v9 = *(uint64_u *)v8;
                if (v9 != 0) {
                    v10 = ((uint64_t)(sub_14019ae30(((struct s_14004bc60_32 *)(a3->f0x8_64)), ((void *)(v9)))));
                    VCALL(a1, 1)(a1, *(uint64_u *)v8, v10);
                }
            }
            v1 = (struct s_140087040_34 *)VCALL(a1, 59)(a1, v8, a3);
            break;
        case 6:
            v11 = ((char *)(a2)) + v2->f0x10_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 60))(a1, v11)   != 0) {
                v12 = *(uint64_u *)v11;
                if (v12 != 1) {
                    v13 = ((uint64_t)(sub_14019ae30(((struct s_14004bc60_32 *)(a3->f0x8_64)), ((char *)(v11)) + v12)));
                    v14 = *(uint64_u *)v11;
                    VCALL(a1, 1)(a1, v14 != 1 ? (uint64_t)v11 + v14 : 0, v13);
                }
            }
            v1 = (struct s_140087040_34 *)VCALL(a1, 61)(a1, v11, a3);
            break;
        default:
            __unreachable();
        }
        break;
    case 13:
        if (v2->f0x1d_8 == 9) {
            a1->f0x8_64 = 0;
            return (uint64_t)v1;
        }
        sub_140293fd0(a3, a2, &local_d0, local_e0);
        v15 = *(uint64_u *)local_e0;
        v16 = local_d0;
        v17 = ((char *)(a2)) + *(uint64_u *)(a3->f0x8_64 + 16);
        v18 = VCALL(a1, 64)(a1, v17, v16, v15, a3);
        v19 = a1->f0x10_64;
        if ((uint8_t)v18 != 0) {
            v20 = *(uint8_t *)(*(uint64_u *)(a3->f0x10_64 + 8) + 28);
            if ((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v20 >> 5) << 2) + 28) >> (v20 & 0x1f)) & 1) {
                *(uint64_u *)&local_e0[8] = v19;
                sub_140293fd0(a3, a2, &local_d0, local_e0);
                v21 = a1->f0x24_8;
                a1->f0x24_8 = 0;
                v15 = *(uint64_u *)local_e0;
                v16 = local_d0;
                local_e1 = v21;
                if ((int32_t)v15 >= 1) {
                    v22 = (uint64_t)((uint32_t)v15 & 0x7fffffff) - 1;
                    v23 = 0;
                    for (;;) {
                        v24 = ((uint64_t)(sub_1451612c0(((struct s_140293fd0_32 *)(a3->f0x8_64)), ((void *)(v16)), v23)));
                        VCALL(a1, 71)(a1, v24, a3->f0x10_64);
                        if (a1->f0x24_8 != 0 || a1->f0x25_8 != 0) break;
                        if (v22 != v23) {
                            v23 = v23 + 1;
                        } else {
                            break;
                        }
                    }
                }
                v19 = *(uint64_u *)&local_e0[8];
                a1->f0x24_8 = local_e1;
            }
        }
        a1->f0x8_64 = (uint64_t)a2;
        a1->f0x10_64 = v19;
        v1 = (struct s_140087040_34 *)VCALL(a1, 65)(a1, v17, v16, v15, a3);
        break;
    case 14:
        v1 = (struct s_140087040_34 *)VCALL(a1, 35)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 15:
        sub_144f83300(a3, a2, &local_d0, local_e0);
        v1 = (struct s_140087040_34 *)VCALL(a1, 36)(a1, ((char *)(a2)) + *(uint64_u *)(a3->f0x8_64 + 16), local_d0, *(uint32_u *)local_e0, a3);
        break;
    case 16:
        v25 = ((char *)(a2)) + v2->f0x10_64;
        v26 = VCALL(a1, 66)(a1);
        v27 = a1->f0x10_64;
        if ((uint8_t)v26 != 0) {
            v28 = *(uint8_t *)(*(uint64_u *)(a3->f0x10_64 + 8) + 28);
            if ((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v28 >> 5) << 2) + 28) >> (v28 & 0x1f)) & 1 || (v29 = *(uint8_t *)(*(uint64_u *)(a3->f0x18_64 + 8) + 28), (*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v29 >> 5) << 2) + 28) >> (v29 & 0x1f)) & 1)) {
                v30 = a1->f0x24_8;
                a1->f0x24_8 = 0;
                sub_14405dd00(((struct s_14405dd00_0 *)(&local_d0)), a3, v25);
                v31 = *(ptr_u *)local_c8;
                for (;;) {
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v31, 5))(v31)   != 0) break;
                    v32 = VCALL(v31, 4)(v31);
                    v33 = VCALL(v31, 3)(v31);
                    VCALL(a1, 68)(a1, a2, v33, v32, a3);
                    if (a1->f0x24_8 != 0 || a1->f0x25_8 != 0) break;
                    VCALL(v31, 2)(v31);
                }
                a1->f0x24_8 = v30;
                sub_140930510(((struct s_1400262f0_0 *)(&local_d0)));
            }
        }
        a1->f0x8_64 = (uint64_t)a2;
        a1->f0x10_64 = v27;
        v1 = (struct s_140087040_34 *)VCALL(a1, 67)(a1, a2, a3);
        break;
    case 17:
        v1 = (struct s_140087040_34 *)VCALL(a1, 28)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 18:
        v1 = (struct s_140087040_34 *)VCALL(a1, 29)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 19:
        v1 = (struct s_140087040_34 *)VCALL(a1, 22)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 20:
        v1 = (struct s_140087040_34 *)VCALL(a1, 23)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 21:
        v1 = (struct s_140087040_34 *)VCALL(a1, 24)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 22:
        v1 = (struct s_140087040_34 *)VCALL(a1, 30)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 23:
        v1 = (struct s_140087040_34 *)VCALL(a1, 31)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 24:
        v1 = (struct s_140087040_34 *)VCALL(a1, 32)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 25:
        v1 = (struct s_140087040_34 *)VCALL(a1, 17)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 26:
        v1 = (struct s_140087040_34 *)VCALL(a1, 18)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 27:
        v1 = (struct s_140087040_34 *)VCALL(a1, 27)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 28: case 31:
        v1 = (struct s_140087040_34 *)VCALL(a1, 11)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 29: case 32:
        v1 = (struct s_140087040_34 *)VCALL(a1, 13)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 30:
        v1 = (struct s_140087040_34 *)VCALL(a1, 16)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 33:
        v1 = (struct s_140087040_34 *)VCALL(a1, 19)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 34:
        v1 = (struct s_140087040_34 *)VCALL(a1, 33)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 35:
        v1 = (struct s_140087040_34 *)VCALL(a1, 20)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 36:
        v1 = (struct s_140087040_34 *)VCALL(a1, 26)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 37:
        v1 = (struct s_140087040_34 *)VCALL(a1, 25)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 38:
        v34 = ((char *)(a2)) + v2->f0x10_64;
        v35 = VCALL(a1, 69)(a1);
        v36 = a1->f0x10_64;
        if ((uint8_t)v35 != 0) {
            v37 = *(uint8_t *)(*(uint64_u *)(a3->f0x10_64 + 8) + 28);
            if ((*(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(v37 >> 5) << 2) + 28) >> (v37 & 0x1f)) & 1) {
                v38 = a1->f0x24_8;
                a1->f0x24_8 = 0;
                v39 = (uint32_t)sub_14083e670(*(uint8_t *)(a3->f0x8_64 + 29));
                if (v39 == 1) {
                    local_d0 = (uint64_t)&g_1465a1930;
                    ((struct class_14659ea00 *)((struct class_14659ea00 *)local_c8))->ctor(a3, v34);
                    *(uint32_u *)&local_c8[64] = 0xffffffff;
                    ((struct class_1465a1930 *)((struct class_1465a1930 *)&local_d0))->vf1();
                    if ((uint8_t)((struct class_1465a1930 *)((struct class_1465a1930 *)&local_d0))->vf4() == 0) {
                        do {
                            v40 = a3->f0x10_64;
                            v41 = ((struct class_1465a1930 *)((struct class_1465a1930 *)&local_d0))->vf3();
                            VCALL(a1, 71)(a1, v41, v40);
                            if (a1->f0x24_8 != 0 || a1->f0x25_8 != 0) break;
                            ((struct class_1465a1930 *)((struct class_1465a1930 *)&local_d0))->vf2();
                        } while ((uint8_t)((struct class_1465a1930 *)((struct class_1465a1930 *)&local_d0))->vf4() == 0);
                    }
                } else if (v39 == 0) {
                    local_d0 = (uint64_t)&g_1465a1900;
                    ((struct class_14659e9a0 *)((struct class_14659e9a0 *)local_c8))->ctor(a3, v34);
                    *(uint32_u *)&local_c8[56] = 0xffffffff;
                    ((struct class_1465a1900 *)((struct class_1465a1900 *)&local_d0))->vf1();
                    if ((uint8_t)((struct class_1465a1900 *)((struct class_1465a1900 *)&local_d0))->vf4() == 0) {
                        for (;;) {
                            v42 = a3->f0x10_64;
                            v43 = ((struct class_1465a1900 *)((struct class_1465a1900 *)&local_d0))->vf3();
                            VCALL(a1, 71)(a1, v43, v42);
                            if (a1->f0x24_8 != 0 || a1->f0x25_8 != 0) break;
                            ((struct class_1465a1900 *)((struct class_1465a1900 *)&local_d0))->vf2(__noarg, __noarg);
                            if ((uint8_t)((struct class_1465a1900 *)((struct class_1465a1900 *)&local_d0))->vf4() != 0) break;
                        }
                    }
                }
                a1->f0x24_8 = v38;
            }
        }
        a1->f0x8_64 = (uint64_t)a2;
        a1->f0x10_64 = v36;
        v1 = (struct s_140087040_34 *)VCALL(a1, 70)(a1, a2, a3);
        break;
    case 39:
        v1 = (struct s_140087040_34 *)VCALL(a1, 34)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    case 40:
        v1 = (struct s_140087040_34 *)VCALL(a1, 21)(a1, ((char *)(a2)) + v2->f0x10_64);
        break;
    default:
        __unreachable();
    }
    a1->f0x8_64 = 0;
    return (uint64_t)v1;
}
