#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000a6e0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_14036aec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_140434eb0.h"
#include "americas/src/sub_story/game/audio/audio_140450730.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/camera/camera_1404d8000.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/scene/scene_1409559f0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/audio/audio_140d84140.h"
#include "americas/src/sub_story/game/animation/animation_1411113e0.h"
#include "americas/src/sub_story/game/physics/physics_1420afea0.h"
#include "americas/src/sub_story/game/physics/physics_1420afef0.h"
#include "americas/src/sub_story/game/network/network_14255a800.h"
#include "americas/src/sub_story/game/peds/peds_143027460.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/task/ai_143507f80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/peds/peds_144e737f0.h"
#include "americas/src/sub_story/game/peds/peds_144edcc30.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3e740.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/peds/peds_144fe8890.h"
#include "americas/src/sub_story/game/task/ai_14501bbb0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bc80.h"
#include "americas/src/sub_story/game/camera/camera_14501bd50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/camera/camera_145158560.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b10.h"
#include "americas/src/sub_story/game/peds/peds_1452e3b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d6310.h"
#include "americas/src/sub_story/game/system/system_1456e0a90.h"
#include "americas/src/sub_story/game/system/system_1456e0ad0.h"

void sub_140954480(struct s_140954480_0 *a1)
{
    struct s_140954480_32 *v1;
    struct s_140954480_33 *v2;
    struct s_140954480_34 *v3;
    struct s_140954480_35 *v4;
    uint32_t v5;
    struct s_140954480_36 *v6;
    struct s_140954740_0 *v7;
    uint128_t v8;
    float v9;
    struct s_140954480_38 *v10;
    struct s_1409549e0_0 *v11;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (struct s_140954480_32 *)a1->f0x8_64;
    sub_140954750((void *)a1 + 5724);
    sub_140954770(a1, v1);
    *(uint64_u *)&g_1487662b0 = sub_140954850();
    sub_1409547d0(a1);
    v2 = (struct s_140954480_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_140954480_34 *)v2->f0x10a8_64;
    }
    v4 = (struct s_140954480_35 *)sub_1450718b0(v1, 1);
    if (v4 != NULL) {
        sub_14501bd50(v4, &local_58);
        v5 = *(uint32_u *)&g_14a9b3f50;
        if (0.039f > as_f32((uint32_t)sub_14501bc80(sub_14501bc50(local_58), v5))) {
            a1->f0x15ba_8 = 0;
            v6 = (struct s_140954480_36 *)sub_144da6540(v1->f0x9c_32);
            if (v6 != NULL) {
                v7 = (struct s_140954740_0 *)v6->f0x10e8_64;
                if (v7 != NULL) {
                    sub_140954740(v7);
                }
            }
        }
        if (a1->f0x170e_8 == 1) {
            sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_58, v4->f0x2b20_16, v4->f0x2b22_8);
            if (0.039f > as_f32((uint32_t)sub_14501bc80(sub_14501bc50(local_58), v5))) {
                a1->f0x170e_8 = 0;
            }
        }
        sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_58, v4->f0x2b58_16, v4->f0x2b5a_8);
        v8 = sub_14501bc80(sub_14501bc50(local_58), v5);
        sub_14501bda0(v4->f0x308_64, v4->f0x2a45_8, &local_50, v4->f0x2b54_16, v4->f0x2b56_8);
        v9 = as_f32((uint32_t)sub_14501bc80(sub_14501bc50(local_50), v5));
        if (f32_fma(v9, v9, as_f32((uint32_t)v8) * as_f32((uint32_t)v8)) > 0.122499995f) {
            a1->f0x24_32 = *(uint32_u *)&g_14abbef40;
            a1->f0x1c_f32 = v9;
            a1->f0x20_32 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
        }
        sub_140954cf0(*(uint64_u *)(sub_144da6540(v1->f0x9c_32) + 4304), v3, v4);
        if (a1->f0x17ab_8 == 1 && (v3->f0xcb3_8 & 2) == 0) {
            sub_143518d70(a1, 0, -1.0f);
        }
    }
    if ((uint8_t)sub_14501bbd0(a1->f0xfc0_32, a1->f0x1010_8) != 0) {
        a1->f0x1670_32 = *(uint32_u *)&g_14abbef40;
    }
    v10 = (struct s_140954480_38 *)sub_144da6540(v1->f0x9c_32);
    if (v10 == NULL) {
        v11 = NULL;
    } else {
        v11 = (struct s_1409549e0_0 *)v10->f0x10b8_64;
    }
    sub_140955430(v11);
    sub_1409549e0(v11); return;
}

void sub_140954740(struct s_140954740_0 *a1)
{
    a1->f0x38_8 = 0;
    a1->f0x34_32 = 0;
    return;
}

uint64_t sub_140954750(struct s_1404d84a0_0 *a1)
{
    sub_1404d84c0(a1, 1);
    return ((uint64_t (*)(FD_ANYARGS))sub_1404d84a0)(a1);
}

void sub_140954770(struct s_140954770_0 *a1, struct s_140954920_1 *a2)
{
    uint8_t v1;
    void *v2;
    uint8_t local_19;

    sub_140954920(&local_19, a2);
    v1 = local_19;
    if (v1 != a1->f0x166c_8) {
        a1->f0x166c_8 = v1;
        v2 = (void *)a1 + 5724;
        sub_1456e0a90(v2);
        sub_1456e0ad0(v2, 1, v1); return;
    }
    return;
}

void sub_1409547d0(struct s_1409547d0_0 *a1)
{
    uint64_t rdi;
    uint32_t v1;
    uint8_t v2;

    a1->f0x1474_8 = 0;
    v1 = (rdi & 0xffffffffffffff00) | 1;
    if ((uint8_t)sub_140d0cb10(a1->f0x8_64, 1, 0) == 0) {
        v2 = 0;
        a1->f0x1475_8 = v2;
        return;
    }
    if ((uint8_t)sub_144f92d40(sub_145073c10(), 1, 0) == 0) {
        a1->f0x1474_8 = 1;
        v1 = 0;
    }
    if (a1->f0x1475_8 == 0 && (uint8_t)v1 != 0) {
        a1->f0x1478_32 = *(uint32_u *)&g_14abbef40;
    }
    v2 = v1;
    a1->f0x1475_8 = v2;
    return;
}

uint64_t sub_140954850(void)
{
    uint64_t v1, v2, v3, v5, v6;
    bool v4;

    v1 = *(uint64_u *)&g_14ab56e38;
    v2 = sub_1409548d0(v1);
    if (v1 == 0) {
        v3 = 0;
    } else {
        v3 = sub_14527f5c0(v1, 0, 0, 1);
    }
    if ((uint32_t)v2 != 1) {
        if ((uint32_t)v2 != 0) {
            if ((uint32_t)v2 != 2) {
                return 2520 + (uint64_t)&g_149e33da8;
            }
            v4 = (uint8_t)v3 == 0;
            v5 = 4648;
            v6 = 7840;
        } else {
            v4 = (uint8_t)v3 == 0;
            v5 = 2520;
            v6 = 5712;
        }
    } else {
        v4 = (uint8_t)v3 == 0;
        v5 = 3584;
        v6 = 6776;
    }
    return (v4 ? v5 : v6) + (uint64_t)&g_149e33da8;
}

int32_t sub_1409548d0(void *a1)
{
    uint32_t v1, v2;

    if (a1 == NULL) {
        v1 = 2;
    } else {
        v1 = (uint32_t)sub_140954900();
        v2 = (uint32_t)sub_1452e3b40();
        if (v2 != 3) {
            v1 = v2;
        }
    }
    return v1;
}

int32_t sub_140954900(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_146d31898;
    if (v1 != -1) {
        return sub_143508030(v1);
    }
    return *(uint32_u *)&g_14876688c;
}

void sub_140954920(void *a1, struct s_140954920_1 *a2)
{
    struct s_140954920_32 *v1;
    uint8_t v2, v5;
    uint32_t v3;
    struct s_140954920_33 *v4;
    uint16_t v6;
    struct s_140954920_34 *v7;

    v1 = *(ptr_u *)&g_14a02d008;
    if ((uint8_t)sub_140450900(v1->f0x8_64, v1->f0x10_16, 0xa69693e6) != 0) {
        v2 = 2;
    } else {
        v3 = a2->f0x9c_32;
        v4 = (struct s_140954920_33 *)sub_144dd7540(v3);
        if (v4 == NULL) {
            v5 = 4;
            v2 = 12;
        } else {
            v6 = v4->f0x10_32;
            v2 = 10;
            v5 = 2;
            if (((uint8_t)v6 & 0x20) == 0 || v4->f0x898_64 == 0) {
                if ((v6 >> 11) & 1) {
                    if (v4->f0x8e8_64 == 0) {
                        v5 = 4;
                        v2 = 12;
                    }
                } else {
                    v5 = 4;
                    v2 = 12;
                }
            }
        }
        *(uint8_t *)a1 = v5;
        v7 = (struct s_140954920_34 *)sub_144f3e9a0(v3, 0, 0xffffffff);
        if (v7 == NULL) {
            return;
        }
        if ((uint8_t)sub_1452fec40(v7->f0xd0_32, v7->f0x1e0_64, 0) == 0) {
            return;
        }
        if ((uint8_t)sub_143079080(v7, v3) == 0) {
            return;
        }
    }
    *(uint8_t *)a1 = v2;
    return;
}

void sub_1409549e0(struct s_1409549e0_0 *a1)
{
    struct s_1409549e0_32 *v1;
    struct s_1409549e0_33 *v2;
    void *v3;
    struct s_1409549e0_34 *v4;
    uint64_t v5, v8;
    uint32_t v6, v7;

    v1 = (struct s_1409549e0_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    a1->f0xe31_8 = 1;
    v2 = (struct s_1409549e0_33 *)sub_144da6540(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = (void *)a1 + 20;
    } else {
        v4 = (struct s_1409549e0_34 *)v2->f0x10a8_64;
        if (v4 == NULL) {
            v3 = (void *)a1 + 20;
        } else {
            if ((v4->f0xcb3_8 & 0x10) == 0) {
                a1->f0xe30_8 = 0;
            }
            if ((a1->f0x14_8 & 0x20) != 0 && (v4->f0xcb3_8 & 1) != 0) {
                a1->f0xe30_8 = 1;
            }
            if (a1->f0xe32_8 == 1 && (v4->f0xcb3_8 & 1) == 0) {
                a1->f0xe32_8 = 0;
                v3 = (void *)a1 + 20;
            } else {
                v3 = (void *)a1 + 20;
            }
        }
    }
    sub_140954ba0(a1, v1);
    v5 = sub_140954ad0(a1, v1);
    v6 = a1->f0x14_32;
    v7 = (v6 & 0xffffffdf) | ((uint32_t)(uint8_t)v5 << 5);
    a1->f0x14_32 = v7;
    if (((uint8_t)v5 | (((uint8_t)v6 & 0x20) == 0)) == 0) {
        a1->f0xcc8_32 = *(uint32_u *)&g_14abbef40;
    }
    v8 = sub_140954af0((uint8_t)v7, v1);
    *(uint32_u *)v3 = (*(uint32_u *)v3 & 0xffffffef) | ((uint32_t)(uint8_t)v8 << 4);
    return;
}

int8_t sub_140954ad0(struct s_140955050_0 *a1, struct s_140955050_1 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_140955050(a1, a2) == 0;
    return v1;
}

int8_t sub_140954af0(uint8_t a1, struct s_140954b10_1 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_140954b10(a1, a2) == 0;
    return v1;
}

uint64_t sub_140954b10(uint8_t a1, struct s_140954b10_1 *a2)
{
    uint64_t v1, v4;
    struct s_140954b10_32 *v2;
    struct s_140954b10_33 *v3;
    uint8_t v5;
    uint128_t local_28;

    if ((a1 & 0x20) == 0) {
        return 1;
    }
    local_28 = 0;
    v1 = sub_14255a800(a2->f0x9c_32, &local_28);
    v2 = (struct s_140954b10_32 *)sub_144da6540(a2->f0x9c_32);
    if (v2 == NULL) {
        return 2;
    }
    v3 = (struct s_140954b10_33 *)v2->f0x10a8_64;
    if (v3 == NULL) {
        v4 = 2;
    } else {
        v5 = v3->f0xcb3_8;
        if ((v5 & 0x10) == 0) {
            if ((~(uint8_t)v1 & ((v5 & 2) == 0)) != 0) {
                return 2;
            }
        }
        v4 = (uint64_t)(uint8_t)sub_145073ad0(1, 1, 0) * 3;
    }
    return v4;
}

void sub_140954ba0(struct s_140954ba0_0 *a1, struct s_140954ba0_1 *a2)
{
    struct s_140954ba0_32 *v1;
    struct s_140954ba0_33 *v2;
    uint64_t v3, v9, v11;
    struct s_140954ba0_34 *v4;
    uint32_t v5;
    struct s_140954ba0_35 *v6;
    struct s_140954ba0_36 *v7;
    int32_t v8;
    struct s_140954ba0_37 *v10;
    struct s_140954ba0_38 *v12;
    uint128_t local_48;
    uint8_t local_38[24];

    v1 = (struct s_140954ba0_32 *)sub_144efb270(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140954ba0_33 *)sub_144efb2c0(v1->f0x13c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = sub_1408e7d50(v2->f0x184_32);
    if (v3 == 0) {
        return;
    }
    local_48 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_48, local_38);
    v4 = (struct s_140954ba0_34 *)sub_140955820(v3, local_38);
    if (v4 == NULL) {
        return;
    }
    v5 = v4->f0x9c_32;
    v6 = (struct s_140954ba0_35 *)sub_144fe0500(v5);
    if (v6 == NULL) {
        return;
    }
    if ((uint32_t)sub_143027460(v6->f0x3c_32, v6->f0x44_32) != 0) {
        return;
    }
    v7 = (struct s_140954ba0_36 *)sub_144da10f0(v5);
    if (v7 == NULL) {
        return;
    }
    if ((v7->f0x3c6_8 & 4) != 0) {
        v8 = v7->f0x3b8_32;
        if (v8 >= 1) {
            v9 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)((void *)v7 + (v9 << 2) + 850) << 16 == 0x720000) break;
                v9 = v9 + 1;
                if ((uint64_t)v8 == v9) goto L_b9;
            }
            if (sub_144f3ea40(v7->f0x650_64, 114) != 0) {
                return;
            }
        }
    }
L_b9:
    v10 = (struct s_140954ba0_37 *)sub_144da6540(a2->f0x9c_32);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v12 = (struct s_140954ba0_38 *)v10->f0x10c8_64;
        if (v12 == NULL) {
            v11 = 0;
        } else {
            v11 = sub_144fe8890(v12->f0x8_64, v12->f0xfc0_32);
        }
    }
    if (v11 == (uint64_t)v4) {
        a1->f0xe2c_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_140954cf0(struct s_140954cf0_0 *a1, struct s_140954cf0_1 *a2, struct s_140954cf0_2 *a3)
{
    struct s_140954cf0_32 *v1;
    uint32_t v2, v3, v6;
    uint128_t v4, v5, v7, v8, v9, v10;
    float v11, v12, v13, v14, v15, v16, v17;
    bool v18;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_140954cf0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144edd090(v1, ((uint64_t)a2 & 0xffffffffffffff00) | 1, 1) != 0) {
            a1->f0x38_64 = v_fadd32x4((uint128_t)a1->f0x38_64, v_shuffle32x4(*(uint128_u *)&g_14abbef4c, (uint128_t)*(uint32_u *)&g_14a943774, 0, 4, 2, 3));
            v2 = *(uint32_u *)&g_14abbef40;
            a1->f0x20_32 = v2;
            if (a1->f0x24_32 == 0) {
                a1->f0x24_32 = v2;
            }
            if ((uint8_t)sub_140d84140(v1->f0x9c_32, 1) != 0) {
                a1->f0x28_32 = 0;
                goto L_b3;
            }
            if (a1->f0x28_32 != 0) goto L_b3;
            a1->f0x28_32 = *(uint32_u *)&g_14abbef40;
            goto L_b3;
        }
    }
    a1->f0x38_64 = 0;
    a1->f0x24_64 = 0;
L_b3:
    if ((a2->f0xcb2_8 & 0x44) != 0) {
        v3 = *(uint32_u *)&g_14abbef40;
        if (a1->f0x34_32 == 0) {
            a1->f0x34_32 = v3;
        }
        a1->f0x30_32 = v3;
    } else {
        a1->f0x34_32 = 0;
    }
    if ((int8_t)a2->f0xcb2_8 < 0) {
        a1->f0x2c_32 = *(uint32_u *)&g_14abbef40;
    }
    sub_140954f70(&local_28, v1);
    v4 = local_28;
    v5 = v_fmul32x4(v4, v4);
    if (f32_sqrt(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)))) > 1e-6f) {
        a1->f0x40_f32 = a1->f0x40_f32 + *(float_u *)&g_14a943774;
    } else {
        a1->f0x40_32 = 0;
    }
    sub_14501bda0(a3->f0x308_64, a3->f0x2a45_8, &local_30, a3->f0x2a68_16, a3->f0x2a6a_8);
    v6 = *(uint32_u *)&g_14a9b3f50;
    v7 = sub_14501bc80(sub_14501bc50(local_30), v6);
    v8 = v_shuffle32x4(v7, v7, 0, -1, -1, 4);
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
    v12 = as_f32(rsqrtss(as_u32(v11)));
    if (as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v11), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v12 * v12 * v11, -0.5f, 0.5f), v12, v12) * v11), 0, 32))) > 0.01f) {
        v13 = *(float_u *)&g_14abbef4c;
        v14 = v13 * v13 * (*(float_u *)&g_1499aac1c * 125.0f);
        v15 = a1->f0x1c_f32;
        v16 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < -0.08726646f), u128(0xbdb2b8c2bdb2b8c2, 0xbdb2b8c2bdb2b8c2), insert128(0x3db2b8c2, as_u32(f32_min_x86(0.08726646f, v14)), 0, 32)));
        if (!(v16 > v15)) {
            if (!(v15 > v16)) {
                return;
            }
            v17 = f32_fma(v13, -0.4f, v15);
            v18 = !(v16 > v17);
        } else {
            v17 = f32_fma(v13, 0.4f, v15);
            v18 = !(v17 > v16);
        }
        a1->f0x1c_f32 = v17;
        if (!v18) {
            a1->f0x1c_f32 = v16;
        }
    } else {
        a1->f0x1c_32 = 0;
    }
    return;
}

void sub_140954f70(struct s_140954f70_0 *a1, struct s_1450718c0_0 *a2)
{
    struct s_140954f70_32 *v1;
    uint128_t v2, v5;
    uint32_t v3, v4;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_140954f70_32 *)sub_1450718b0(a2, 1);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_40, v1->f0x2a6c_16, v1->f0x2a6e_8);
        v4 = *(uint32_u *)&g_14a9b3f50;
        v5 = sub_14501bc80(sub_14501bc50(local_40), v4);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_48, v1->f0x2a68_16, v1->f0x2a6a_8);
        v2 = sub_14501bc80(sub_14501bc50(local_48), v4);
        v3 = (uint32_t)v5 ^ 0x80000000;
    }
    a1->f0x0_32 = v2;
    a1->f0x4_32 = v3;
    return;
}

int32_t sub_140955050(struct s_140955050_0 *a1, struct s_140955050_1 *a2)
{
    uint32_t v1, v10, v16, v18;
    uint64_t v2, v3, v17;
    struct s_140955050_32 *v4;
    void *v5;
    struct s_140955050_33 *v6;
    struct s_140955050_34 *v7;
    struct s_140955050_35 *v8;
    struct s_140955050_36 *v9;
    struct s_140955050_37 *v11;
    uint8_t v12;
    struct s_140955050_38 *v13;
    struct s_140955050_39 *v14;
    struct s_140955050_40 *v15;
    struct s_140955050_41 *v19;
    struct s_140955050_42 *v20;
    struct s_140955050_43 *v21;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_140955400(v1) != 0) {
        v2 = 0;
    } else {
        if ((uint8_t)sub_144da28f0(v1) == 0) {
            return 2;
        }
        if (*(uint32_u *)&g_14abbef40 - a1->f0xcc8_32 < 2000) {
            return 28;
        }
        v3 = sub_144ef6280(v1);
        if (v3 != 0) {
            if ((*(uint8_t *)(v3 + 119) & 4) != 0) {
                return 3;
            }
            if ((*(uint8_t *)(v3 + 259) & 4) != 0) {
                return 3;
            }
        }
        if (a1->f0xe30_8 == 1) {
            if (a1->f0xe31_8 != 1) {
                return 4;
            }
        }
        if ((uint8_t)sub_145158560(v1, 3, 0) != 0) {
            return 27;
        }
        v4 = (struct s_140955050_32 *)sub_144edcc30(a2, 0);
        if (v4 == NULL) {
            v2 = 5;
        } else {
            v5 = (void *)v4->f0x10_64;
            if ((*(uint8_t *)(v5 + 840) & 0x10) == 0) {
                if ((*(uint8_t *)(v5 + 844) & 0x20) == 0) {
                    return 6;
                }
            }
            if ((uint8_t)sub_1454d6310(v4) == 0) {
                v2 = 7;
            } else {
                v6 = (struct s_140955050_33 *)sub_14504fd40(a2);
                if (v6 == NULL) {
                    v7 = NULL;
                } else {
                    v7 = (struct s_140955050_34 *)sub_144e737f0(v6->f0x70_64, v6->f0x78_64, 2);
                }
                v8 = (struct s_140955050_35 *)sub_14504fd40(a2);
                if (v8 == NULL) {
                    v9 = NULL;
                } else {
                    v9 = (struct s_140955050_36 *)sub_144e737f0(v8->f0x70_64, v8->f0x78_64, 9);
                }
                if (v7 != NULL) {
                    if ((v7->f0xa9_8 & 2) != 0) {
                        return 8;
                    }
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 10))(v7)   != 0) {
                        return 8;
                    }
                    if (v9 != NULL) {
                        if ((v9->f0xa9_8 & 2) != 0) {
                            return 8;
                        }
                    }
                }
                v10 = a2->f0x9c_32;
                v11 = (struct s_140955050_37 *)sub_144efb270(v10);
                if (v11 == NULL) {
                    v12 = 0;
                } else {
                    v13 = (struct s_140955050_38 *)sub_144efb2c0(v11->f0x13c_32);
                    if (v13 != NULL) {
                        v12 = (v13->f0x216_8 & 0x20) >> 5;
                    } else {
                        v12 = 0;
                    }
                }
                v14 = (struct s_140955050_39 *)sub_144da6540(v10);
                if (v14 != NULL) {
                    v15 = (struct s_140955050_40 *)v14->f0x1078_64;
                    if (v15 != NULL) {
                        if (v15->f0x1b8_32 != 0 && (v12 != 0 || v15->f0x1c4_32 != 0 || v15->f0x1d0_32 != 0)) {
                            if ((uint8_t)sub_1450a0e20(a2, 0) != 0) {
                                return 9;
                            }
                        }
                    }
                }
                v16 = a1->f0xe2c_32;
                if (v16 != 0) {
                    if ((uint32_t)sub_144dc06d0(v16, *(uint32_u *)&g_14abbef40) < 3000) {
                        return 10;
                    }
                }
                v17 = sub_1404c2d80(a2->f0x9c_32, 24);
                if ((uint32_t)v17 != 0) {
                    if ((uint32_t)sub_144dc06d0((uint32_t)v17, *(uint32_u *)&g_14abbef40) < 2000) {
                        return 11;
                    }
                }
                if ((uint8_t)sub_1420afea0(a2->f0x9c_32) == 0) {
                    v2 = 12;
                } else {
                    v2 = sub_1420afef0(a2);
                    if ((uint32_t)v2 != 0) {
                        return v2;
                    }
                    v18 = a2->f0x9c_32;
                    v19 = (struct s_140955050_41 *)sub_1450bd950(v18);
                    if (v19 != NULL) {
                        if ((~v19->f0x10_32 & 0x500) == 0) {
                            return 14;
                        }
                    }
                    if ((uint8_t)sub_144f47310(v18, 0) != 0) {
                        return 14;
                    }
                    if ((uint8_t)sub_145073ad0(1, 1, 0) != 0) {
                        return 15;
                    }
                    v20 = (struct s_140955050_42 *)sub_144da6540(a2->f0x9c_32);
                    if (v20 == NULL) {
                        v2 = 16;
                    } else {
                        v21 = (struct s_140955050_43 *)v20->f0x10a8_64;
                        if (v21 == NULL) {
                            v2 = 16;
                        } else {
                            v2 = (uint32_t)(v21->f0xc58_32 - 3 < 2) << 4;
                        }
                    }
                }
            }
        }
    }
    return v2;
}

int8_t sub_140955400(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144ef6280(a1);
    if (v1 != 0) {
        v2 = 1;
        if ((*(uint8_t *)(v1 + 122) & 0x20) != 0 || (*(uint8_t *)(v1 + 262) & 0x20) != 0) {
            return v2;
        }
    }
    return 0;
}

void sub_140955430(struct s_140955430_0 *a1)
{
    struct s_140955430_32 *v1;
    struct s_140955430_33 *v2;
    struct s_140955430_34 *v3;
    uint32_t v4, v22, v23, v25, v26, v39;
    struct s_140955430_35 *v5;
    struct s_140955430_36 *v6;
    struct s_140955430_37 *v7;
    struct s_140955430_38 *v8;
    struct s_140955430_39 *v9;
    uint8_t v10, v12, v14, v28, v30, v37;
    struct s_140955430_40 *v11;
    struct s_140955430_42 *v13;
    float v15, v17, v19, v20, v21, v35;
    struct s_140955430_45 *v16;
    struct s_14501bbb0_0 *v18;
    uint64_t v24, v27, v36, v38;
    struct s_140955430_43 *v29;
    uint128_t v31, v32, v33, v34;
    uint32_t local_5c;

    v1 = (struct s_140955430_32 *)a1->f0x8_64;
    v2 = (struct s_140955430_33 *)sub_144f3a1d0(v1->f0x9c_32);
    v3 = (struct s_140955430_34 *)sub_144f3e740(v1, 0);
    v4 = v1->f0x9c_32;
    v5 = (struct s_140955430_35 *)sub_144d9f7c0(v4);
    v6 = (struct s_140955430_36 *)sub_144da6540(v4);
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct s_140955430_37 *)v6->f0x10b0_64;
    }
    v8 = (struct s_140955430_38 *)sub_144da6540(v4);
    if (v8 == NULL) {
        v9 = NULL;
    } else {
        v9 = (struct s_140955430_39 *)v8->f0x10c8_64;
    }
    if (v5 == NULL) {
        v10 = 0;
    } else {
        v11 = (struct s_140955430_40 *)v5->f0x1e68_64;
        if (v11 != NULL) {
            v10 = v11->f0x10_8;
        } else {
            v10 = 0;
        }
    }
    if (v3 == NULL) {
        v12 = 0;
    } else if ((*(uint8_t *)(v3->f0x10_64 + 844) & 8) != 0) {
        if (v2 == NULL) {
            v13 = (void *)v9 + 3936;
            goto L_b12;
        }
        v12 = (v2->f0x48_8 & 4) == 0;
    } else {
        v12 = 0;
    }
    v13 = (void *)v9 + 3936;
    if ((uint8_t)sub_14501bbd0(v9->f0xfc0_32, v9->f0x1010_8) != 0) {
        v14 = v12;
    } else {
        v14 = (v12 | ~(v10 | v7->f0x15fa_8)) & 1;
    }
    if (v14 == 0) {
        v15 = *(float_u *)&g_14abbef4c;
        a1->f0xe1c_f32 = v15 + a1->f0xe1c_f32;
        v16 = (struct s_140955430_45 *)sub_144da6540(v1->f0x9c_32);
        if (v16 == NULL) {
            if ((uint8_t)sub_1409557f0(*(uint32_u *)(a1->f0x8_64 + 156), a1->f0xe33_8) == 0) {
                a1->f0xe20_32 = 0;
            } else {
                v17 = v15;
                a1->f0xe20_f32 = v17 + a1->f0xe20_f32;
            }
        } else {
            v18 = (struct s_14501bbb0_0 *)v16->f0x10e8_64;
            if ((uint8_t)sub_1409557f0(*(uint32_u *)(a1->f0x8_64 + 156), a1->f0xe33_8) != 0) {
                v19 = v15;
                a1->f0xe20_f32 = v19 + a1->f0xe20_f32;
            } else if (v18 == NULL) {
                a1->f0xe20_32 = 0;
            } else if ((uint8_t)sub_14501bbb0(v18, 0, 0) != 0) {
                v20 = *(float_u *)&g_14abbef4c;
                a1->f0xe20_f32 = v20 + a1->f0xe20_f32;
            } else {
                a1->f0xe20_32 = 0;
            }
        }
        v21 = a1->f0xe1c_f32;
        if (!(v21 > *(float_u *)(sub_1452e3b10() + 824))) goto L_b14;
        v22 = *(uint32_u *)&g_14abbef40;
        v23 = a1->f0xe24_32;
        if (v23 == 0) {
            a1->f0xe28_32 = v22;
        } else {
            v24 = sub_144dc06d0(v23, v22);
            if ((uint32_t)v24 < *(uint32_u *)&g_149e33e10) {
                a1->f0xe24_32 = v22;
                goto L_b14;
            }
            a1->f0xe28_32 = v22;
        }
        a1->f0xe24_32 = v22;
        goto L_b14;
    }
L_b12:
    if ((uint8_t)sub_144edd090(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1) != 0) {
        v25 = *(uint32_u *)&g_14abbef40;
        v26 = a1->f0xe24_32;
        if (v26 == 0) {
            a1->f0xe28_32 = v25;
            a1->f0xe24_32 = v25;
        } else {
            v27 = sub_144dc06d0(v26, v25);
            if ((uint32_t)v27 < *(uint32_u *)&g_149e33e10) {
                a1->f0xe24_32 = v25;
                a1->f0xe1c_64 = 0;
                goto L_b14;
            }
            a1->f0xe28_32 = v25;
            a1->f0xe24_32 = v25;
        }
        a1->f0xe1c_64 = 0;
    } else {
        a1->f0xe1c_64 = 0;
    }
L_b14:
    v28 = a1->f0xe38_8;
    a1->f0xe38_8 = 0;
    if ((uint8_t)sub_14501bbd0(v13->f0x60_32, v13->f0xb0_8) == 0 || (v9->f0x106f_8 & 0x10) == 0) {
        v29 = (struct s_140955430_43 *)sub_144e58980(v1->f0x9c_32);
        if (v29 == NULL) {
            return;
        }
        if (sub_1450718b0(v1, 1) == 0) {
            return;
        }
        v30 = v29->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v30, v29->f0x9c_32, &local_5c) == 0) {
            v31 = 0;
        } else {
            v31 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v30 << 3)) + 8) + ((uint64_t)local_5c << 4));
        }
        v32 = v_shuffle32x4(v_fmul32x4(v31, v31), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        v34 = v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v35 = as_f32(rsqrtss((uint32_t)v34));
        if (!(0.5f > as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v34)), 0, 32) & insert128(v34, as_u32(f32_fma(f32_fma(v35 * v35 * as_f32((uint32_t)v34), -0.5f, 0.5f), v35, v35) * as_f32((uint32_t)v34)), 0, 32))))) {
            return;
        }
        v36 = sub_144f3aef0(v1->f0x9c_32);
        v37 = 1;
        if (v36 != 0) {
            v38 = sub_1450e52e0(v36 + 16, 45);
            if ((uint32_t)v38 != 0) {
                v39 = v28 != 0 ? (uint32_t)600 : 300;
                v37 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v38, 45)   >= v39;
            }
        }
        a1->f0xe38_8 = v37;
    }
    return;
}

int8_t sub_1409557f0(uint32_t a1, uint8_t a2)
{
    uint8_t v1;

    v1 = ((*(uint8_t *)(*(uint64_u *)(sub_144da6540(a1) + 4264) + 3250) >> 4) | a2) & 1;
    return v1;
}

void *sub_140955820(uint64_t a1, void *a2)
{
    struct s_140955820_32 *v1;
    uint32_t v2, v7, v9, v10;
    void *v3, *v4, *v11, *v12;
    uint64_t v5, v6;
    struct s_140955820_33 *v8;
    uint32_t local_54;
    uint64_t local_50;
    uint128_t local_48;

    local_50 = 0;
    local_54 = 0x7f7fffff;
    v1 = (struct s_140955820_32 *)sub_141111d50(a1);
    v2 = v1->f0x4_32;
    if (v2 == 0) {
        v3 = NULL;
    } else {
        v4 = (void *)v1->f0x8_64;
        v5 = (uint64_t)v2 << 3;
        v6 = 0;
        do {
            v7 = *(uint32_u *)(v4 + v6);
            if (v7 == 0x1ffff) goto continue_b7;
            v8 = *(ptr_u *)&g_14abb6918;
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b7;
            v11 = (void *)v8->f0x0_64;
            if (v11 != NULL) {
                v12 = v11 + v9 * v8->f0x8_32;
                local_48 = *(uint128_t *)a2;
                sub_140955900(&local_48, v12, &local_50, &local_54, 0);
            }
        continue_b7:
            v6 = v6 + 8;
        } while (v5 != v6);
        v3 = (void *)local_50;
    }
    return v3;
}

void sub_140955900(void *a1, struct s_140955900_1 *a2, void *a3, void *a4, uint8_t a5)
{
    struct s_140955900_32 *v1;
    struct s_140955900_33 *v2;
    struct s_1405c74a0_0 *v3;
    uint128_t v4, v5, v6, v7;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_140955900_32 *)sub_144fe0500(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1409559f0(v1, 0, 0, 0) == 0 || v1->f0x4c_32 != 3) {
        return;
    }
    if (a5 != 0) {
        v2 = (struct s_140955900_33 *)sub_144da10f0(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1405c74a0_0 *)sub_144f3ea40(v2->f0x650_64, 114);
            if (v3 != NULL) {
                if ((uint8_t)sub_1405c74a0(v3, (__clobbered_rdx & 0xffffffffffffff00) | 1) != 0) {
                    return;
                }
            }
        }
    }
    local_48 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_48, &local_38);
    v4 = v_fsub32x4(local_38, *(uint128_u *)a1);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (*(uint64_u *)a3 == 0 || *(float_u *)a4 > as_f32((uint32_t)v7)) {
        *(ptr_u *)a3 = a2;
        *(uint32_u *)a4 = v7;
    }
    return;
}
