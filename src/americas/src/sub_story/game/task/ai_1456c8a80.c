#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1456c8a80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/camera/camera_1401ff510.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6a750.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c41d0.h"
#include "americas/src/sub_story/game/network/network_1419512a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1456c8a80(struct class_1465c83c0 *a1, struct s_1456c8a80_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    uint32_t local_30;
    uint8_t local_2c[20];

    if (a1->f0x38_32 == -1) {
        sub_140b6a8d0(a1, local_2c, a2, sub_144dd7510(a2->f0x9c_32));
        v1 = *(uint32_u *)local_2c;
        a1->f0x60_32 = v1;
        local_30 = v1;
        v2 = sub_1456c8ec0(a1, &local_30);
        a1->f0x38_32 = v2;
        if ((uint32_t)v2 != -1) {
            sub_140b6a890(a1->f0x8_64, local_2c, (uint32_t)v2);
            v3 = *(uint64_u *)local_2c;
            a1->f0x51_64 = *(uint64_u *)&local_2c[5];
            a1->f0x4c_64 = v3;
            a1->f0x5c_32 = *(uint32_u *)&local_2c[16];
            a1->f0x64_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x68_32 = 6000;
            a1->f0x6c_8 = 1;
        }
    }
    return;
}

void sub_1456c8b20(struct s_1456c8b20_0 *a1, int32_t a2, uint32_t a3)
{
    uint32_t v1, v2;
    struct s_1401ff510_0 *v3;
    uint128_t v4, v5;
    uint32_t local_30;
    uint32_t local_2c;

    if (a2 < 1) {
        return;
    }
    local_2c = 0x71c21326;
    if ((uint32_t)(a2 - 1) > 1) {
        v1 = a2 - 3;
        if (v1 <= 4) {
            switch ((uint64_t)v1) {
            case 0:
                local_2c = 0xed887b2b;
                break;
            case 1:
                local_2c = 0x4601ca9a;
                break;
            case 2:
                local_2c = 0xf7a389e;
                break;
            case 3:
                break;
            case 4:
                local_2c = 0x8e865520;
                break;
            default:
                __unreachable();
            }
        }
    } else {
        local_2c = 0x5a63f4b5;
    }
    if (a3 != 2) {
        if (a3 != 1) {
            if (a3 != 0) {
                local_30 = 0x32f58784;
            } else {
                local_30 = 0x6fa34840;
            }
        } else {
            local_30 = 0xb8ccc339;
        }
    } else {
        v2 = (uint32_t)sub_140e4d270(0, 2);
        if (v2 != 0) {
            if (v2 != 1) {
                local_30 = 0xb8ccc339;
            } else {
                local_30 = 0x6fa34840;
            }
        } else {
            local_30 = 0x32f58784;
        }
    }
    v3 = (struct s_1401ff510_0 *)sub_144e6e9f0(sub_144e6ea40(*(uint32_u *)(a1->f0x10_64 + 156)));
    sub_1404b8950(v3, 0x713ff04e, &local_2c, 10);
    sub_1404b8950(v3, 0x40034cbb, &local_30, 10);
    if (a2 == 6) {
        v4 = sub_1401ff510(v3, 0xd2b58014);
        v5 = sub_1419514f0(v4, sub_1401ff510(v3, 0x46927110), (void *)a1 + 880, (void *)a1 + 884);
        a1->f0x2fc_32 = a1->f0x2fc_32 + (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v5) * 1000.0f);
    }
    return;
}

void sub_1456c8cb0(struct class_1465c83c0 *a1)
{
    struct s_1456c8cb0_32 *v1;
    uint32_t v2, v6, v7, v9, v10, v13;
    uint64_t v3, v11, v12;
    struct s_140264ac0_0 *v4;
    struct s_1456c8cb0_33 *v5;
    uint8_t v8;
    uint8_t local_2b;
    uint8_t local_2a;
    uint8_t local_29;

    v1 = (struct s_1456c8cb0_32 *)sub_144db7a60(a1->f0x10_64);
    if (v1 == NULL) {
        return;
    }
    sub_1456c8e20(a1);
    v2 = v1->f0x9c_32;
    v3 = sub_144e6ea40(v2);
    if (v3 == 0) {
        return;
    }
    v4 = (struct s_140264ac0_0 *)sub_144e6e9f0(v3);
    v5 = (struct s_1456c8cb0_33 *)sub_144dd7540(v2);
    v5->f0x854_32 = a1->f0x4c_32;
    v6 = v5->f0x844_32;
    v5->f0x848_32 = v6 + (v6 == 0);
    v7 = a1->f0x5c_32;
    if (((uint8_t)v7 & 0x40) != 0) {
        local_29 = 1;
        sub_140264ac0(v4, 0x38a797caf, &local_29, 2);
        v8 = a1->f0x5c_32;
    } else {
        v8 = v7;
    }
    local_2a = (uint8_t)~v8 >> 7;
    sub_140264ac0(v4, 0x3fcea7830, &local_2a, 20);
    if (a1->f0x40_8 != 1) {
        *(uint32_u *)&g_149a9e938 = *(uint32_u *)&g_149a9e938 + 1;
        v9 = *(uint32_u *)&g_14abbef40;
        v10 = v5->f0x85c_32;
        if (v10 == -1) {
            v11 = *(uint64_u *)&g_146df5b88;
            v12 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
            *(uint64_u *)&g_146df5b88 = v12;
            v13 = f32_to_i32_trunc((float)(int32_t)((uint32_t)v12 & 0x7fff) * 0.30517578f) + 0x3a98;
        } else {
            v13 = v10;
        }
        a1->f0x48_32 = v13 + v9;
        sub_1417c41d0(a1->f0x10_64); return;
    }
    local_2b = 1;
    sub_140264ac0(v4, 0x3cc6e7262, &local_2b, 5);
    return;
}

void sub_1456c8e20(struct class_1465c83c0 *a1)
{
    struct s_1456c8e20_32 *v1;
    uint32_t v2;
    struct s_14501bf10_0 *v3;
    uint8_t local_38[28];

    v1 = (struct s_1456c8e20_32 *)sub_144db7a60(a1->f0x10_64);
    if (v1 != NULL && a1->f0x50_8 == 1) {
        v2 = v1->f0x9c_32;
        v3 = (struct s_14501bf10_0 *)sub_144dd7540(v2);
        if (v3 != NULL) {
            if ((uint8_t)sub_14501bf10(v3) != 0) {
                sub_140567d60(v2, a1->f0x30_64);
                sub_14055c560(local_38);
                *(uint64_u *)local_38 = a1->f0x30_64;
                *(uint32_u *)&local_38[8] = 0x2fa32d29;
                *(uint32_u *)&local_38[12] = a1->f0x54_32;
                *(uint32_u *)&local_38[16] = 7;
                *(uint8_t *)&local_38[20] = 0;
                *(uint8_t *)&local_38[21] = a1->f0x58_8;
                *(uint32_u *)&local_38[24] = 1000;
                sub_14055a1d0(v1->f0x9c_32, local_38);
            }
        }
    }
    return;
}

int32_t sub_1456c8ec0(struct class_1465c83c0 *a1, void *a2)
{
    struct s_1456c8ec0_33 *v1;
    struct s_1456c8ec0_34 *v2;
    struct s_1456c8ec0_35 *v3;
    uint32_t v4, v7, v10, v13, v14, v21;
    uint16_t v5;
    uint64_t v6, v8, v11, v15, v19, v20, v23;
    void *v9, *v12, *v16, *v17, *v18, *v22;
    uint64_t local_58;
    uint32_t local_4c;
    uint64_t local_48;

    v1 = (struct s_1456c8ec0_33 *)sub_144db7a60(a1->f0x10_64);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = (struct s_1456c8ec0_34 *)a1->f0x8_64;
    v3 = (struct s_1456c8ec0_35 *)sub_144dd7540(v1->f0x9c_32);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v5 = v2->f0x18_16;
        if ((int32_t)v3->f0x844_32 < 2) {
            if (v5 == 0) {
                return 0xffffffff;
            }
            local_4c = 0xffffffff;
            local_58 = 0;
            local_48 = 0;
            v6 = 16;
            v7 = 0;
            v8 = 0;
            v9 = NULL;
            v10 = 0xffffffff;
            v11 = 0;
            do {
                v12 = (void *)v2->f0x10_64;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v13 = *(uint32_u *)(v12 + v6);
                v14 = *(uint32_u *)a2;
                if (((uint8_t)v14 & 0x40) != 0) {
                    if ((v13 & 0x40) == 0) goto continue_b25;
                }
                if ((~v14 & v13 & 0xffffff7f) != 0) goto continue_b25;
                if ((uint32_t)v11 != v7) {
                    v15 = v7;
                    v16 = v9;
                } else {
                    v15 = (v7 < 2 ? 1 : v7 >> 1) + v7;
                    v16 = (void *)sub_144d9c140(4, v15 << 2);
                    if (v7 != 0) {
                        memcpy(v16, v9, (uint64_t)v7 << 2);
                    }
                    if (v9 != NULL) {
                        sub_144d9c130(v9);
                    }
                }
                local_58 = (uint64_t)v16;
                *(uint32_u *)(v16 + ((uint64_t)(uint32_t)v11 << 2)) = v8;
                v10 = v8 == a1->f0x3c_32 ? (uint32_t)v11 : v10;
                local_4c = v10;
                v11 = (uint32_t)(v11 + 1);
                local_48 = v11;
                v7 = v15;
                v9 = v16;
            continue_b25:
                v8 = v8 + 1;
                v6 = v6 + 20;
            } while (v8 < v2->f0x18_16);
            if ((uint32_t)v11 == 0) {
                if (v9 == NULL) {
                    return 0xffffffff;
                }
                v4 = 0xffffffff;
            } else {
                if ((int32_t)v11 >= 2 && v10 != -1) {
                    v17 = v9 + ((uint64_t)v10 << 2);
                    v18 = v17 + 4;
                    memmove(v17, v18, v9 + ((uint64_t)(uint32_t)v11 << 2) - (uint64_t)v18);
                    v11 = (uint32_t)v11 - 1;
                    local_48 = v11;
                }
                v19 = *(uint64_u *)&g_146df5b88;
                v20 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
                *(uint64_u *)&g_146df5b88 = v20;
                v4 = *(uint32_u *)(v9 + ((uint64_t)f32_to_i32_trunc((float)(int32_t)v11 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v20 & 0x7fff)) << 2));
            }
            sub_144d9c130(v9);
        } else {
            if (v5 == 0) {
                return 0xffffffff;
            }
            v21 = v3->f0x850_32;
            v22 = (void *)v2->f0x10_64;
            v23 = 0;
            while (*(uint32_u *)v22 != v21) {
                v23 = v23 + 1;
                if (v5 == v23) {
                    return 0xffffffff;
                }
                v22 = v22 + 20;
            }
            v4 = v23;
        }
    }
    return v4;
}
