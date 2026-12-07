#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140164030.h"
#include "americas/src/sub_story/game/scene/scene_1401f7500.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/audio/audio_1404de730.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c7be0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/peds/peds_140e7be90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141141270.h"
#include "americas/src/sub_story/game/network/network_1414d95b0.h"
#include "americas/src/sub_story/game/weapons/weapons_14150a3d0.h"
#include "americas/src/sub_story/game/scene/scene_141830580.h"
#include "americas/src/sub_story/game/audio/audio_14305c840.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/physics/physics_144fbd980.h"
#include "americas/src/sub_story/game/task/ai_14501c050.h"
#include "americas/src/sub_story/game/task/ai_14501c070.h"
#include "americas/src/sub_story/game/task/ai_14501c090.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/camera/camera_145158560.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1412c6710(struct s_1412c6c80_1 *a1, struct s_1412c6a60_1 *a2, uint32_t a3)
{
    sub_1412c6740();
    sub_1412c67a0(a1, a2, a3); return;
}

void sub_1412c6740(void)
{
    if (__builtin_expect(!!(*(int32_u *)&g_147f0a2e8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_147f0a2e8);
        if (*(uint32_u *)&g_147f0a2e8 == -1) {
            sub_1412c7500();
            atexit(sub_1430b5f20);
            sub_1455db934(&g_147f0a2e8); return;
        }
    }
    return;
}

void sub_1412c67a0(struct s_1412c6c80_1 *a1, struct s_1412c6a60_1 *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4;
    uint8_t local_1e8[56];
    uint8_t local_1b0[4];
    uint8_t local_1ac[4];
    uint64_t local_1a8;
    uint8_t local_ec[8];

    if (a1 == NULL) {
        return;
    }
    sub_1412c6c80(local_1b0, a1, a2);
    sub_1412c7180(a2, local_1ac, a1);
    local_1a8 = 45;
    *(uint64_u *)local_ec = 45;
    sub_1412c6a60(a1, a2, local_1b0, local_1ac, ((uint64_t)(local_ec)), ((uint64_t)(&local_1a8)));
    sub_140004b40(((struct s_140004b40_0 *)(&g_147f0a460)));
    v1 = *(uint32_u *)&local_ec[4];
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = (uint64_t)local_1e8 + (v2 << 2);
            v4 = sub_1412c6880(a3, *(uint32_u *)(v3 + 72));
            sub_1412c68b0(*(uint32_u *)(v3 + 260), (uint32_t)v4);
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_147f0a460)));
    return;
}

int32_t sub_1412c6880(uint32_t a1, uint32_t a2)
{
    uint32_t v1, v2;

    v1 = a2 < 3 ? 7 - a2 - a2 : 5;
    if (__builtin_expect(!!(a1 != 2), 0)) {
        if (a1 == 1) {
            return v1 - 1;
        }
        v2 = v1;
    } else {
        v2 = v1 - 2;
    }
    return v2;
}

int32_t sub_1412c68b0(uint32_t a1, int32_t a2)
{
    struct s_1412c68b0_33 *v1;
    uint64_t v2, v5, v6, v8;
    struct s_1412c68b0_34 *v3;
    struct s_1404dea80_0 *v4;
    struct s_1412c68b0_35 *v7;
    struct s_14305c840_0 *v9;
    struct s_1430b5d60_0 *v10;
    struct s_1412c68b0_32 *v11;

    if ((uint8_t)sub_1430b5ab0(a1) == 0) {
        v1 = (struct s_1412c68b0_33 *)sub_141830990(a1);
        if (v1 != NULL) {
            v2 = sub_1430b5af0();
            if ((uint8_t)sub_1430b5b20((uint32_t)v2) != 0) {
                v3 = (struct s_1412c68b0_34 *)sub_14501c090((uint32_t)v2);
                v4 = (struct s_1404dea80_0 *)sub_14501c070((uint32_t)v2);
                if (v3->f0x4_32 == 0) {
                    sub_1404deb90(v3, (uint32_t)a2);
                    sub_141141a40(v4, (uint32_t)a2);
                    if (v1->f0x10_16 != 0) {
                        v5 = 0;
                        do {
                            sub_1430b5b30(*(uint32_u *)(v1->f0x8_64 + (v5 << 2)), v3, v4);
                            v5 = v5 + 1;
                        } while (v5 < v1->f0x10_16);
                    }
                    if (v1->f0xa8_16 != 0) {
                        v6 = 0;
                        do {
                            sub_1430b5c40(*(uint32_u *)(v1->f0xa0_64 + (v6 << 2)), v3);
                            v6 = v6 + 1;
                        } while (v6 < v1->f0xa8_16);
                    }
                    sub_1430b5c70(v1->f0x18_32, v3);
                    sub_1404deb50(v3);
                    sub_141141a20(v4, 0);
                    v7 = (struct s_1412c68b0_35 *)sub_14501c050((uint32_t)v2);
                    v7->f0xc_64 = 0x300000000;
                    v7->f0x4_64 = 0;
                    v7->f0x0_32 = a1;
                    sub_1430b5cd0(v7);
                    v7->f0x10_32 = a2;
                    return 0;
                }
            }
        }
    }
    v8 = sub_1430b5cf0(a1);
    if ((uint8_t)sub_1430b5b20((uint32_t)v8) != 0) {
        v9 = (struct s_14305c840_0 *)sub_14501c090((uint32_t)v8);
        v10 = (struct s_1430b5d60_0 *)sub_14501c070((uint32_t)v8);
        v11 = (struct s_1412c68b0_32 *)sub_14501c050((uint32_t)v8);
        if ((int32_t)v11->f0x10_32 > a2) {
            if ((uint8_t)sub_1430b5d50(v11->f0x8_32) == 0) {
                return sub_1430b5dc0(a1);
            }
        }
        sub_14305c840(v9, (uint32_t)a2);
        sub_1430b5d60(v10, (uint32_t)a2);
        v11->f0x10_32 = a2;
        sub_1430b5cd0(((struct s_1412c68b0_35 *)(v11)));
    }
    return sub_1430b5dc0(a1);
}

void sub_1412c6a60(void *a1, struct s_1412c6a60_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_1412c6a60_36 *v1;
    struct s_1412c6a60_37 *v2;
    uint32_t v3, v5, v6, v7, v17, v19, v20, v21;
    struct s_1430b9e90_0 *v4;
    struct s_1412c6a60_38 *v8;
    uint16_t v9, v12;
    void *v10, *v13, *v16;
    struct s_1412c6a60_39 *v11;
    uint64_t v14, v15;
    struct s_1430b9e90_0 *v18;
    uint64_t local_88;
    uint32_t local_7c;
    uint8_t local_78[52];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_78[24] = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    }
    *(uint64_u *)&local_78[40] = 0;
    *(uint32_u *)&local_78[48] = 0;
    *(ptr_u *)&local_78[8] = a1;
    *(ptr_u *)&local_78[16] = a2;
    v1 = (struct s_1412c6a60_36 *)a6;
    v2 = (struct s_1412c6a60_37 *)a5;
    *(uint32_u *)&local_78[28] = *(uint32_u *)a3;
    *(uint32_u *)&local_78[32] = *(uint32_u *)a4;
    v3 = a2->f0x10_32;
    if (v3 != 0) {
        v4 = (struct s_1430b9e90_0 *)sub_141830990(v3);
        if (v4 != NULL) {
            *(uint32_u *)local_78 = v3;
            v5 = (uint32_t)sub_1430b9e90(v4, ((struct s_141cd9770_1 *)(local_78)));
            if (v5 != 3) {
                v6 = v2->f0x4_32;
                v2->f0x4_32 = v6 + 1;
                *(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)v6 << 2) + 8) = v3;
                v7 = v1->f0x4_32;
                v1->f0x4_32 = v7 + 1;
                *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v7 << 2) + 8) = v5;
            }
        }
    }
    sub_1430b3eb0(&local_7c, ((struct s_141c06490_0 *)(a2)));
    v8 = (struct s_1412c6a60_38 *)sub_1430b3f30(local_7c);
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x8_16;
    if (v9 == 0) {
        return;
    }
    v10 = (void *)v8->f0x0_64;
    local_88 = (uint64_t)v10 + ((uint64_t)v9 << 2);
    do {
        v11 = (struct s_1412c6a60_39 *)sub_1430b3fa0(*(uint32_u *)v10);
        if (v11 == NULL) goto continue_b18;
        v12 = v11->f0x8_16;
        if (v12 == 0) goto continue_b18;
        v13 = (void *)v11->f0x0_64;
        v14 = (uint32_t)v12 << 2;
        v15 = 0;
        do {
            v16 = ((char *)(v13)) + v15;
            v17 = *(uint32_u *)v16;
            v18 = (struct s_1430b9e90_0 *)sub_141830990(v17);
            if (v18 == NULL) goto continue_b17;
            *(uint32_u *)local_78 = v17;
            v19 = (uint32_t)sub_1430b9e90(v18, ((struct s_141cd9770_1 *)(local_78)));
            if (v19 != 3) {
                v20 = v2->f0x4_32;
                v2->f0x4_32 = v20 + 1;
                *(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)v20 << 2) + 8) = *(uint32_u *)v16;
                v21 = v1->f0x4_32;
                v1->f0x4_32 = v21 + 1;
                *(uint32_u *)(((char *)((void *)v1)) + ((uint64_t)v21 << 2) + 8) = v19;
            }
        continue_b17:
            v15 = v15 + 4;
        } while (v14 != v15);
    continue_b18:
        v10 = ((char *)(v10)) + 4;
    } while ((uint64_t)v10 != local_88);
    return;
}

void sub_1412c6c80(void *a1, struct s_1412c6c80_1 *a2, void *a3)
{
    uint32_t v1, v2, v3, v5, v6, v7, v10, v11, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23;
    uint64_t v4, v8;
    struct s_14150a5e0_0 *v9;
    struct s_1412c6c80_35 *v14;
    uint64_t local_38;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)a1 = 0;
    }
    if (a2 == NULL) {
        return;
    }
    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144da28f0(v1) == 0), 0)) {
        v2 = *(uint32_u *)a1;
        v3 = v2 | 0x200;
    } else {
        v4 = sub_144e52860(v1);
        v5 = *(uint32_u *)a1;
        if ((uint8_t)v4 == 0) {
            v6 = v5;
            v3 = v6 | 0x200;
        } else {
            v3 = v5 | 0x100;
        }
    }
    *(uint32_u *)a1 = v3;
    if ((uint8_t)sub_14150a5e0(a2) != 0) {
        v7 = v3 | 0x10;
        *(uint32_u *)a1 = v7;
        v3 = v7;
    }
    local_38 = 0;
    v8 = sub_140687ea0(a2, &local_38);
    v9 = (struct s_14150a5e0_0 *)local_38;
    if (__builtin_expect(!!(((v9 != NULL) & (uint8_t)v8) == 1), 0)) {
        v10 = v3 | 8;
        *(uint32_u *)a1 = v10;
        if ((uint8_t)sub_14150a5e0(v9) == 0) {
            v11 = v10;
        } else {
            v12 = v3 | 0x28;
            *(uint32_u *)a1 = v12;
            v13 = v12;
            v11 = v13;
        }
    } else {
        v11 = v3;
    }
    v14 = (struct s_1412c6c80_35 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v14 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_144f14c70(v14->f0x14_32, 1) != 0), 0)) {
            v15 = v11 | 4;
            *(uint32_u *)a1 = v15;
            v11 = v15;
        }
    }
    if (a3 != NULL) {
        v16 = v11 | (2 - (uint32_t)(uint8_t)sub_1412c6f80(a2, a3, ((struct class_1462e68f0 *)(VCALL(a3, 1)(a3)))));
        *(uint32_u *)a1 = v16;
        v11 = v16;
    }
    if (sub_144f3ec20(a2, 1) == 0) {
        v17 = v11 | 0x40;
        *(uint32_u *)a1 = v17;
        v11 = v17;
    }
    if (sub_144f3ec20(a2, 0) == 0) {
        v18 = v11 | 0x80;
        *(uint32_u *)a1 = v18;
        v11 = v18;
    }
    v19 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_1412c6f40(v19) != 0), 0)) {
        v20 = v11 | 0x400;
        *(uint32_u *)a1 = v20;
        v11 = v20;
    }
    if (__builtin_expect(!!((uint8_t)sub_1412c6f00(a2) != 0), 0)) {
        v21 = v11 | 0x800;
        *(uint32_u *)a1 = v21;
        v11 = v21;
    }
    if (__builtin_expect(!!((uint8_t)sub_145158560(v19, 3, 0) != 0), 0)) {
        v22 = v11 | 0x1000;
        *(uint32_u *)a1 = v22;
        v11 = v22;
    }
    if ((uint8_t)sub_1412c6ec0(a2->f0x9c_32, 1) != 0) {
        v23 = v11 | 0x2000;
        *(uint32_u *)a1 = v23;
        v11 = v23;
    }
    if (__builtin_expect(!!((a2->f0xb1_8 & 4) != 0), 0)) {
        *(uint32_u *)a1 = v11 | 0x4000;
    }
    return;
}

int32_t sub_1412c6ec0(uint32_t a1, uint8_t a2)
{
    struct s_1405c7c60_0 *v1, *v2, *v3;

    v1 = (struct s_1405c7c60_0 *)sub_1450e1520(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = (struct s_1405c7c60_0 *)__clobbered_rcx;
        v3 = v1;
    } else {
        v3 = (struct s_1405c7c60_0 *)sub_1405c7c60(v1, a2);
        v2 = v1;
    }
    return ((uint64_t)v2 & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v3);
}

int8_t sub_1412c6f00(struct s_1412c6f00_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint8_t local_9;

    if ((uint8_t)sub_144e52850(a1->f0x9c_32) != 0) {
        local_9 = 0;
        v1 = sub_1414d95f0(a1, &local_9);
        if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
            v2 = 1;
            if (__builtin_expect(!!(local_9 != 0), 0)) {
                return v2;
            }
        }
    }
    return 0;
}

int32_t sub_1412c6f40(uint32_t a1)
{
    struct s_1412c6f40_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1412c6f40_32 *)sub_144e63d10(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x234_32;
        if (__builtin_expect(!!((v3 >> 17) & 1), 0)) {
            v2 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
        } else {
            v2 = (v3 >> 24) & 1;
        }
    }
    return v2;
}

int32_t sub_1412c6f80(void *a1, void *a2, struct s_1412c6f80_2 *a3)
{
    uint128_t v1, v2, v4, v5;
    struct s_144fbdf60_0 *v3;
    uint64_t v6;
    uint128_t local_b8;
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[64];

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return 0;
    }
    if (__builtin_expect(!!(a3 != NULL), 0)) {
        class_1462e68f0__vf65((struct class_1462e68f0 *)a3, local_78);
        v1 = *(uint128_t *)local_78;
        v2 = *(uint128_t *)(((char *)((void *)a3)) + 112);
        v3 = (struct s_144fbdf60_0 *)sub_144fbbe70(a3->f0x9c_32);
        if (v3 == NULL) {
            v4 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v5 = v_fmuladd32x4(v_shuffle64x2(v4, v4, 1, 3), 0x4200000042000000, v2);
        } else {
            sub_144fbdf60(v3, local_78);
            v5 = *(uint128_t *)&local_78[48];
        }
    } else {
        VCALL(a2, 18)(a2, local_78, 1);
        v1 = *(uint128_t *)local_78;
        VCALL(a2, 3)(a2, local_78);
        v5 = *(uint128_t *)&local_78[48];
    }
    local_88 = v1;
    local_98 = v5;
    local_b8 = *(uint128_t *)(((char *)(a1)) + 112);
    sub_144dc3790(&local_b8, local_a8);
    v6 = sub_1412c70b0(local_a8, ((struct s_140014c20_0 *)(&local_98)), ((struct s_140014c20_0 *)(&local_88)));
    return v6;
}

int8_t sub_1412c70b0(void *a1, struct s_1412c70b0_1 *a2, struct s_1412c70b0_2 *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13;
    uint32_t v12;

    a2->f0x8_32 = a3->f0x8_32;
    v1 = *(uint128_t *)a1;
    v2 = v_fsub32x4(*(uint128_t *)a2, v1);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v5) & v_fmul32x4(rsqrtps(v5), v2);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) {
        v7 = v_fsub32x4(*(uint128_t *)a3, v1);
        v8 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10) & v_fmul32x4(rsqrtps(v10), v7);
        v12 = movemask32x4(v_fcmp_oeq32x4(v11, 0));
        if ((~(uint8_t)v12 & 7) != 0) {
            v13 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v11, v11, 2, 0, 5, 7)), v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v11, v11, 1, 2, 4, 7), v_shuffle32x4(v6, v6, 2, 0, 5, 7)));
            return as_f32((uint32_t)v_shuffle64x2(v13, v13, 1, 2)) > 0.0f;
        }
    }
    return 0;
}

void sub_1412c7180(void *a1, void *a2, void *a3)
{
    uint64_t v1;
    uint32_t v2, v4, v5, v6, v7, v8, v15, v17, v18, v19, v20, v21;
    uint8_t v3, v14;
    struct s_1412c7180_35 *v9;
    struct s_1412c7180_36 *v10;
    uint128_t v11, v12;
    struct s_1412c7180_37 *v13;
    struct s_1412c7180_38 *v16;
    uint64_t local_b0;
    uint128_t local_a8;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint8_t local_78[10];
    uint8_t local_68[10];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)a2 = 0;
    }
    v1 = sub_140e7c4f0(a3, a1);
    v2 = *(uint32_u *)a2;
    v3 = (uint8_t)v1 ^ 1;
    v4 = ((uint32_t)((uint8_t)v2 ^ v3) & 1) ^ v2;
    *(uint32_u *)a2 = v4;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 29))(a1)   == 0) {
        v5 = v4;
    } else {
        v6 = v4 | 4;
        *(uint32_u *)a2 = v6;
        v5 = v6;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 22))(a1, 0)   != 0) {
        v7 = v5 | 0x80;
        *(uint32_u *)a2 = v7;
        v5 = v7;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 6))(a1)   != 0) {
        v8 = v5 | 0x400;
        *(uint32_u *)a2 = v8;
        v5 = v8;
    }
    v9 = (struct s_1412c7180_35 *)VCALL(a1, 1)(a1);
    if (__builtin_expect(!!(v9 != NULL), 0)) {
        v10 = (struct s_1412c7180_36 *)sub_144fbbe70(v9->f0x9c_32);
        if (v10 == NULL) {
            return;
        }
        v11 = *(uint128_t *)(((char *)(a3)) + 112);
        v12 = *(uint32_u *)&g_149a630d8;
        v13 = (struct s_1412c7180_37 *)v10->f0x40_64;
        local_b0 = (uint64_t)a3;
        local_a8 = v11;
        sub_144dc3790(&local_a8, local_98);
        sub_140e7c2b0(v10, local_88, local_98);
        v14 = (uint8_t)sub_140e7c2f0(v10, local_88, v12);
        if ((v3 | v14) == 1) {
            v15 = v5 | 0x1000;
            *(uint32_u *)a2 = v15;
            v5 = v15;
        }
        v16 = (struct s_1412c7180_38 *)local_b0;
        if ((v13->f0x36_8 & 0x20) != 0) {
            v17 = v5 | 0x1002;
            *(uint32_u *)a2 = v17;
            v5 = v17;
        }
        *(uint16_u *)&local_68[8] = 256;
        *(ptr_u *)local_68 = (void *)&g_1463cb618;
        if ((((uint8_t)sub_1412c73f0(v13, local_68) ^ 1) | v14) == 0) {
            v18 = v5 | 0x20;
            *(uint32_u *)a2 = v18;
            v5 = v18;
        }
        *(uint16_u *)&local_78[8] = 256;
        *(ptr_u *)local_78 = (void *)&g_1463cb620;
        if ((v14 | ((uint8_t)sub_1412c73f0(v13, local_78) ^ 1)) == 0) {
            v19 = v5 | 0x40;
            *(uint32_u *)a2 = v19;
            v5 = v19;
        }
        v20 = v13->f0x38_32;
        if (__builtin_expect(!!(((uint8_t)v20 & 2) != 0), 0)) {
            v5 = v5 | 8;
        }
        if (__builtin_expect(!!((v20 >> 10) & 1), 0)) {
            v5 = v5 | 0x10;
        }
        if (__builtin_expect(!!((v20 >> 22) & 1), 0)) {
            v5 = v5 | 0x800;
        }
        if ((v20 & 0x400402) != 0) {
            *(uint32_u *)a2 = v5;
        }
        if ((uint8_t)sub_1412c7460(v16->f0x9c_32, a1) != 0) {
            return;
        }
        v21 = v5 | 0x200;
    } else {
        v21 = v5 | 0x1002;
    }
    *(uint32_u *)a2 = v21;
    return;
}

int8_t class_1465a4360::vf6()
{
    return this->f0xe7_8;
}

int8_t class_1465a4360::vf29()
{
    return this->f0xf0_64 != 0;
}

uint64_t sub_1412c73f0(struct s_1412c73f0_0 *a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    void *v3;
    uint128_t v4, v5;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!((v1 & 0x300000) != 0), 0)) {
        v2 = 0;
    } else if ((v1 & 0x80001) == 1) {
        v3 = *(ptr_u *)a2;
        __unknown("unlifted vcvtph2ps",   a1->f0xe0_32,   &v4);
        v5 = VTCALL(v3, 0)(a2, a1);
        v2 = (uint32_t)(v_fcmp_olt32x4(0, v5) & v_fcmp_ole32x4(insert128(v4, as_u32(as_f32((uint32_t)v4) - as_f32((uint32_t)v5)), 0, 32), 0));
    } else {
        v2 = (rax & 0xffffffffffffff00) | 1;
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_1412c7460(uint32_t a1, void *a2)
{
    struct s_1412c7460_32 *v1;
    struct s_1412c7460_33 *v2;
    struct s_1412c7460_34 *v3;
    struct s_1412c7460_35 *v4;
    struct s_1412c7460_36 *v5;
    struct s_1412c7460_37 *v6;
    uint64_t v7;

    v1 = (struct s_1412c7460_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_1412c7460_33 *)v1->f0x1080_64;
        if (__builtin_expect(!!(v2 != NULL && (v2->f0x18_8 & 0x10) != 0), 0)) {
            return 0;
        }
    }
    v3 = (struct s_1412c7460_34 *)sub_144ef6280(a1);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        if (a2 == NULL) {
            return 0;
        }
    } else {
        if ((v3->f0x3e_8 & 1) != 0) {
            return 0;
        }
        if (a2 == NULL) {
            return 0;
        }
        if ((v3->f0xc8_32 & 0x10000) != 0) {
            return 0;
        }
    }
    v4 = (struct s_1412c7460_35 *)VCALL(a2, 1)(a2);
    if (v4 == NULL) {
        return 1;
    }
    v5 = (struct s_1412c7460_36 *)sub_144fbbe70(v4->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    v6 = (struct s_1412c7460_37 *)v5->f0x40_64;
    v7 = sub_140e7bfe0(v6, ((struct s_140c87490_33 *)(v5->f0x50_64)));
    if ((uint8_t)v7 != 0) {
        return 0;
    }
    return (v6->f0x38_8 & 8) == 0;
}

void sub_1412c7500(void)
{
    uint32_t v1;
    uint64_t v2;

    *(uint64_u *)g_147f05790 = 45;
    *(uint64_u *)&g_147f05b20 = 45;
    *(uint64_u *)&g_147f097a0 = 45;
    sub_1412c7610();
    sub_1412c7580();
    v1 = *(uint32_u *)&g_147f05794;
    if (v1 <= 44) {
        v2 = (uint64_t)v1 * 20 + 8;
        do {
            *(uint128_u *)(g_147f05790 + v2) = 0;
            *(uint32_u *)(g_147f057a0 + v2) = 3;
            v2 = v2 + 20;
        } while (v2 != 908);
    }
    *(uint32_u *)&g_147f05794 = 45;
    return;
}

void sub_1412c7580(void)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_1430b6030_0 *v3;

    v1 = *(uint32_u *)&g_147f097a4;
    if (__builtin_expect(!!(v1 <= 44), 1)) {
        v2 = (uint64_t)v1 << 6;
        for (;;) {
            *(uint64_u *)(g_147f097a8 + v2) = 2;
            *(uint64_u *)(g_147f097b8 + v2) = 2;
            *(uint32_u *)(g_147f097e0 + v2) = 3;
            *(uint8_t *)(g_147f097e4 + v2) = 0;
            if (v2 == 2816) {
                *(uint32_u *)&g_147f097a4 = 45;
                return;
            }
            v2 = v2 + 64;
        }
    }
    if (v1 != 45) {
        v3 = (struct s_1430b6030_0 *)&g_147f0a2e8;
        v4 = ((uint64_t)v1 << 6) - 2880;
        do {
            sub_1430b6030(v3);
            v3 = ((struct s_140066dc0_0 *)(((char *)((void *)v3)) + 64));
            v4 = v4 - 64;
        } while (v4 != 0);
    }
    *(uint32_u *)&g_147f097a4 = 45;
    return;
}

void sub_1412c7610(void)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_1430b6080_0 *v3;

    v1 = *(uint32_u *)&g_147f05b24;
    if (__builtin_expect(!!(v1 <= 44), 1)) {
        v2 = (uint64_t)v1 * 344;
        for (;;) {
            *(uint64_u *)(g_147f05b28 + v2) = 16;
            *(uint64_u *)(g_147f05b70 + v2) = 16;
            *(uint32_u *)(g_147f05c78 + v2) = 3;
            *(uint8_t *)(g_147f05c7c + v2) = 0;
            if (v2 == 0x3b20) {
                *(uint32_u *)&g_147f05b24 = 45;
                return;
            }
            v2 = v2 + 344;
        }
    }
    if (v1 != 45) {
        v3 = (struct s_1430b6080_0 *)&g_147f097a0;
        v4 = (uint64_t)v1 * 344 - 0x3c78;
        do {
            sub_1430b6080(v3);
            v3 = ((struct s_140066dc0_0 *)(((char *)((void *)v3)) + 344));
            v4 = v4 - 344;
        } while (v4 != 0);
    }
    *(uint32_u *)&g_147f05b24 = 45;
    return;
}
