#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141c9bb10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"

int8_t class_146399310::vf7(struct s_1400016d0_33 *a2, uint32_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    if (__builtin_expect(!!((uint8_t)sub_141c9bb90(this, a2, a3, a4) == 0), 1)) {
        return 0;
    }
    v1 = sub_144fa1860(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        ((int32_t (*)(FD_ANYARGS))sub_140d14120)(a2,   &v2);
    } else {
        if (__builtin_expect(!!((*(uint8_t *)(v1 + 3658) & 8) != 0), 0)) {
            if ((uint8_t)sub_142f50990(this, a2) == 0) {
                return 0;
            }
        }
        v2 = sub_140d14120(a2);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            if ((*(uint8_t *)(v1 + 3673) & 0x10) != 0) {
                return 0;
            }
        }
    }
    return 1;
}

int8_t sub_141c9bb90(struct class_146399310 *a1, struct s_141c9bb90_1 *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v2, v11, v12, v14, v16;
    struct s_141c9bb90_33 *v3;
    bool v4, v18, v21;
    int8_t v5, v6, v7, v9, v17, v20, v22;
    struct s_141c9bb90_34 *v8;
    struct s_141c9bb90_35 *v10;
    uint64_t v13, v15, v19;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c8[116];

    v1 = a2->f0x9c_32;
    v2 = *(uint32_u *)(sub_144e59150(v1) + 60);
    v3 = (struct s_141c9bb90_33 *)sub_144dd7510(v1);
    v4 = v3 != NULL;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = v3->f0xfa_8;
        if (__builtin_expect(!!(v5 > 14), 0)) {
            v6 = 0;
        } else {
            v6 = (uint32_t)141 >> (v5 & 0x1f);
        }
    } else {
        v6 = 0;
    }
    v7 = 1;
    v8 = (struct s_141c9bb90_34 *)sub_14026a8d0(a2, 0, 0, (a4 & 0xffffffffffffff00) | 1);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = (uint8_t)(v8->f0xfa_8 - 9) < 3;
    } else {
        v9 = 0;
    }
    if (a3 == 1 || a3 == 4) {
        if ((v6 & 1) != 0) {
            v10 = (struct s_141c9bb90_35 *)sub_144f85630(v3->f0x9c_32);
            if (v10 != NULL) {
                v11 = v10->f0x118_32;
                v12 = *(uint32_u *)(((char *)((void *)v10)) + ((uint64_t)(uint16_t)((int16_t)v11 > 1 ? v11 : 1) << 3) - 8);
                if (__builtin_expect(!!((uint16_t)v12 != 0xffff), 1)) {
                    v13 = v12;
                    v7 = (uint32_t)sub_141c9bdc0(a1->f0x29b0_32, ((void *)(a1->f0x29b8_64)), v13) != -1;
                    goto L_b6;
                }
            }
            local_d8 = *(uint128_t *)(((char *)((void *)v3)) + 112);
            sub_144dc3790(&local_d8, local_e8);
            sub_14513b9d0(((struct s_140bbed00_0 *)(local_c8)), local_e8, 20.0f);
            *(uint32_u *)&local_c8[88] = 2047;
            if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_c8))) != 0) {
                v14 = *(uint32_u *)&local_c8[112];
                if ((uint16_t)v14 != 0xffff) {
                    v15 = v14;
                    v7 = (uint32_t)sub_141c9bdc0(a1->f0x29b0_32, ((void *)(a1->f0x29b8_64)), v15) != -1;
                }
            }
        }
    }
L_b6:
    v16 = a3 - 1;
    if (__builtin_expect(!!(v16 > 10), 0)) {
        return 0;
    }
    switch ((uint64_t)v16) {
    case 0:
        if ((v2 >> 8) & 1 || (v6 & v7) == 0) {
            v17 = 0;
        } else {
            v17 = 1;
        }
        break;
    case 1:
        v18 = v3 == NULL;
        if (((uint8_t)((v2 >> 8) & 1) | v18) == 0) {
            v19 = v18;
            v20 = v3->f0xfa_8 - 5;
            if (v20 < 2) {
                return 1;
            }
        }
        v17 = 0;
        break;
    case 2: case 4: case 5: case 6:
        v17 = 0;
        break;
    case 3:
        v21 = !((v2 >> 8) & 1);
        if (((~v6 | v21) & 1) == 0 && v7 != 0) {
            v17 = 1;
        } else {
            v17 = 0;
        }
        break;
    case 7:
        if (v3 == NULL || (v2 & 0x100) == 0) {
            v17 = 0;
        } else {
            v19 = 0;
            v20 = v3->f0xfa_8 - 5;
            if (v20 < 2) {
                v17 = 1;
            } else {
                v17 = 0;
            }
        }
        break;
    case 8:
        if (v9 != 0) {
        } else {
            if (v3 == NULL) {
                return 0;
            }
            v22 = v3->f0xfa_8 - 9;
            if (v22 >= 3) {
                return 0;
            }
        }
        v17 = 1;
        break;
    case 9: case 10:
        if ((v9 | v4) != 0) {
            v17 = 0;
        } else {
            v17 = 1;
        }
        break;
    default:
        __unreachable();
    }
    return v17;
}

int32_t sub_141c9bdc0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v6, v7, v10, v11, v12, v14, v15;
    uint128_t v5, v9;
    void *v8;
    uint64_t v13;

    if (a1 == 0) {
        return 0xffffffff;
    }
    if ((uint16_t)a3 == 0xffff) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v2 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v3 = ((v2 >> 13) ^ v2) * 0xc2b2ae35;
    v4 = (v3 >> 16) ^ v3;
    v5 = (uint8_t)v4 & 0x7f;
    v6 = v4 >> 7;
    for (;;) {
        v7 = v6 & v1;
        v8 = ((char *)(a2)) + (uint64_t)v7 * 144;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = (uint16_t)v10;
            do {
                v12 = ctz32(v11);
                v13 = (uint64_t)v8 + ((uint64_t)v12 << 3) + 16;
                if (*(uint16_u *)v13 != 0xffff && *(uint32_u *)v13 == a3) {
                    return (v7 << 4) | v12;
                }
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) {
            v15 = 0xffffffff;
            break;
        }
        v6 = v7 + 1;
    }
    return v15;
}
