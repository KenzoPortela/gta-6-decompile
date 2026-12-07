#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1424d46d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_1400725c0.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/script/script_140114460.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/network/network_14019bad0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1390.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/audio/audio_140272b90.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/peds/peds_1404a2380.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/peds/peds_14053ed90.h"
#include "americas/src/sub_story/game/task/ai_14056e730.h"
#include "americas/src/sub_story/game/scene/scene_140576f20.h"
#include "americas/src/sub_story/game/task/ai_140577d00.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140613e80.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/network/network_140862600.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/renderer/renderer_140a725b0.h"
#include "americas/src/sub_story/game/system/system_140ac0b10.h"
#include "americas/src/sub_story/game/network/network_140bac0e0.h"
#include "americas/src/sub_story/game/physics/physics_140c13960.h"
#include "americas/src/sub_story/game/task/ai_140c3ade0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb9ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce9900.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111b630.h"
#include "americas/src/sub_story/game/audio/audio_14129bb30.h"
#include "americas/src/sub_story/game/network/network_1412be990.h"
#include "americas/src/sub_story/game/peds/peds_14130d6d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413afe20.h"
#include "americas/src/sub_story/game/scene/scene_141555cd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a81d0.h"
#include "americas/src/sub_story/game/physics/physics_1416cf400.h"
#include "americas/src/sub_story/game/renderer/renderer_1418175e0.h"
#include "americas/src/sub_story/game/scene/scene_1418f6090.h"
#include "americas/src/sub_story/game/network/network_141b6cae0.h"
#include "americas/src/sub_story/game/physics/physics_141c69b70.h"
#include "americas/src/sub_story/game/animation/animation_141db6c80.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f130.h"
#include "americas/src/sub_story/game/task/ai_141f7f1c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141f7f290.h"
#include "americas/src/sub_story/game/vfx/vfx_141f7f3c0.h"
#include "americas/src/sub_story/game/script/script_1421b68d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249ecc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249ee20.h"
#include "americas/src/sub_story/game/animation/animation_1424a0590.h"
#include "americas/src/sub_story/game/peds/peds_1424d44d0.h"
#include "americas/src/sub_story/game/peds/peds_142d9e5e0.h"
#include "americas/src/sub_story/game/physics/physics_143b42770.h"
#include "americas/src/sub_story/game/audio/audio_143b60670.h"
#include "americas/src/sub_story/game/network/network_143bfe500.h"
#include "americas/src/sub_story/game/audio/audio_14439df40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e3f0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/audio/audio_144eaf250.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/peds/peds_144fde830.h"
#include "americas/src/sub_story/game/peds/peds_144fdec40.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/task/ai_145042180.h"
#include "americas/src/sub_story/game/task/ai_1450422a0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/audio/audio_1451e7310.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/control/control_145357620.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/system/system_14555f4a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/system/system_14591efb0.h"
#include "americas/src/sub_story/game/audio/audio_145cadfc0.h"
#include "americas/src/sub_story/game/system/system_145eb30a0.h"

int32_t sub_1424d46d0(struct s_1424d46d0_0 *a1, struct s_14004dc20_0 *a2)
{
    struct class_146600350 *v1;
    int32_t v2;
    uint64_t v3;
    struct s_14012e250_0 *v4;

    v1 = (struct class_146600350 *)a1->f0xb8_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_14519fae0(v1, ((struct s_1400704c0_1 *)(a2))) == 0) {
            return 11;
        }
    }
    if ((uint8_t)sub_1424d47d0(a1->f0x20_32, a1->f0x124_32) != 0) {
        return 19;
    }
    v2 = a1->f0xc4_32;
    if (v2 < 1) {
        return 10;
    }
    v3 = 0;
    do {
        v4 = ((struct s_14012dca0_33 *)(*(ptr_u *)(a1->f0xc8_64 + (v3 << 3))));
        if (v4 == NULL) goto continue_b7;
        if ((uint8_t)sub_1424d47f0(v4, a2) != 0) {
            return 20;
        }
    continue_b7:
        v3 = v3 + 1;
    } while ((uint64_t)v2 != v3);
    return 10;
}

struct class_146713e68 *class_146713e68::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_146713e68_vtbl *)((void *)&g_146713e68));
    this->f0x74_32 = 0;
    v1 = this->f0x78_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x70_32 = 0;
    this->f0x78_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 160);
    }
    return this;
}

int8_t sub_1424d47d0(uint128_t a1, uint32_t a2)
{
    bool v1;

    v1 = as_f32((uint32_t)((uint32_t (*)(FD_ANYARGS))sub_1424d4810)(a1, a2)) > 0.0f;
    return v1;
}

int8_t sub_1424d47f0(struct s_14012e250_0 *a1, struct s_14004dc20_0 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_14012e250(a1, a2) > 9;
    return v1;
}

void sub_1424d4810(float a1, uint32_t a2)
{
    uint32_t local_40;
    uint32_t local_3c;

    if (((a2 == 0) | !(a1 > 0.0f)) == 0) {
        sub_144fde940(&local_3c);
        if ((uint8_t)sub_1451e7310(a2, local_3c) == 0) {
            sub_140577d00(&local_40, a2);
        }
    }
    return;
}

uint64_t sub_1424d48a0(struct s_1424d48a0_0 *a1, void *a2, uint8_t a3)
{
    struct s_1404a2380_0 *v1;
    uint32_t v2, v7, v8;
    bool v3;
    uint32_t v4, v17, v19, v20, v26, v30, v34, v36;
    struct s_1407e7cc0_0 *v5;
    uint128_t v6;
    uint64_t v9, v10, v11, v12, v13, v14, v15, v24, v25, v27;
    struct s_1424d48a0_32 *v16;
    struct s_1424d48a0_33 *v18;
    uint16_t v21, v29;
    struct s_1424d48a0_34 *v22;
    struct s_1424d48a0_35 *v23;
    struct s_1424d48a0_36 *v28;
    uint8_t v31, v32;
    void *v33;
    struct s_1424d48a0_37 *v35;
    uint8_t local_40b8[72];
    uint32_t local_4070;
    uint32_t local_406c;
    uint128_t local_4068;
    uint8_t local_4050[8];
    uint8_t local_2048[8200];

    __chkstk();
    v1 = (struct s_1404a2380_0 *)a1->f0x80_64;
    v2 = a1->f0x4c_32;
    v3 = v1 == NULL;
    if ((v3 & (v2 < 1)) != 0) {
        return 0;
    }
    local_4070 = 2;
    *(uint64_u *)local_4050 = 1024;
    v4 = ((uint32_t)(a3 ^ 1) << 5) | 0x82;
    local_406c = v4;
    if (a1->f0xb0_8 != 1) {
        v5 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
        ((void (*)(FD_ANYARGS))sub_1424d5010)(a1->f0x24_32,   &v6);
        local_4068 = *(uint128_t *)a2;
        v7 = (uint32_t)sub_1453e2820(v5, &local_4068, v6, ((uint64_t)(local_2048)), 1024, ((uint64_t)(&local_406c)), ((uint64_t)(&local_4070)), 0);
        if (v7 < 1) {
            v8 = 0;
        } else {
            v9 = (uint64_t)(uint32_t)v7 - 1;
            v8 = (uint32_t)(v9 < 1024 ? v9 : 1024) + 1;
            v10 = 0;
            while (v10 != 1024) {
                v11 = (uint64_t)local_40b8 + (v10 << 3);
                *(uint64_u *)(v11 + 112) = ((uint64_u)(sub_145310cd0(*(uint64_u *)(*(uint64_u *)(v11 + 8304) - 1780))));
                v10 = v10 + 1;
                if ((uint32_t)v7 == v10) goto L_b10;
            }
            v8 = 1024;
        }
    } else {
        sub_1424d4d70(((struct s_1424d44d0_0 *)(((char *)((void *)a1)) + 152)), a2, ((struct s_140005030_32 *)(local_4050)), v4);
        v8 = *(uint32_u *)&local_4050[4];
    }
L_b10:
    v12 = *(uint64_u *)&g_146df5b88;
    v13 = (uint64_t)(uint32_t)v12 * 0x5cdcfaa7 + (v12 >> 32);
    *(uint64_u *)&g_146df5b88 = v13;
    if (v8 < 1) {
        return 0;
    }
    *(uint32_u *)&local_40b8[68] = v2;
    *(uint8_t *)&local_40b8[67] = a3;
    v14 = f32_to_i32_trunc((float)v8 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v13 & 0x7fff));
    v15 = 0;
    do {
        v16 = ((struct s_1424d48a0_32 *)(*(ptr_u *)(local_40b8 + ((uint64_t)(uint32_t)((int32_t)(v14 + v15) % v8) << 3) + 112)));
        v17 = v16->f0x9c_32;
        v18 = (struct s_1424d48a0_33 *)sub_144eb34d0(v17);
        if (v18 == NULL) goto continue_b41;
        v19 = a1->f0x70_32;
        v20 = a1->f0x74_32;
        if ((v19 | v20) != 0) {
            v21 = v18->f0x104_16;
            if (v21 >= *(uint16_u *)&g_14a951d10) goto continue_b41;
            v22 = ((struct s_140cea5b0_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a951d08 + ((uint64_t)v21 << 3))));
            if (v22 == NULL || (v19 != 0 && (v22->f0xbc_32 & v19) == 0) || (v20 != 0 && (v22->f0xc0_32 & v20) == 0)) goto continue_b41;
        }
        if ((uint8_t)sub_1415a8240(v17) != 0) goto continue_b41;
        if ((uint8_t)sub_141556190(v17) != 0) goto continue_b41;
        if (!v3) {
            v23 = (struct s_1424d48a0_35 *)v16->f0x20_64;
            if (v23 == NULL) {
                v24 = 0;
            } else {
                v24 = v23->f0x60_64;
            }
            if ((uint8_t)sub_1404a2380(v1, v24, 0) == 0) goto continue_b41;
        }
        if (*(int32_u *)&local_40b8[68] >= 1) {
            v25 = ((uint64_t)(sub_144db6340(v16->f0x9c_32)));
            if (v25 == 0) goto continue_b41;
            if ((uint8_t)sub_140576f20(((void *)(v25 + 1664)), a1->f0x4c_32, ((void *)(a1->f0x50_64))) == 0) goto continue_b41;
        }
        if (*(uint8_t *)&local_40b8[67] != 0) {
            return (uint64_t)v16;
        }
        v26 = v18->f0x100_32;
        v27 = (uint64_t)v26 & 0xffff;
        if (v27 != 0xffff && (uint32_t)v27 <= 4799) {
            v28 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v27 << 3) + 3120)));
            if (v28 != NULL) {
                v29 = v28->f0x8_16;
                v30 = v26 >> 16;
                v31 = v29 != 0;
                v32 = v28->f0x48_16 != 0;
                if (v30 < v29) {
                    if ((v31 | v32) != 0) {
                        v33 = (void *)v28->f0x0_64;
                        if (v33 != NULL) {
                            v34 = *(uint32_u *)(((char *)(v33)) + (uint64_t)v30 * 52 + 48);
                            if (v34 != 0) {
                                if (((*(uint32_u *)&g_14908ff98 | 0x8c0) & v34) != 0) goto continue_b41;
                            }
                        }
                    }
                }
            }
        }
        v35 = (struct s_1424d48a0_37 *)sub_144eb3780(v16->f0x9c_32);
        if (v35 == NULL || (v35->f0x10_8 & 0x18) == 0) {
            return (uint64_t)v16;
        }
    continue_b41:
        v36 = (uint32_t)v15 + 1;
        v15 = v36;
    } while ((uint32_t)v8 != v36);
    return 0;
}

void sub_1424d4c00(struct s_1424d4c00_0 *a1)
{
    struct s_1424d4c00_32 *v1;

    v1 = (struct s_1424d4c00_32 *)a1->f0x8_64;
    if ((uint8_t)sub_141556190(v1->f0x9c_32) == 0) {
        sub_1424d4c40(((struct s_14003d350_38 *)(a1->f0x0_64)), ((struct s_14003d350_38 *)(v1))); return;
    }
    return;
}

void sub_1424d4c40(struct s_1424d4c40_0 *a1, struct s_1424d4c40_1 *a2)
{
    uint8_t v1, v4;
    struct s_1424d4c40_33 *v2;
    uint32_t v3, v6;
    struct s_1424d4c40_34 *v5;
    void *v7;
    uint64_t v8;
    uint8_t local_1c[17];

    v1 = a1->f0x30_8;
    v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3))));
    v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    *(uint32_u *)local_1c = (((uint32_t)v1 & 0x1f) << 17) | v3 | ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000);
    v4 = a2->f0x30_8;
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v4 << 3))));
    v6 = (uint32_t)(((uint64_t)a2 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
    *(uint32_u *)&local_1c[4] = (((uint32_t)v4 & 0x1f) << 17) | v6 | ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) << 5) & 0xffc00000);
    *(uint32_u *)&local_1c[8] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v7 = (void *)*(uint64_t __seg_gs *)0x58;
        v8 = *(uint64_u *)v7 + 5192;
        if (*(uint8_t *)(*(uint64_u *)(((char *)(v7)) + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
    } else {
        v8 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    }
    if (*(uint64_u *)v8 == 0) {
        *(uint8_t *)&local_1c[13] = 0;
    }
    *(uint16_u *)&local_1c[14] = 1;
    *(uint8_t *)&local_1c[16] = 1;
    *(uint8_t *)&local_1c[12] = 2;
    sub_1418175e0(((struct s_1418175e0_0 *)(local_1c)));
    return;
}

void sub_1424d4d70(struct s_1424d4d70_0 *a1, void *a2, struct s_1424d4d70_2 *a3, uint32_t a4)
{
    uint64_t v1, v17, v18, v19, v21;
    float v2;
    uint32_t v3, v4, v11, v16, v20;
    void *v5, *v7, *v8, *v12;
    uint16_t v6;
    struct s_1424d4d70_34 *v9;
    struct s_1424d4d70_35 *v10;
    uint128_t v13;
    struct s_1407e7cc0_0 *v14;
    int32_t v15;
    uint8_t local_2308[72];
    uint32_t local_22c0;
    uint32_t local_22bc;
    uint8_t local_22b8[32];
    uint128_t local_2298;
    uint128_t local_2288;
    uint8_t local_2278[104];
    uint8_t local_2058[8192];

    __chkstk();
    local_22bc = 2;
    local_22c0 = a4;
    if (a1->f0x18_8 != 1) {
        return;
    }
    *(uint64_u *)&local_22b8[8] = 0;
    *(uint32_u *)&local_22b8[16] = 0;
    *(v256_u *)&local_2278[25] = v256(0, 0, 0, 0);
    *(ptr_u *)local_22b8 = (void *)&g_1466630b0;
    *(v256_u *)local_2278 = v256(0, 0, 0, 0);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)&g_14ab773b8;
    *(uint32_u *)&local_2278[88] = 109;
    *(uint128_u *)&local_2278[72] = 0;
    *(uint128_u *)&local_2278[60] = 0;
    *(uint32_u *)&local_2278[76] = 1024;
    *(uint32_u *)&local_2278[92] = 2;
    *(uint64_u *)&local_2278[96] = v1;
    *(uint128_t *)&local_2278[32] = *(uint128_t *)a2;
    v2 = a1->f0x0_f32;
    if (!(v2 > 0.0f)) {
        v3 = 0;
    } else {
        *(float_u *)&local_2278[48] = v2;
        v3 = 1;
    }
    *(uint32_u *)&local_2278[52] = v3;
    sub_145024b40(((struct s_140004850_16 *)(local_2278)), local_22b8);
    if (*(uint16_u *)&local_22b8[16] != 0) {
        v4 = a1->f0xc_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x10_64;
            *(ptr_u *)&local_22b8[24] = ((char *)(v5)) + ((uint64_t)v4 << 2);
            do {
                v6 = *(uint16_u *)&local_22b8[16];
                if (v6 == 0) goto continue_b21;
                v7 = *(ptr_u *)&local_22b8[8];
                v8 = ((char *)(v7)) + ((uint64_t)v6 << 3);
                do {
                    v9 = ((struct s_1424d4d70_34 *)(*(ptr_u *)v7));
                    if (v9 == NULL) goto continue_b20;
                    v10 = (struct s_1424d4d70_35 *)sub_144f93d60(v9->f0x24_32, ((void *)(v9->f0x28_64)), 138);
                    if (v10 == NULL) goto continue_b20;
                    v11 = *(uint32_u *)v5;
                    if ((uint8_t)sub_1402f4220(v10->f0xc_32, ((void *)(v10->f0x10_64)), v11) == 0) goto continue_b20;
                    v12 = (void *)v9->f0x18_64;
                    if (__builtin_expect(!!(v12 == NULL), 0)) {
                        local_2298 = 0;
                    } else {
                        VCALL(v12, 4)(v12, &local_2298, v11);
                    }
                    v13 = v9->f0x88_32;
                    v14 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
                    local_2288 = local_2298;
                    v15 = (uint32_t)sub_1453e2820(v14, &local_2288, v13, ((uint64_t)(local_2058)), 1024, ((uint64_t)(&local_22c0)), ((uint64_t)(&local_22bc)), 0);
                    if (v15 < 1) goto continue_b20;
                    v16 = a3->f0x0_32;
                    v17 = a3->f0x4_32;
                    v18 = 0;
                    do {
                        if (v16 == (uint32_t)v17) goto break_b22;
                        v19 = ((uint64_t)(sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_2308 + (v18 << 3) + 688) - 1780))));
                        v20 = v17 + 1;
                        v18 = v18 + 1;
                        a3->f0x4_32 = v20;
                        *(uint64_u *)(((char *)((void *)a3)) + ((uint64_t)(uint32_t)v17 << 3) + 8) = v19;
                        v17 = v20;
                    } while ((uint32_t)v15 != v18);
                continue_b20:
                    v7 = ((char *)(v7)) + 8;
                } while (v7 != v8);
            continue_b21:
                v5 = ((char *)(v5)) + 4;
            } while ((uint64_t)v5 != *(uint64_u *)&local_22b8[24]);
        }
    }
break_b22:
    if (*(uint16_u *)&local_22b8[18] != 0) {
        v21 = *(uint64_u *)&local_22b8[8];
        if (v21 != 0) {
            sub_144d9c130(v21);
        }
    }
    return;
}

void sub_1424d5010(float a1)
{
    if (!(a1 > 0.0f)) {
        sub_140579090();
    }
    return;
}

int8_t sub_1424d5030(struct s_1424d5060_0 *a1, void *a2)
{
    struct s_1424d5030_32 *v1;

    v1 = (struct s_1424d5030_32 *)sub_1424d5060(a1);
    if (v1 != NULL) {
        *(uint32_u *)a2 = v1->f0x30_32;
    }
    return v1 != NULL;
}

void *sub_1424d5060(struct s_1424d5060_0 *a1)
{
    struct s_1424d5060_32 *v1;
    uint64_t v2;
    struct s_1424d5060_33 *v3;
    int32_t v4;
    void *v5, *v6, *v11;
    uint32_t v7, v8, v9, v10, v12, v13, v14, v15;

    v1 = (struct s_1424d5060_32 *)sub_144dd7540(a1->f0x9c_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x898_64;
    }
    v3 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_1492e3310));
    v4 = v3->f0xc_32;
    if (v4 < 1) {
        return NULL;
    }
    v5 = (void *)v3->f0x0_64;
    if (v5 == NULL) {
        return NULL;
    }
    v6 = (void *)v3->f0x28_64;
    v7 = v3->f0x30_32;
    v8 = v3->f0x8_32;
    if (v2 != 0) {
        v9 = 0;
        for (;;) {
            v10 = v9 & 0xffffff;
            if ((~*(uint32_u *)(((char *)(v6)) + ((uint64_t)v10 << 2)) & v7) != 0) goto continue_1424d50d3;
            v11 = ((char *)(v5)) + v10 * v8;
            if (*(uint64_u *)v11 == (uint64_t)a1 || *(uint64_u *)(((char *)(v11)) + 8) == v2) {
                return v11;
            }
        continue_1424d50d3:
            v12 = v9 + 1;
            if ((uint32_t)v4 == v12) {
                return NULL;
            }
            v9 = v12;
        }
    }
    v13 = 0;
    do {
        v14 = v13 & 0xffffff;
        if ((~*(uint32_u *)(((char *)(v6)) + ((uint64_t)v14 << 2)) & v7) != 0) goto continue_1424d5106;
        v11 = ((char *)(v5)) + v14 * v8;
        if (*(uint64_u *)v11 == (uint64_t)a1) {
            return v11;
        }
    continue_1424d5106:
        v15 = v13 + 1;
        v13 = v15;
    } while ((uint32_t)v4 != v13);
    return NULL;
}

int8_t sub_1424d5120(struct s_1424d5060_0 *a1)
{
    uint64_t v1;
    uint32_t local_c;

    v1 = sub_1424d5030(a1, &local_c);
    return (uint8_t)v1 & (local_c == 2);
}

void *sub_1424d5140(uint32_t a1)
{
    struct s_1424d5140_32 *v1;
    uint32_t v2, v4, v5, v6, v8, v12;
    uint64_t v3, v7, v11;
    uint8_t v9, v13;
    void *v10;

    v1 = ((struct s_140ac1390_32 *)(*(ptr_u *)&g_14763b048));
    v2 = v1->f0x168_32;
    if (v2 == 0) {
        return NULL;
    }
    if (a1 == 0) {
        return NULL;
    }
    v4 = v2 - 1;
    v3 = v1->f0x170_64;
    v5 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
    v7 = ((v6 >> 16) ^ v6) & v4;
    v8 = *(uint32_u *)(v3 + (v7 << 4));
    if (__builtin_expect(!!(((v8 == a1) | (v8 == 0)) != 0), 0)) {
        v9 = v8 != 0;
    } else {
        v10 = (void *)(v3 + 16);
        do {
            v7 = (uint32_t)(((v7 << 4) + (uint64_t)v10 - v3) >> 4) & v4;
            v11 = v7 << 4;
            v12 = *(uint32_u *)(v3 + v11);
            v13 = v12 != 0;
        } while ((v13 & (v12 != a1)) != 0);
        v9 = v13;
    }
    if (v9 == 0) {
        return NULL;
    }
    return *(ptr_u *)(v3 + (v7 << 4) + 8);
}

void sub_1424d5200(struct s_1424d5200_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_1424d5200_33 *v3;
    uint64_t local_38;
    uint8_t local_30[32];

    if (a1->f0x8_64 != 0) {
        return;
    }
    v1 = a1->f0x0_32;
    if (v1 != 0) {
        v2 = sub_144dc06c0(v1);
        if ((uint32_t)v2 < *(uint32_u *)(((char *)(sub_140579090())) + 60)) {
            return;
        }
    }
    a1->f0x0_32 = *(uint32_u *)&g_14abbef40;
    v3 = (struct s_1424d5200_33 *)a1->f0x50_64;
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = ((uint64_t)(sub_144f93d60(v3->f0x24_32, ((void *)(v3->f0x28_64)), 193)));
    }
    sub_14546b690(((char *)((void *)a1)) + 8, ((struct s_1400016d0_33 *)(sub_1424d52c0(((struct s_14057adb0_0 *)(((char *)((void *)a1)) + 16)), a1->f0x48_32, v4))));
    if (a1->f0x8_64 != 0) {
        *(ptr_u *)local_30 = &local_38;
        local_38 = (uint64_t)a1;
        *(ptr_u *)&local_30[8] = (void *)sub_1424d5430;
        *(ptr_u *)&local_30[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_30[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_30)));
    }
    return;
}

void *sub_1424d52c0(struct s_14057adb0_0 *a1, uint32_t a2, uint64_t a3)
{
    void *r14;
    int32_t v1, v4;
    uint64_t v2, v3, v8, v10;
    uint32_t v5, v6, v7;
    uint8_t v9;
    struct s_1452e2b10_0 *v11;
    struct s_1452e2b10_0 *v12;
    uint64_t local_80;
    uint8_t local_78[40];

    if ((uint8_t)sub_14057adb0(a1) == 0) {
        return ((void *)(sub_1424d54e0(a1, a2, a3)));
    }
    v1 = (uint32_t)sub_14057b330(a1);
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    if (v1 < 1) {
        r14 = NULL;
        return r14;
    }
    local_80 = (uint64_t)a1;
    v4 = v1;
    v5 = f32_to_i32_trunc((float)v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff));
    v6 = a2;
    v7 = v1;
    do {
        sub_14057d040(a1, ((struct s_14012fcd0_1 *)(local_78)), v5);
        if ((*(uint64_u *)&local_78[32] | *(uint64_u *)&local_78[8]) == 0) {
            v8 = v6;
        } else {
            if ((uint8_t)sub_14057adb0(((struct s_14057adb0_0 *)(local_78))) != 0) {
                v9 = 1;
                v8 = v6;
            } else {
                v8 = v6;
                v10 = sub_1424d54e0(((struct s_14057adb0_0 *)(local_78)), v6, a3);
                v9 = v10 == 0;
                r14 = (void *)(v10 != 0 ? v10 : (uint64_t)r14);
            }
            v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_78[32]));
            if (v11 != NULL) {
                sub_1452e2b10(v11, *(uint16_u *)&local_78[24]);
            }
            v12 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_78[8]));
            *(uint64_u *)&local_78[32] = 0;
            if (v12 != NULL) {
                sub_1452e2b10(v12, *(uint16_u *)local_78);
            }
            if (v9 == 0) {
                return r14;
            }
        }
        v5 = (int32_t)(v5 + 1) % v4;
        v4 = v4;
        a1 = (struct s_14057adb0_0 *)local_80;
        v6 = v8;
        v7 = v7 - 1;
    } while (v7 != 0);
    r14 = NULL;
    return r14;
}

uint64_t sub_1424d5430(void *a1)
{
    struct s_1424d5430_33 *v1;
    struct s_1424d5430_34 *v2;
    uint64_t v3;
    uint8_t local_28[32];

    v1 = ((struct s_1424d5430_33 *)(*(ptr_u *)a1));
    v2 = (struct s_1424d5430_34 *)v1->f0x8_64;
    if (v2 != NULL) {
        v3 = sub_14509c4e0(v2->f0x9c_32);
        if (__builtin_expect(!!((uint8_t)v3 != 0), 0)) {
            return v3;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint128_u *)&local_28[16] = 0;
        *(uint128_u *)&local_28[4] = 0;
    }
    *(uint32_u *)local_28 = 0xa000000;
    v3 = sub_14439df40(v1->f0x48_32);
    if (v3 == 0) {
        return v3;
    }
    v3 = ((uint64_t)(sub_14111b630(((struct s_140069300_0 *)(*(uint64_u *)&g_14ab5d000)), v3, ((struct s_1400016d0_33 *)(v1->f0x8_64)), 11, ((uint64_t)(local_28)))));
    if (v3 == 0) {
        return v3;
    }
    v1->f0x4c_8 = 1;
    return v3;
}

uint64_t sub_1424d54e0(struct s_14057b130_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v6, v7, v8, v13, v19, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44, v45, v46, v47;
    uint128_t v2, v10, v20;
    struct s_1407e7cc0_0 *v3;
    uint32_t v9, v12, v15, v16, v17, v18, v21, v22, v23, v24, v25, v26, v49;
    int32_t v11, v48;
    struct s_143b60c40_2 *v14;
    uint8_t v27;
    uint8_t local_2a48[104];
    uint32_t local_29e0;
    uint32_t local_29dc;
    uint128_t local_29d8;
    uint8_t local_29c8[16];
    uint128_t local_29b8;
    uint128_t local_29a8;
    uint128_t local_2998;
    uint128_t local_2988;
    uint8_t local_2978[8];
    uint8_t local_2968[2176];
    uint8_t local_2068[8192];

    __chkstk();
    local_29dc = 130;
    *(uint64_u *)&local_2a48[96] = a3;
    local_29e0 = 2;
    v1 = sub_14439df40(a2);
    *(ptr_u *)&local_2a48[88] = a1;
    sub_14057b130(a1, &local_2988, &local_2998);
    v2 = local_2988;
    v3 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
    local_29a8 = local_2998;
    local_29b8 = v2;
    v4 = sub_1407e7cc0(v3, ((uint64_t)(&local_29b8)), &local_29a8, ((uint64_t)(local_2068)), 1024, ((uint64_t)(&local_29dc)), ((uint64_t)(&local_29e0)), 0);
    v5 = *(uint64_u *)&g_146df5b88;
    v6 = (uint64_t)(uint32_t)v5 * 0x5cdcfaa7 + (v5 >> 32);
    *(uint64_u *)&g_146df5b88 = v6;
    if ((int32_t)v4 < 1) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    *(uint32_u *)&local_2a48[76] = v4;
    v7 = ((v1 >> 33) ^ v1) * 0xff51afd7ed558ccd;
    v8 = ((v7 >> 33) ^ v7) * 0xc4ceb9fe1a85ec53;
    v9 = (v8 >> 33) ^ v8;
    *(uint64_u *)&local_2a48[80] = v9 >> 7;
    v10 = (uint8_t)v9 & 0x7f;
    v11 = f32_to_i32_trunc((float)(int32_t)v4 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v6 & 0x7fff));
    v12 = 0;
    do {
        v13 = ((uint64_t)(sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_2a48 + ((int64_t)v11 << 3) + 2528) - 1780))));
        v14 = ((struct s_143b60c40_2 *)(*(ptr_u *)&local_2a48[96]));
        *(uint64_u *)local_2978 = 16;
        *(uint64_u *)local_2968 = 0x8080808080808080;
        *(uint64_u *)&local_2968[8] = 0x8080808080808080;
        *(uint64_u *)&local_2968[144] = 0x8080808080808080;
        *(uint64_u *)&local_2968[152] = 0x8080808080808080;
        *(uint64_u *)&local_2968[288] = 0x8080808080808080;
        *(uint64_u *)&local_2968[296] = 0x8080808080808080;
        *(uint64_u *)&local_2968[432] = 0x8080808080808080;
        *(uint64_u *)&local_2968[440] = 0x8080808080808080;
        *(uint64_u *)&local_2968[576] = 0x8080808080808080;
        *(uint64_u *)&local_2968[584] = 0x8080808080808080;
        *(uint64_u *)&local_2968[720] = 0x8080808080808080;
        *(uint64_u *)&local_2968[728] = 0x8080808080808080;
        *(uint64_u *)&local_2968[864] = 0x8080808080808080;
        *(uint64_u *)&local_2968[872] = 0x8080808080808080;
        *(uint64_u *)&local_2968[1008] = 0x8080808080808080;
        *(uint64_u *)&local_2968[1016] = 0x8080808080808080;
        *(uint64_u *)&local_2968[1152] = 0x8080808080808080;
        *(uint64_u *)&local_2968[1160] = 0x8080808080808080;
        *(uint64_u *)&local_2968[1296] = 0x8080808080808080;
        *(uint64_u *)&local_2968[1304] = 0x8080808080808080;
        *(uint64_u *)&local_2968[1440] = 0x8080808080808080;
        *(uint64_u *)&local_2968[1448] = 0x8080808080808080;
        *(uint64_u *)&local_2968[1584] = 0x8080808080808080;
        *(uint64_u *)&local_2968[1592] = 0x8080808080808080;
        *(uint64_u *)&local_2968[1728] = 0x8080808080808080;
        *(uint64_u *)&local_2968[1736] = 0x8080808080808080;
        *(uint64_u *)&local_2968[1872] = 0x8080808080808080;
        *(uint64_u *)&local_2968[1880] = 0x8080808080808080;
        *(uint64_u *)&local_2968[2016] = 0x8080808080808080;
        *(uint64_u *)&local_2968[2024] = 0x8080808080808080;
        *(uint64_u *)&local_2968[2160] = 0x8080808080808080;
        *(uint64_u *)&local_2968[2168] = 0x8080808080808080;
        sub_143b60c40(((struct s_140005030_32 *)(local_2978)), v13, v14, 0, 1);
        v15 = *(uint32_u *)local_2978;
        if (__builtin_expect(!!(v15 != 0), 0)) {
            v16 = v15 - 1;
            v17 = *(uint64_u *)&local_2a48[80];
            for (;;) {
                v18 = v17 & v16;
                v19 = (uint64_t)local_2968 + (uint64_t)v18 * 144;
                v20 = *(uint128_t *)v19;
                v21 = movemask8x16(v_eq8x16(v20, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v21 != 0) {
                    v22 = (uint16_t)v21;
                    for (;;) {
                        v23 = ctz32(v22);
                        if (__builtin_expect(!!(*(uint64_u *)(v19 + ((uint64_t)v23 << 3) + 16) == v1), 0)) {
                            if ((v23 | (v18 << 4)) == -1) goto break_b12;
                            v24 = v15;
                            v25 = 4;
                            goto L_b13;
                        }
                        v26 = (v22 - 1) & v22;
                        if (v26 == 0) break;
                        v22 = v26;
                    }
                }
                if (movemask8x16(v_select8x16(v20, v_neg8x16(v20), v20) & v_ne8x16(v20, 0)) != 0) break;
                v17 = v18 + 1;
            }
        }
    break_b12:
        local_29d8 = *(uint128_t *)(v13 + 112);
        sub_144dc3790(&local_29d8, local_29c8);
        v27 = (uint8_t)sub_14057b010(((struct s_14057adb0_0 *)(*(uint64_u *)&local_2a48[88])), local_29c8);
        v24 = *(uint32_u *)local_2978;
        v25 = (uint64_t)(v27 ^ 1) * 3 + 1;
        a1 = (struct s_14057b130_0 *)(v27 != 0 ? v13 : (uint64_t)a1);
    L_b13:
        if (v24 != 0) {
            v28 = v24;
            v29 = (v28 << 4) + (v28 << 7);
            v30 = 0;
            do {
                v31 = (uint64_t)local_2a48 + v30;
                v32 = v31 + 224;
                if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                    *(uint8_t *)v32 = 128;
                }
                v33 = v31 + 225;
                if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                    *(uint8_t *)v33 = 128;
                }
                v34 = v31 + 226;
                if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                    *(uint8_t *)v34 = 128;
                }
                v35 = v31 + 227;
                if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                    *(uint8_t *)v35 = 128;
                }
                v36 = v31 + 228;
                if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                    *(uint8_t *)v36 = 128;
                }
                v37 = v31 + 229;
                if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                    *(uint8_t *)v37 = 128;
                }
                v38 = v31 + 230;
                if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                    *(uint8_t *)v38 = 128;
                }
                v39 = v31 + 231;
                if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                    *(uint8_t *)v39 = 128;
                }
                v40 = v31 + 232;
                if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                    *(uint8_t *)v40 = 128;
                }
                v41 = v31 + 233;
                if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                    *(uint8_t *)v41 = 128;
                }
                v42 = v31 + 234;
                if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                    *(uint8_t *)v42 = 128;
                }
                v43 = v31 + 235;
                if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                    *(uint8_t *)v43 = 128;
                }
                v44 = v31 + 236;
                if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                    *(uint8_t *)v44 = 128;
                }
                v45 = v31 + 237;
                if (!sub_overflow_s8(0, *(uint8_t *)v45)) {
                    *(uint8_t *)v45 = 128;
                }
                v46 = v31 + 238;
                if (!sub_overflow_s8(0, *(uint8_t *)v46)) {
                    *(uint8_t *)v46 = 128;
                }
                v47 = v31 + 239;
                if (!sub_overflow_s8(0, *(uint8_t *)v47)) {
                    *(uint8_t *)v47 = 128;
                }
                v30 = v30 + 144;
            } while (v29 != v30);
        }
        if (v25 != 4) {
            return (uint64_t)a1;
        }
        v48 = *(uint32_u *)&local_2a48[76];
        v49 = v12 + 1;
        v11 = (v11 + 1) % v48;
        v12 = v49;
    } while (v12 != (uint32_t)v48);
    a1 = NULL;
    return (uint64_t)a1;
}

void sub_1424d5960(struct s_1424d5960_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;

    v1 = a1->f0x0_64;
    v2 = sub_144d9c140(8, (uint64_t)a2 << 3);
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0xa_16 = a2;
    a1->f0x0_64 = v2;
    return;
}

void sub_1424d59b0(struct s_1424d59b0_0 *a1, void *a2)
{
    void *v1;
    uint128_t local_18;

    if (a1->f0x8_64 != 0) {
        v1 = (void *)a1->f0x10_64;
        if (v1 != NULL) {
            local_18 = *(uint128_t *)a2;
            VCALL(v1, 16)(v1, &local_18);
            return;
        }
    }
    sub_14057d2e0(a1); return;
}

void sub_1424d59f0(struct s_1424d59f0_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v7, *v12, *v17, *v23, *v25, *v27, *v32, *v38, *v39, *v40, *v41, *v46, *v48, *v51;
    int64_t v3;
    uint64_t v4, v5, v6, v8, v9, v10, v11, v13, v14, v15, v16, v18, v19, v20, v21, v22, v24, v26, v28,
        v29, v30, v31, v33, v34, v35, v36, v37, v42, v43, v44, v45, v47, v49, v50, v52, v53, v54;

    v1 = ((char *)(a3)) - 8;
    v2 = ((char *)(a2)) + ((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4 << 3);
    v3 = (int64_t)((uint64_t)v1 - (uint64_t)a2) >> 3;
    if (v3 < 41) {
        v4 = *(uint64_u *)v2;
        v5 = *(uint64_u *)a2;
        if (v4 < v5) {
            *(uint64_u *)a2 = v4;
            *(uint64_u *)v2 = v5;
            v4 = *(uint64_u *)v2;
        }
        v6 = *(uint64_u *)v1;
        if (v6 >= v4) {
            v7 = v2;
        } else {
            *(uint64_u *)v1 = v4;
            *(uint64_u *)v2 = v6;
            v8 = *(uint64_u *)a2;
            if (v6 >= v8) {
                v7 = v2;
            } else {
                *(uint64_u *)v2 = v8;
                *(uint64_u *)a2 = v6;
                v7 = v2;
            }
        }
    } else {
        v10 = *(uint64_u *)a2;
        v9 = v3 + 1;
        v11 = v9 & 0xfffffffffffffff8;
        v12 = ((char *)(a2)) + v11;
        v13 = *(uint64_u *)v12;
        v14 = v9 >> 3;
        v15 = v14 << 1;
        if (v13 < v10) {
            *(uint64_u *)v12 = v10;
            *(uint64_u *)a2 = v13;
            v13 = *(uint64_u *)v12;
        }
        v16 = v14 << 4;
        v17 = ((char *)(a2)) + v16;
        v18 = *(uint64_u *)v17;
        if (v18 < v13) {
            *(uint64_u *)v17 = v13;
            *(uint64_u *)v12 = v18;
            v19 = *(uint64_u *)a2;
            if (v18 < v19) {
                *(uint64_u *)v12 = v19;
                *(uint64_u *)a2 = v18;
            }
        }
        v20 = *(uint64_u *)v2;
        v21 = -v14;
        v22 = *(uint64_u *)(((char *)(v2)) - v11);
        if (v20 < v22) {
            *(uint64_u *)v2 = v22;
            *(uint64_u *)(((char *)(v2)) + (v21 << 3)) = v20;
            v20 = *(uint64_u *)v2;
        }
        v23 = ((char *)(v2)) + v11;
        v24 = *(uint64_u *)v23;
        if (__builtin_expect(!!(v24 < v20), 1)) {
            *(uint64_u *)v23 = v20;
            *(uint64_u *)v2 = v24;
            v25 = ((char *)(v2)) + (v21 << 3);
            v26 = *(uint64_u *)v25;
            if (v24 < v26) {
                *(uint64_u *)v2 = v26;
                *(uint64_u *)v25 = v24;
            }
        }
        v27 = ((char *)(v1)) + (v21 << 3);
        v28 = *(uint64_u *)v27;
        v29 = -v15;
        v30 = *(uint64_u *)(((char *)(v1)) - v16);
        if (v28 < v30) {
            *(uint64_u *)v27 = v30;
            *(uint64_u *)(((char *)(v1)) + (v29 << 3)) = v28;
            v28 = *(uint64_u *)v27;
        }
        v31 = *(uint64_u *)v1;
        if (v31 < v28) {
            *(uint64_u *)v1 = v28;
            *(uint64_u *)v27 = v31;
            v32 = ((char *)(v1)) + (v29 << 3);
            v33 = *(uint64_u *)v32;
            if (v31 < v33) {
                *(uint64_u *)v27 = v33;
                *(uint64_u *)v32 = v31;
            }
        }
        v34 = *(uint64_u *)v2;
        v35 = *(uint64_u *)v12;
        if (v34 < v35) {
            *(uint64_u *)v2 = v35;
            *(uint64_u *)v12 = v34;
            v34 = *(uint64_u *)v2;
        }
        v36 = *(uint64_u *)v27;
        if (v36 >= v34) {
            v7 = v2;
        } else {
            *(uint64_u *)v27 = v34;
            *(uint64_u *)v2 = v36;
            v37 = *(uint64_u *)v12;
            if (v36 >= v37) {
                v7 = v2;
            } else {
                *(uint64_u *)v2 = v37;
                *(uint64_u *)v12 = v36;
                v7 = v2;
            }
        }
    }
    while ((uint64_t)v7 > (uint64_t)a2) {
        v38 = ((char *)(v7)) - 8;
        if (*(uint64_u *)v7 != *(uint64_u *)v38) break;
        v7 = v38;
    }
    v39 = ((char *)(v2)) + 8;
    while ((uint64_t)v39 < (uint64_t)a3) {
        if (*(uint64_u *)v7 != *(uint64_u *)v39) break;
        v39 = ((char *)(v39)) + 8;
    }
    v40 = v39;
    v41 = v7;
    for (;;) {
        if ((uint64_t)v39 < (uint64_t)a3) {
            v42 = *(uint64_u *)v7;
            v43 = *(uint64_u *)v39;
            if (v42 >= v43) {
                if (v42 > v43) goto L_1424d5bba;
                if (v39 != v40) {
                    v44 = *(uint64_u *)v40;
                    *(uint64_u *)v40 = v43;
                    *(uint64_u *)v39 = v44;
                }
                v40 = ((char *)(v40)) + 8;
            }
            v39 = ((char *)(v39)) + 8;
            continue;
        }
    L_1424d5bba:
        if ((uint64_t)v41 > (uint64_t)a2) {
            for (;;) {
                v45 = *(uint64_u *)v7;
                v46 = ((char *)(v41)) - 8;
                v47 = *(uint64_u *)v46;
                if (v47 >= v45) {
                    if (v47 > v45) break;
                    v48 = ((char *)(v7)) - 8;
                    if (v41 == v7) {
                        v7 = v48;
                    } else {
                        v49 = *(uint64_u *)v48;
                        *(uint64_u *)v48 = v47;
                        *(uint64_u *)v46 = v49;
                        v7 = v48;
                    }
                }
                if ((uint64_t)v46 <= (uint64_t)a2) goto L_b49;
                v41 = v46;
            }
        }
        v46 = v41;
    L_b49:
        if (v39 == a3 && v46 == a2) {
            a1->f0x0_64 = (uint64_t)v7;
            a1->f0x8_64 = (uint64_t)v40;
            return;
        }
        if (v46 == a2) {
            v50 = *(uint64_u *)v7;
            if (v40 != v39) {
                *(uint64_u *)v7 = *(uint64_u *)v40;
                *(uint64_u *)v40 = v50;
                v50 = *(uint64_u *)v7;
            }
            *(uint64_u *)v7 = *(uint64_u *)v39;
            *(uint64_u *)v39 = v50;
            v39 = ((char *)(v39)) + 8;
            v7 = ((char *)(v7)) + 8;
            v40 = ((char *)(v40)) + 8;
            v41 = a2;
        } else {
            v41 = ((char *)(v46)) - 8;
            if (v39 == a3) {
                v51 = ((char *)(v7)) - 8;
                v52 = *(uint64_u *)v51;
                if (v46 != v7) {
                    v53 = *(uint64_u *)v41;
                    *(uint64_u *)v41 = v52;
                    *(uint64_u *)v51 = v53;
                    v52 = v53;
                }
                v40 = ((char *)(v40)) - 8;
                *(uint64_u *)v51 = *(uint64_u *)v40;
                *(uint64_u *)v40 = v52;
                v7 = v51;
            } else {
                v54 = *(uint64_u *)v39;
                *(uint64_u *)v39 = *(uint64_u *)v41;
                *(uint64_u *)v41 = v54;
                v39 = ((char *)(v39)) + 8;
            }
        }
    }
}

void sub_1424d5ca0(struct s_1424d5ca0_0 *a1, struct s_1424d5ca0_1 *a2, struct s_1424d5ca0_2 *a3)
{
    uint32_t v1;
    struct s_1424d5ca0_33 *v2;
    struct s_142d9e5e0_0 *v3;
    struct s_1424d5ca0_34 *v4;
    struct s_140130470_0 *v5;
    float v6, v12;
    uint64_t v7, v14, v16, v23;
    uint16_t v8, v11;
    uint8_t v9;
    void *v10, *v13, *v19;
    uint128_t v15, v20, v21, v22;
    struct s_1424d5ca0_36 *v17;
    struct s_1424d5ca0_37 *v18;
    struct s_1450caf90_0 *v24;
    struct s_1450caf90_0 *v25;
    uint8_t local_2e0[20];
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint8_t local_298[104];

    v1 = a1->f0x68_32;
    if (((a3 == NULL) | (v1 == 0)) == 0) {
        v2 = (struct s_1424d5ca0_33 *)sub_144fdec40(((void *)(a3->f0x0_64)), a3->f0x8_32);
        if (v2 != NULL) {
            v3 = (struct s_142d9e5e0_0 *)sub_1409ecbc0(v2->f0x9c_32);
            if (v3 != NULL) {
                v4 = (struct s_1424d5ca0_34 *)sub_142d9e5e0(v3, a3, v1);
                if (v4 != NULL) {
                    v5 = (struct s_140130470_0 *)sub_144f93d60(v4->f0x24_32, ((void *)(v4->f0x28_64)), 138);
                    if (v5 != NULL) {
                        sub_140130470(v5, a3, ((struct s_140050480_35 *)(v4)));
                        sub_140130080(a2, ((struct s_1400016d0_33 *)(v4))); return;
                    }
                }
            }
        }
        sub_144fde9e0(((void *)(a3->f0x0_64)), a3->f0x8_32, &local_2c8);
        *(uint64_u *)&local_2e0[8] = 0;
        *(uint32_u *)&local_2e0[16] = 0;
        *(ptr_u *)local_2e0 = (void *)&g_1466630b0;
        v6 = a1->f0x70_f32;
        *(v256_u *)local_298 = v256(0, 0, 0, 0);
        *(uint128_t *)&local_298[32] = local_2c8;
        *(float_u *)&local_298[48] = v6;
        *(uint32_u *)&local_298[52] = !(0.0f >= v6);
        *(uint8_t *)&local_298[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v7 = *(uint64_u *)&g_14ab773b8;
        *(uint32_u *)&local_298[88] = 109;
        *(uint128_u *)&local_298[72] = 0;
        *(uint128_u *)&local_298[60] = 0;
        *(uint32_u *)&local_298[76] = 1024;
        *(uint32_u *)&local_298[92] = 2;
        *(uint64_u *)&local_298[96] = v7;
        sub_145024b40(((struct s_140004850_16 *)(local_298)), local_2e0);
        v8 = *(uint16_u *)&local_2e0[16];
        v9 = 1;
        if (__builtin_expect(!!(v8 != 0), 1)) {
            v10 = *(ptr_u *)&local_2e0[8];
            local_2a8 = local_2c8;
            sub_1424d6030(v10, ((char *)(v10)) + ((uint64_t)v8 << 3), v8, &local_2a8);
            v11 = *(uint16_u *)&local_2e0[16];
            if (v11 != 0) {
                v12 = a1->f0x6c_f32;
                v13 = *(ptr_u *)&local_2e0[8];
                v14 = (uint32_t)v11 << 3;
                v15 = (uint128_t)as_u32(v12 * v12);
                v16 = 0;
                do {
                    v17 = ((struct s_140613f30_0 *)(*(ptr_u *)(((char *)(v13)) + v16)));
                    if (v17 == NULL) goto continue_b19;
                    v18 = (struct s_1424d5ca0_37 *)sub_144f93d60(v17->f0x24_32, ((void *)(v17->f0x28_64)), 138);
                    if (v18 == NULL) goto continue_b19;
                    if ((uint8_t)sub_1402f4220(v18->f0xc_32, ((void *)(v18->f0x10_64)), a1->f0x68_32) == 0) goto continue_b19;
                    if ((uint8_t)sub_1401300c0(((struct s_1401300c0_0 *)(v18)), a3) == 0) goto continue_b19;
                    if (a1->f0x6c_f32 > 0.0f) {
                        v19 = (void *)v17->f0x18_64;
                        if (v19 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v19, 13))(v19, &local_2c8, &local_2b8)   != 0) {
                                v20 = v_fsub32x4(local_2c8, local_2b8);
                                v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
                                v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7)), v_shuffle32x4(v15, v15, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b19;
                            }
                        }
                    }
                    sub_140130470(((struct s_140130470_0 *)(v18)), a3, ((struct s_140050480_35 *)(v17)));
                    sub_140130080(a2, ((struct s_1400016d0_33 *)(v17)));
                    v9 = 0;
                    goto L_b22;
                continue_b19:
                    v16 = v16 + 8;
                } while (v14 != v16);
                v9 = 1;
            }
        }
    L_b22:
        if (*(uint16_u *)&local_2e0[18] != 0) {
            v23 = *(uint64_u *)&local_2e0[8];
            if (v23 != 0) {
                sub_144d9c130(v23);
            }
        }
        if (v9 == 0) {
            return;
        }
    }
    v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206e0));
    a2->f0x8_64 = (uint64_t)v24;
    if (v24 != NULL) {
        a2->f0x0_16 = (uint16_t)sub_1450caf90(v24, ((char *)((void *)a2)) + 8);
    }
    v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14a0206f8));
    a2->f0x10_64 = *(uint64_u *)&g_14a0206e8;
    a2->f0x20_64 = (uint64_t)v25;
    if (v25 != NULL) {
        a2->f0x18_16 = (uint16_t)sub_1450caf90(v25, ((char *)((void *)a2)) + 32);
    }
    *(uint128_u *)(((char *)((void *)a2)) + 40) = *(uint128_u *)&g_14a020700;
    return;
}

void sub_1424d6030(void *a1, void *a2, int64_t a3, void *a4)
{
    uint64_t v1, v4, v5, v8, v11, v42, v43, v45, v50, v67, v99, v127, v128, v130, v144, v145, v146, v175,
        v177, v191, v222, v224, v238, v268, v282, v298, v313, v396, v425, v426, v427, v429, v430, v431,
        v432;
    void *v2, *v12, *v13, *v18, *v28, *v29, *v32, *v51, *v52, *v57, *v69, *v70, *v73, *v83, *v84, *v86,
        *v90, *v100, *v104, *v114, *v118, *v129, *v131, *v135, *v147, *v148, *v152, *v162, *v166, *v178,
        *v182, *v192, *v193, *v197, *v206, *v208, *v209, *v213, *v223, *v225, *v229, *v239, *v240, *v244,
        *v254, *v255, *v259, *v269, *v273, *v283, *v284, *v288, *v299, *v300, *v304, *v314, *v315, *v319,
        *v328, *v332, *v341, *v345, *v354, *v358, *v367, *v368, *v369, *v373, *v382, *v386, *v387, *v397,
        *v398, *v402, *v411, *v415, *v424, *v428, *v433, *v434, *v436, *v440, *v449, *v450, *v454, *v463,
        *v464;
    int64_t v3, v6, v7, v9, v10, v17, v27, v41, v44, v46, v47, v48, v49, v56, v68, v82, v85;
    struct s_1424d6030_57 *v14;
    uint128_t v15, v16, v19, v20, v21, v22, v23, v24, v25, v26, v30, v31, v33, v34, v35, v36, v37, v38,
        v39, v40, v54, v55, v58, v59, v60, v61, v62, v63, v64, v65, v71, v72, v74, v75, v76, v77, v78,
        v79, v80, v81, v88, v89, v91, v92, v93, v94, v95, v96, v97, v98, v102, v103, v105, v106, v107,
        v108, v109, v110, v111, v112, v116, v117, v119, v120, v121, v122, v123, v124, v125, v126, v133,
        v134, v136, v137, v138, v139, v140, v141, v142, v143, v150, v151, v153, v154, v155, v156, v157,
        v158, v159, v160, v164, v165, v167, v168, v169, v170, v171, v172, v173, v174, v180, v181, v183,
        v184, v185, v186, v187, v188, v189, v190, v195, v196, v198, v199, v200, v201, v202, v203, v204,
        v205, v211, v212, v214, v215, v216, v217, v218, v219, v220, v221, v227, v228, v230, v231, v232,
        v233, v234, v235, v236, v237, v242, v243, v245, v246, v247, v248, v249, v250, v251, v252, v257,
        v258, v260, v261, v262, v263, v264, v265, v266, v267, v271, v272, v274, v275, v276, v277, v278,
        v279, v280, v281, v286, v287, v289, v290, v291, v292, v293, v294, v295, v296, v302, v303, v305,
        v306, v307, v308, v309, v310, v311, v312, v317, v318, v320, v321, v322, v323, v324, v325, v326,
        v327, v330, v331, v333, v334, v335, v336, v337, v338, v339, v340, v343, v344, v346, v347, v348,
        v349, v350, v351, v352, v353, v356, v357, v359, v360, v361, v362, v363, v364, v365, v366, v371,
        v372, v374, v375, v376, v377, v378, v379, v380, v381, v384, v385, v388, v389, v390, v391, v392,
        v393, v394, v395, v400, v401, v403, v404, v405, v406, v407, v408, v409, v410, v413, v414, v416,
        v417, v418, v419, v420, v421, v422, v423, v438, v439, v441, v442, v443, v444, v445, v446, v447,
        v448, v452, v453, v455, v456, v457, v458, v459, v460, v461, v462;
    struct s_1424d6030_61 *v53;
    struct s_1424d6030_62 *v66;
    struct s_1424d6030_33 *v87, *v115, *v132, *v163, *v316, *v342, *v355, *v370, *v383, *v399, *v435,
        *v437;
    struct s_1424d6030_39 *v101;
    struct s_1424d6030_38 *v113, *v253, *v329, *v412, *v451;
    struct s_1424d6030_36 *v149;
    struct s_1424d6030_37 *v161;
    struct s_1424d6030_40 *v176;
    struct s_1424d6030_41 *v179;
    struct s_1424d6030_43 *v194;
    struct s_1424d6030_44 *v207;
    struct s_1424d6030_45 *v210;
    struct s_1424d6030_47 *v226;
    struct s_1424d6030_48 *v241;
    struct s_1424d6030_49 *v256;
    struct s_1424d6030_51 *v270;
    struct s_1424d6030_53 *v285;
    struct s_1424d6030_54 *v297;
    struct s_1424d6030_55 *v301;
    uint128_t local_c8;
    uint8_t local_b8[64];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 257) {
        v2 = a2;
        do {
            *(ptr_u *)&local_b8[16] = a2;
            v3 = v1 >> 4;
            if (a3 < 1) {
                *(uint64_u *)&local_b8[24] = v1;
                v4 = v1 >> 3;
                v5 = v4 - 1;
                *(uint64_u *)&local_b8[56] = v4;
                *(uint64_u *)&local_b8[48] = v5;
                v6 = v5 >> 1;
                do {
                    v7 = v3 - 1;
                    v8 = *(uint64_u *)(((char *)(a1)) + (v3 << 3) - 8);
                    *(uint64_u *)&local_b8[40] = v3;
                    *(uint64_u *)&local_b8[32] = v8;
                    if (__builtin_expect(!!(v3 > v6), 0)) {
                        v9 = v7;
                    } else {
                        v10 = v7;
                        do {
                            v11 = v10 << 1;
                            v9 = v11 + 2;
                            v12 = ((char *)(a1)) + (v10 << 4);
                            v13 = *(ptr_u *)(*(uint64_u *)(((char *)(v12)) + 16) + 24);
                            if (v13 == NULL) goto continue_b249;
                            v14 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v12)) + 8)));
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 13))(v13, a4, &local_c8)   == 0) goto continue_b249;
                            v16 = local_c8;
                            v15 = *(uint128_t *)a4;
                            v17 = v11 + 1;
                            if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v15, u128(0xba83126fba83126f, 0xba83126fba83126f)), v16) & v_fcmp_ole32x4(v16, v_fadd32x4(v15, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0), 0)) {
                                v18 = (void *)v14->f0x18_64;
                                if (__builtin_expect(!!(v18 == NULL), 1)) {
                                    a2 = *(ptr_u *)&local_b8[16];
                                    goto continue_b249;
                                }
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v18, 13))(v18, a4, local_b8)   == 0) {
                                    a2 = *(ptr_u *)&local_b8[16];
                                    goto continue_b249;
                                }
                                v19 = *(uint128_t *)a4;
                                v20 = *(uint128_t *)local_b8;
                                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v19, u128(0xba83126fba83126f, 0xba83126fba83126f)), v20) & v_fcmp_ole32x4(v20, v_fadd32x4(v19, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) {
                                    a2 = *(ptr_u *)&local_b8[16];
                                    goto continue_b249;
                                }
                                v21 = v_fsub32x4(v19, v20);
                                v22 = v_fsub32x4(v19, local_c8);
                                v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                                v25 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
                                    a2 = *(ptr_u *)&local_b8[16];
                                    goto continue_b249;
                                }
                            }
                            v9 = v17;
                            a2 = *(ptr_u *)&local_b8[16];
                        continue_b249:
                            *(uint64_u *)(((char *)(a1)) + (v10 << 3)) = *(uint64_u *)(((char *)(a1)) + (v9 << 3));
                            v10 = v9;
                        } while (v10 < v6);
                    }
                    if (((uint8_t)*(uint64_u *)&local_b8[24] & 8) == 0 && v9 == v6) {
                        v9 = *(uint64_u *)&local_b8[48];
                        *(uint64_u *)(((char *)(a1)) + (v6 << 3)) = *(uint64_u *)(((char *)(a1)) + (*(uint64_u *)&local_b8[56] << 3) - 8);
                    }
                    if (__builtin_expect(!!(v9 >= *(int64_u *)&local_b8[40]), 0)) {
                        for (;;) {
                            v27 = (v9 - 1) >> 1;
                            v28 = ((char *)(a1)) + (v27 << 3);
                            v29 = *(ptr_u *)(*(uint64_u *)v28 + 24);
                            if (v29 == NULL) break;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v29, 13))(v29, a4, &local_c8)   == 0) goto continue_b255;
                            v31 = local_c8;
                            v30 = *(uint128_t *)a4;
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v30, u128(0xba83126fba83126f, 0xba83126fba83126f)), v31) & v_fcmp_ole32x4(v31, v_fadd32x4(v30, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) goto continue_b264;
                            v32 = *(ptr_u *)(*(uint64_u *)&local_b8[32] + 24);
                            if (v32 == NULL) goto continue_b255;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v32, 13))(v32, a4, local_b8)   == 0) goto continue_b255;
                            v33 = *(uint128_t *)a4;
                            v34 = *(uint128_t *)local_b8;
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v33, u128(0xba83126fba83126f, 0xba83126fba83126f)), v34) & v_fcmp_ole32x4(v34, v_fadd32x4(v33, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) goto continue_b255;
                            v35 = v_fsub32x4(v33, v34);
                            v36 = v_fsub32x4(v33, local_c8);
                            v37 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
                            v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
                            v39 = v_shuffle32x4(v_fmul32x4(v36, v36), 0, 0, 1, 2, 7);
                            v40 = v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b255;
                        continue_b264:
                            *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)v28;
                            if (v27 < *(int64_u *)&local_b8[40]) {
                                v9 = v27;
                                goto continue_b255;
                            }
                            v9 = v27;
                        }
                    }
                continue_b255:
                    v41 = *(uint64_u *)&local_b8[40];
                    *(uint64_u *)(((char *)(a1)) + (v9 << 3)) = *(uint64_u *)&local_b8[32];
                    v3 = v7;
                } while (v41 > 1);
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    v42 = *(uint64_u *)&local_b8[16] - 8;
                    v43 = *(uint64_u *)v42;
                    *(uint64_u *)v42 = *(uint64_u *)a1;
                    v44 = v42 - (uint64_t)a1;
                    *(uint64_u *)&local_b8[32] = v44;
                    v45 = v44 >> 3;
                    v46 = v45 - 1;
                    *(uint64_u *)&local_b8[24] = v43;
                    *(uint64_u *)&local_b8[56] = v45;
                    *(uint64_u *)&local_b8[48] = v46;
                    v47 = v46 >> 1;
                    if (v47 < 1) {
                        v48 = 0;
                    } else {
                        v49 = 0;
                        do {
                            v50 = v49 << 1;
                            v48 = v50 + 2;
                            v51 = ((char *)(a1)) + (v49 << 4);
                            v52 = *(ptr_u *)(*(uint64_u *)(((char *)(v51)) + 16) + 24);
                            if (v52 == NULL) goto continue_b278;
                            v53 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v51)) + 8)));
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v52, 13))(v52, a4, &local_c8)   == 0) goto continue_b278;
                            v55 = local_c8;
                            v54 = *(uint128_t *)a4;
                            v56 = v50 + 1;
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v54, u128(0xba83126fba83126f, 0xba83126fba83126f)), v55) & v_fcmp_ole32x4(v55, v_fadd32x4(v54, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
                                *(uint64_u *)&local_b8[40] = v56;
                                v57 = (void *)v53->f0x18_64;
                                if (v57 == NULL) goto continue_b278;
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v57, 13))(v57, a4, local_b8)   == 0) goto continue_b278;
                                v58 = *(uint128_t *)a4;
                                v59 = *(uint128_t *)local_b8;
                                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v58, u128(0xba83126fba83126f, 0xba83126fba83126f)), v59) & v_fcmp_ole32x4(v59, v_fadd32x4(v58, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) goto continue_b278;
                                v60 = v_fsub32x4(v58, v59);
                                v61 = v_fsub32x4(v58, local_c8);
                                v62 = v_shuffle32x4(v_fmul32x4(v60, v60), 0, 0, 1, 2, 7);
                                v63 = v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7));
                                v64 = v_shuffle32x4(v_fmul32x4(v61, v61), 0, 0, 1, 2, 7);
                                v65 = v_fadd32x4(v_shuffle32x4(v64, v64, 0, 2, 4, 6), v_shuffle32x4(v64, v64, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v63, v63, 0, 2, 4, 6), v_shuffle32x4(v63, v63, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                    v48 = *(uint64_u *)&local_b8[40];
                                }
                            } else {
                                v48 = v56;
                            }
                        continue_b278:
                            *(uint64_u *)(((char *)(a1)) + (v49 << 3)) = *(uint64_u *)(((char *)(a1)) + (v48 << 3));
                            v49 = v48;
                        } while (v49 < v47);
                    }
                    if ((*(uint8_t *)&local_b8[32] & 8) != 0) {
                        v66 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_b8[24]));
                    } else {
                        v66 = ((struct s_14001a900_38 *)(*(ptr_u *)&local_b8[24]));
                        if (v48 == v47) {
                            v48 = *(uint64_u *)&local_b8[48];
                            *(uint64_u *)(((char *)(a1)) + (v47 << 3)) = *(uint64_u *)(((char *)(a1)) + (*(uint64_u *)&local_b8[56] << 3) - 8);
                        }
                    }
                    *(uint64_u *)&local_b8[16] = v42;
                    if (v48 < 1) goto continue_b295;
                    for (;;) {
                        v67 = v48 - 1;
                        v68 = v67 >> 1;
                        v69 = ((char *)(a1)) + (v68 << 3);
                        v70 = *(ptr_u *)(*(uint64_u *)v69 + 24);
                        if (v70 == NULL) break;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v70, 13))(v70, a4, &local_c8)   == 0) break;
                        v72 = local_c8;
                        v71 = *(uint128_t *)a4;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v71, u128(0xba83126fba83126f, 0xba83126fba83126f)), v72) & v_fcmp_ole32x4(v72, v_fadd32x4(v71, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) goto continue_b293;
                        v73 = (void *)v66->f0x18_64;
                        if (v73 == NULL) break;
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v73, 13))(v73, a4, local_b8)   == 0) break;
                        v74 = *(uint128_t *)a4;
                        v75 = *(uint128_t *)local_b8;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v74, u128(0xba83126fba83126f, 0xba83126fba83126f)), v75) & v_fcmp_ole32x4(v75, v_fadd32x4(v74, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) break;
                        v76 = v_fsub32x4(v74, v75);
                        v77 = v_fsub32x4(v74, local_c8);
                        v78 = v_shuffle32x4(v_fmul32x4(v76, v76), 0, 0, 1, 2, 7);
                        v79 = v_fadd32x4(v_shuffle32x4(v78, v78, 0, 2, 4, 6), v_shuffle32x4(v78, v78, 1, 3, 5, 7));
                        v80 = v_shuffle32x4(v_fmul32x4(v77, v77), 0, 0, 1, 2, 7);
                        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v81, v81, 0, 2, 4, 6), v_shuffle32x4(v81, v81, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) break;
                    continue_b293:
                        *(uint64_u *)(((char *)(a1)) + (v48 << 3)) = *(uint64_u *)v69;
                        if (v67 <= 1) {
                            v48 = 0;
                            break;
                        }
                        v48 = v68;
                    }
                continue_b295:
                    v82 = *(uint64_u *)&local_b8[32];
                    *(ptr_u *)(((char *)(a1)) + (v48 << 3)) = v66;
                    if (__builtin_expect(!!(v82 <= 8), 0)) {
                        return;
                    }
                }
            }
            v83 = ((char *)(a2)) - 8;
            *(ptr_u *)&local_b8[32] = v2;
            v84 = ((char *)(a1)) + (v3 << 3);
            *(uint64_u *)&local_b8[40] = a3;
            v85 = (int64_t)((uint64_t)v83 - (uint64_t)a1) >> 3;
            if (v85 < 41) {
                v86 = *(ptr_u *)(*(uint64_u *)v84 + 24);
                if (v86 != NULL) {
                    v87 = ((struct s_14001a900_38 *)(*(ptr_u *)a1));
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v86, 13))(v86, a4, &local_c8)   != 0) {
                        v89 = local_c8;
                        v88 = *(uint128_t *)a4;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v88, u128(0xba83126fba83126f, 0xba83126fba83126f)), v89) & v_fcmp_ole32x4(v89, v_fadd32x4(v88, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
                            v90 = (void *)v87->f0x18_64;
                            if (v90 == NULL) goto L_b27;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v90, 13))(v90, a4, local_b8)   == 0) goto L_b27;
                            v91 = *(uint128_t *)a4;
                            v92 = *(uint128_t *)local_b8;
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v91, u128(0xba83126fba83126f, 0xba83126fba83126f)), v92) & v_fcmp_ole32x4(v92, v_fadd32x4(v91, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) goto L_b27;
                            v93 = v_fsub32x4(v91, v92);
                            v94 = v_fsub32x4(v91, local_c8);
                            v95 = v_shuffle32x4(v_fmul32x4(v93, v93), 0, 0, 1, 2, 7);
                            v96 = v_fadd32x4(v_shuffle32x4(v95, v95, 0, 2, 4, 6), v_shuffle32x4(v95, v95, 1, 3, 5, 7));
                            v97 = v_shuffle32x4(v_fmul32x4(v94, v94), 0, 0, 1, 2, 7);
                            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v96, v96, 0, 2, 4, 6), v_shuffle32x4(v96, v96, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b27;
                        }
                        v99 = *(uint64_u *)v84;
                        *(uint64_u *)v84 = *(uint64_u *)a1;
                        *(uint64_u *)a1 = v99;
                    }
                }
            L_b27:
                v100 = *(ptr_u *)(*(uint64_u *)v83 + 24);
                if (v100 != NULL) {
                    v101 = ((struct s_14001a900_38 *)(*(ptr_u *)v84));
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v100, 13))(v100, a4, &local_c8)   != 0) {
                        v103 = local_c8;
                        v102 = *(uint128_t *)a4;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v102, u128(0xba83126fba83126f, 0xba83126fba83126f)), v103) & v_fcmp_ole32x4(v103, v_fadd32x4(v102, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
                            v104 = (void *)v101->f0x18_64;
                            if (v104 == NULL) goto L_b125;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v104, 13))(v104, a4, local_b8)   == 0) goto L_b125;
                            v105 = *(uint128_t *)a4;
                            v106 = *(uint128_t *)local_b8;
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v105, u128(0xba83126fba83126f, 0xba83126fba83126f)), v106) & v_fcmp_ole32x4(v106, v_fadd32x4(v105, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) goto L_b125;
                            v107 = v_fsub32x4(v105, v106);
                            v108 = v_fsub32x4(v105, local_c8);
                            v109 = v_shuffle32x4(v_fmul32x4(v107, v107), 0, 0, 1, 2, 7);
                            v110 = v_fadd32x4(v_shuffle32x4(v109, v109, 0, 2, 4, 6), v_shuffle32x4(v109, v109, 1, 3, 5, 7));
                            v111 = v_shuffle32x4(v_fmul32x4(v108, v108), 0, 0, 1, 2, 7);
                            v112 = v_fadd32x4(v_shuffle32x4(v111, v111, 0, 2, 4, 6), v_shuffle32x4(v111, v111, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v112, v112, 0, 2, 4, 6), v_shuffle32x4(v112, v112, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b125;
                        }
                        v113 = ((struct s_14001a900_38 *)(*(ptr_u *)v83));
                        *(ptr_u *)v84 = v113;
                        *(uint64_u *)v83 = *(uint64_u *)v84;
                        v114 = (void *)v113->f0x18_64;
                        if (v114 != NULL) {
                            v115 = ((struct s_14001a900_38 *)(*(ptr_u *)a1));
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v114, 13))(v114, a4, &local_c8)   != 0) {
                                v117 = local_c8;
                                v116 = *(uint128_t *)a4;
                                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v116, u128(0xba83126fba83126f, 0xba83126fba83126f)), v117) & v_fcmp_ole32x4(v117, v_fadd32x4(v116, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
                                    v118 = (void *)v115->f0x18_64;
                                    if (v118 == NULL) goto L_b125;
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v118, 13))(v118, a4, local_b8)   == 0) goto L_b125;
                                    v119 = *(uint128_t *)a4;
                                    v120 = *(uint128_t *)local_b8;
                                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v119, u128(0xba83126fba83126f, 0xba83126fba83126f)), v120) & v_fcmp_ole32x4(v120, v_fadd32x4(v119, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) goto L_b125;
                                    v121 = v_fsub32x4(v119, v120);
                                    v122 = v_fsub32x4(v119, local_c8);
                                    v123 = v_shuffle32x4(v_fmul32x4(v121, v121), 0, 0, 1, 2, 7);
                                    v124 = v_fadd32x4(v_shuffle32x4(v123, v123, 0, 2, 4, 6), v_shuffle32x4(v123, v123, 1, 3, 5, 7));
                                    v125 = v_shuffle32x4(v_fmul32x4(v122, v122), 0, 0, 1, 2, 7);
                                    v126 = v_fadd32x4(v_shuffle32x4(v125, v125, 0, 2, 4, 6), v_shuffle32x4(v125, v125, 1, 3, 5, 7));
                                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v126, v126, 0, 2, 4, 6), v_shuffle32x4(v126, v126, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v124, v124, 0, 2, 4, 6), v_shuffle32x4(v124, v124, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b125;
                                }
                                v127 = *(uint64_u *)v84;
                                *(uint64_u *)v84 = *(uint64_u *)a1;
                                *(uint64_u *)a1 = v127;
                            }
                        }
                    }
                }
            } else {
                v128 = v85 + 1;
                v129 = ((char *)(a1)) + (v128 & 0xfffffffffffffff8);
                v130 = v128 >> 3;
                v131 = *(ptr_u *)(*(uint64_u *)v129 + 24);
                if (v131 != NULL) {
                    v132 = ((struct s_14001a900_38 *)(*(ptr_u *)a1));
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v131, 13))(v131, a4, &local_c8)   != 0) {
                        v134 = local_c8;
                        v133 = *(uint128_t *)a4;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v133, u128(0xba83126fba83126f, 0xba83126fba83126f)), v134) & v_fcmp_ole32x4(v134, v_fadd32x4(v133, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
                            v135 = (void *)v132->f0x18_64;
                            if (v135 == NULL) goto L_b16;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v135, 13))(v135, a4, local_b8)   == 0) goto L_b16;
                            v136 = *(uint128_t *)a4;
                            v137 = *(uint128_t *)local_b8;
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v136, u128(0xba83126fba83126f, 0xba83126fba83126f)), v137) & v_fcmp_ole32x4(v137, v_fadd32x4(v136, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) goto L_b16;
                            v138 = v_fsub32x4(v136, v137);
                            v139 = v_fsub32x4(v136, local_c8);
                            v140 = v_shuffle32x4(v_fmul32x4(v138, v138), 0, 0, 1, 2, 7);
                            v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 0, 2, 4, 6), v_shuffle32x4(v140, v140, 1, 3, 5, 7));
                            v142 = v_shuffle32x4(v_fmul32x4(v139, v139), 0, 0, 1, 2, 7);
                            v143 = v_fadd32x4(v_shuffle32x4(v142, v142, 0, 2, 4, 6), v_shuffle32x4(v142, v142, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v143, v143, 0, 2, 4, 6), v_shuffle32x4(v143, v143, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v141, v141, 0, 2, 4, 6), v_shuffle32x4(v141, v141, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b16;
                        }
                        *(uint64_u *)v129 = *(uint64_u *)a1;
                        v144 = *(uint64_u *)v129;
                        *(uint64_u *)a1 = v144;
                    }
                }
            L_b16:
                v145 = v130 << 1;
                v146 = v130 << 4;
                v147 = ((char *)(a1)) + v146;
                v148 = *(ptr_u *)(*(uint64_u *)v147 + 24);
                if (v148 != NULL) {
                    v149 = ((struct s_14001a900_38 *)(*(ptr_u *)v129));
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v148, 13))(v148, a4, &local_c8)   != 0) {
                        v151 = local_c8;
                        v150 = *(uint128_t *)a4;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v150, u128(0xba83126fba83126f, 0xba83126fba83126f)), v151) & v_fcmp_ole32x4(v151, v_fadd32x4(v150, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
                            v152 = (void *)v149->f0x18_64;
                            if (v152 == NULL) goto L_b48;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v152, 13))(v152, a4, local_b8)   == 0) goto L_b48;
                            v153 = *(uint128_t *)a4;
                            v154 = *(uint128_t *)local_b8;
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v153, u128(0xba83126fba83126f, 0xba83126fba83126f)), v154) & v_fcmp_ole32x4(v154, v_fadd32x4(v153, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) goto L_b48;
                            v155 = v_fsub32x4(v153, v154);
                            v156 = v_fsub32x4(v153, local_c8);
                            v157 = v_shuffle32x4(v_fmul32x4(v155, v155), 0, 0, 1, 2, 7);
                            v158 = v_fadd32x4(v_shuffle32x4(v157, v157, 0, 2, 4, 6), v_shuffle32x4(v157, v157, 1, 3, 5, 7));
                            v159 = v_shuffle32x4(v_fmul32x4(v156, v156), 0, 0, 1, 2, 7);
                            v160 = v_fadd32x4(v_shuffle32x4(v159, v159, 0, 2, 4, 6), v_shuffle32x4(v159, v159, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v160, v160, 0, 2, 4, 6), v_shuffle32x4(v160, v160, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v158, v158, 0, 2, 4, 6), v_shuffle32x4(v158, v158, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b48;
                        }
                        v161 = ((struct s_14001a900_38 *)(*(ptr_u *)v147));
                        *(ptr_u *)v129 = v161;
                        *(uint64_u *)v147 = *(uint64_u *)v129;
                        v162 = (void *)v161->f0x18_64;
                        if (v162 != NULL) {
                            v163 = ((struct s_14001a900_38 *)(*(ptr_u *)a1));
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v162, 13))(v162, a4, &local_c8)   != 0) {
                                v165 = local_c8;
                                v164 = *(uint128_t *)a4;
                                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v164, u128(0xba83126fba83126f, 0xba83126fba83126f)), v165) & v_fcmp_ole32x4(v165, v_fadd32x4(v164, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
                                    v166 = (void *)v163->f0x18_64;
                                    if (v166 == NULL) goto L_b48;
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v166, 13))(v166, a4, local_b8)   == 0) goto L_b48;
                                    v167 = *(uint128_t *)a4;
                                    v168 = *(uint128_t *)local_b8;
                                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v167, u128(0xba83126fba83126f, 0xba83126fba83126f)), v168) & v_fcmp_ole32x4(v168, v_fadd32x4(v167, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) goto L_b48;
                                    v169 = v_fsub32x4(v167, v168);
                                    v170 = v_fsub32x4(v167, local_c8);
                                    v171 = v_shuffle32x4(v_fmul32x4(v169, v169), 0, 0, 1, 2, 7);
                                    v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
                                    v173 = v_shuffle32x4(v_fmul32x4(v170, v170), 0, 0, 1, 2, 7);
                                    v174 = v_fadd32x4(v_shuffle32x4(v173, v173, 0, 2, 4, 6), v_shuffle32x4(v173, v173, 1, 3, 5, 7));
                                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v174, v174, 0, 2, 4, 6), v_shuffle32x4(v174, v174, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v172, v172, 0, 2, 4, 6), v_shuffle32x4(v172, v172, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b48;
                                }
                                v175 = *(uint64_u *)v129;
                                *(uint64_u *)v129 = *(uint64_u *)a1;
                                *(uint64_u *)a1 = v175;
                            }
                        }
                    }
                }
            L_b48:
                v176 = ((struct s_14001a900_38 *)(*(ptr_u *)v84));
                *(uint64_u *)&local_b8[24] = v130;
                v177 = -v130;
                v178 = (void *)v176->f0x18_64;
                if (v178 != NULL) {
                    v179 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v84)) - (*(uint64_u *)&local_b8[24] << 3))));
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v178, 13))(v178, a4, &local_c8)   != 0) {
                        v181 = local_c8;
                        v180 = *(uint128_t *)a4;
                        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v180, u128(0xba83126fba83126f, 0xba83126fba83126f)), v181) & v_fcmp_ole32x4(v181, v_fadd32x4(v180, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0), 1)) {
                            v182 = (void *)v179->f0x18_64;
                            if (v182 == NULL) goto L_b56;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v182, 13))(v182, a4, local_b8)   == 0) goto L_b56;
                            v183 = *(uint128_t *)a4;
                            v184 = *(uint128_t *)local_b8;
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v183, u128(0xba83126fba83126f, 0xba83126fba83126f)), v184) & v_fcmp_ole32x4(v184, v_fadd32x4(v183, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) goto L_b56;
                            v185 = v_fsub32x4(v183, v184);
                            v186 = v_fsub32x4(v183, local_c8);
                            v187 = v_shuffle32x4(v_fmul32x4(v185, v185), 0, 0, 1, 2, 7);
                            v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
                            v189 = v_shuffle32x4(v_fmul32x4(v186, v186), 0, 0, 1, 2, 7);
                            v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v190, v190, 0, 2, 4, 6), v_shuffle32x4(v190, v190, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b56;
                        }
                        v191 = *(uint64_u *)v84;
                        v192 = ((char *)(v84)) + (v177 << 3);
                        *(uint64_u *)v192 = v191;
                        *(uint64_u *)v84 = *(uint64_u *)v192;
                    }
                }
            L_b56:
                v193 = *(ptr_u *)(*(uint64_u *)(((char *)(v84)) + (*(uint64_u *)&local_b8[24] << 3)) + 24);
                if (v193 != NULL) {
                    v194 = ((struct s_14001a900_38 *)(*(ptr_u *)v84));
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v193, 13))(v193, a4, &local_c8)   != 0) {
                        v196 = local_c8;
                        v195 = *(uint128_t *)a4;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v195, u128(0xba83126fba83126f, 0xba83126fba83126f)), v196) & v_fcmp_ole32x4(v196, v_fadd32x4(v195, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
                            v197 = (void *)v194->f0x18_64;
                            if (v197 == NULL) goto L_b77;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v197, 13))(v197, a4, local_b8)   == 0) goto L_b77;
                            v198 = *(uint128_t *)a4;
                            v199 = *(uint128_t *)local_b8;
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v198, u128(0xba83126fba83126f, 0xba83126fba83126f)), v199) & v_fcmp_ole32x4(v199, v_fadd32x4(v198, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) goto L_b77;
                            v200 = v_fsub32x4(v198, v199);
                            v201 = v_fsub32x4(v198, local_c8);
                            v202 = v_shuffle32x4(v_fmul32x4(v200, v200), 0, 0, 1, 2, 7);
                            v203 = v_fadd32x4(v_shuffle32x4(v202, v202, 0, 2, 4, 6), v_shuffle32x4(v202, v202, 1, 3, 5, 7));
                            v204 = v_shuffle32x4(v_fmul32x4(v201, v201), 0, 0, 1, 2, 7);
                            v205 = v_fadd32x4(v_shuffle32x4(v204, v204, 0, 2, 4, 6), v_shuffle32x4(v204, v204, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v205, v205, 0, 2, 4, 6), v_shuffle32x4(v205, v205, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v203, v203, 0, 2, 4, 6), v_shuffle32x4(v203, v203, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b77;
                        }
                        v206 = ((char *)(v84)) + (*(uint64_u *)&local_b8[24] << 3);
                        v207 = ((struct s_14001a900_38 *)(*(ptr_u *)v206));
                        *(uint64_u *)v206 = *(uint64_u *)v84;
                        *(ptr_u *)v84 = v207;
                        v208 = (void *)v207->f0x18_64;
                        if (v208 != NULL) {
                            v209 = ((char *)(v84)) + (v177 << 3);
                            v210 = ((struct s_14001a900_38 *)(*(ptr_u *)v209));
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v208, 13))(v208, a4, &local_c8)   != 0) {
                                v212 = local_c8;
                                v211 = *(uint128_t *)a4;
                                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v211, u128(0xba83126fba83126f, 0xba83126fba83126f)), v212) & v_fcmp_ole32x4(v212, v_fadd32x4(v211, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
                                    v213 = (void *)v210->f0x18_64;
                                    if (v213 == NULL) goto L_b77;
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v213, 13))(v213, a4, local_b8)   == 0) goto L_b77;
                                    v214 = *(uint128_t *)a4;
                                    v215 = *(uint128_t *)local_b8;
                                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v214, u128(0xba83126fba83126f, 0xba83126fba83126f)), v215) & v_fcmp_ole32x4(v215, v_fadd32x4(v214, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) goto L_b77;
                                    v216 = v_fsub32x4(v214, v215);
                                    v217 = v_fsub32x4(v214, local_c8);
                                    v218 = v_shuffle32x4(v_fmul32x4(v216, v216), 0, 0, 1, 2, 7);
                                    v219 = v_fadd32x4(v_shuffle32x4(v218, v218, 0, 2, 4, 6), v_shuffle32x4(v218, v218, 1, 3, 5, 7));
                                    v220 = v_shuffle32x4(v_fmul32x4(v217, v217), 0, 0, 1, 2, 7);
                                    v221 = v_fadd32x4(v_shuffle32x4(v220, v220, 0, 2, 4, 6), v_shuffle32x4(v220, v220, 1, 3, 5, 7));
                                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v221, v221, 0, 2, 4, 6), v_shuffle32x4(v221, v221, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v219, v219, 0, 2, 4, 6), v_shuffle32x4(v219, v219, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b77;
                                }
                                v222 = *(uint64_u *)v84;
                                *(uint64_u *)v84 = *(uint64_u *)v209;
                                *(uint64_u *)v209 = v222;
                            }
                        }
                    }
                }
            L_b77:
                v223 = ((char *)(v83)) + (v177 << 3);
                v224 = -v145;
                v225 = *(ptr_u *)(*(uint64_u *)v223 + 24);
                if (v225 != NULL) {
                    v226 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v83)) - v146)));
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v225, 13))(v225, a4, &local_c8)   != 0) {
                        v228 = local_c8;
                        v227 = *(uint128_t *)a4;
                        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v227, u128(0xba83126fba83126f, 0xba83126fba83126f)), v228) & v_fcmp_ole32x4(v228, v_fadd32x4(v227, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0), 1)) {
                            v229 = (void *)v226->f0x18_64;
                            if (v229 == NULL) goto L_b85;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v229, 13))(v229, a4, local_b8)   == 0) goto L_b85;
                            v230 = *(uint128_t *)a4;
                            v231 = *(uint128_t *)local_b8;
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v230, u128(0xba83126fba83126f, 0xba83126fba83126f)), v231) & v_fcmp_ole32x4(v231, v_fadd32x4(v230, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) goto L_b85;
                            v232 = v_fsub32x4(v230, v231);
                            v233 = v_fsub32x4(v230, local_c8);
                            v234 = v_shuffle32x4(v_fmul32x4(v232, v232), 0, 0, 1, 2, 7);
                            v235 = v_fadd32x4(v_shuffle32x4(v234, v234, 0, 2, 4, 6), v_shuffle32x4(v234, v234, 1, 3, 5, 7));
                            v236 = v_shuffle32x4(v_fmul32x4(v233, v233), 0, 0, 1, 2, 7);
                            v237 = v_fadd32x4(v_shuffle32x4(v236, v236, 0, 2, 4, 6), v_shuffle32x4(v236, v236, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v237, v237, 0, 2, 4, 6), v_shuffle32x4(v237, v237, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v235, v235, 0, 2, 4, 6), v_shuffle32x4(v235, v235, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b85;
                        }
                        v238 = *(uint64_u *)v223;
                        v239 = ((char *)(v83)) + (v224 << 3);
                        *(uint64_u *)v239 = v238;
                        *(uint64_u *)v223 = *(uint64_u *)v239;
                    }
                }
            L_b85:
                v240 = *(ptr_u *)(*(uint64_u *)v83 + 24);
                if (v240 != NULL) {
                    v241 = ((struct s_14001a900_38 *)(*(ptr_u *)v223));
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v240, 13))(v240, a4, &local_c8)   != 0) {
                        v243 = local_c8;
                        v242 = *(uint128_t *)a4;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v242, u128(0xba83126fba83126f, 0xba83126fba83126f)), v243) & v_fcmp_ole32x4(v243, v_fadd32x4(v242, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
                            v244 = (void *)v241->f0x18_64;
                            if (v244 == NULL) goto L_b101;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v244, 13))(v244, a4, local_b8)   == 0) goto L_b101;
                            v245 = *(uint128_t *)a4;
                            v246 = *(uint128_t *)local_b8;
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v245, u128(0xba83126fba83126f, 0xba83126fba83126f)), v246) & v_fcmp_ole32x4(v246, v_fadd32x4(v245, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) goto L_b101;
                            v247 = v_fsub32x4(v245, v246);
                            v248 = v_fsub32x4(v245, local_c8);
                            v249 = v_shuffle32x4(v_fmul32x4(v247, v247), 0, 0, 1, 2, 7);
                            v250 = v_fadd32x4(v_shuffle32x4(v249, v249, 0, 2, 4, 6), v_shuffle32x4(v249, v249, 1, 3, 5, 7));
                            v251 = v_shuffle32x4(v_fmul32x4(v248, v248), 0, 0, 1, 2, 7);
                            v252 = v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v250, v250, 0, 2, 4, 6), v_shuffle32x4(v250, v250, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b101;
                        }
                        v253 = ((struct s_14001a900_38 *)(*(ptr_u *)v83));
                        *(ptr_u *)v223 = v253;
                        *(uint64_u *)v83 = *(uint64_u *)v223;
                        v254 = (void *)v253->f0x18_64;
                        if (v254 != NULL) {
                            v255 = ((char *)(v83)) + (v224 << 3);
                            v256 = ((struct s_14001a900_38 *)(*(ptr_u *)v255));
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v254, 13))(v254, a4, &local_c8)   != 0) {
                                v257 = *(uint128_t *)a4;
                                v258 = local_c8;
                                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v257, u128(0xba83126fba83126f, 0xba83126fba83126f)), v258) & v_fcmp_ole32x4(v258, v_fadd32x4(v257, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0), 1)) {
                                    v259 = (void *)v256->f0x18_64;
                                    if (v259 == NULL) goto L_b101;
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v259, 13))(v259, a4, local_b8)   == 0) goto L_b101;
                                    v260 = *(uint128_t *)a4;
                                    v261 = *(uint128_t *)local_b8;
                                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v260, u128(0xba83126fba83126f, 0xba83126fba83126f)), v261) & v_fcmp_ole32x4(v261, v_fadd32x4(v260, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) goto L_b101;
                                    v262 = v_fsub32x4(v260, v261);
                                    v263 = v_fsub32x4(v260, local_c8);
                                    v264 = v_shuffle32x4(v_fmul32x4(v262, v262), 0, 0, 1, 2, 7);
                                    v265 = v_fadd32x4(v_shuffle32x4(v264, v264, 0, 2, 4, 6), v_shuffle32x4(v264, v264, 1, 3, 5, 7));
                                    v266 = v_shuffle32x4(v_fmul32x4(v263, v263), 0, 0, 1, 2, 7);
                                    v267 = v_fadd32x4(v_shuffle32x4(v266, v266, 0, 2, 4, 6), v_shuffle32x4(v266, v266, 1, 3, 5, 7));
                                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v267, v267, 0, 2, 4, 6), v_shuffle32x4(v267, v267, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v265, v265, 0, 2, 4, 6), v_shuffle32x4(v265, v265, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b101;
                                }
                                v268 = *(uint64_u *)v223;
                                *(uint64_u *)v223 = *(uint64_u *)v255;
                                *(uint64_u *)v255 = v268;
                            }
                        }
                    }
                }
            L_b101:
                v269 = *(ptr_u *)(*(uint64_u *)v84 + 24);
                if (v269 != NULL) {
                    v270 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(a1)) + (*(uint64_u *)&local_b8[24] << 3))));
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v269, 13))(v269, a4, &local_c8)   != 0) {
                        v271 = *(uint128_t *)a4;
                        v272 = local_c8;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v271, u128(0xba83126fba83126f, 0xba83126fba83126f)), v272) & v_fcmp_ole32x4(v272, v_fadd32x4(v271, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
                            v273 = (void *)v270->f0x18_64;
                            if (v273 == NULL) goto L_b109;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v273, 13))(v273, a4, local_b8)   == 0) goto L_b109;
                            v274 = *(uint128_t *)a4;
                            v275 = *(uint128_t *)local_b8;
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v274, u128(0xba83126fba83126f, 0xba83126fba83126f)), v275) & v_fcmp_ole32x4(v275, v_fadd32x4(v274, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) goto L_b109;
                            v276 = v_fsub32x4(v274, v275);
                            v277 = v_fsub32x4(v274, local_c8);
                            v278 = v_shuffle32x4(v_fmul32x4(v276, v276), 0, 0, 1, 2, 7);
                            v279 = v_fadd32x4(v_shuffle32x4(v278, v278, 0, 2, 4, 6), v_shuffle32x4(v278, v278, 1, 3, 5, 7));
                            v280 = v_shuffle32x4(v_fmul32x4(v277, v277), 0, 0, 1, 2, 7);
                            v281 = v_fadd32x4(v_shuffle32x4(v280, v280, 0, 2, 4, 6), v_shuffle32x4(v280, v280, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v281, v281, 0, 2, 4, 6), v_shuffle32x4(v281, v281, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v279, v279, 0, 2, 4, 6), v_shuffle32x4(v279, v279, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b109;
                        }
                        v282 = *(uint64_u *)v84;
                        v283 = ((char *)(a1)) + (*(uint64_u *)&local_b8[24] << 3);
                        *(uint64_u *)v84 = *(uint64_u *)v283;
                        *(uint64_u *)v283 = v282;
                    }
                }
            L_b109:
                v284 = *(ptr_u *)(*(uint64_u *)v223 + 24);
                if (v284 != NULL) {
                    v285 = ((struct s_14001a900_38 *)(*(ptr_u *)v84));
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v284, 13))(v284, a4, &local_c8)   != 0) {
                        v286 = *(uint128_t *)a4;
                        v287 = local_c8;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v286, u128(0xba83126fba83126f, 0xba83126fba83126f)), v287) & v_fcmp_ole32x4(v287, v_fadd32x4(v286, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
                            v288 = (void *)v285->f0x18_64;
                            if (v288 == NULL) goto L_b125;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v288, 13))(v288, a4, local_b8)   == 0) goto L_b125;
                            v289 = *(uint128_t *)a4;
                            v290 = *(uint128_t *)local_b8;
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v289, u128(0xba83126fba83126f, 0xba83126fba83126f)), v290) & v_fcmp_ole32x4(v290, v_fadd32x4(v289, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) goto L_b125;
                            v291 = v_fsub32x4(v289, v290);
                            v292 = v_fsub32x4(v289, local_c8);
                            v293 = v_shuffle32x4(v_fmul32x4(v291, v291), 0, 0, 1, 2, 7);
                            v294 = v_fadd32x4(v_shuffle32x4(v293, v293, 0, 2, 4, 6), v_shuffle32x4(v293, v293, 1, 3, 5, 7));
                            v295 = v_shuffle32x4(v_fmul32x4(v292, v292), 0, 0, 1, 2, 7);
                            v296 = v_fadd32x4(v_shuffle32x4(v295, v295, 0, 2, 4, 6), v_shuffle32x4(v295, v295, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v296, v296, 0, 2, 4, 6), v_shuffle32x4(v296, v296, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v294, v294, 0, 2, 4, 6), v_shuffle32x4(v294, v294, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b125;
                        }
                        v297 = ((struct s_14001a900_38 *)(*(ptr_u *)v223));
                        v298 = *(uint64_u *)&local_b8[24];
                        *(uint64_u *)v223 = *(uint64_u *)v84;
                        *(ptr_u *)v84 = v297;
                        v299 = (void *)v297->f0x18_64;
                        if (v299 != NULL) {
                            v300 = ((char *)(a1)) + (v298 << 3);
                            v301 = ((struct s_14001a900_38 *)(*(ptr_u *)v300));
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v299, 13))(v299, a4, &local_c8)   != 0) {
                                v302 = *(uint128_t *)a4;
                                v303 = local_c8;
                                if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v302, u128(0xba83126fba83126f, 0xba83126fba83126f)), v303) & v_fcmp_ole32x4(v303, v_fadd32x4(v302, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0), 1)) {
                                    v304 = (void *)v301->f0x18_64;
                                    if (v304 == NULL) goto L_b125;
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v304, 13))(v304, a4, local_b8)   == 0) goto L_b125;
                                    v305 = *(uint128_t *)a4;
                                    v306 = *(uint128_t *)local_b8;
                                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v305, u128(0xba83126fba83126f, 0xba83126fba83126f)), v306) & v_fcmp_ole32x4(v306, v_fadd32x4(v305, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) goto L_b125;
                                    v307 = v_fsub32x4(v305, v306);
                                    v308 = v_fsub32x4(v305, local_c8);
                                    v309 = v_shuffle32x4(v_fmul32x4(v307, v307), 0, 0, 1, 2, 7);
                                    v310 = v_fadd32x4(v_shuffle32x4(v309, v309, 0, 2, 4, 6), v_shuffle32x4(v309, v309, 1, 3, 5, 7));
                                    v311 = v_shuffle32x4(v_fmul32x4(v308, v308), 0, 0, 1, 2, 7);
                                    v312 = v_fadd32x4(v_shuffle32x4(v311, v311, 0, 2, 4, 6), v_shuffle32x4(v311, v311, 1, 3, 5, 7));
                                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v312, v312, 0, 2, 4, 6), v_shuffle32x4(v312, v312, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v310, v310, 0, 2, 4, 6), v_shuffle32x4(v310, v310, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b125;
                                }
                                v313 = *(uint64_u *)v84;
                                *(uint64_u *)v84 = *(uint64_u *)v300;
                                *(uint64_u *)v300 = v313;
                            }
                        }
                    }
                }
            }
        L_b125:
            v2 = v84;
            for (;;) {
                v314 = ((char *)(v2)) - 8;
                v315 = *(ptr_u *)(*(uint64_u *)v314 + 24);
                if (v315 != NULL) {
                    v316 = ((struct s_14001a900_38 *)(*(ptr_u *)v2));
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v315, 13))(v315, a4, &local_c8)   != 0) {
                        v317 = *(uint128_t *)a4;
                        v318 = local_c8;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v317, u128(0xba83126fba83126f, 0xba83126fba83126f)), v318) & v_fcmp_ole32x4(v318, v_fadd32x4(v317, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) break;
                        v319 = (void *)v316->f0x18_64;
                        if (v319 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v319, 13))(v319, a4, local_b8)   != 0) {
                                v320 = *(uint128_t *)a4;
                                v321 = *(uint128_t *)local_b8;
                                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v320, u128(0xba83126fba83126f, 0xba83126fba83126f)), v321) & v_fcmp_ole32x4(v321, v_fadd32x4(v320, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
                                    v322 = v_fsub32x4(v320, v321);
                                    v323 = v_fsub32x4(v320, local_c8);
                                    v324 = v_shuffle32x4(v_fmul32x4(v322, v322), 0, 0, 1, 2, 7);
                                    v325 = v_fadd32x4(v_shuffle32x4(v324, v324, 0, 2, 4, 6), v_shuffle32x4(v324, v324, 1, 3, 5, 7));
                                    v326 = v_shuffle32x4(v_fmul32x4(v323, v323), 0, 0, 1, 2, 7);
                                    v327 = v_fadd32x4(v_shuffle32x4(v326, v326, 0, 2, 4, 6), v_shuffle32x4(v326, v326, 1, 3, 5, 7));
                                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v327, v327, 0, 2, 4, 6), v_shuffle32x4(v327, v327, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v325, v325, 0, 2, 4, 6), v_shuffle32x4(v325, v325, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                                }
                            }
                        }
                    }
                }
                v328 = *(ptr_u *)(*(uint64_u *)v2 + 24);
                if (v328 == NULL) goto continue_b140;
                v329 = ((struct s_14001a900_38 *)(*(ptr_u *)v314));
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v328, 13))(v328, a4, &local_c8)   == 0) goto continue_b140;
                v330 = *(uint128_t *)a4;
                v331 = local_c8;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v330, u128(0xba83126fba83126f, 0xba83126fba83126f)), v331) & v_fcmp_ole32x4(v331, v_fadd32x4(v330, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) break;
                v332 = (void *)v329->f0x18_64;
                if (v332 == NULL) goto continue_b140;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v332, 13))(v332, a4, local_b8)   == 0) goto continue_b140;
                v333 = *(uint128_t *)a4;
                v334 = *(uint128_t *)local_b8;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v333, u128(0xba83126fba83126f, 0xba83126fba83126f)), v334) & v_fcmp_ole32x4(v334, v_fadd32x4(v333, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
                    v335 = v_fsub32x4(v333, v334);
                    v336 = v_fsub32x4(v333, local_c8);
                    v337 = v_shuffle32x4(v_fmul32x4(v335, v335), 0, 0, 1, 2, 7);
                    v338 = v_fadd32x4(v_shuffle32x4(v337, v337, 0, 2, 4, 6), v_shuffle32x4(v337, v337, 1, 3, 5, 7));
                    v339 = v_shuffle32x4(v_fmul32x4(v336, v336), 0, 0, 1, 2, 7);
                    v340 = v_fadd32x4(v_shuffle32x4(v339, v339, 0, 2, 4, 6), v_shuffle32x4(v339, v339, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v340, v340, 0, 2, 4, 6), v_shuffle32x4(v340, v340, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v338, v338, 0, 2, 4, 6), v_shuffle32x4(v338, v338, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                }
            continue_b140:
                if ((uint64_t)v314 <= (uint64_t)a1) {
                    v2 = v314;
                    break;
                }
                v2 = v314;
            }
            for (;;) {
                v84 = ((char *)(v84)) + 8;
                if ((uint64_t)v84 >= (uint64_t)a2) break;
                v341 = *(ptr_u *)(*(uint64_u *)v84 + 24);
                if (v341 != NULL) {
                    v342 = ((struct s_14001a900_38 *)(*(ptr_u *)v2));
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v341, 13))(v341, a4, &local_c8)   != 0) {
                        v343 = *(uint128_t *)a4;
                        v344 = local_c8;
                        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v343, u128(0xba83126fba83126f, 0xba83126fba83126f)), v344) & v_fcmp_ole32x4(v344, v_fadd32x4(v343, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) break;
                        v345 = (void *)v342->f0x18_64;
                        if (v345 != NULL) {
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v345, 13))(v345, a4, local_b8)   != 0) {
                                v346 = *(uint128_t *)a4;
                                v347 = *(uint128_t *)local_b8;
                                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v346, u128(0xba83126fba83126f, 0xba83126fba83126f)), v347) & v_fcmp_ole32x4(v347, v_fadd32x4(v346, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
                                    v348 = v_fsub32x4(v346, v347);
                                    v349 = v_fsub32x4(v346, local_c8);
                                    v350 = v_shuffle32x4(v_fmul32x4(v348, v348), 0, 0, 1, 2, 7);
                                    v351 = v_fadd32x4(v_shuffle32x4(v350, v350, 0, 2, 4, 6), v_shuffle32x4(v350, v350, 1, 3, 5, 7));
                                    v352 = v_shuffle32x4(v_fmul32x4(v349, v349), 0, 0, 1, 2, 7);
                                    v353 = v_fadd32x4(v_shuffle32x4(v352, v352, 0, 2, 4, 6), v_shuffle32x4(v352, v352, 1, 3, 5, 7));
                                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v353, v353, 0, 2, 4, 6), v_shuffle32x4(v353, v353, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v351, v351, 0, 2, 4, 6), v_shuffle32x4(v351, v351, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                                }
                            }
                        }
                    }
                }
                v354 = *(ptr_u *)(*(uint64_u *)v2 + 24);
                if (v354 == NULL) continue;
                v355 = ((struct s_14001a900_38 *)(*(ptr_u *)v84));
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v354, 13))(v354, a4, &local_c8)   == 0) continue;
                v356 = *(uint128_t *)a4;
                v357 = local_c8;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v356, u128(0xba83126fba83126f, 0xba83126fba83126f)), v357) & v_fcmp_ole32x4(v357, v_fadd32x4(v356, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) break;
                v358 = (void *)v355->f0x18_64;
                if (v358 == NULL) continue;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v358, 13))(v358, a4, local_b8)   == 0) continue;
                v359 = *(uint128_t *)a4;
                v360 = *(uint128_t *)local_b8;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v359, u128(0xba83126fba83126f, 0xba83126fba83126f)), v360) & v_fcmp_ole32x4(v360, v_fadd32x4(v359, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
                    v361 = v_fsub32x4(v359, v360);
                    v362 = v_fsub32x4(v359, local_c8);
                    v363 = v_shuffle32x4(v_fmul32x4(v361, v361), 0, 0, 1, 2, 7);
                    v364 = v_fadd32x4(v_shuffle32x4(v363, v363, 0, 2, 4, 6), v_shuffle32x4(v363, v363, 1, 3, 5, 7));
                    v365 = v_shuffle32x4(v_fmul32x4(v362, v362), 0, 0, 1, 2, 7);
                    v366 = v_fadd32x4(v_shuffle32x4(v365, v365, 0, 2, 4, 6), v_shuffle32x4(v365, v365, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v366, v366, 0, 2, 4, 6), v_shuffle32x4(v366, v366, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v364, v364, 0, 2, 4, 6), v_shuffle32x4(v364, v364, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) break;
                }
            }
            v367 = v84;
            v368 = v2;
            for (;;) {
                if ((uint64_t)v84 < (uint64_t)a2) {
                    v369 = *(ptr_u *)(*(uint64_u *)v2 + 24);
                    if (v369 != NULL) {
                        v370 = ((struct s_14001a900_38 *)(*(ptr_u *)v84));
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v369, 13))(v369, a4, &local_c8)   != 0) {
                            v371 = *(uint128_t *)a4;
                            v372 = local_c8;
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v371, u128(0xba83126fba83126f, 0xba83126fba83126f)), v372) & v_fcmp_ole32x4(v372, v_fadd32x4(v371, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) {
                                v84 = ((char *)(v84)) + 8;
                                continue;
                            }
                            v373 = (void *)v370->f0x18_64;
                            if (v373 != NULL) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v373, 13))(v373, a4, local_b8)   != 0) {
                                    v374 = *(uint128_t *)a4;
                                    v375 = *(uint128_t *)local_b8;
                                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v374, u128(0xba83126fba83126f, 0xba83126fba83126f)), v375) & v_fcmp_ole32x4(v375, v_fadd32x4(v374, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
                                        v376 = v_fsub32x4(v374, v375);
                                        v377 = v_fsub32x4(v374, local_c8);
                                        v378 = v_shuffle32x4(v_fmul32x4(v376, v376), 0, 0, 1, 2, 7);
                                        v379 = v_fadd32x4(v_shuffle32x4(v378, v378, 0, 2, 4, 6), v_shuffle32x4(v378, v378, 1, 3, 5, 7));
                                        v380 = v_shuffle32x4(v_fmul32x4(v377, v377), 0, 0, 1, 2, 7);
                                        v381 = v_fadd32x4(v_shuffle32x4(v380, v380, 0, 2, 4, 6), v_shuffle32x4(v380, v380, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v381, v381, 0, 2, 4, 6), v_shuffle32x4(v381, v381, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v379, v379, 0, 2, 4, 6), v_shuffle32x4(v379, v379, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                            v84 = ((char *)(v84)) + 8;
                                            continue;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    v382 = *(ptr_u *)(*(uint64_u *)v84 + 24);
                    if (v382 != NULL) {
                        v383 = ((struct s_14001a900_38 *)(*(ptr_u *)v2));
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v382, 13))(v382, a4, &local_c8)   != 0) {
                            v384 = *(uint128_t *)a4;
                            v385 = local_c8;
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v384, u128(0xba83126fba83126f, 0xba83126fba83126f)), v385) & v_fcmp_ole32x4(v385, v_fadd32x4(v384, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) {
                                v386 = v368;
                                goto L_b177;
                            }
                            v387 = (void *)v383->f0x18_64;
                            if (v387 != NULL) {
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v387, 13))(v387, a4, local_b8)   != 0) {
                                    v388 = *(uint128_t *)a4;
                                    v389 = *(uint128_t *)local_b8;
                                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v388, u128(0xba83126fba83126f, 0xba83126fba83126f)), v389) & v_fcmp_ole32x4(v389, v_fadd32x4(v388, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
                                        v390 = v_fsub32x4(v388, v389);
                                        v391 = v_fsub32x4(v388, local_c8);
                                        v392 = v_shuffle32x4(v_fmul32x4(v390, v390), 0, 0, 1, 2, 7);
                                        v393 = v_fadd32x4(v_shuffle32x4(v392, v392, 0, 2, 4, 6), v_shuffle32x4(v392, v392, 1, 3, 5, 7));
                                        v394 = v_shuffle32x4(v_fmul32x4(v391, v391), 0, 0, 1, 2, 7);
                                        v395 = v_fadd32x4(v_shuffle32x4(v394, v394, 0, 2, 4, 6), v_shuffle32x4(v394, v394, 1, 3, 5, 7));
                                        if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v395, v395, 0, 2, 4, 6), v_shuffle32x4(v395, v395, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v393, v393, 0, 2, 4, 6), v_shuffle32x4(v393, v393, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                                            v386 = v368;
                                            goto L_b177;
                                        }
                                    }
                                }
                            }
                        }
                    }
                    if (v84 == v367) {
                        v367 = ((char *)(v367)) + 8;
                        v84 = ((char *)(v84)) + 8;
                        continue;
                    }
                    v396 = *(uint64_u *)v367;
                    *(uint64_u *)v367 = *(uint64_u *)v84;
                    *(uint64_u *)v84 = v396;
                    v367 = ((char *)(v367)) + 8;
                    v84 = ((char *)(v84)) + 8;
                    continue;
                }
                v386 = v368;
            L_b177:
                while ((uint64_t)v386 > (uint64_t)a1) {
                    v397 = ((char *)(v386)) - 8;
                    v398 = *(ptr_u *)(*(uint64_u *)v397 + 24);
                    if (v398 != NULL) {
                        v399 = ((struct s_14001a900_38 *)(*(ptr_u *)v2));
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v398, 13))(v398, a4, &local_c8)   != 0) {
                            v400 = *(uint128_t *)a4;
                            v401 = local_c8;
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v400, u128(0xba83126fba83126f, 0xba83126fba83126f)), v401) & v_fcmp_ole32x4(v401, v_fadd32x4(v400, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
                                v402 = (void *)v399->f0x18_64;
                                if (v402 == NULL) goto L_b186;
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v402, 13))(v402, a4, local_b8)   == 0) goto L_b186;
                                v403 = *(uint128_t *)a4;
                                v404 = *(uint128_t *)local_b8;
                                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v403, u128(0xba83126fba83126f, 0xba83126fba83126f)), v404) & v_fcmp_ole32x4(v404, v_fadd32x4(v403, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) goto L_b186;
                                v405 = v_fsub32x4(v403, v404);
                                v406 = v_fsub32x4(v403, local_c8);
                                v407 = v_shuffle32x4(v_fmul32x4(v405, v405), 0, 0, 1, 2, 7);
                                v408 = v_fadd32x4(v_shuffle32x4(v407, v407, 0, 2, 4, 6), v_shuffle32x4(v407, v407, 1, 3, 5, 7));
                                v409 = v_shuffle32x4(v_fmul32x4(v406, v406), 0, 0, 1, 2, 7);
                                v410 = v_fadd32x4(v_shuffle32x4(v409, v409, 0, 2, 4, 6), v_shuffle32x4(v409, v409, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v410, v410, 0, 2, 4, 6), v_shuffle32x4(v410, v410, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v408, v408, 0, 2, 4, 6), v_shuffle32x4(v408, v408, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b186;
                            }
                            v386 = v397;
                            a2 = *(ptr_u *)&local_b8[16];
                            continue;
                        }
                    }
                L_b186:
                    v411 = *(ptr_u *)(*(uint64_u *)v2 + 24);
                    if (v411 != NULL) {
                        v412 = ((struct s_14001a900_38 *)(*(ptr_u *)v397));
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v411, 13))(v411, a4, &local_c8)   != 0) {
                            v413 = *(uint128_t *)a4;
                            v414 = local_c8;
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v413, u128(0xba83126fba83126f, 0xba83126fba83126f)), v414) & v_fcmp_ole32x4(v414, v_fadd32x4(v413, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
                                v415 = (void *)v412->f0x18_64;
                                if (v415 == NULL) goto L_b193;
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v415, 13))(v415, a4, local_b8)   == 0) goto L_b193;
                                v416 = *(uint128_t *)a4;
                                v417 = *(uint128_t *)local_b8;
                                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v416, u128(0xba83126fba83126f, 0xba83126fba83126f)), v417) & v_fcmp_ole32x4(v417, v_fadd32x4(v416, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) goto L_b193;
                                v418 = v_fsub32x4(v416, v417);
                                v419 = v_fsub32x4(v416, local_c8);
                                v420 = v_shuffle32x4(v_fmul32x4(v418, v418), 0, 0, 1, 2, 7);
                                v421 = v_fadd32x4(v_shuffle32x4(v420, v420, 0, 2, 4, 6), v_shuffle32x4(v420, v420, 1, 3, 5, 7));
                                v422 = v_shuffle32x4(v_fmul32x4(v419, v419), 0, 0, 1, 2, 7);
                                v423 = v_fadd32x4(v_shuffle32x4(v422, v422, 0, 2, 4, 6), v_shuffle32x4(v422, v422, 1, 3, 5, 7));
                                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v423, v423, 0, 2, 4, 6), v_shuffle32x4(v423, v423, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v421, v421, 0, 2, 4, 6), v_shuffle32x4(v421, v421, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b193;
                            }
                            a2 = *(ptr_u *)&local_b8[16];
                            break;
                        }
                    }
                L_b193:
                    a2 = *(ptr_u *)&local_b8[16];
                    v424 = ((char *)(v2)) - 8;
                    if (v386 == v2) {
                        v386 = v397;
                        v2 = v424;
                    } else {
                        v425 = *(uint64_u *)v424;
                        *(uint64_u *)v424 = *(uint64_u *)v397;
                        *(uint64_u *)v397 = v425;
                        v386 = v397;
                        v2 = v424;
                    }
                }
                if (v84 == a2 && v386 == a1) break;
                if (v386 == a1) {
                    if (v367 != v84) {
                        v426 = *(uint64_u *)v2;
                        *(uint64_u *)v2 = *(uint64_u *)v367;
                        *(uint64_u *)v367 = v426;
                    }
                    v427 = *(uint64_u *)v2;
                    *(uint64_u *)v2 = *(uint64_u *)v84;
                    *(uint64_u *)v84 = v427;
                    v84 = ((char *)(v84)) + 8;
                    v2 = ((char *)(v2)) + 8;
                    v367 = ((char *)(v367)) + 8;
                    v368 = v386;
                } else {
                    v368 = ((char *)(v386)) - 8;
                    if (v84 == a2) {
                        v428 = ((char *)(v2)) - 8;
                        v429 = *(uint64_u *)v428;
                        if (v386 != v2) {
                            v430 = *(uint64_u *)v368;
                            *(uint64_u *)v368 = v429;
                            *(uint64_u *)v428 = v430;
                            v429 = v430;
                        }
                        v367 = ((char *)(v367)) - 8;
                        *(uint64_u *)v428 = *(uint64_u *)v367;
                        *(uint64_u *)v367 = v429;
                        v2 = v428;
                    } else {
                        v431 = *(uint64_u *)v84;
                        *(uint64_u *)v84 = *(uint64_u *)v368;
                        *(uint64_u *)v368 = v431;
                        v84 = ((char *)(v84)) + 8;
                    }
                }
            }
            v432 = *(uint64_u *)&local_b8[40];
            a3 = (v432 >> 2) + (v432 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v2 - (uint64_t)a1) >= (int64_t)(*(uint64_u *)&local_b8[32] - (uint64_t)v367)), 0)) {
                sub_1424d6030(v367, a2, a3, a4);
                a2 = v2;
                v367 = a1;
            } else {
                sub_1424d6030(a1, v2, a3, a4);
                v2 = a2;
                a1 = v367;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v367;
    }
    *(ptr_u *)&local_b8[16] = a2;
    if (a1 == a2) {
        return;
    }
    v433 = ((char *)(a1)) + 8;
    if ((uint64_t)v433 == *(uint64_u *)&local_b8[16]) {
        return;
    }
    v434 = a1;
    do {
        v435 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v434)) + 8)));
        v436 = (void *)v435->f0x18_64;
        if (v436 != NULL) {
            v437 = ((struct s_14001a900_38 *)(*(ptr_u *)a1));
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v436, 13))(v436, a4, &local_c8)   != 0) {
                v438 = *(uint128_t *)a4;
                v439 = local_c8;
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v438, u128(0xba83126fba83126f, 0xba83126fba83126f)), v439) & v_fcmp_ole32x4(v439, v_fadd32x4(v438, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) != 0) {
                    v440 = (void *)v437->f0x18_64;
                    if (v440 == NULL) goto L_b223;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v440, 13))(v440, a4, local_b8)   == 0) goto L_b223;
                    v441 = *(uint128_t *)a4;
                    v442 = *(uint128_t *)local_b8;
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v441, u128(0xba83126fba83126f, 0xba83126fba83126f)), v442) & v_fcmp_ole32x4(v442, v_fadd32x4(v441, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) goto L_b223;
                    v443 = v_fsub32x4(v441, v442);
                    v444 = v_fsub32x4(v441, local_c8);
                    v445 = v_shuffle32x4(v_fmul32x4(v443, v443), 0, 0, 1, 2, 7);
                    v446 = v_fadd32x4(v_shuffle32x4(v445, v445, 0, 2, 4, 6), v_shuffle32x4(v445, v445, 1, 3, 5, 7));
                    v447 = v_shuffle32x4(v_fmul32x4(v444, v444), 0, 0, 1, 2, 7);
                    v448 = v_fadd32x4(v_shuffle32x4(v447, v447, 0, 2, 4, 6), v_shuffle32x4(v447, v447, 1, 3, 5, 7));
                    if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v448, v448, 0, 2, 4, 6), v_shuffle32x4(v448, v448, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v446, v446, 0, 2, 4, 6), v_shuffle32x4(v446, v446, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto L_b223;
                }
                sub_140301860(a1, v433, ((char *)(v434)) + 16);
                v449 = a1;
                goto continue_b235;
            }
        }
    L_b223:
        v450 = (void *)v435->f0x18_64;
        if (v450 == NULL) {
            v449 = v433;
        } else {
            v451 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v433)) - 8)));
            v449 = v433;
            for (;;) {
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v450, 13))(v450, a4, &local_c8)   != 0) {
                    v452 = *(uint128_t *)a4;
                    v453 = local_c8;
                    if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v452, u128(0xba83126fba83126f, 0xba83126fba83126f)), v453) & v_fcmp_ole32x4(v453, v_fadd32x4(v452, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) goto continue_b231;
                    v454 = (void *)v451->f0x18_64;
                    if (v454 != NULL) {
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v454, 13))(v454, a4, local_b8)   != 0) {
                            v455 = *(uint128_t *)a4;
                            v456 = *(uint128_t *)local_b8;
                            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v455, u128(0xba83126fba83126f, 0xba83126fba83126f)), v456) & v_fcmp_ole32x4(v456, v_fadd32x4(v455, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)))) & 7) == 0) break;
                            v457 = v_fsub32x4(v455, v456);
                            v458 = v_fsub32x4(v455, local_c8);
                            v459 = v_shuffle32x4(v_fmul32x4(v457, v457), 0, 0, 1, 2, 7);
                            v460 = v_fadd32x4(v_shuffle32x4(v459, v459, 0, 2, 4, 6), v_shuffle32x4(v459, v459, 1, 3, 5, 7));
                            v461 = v_shuffle32x4(v_fmul32x4(v458, v458), 0, 0, 1, 2, 7);
                            v462 = v_fadd32x4(v_shuffle32x4(v461, v461, 0, 2, 4, 6), v_shuffle32x4(v461, v461, 1, 3, 5, 7));
                            if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v462, v462, 0, 2, 4, 6), v_shuffle32x4(v462, v462, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v460, v460, 0, 2, 4, 6), v_shuffle32x4(v460, v460, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) goto continue_b231;
                        }
                    }
                }
                break;
            continue_b231:
                v463 = ((char *)(v449)) - 8;
                v451 = ((struct s_14001a900_38 *)(*(ptr_u *)(((char *)(v449)) - 16)));
                *(uint64_u *)v449 = *(uint64_u *)v463;
                v450 = (void *)v435->f0x18_64;
                if (v450 == NULL) {
                    v449 = v463;
                    break;
                }
                v449 = v463;
            }
        }
    continue_b235:
        v464 = ((char *)(v433)) + 8;
        *(ptr_u *)v449 = v435;
        v434 = v433;
        v433 = v464;
    } while ((uint64_t)v433 != *(uint64_u *)&local_b8[16]);
    return;
}

void *sub_1424d7fb0(struct s_1424d7fb0_0 *a1)
{
    uint32_t v1;
    uint16_t v2;
    struct s_1424d7fb0_32 *v3;
    void *v4, *v5;

    v1 = a1->f0x9c_32;
    v2 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((v1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 62) << 1));
    if (v2 != 0xffff) {
        v3 = ((struct s_1409ecbc0_32 *)(*(ptr_u *)&g_14abbeee8));
        v4 = (void *)v3->f0x3e0_64;
        if (v4 != NULL) {
            return ((char *)(v4)) + v2 * v3->f0x3e8_64;
        }
    }
    v5 = *(ptr_u *)(*(uint64_u *)&g_14abbeec0 + 496);
    return ((void *)(VCALL(v5, 1)(v5, a1, v1, 0)));
}

int8_t sub_1424d8020(struct s_140a74200_0 *a1, uint16_t a2)
{
    bool v1;

    v1 = sub_140a74200(a1, a2, 0) != 0;
    return v1;
}

void *sub_1424d8040(uint32_t a1)
{
    uint32_t v1;
    void *v2;

    v1 = (uint32_t)sub_1424d8570(a1);
    if (v1 == -1) {
        v2 = NULL;
    } else {
        v2 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14763b048 + 336) + ((uint64_t)v1 << 3));
    }
    return v2;
}

void sub_1424d8070(uint32_t a1, uint32_t a2)
{
    struct s_1424d8070_32 *v1;
    void *v2, *v6, *v11;
    struct s_1424d8070_33 *v3;
    struct s_1424d8070_34 *v4;
    uint32_t v5, v10;
    uint64_t v7, v8;
    struct s_1424d8070_35 *v9;

    v1 = ((struct s_14004d130_33 *)(*(ptr_u *)&g_14763b048));
    if ((((~a2 & 0x3fffff) != 0) & (v1->f0x14c_32 < v1->f0x148_32)) != 1) {
        return;
    }
    v2 = (void *)sub_141f7f290(a2);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144e7ac10(v2) == 0) {
        return;
    }
    if (*(uint64_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), a2) == 0) {
        return;
    }
    v3 = ((struct s_1413b1c10_0 *)(*(ptr_u *)*(uint64_u *)sub_14003b530(((struct class_146306520 *)(&g_14abcc4b8)), a2)));
    if (v3 == NULL || v3->f0x0_32 != a1) {
        return;
    }
    v4 = ((struct s_140014250_32 *)(*(ptr_u *)&g_14763b048));
    v5 = v4->f0x14c_32;
    if (v5 != 0) {
        v6 = (void *)v4->f0x150_64;
        v7 = (uint64_t)v5 << 3;
        v8 = 0;
        do {
            if (*(uint64_u *)(((char *)(v6)) + v8) == (uint64_t)v3) {
                return;
            }
            v8 = v8 + 8;
        } while (v7 != v8);
    }
    sub_1424d8480(((struct s_14129c2c0_2 *)(v3)));
    sub_1413b1c10(v3);
    v3->f0x38_64 = (uint64_t)v2;
    v9 = ((struct s_140014250_32 *)(*(ptr_u *)&g_14763b048));
    v11 = (void *)v9->f0x150_64;
    v10 = v9->f0x14c_32;
    v9->f0x14c_32 = v10 + 1;
    *(ptr_u *)(((char *)(v11)) + ((uint64_t)v10 << 3)) = v3;
    sub_1424d8500(v2); return;
}

void *sub_1424d8180(int32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    if (a1 < 1) {
        return NULL;
    }
    v1 = 0;
    do {
        v2 = *(ptr_u *)(((char *)(a2)) + (v1 << 3));
        if (v2 != NULL && *(uint32_u *)v2 == a3) {
            return v2;
        }
        v1 = v1 + 1;
    } while ((uint32_t)a1 != v1);
    return NULL;
}

int32_t sub_1424d81b0(struct s_1424d81b0_0 *a1, void *a2)
{
    uint64_t rdi;
    uint32_t v1, v3, v5, v8, v14;
    struct s_1424d81b0_32 *v2;
    struct s_1424d81b0_33 *v4;
    struct s_1424d81b0_34 *v6, *v16;
    uint64_t v7, v9, v10, v17;
    void *v11, *v12;
    struct s_1452e2b10_0 *v13;
    struct s_1424d83a0_1 *v15;

    *(uint8_t *)a2 = 0;
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = (struct s_1424d81b0_32 *)sub_14019bad0(v1);
    v3 = (rdi & 0xffffffffffffff00) | 1;
    if (v2 == NULL) {
        return v3;
    }
    v4 = (struct s_1424d81b0_33 *)sub_144f93d60(v2->f0x24_32, ((void *)(v2->f0x28_64)), 31);
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        *(uint8_t *)a2 = 1;
        return v3;
    }
    v5 = a1->f0x9c_32;
    if (v5 != 0) {
        v6 = (struct s_1424d81b0_34 *)a1->f0xa0_64;
        v7 = (uint64_t)v5 * 704 + (uint64_t)v6;
        do {
            v8 = v6->f0x8c_32;
            if (v8 == 0) goto continue_b6;
            v9 = (uint64_t)v8 << 4;
            v10 = 0;
            for (;;) {
                v11 = ((char *)((void *)v6)) + v10;
                v12 = ((char *)(v11)) + 152;
                v13 = ((struct s_1400016d0_33 *)(*(ptr_u *)v12));
                if (__builtin_expect(!!(v13 != NULL), 0)) {
                    sub_1452e2b10(v13, *(uint16_u *)(((char *)(v11)) + 144));
                }
                *(uint64_u *)v12 = 0;
                v10 = v10 + 16;
                if (v9 == v10) break;
            }
        continue_b6:
            v6->f0x88_64 = 32;
            v6 = ((struct s_1424d81b0_34 *)(((char *)((void *)v6)) + 704));
        } while ((uint64_t)v6 != v7);
    }
    a1->f0x9c_32 = 0;
    v14 = v4->f0xc_32;
    if (v14 == 0) {
        return 0;
    }
    v15 = (struct s_1424d83a0_1 *)v4->f0x10_64;
    v16 = (struct s_1424d81b0_34 *)a1->f0xa0_64;
    if (a1->f0x98_32 < v14) {
        if (__builtin_expect(!!(v16 != NULL), 0)) {
            sub_144d9c130(((uint64_t)(v16)));
        }
        a1->f0xa0_64 = 0;
        a1->f0x98_32 = 0;
        v16 = (struct s_1424d81b0_34 *)sub_144d9c140(16, (uint64_t)v14 * 704);
        a1->f0xa0_64 = (uint64_t)v16;
        if (__builtin_expect(!!(v16 == NULL), 1)) {
            __trap("bp");
        }
        a1->f0x98_32 = v14;
    }
    v17 = (uint64_t)v14 * 704;
    do {
        if (v16 != NULL) {
            sub_1424d83a0(v16, v15);
        }
        v16 = ((struct s_1424d81b0_34 *)(((char *)((void *)v16)) + 704));
        v15 = ((struct s_1424d83a0_1 *)(((char *)((void *)v15)) + 704));
        v17 = v17 - 704;
    } while (v17 != 0);
    a1->f0x9c_32 = v14;
    return 0;
}

void *sub_1424d8350(int32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;

    if (a1 < 1) {
        return sub_1424d8370(a3);
    }
    v1 = (uint32_t)a1;
    while (*(uint32_u *)a2 != a3) {
        if (v1 == 1) {
            return sub_1424d8370(a3);
        }
        a2 = ((char *)(a2)) + 88;
        v1 = v1 - 1;
    }
    return a2;
}

void *sub_1424d8370(uint32_t a1)
{
    struct s_1424d8370_32 *v1;
    int32_t v2;
    void *v3;
    uint64_t v4;

    v1 = ((struct s_140214790_2 *)(*(ptr_u *)&g_14763b048));
    v2 = v1->f0xd4_32;
    if (v2 >= 1) {
        v3 = (void *)v1->f0xd8_64;
        v4 = v2;
        do {
            if (*(uint32_u *)v3 == a1) {
                return v3;
            }
            v3 = ((char *)(v3)) + 88;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    return NULL;
}

struct s_1424d83a0_0 *sub_1424d83a0(struct s_1424d83a0_0 *a1, struct s_1424d83a0_1 *a2)
{
    a1->f0x0_32 = a2->f0x0_32;
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 16);
    a1->f0x20_32 = a2->f0x20_32;
    a1->f0x24_32 = a2->f0x24_32;
    *(uint128_t *)(((char *)((void *)a1)) + 48) = *(uint128_t *)(((char *)((void *)a2)) + 48);
    a1->f0x40_32 = a2->f0x40_32;
    a1->f0x44_32 = a2->f0x44_32;
    a1->f0x48_64 = a2->f0x48_64;
    a1->f0x50_32 = a2->f0x50_32;
    a1->f0x54_32 = a2->f0x54_32;
    a1->f0x58_64 = a2->f0x58_64;
    a1->f0x60_8 = a2->f0x60_8;
    a1->f0x61_8 = a2->f0x61_8;
    a1->f0x62_8 = a2->f0x62_8;
    a1->f0x64_32 = a2->f0x64_32;
    a1->f0x68_32 = a2->f0x68_32;
    a1->f0x6c_64 = a2->f0x6c_64;
    a1->f0x74_32 = a2->f0x74_32;
    a1->f0x78_32 = a2->f0x78_32;
    a1->f0x80_64 = a2->f0x80_64;
    a1->f0x88_64 = 32;
    a1->f0x290_32 = 0;
    a1->f0x2a0_64 = 127;
    a1->f0x298_64 = 0xffffffff00000000;
    a1->f0x2a8_32 = 0;
    a1->f0x2b4_32 = 1000;
    return a1;
}

int32_t sub_1424d8480(struct s_1424d8480_0 *a1)
{
    int32_t v1, v5;
    uint64_t v2, v3, v6, v7, v8;
    void *v4;

    v1 = a1->f0x2c_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = (uint64_t)(uint32_t)v1 * 704;
        v3 = 0;
        for (;;) {
            v4 = (void *)(a1->f0x30_64 + v3);
            sub_14129c230(((struct s_14129c230_0 *)(v4)));
            v3 = v3 + 704;
            if (v2 == v3) break;
        }
    }
    v5 = a1->f0x1c_32;
    if (__builtin_expect(!!(v5 > 0), 0)) {
        v6 = (uint64_t)(uint32_t)v5 * 88;
        v7 = 0;
        for (;;) {
            v8 = sub_14129c2c0(((struct s_14129c2c0_0 *)(a1->f0x20_64 + v7)), 0, a1);
            v7 = v7 + 88;
            if (v6 == v7) break;
        }
    } else {
        v8 = (uint32_t)v5;
    }
    return v8;
}

void sub_1424d8500(void *a1)
{
    struct s_1424d8500_32 *v1;
    uint32_t v2, v7, v8;
    void *v3, *v4;
    uint64_t v5, v6;

    v1 = ((struct s_1424d8500_16 *)(*(ptr_u *)&g_14763b048));
    v2 = v1->f0x15c_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x160_64;
    v4 = v3;
    v5 = (uint64_t)v2 << 3;
    while (*(uint64_u *)v4 != (uint64_t)a1) {
        if (v5 == 8) {
            return;
        }
        v4 = ((char *)(v4)) + 8;
        v5 = v5 - 8;
    }
    v6 = (uint64_t)v4 - (uint64_t)v3;
    v7 = v6 >> 3;
    if ((uint32_t)(v6 >> 3) != -1) {
        v8 = v2 - 1;
        if (__builtin_expect(!!(v8 != (uint32_t)(v6 >> 3)), 0)) {
            *(uint64_u *)(((char *)(v3)) + ((uint64_t)(uint32_t)(v6 >> 3) << 3)) = *(uint64_u *)(((char *)(v3)) + ((uint64_t)v8 << 3));
            v7 = v1->f0x15c_32 - 1;
        }
        v1->f0x15c_32 = v7;
    }
    return;
}

int32_t sub_1424d8570(uint32_t a1)
{
    struct s_1424d8570_32 *v1;
    int32_t v2;
    void *v3;
    uint64_t v4;

    v1 = ((struct s_140014250_32 *)(*(ptr_u *)&g_14763b048));
    v2 = v1->f0x14c_32;
    if (v2 < 1) {
        return 0xffffffff;
    }
    v3 = (void *)v1->f0x150_64;
    v4 = 0;
    while (*(uint32_u *)*(uint64_u *)(((char *)(v3)) + (v4 << 3)) != a1) {
        v4 = v4 + 1;
        if ((uint64_t)v2 == v4) {
            return 0xffffffff;
        }
    }
    return v4;
}

int32_t sub_1424d85b0(struct s_1424d85b0_0 *a1, struct s_140091160_0 *a2, uint32_t a3)
{
    struct s_1424d85b0_32 *v1;
    uint32_t v2, v8, v9, v10, v12, v13, v14;
    void *v3, *v5;
    struct s_14057b010_0 *v4;
    uint64_t v6, v7, v15, v16;
    struct s_1424d85b0_33 *v11;
    uint64_t local_60;
    uint8_t local_58[24];

    v1 = (struct s_1424d85b0_32 *)a1->f0x20_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0xe4_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = (void *)a1->f0x80_64;
    v4 = (struct s_14057b010_0 *)sub_140579000(a1->f0x7c_32, v3, a3);
    v5 = (void *)v1->f0xe8_64;
    v6 = (uint64_t)v2 << 2;
    v7 = 0;
    v8 = 0;
    do {
        v9 = *(uint32_u *)(((char *)(v5)) + v7);
        v10 = v8;
        if (v9 == 0x1ffff) goto continue_b5;
        v11 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v12 = v9 & 0x1ffff;
        v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
        if ((v9 ^ v13) > 0x1ffff) goto continue_b5;
        v14 = v11->f0x30_32;
        if ((v13 & v14) != v14) goto continue_b5;
        v15 = v11->f0x0_64;
        v16 = v12 * v11->f0x8_32 + v15;
        local_60 = v16;
        if (v15 == 0) goto continue_b5;
        sub_144f92060(v16, ((struct s_1401a1ca0_37 *)(local_58)));
        if (v4 == NULL) goto continue_b5;
        if ((uint8_t)sub_14057b010(v4, local_58) != 0) {
            sub_140091160(a2, &local_60);
            v10 = v8 + 1;
        }
    continue_b5:
        v7 = v7 + 4;
        v8 = v10;
    } while (v6 != v7);
    return v8;
}

void sub_1424d86b0(struct s_1424d86b0_0 *a1, struct s_1453b78a0_0 *a2, struct s_1424d86b0_2 *a3)
{
    uint64_t local_20;

    if (__builtin_expect(!!((uint8_t)sub_145eb3980(a1->f0xe4_32, ((void *)(a1->f0xe8_64)), a2) != 0), 1)) {
        return;
    }
    if ((int32_t)a3->f0x0_32 <= 0) {
        sub_1453b7790(a3);
    }
    local_20 = (uint64_t)a2;
    sub_140273310(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 224)), &local_20);
    sub_1453b78a0(a2, ((struct s_1400016d0_33 *)(sub_144fdec40(((void *)(a1->f0xc0_64)), a1->f0xc8_32))), 512); return;
}

uint64_t sub_1424d8730(struct s_1424d8730_0 *a1, uint64_t a2)
{
    int32_t v1;
    uint64_t v2, v3;
    uint128_t v4;
    uint32_t v5, v6, v7, v9;
    struct s_1424d8730_32 *v8;
    uint8_t local_1b8[48];
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_160[8];

    if ((uint8_t)sub_1424d89f0(a1) != 0) {
        sub_1424d8a30(a1);
    }
    *(uint64_u *)local_160 = 32;
    sub_1424d8b20(((struct s_1424d8b20_0 *)(((char *)((void *)a1)) + 136)), ((struct s_140001550_33 *)(local_160)));
    v1 = *(uint32_u *)&local_160[4];
    if (v1 < 1) {
        return 0;
    }
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v3;
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v5 = a1->f0x78_32;
    v6 = f32_to_i32_trunc((float)v1 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v3 & 0x7fff));
    v7 = v1;
    do {
        v8 = ((struct s_140001440_32 *)(*(ptr_u *)(local_1b8 + ((uint64_t)v6 << 3) + 96)));
        if (v8 != NULL) {
            v9 = v8->f0x9c_32;
            local_188 = *(uint128_t *)(((char *)((void *)v8)) + 112);
            local_178 = v4;
            if ((uint8_t)sub_1424d8b80(&local_178, v5, &local_188, v9, a2) != 0) {
                return (uint64_t)v8;
            }
        }
        v6 = (int32_t)(v6 + 1) % v1;
        v7 = v7 - 1;
    } while (v7 != 0);
    return 0;
}

int8_t sub_1424d8860(struct s_1424d8880_0 *a1, struct s_1424d8880_1 *a2, uint64_t a3)
{
    bool v1;

    v1 = (int32_t)sub_1424d8880(a1, a2, a3) > 3;
    return v1;
}

int32_t sub_1424d8880(struct s_1424d8880_0 *a1, struct s_1424d8880_1 *a2, uint64_t a3)
{
    struct s_1404a2380_0 *v1;
    uint64_t v2;
    uint128_t v3;
    uint32_t v4, v5;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_1404a2380_0 *)a1->f0x80_64;
    if (v1 == NULL) {
        v2 = 4;
    } else {
        v2 = sub_1424d88f0(v1, ((struct s_14000b830_32 *)(a2->f0x20_64)));
        if ((uint32_t)v2 >= 4) {
            v3 = *(uint128_t *)(((char *)((void *)a1)) + 16);
            v4 = a1->f0x78_32;
            v5 = a2->f0x9c_32;
            local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            local_28 = v3;
            v2 = sub_1424d8930(&local_28, v4, &local_38, v5, a3);
        }
    }
    return v2;
}

int32_t sub_1424d88f0(struct s_1404a2380_0 *a1, struct s_1424d88f0_1 *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        return 4;
    }
    if (a2 == NULL) {
        v1 = 0;
    } else {
        v1 = a2->f0x60_64;
    }
    if ((uint8_t)sub_1404a2380(a1, v1, 0) == 0) {
        return 0;
    }
    return 4;
}

int32_t sub_1424d8930(void *a1, float a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint128_t v1, v2, v5, v6, v7, v8;
    uint64_t v3;
    uint32_t v4;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(uint128_t *)a1;
    v2 = *(uint128_t *)a3;
    v3 = sub_140114460(a4);
    if (((v3 != 0) & (v3 != a5)) != 0) {
        v4 = 1;
    } else if ((uint8_t)sub_144dc1de0(a4) != 0) {
        v4 = 2;
    } else {
        local_58 = v2;
        v5 = (uint128_t)as_u32(a2 * a2);
        sub_144dc3790(&local_58, &local_48);
        v6 = v_fsub32x4(v1, local_48);
        v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
        v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
        v4 = (uint32_t)((v_fcmp_uge32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0) + 3;
    }
    return v4;
}

int8_t sub_1424d89f0(void *a1)
{
    struct s_1424d89f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1424d89f0_32 *)sub_1424d8cb0(((struct s_1400f3720_54 *)(((char *)(a1)) + 136)));
    if ((uint32_t)(uint64_t)v1 != 0) {
        v2 = sub_144dc06c0((uint32_t)(uint64_t)v1);
        v1 = (struct s_1424d89f0_32 *)sub_140579090();
        if ((uint32_t)v2 < v1->f0x38_32) {
            return 0;
        }
    }
    return 1;
}

void sub_1424d8a30(struct s_1424d8a30_0 *a1)
{
    struct s_1407e7cc0_0 *v1;
    uint128_t v2;
    int32_t v3;
    uint32_t v4;
    uint64_t v5;
    struct s_1424d8a30_32 *v6;
    uint8_t local_2198[72];
    uint32_t local_2150;
    uint32_t local_214c;
    uint128_t local_2148;
    uint8_t local_2130[8];
    uint8_t local_2028[8192];

    __chkstk();
    *(uint32_u *)local_2130 = 32;
    v1 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14a9ec940));
    local_214c = 128;
    local_2150 = 0;
    v2 = a1->f0x78_32;
    local_2148 = *(uint128_t *)(((char *)((void *)a1)) + 16);
    v3 = (uint32_t)sub_1453e2820(v1, &local_2148, v2, ((uint64_t)(local_2028)), 1024, ((uint64_t)(&local_214c)), ((uint64_t)(&local_2150)), 0);
    if (v3 < 1) {
        v4 = 0;
    } else {
        v5 = 0;
        v4 = 0;
        do {
            v6 = (struct s_1424d8a30_32 *)sub_145310cd0(*(uint64_u *)(*(uint64_u *)(local_2198 + (v5 << 3) + 368) - 1780));
            if ((uint8_t)sub_1424d8c90(((struct s_1404a2380_0 *)(a1->f0x80_64)), ((struct s_14000b830_32 *)(v6->f0x20_64))) != 0) {
                *(ptr_u *)(local_2198 + ((uint64_t)v4 << 3) + 112) = v6;
                v4 = v4 + 1;
            }
            v5 = v5 + 1;
        } while ((uint32_t)v3 != v5);
    }
    *(uint32_u *)&local_2130[4] = v4;
    sub_1424d8bc0(((struct s_1424d8b20_0 *)(((char *)((void *)a1)) + 136)), ((struct s_140001550_33 *)(local_2130)));
    return;
}

void sub_1424d8b20(struct s_1424d8b20_0 *a1, struct s_1424d8b20_1 *a2)
{
    void *v1;
    int32_t v2;
    uint64_t v3, v4, v6;
    uint32_t v5, v7;

    v1 = ((char *)((void *)a1)) + 528;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x4_32;
    if (v2 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v3 = (int64_t)v2 << 4;
    v4 = 0;
    v5 = a2->f0x4_32;
    do {
        v6 = *(uint64_u *)(((char *)((void *)a1)) + v4 + 16);
        if (v6 != 0) {
            v7 = v5 + 1;
            a2->f0x4_32 = v7;
            *(uint64_u *)(((char *)((void *)a2)) + ((uint64_t)v5 << 3) + 8) = v6;
            v5 = v7;
        }
        v4 = v4 + 16;
    } while (v3 != v4);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

int8_t sub_1424d8b80(void *a1, uint128_t a2, void *a3, uint32_t a4, uint64_t a5)
{
    uint128_t v1;
    uint64_t v2;
    bool v3;
    uint128_t local_28;
    uint128_t local_18;

    v1 = *(uint128_t *)a1;
    v2 = a5;
    local_18 = v1;
    local_28 = *(uint128_t *)a3;
    v3 = (uint32_t)sub_1424d8930(&local_18, a2, &local_28, a4, v2) > 3;
    return v3;
}

void sub_1424d8bc0(struct s_1424d8bc0_0 *a1, struct s_1424d8bc0_1 *a2)
{
    void *v1, *v5, *v6, *v9, *v13, *v14;
    uint32_t v2, v12;
    uint64_t v3, v4, v10;
    struct s_1452e2b10_0 *v7;
    int32_t v8;
    struct s_1450caf90_0 *v11;

    v1 = ((char *)((void *)a1)) + 528;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    a1->f0x208_32 = *(uint32_u *)&g_14abbef40;
    v2 = a1->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 << 4;
        v4 = 0;
        do {
            v5 = ((char *)((void *)a1)) + v4;
            v6 = ((char *)(v5)) + 16;
            v7 = ((struct s_1400016d0_33 *)(*(ptr_u *)v6));
            if (v7 != NULL) {
                sub_1452e2b10(v7, *(uint16_u *)(((char *)(v5)) + 8));
            }
            *(uint64_u *)v6 = 0;
            v4 = v4 + 16;
        } while (v3 != v4);
    }
    a1->f0x0_64 = 32;
    v8 = a2->f0x4_32;
    if (v8 < 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
    }
    v9 = ((char *)((void *)a1)) + 8;
    v10 = 0;
    do {
        v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)(((char *)((void *)a2)) + (v10 << 3) + 8)));
        if (v11 != NULL) {
            v12 = a1->f0x4_32;
            v13 = ((char *)(v9)) + ((uint64_t)v12 << 4);
            v14 = ((char *)(v13)) + 8;
            a1->f0x4_32 = v12 + 1;
            *(ptr_u *)v14 = v11;
            *(uint16_u *)v13 = (uint16_t)sub_1450caf90(v11, v14);
        }
        v10 = v10 + 1;
    } while ((uint64_t)v8 != v10);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1))); return;
}

int8_t sub_1424d8c90(struct s_1404a2380_0 *a1, struct s_1424d88f0_1 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_1424d88f0(a1, a2) > 3;
    return v1;
}

int32_t sub_1424d8cb0(struct s_1424d8cb0_0 *a1)
{
    void *v1;
    uint32_t v2;

    v1 = ((char *)((void *)a1)) + 528;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = a1->f0x208_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}

void sub_1424d8ce0(struct s_1424d8ce0_0 *a1, uint32_t a2)
{
    void *v1, *v14, *v15, *v17, *v18, *v19, *v23;
    uint32_t v2, v20, v21, v25, v26;
    uint64_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v16, v22;
    uint128_t v24;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    v3 = mulhi_u64((uint64_t)(a2 > 16 ? a2 : 16) * 100 + 86, 0x2f149902f149903) - 1;
    v4 = (v3 >> 1) | v3;
    v5 = (v4 >> 2) | v4;
    v6 = (v5 >> 4) | v5;
    v7 = (v6 >> 8) | v6;
    v8 = (v7 >> 16) | v7;
    v9 = ((v8 >> 32) | v8) + 1;
    v10 = (v9 >> 4) * 272;
    v11 = sub_144d9c140(16, v10);
    a1->f0x8_64 = v11;
    a1->f0x0_32 = (uint32_t)(v9 >> 4);
    v12 = 0;
    do {
        *(uint64_u *)(v11 + v12) = 0x8080808080808080;
        *(uint64_u *)(((char *)((void *)(v11 + v12))) + 8) = 0x8080808080808080;
        v12 = v12 + 272;
    } while (v10 != v12);
    if (v2 == 0) {
        if (v1 == NULL) {
            return;
        }
        sub_144d9c130(((uint64_t)(v1))); return;
    }
    v13 = (uint64_t)v2 * 272 + (uint64_t)v1;
    v14 = v1;
    do {
        v15 = ((char *)(v14)) + 16;
        v16 = 0;
        do {
            v17 = ((char *)(v14)) + v16;
            if (sub_overflow_s8(0, *(uint8_t *)v17)) goto continue_b10;
            v18 = (void *)a1->f0x8_64;
            v19 = ((char *)(v15)) + (v16 << 4);
            v20 = *(uint32_u *)v19;
            v21 = a1->f0x0_32 - 1;
            v22 = (v20 >> 7) & v21;
            for (;;) {
                v23 = ((char *)(v18)) + v22 * 272;
                v24 = *(uint128_t *)v23;
                v25 = movemask8x16(v_select8x16(v24, v_neg8x16(v24), v24) & v_ne8x16(v24, 0));
                if (v25 != 0) break;
                v22 = ((uint32_t)v22 + 1) & v21;
            }
            v26 = ctz32(v25);
            *(uint8_t *)(((char *)(v23)) + v26) = (uint8_t)v20 & 0x7f;
            *(uint128_u *)(((char *)(v23)) + (v26 << 4) + 16) = *(uint128_u *)v19;
            *(uint8_t *)v17 = 128;
        continue_b10:
            v16 = v16 + 1;
        } while (v16 != 16);
        v14 = ((char *)(v14)) + 272;
    } while ((uint64_t)v14 != v13);
    if (v1 == NULL) {
        return;
    }
    sub_144d9c130(((uint64_t)(v1))); return;
}

void sub_1424d8e70(struct s_1424d8e70_0 *a1, uint32_t a2)
{
    int32_t v1;
    uint64_t v2, v5, v6, v7, v9, v13;
    void *v3, *v10;
    uint32_t v4, v8, v11, v12;

    a1->f0x10_32 = a2;
    v1 = a1->f0x4_32;
    a1->f0x1c_32 = 0;
    v2 = a1->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x20_64 = 0;
    a1->f0x18_32 = 0;
    if (v1 == 0) {
        return;
    }
    v3 = (void *)sub_144d9c140(8, (uint64_t)(uint32_t)v1 << 3);
    v4 = a1->f0x1c_32;
    if (__builtin_expect(!!(v4 != 0), 0)) {
        memcpy(v3, ((void *)(a1->f0x20_64)), (uint64_t)v4 << 3);
    }
    v5 = a1->f0x20_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    a1->f0x20_64 = (uint64_t)v3;
    a1->f0x18_32 = v1;
    if (v1 < 1) {
        return;
    }
    v6 = 0;
    do {
        v7 = ((uint64_t)(sub_1412c2690(*(uint32_u *)(a1->f0x8_64 + (v6 << 2)))));
        if (v7 == 0) goto continue_b14;
        v8 = a1->f0x1c_32;
        if (v8 != a1->f0x18_32) {
            v9 = v8;
            v10 = (void *)a1->f0x20_64;
        } else {
            v11 = (v8 < 2 ? 1 : v8 >> 1) + v8;
            v10 = (void *)sub_144d9c140(8, (uint64_t)v11 << 3);
            v12 = a1->f0x1c_32;
            if (__builtin_expect(!!(v12 != 0), 0)) {
                memcpy(v10, ((void *)(a1->f0x20_64)), (uint64_t)v12 << 3);
            }
            v13 = a1->f0x20_64;
            if (__builtin_expect(!!(v13 != 0), 0)) {
                sub_144d9c130(v13);
            }
            a1->f0x20_64 = (uint64_t)v10;
            a1->f0x18_32 = v11;
            v9 = a1->f0x1c_32;
        }
        a1->f0x1c_32 = v9 + 1;
        *(uint64_u *)(((char *)(v10)) + ((uint64_t)(uint32_t)v9 << 3)) = v7;
    continue_b14:
        v6 = v6 + 1;
    } while ((uint32_t)v1 != v6);
    return;
}

void sub_1424d8fd0(uint32_t a1)
{
    struct s_1421b9400_0 *v1;
    struct s_1421b9400_0 *v2;
    struct s_14591efb0_0 *v3;
    struct s_14591efb0_0 *v4;
    struct s_14591efb0_0 *v5;
    struct s_14591efb0_0 *v6;

    if (a1 != 8) {
        return;
    }
    sub_1424d9100();
    sub_1424d9140();
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02ceb0));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14763acc8));
    *(uint64_u *)&g_14a02ceb0 = 0;
    if (v2 != NULL) {
        sub_1421b9400(v2);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 56);
    }
    v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492e3310));
    *(uint64_u *)&g_14763acc8 = 0;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_14591efb0(v3);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 56);
    }
    v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_14763acb0));
    *(uint64_u *)&g_1492e3310 = 0;
    if (__builtin_expect(!!(v4 != NULL), 0)) {
        sub_14591efb0(v4);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 56);
    }
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14763acb8));
    *(uint64_u *)&g_14763acb0 = 0;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_14591efb0(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 56);
    }
    v6 = ((struct class_146628a10 *)(*(ptr_u *)&g_14763acc0));
    *(uint64_u *)&g_14763acb8 = 0;
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        sub_14591efb0(v6);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 56);
    }
    *(uint64_u *)&g_14763acc0 = 0;
    return;
}

void sub_1424d9100(void)
{
    struct s_1421b9400_0 *v1;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e24cc0));
    if (v1 != NULL) {
        sub_1421b9400(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 56);
    }
    *(uint64_u *)&g_149e24cc0 = 0;
    sub_1424d9180(); return;
}

void sub_1424d9140(void)
{
    struct s_1424a05a0_0 *v1;

    sub_145eb39f0();
    v1 = ((struct s_1424a05a0_0 *)(*(ptr_u *)&g_14763b048));
    if (v1 != NULL) {
        sub_1424a05a0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 120);
    }
    *(uint64_u *)&g_14763b048 = 0;
    return;
}

void sub_1424d9180(void)
{
    struct s_14249ecd0_0 *v1;

    sub_1424d91c0();
    v1 = ((struct s_14249ecd0_0 *)(*(ptr_u *)&g_14763b230));
    if (v1 != NULL) {
        sub_14249ecd0(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 48);
    }
    *(uint64_u *)&g_14763b230 = 0;
    return;
}

void sub_1424d91c0(void)
{
    struct s_1424d91c0_32 *v1;
    struct s_14249ee20_0 *v2;
    uint32_t v3, v7;
    uint64_t v4, v8, v10, v13, v15;
    struct s_1424d91c0_33 *v5;
    void *v6, *v9, *v11, *v12, *v14;

    v1 = ((struct s_141db6c80_32 *)(*(ptr_u *)&g_14763b230));
    v2 = (struct s_14249ee20_0 *)v1->f0x8_64;
    v3 = v1->f0x4_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 * 344;
        do {
            sub_14249ee20(v2);
            v2 = ((struct s_14249ee20_0 *)(((char *)((void *)v2)) + 344));
            v4 = v4 - 344;
        } while (v4 != 0);
        v2 = (struct s_14249ee20_0 *)v1->f0x8_64;
    }
    v1->f0x4_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    v1->f0x8_64 = 0;
    v1->f0x0_32 = 0;
    sub_140cb9ac0(((struct s_140005570_0 *)(*(uint64_u *)&g_14763b230 + 32)));
    v5 = ((struct s_1400277e0_0 *)(*(ptr_u *)&g_14763b230));
    v6 = (void *)v5->f0x18_64;
    v7 = v5->f0x10_32;
    if (v7 != 0) {
        v8 = (uint64_t)v7 * 784 + (uint64_t)v6;
        v9 = ((char *)(v6)) + 56;
        do {
            v10 = 0;
            v11 = v9;
            do {
                v12 = ((char *)(v6)) + v10;
                if (sub_overflow_s8(0, *(uint8_t *)v12)) goto continue_b15;
                *(uint8_t *)v12 = 128;
                *(uint32_u *)(((char *)(v11)) - 4) = 0;
                v13 = *(uint64_u *)v11;
                if (v13 != 0) {
                    sub_144d9c130(v13);
                }
                *(uint32_u *)(((char *)(v11)) - 8) = 0;
                *(uint64_u *)v11 = 0;
                *(uint32_u *)(((char *)(v11)) - 28) = 0;
                v14 = ((char *)(v11)) - 24;
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_144d9c130(v15);
                }
                *(uint32_u *)(((char *)(v11)) - 32) = 0;
                *(uint64_u *)v14 = 0;
            continue_b15:
                v10 = v10 + 1;
                v11 = ((char *)(v11)) + 48;
            } while (v10 != 16);
            v6 = ((char *)(v6)) + 784;
            v9 = ((char *)(v9)) + 784;
        } while ((uint64_t)v6 != v8);
        v6 = (void *)v5->f0x18_64;
    }
    v5->f0x14_32 = 0;
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    v5->f0x18_64 = 0;
    v5->f0x10_32 = 0;
    return;
}

void *sub_1424d9310(uint32_t a1)
{
    uint16_t v1;
    struct s_1424d9310_32 *v2;

    if ((a1 & 0x3e0000) == 0x60000) {
        v1 = *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a1 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 62) << 1));
        if (v1 != 0xffff) {
            v2 = ((struct s_1409ecbc0_32 *)(*(ptr_u *)&g_14abbeee8));
            return (void *)(v1 * v2->f0x3e8_64 + v2->f0x3e0_64);
        }
    }
    return NULL;
}

void *sub_1424d9360(struct s_1424d9360_0 *a1, void *a2)
{
    struct s_1424d9360_32 *v1;
    struct s_1424d9360_33 *v2;
    struct s_1424d9360_34 *v3;
    int32_t v4;
    void *v5, *v8;
    uint64_t v6, v9, v10, v12;
    uint16_t v7;
    struct s_1424d9360_35 *v11;
    uint16_t local_1ea;
    uint8_t local_1e8[128];
    uint8_t local_140[258];

    local_1ea = 0;
    v1 = (struct s_1424d9360_32 *)sub_144fdec40(((void *)(a1->f0x30_64)), a1->f0x38_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1424d9360_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return NULL;
    }
    v3 = (struct s_1424d9360_34 *)v2->f0x650_64;
    v4 = v3->f0x10_32;
    if (v4 < 0) {
        return NULL;
    }
    v5 = *(ptr_u *)(((char *)((void *)v3)) + ((int64_t)v4 << 3) + 32);
    if (v5 == NULL) {
        return NULL;
    }
    v6 = VCALL(v5, 67)(v5, &local_1ea);
    if (v6 == 0) {
        return NULL;
    }
    *(uint16_u *)local_140 = 0;
    *(uint8_t *)&local_140[2] = 1;
    *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_140[72] = 0;
    *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_140[112] = 0;
    *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
    *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
    ((struct class_146713e68 *)((struct class_146713e68 *)local_1e8))->ctor(((struct s_1453576a0_0 *)(local_140)));
    sub_144ed0120(local_140, 0, sub_144fdec40(((void *)(a1->f0x30_64)), a1->f0x38_32));
    ((struct class_146713e68 *)(local_1e8))->sub_14012e040(((struct s_140004850_16 *)(sub_14012e080(((struct s_1400016d0_33 *)(a1->f0x30_64)), a1->f0x38_32))));
    v7 = a1->f0x20_16;
    if (v7 == 0) {
        v8 = NULL;
    } else {
        v9 = (uint64_t)v7 * 184;
        v10 = 0;
        for (;;) {
            v8 = (void *)(a1->f0x18_64 + v10);
            v11 = ((struct s_141c69b70_32 *)(*(ptr_u *)(((char *)(v8)) + 176)));
            if (v11->f0x0_32 == 0) goto continue_b11;
            if ((v11->f0x28_8 & 1) != 0) goto continue_b11;
            if ((uint8_t)sub_1424d47f0(((struct s_14012dca0_33 *)(*(uint64_u *)(((char *)(v8)) + 16))), ((struct s_14004dc20_0 *)(local_140))) != 0) {
                if ((uint8_t)sub_1424da3b0(((struct s_1424da3b0_0 *)(v8)), v6, local_1ea, a2) != 0) break;
            }
        continue_b11:
            v10 = v10 + 184;
            if (v9 == v10) {
                v8 = NULL;
                break;
            }
        }
    }
    *(ptr_u *)local_1e8 = (void *)&g_146713e68;
    *(uint32_u *)&local_1e8[116] = 0;
    v12 = *(uint64_u *)&local_1e8[120];
    if (v12 == 0) {
        return v8;
    }
    sub_144d9c130(v12);
    return v8;
}

void sub_1424d9540(struct s_1424d9540_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1424d9540_32 *v2;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149e24cc0));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((v1 ^ v3) <= 0x1ffff) {
        v4 = v2->f0x30_32;
        if (__builtin_expect(!!((v3 & v4) == v4 && v2->f0x0_64 != 0), 0)) {
            sub_145cadfc0(((struct s_1401a14c0_0 *)(a1->f0x8_64 + 32))); return;
        }
    }
    return;
}

int32_t sub_1424d9590(uint32_t a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_1405862b0_0 *v1;
    uint32_t v2, v14;
    uint128_t v3;
    uint64_t v4, v7, v8, v15;
    uint16_t v5;
    void *v6, *v13;
    struct s_1424d9590_34 *v9;
    struct s_1424d9590_35 *v10;
    struct s_1424d9590_36 *v11;
    struct s_1424d9590_37 *v12;
    uint8_t local_2b1;
    uint8_t local_2b0[20];
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[104];

    v1 = (struct s_1405862b0_0 *)sub_140579000(a1, a2, a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_1405862b0(v1, &local_288, &local_298);
        *(uint128_t *)local_278 = local_288;
        v3 = local_298;
        *(uint128_t *)&local_278[16] = v3;
        *(uint128_t *)&local_278[32] = 0;
        *(uint64_u *)&local_278[48] = 0x200000000;
        *(uint8_t *)&local_278[56] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v4 = *(uint64_u *)&g_14ab7728c;
        *(uint32_u *)&local_278[88] = 109;
        *(uint128_u *)&local_278[72] = 0;
        *(uint128_u *)&local_278[60] = 0;
        *(uint32_u *)&local_278[72] = 0x20000;
        *(uint32_u *)&local_278[92] = 2;
        *(uint64_u *)&local_2b0[8] = 0;
        *(uint32_u *)&local_2b0[16] = 0;
        *(ptr_u *)local_2b0 = (void *)&g_1466630b0;
        *(uint64_u *)&local_278[96] = v4;
        sub_145024b40(((struct s_140004850_16 *)(local_278)), local_2b0);
        v5 = *(uint16_u *)&local_2b0[16];
        if (v5 != 0) {
            v6 = *(ptr_u *)&local_2b0[8];
            v7 = (uint32_t)v5 << 3;
            v8 = 0;
            do {
                v9 = ((struct s_1400bf480_34 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                v10 = (struct s_1424d9590_35 *)sub_144f93d60(v9->f0x24_32, ((void *)(v9->f0x28_64)), 113);
                if (v10 == NULL) goto continue_b12;
                if (v10->f0x48_32 != a4) goto continue_b12;
                v11 = ((struct s_1401b6250_0 *)(*(ptr_u *)&g_149e256f0));
                local_2b1 = 0;
                v12 = (struct s_1424d9590_37 *)sub_143b45200(v11->f0x74_32, ((void *)(v11->f0x78_64)), v9->f0x14_32, &local_2b1);
                if (v12 == NULL || local_2b1 != 0) goto continue_b12;
                v13 = (void *)a5;
                v12->f0x1a0_32 = 6;
                v14 = v12->f0x1a0_32;
                sub_143b49d00(((struct s_143b37f30_0 *)(v11)), v12, (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)(((char *)(v13)) + 72), *(uint8_t *)(((char *)(v13)) + 73));
                if ((uint32_t)sub_143b46e00(((struct s_141cdeb00_161 *)(*(uint64_u *)&g_149e256f0)), v12) == 0) {
                    if ((uint32_t)sub_143b463f0(((struct s_143b40240_0 *)(*(uint64_u *)&g_149e256f0)), v12) == 0) {
                        v12->f0x1a0_32 = v14;
                        v2 = v12->f0x14_32;
                        goto L_b14;
                    }
                }
                v12->f0x1a0_32 = v14;
            continue_b12:
                v8 = v8 + 8;
            } while (v7 != v8);
        }
        v2 = 0;
    L_b14:
        if (*(uint16_u *)&local_2b0[18] != 0) {
            v15 = *(uint64_u *)&local_2b0[8];
            if (v15 != 0) {
                sub_144d9c130(v15);
                v2 = v2;
            }
        }
    }
    return v2;
}

uint64_t sub_1424d97b0(struct s_1424d97b0_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint8_t a9)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v5, v11, v15, v19, v22, v25, v32, v40, v47;
    struct s_1424d97b0_34 *v4;
    int32_t v6;
    uint32_t v7, v8, v9, v10, v12, v14, v16, v17, v18, v27, v29, v30, v31, v36, v38, v42, v44;
    struct s_1424d97b0_33 *v13;
    struct s_1424d97b0_35 *v20, *v33, *v39;
    struct s_1424d97b0_36 *v21;
    struct s_1424d97b0_37 *v23;
    bool v24;
    uint8_t v26;
    struct s_1424d97b0_39 *v28;
    struct s_1424d97b0_40 *v34, *v35;
    struct s_1424d97b0_41 *v37;
    struct s_1424d97b0_42 *v41;
    struct s_14012e080_0 *v43;
    struct s_1400f9050_1 *v45;
    struct s_140862600_1 *v46;
    struct s_1450cb0e0_0 *v48;
    struct s_1450cb0e0_0 *v49;
    uint8_t local_248[282];
    uint64_t local_128;
    uint8_t local_120[168];
    uint8_t local_68[16];
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (uint64_t)(((int64_t)a2 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v2 = (uint64_t)local_248 - v1;
    if (a2 < 1) {
        return 0;
    }
    v3 = (uint32_t)a2;
    if (a1->f0x3c_8 == 0) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(uint32_u *)(((char *)(a3)) + (v5 << 2));
            if (v7 == 0x1ffff) goto continue_b16;
            v8 = v7 & 0x1ffff;
            v9 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2));
            if ((v7 ^ v9) > 0x1ffff || (v10 = v4->f0x30_32, (v9 & v10) != v10)) goto continue_b16;
            v11 = v4->f0x0_64;
            if (v11 != 0) {
                *(uint64_u *)(v2 + ((int64_t)v6 << 3)) = v11 + v8 * v4->f0x8_32;
                v6 = v6 + 1;
            }
        continue_b16:
            v5 = v5 + 1;
        } while (v3 != v5);
    } else {
        v12 = a1->f0x14_32;
        v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v14 = v12 & 0x1ffff;
        v15 = 0;
        v6 = 0;
        do {
            v16 = *(uint32_u *)(((char *)(a3)) + (v15 << 2));
            if (((v16 == 0x1ffff) | (v16 != v12)) != 0) goto continue_b8;
            v17 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            if ((v17 ^ v12) > 0x1ffff || (v18 = v13->f0x30_32, (v17 & v18) != v18)) goto continue_b8;
            v19 = v13->f0x0_64;
            if (v19 != 0) {
                *(uint64_u *)(v2 + ((int64_t)v6 << 3)) = v19 + v13->f0x8_32 * v14;
                v6 = v6 + 1;
            }
        continue_b8:
            v15 = v15 + 1;
        } while (v3 != v15);
    }
    if (v6 == 0) {
        return 0;
    }
    v20 = (struct s_1424d97b0_35 *)a1->f0x0_64;
    v21 = (struct s_1424d97b0_36 *)a5;
    *(ptr_u *)&local_58[16] = a4;
    v22 = v2 - 32;
    v23 = (struct s_1424d97b0_37 *)sub_144fdec40(((void *)(v20->f0x8_64)), v20->f0x10_32);
    sub_14057a230(((struct s_14057a230_0 *)(local_248)));
    sub_1424da2c0(a1, local_248);
    sub_14057a200(((struct s_14057a200_0 *)(local_248)), ((struct s_1400095e0_32 *)(a6)));
    *(uint64_u *)&local_120[64] = a8;
    *(uint8_t *)&local_120[48] = a1->f0x20_8;
    *(uint8_t *)&local_120[79] = a1->f0x3d_8;
    *(uint8_t *)&local_120[13] = v21->f0x61_8;
    *(uint8_t *)&local_120[15] = v21->f0x62_8;
    *(uint8_t *)&local_120[14] = v21->f0x63_8;
    *(uint8_t *)&local_248[274] = v21->f0x6d_8;
    *(uint8_t *)&local_120[128] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_120[156] = v21->f0x70_32;
    v24 = v23 == NULL;
    if (v24) {
        v25 = 0;
    } else {
        v25 = sub_14555f4a0(v23);
    }
    v26 = a9;
    *(uint8_t *)&local_120[167] = v25;
    *(uint8_t *)&local_120[24] = v26;
    if (v26 == 0) {
        v27 = a1->f0x14_32;
        if (v27 != 0x1ffff) {
            v28 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
            v29 = v27 & 0x1ffff;
            v30 = *(uint32_u *)(v28->f0x28_64 + ((uint64_t)v29 << 2));
            if ((v27 ^ v30) <= 0x1ffff) {
                v31 = v28->f0x30_32;
                if ((v30 & v31) == v31) {
                    v32 = v28->f0x0_64;
                    if (v32 != 0) {
                        if (a1->f0x3c_8 != 0) {
                            *(uint64_u *)&local_248[136] = v32 + v29 * v28->f0x8_32;
                        } else if ((a1->f0x2a_8 & 1) != 0) {
                            *(uint64_u *)&local_248[136] = v32 + v29 * v28->f0x8_32;
                        } else {
                            v33 = (struct s_1424d97b0_35 *)a1->f0x0_64;
                            v34 = (struct s_1424d97b0_40 *)v33->f0x20_64;
                            if (v34 == NULL) {
                                *(uint64_u *)&local_248[136] = v32 + v29 * v28->f0x8_32;
                            } else if (v34->f0x48_64 != (uint64_t)v33) {
                                *(uint64_u *)&local_248[136] = v32 + v29 * v28->f0x8_32;
                            } else if (v34->f0x10_32 != a1->f0x8_32) {
                                *(uint64_u *)&local_248[136] = v32 + v29 * v28->f0x8_32;
                            }
                        }
                    }
                }
            }
        }
    }
    if (*(uint8_t *)&local_248[281] == 1) {
        v35 = ((struct class_1461f6560 *)(*(ptr_u *)(a1->f0x0_64 + 32)));
        if (v35 != NULL) {
            if ((uint8_t)sub_145eb3980(v35->f0xe4_32, ((void *)(v35->f0xe8_64)), ((void *)(*(uint64_u *)v2))) != 0) {
                *(uint8_t *)&local_248[281] = 0;
            }
        }
    }
    *(uint8_t *)&local_120[150] = sub_14012d970(v20->f0x10_32) != 0;
    if ((uint8_t)sub_141f7f130(((struct s_140001440_32 *)(v20->f0x8_64)), v20->f0x10_32) != 0) {
        v36 = *(uint32_u *)&g_14a951c6c;
    } else {
        v36 = 0;
    }
    *(uint32_u *)&local_120[40] = v36;
    if (!v24) {
        if ((uint8_t)sub_145226d60(v23->f0x9c_32) != 0) {
            *(uint8_t *)&local_120[166] = 1;
        }
        sub_144f92f10(((struct s_140d885d0_0 *)(local_68)), v23);
        v37 = (struct s_1424d97b0_41 *)sub_145042180(((struct s_140d885d0_0 *)(local_68)));
        if (v37 != NULL) {
            v38 = v37->f0xc_32;
            if (v38 >= 2) {
                *(uint8_t *)&local_120[151] = 1;
                if (((uint64_t)(sub_144f92f40(v38, ((void *)(v37->f0x10_64)), v37->f0x1c_32))) != (uint64_t)v23) {
                    *(uint8_t *)&local_120[90] = 1;
                }
            }
        }
        sub_1450422a0(((struct s_140d885d0_0 *)(local_68)));
    }
    v39 = (struct s_1424d97b0_35 *)a1->f0x0_64;
    v40 = a7;
    v41 = (struct s_1424d97b0_42 *)sub_141f7f1c0(((struct s_140001440_32 *)(v39->f0x8_64)), v39->f0x10_32);
    sub_1413b13e0(((struct s_14057adb0_0 *)(*(uint64_u *)&local_58[16])), local_58);
    if (v41 == NULL) {
        v42 = 0;
    } else {
        v42 = v41->f0x118_32;
    }
    v44 = v39->f0x10_32;
    v43 = (struct s_14012e080_0 *)v39->f0x8_64;
    v45 = (struct s_1400f9050_1 *)sub_144fdec40(v43, v44);
    v46 = (struct s_140862600_1 *)sub_14012e080(v43, v44);
    *(uint64_u *)(v2 - 24) = v40;
    *(uint32_u *)(v2 - 40) = v6;
    *(uint64_u *)(v2 - 48) = v2;
    *(uint64_u *)(v2 - 16) = 0;
    *(ptr_u *)v22 = local_248;
    v47 = sub_140baf3c0(v46, v45, v42, local_58, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    v48 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_120));
    if (v48 != NULL) {
        sub_1450cb0e0(v48, local_120);
    }
    *(uint64_u *)local_120 = 0;
    v49 = (struct s_1450cb0e0_0 *)local_128;
    if (v49 == NULL) {
        return v47;
    }
    sub_1450cb0e0(v49, &local_128);
    return v47;
}

uint64_t sub_1424d9cb0(struct s_1424d9cb0_0 *a1, struct s_1424d9cb0_1 *a2, void *a3, uint64_t a4)
{
    uint32_t v1;
    struct s_1424d9cb0_33 *v2;
    struct s_1424d9cb0_34 *v3;
    struct s_1424d9cb0_35 *v4;
    struct s_143bfe500_0 *v5;
    uint64_t v6;
    void *v7;
    uint8_t v8;
    uint8_t local_38[16];

    v1 = a1->f0x8_32;
    v2 = ((struct s_14012e0f0_33 *)(*(ptr_u *)(a1->f0x0_64 + 24)));
    if (v2->f0x74_32 <= v1) {
        return 0;
    }
    if (*(uint64_u *)(v2->f0x78_64 + ((uint64_t)v1 << 3)) == 0) {
        return 0;
    }
    v3 = (struct s_1424d9cb0_34 *)a2->f0x38_64;
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1424d9cb0_35 *)v3->f0x8_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_143bfe500_0 *)sub_144eb0080(v4->f0x9c_32);
    if (v5 == NULL) {
        return 0;
    }
    *(uint128_t *)local_38 = 0;
    v6 = sub_143bfe500(v5, ((struct s_140003fc0_0 *)(local_38)));
    if (__builtin_expect(!!((int32_t)v6 < 1), 0)) {
        v7 = *(ptr_u *)&local_38[8];
        v8 = 1;
    } else {
        v7 = *(ptr_u *)&local_38[8];
        v6 = sub_1424d97b0(a1, *(uint32_u *)&local_38[4], v7, ((void *)(a2->f0x10_64)), a2->f0x8_64, ((uint64_t)(((char *)((void *)a2)) + 64)), ((uint64_t)(a3)), a4, 0);
        v8 = v6 == 0;
    }
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    if (v8 == 0) {
        return v6;
    }
    return 0;
}

void *sub_1424d9da0(uint32_t a1, void *a2, uint16_t a3)
{
    uint64_t v1, v2;

    if (a1 == 0) {
        return NULL;
    }
    v1 = a1;
    v2 = (v1 << 2) + (v1 << 3);
    while (*(uint16_u *)(((char *)(a2)) + 8) != a3) {
        if (v2 == 12) {
            return NULL;
        }
        a2 = ((char *)(a2)) + 12;
        v2 = v2 - 12;
    }
    return a2;
}

uint64_t sub_1424d9dd0(struct s_1424d9dd0_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t v1, v2, v3, v5, v11, v15, v19, v22, v25, v31, v45, v46;
    struct s_1424d9dd0_34 *v4;
    int32_t v6;
    uint32_t v7, v8, v9, v10, v12, v14, v16, v17, v18, v26, v28, v29, v30, v35, v37, v40, v42;
    struct s_1424d9dd0_33 *v13;
    struct s_1424d9dd0_35 *v20, *v32, *v38;
    struct s_1424d9dd0_36 *v21;
    struct s_1424d9dd0_37 *v23;
    bool v24;
    struct s_1424d9dd0_39 *v27;
    struct s_1424d9dd0_40 *v33, *v34;
    struct s_1424d9dd0_41 *v36;
    struct s_1424d9dd0_42 *v39;
    struct s_14012e080_0 *v41;
    struct s_1400f9050_1 *v43;
    struct s_140862600_1 *v44;
    struct s_1450cb0e0_0 *v47;
    struct s_1450cb0e0_0 *v48;
    uint8_t local_248[282];
    uint64_t local_128;
    uint8_t local_120[168];
    uint8_t local_68[16];
    uint8_t local_58[24];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (uint64_t)(((int64_t)a2 << 3) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v2 = (uint64_t)local_248 - v1;
    if (a2 < 1) {
        return 0;
    }
    v3 = (uint32_t)a2;
    if (a1->f0x3c_8 == 0) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(uint32_u *)(((char *)(a3)) + (v5 << 2));
            if (v7 == 0x1ffff) goto continue_b16;
            v8 = v7 & 0x1ffff;
            v9 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v8 << 2));
            if ((v7 ^ v9) > 0x1ffff || (v10 = v4->f0x30_32, (v9 & v10) != v10)) goto continue_b16;
            v11 = v4->f0x0_64;
            if (v11 != 0) {
                *(uint64_u *)(v2 + ((int64_t)v6 << 3)) = v11 + v8 * v4->f0x8_32;
                v6 = v6 + 1;
            }
        continue_b16:
            v5 = v5 + 1;
        } while (v3 != v5);
    } else {
        v12 = a1->f0x14_32;
        v13 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v14 = v12 & 0x1ffff;
        v15 = 0;
        v6 = 0;
        do {
            v16 = *(uint32_u *)(((char *)(a3)) + (v15 << 2));
            if (((v16 == 0x1ffff) | (v16 != v12)) != 0) goto continue_b8;
            v17 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v14 << 2));
            if ((v17 ^ v12) > 0x1ffff || (v18 = v13->f0x30_32, (v17 & v18) != v18)) goto continue_b8;
            v19 = v13->f0x0_64;
            if (v19 != 0) {
                *(uint64_u *)(v2 + ((int64_t)v6 << 3)) = v19 + v13->f0x8_32 * v14;
                v6 = v6 + 1;
            }
        continue_b8:
            v15 = v15 + 1;
        } while (v3 != v15);
    }
    if (v6 == 0) {
        return 0;
    }
    v20 = (struct s_1424d9dd0_35 *)a1->f0x0_64;
    v21 = (struct s_1424d9dd0_36 *)a5;
    *(ptr_u *)&local_58[16] = a4;
    v22 = v2 - 32;
    v23 = (struct s_1424d9dd0_37 *)sub_144fdec40(((void *)(v20->f0x8_64)), v20->f0x10_32);
    sub_14057a230(((struct s_14057a230_0 *)(local_248)));
    sub_1424da2c0(a1, local_248);
    sub_14057a200(((struct s_14057a200_0 *)(local_248)), ((struct s_1400095e0_32 *)(a6)));
    *(uint64_u *)&local_120[64] = a8;
    *(uint8_t *)&local_120[48] = a1->f0x20_8;
    *(uint8_t *)&local_120[79] = a1->f0x3d_8;
    *(uint8_t *)&local_120[13] = v21->f0x61_8;
    *(uint8_t *)&local_120[15] = v21->f0x62_8;
    *(uint8_t *)&local_120[14] = v21->f0x63_8;
    *(uint8_t *)&local_248[274] = v21->f0x6d_8;
    *(uint8_t *)&local_120[128] = 1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_120[156] = v21->f0x70_32;
    v24 = v23 == NULL;
    if (v24) {
        v25 = 0;
    } else {
        v25 = sub_14555f4a0(v23);
    }
    *(uint8_t *)&local_120[167] = v25;
    *(uint8_t *)&local_120[24] = 0;
    v26 = a1->f0x14_32;
    if (v26 != 0x1ffff) {
        v27 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14ab7f648));
        v28 = v26 & 0x1ffff;
        v29 = *(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2));
        if ((v26 ^ v29) <= 0x1ffff) {
            v30 = v27->f0x30_32;
            if ((v29 & v30) == v30) {
                v31 = v27->f0x0_64;
                if (v31 != 0) {
                    if (a1->f0x3c_8 != 0) {
                        *(uint64_u *)&local_248[136] = v31 + v28 * v27->f0x8_32;
                    } else if ((a1->f0x2a_8 & 1) != 0) {
                        *(uint64_u *)&local_248[136] = v31 + v28 * v27->f0x8_32;
                    } else {
                        v32 = (struct s_1424d9dd0_35 *)a1->f0x0_64;
                        v33 = (struct s_1424d9dd0_40 *)v32->f0x20_64;
                        if (v33 == NULL) {
                            *(uint64_u *)&local_248[136] = v31 + v28 * v27->f0x8_32;
                        } else if (v33->f0x48_64 != (uint64_t)v32) {
                            *(uint64_u *)&local_248[136] = v31 + v28 * v27->f0x8_32;
                        } else if (v33->f0x10_32 != a1->f0x8_32) {
                            *(uint64_u *)&local_248[136] = v31 + v28 * v27->f0x8_32;
                        }
                    }
                }
            }
        }
    }
    if (*(uint8_t *)&local_248[281] == 1) {
        v34 = ((struct class_1461f6560 *)(*(ptr_u *)(a1->f0x0_64 + 32)));
        if (v34 != NULL) {
            if ((uint8_t)sub_145eb3980(v34->f0xe4_32, ((void *)(v34->f0xe8_64)), ((void *)(*(uint64_u *)v2))) != 0) {
                *(uint8_t *)&local_248[281] = 0;
            }
        }
    }
    *(uint8_t *)&local_120[150] = sub_14012d970(v20->f0x10_32) != 0;
    if ((uint8_t)sub_141f7f130(((struct s_140001440_32 *)(v20->f0x8_64)), v20->f0x10_32) != 0) {
        v35 = *(uint32_u *)&g_14a951c6c;
    } else {
        v35 = 0;
    }
    *(uint32_u *)&local_120[40] = v35;
    if (!v24) {
        if ((uint8_t)sub_145226d60(v23->f0x9c_32) != 0) {
            *(uint8_t *)&local_120[166] = 1;
        }
        sub_144f92f10(((struct s_140d885d0_0 *)(local_68)), v23);
        v36 = (struct s_1424d9dd0_41 *)sub_145042180(((struct s_140d885d0_0 *)(local_68)));
        if (v36 != NULL) {
            v37 = v36->f0xc_32;
            if (v37 >= 2) {
                *(uint8_t *)&local_120[151] = 1;
                if (((uint64_t)(sub_144f92f40(v37, ((void *)(v36->f0x10_64)), v36->f0x1c_32))) != (uint64_t)v23) {
                    *(uint8_t *)&local_120[90] = 1;
                }
            }
        }
        sub_1450422a0(((struct s_140d885d0_0 *)(local_68)));
    }
    v38 = (struct s_1424d9dd0_35 *)a1->f0x0_64;
    v39 = (struct s_1424d9dd0_42 *)sub_141f7f1c0(((struct s_140001440_32 *)(v38->f0x8_64)), v38->f0x10_32);
    sub_1413b13e0(((struct s_14057adb0_0 *)(*(uint64_u *)&local_58[16])), local_58);
    if (v39 == NULL) {
        v40 = 0;
    } else {
        v40 = v39->f0x118_32;
    }
    v42 = v38->f0x10_32;
    v41 = (struct s_14012e080_0 *)v38->f0x8_64;
    v43 = (struct s_1400f9050_1 *)sub_144fdec40(v41, v42);
    v44 = (struct s_140862600_1 *)sub_14012e080(v41, v42);
    v45 = a7;
    *(ptr_u *)v22 = local_248;
    *(uint32_u *)(v2 - 40) = v6;
    *(uint64_u *)(v2 - 48) = v2;
    *(uint64_u *)(v2 - 16) = 0;
    *(uint64_u *)(v2 - 24) = v45;
    v46 = sub_140baf3c0(v44, v43, v40, local_58, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48));
    v47 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_120));
    if (v47 != NULL) {
        sub_1450cb0e0(v47, local_120);
    }
    *(uint64_u *)local_120 = 0;
    v48 = (struct s_1450cb0e0_0 *)local_128;
    if (v48 == NULL) {
        return v46;
    }
    sub_1450cb0e0(v48, &local_128);
    return v46;
}

void sub_1424da2c0(void *a1, void *a2)
{
    *(uint8_t *)(((char *)(a2)) + 308) = 1;
    *(uint8_t *)(((char *)(a2)) + 273) = 1;
    *(uint8_t *)(((char *)(a2)) + 352) = 1;
    *(uint8_t *)(((char *)(a2)) + 384) = 1;
    *(uint8_t *)(((char *)(a2)) + 279) = *(uint8_t *)(((char *)(a1)) + 37);
    *(uint8_t *)(((char *)(a2)) + 373) = *(uint8_t *)(((char *)(a1)) + 39);
    *(uint8_t *)(((char *)(a2)) + 281) = *(uint8_t *)(((char *)(a1)) + 38);
    *(uint8_t *)(((char *)(a2)) + 355) = *(uint8_t *)(((char *)(a1)) + 40);
    *(uint8_t *)(((char *)(a2)) + 178) = 1;
    *(uint8_t *)(((char *)(a2)) + 372) = 1;
    return;
}

uint128_t sub_1424da320(uint128_t a1, uint128_t a2)
{
    bool v1;
    uint64_t v2, v3;

    v1 = f32_unordered(as_f32((uint32_t)a1), -1.0f);
    if (!f32_lessgreater(as_f32((uint32_t)a1), -1.0f) && !v1) {
        v2 = *(uint64_u *)&g_146df5b88;
        v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
        *(uint64_u *)&g_146df5b88 = v3;
        a1 = insert128(a2, as_u32((float)(int32_t)((uint32_t)v3 & 0x7fff) * 0.00019175345f), 0, 32);
    }
    return a1;
}

float sub_1424da360(struct s_1424da360_0 *a1)
{
    uint32_t v1, v2;
    uint32_t local_14;

    if (a1->f0x8_32 == 0) {
        v1 = 0x7f7fffff;
    } else {
        v2 = a1->f0x4_32;
        if ((uint8_t)sub_144d9e3f0(v2, a1->f0x0_32) != 0) {
            v1 = 0;
        } else {
            sub_140577d00(&local_14, v2);
            v1 = as_u32((float)(int64_t)(uint64_t)local_14 * 0.016666668f);
        }
    }
    return as_f32(v1);
}

int8_t sub_1424da3b0(struct s_1424da3b0_0 *a1, uint64_t a2, uint16_t a3, void *a4)
{
    uint32_t v1, v2, v6, v8;
    struct s_1424da3b0_32 *v3;
    uint64_t v4, v5;
    struct s_1424da3b0_34 *v7;
    uint8_t v9;
    uint8_t local_60[16];
    uint8_t local_50[32];

    v1 = *(uint32_u *)&g_14abbef44;
    v2 = v1 - a1->f0xa8_32;
    if (v2 != 1) {
        sub_14130d930(((struct s_1401a14c0_0 *)(((char *)((void *)a1)) + 104)));
        v3 = (struct s_1424da3b0_32 *)a1->f0xb0_64;
        v4 = sub_141f7f3c0(v3->f0x10_32, ((struct s_14012e0f0_33 *)(v3->f0x18_64)));
        if ((uint32_t)v4 == -1) {
            return 0;
        }
        a1->f0x70_32 = v4;
        if ((uint8_t)sub_140e00e60(((struct s_14012e0f0_33 *)(*(uint64_u *)(a1->f0x68_64 + 24))), (uint32_t)v4) != 0) {
            return 0;
        }
        sub_140e00d60(((struct s_1401a14c0_0 *)(((char *)((void *)a1)) + 104)), a2, a3);
        v5 = a1->f0x18_64;
        if (v5 == 0) {
            v6 = 0x1ffff;
        } else {
            v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_149e24cc0));
            v8 = (uint32_t)((v5 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
            v6 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) & 0xfffe0000) | v8;
        }
        *(uint32_u *)local_60 = v6;
        *(ptr_u *)local_50 = local_60;
        *(ptr_u *)&local_60[8] = a1;
        *(ptr_u *)&local_50[8] = (void *)sub_1424da4d0;
        *(ptr_u *)&local_50[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_50[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_50)));
        a1->f0xa8_32 = v1;
        if (a4 != NULL) {
            *(uint8_t *)a4 = 1;
        }
        v9 = 0;
    } else {
        v9 = (int32_t)a1->f0xa0_32 > -1;
    }
    return v9;
}

void sub_1424da4d0(struct s_1424da4d0_0 *a1)
{
    uint32_t v1, v3, v4;
    struct s_1424da4d0_32 *v2;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0x1ffff), 1)) {
        return;
    }
    v2 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_149e24cc0));
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
    if ((v1 ^ v3) <= 0x1ffff) {
        v4 = v2->f0x30_32;
        if ((v3 & v4) == v4 && v2->f0x0_64 != 0) {
            sub_1424da520(((struct s_1401a14c0_0 *)(a1->f0x8_64 + 104))); return;
        }
    }
    return;
}

void sub_1424da520(struct s_1424da520_0 *a1)
{
    if (__builtin_expect(!!((int32_t)a1->f0x38_32 <= -1), 1)) {
        if ((uint8_t)sub_140e00ea0(((struct s_14012d550_32 *)(a1->f0x0_64)), a1->f0x8_32) != 0) {
            if ((uint8_t)sub_140e00e60(((struct s_14012e0f0_33 *)(*(uint64_u *)(a1->f0x0_64 + 24))), a1->f0x8_32) == 0) {
                a1->f0x3c_16 = 1;
                a1->f0x3e_8 = 0;
                sub_140e01190(a1); return;
            }
        }
    }
    return;
}

void *sub_1424da570(struct s_1424da570_0 *a1)
{
    uint32_t v1;
    void *v2;
    struct s_1424da570_32 *v3;
    uint8_t v4;
    struct s_1424d48a0_0 *v5;
    uint8_t local_38[16];

    a1->f0xd0_32 = *(uint32_u *)&g_14abbef40;
    v2 = (void *)a1->f0x30_64;
    v1 = a1->f0x38_32;
    v3 = (struct s_1424da570_32 *)sub_144fdec40(v2, v1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (v3->f0xe8_32 & 0x380000) == 0x180000;
    }
    v5 = (struct s_1424d48a0_0 *)a1->f0x10_64;
    sub_144fde9e0(v2, v1, local_38);
    return (void *)sub_1424d48a0(v5, local_38, v4);
}
