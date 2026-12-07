#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1453795c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/script/script_140194450.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c8b20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1406c91c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c91e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9210.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9240.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9270.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c92a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c92d0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9300.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9330.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9360.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9390.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c93c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c93f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9420.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9450.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9480.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c94b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c94e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9510.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9540.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9560.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1406c9660.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9680.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c96a0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c96c0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c96e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9700.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9720.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9740.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9760.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c9780.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c97a0.h"
#include "americas/src/sub_story/game/audio/audio_1409f0620.h"
#include "americas/src/sub_story/game/audio/audio_140c92d40.h"
#include "americas/src/sub_story/game/renderer/renderer_141f709f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14241e450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8f40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e90a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e92d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e9320.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e94a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432eabe0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/audio/audio_144e681a0.h"
#include "americas/src/sub_story/game/audio/audio_144e68410.h"
#include "americas/src/sub_story/game/audio/audio_144e7e150.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/script/script_145171e80.h"
#include "americas/src/sub_story/game/audio/audio_1451e3fc0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/audio/audio_145217d90.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

uint64_t class_1461d2350::vf18(struct s_140194450_2 *a2)
{
    uint64_t r8;
    uint64_t v1;

    v1 = (uint64_t)this->vt->vf19;
    if (v1 != (uint64_t)class_1461d2350__vf19) {
        return ((fn_t)v1)(this, a2, r8, class_1461d2350__vf19);
    }
    return ((uint64_t (*)(FD_ANYARGS))class_1461d2350__vf19)(this, a2, r8, 32);
}

void sub_1453795e0(struct s_1453795e0_0 *a1, struct s_1453795e0_1 *a2)
{
    struct s_1453795e0_32 *v1;
    struct s_1453795e0_33 *v2;
    uint64_t v3, v6;
    uint32_t v4;
    uint16_t v5, v7;
    void *v8, *v9;

    v1 = (struct s_1453795e0_32 *)a2->f0x8_64;
    if (__builtin_expect(!!(v1 != NULL && (v1->f0x4_8 & 1) != 0), 0)) {
        a1->f0x68_32 = a1->f0x68_32 + 1;
    }
    v2 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14758fc30));
    v3 = v2->f0x0_64;
    v4 = v2->f0x8_32;
    a1->f0x10_8 = 0;
    v5 = a1->f0x20_16;
    if (__builtin_expect(!!(v5 == a1->f0x22_16), 0)) {
        sub_141f709f0(((struct s_140145b90_0 *)(((char *)((void *)a1)) + 24)), (uint64_t)v5 + 16, v5);
        v6 = a1->f0x20_16;
    } else {
        v6 = v5;
    }
    v7 = ((uint64_t)a2 - v3) / v4;
    v8 = (void *)a1->f0x18_64;
    a1->f0x20_16 = v6 + 1;
    v9 = ((char *)(v8)) + ((uint64_t)(uint16_t)v6 << 3);
    *(uint32_u *)v9 = a2->f0x18_32;
    *(uint16_u *)(((char *)(v9)) + 4) = v7;
    return;
}

void sub_145379680(struct s_145379680_0 *a1, struct s_145379680_1 *a2, uint64_t a3)
{
    uint64_t v1, v5, v7;
    struct s_145379680_32 *v2, *v4;
    uint32_t v3, v6;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    v1 = a2->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_145379680_32 *)a1->f0x78_64;
    v3 = a1->f0x74_32;
    if (v3 != 0) {
        v4 = v2;
        v5 = (uint64_t)v3 << 4;
        do {
            if (v4->f0x0_32 == (uint32_t)a3) {
                v4->f0x8_64 = v1;
                return;
            }
            v4 = ((struct s_140057970_32 *)(((char *)((void *)v4)) + 16));
            v5 = v5 - 16;
        } while (v5 != 0);
    }
    if (__builtin_expect(!!(v3 == a1->f0x70_32), 0)) {
        v6 = (v3 > 1 ? v3 >> 1 : 1) + v3;
        sub_14241e450(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 112)), v6);
        v7 = a1->f0x74_32;
        v2 = (struct s_145379680_32 *)a1->f0x78_64;
        a3 = (uint32_t)a3;
        v1 = a2->f0x8_64;
    } else {
        v7 = v3;
    }
    a1->f0x74_32 = (uint32_t)v7 + 1;
    v4 = ((struct s_140057970_32 *)(((char *)((void *)v2)) + (v7 << 4)));
    v4->f0x8_64 = v1;
    v4->f0x0_32 = a3;
    return;
}

void *sub_145379730(struct s_145379730_0 *a1, uint32_t a2)
{
    struct s_145379730_32 *v1, *v3, *v5, *v6;
    uint64_t v2, v7, v11, v12, v13, v14, v17;
    struct s_144dd33e0_1 *v4;
    uint32_t v8, v16;
    struct s_144dd3550_0 *v9;
    struct s_145379730_33 *v10;
    bool v15;
    void *v18, *v19;
    uint32_t local_2c;

    v1 = (struct s_145379730_32 *)a1->f0x0_64;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = sub_144dd33e0(v1, ((struct s_144dd3390_0 *)(a1->f0x8_64)), 0xfffffffd, 0);
    v3 = (struct s_145379730_32 *)a1->f0x0_64;
    v4 = (struct s_144dd33e0_1 *)a1->f0x8_64;
    if ((uint8_t)v2 == 0) {
        if ((uint8_t)sub_144dd33e0(v3, v4, 0, 0) == 0) {
            return NULL;
        }
        if ((uint8_t)sub_144dd33e0(((void *)(a1->f0x0_64)), ((struct s_144dd3390_0 *)(a1->f0x8_64)), 0, 0) == 0) {
            return NULL;
        }
        v5 = (struct s_145379730_32 *)a1->f0x0_64;
        v6 = NULL;
    } else {
        v7 = sub_144dd33e0(v3, v4, 0xfffffffd, 0);
        v6 = (struct s_145379730_32 *)a1->f0x0_64;
        v8 = *(uint32_u *)(((uint8_t)v7 != 0 ? (uint64_t)v6 : 0) + 8);
        v9 = (struct s_144dd3550_0 *)sub_144ddb100(0);
        sub_144dd3330(((void *)(v8)), &local_2c);
        v5 = (struct s_145379730_32 *)sub_144dd3550(v9, local_2c, 0);
    }
    if (v5 == NULL) {
        return NULL;
    }
    v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14758fc30));
    v11 = v10->f0x20_64;
    for (;;) {
        if ((uint32_t)v11 == 0xfffffe) break;
        v12 = (uint64_t)(uint32_t)v11 << 2;
        v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0xffffff) | (v11 & 0xffffffff00000000);
        v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
        v15 = v11 == v14;
        if (v11 == v14) {
            v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
            v17 = v10->f0x28_64 + v12;
            *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
            v18 = (void *)v10->f0x0_64;
            if (v18 == NULL) break;
            v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
            if (v10->f0x18_64 != 0) {
                sub_14004c030(v10, v19);
            }
            sub_145379890(((struct s_140057c80_38 *)(v19)));
            sub_1453798b0(((struct s_140003730_35 *)(v19)), ((struct s_145379900_1 *)(v5)), v6, a2);
            return v19;
        }
        v11 = v15 ? v11 : v14;
    }
    __trap("bp");
}

struct s_145379890_0 *sub_145379890(struct s_145379890_0 *a1)
{
    *(uint128_u *)(((char *)((void *)a1)) + 12) = 0;
    *(uint128_u *)a1 = 0;
    a1->f0x1c_32 = 255;
    return a1;
}

void sub_1453798b0(struct s_1453798b0_0 *a1, struct s_145379900_1 *a2, void *a3, uint32_t a4)
{
    sub_145379900(((struct s_145379900_0 *)(a1)), a2);
    sub_1453798e0(((struct s_140001830_35 *)(a1)), ((uint64_t)(a3)));
    a1->f0x18_32 = a4;
    return;
}

int8_t sub_1453798e0(struct s_1453798e0_0 *a1, uint64_t a2)
{
    uint64_t v1;

    v1 = a1->f0x10_64;
    if (v1 != a2) {
        a1->f0x10_64 = a2;
    }
    return v1 != a2;
}

int8_t sub_145379900(struct s_145379900_0 *a1, struct s_145379900_1 *a2)
{
    struct s_145379900_1 *v1;

    v1 = (struct s_145379900_1 *)a1->f0x8_64;
    if (v1 == a2) {
        return v1 != a2;
    }
    a1->f0x8_64 = (uint64_t)a2;
    if (__builtin_expect(!!(a2->f0x10_16 != 0 || a2->f0x12_16 != 0), 0)) {
        a1->f0x1f_8 = a1->f0x1f_8 | 4;
    }
    sub_145379940(a1);
    return v1 != a2;
}

void sub_145379940(struct s_145379940_0 *a1)
{
    struct s_145379940_32 *v1;
    struct s_144dd3550_0 *v2;
    struct s_145379940_33 *v3;
    uint8_t v4;
    uint32_t local_1c;

    v1 = (struct s_145379940_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144dd3550_0 *)sub_144ddb100(0);
    sub_144dd3330(((void *)(v1->f0x8_32)), &local_1c);
    v3 = (struct s_145379940_33 *)sub_144dd3550(v2, local_1c, 204);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        v4 = 255;
    } else {
        v4 = v3->f0x4_8;
    }
    a1->f0x1c_8 = v4;
    return;
}

void class_146629d10::vf18(struct s_140194450_2 *a2, uint64_t a3)
{
    uint32_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24;
    struct s_144e7e150_0 *v3;
    uint64_t v4, v25;
    uint32_t local_cc;
    uint8_t local_c8[16];
    uint8_t local_b8[40];
    uint8_t local_7c[4];
    uint8_t local_78[4];
    uint8_t local_74[4];
    uint8_t local_70[4];
    uint8_t local_6c[4];
    uint8_t local_68[4];
    uint8_t local_64[4];
    uint8_t local_60[4];
    uint8_t local_5c[4];
    uint8_t local_58[4];
    uint8_t local_54[4];
    uint8_t local_50[4];
    uint8_t local_4c[4];
    uint8_t local_48[4];
    uint8_t local_44[4];
    uint8_t local_40[4];
    uint8_t local_3c[4];
    uint8_t local_38[4];
    uint8_t local_34[4];
    uint8_t local_30[4];
    uint8_t local_2c[4];

    *(uint128_t *)local_c8 = 0;
    if ((int32_t)a3 < 389016410) {
        if ((int32_t)a3 > -421658226) {
            if ((int32_t)a3 > 200161420) {
                if ((uint32_t)a3 == 0x1324c9da) {
                    v1 = a3;
                    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b8))->ctor_21();
                    if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 176) + 156), ((struct s_144e68240_1 *)(local_b8))) == 0) goto L_b110;
                    sub_1432e8f40(((void *)(*(uint64_u *)&local_b8[32])), &local_cc);
                    v2 = local_cc;
                    if (v2 == 0xe4df46d5 || v2 == 0) goto L_b110;
                    v3 = (struct s_144e7e150_0 *)sub_144ddb100(0);
                    sub_1432e8f40(((void *)(*(uint64_u *)&local_b8[32])), local_40);
                    v4 = (uint64_t)local_40;
                } else {
                    if ((uint32_t)a3 != 0xbee388d) goto L_b111;
                    v1 = a3;
                    ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b8))->ctor_29();
                    if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 176) + 156), ((struct s_144e68240_1 *)(local_b8))) == 0) goto L_b110;
                    sub_1406c9680(((void *)(*(uint64_u *)&local_b8[32])), &local_cc);
                    v5 = local_cc;
                    if (v5 == 0xe4df46d5 || v5 == 0) goto L_b110;
                    v3 = (struct s_144e7e150_0 *)sub_144ddb100(0);
                    sub_1406c9680(((void *)(*(uint64_u *)&local_b8[32])), local_3c);
                    v4 = (uint64_t)local_3c;
                }
            } else if ((uint32_t)a3 == 0x2d898a9) {
                v1 = a3;
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b8))->ctor_14();
                if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 176) + 156), ((struct s_144e68240_1 *)(local_b8))) == 0) goto L_b110;
                sub_1432e92d0(((void *)(*(uint64_u *)&local_b8[32])), &local_cc);
                v6 = local_cc;
                if (v6 == 0xe4df46d5 || v6 == 0) goto L_b110;
                v3 = (struct s_144e7e150_0 *)sub_144ddb100(0);
                sub_1432e92d0(((void *)(*(uint64_u *)&local_b8[32])), local_4c);
                v4 = (uint64_t)local_4c;
            } else if ((uint32_t)a3 == 0xe6de018f) {
                v1 = a3;
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b8))->ctor_22();
                if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 176) + 156), ((struct s_144e68240_1 *)(local_b8))) == 0) goto L_b110;
                sub_1432e94a0(((void *)(*(uint64_u *)&local_b8[32])), &local_cc);
                v7 = local_cc;
                if (v7 == 0xe4df46d5 || v7 == 0) goto L_b110;
                v3 = (struct s_144e7e150_0 *)sub_144ddb100(0);
                sub_1432e94a0(((void *)(*(uint64_u *)&local_b8[32])), local_70);
                v4 = (uint64_t)local_70;
            } else {
                if ((uint32_t)a3 != 0x2c719ad) goto L_b111;
                v1 = a3;
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b8))->ctor_36();
                if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 176) + 156), ((struct s_144e68240_1 *)(local_b8))) == 0) goto L_b110;
                sub_1406c91c0(((void *)(*(uint64_u *)&local_b8[32])), &local_cc);
                v8 = local_cc;
                if (v8 == 0xe4df46d5 || v8 == 0) goto L_b110;
                v3 = (struct s_144e7e150_0 *)sub_144ddb100(0);
                sub_1406c91c0(((void *)(*(uint64_u *)&local_b8[32])), local_2c);
                v4 = (uint64_t)local_2c;
            }
        } else if ((int32_t)a3 < -1405018793) {
            if (__builtin_expect(!!((uint32_t)a3 == 0x975ac445), 0)) {
                v1 = a3;
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b8))->ctor_26();
                if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 176) + 156), ((struct s_144e68240_1 *)(local_b8))) == 0) goto L_b110;
                sub_1406c9540(((void *)(*(uint64_u *)&local_b8[32])), &local_cc);
                v9 = local_cc;
                if (v9 == 0xe4df46d5 || v9 == 0) goto L_b110;
                v3 = (struct s_144e7e150_0 *)sub_144ddb100(0);
                sub_1406c9540(((void *)(*(uint64_u *)&local_b8[32])), local_7c);
                v4 = (uint64_t)local_7c;
            } else if ((uint32_t)a3 == 0x8bfc556c) {
                v1 = a3;
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b8))->ctor_28();
                if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 176) + 156), ((struct s_144e68240_1 *)(local_b8))) == 0) goto L_b110;
                sub_1406c9780(((void *)(*(uint64_u *)&local_b8[32])), &local_cc);
                v10 = local_cc;
                if (v10 == 0xe4df46d5 || v10 == 0) goto L_b110;
                v3 = (struct s_144e7e150_0 *)sub_144ddb100(0);
                sub_1406c9780(((void *)(*(uint64_u *)&local_b8[32])), local_54);
                v4 = (uint64_t)local_54;
            } else {
                if ((uint32_t)a3 != 0xa91aa87d) goto L_b111;
                v1 = a3;
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b8))->ctor_30();
                if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 176) + 156), ((struct s_144e68240_1 *)(local_b8))) == 0) goto L_b110;
                sub_1406c9560(((void *)(*(uint64_u *)&local_b8[32])), &local_cc);
                v11 = local_cc;
                if (v11 == 0xe4df46d5 || v11 == 0) goto L_b110;
                v3 = (struct s_144e7e150_0 *)sub_144ddb100(0);
                sub_1406c9560(((void *)(*(uint64_u *)&local_b8[32])), local_5c);
                v4 = (uint64_t)local_5c;
            }
        } else if ((uint32_t)a3 == 0xac411d57) {
            v1 = a3;
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b8))->ctor_40();
            if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 176) + 156), ((struct s_144e68240_1 *)(local_b8))) == 0) goto L_b110;
            sub_1406c96a0(((void *)(*(uint64_u *)&local_b8[32])), &local_cc);
            v12 = local_cc;
            if (v12 == 0 || v12 == 0xe4df46d5) goto L_b110;
            v3 = (struct s_144e7e150_0 *)sub_144ddb100(0);
            sub_1406c96a0(((void *)(*(uint64_u *)&local_b8[32])), local_64);
            v4 = (uint64_t)local_64;
        } else if ((uint32_t)a3 == 0xc51eb951) {
            v1 = a3;
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b8))->ctor_24();
            if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 176) + 156), ((struct s_144e68240_1 *)(local_b8))) == 0) goto L_b110;
            sub_1432e9020(((void *)(*(uint64_u *)&local_b8[32])), &local_cc);
            v13 = local_cc;
            if (v13 == 0xe4df46d5 || v13 == 0) goto L_b110;
            v3 = (struct s_144e7e150_0 *)sub_144ddb100(0);
            sub_1432e9020(((void *)(*(uint64_u *)&local_b8[32])), local_44);
            v4 = (uint64_t)local_44;
        } else {
            if ((uint32_t)a3 != 0xc84f9b2d) goto L_b111;
            v1 = a3;
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b8))->ctor_84();
            if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 176) + 156), ((struct s_144e68240_1 *)(local_b8))) == 0) goto L_b110;
            sub_1432eabe0(((void *)(*(uint64_u *)&local_b8[32])), &local_cc);
            v14 = local_cc;
            if (v14 == 0xe4df46d5 || v14 == 0) goto L_b110;
            v3 = (struct s_144e7e150_0 *)sub_144ddb100(0);
            sub_1432eabe0(((void *)(*(uint64_u *)&local_b8[32])), local_34);
            v4 = (uint64_t)local_34;
        }
    } else if ((int32_t)a3 > 1765239493) {
        if ((int32_t)a3 > 1952289755) {
            if (__builtin_expect(!!(!((uint32_t)a3 == 0x745d93dc)), 1)) {
                if ((uint32_t)a3 != 0x7d6b4cd6) goto L_b111;
                v1 = a3;
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b8))->ctor_16();
                if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 176) + 156), ((struct s_144e68240_1 *)(local_b8))) == 0) goto L_b110;
                sub_1406c96e0(((void *)(*(uint64_u *)&local_b8[32])), &local_cc);
                v16 = local_cc;
                if (v16 == 0xe4df46d5 || v16 == 0) goto L_b110;
                v3 = (struct s_144e7e150_0 *)sub_144ddb100(0);
                sub_1406c96e0(((void *)(*(uint64_u *)&local_b8[32])), local_60);
                v4 = (uint64_t)local_60;
            } else {
                v1 = a3;
                ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b8))->ctor_13();
                if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 176) + 156), ((struct s_144e68240_1 *)(local_b8))) == 0) goto L_b110;
                sub_1406c9660(((void *)(*(uint64_u *)&local_b8[32])), &local_cc);
                v15 = local_cc;
                if (v15 == 0xe4df46d5 || v15 == 0) goto L_b110;
                v3 = (struct s_144e7e150_0 *)sub_144ddb100(0);
                sub_1406c9660(((void *)(*(uint64_u *)&local_b8[32])), local_30);
                v4 = (uint64_t)local_30;
            }
        } else if ((uint32_t)a3 == 0x6e24e5b7) {
            v1 = a3;
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b8))->ctor_18();
            if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 176) + 156), ((struct s_144e68240_1 *)(local_b8))) == 0) goto L_b110;
            sub_1406c96c0(((void *)(*(uint64_u *)&local_b8[32])), &local_cc);
            v17 = local_cc;
            if (v17 == 0xe4df46d5 || v17 == 0) goto L_b110;
            v3 = (struct s_144e7e150_0 *)sub_144ddb100(0);
            sub_1406c96c0(((void *)(*(uint64_u *)&local_b8[32])), local_58);
            v4 = (uint64_t)local_58;
        } else if ((uint32_t)a3 == 0x69376ac6) {
            v1 = a3;
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b8))->ctor_19();
            if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 176) + 156), ((struct s_144e68240_1 *)(local_b8))) == 0) goto L_b110;
            sub_1432e9320(((void *)(*(uint64_u *)&local_b8[32])), &local_cc);
            v18 = local_cc;
            if (v18 == 0xe4df46d5 || v18 == 0) goto L_b110;
            v3 = (struct s_144e7e150_0 *)sub_144ddb100(0);
            sub_1432e9320(((void *)(*(uint64_u *)&local_b8[32])), local_50);
            v4 = (uint64_t)local_50;
        } else {
            if ((uint32_t)a3 != 0x6af9ca13) goto L_b111;
            v1 = a3;
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b8))->ctor_27();
            if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 176) + 156), ((struct s_144e68240_1 *)(local_b8))) == 0) goto L_b110;
            sub_1406c9700(((void *)(*(uint64_u *)&local_b8[32])), &local_cc);
            v19 = local_cc;
            if (v19 == 0xe4df46d5 || v19 == 0) goto L_b110;
            v3 = (struct s_144e7e150_0 *)sub_144ddb100(0);
            sub_1406c9700(((void *)(*(uint64_u *)&local_b8[32])), local_68);
            v4 = (uint64_t)local_68;
        }
    } else if ((int32_t)a3 < 1125348833) {
        if (!((uint32_t)a3 == 0x3e34681f)) {
            if ((uint32_t)a3 != 0x172feb5a) goto L_b111;
            v1 = a3;
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b8))->ctor_20();
            if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 176) + 156), ((struct s_144e68240_1 *)(local_b8))) == 0) goto L_b110;
            sub_1406c97a0(((void *)(*(uint64_u *)&local_b8[32])), &local_cc);
            v21 = local_cc;
            if (v21 == 0xe4df46d5 || v21 == 0) goto L_b110;
            v3 = (struct s_144e7e150_0 *)sub_144ddb100(0);
            sub_1406c97a0(((void *)(*(uint64_u *)&local_b8[32])), local_6c);
            v4 = (uint64_t)local_6c;
        } else {
            v1 = a3;
            ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b8))->ctor_17();
            if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 176) + 156), ((struct s_144e68240_1 *)(local_b8))) == 0) goto L_b110;
            sub_1406c9760(((void *)(*(uint64_u *)&local_b8[32])), &local_cc);
            v20 = local_cc;
            if (v20 == 0xe4df46d5 || v20 == 0) goto L_b110;
            v3 = (struct s_144e7e150_0 *)sub_144ddb100(0);
            sub_1406c9760(((void *)(*(uint64_u *)&local_b8[32])), local_48);
            v4 = (uint64_t)local_48;
        }
    } else if ((uint32_t)a3 == 0x431375e1) {
        v1 = a3;
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b8))->ctor_15();
        if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 176) + 156), ((struct s_144e68240_1 *)(local_b8))) == 0) goto L_b110;
        sub_1432e90a0(((void *)(*(uint64_u *)&local_b8[32])), &local_cc);
        v22 = local_cc;
        if (v22 == 0xe4df46d5 || v22 == 0) goto L_b110;
        v3 = (struct s_144e7e150_0 *)sub_144ddb100(0);
        sub_1432e90a0(((void *)(*(uint64_u *)&local_b8[32])), local_38);
        v4 = (uint64_t)local_38;
    } else if ((uint32_t)a3 == 0x63cb9f3e) {
        v1 = a3;
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b8))->ctor_23();
        if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 176) + 156), ((struct s_144e68240_1 *)(local_b8))) == 0) goto L_b110;
        sub_1406c9740(((void *)(*(uint64_u *)&local_b8[32])), &local_cc);
        v23 = local_cc;
        if (v23 == 0 || v23 == 0xe4df46d5) goto L_b110;
        v3 = (struct s_144e7e150_0 *)sub_144ddb100(0);
        sub_1406c9740(((void *)(*(uint64_u *)&local_b8[32])), local_78);
        v4 = (uint64_t)local_78;
    } else {
        if ((uint32_t)a3 != 0x6285318f) goto L_b111;
        v1 = a3;
        ((struct class_1463e2020 *)((struct class_1463e2020 *)local_b8))->ctor_25();
        if ((uint8_t)sub_144e681a0(*(uint32_u *)(*(uint64_u *)(this->f0x110_64 + 176) + 156), ((struct s_144e68240_1 *)(local_b8))) == 0) goto L_b110;
        sub_1406c9720(((void *)(*(uint64_u *)&local_b8[32])), &local_cc);
        v24 = local_cc;
        if (v24 == 0xe4df46d5 || v24 == 0) goto L_b110;
        v3 = (struct s_144e7e150_0 *)sub_144ddb100(0);
        sub_1406c9720(((void *)(*(uint64_u *)&local_b8[32])), local_74);
        v4 = (uint64_t)local_74;
    }
    sub_140194450(v3, *(uint32_u *)v4, ((struct s_140194450_2 *)(local_c8)));
L_b110:
    a3 = v1;
    if (*(uint64_u *)local_c8 != 0) {
        *(uint128_u *)a2 = *(uint128_t *)local_c8;
    }
L_b111:
    if (a2->f0x0_64 != 0) {
        v25 = (uint64_t)this->vt->vf19;
        if (__builtin_expect(!!(v25 != (uint64_t)class_1461d2350__vf19), 0)) {
            ((fn_t)v25)(this, a2, a3);
        } else {
            class_1461d2350__vf19((struct class_1461d2350 *)this, a2, a3);
        }
    }
    return;
}

uint64_t class_1461d2350__vf19(struct class_1461d2350 *self, struct s_14537a620_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v7, v10, v11, v14;
    struct s_14537a620_32 *v3, *v5, *v9;
    struct s_144dd33e0_1 *v4;
    int32_t v6, v8, v13, v16;
    int32_t v12, v15;
    struct s_145006910_0 *v17;
    uint8_t local_50[8];
    uint32_t local_48;
    uint32_t local_38;
    uint32_t local_34;

    if (__builtin_expect(!!((uint8_t)sub_144dd33e0(((void *)(a2->f0x0_64)), ((struct s_144dd3390_0 *)(a2->f0x8_64)), 174, 0) == 0), 1)) {
        v1 = sub_144dd33e0(((void *)(a2->f0x0_64)), ((struct s_144dd3390_0 *)(a2->f0x8_64)), 168, 0);
        if (__builtin_expect(!!((uint8_t)v1 == 0), 1)) {
            return v1;
        }
    }
    v2 = sub_144dd33e0(((void *)(a2->f0x0_64)), ((struct s_144dd3390_0 *)(a2->f0x8_64)), 174, 0);
    v3 = (struct s_14537a620_32 *)a2->f0x0_64;
    v4 = (struct s_144dd33e0_1 *)a2->f0x8_64;
    if ((uint8_t)v2 != 0) {
        v1 = sub_144dd33e0(v3, v4, 174, 0);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
        v5 = (struct s_14537a620_32 *)a2->f0x0_64;
        if (v5 == NULL) {
            return v1;
        }
        v6 = v5->f0x4_32;
        if (v6 == 0) {
            return v1;
        }
        v7 = a3;
        v8 = *(uint32_u *)(((char *)((void *)v5)) + ((uint64_t)((uint32_t (*)(FD_ANYARGS))self->vt->vf17)(self, v7, v6)   << 2) + 8);
        v1 = sub_144e59620(v8, a2);
        if ((uint8_t)v1 == 0) {
            return v1;
        }
        return self->vt->vf19(self, a2, v7);
    }
    v1 = sub_144dd33e0(v3, v4, 168, 0);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v1 = sub_144dd33e0(((void *)(a2->f0x0_64)), ((struct s_144dd3390_0 *)(a2->f0x8_64)), 168, 0);
    v9 = (struct s_14537a620_32 *)a2->f0x0_64;
    if (((v9 != NULL) & (uint8_t)v1) != 1) {
        return v1;
    }
    v10 = a3;
    v11 = self->vt->vf20(self, v10);
    v12 = (uint32_t)sub_145352f00(v9, (uint32_t)v11);
    if (__builtin_expect(!!(v12 < 0), 0)) {
        v13 = 0xffffffff;
    } else {
        sub_1451e3fc0(&local_34, v9, (uint32_t)v12);
        v13 = local_34;
    }
    *(uint32_u *)local_50 = v13;
    *(uint32_u *)&local_50[4] = 0xffffffff;
    sub_145213ee0(((struct s_140196350_32 *)(local_50)), ((struct s_140196350_32 *)(&local_48)));
    if ((uint32_t)v11 != 0xe4df46d5 && local_48 - 1 >= 0xfffffffd) {
        if ((uint8_t)sub_145171e80(((uint64_t)(sub_144ddb100(0))), (uint32_t)v11, ((struct s_1412df150_1 *)(&local_48))) != 0) {
            v14 = 0xffffffffffffffff;
        } else {
            v15 = (uint32_t)sub_145352f00(v9, 0xe4df46d5);
            if (v15 < 0) {
                v14 = 0xffffffffffffffff;
            } else {
                sub_1451e3fc0(&local_38, v9, (uint32_t)v15);
                v14 = (uint64_t)local_38 | 0xffffffff00000000;
            }
        }
        *(uint64_u *)local_50 = v14;
    }
    sub_145213ee0(((struct s_140196350_32 *)(local_50)), ((struct s_140196350_32 *)(&local_48)));
    v16 = local_48 - 1;
    if (v16 > 0xfffffffc) {
        return v16;
    }
    v17 = (struct s_145006910_0 *)sub_144ddb100(0);
    v1 = sub_145217d90(v17, *(uint64_u *)local_50, a2);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v1 = self->vt->vf19(self, a2, v10);
    return v1;
}
