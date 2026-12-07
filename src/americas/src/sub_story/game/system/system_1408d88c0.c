#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1408d88c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140447fe0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7de50.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/scene/scene_145351650.h"
#include "americas/src/sub_story/game/streaming/streaming_145412740.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"

int8_t sub_1408d88c0(void)
{
    sub_1408d88d0();
    return 1;
}

void sub_1408d88d0(void)
{
    if ((uint8_t)sub_140448010() == 0) {
        return;
    }
    sub_1408d88f0(__noarg, __noarg, __noarg); return;
}

void sub_1408d88f0(uint64_t a1, uint64_t a2, uint128_t a3)
{
    if (*(uint32_u *)&g_146d81070 == 1) {
        if ((uint8_t)sub_1408d8920(__noarg, __noarg, a3) != 0) {
            *(uint32_u *)&g_146d81070 = 2;
            *(uint8_t *)&g_149e5202c = 1;
        }
    }
    return;
}

int8_t sub_1408d8920(uint64_t a1, uint64_t a2, uint128_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v10, v13, v14, v15, v18, v19;
    uint64_t v8, v9, v11, v16;
    struct s_1408d8920_33 *v12;
    struct s_1408d8920_32 *v17;
    void *v20, *v21, *v22;
    uint128_t v23, v26;
    bool v24;
    struct s_144d9ff70_0 *v25;
    uint32_t local_fc;
    uint8_t local_f8[32];
    uint8_t local_d8[84];

    v1 = *(uint32_u *)&g_149e52028;
    v2 = *(uint32_u *)&g_149e518d4;
    v3 = *(uint32_u *)&g_146d81078 + v1;
    v4 = v3 >= v2 ? v2 : v3;
    local_fc = v4;
    v5 = v4 - v1;
    if (v4 <= v1) {
        v6 = v1;
        v7 = v2;
    } else {
        v8 = v1;
        do {
            v9 = *(uint64_u *)&g_149e518d8 + (v8 << 2);
            v10 = *(uint32_u *)v9;
            v11 = (uint64_t)v10 & 0x1ffff;
            if (v11 == 0x1ffff) goto continue_b15;
            v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
            if (v12 == NULL) goto continue_b15;
            v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            if (((v13 >> 17) & 0x3ff) != v10 >> 22) goto continue_b15;
            v14 = v12->f0x30_32;
            if ((v13 & v14) != v14 || v12->f0x0_64 == 0) goto continue_b15;
            *(uint128_t *)&local_d8[32] = 0;
            *(uint128_t *)local_d8 = 0;
            *(uint64_u *)&local_d8[16] = 0;
            *(uint64_u *)&local_d8[48] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_d8[56] = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_d8[64] = 0xff7fffffff7fffff;
            *(uint64_u *)&local_d8[72] = 0xff7fffffff7fffff;
            *(uint32_u *)&local_d8[80] = 0xffffffff;
            v15 = *(uint32_u *)v9;
            v16 = (uint64_t)v15 & 0x1ffff;
            if (v16 == 0x1ffff) goto continue_b15;
            v17 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
            if (v17 == NULL) goto continue_b15;
            v18 = *(uint32_u *)(v17->f0x28_64 + (v16 << 2));
            if (((v18 >> 17) & 0x3ff) != v15 >> 22 || (v19 = v17->f0x30_32, (v18 & v19) != v19)) goto continue_b15;
            v20 = (void *)v17->f0x0_64;
            v21 = v20 + (uint32_t)v16 * v17->f0x8_32;
            *(ptr_u *)&local_d8[8] = v21;
            if (v20 == NULL) goto continue_b15;
            sub_1408d8bf0(local_f8, v21);
            *(uint128_t *)&local_d8[32] = *(uint128_t *)local_f8;
            *(uint64_u *)&local_d8[16] = *(uint64_u *)(v21 + 32);
            *(uint64_u *)local_d8 = sub_1408d8c70(v21);
            if ((*(uint8_t *)(*(uint64_u *)&local_d8[16] + 82) & 1) == 0) {
                if (*(uint32_u *)&g_149e518f4 == *(uint32_u *)&g_149e518f0 * 1392 / 100) {
                    a3 = __clobbered_xmm2;
                    goto continue_b15;
                }
            }
            v22 = *(ptr_u *)&local_d8[8];
            VCALL(v22, 71)(v22, local_f8);
            v23 = *(uint128_t *)&local_f8[16];
            *(uint128_t *)&local_d8[48] = *(uint128_t *)local_f8;
            *(uint128_t *)&local_d8[64] = v23;
            sub_145412740(local_d8);
            a3 = __clobbered_xmm2;
        continue_b15:
            v8 = v8 + 1;
            v5 = v5 - 1;
        } while (v5 != 0);
        v6 = local_fc;
        v7 = *(uint32_u *)&g_149e518d4;
    }
    v24 = v6 >= v7;
    if (v24) {
        if ((uint8_t)sub_1450c5b80(0, 0) == 0 || *(uint64_u *)&g_149e52008 == 0) {
            if (*(uint64_u *)&g_149e51fd0 == 0) {
                return v24;
            }
            v25 = (struct s_144d9ff70_0 *)&g_149e51fb0;
        } else {
            v25 = (struct s_144d9ff70_0 *)&g_149e51fe8;
        }
        if (*(uint8_t *)&g_146d8107c != 0) {
            v26 = sub_144d9ff70(v25, insert128(a3, as_u32((float)(int64_t)(uint64_t)v7), 0, 32));
            *(uint32_u *)&g_149e52020 = v26;
        } else {
            v26 = *(uint32_u *)&g_149e52020;
        }
        *(uint32_u *)&g_146d81074 = v26;
    } else {
        *(uint32_u *)&g_149e52028 = v6;
    }
    return v24;
}

void sub_1408d8bf0(void *a1, struct s_1408d8bf0_1 *a2)
{
    struct s_1408d8bf0_32 *v1;
    uint128_t v2, v4, v5, v6, v7;
    struct s_1408d8bf0_34 *v3;
    uint128_t local_18;

    v1 = (struct s_1408d8bf0_32 *)a2->f0x38_64;
    if (v1 == NULL) {
        local_18 = *(uint128_t *)((void *)a2 + 112);
        sub_144dc3790(&local_18, a1);
    } else {
        v2 = *(uint128_t *)((void *)v1 + 128);
        v3 = *(ptr_u *)(v1->f0x8_64 + 32);
        v4 = v3->f0x54_32;
        v5 = v3->f0x58_32;
        v6 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v7 = v3->f0x50_32;
        *(uint128_t *)a1 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 112), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 96), v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), *(uint128_u *)((void *)v1 + 80), v_fmuladd32x4(v_shuffle64x2(v6, v6, 1, 3), 0x4200000042000000, v2))));
    }
    return;
}

uint64_t sub_1408d8c70(struct s_1408d8c70_0 *a1)
{
    struct s_1408d8c70_33 *v1;
    uint64_t v2, v7, v8, v9, v12, v17, v21, v22, v27, v29;
    int16_t v3, v19, v23;
    struct s_1408d8c70_37 *v4;
    struct s_1408d8c70_34 *v5;
    struct s_1408d8c70_35 *v6;
    uint16_t v10, v11, v18, v26;
    uint32_t v13, v14, v15, v16;
    void *v20, *v25;
    struct s_1408d8c70_38 *v24;
    struct s_1408d8c70_39 *v28;
    uint8_t local_60[32];

    if (a1 != NULL) {
        v1 = (struct s_1408d8c70_33 *)sub_144e258f0(a1);
        if (v1 == NULL) {
            return sub_144e7de50(a1, 0xffffffff);
        }
        if ((uint8_t)sub_144e34620(v1->f0x170_64) == 0 || (a1->f0x30_8 == 4 && (a1->f0xe8_8 & 0x20) != 0)) {
            return sub_144e7de50(a1, 0xffffffff);
        }
        v2 = sub_144fa4da0(v1);
        if (((v2 != 0) & (v2 != (uint64_t)v1)) == 0) {
            return sub_144e7de50(a1, 0xffffffff);
        }
        sub_145351650(local_60, v1);
        v3 = *(uint16_u *)&local_60[8];
        if (v3 >= *(int16_u *)&local_60[10]) {
            v4 = NULL;
        } else {
            v5 = *(ptr_u *)local_60;
            v6 = (struct s_1408d8c70_35 *)v5->f0x170_64;
            v7 = (uint16_t)v3;
            v4 = NULL;
            for (;;) {
                if (v6 != NULL) {
                    v7 = *(uint16_u *)(v6->f0x158_64 + (uint64_t)(uint32_t)(int16_t)v7 * 24 + 8);
                }
                v8 = (uint32_t)sub_1454e3ba0(v6, (uint16_t)v7) << 2;
                v9 = (int64_t)(int16_t)v7 * 112 + *(uint64_u *)(v5->f0x1a8_64 + 32);
                v10 = *(uint16_u *)(v9 + ((int64_t)*(int32_u *)(g_1466c7130 + v8) << 1) + 26);
                v11 = *(uint16_u *)(v9 + ((int64_t)*(int32_u *)(g_146161460 + v8) << 1) + 26);
                if (v10 >= v11) {
                    v12 = v10;
                } else {
                    v12 = v10;
                    for (;;) {
                        if (((uint16_t (*)(FD_ANYARGS))VCALL(v5, 129))(v5, (uint32_t)v12)   != 0xffff) break;
                        v13 = (uint32_t)v12 + 1;
                        if (v11 == (uint16_t)v13) goto L_b28;
                        v12 = v13;
                    }
                }
                if ((uint16_t)v12 < v11) {
                    for (;;) {
                        v4 = (struct s_1408d8c70_37 *)sub_1443dcf00(a1, (uint16_t)v12, 1);
                        if (v4 != NULL) {
                            v14 = (uint32_t)sub_144e66270(v4->f0xa8_32);
                            if (v14 != 0 && v14 != 0xe38fcf16) goto break_b37;
                            v15 = (uint32_t)sub_144e66270(v4->f0xbc_32);
                            if (v15 != 0 && v15 != 0xe38fcf16) goto break_b37;
                            if ((uint32_t)sub_144e66270(v4->f0xb0_32) != 0) goto break_b37;
                            if ((uint32_t)sub_144e66270(v4->f0xc4_32) != 0) goto break_b37;
                            if ((uint32_t)sub_144e66270(v4->f0x9c_32) != 0) goto break_b37;
                            if ((uint32_t)sub_144e66270(v4->f0x110_32) != 0) goto break_b37;
                        }
                        do {
                            v16 = v12 + 1;
                            if ((uint16_t)v16 >= v11) goto L_b28;
                            v17 = VCALL(v5, 129)(v5, v16);
                            v12 = (uint32_t)v12 + 1;
                        } while ((uint16_t)v17 == 0xffff);
                    }
                }
            L_b28:
                v18 = *(uint16_u *)&local_60[8];
                v7 = (uint64_t)v18 + 1;
                *(uint16_u *)&local_60[8] = v7;
                v5 = *(ptr_u *)local_60;
                v19 = *(uint16_u *)&local_60[10];
                v6 = (struct s_1408d8c70_35 *)v5->f0x170_64;
                if ((((int16_t)v7 < v19) & (v6 != NULL)) != 1) goto continue_b34;
                v20 = (void *)v6->f0x158_64;
                v21 = 1 - (uint32_t)(uint16_t)v19;
                v7 = (int16_t)v7;
                v22 = (uint32_t)v18 + 2;
                for (;;) {
                    v23 = *(uint16_u *)(v20 + (uint64_t)(uint32_t)v7 * 24 + 8);
                    if (v23 != -1 && *(uint16_u *)(v6->f0x180_64 + ((uint64_t)(uint32_t)v23 << 1)) != 0xffff) break;
                    *(uint16_u *)&local_60[8] = v22;
                    if ((uint16_t)(v21 + v22 + 1) == 2) goto break_b37;
                    v7 = v7 + 1;
                    v22 = (uint32_t)v22 + 1;
                }
            continue_b34:
                if ((int16_t)v7 >= v19) break;
            }
        }
    break_b37:
        v24 = *(ptr_u *)&local_60[16];
        if (v24 == NULL) {
            return (uint64_t)v4;
        }
        v25 = *(ptr_u *)&local_60[24];
        v26 = *(uint16_u *)v25;
        *(uint16_u *)v25 = v26 - 1;
        if (v26 != 1) {
            return (uint64_t)v4;
        }
        v27 = v24->f0x18_64;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v28 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
            v28->f0x1440_8 = 1;
            v29 = sub_1400063f0();
            v28->f0x1438_64 = v29;
        } else {
            v29 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v29 == v27) {
            return (uint64_t)v4;
        }
        sub_1402c59f0(v24);
        return (uint64_t)v4;
    }
    return 0;
}
