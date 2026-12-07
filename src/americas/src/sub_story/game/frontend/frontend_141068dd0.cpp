#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141068dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/task/ai_1402eb9d0.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/camera/camera_14037e810.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/audio/audio_14055f9b0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/peds/peds_140a36880.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/scene/scene_140ec8580.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a360.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14106a6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410a9ae0.h"
#include "americas/src/sub_story/game/audio/audio_1410a9b90.h"
#include "americas/src/sub_story/game/audio/audio_14127ae20.h"
#include "americas/src/sub_story/game/network/network_141d64f20.h"
#include "americas/src/sub_story/game/audio/audio_142462d30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142e15340.h"
#include "americas/src/sub_story/game/peds/peds_1439a0340.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dece10.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"
#include "americas/src/sub_story/game/audio/audio_144f85630.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98300.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/peds/peds_144fe3840.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/physics/physics_14525ef80.h"
#include "americas/src/sub_story/game/physics/physics_14525f1f0.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/system/system_1454eeef0.h"
#include "americas/src/sub_story/game/system/system_1454ef040.h"
#include "americas/src/sub_story/game/system/system_1454ef150.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

int32_t sub_141068dd0(struct s_141068dd0_0 *a1)
{
    uint64_t v1, v4, v5;
    uint32_t v2;
    struct s_141068dd0_32 *v3;
    uint32_t local_2c;

    v1 = a1->f0x8_64;
    sub_140019da0(a1->f0xcc00_32, &local_2c);
    v2 = *(uint32_u *)sub_140081740(a1, local_2c);
    v3 = (struct s_141068dd0_32 *)sub_1452fb8a0(v2, 0);
    if (v3 == NULL) {
        return 0;
    }
    v4 = sub_1451ad1b0(v3);
    if (__builtin_expect(!!(sub_1454eeef0(v3, 0, 0) != 0), 1)) {
        if ((uint8_t)v4 == 0) {
            return 0;
        }
        v5 = v3->f0xaca8_8;
    } else {
        if ((uint8_t)v4 == 0) {
            return 0;
        }
        v5 = 0;
    }
    sub_141068e80(((struct s_141068f50_0 *)(((char *)((void *)a1)) + 0x5610)), ((struct s_1400016d0_33 *)(v1 & 0xfffffffffffffff0)), (uint32_t)((v5 & 0xffffffffffffff00) | ((uint8_t)v5 & 1)));
    return (v5 & 0xffffffffffffff00) | 1;
}

void sub_141068e80(struct s_141068f50_0 *a1, struct s_141068f50_1 *a2, uint8_t a3)
{
    uint32_t v1;
    uint8_t local_5b;
    uint8_t local_5a;
    uint8_t local_59;
    uint128_t local_58;
    uint8_t local_48[24];

    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, local_48);
    v1 = *(uint32_u *)&g_14abbef40;
    local_59 = 0;
    sub_141068f50(a1, a2, v1, a3, ((uint64_t)(&local_59)));
    sub_1410690c0(a1, a2, local_48, v1);
    local_5a = 0;
    local_5b = 0;
    sub_141069380(((struct s_141069380_0 *)(a1)), a2, v1, a3, ((uint64_t)(&local_5a)), ((uint64_t)(&local_5b)));
    if (a3 != 0) {
        sub_1410692e0(a1, a2, v1, (__clobbered_r9 & 0xffffffffffffff00) | local_59, local_5a, local_5b);
    }
    return;
}

void sub_141068f50(struct s_141068f50_0 *a1, struct s_141068f50_1 *a2, uint32_t a3, uint8_t a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    uint8_t local_7c[20];
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = (void *)a5;
    local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_58, &local_48);
    local_68 = local_48;
    sub_1454ef040(((struct s_140242ce0_33 *)(local_7c)), &local_68);
    sub_141069030(a1, *(uint32_u *)&local_7c[4], a3);
    if (__builtin_expect(!!(a4 != 0), 0)) {
        v2 = sub_1410696d0(a1->f0x4_32, a1->f0xb0_32, a2->f0x9c_32, a3);
    } else {
        v2 = 0;
    }
    *(uint8_t *)v1 = v2;
    sub_141069030(((struct s_141068f50_0 *)(((char *)((void *)a1)) + 16)), *(uint32_u *)&local_7c[8], a3);
    sub_141069030(((struct s_141068f50_0 *)(((char *)((void *)a1)) + 48)), *(uint32_u *)&local_7c[16], a3);
    sub_141069030(((struct s_141068f50_0 *)(((char *)((void *)a1)) + 64)), *(uint32_u *)&local_7c[12], a3);
    sub_141069030(((struct s_141068f50_0 *)(((char *)((void *)a1)) + 80)), *(uint32_u *)local_7c, a3); return;
}

__regs_t sub_141069030(struct s_141069030_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t v1;
    uint64_t v2;
    uint8_t local_38[20];

    if (__builtin_expect(!!(a2 == 0), 0)) {
        return __tailcall(sub_1410695e0(((struct s_1404fbb70_58 *)(a1))));
    }
    sub_1401bd1f0(((struct s_140008d40_0 *)(local_38)), 0, 0);
    *(uint32_u *)&local_38[16] = 0;
    if (a1->f0x4_32 != a2) {
        a1->f0x4_32 = a2;
    }
    a1->f0x8_32 = a3;
    ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_38,   &v1,   &v2);
    return __regs(  v2,   v1);
}

int32_t sub_141069090(struct s_14525f1f0_1 *a1, void *a2)
{
    uint32_t local_c;

    local_c = 0;
    sub_1454ef150(((struct s_14041de20_0 *)(&g_14a9f6b18)), a1, a2, &local_c);
    return local_c;
}

void sub_1410690c0(void *a1, struct s_144dece10_1 *a2, void *a3, uint32_t a4)
{
    struct s_1410690c0_33 *v1;
    uint32_t v2, v4;
    uint64_t v3, v6, v7, v8;
    uint128_t v5, v10, v11, v12;
    struct s_1410690c0_32 *v9;
    float v13;
    uint8_t local_84[4];
    uint8_t local_80[4];
    uint32_t local_7c;

    sub_144dece10(local_84, a2);
    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(*(uint16_u *)local_84, *(uint16_u *)&local_84[2]) != 0), 0)) {
        v1 = (struct s_1410690c0_33 *)sub_144f57870(*(uint32_u *)local_84);
        if (v1 != NULL) {
            sub_141069200(&local_7c, v1->f0xf0_32);
            v2 = local_7c;
            if (v2 != 0) {
                v3 = v2;
                sub_141069030(((struct s_141068f50_0 *)(((char *)(a1)) + 32)), v3, a4); return;
            }
        }
    }
    v4 = *(uint32_u *)&g_149e57520;
    if (v4 == 0) {
        v3 = 0;
        sub_141069030(((struct s_141068f50_0 *)(((char *)(a1)) + 32)), v3, a4); return;
    }
    v5 = *(uint128_t *)a3;
    v6 = *(uint8_t *)&g_1475a0efc;
    v7 = (uint64_t)v4 << 3;
    v8 = 0;
    do {
        v9 = ((struct s_140253c20_33 *)(*(ptr_u *)(g_149e57320 + v8)));
        if (v9 == NULL) goto continue_b7;
        v10 = v_fsub32x4(v5, *(uint128_u *)(((char *)((void *)v9)) + 32));
        v11 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
        if (!(3.4028235e38f > v13)) goto continue_b7;
        if (*(float_u *)(g_1475a0ef0 + (v6 << 2)) > v13) {
            sub_141069200(local_80, v9->f0xf0_32);
        }
    continue_b7:
        v8 = v8 + 8;
    } while (v7 != v8);
    v3 = 0;
    sub_141069030(((struct s_141068f50_0 *)(((char *)(a1)) + 32)), v3, a4); return;
}

int32_t sub_141069200(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v3, v4, v5, v8, v12, v14;
    uint64_t v6, v7, v11;
    bool v9, v13;
    void *v10;

    if (*(uint32_u *)&g_14a9f6afc == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return v1;
    }
    v2 = *(uint32_u *)&g_14a9f6af8;
    if (((a2 == 0) | (v2 == 0)) != 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return v1;
    }
    v3 = v2 - 1;
    v4 = ((a2 >> 16) ^ a2) * 0x85ebca6b;
    v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
    v6 = *(uint64_u *)&g_14a9f6b00;
    v7 = ((v5 >> 16) ^ v5) & v3;
    v8 = *(uint32_u *)(v6 + (v7 << 3));
    v9 = v8 == 0;
    if (((v8 == a2) | v9) != 0) {
        if (v9) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return v1;
        }
    } else {
        v10 = (void *)(v6 + 8);
        v11 = v7;
        do {
            v11 = (uint32_t)(((uint64_t)v10 + (v11 << 3) - v6) >> 3) & v3;
            v12 = *(uint32_u *)(v6 + (v11 << 3));
            v13 = v12 == 0;
        } while (!v13 && v12 != a2);
        if (v13) {
            v1 = 0;
            *(uint32_u *)a1 = v1;
            return v1;
        }
        do {
            v7 = (uint32_t)(((uint64_t)v10 + (v7 << 3) - v6) >> 3) & v3;
            v14 = *(uint32_u *)(v6 + (v7 << 3));
            if (v14 == 0) {
                v1 = *(uint32_u *)(v6 + (v7 << 3) + 4);
                *(uint32_u *)a1 = v1;
                return v1;
            }
        } while (v14 != a2);
    }
    v1 = *(uint32_u *)(v6 + (v7 << 3) + 4);
    *(uint32_u *)a1 = v1;
    return v1;
}

void sub_1410692e0(struct s_1410692e0_0 *a1, struct s_1410697d0_1 *a2, uint32_t a3, uint32_t a4, uint8_t a5, uint8_t a6)
{
    uint8_t v1, v2;

    v1 = a6;
    v2 = a5;
    if (__builtin_expect(!!(a3 - a1->f0xbc_32 >= 8001), 1)) {
        if (v2 != 0) {
            if ((uint8_t)sub_142462dc0(((struct s_142462dc0_0 *)(a1)), a2, a3) != 0) {
                a1->f0xbc_32 = a3;
                return;
            }
        }
        if ((uint8_t)sub_1410697d0(((struct s_1400ff250_0 *)(a1)), a2, a3) != 0) {
            a1->f0xbc_32 = a3;
            return;
        }
    }
    if (v1 != 0) {
        if ((uint8_t)sub_142462e60(((struct s_1424633e0_0 *)(a1)), a2) != 0) {
            a1->f0xbc_32 = a3;
            return;
        }
    }
    if ((uint8_t)a4 != 0) {
        if ((uint8_t)sub_142462e70(a1, a2, a3, a1->f0x4_32) != 0) {
            a1->f0xbc_32 = a3;
        }
    }
    return;
}

void sub_141069380(struct s_141069380_0 *a1, struct s_141069380_1 *a2, uint32_t a3, uint8_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141069380_32 *v1;
    uint32_t v2, v8, v9, v14, v18, v21;
    void *v3, *v7, *v22;
    struct s_141069380_33 *v4;
    struct s_142464ae0_2 *v5;
    struct s_141069380_34 *v6;
    uint64_t v10;
    struct s_141d64f20_1 *v11, *v17, *v19, *v20;
    struct s_141069380_35 *v12;
    uint16_t v13;
    uint8_t v15, v16;
    uint32_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b8[104];

    v1 = (struct s_141069380_32 *)sub_144dd7540(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = a1->f0x64_32;
        v3 = ((char *)((void *)a1)) + 100;
    } else if ((v1->f0x10_8 & 0x20) != 0) {
        v4 = (struct s_141069380_33 *)v1->f0x898_64;
        v2 = a1->f0x64_32;
        if (v4 != NULL) {
            v5 = (struct s_142464ae0_2 *)sub_144f85630(v4->f0x9c_32);
            if (v5 == NULL) {
                sub_141d64f20(local_b8, 0);
            } else {
                v6 = (struct s_141069380_34 *)sub_1451ba5a0(v5);
                sub_141d64f20(local_b8, ((struct s_14003aff0_32 *)(v6)));
                if (v6 != NULL && (v6->f0xc_8 & 0x16) != 0) goto L_1410695b6;
            }
            sub_141069030(((struct s_141068f50_0 *)(((char *)((void *)a1)) + 96)), *(uint32_u *)local_b8, a3);
        L_1410695b6:
            sub_142464ae0(a1, v4, v5, a3, a4, a5);
            v3 = ((char *)((void *)a1)) + 100;
            goto L_b6;
        }
        v3 = ((char *)((void *)a1)) + 100;
    } else {
        v2 = a1->f0x64_32;
        v3 = ((char *)((void *)a1)) + 100;
    }
    sub_1410695e0(((struct s_1404fbb70_58 *)(((char *)((void *)a1)) + 128)));
    a1->f0xa0_64 = 0xbf800000bf800000;
    sub_14014cfe0(((struct s_14014cfe0_0 *)(local_b8)));
    *(uint32_u *)&local_b8[52] = (*(uint32_u *)&local_b8[52] | *(uint32_u *)&g_14a03165c) & 0xfffff7ff;
    *(uint32_u *)&local_b8[16] = 0x41f00000;
    v7 = ((char *)((void *)a2)) + 112;
    local_c8 = *(uint128_t *)v7;
    sub_144dc3790(&local_c8, local_b8);
    *(uint32_u *)&local_b8[100] = 0x40400000;
    sub_1403fc0d0(((struct s_140173510_0 *)(local_b8)), 0);
    if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_b8, 0)   == 0) {
        v8 = 0;
        sub_141069030(((struct s_141068f50_0 *)(((char *)((void *)a1)) + 96)), v8, a3);
    } else {
        local_d8 = *(uint128_t *)v7;
        sub_144dc3790(&local_d8, &local_e8);
        if (__builtin_expect(!!((uint8_t)sub_1410695f0(&local_e8, 0, -1.0f, 0.0) != 0), 0)) {
            v9 = *(uint32_u *)&local_b8[56];
            v10 = (uint64_t)v9 & 0xffff;
            if (v10 != 0xffff) {
                if ((uint32_t)v10 > 4799) {
                    v11 = NULL;
                } else {
                    v12 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v10 << 3) + 3120)));
                    if (v12 != NULL) {
                        v13 = v12->f0x8_16;
                        v14 = v9 >> 16;
                        v15 = v13 != 0;
                        v16 = v12->f0x48_16 != 0;
                        if (v14 >= v13) {
                            v17 = NULL;
                            sub_141d64f20(&local_e8, v17);
                            v18 = local_e8;
                            goto L_b26;
                        }
                        if ((v15 | v16) == 0) {
                            v19 = NULL;
                            sub_141d64f20(&local_e8, v19);
                            v18 = local_e8;
                            goto L_b26;
                        }
                        v20 = (struct s_141d64f20_1 *)((uint64_t)v14 * 52 + v12->f0x0_64);
                        sub_141d64f20(&local_e8, v20);
                        v18 = local_e8;
                        goto L_b26;
                    }
                    v11 = NULL;
                }
            } else {
                v11 = NULL;
            }
            sub_141d64f20(&local_e8, v11);
            v18 = local_e8;
        L_b26:
            sub_141069030(((struct s_141068f50_0 *)(((char *)((void *)a1)) + 96)), v18, a3);
        } else {
            v21 = 0;
            sub_141069030(((struct s_141068f50_0 *)(((char *)((void *)a1)) + 96)), v21, a3);
        }
    }
L_b6:
    if (v2 != *(uint32_u *)v3) {
        v22 = (void *)a6;
        sub_141069030(((struct s_141068f50_0 *)(((char *)((void *)a1)) + 112)), v2, a3);
        *(uint8_t *)v22 = 1;
    }
    return;
}

void sub_1410695e0(struct s_1410695e0_0 *a1)
{
    a1->f0x4_64 = 0;
    return;
}

int8_t sub_1410695f0(void *a1, uint8_t a2, float a3, float a4)
{
    uint64_t v1, v2;
    uint8_t local_d8[40];
    uint8_t local_a8[104];

    sub_14014cfe0(((struct s_14014cfe0_0 *)(local_a8)));
    *(uint32_u *)&local_a8[52] = (*(uint32_u *)&local_a8[52] | *(uint32_u *)&g_14a03165c) & 0xfffff7ff;
    *(uint32_u *)&local_a8[16] = 0x41f00000;
    *(uint128_t *)local_a8 = *(uint128_t *)a1;
    *(float_u *)&local_a8[100] = a3;
    sub_1403fc0d0(((struct s_140173510_0 *)(local_a8)), a2);
    v1 = sub_14014cec0(((struct s_14014cef0_0 *)(local_a8)));
    if ((uint8_t)v1 != 0) {
        if (a4 >= *(float_u *)&local_a8[96]) {
            return 1;
        }
    }
    sub_1402c1010(((struct s_1400095e0_35 *)(local_d8)));
    if (a2 == 0) {
        *(uint8_t *)&local_d8[24] = *(uint8_t *)&local_d8[24] | 8;
    }
    *(float_u *)&local_d8[28] = a3;
    *(uint128_t *)local_d8 = *(uint128_t *)a1;
    v2 = sub_1402c1040(((struct s_1402c1040_0 *)(local_d8)));
    return (a4 >= *(float_u *)&local_d8[36]) | (uint8_t)v2;
}

int32_t sub_1410696d0(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    struct s_1410696d0_32 *v1;
    struct s_144fe3470_1 *v2;
    uint128_t v3, v4;
    float v5, v6;
    uint32_t v7;
    uint128_t local_38;
    uint128_t local_28;

    if (__builtin_expect(!!((uint32_t)sub_144dc06d0(a2, a4) < 0x2710 || a1 == 0), 1)) {
        return 0;
    }
    v1 = (struct s_1410696d0_32 *)sub_144dd7540(a3);
    if (v1 != NULL) {
        v2 = (struct s_144fe3470_1 *)v1->f0x898_64;
        if (((v2 == NULL) | ((v1->f0x10_8 & 0x20) == 0)) == 0) {
            sub_144fe3470(&local_38, v2, 0);
            v3 = local_38;
            v4 = v_fmul32x4(v3, v3);
            v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
            v6 = as_f32(rsqrtss(as_u32(v5)));
            if (!(as_f32((uint32_t)sub_14127b340(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32))) >= 15.0f)) {
                return 0;
            }
            local_28 = *(uint128_t *)(((char *)((void *)v2)) + 112);
            sub_144dc3790(&local_28, &local_38);
            v7 = (uint32_t)sub_1410695f0(&local_38, 0, -1.0f, 0.0);
            return v7;
        }
    }
    return 0;
}

int32_t sub_1410697d0(struct s_1410697d0_0 *a1, struct s_1410697d0_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v21, v36, v43, v60, v61, v62;
    uint32_t v3, v6, v9, v13, v15, v16, v35, v41, v42, v46, v47, v50, v58, v59, v63;
    struct s_1410697d0_32 *v4;
    uint8_t v5;
    struct s_1410697d0_33 *v7;
    struct s_1410697d0_35 *v8;
    struct s_1410697d0_36 *v10;
    struct s_1410697d0_37 *v11;
    struct s_1410697d0_38 *v12;
    struct s_1410697d0_39 *v14;
    void *v17, *v19;
    struct s_1410697d0_40 *v18;
    uint128_t v20, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v37, v38, v51, v52, v53,
        v54, v55;
    v256_t v34, v39, v40, v44, v45, v56, v57;
    struct s_1410697d0_41 *v48;
    struct s_1410697d0_34 *v49;
    uint8_t local_5e0[8];
    uint8_t local_5d8[56];
    uint8_t local_5a0[40];
    uint128_t local_578;
    uint128_t local_568;
    uint8_t local_558[56];
    uint8_t local_520[40];
    uint8_t local_4f8[88];
    uint8_t local_4a0[16];
    uint8_t local_490[456];
    uint8_t local_2c8[28];
    uint8_t local_2a8[88];
    uint8_t local_250[16];
    uint8_t local_240[456];
    uint8_t local_78[28];

    v1 = a3;
    if (__builtin_expect(!!((uint8_t)sub_144f98300(a1->f0xb8_32, a3) == 0), 0)) {
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2a8))->ctor();
        *(ptr_u *)local_2a8 = (void *)&g_1466e56c0;
        *(uint32_u *)&local_78[24] = 0x1ffff;
        v2 = sub_141069f30(a2);
        v3 = a2->f0x9c_32;
        v4 = (struct s_1410697d0_32 *)sub_145226dc0(v3);
        if (v4 != NULL) {
            v5 = (uint32_t)sub_1439a6a70(v4->f0x680_32) != 0;
            v6 = a2->f0x9c_32;
        } else {
            v6 = v3;
            v5 = 0;
        }
        v7 = (struct s_1410697d0_33 *)sub_144dd7540(v6);
        if (v7 != NULL && (v7->f0x10_8 & 0x20) != 0) {
            v8 = (struct s_1410697d0_35 *)v7->f0x898_64;
            if (v8 != NULL) {
                if ((uint8_t)sub_1408f0f80(v8, 0) != 0) goto L_b8;
                v9 = a2->f0x9c_32;
                *(uint32_u *)local_5e0 = v9;
                v10 = (struct s_1410697d0_36 *)sub_144da6540(v9);
                if (__builtin_expect(!!(v10 != NULL), 0)) {
                    v11 = (struct s_1410697d0_37 *)v10->f0x10a0_64;
                    if (v11 != NULL) goto L_b29;
                }
                v12 = (struct s_1410697d0_38 *)sub_145226dc0(*(uint32_u *)local_5e0);
                if (v12 == NULL) goto L_b8;
                v13 = v12->f0x664_32;
                if (v13 == 0x1ffff) goto L_b8;
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v15 = v13 & 0x1ffff;
                v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
                if ((~v16 & v14->f0x30_32) != 0) goto L_b8;
                if ((v16 & 0x7fe0000) != (v13 & 0xfffe0000)) goto L_b8;
                v17 = (void *)v14->f0x0_64;
                if (v17 == NULL) goto L_b8;
                v18 = (struct s_1410697d0_40 *)sub_144da6540(*(uint32_u *)(((char *)(v17)) + v15 * v14->f0x8_32 + 156));
                if (v18 == NULL) goto L_b8;
                v11 = (struct s_1410697d0_37 *)v18->f0x10a0_64;
                if (v11 == NULL) goto L_b8;
            L_b29:
                v19 = ((char *)((void *)v11)) + 0x3d00;
                v20 = *(uint128_t *)v19;
                *(ptr_u *)local_5e0 = ((char *)((void *)v11)) + 0x3580;
                v21 = sub_144fe3840(v8, 0);
                VCALL(v8, 142)(v8, local_4f8, (uint32_t)v21);
                sub_142e1b9a0(((struct s_142e1b9a0_0 *)(*(uint64_u *)local_5e0)), local_5d8);
                v22 = *(uint128_t *)local_4f8;
                v23 = v_shuffle32x4(v_fmul32x4(v22, v20), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7))) >= 0.75f)) goto L_b8;
                v25 = *(uint128_t *)local_5d8;
                v26 = v_shuffle32x4(v_fmul32x4(v25, v25), 0, 0, 1, 2, 7);
                v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                v29 = rsqrtps(v28);
                v30 = v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v29, v29), v28), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v29, v29);
                v31 = v_shuffle32x4(v_fmul32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v28) & v_fmul32x4(v30, v25), v22), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7))) >= 0.75f)) goto L_b8;
                if (!(as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v28)), 0, 32) & insert128(v30, as_u32(as_f32((uint32_t)v30) * as_f32((uint32_t)v28)), 0, 32))) >= v11->f0x3d10_f32 * 0.8f)) goto L_b8;
                if (!(v11->f0x3d14_f32 > v11->f0x3d18_f32 * 0.15f)) goto L_b8;
                v33 = *(uint128_t *)v19;
                sub_14037d980(((struct s_14037d980_0 *)(local_5d8)));
                sub_14037e810(((struct s_14037d980_0 *)(local_5d8)), v8);
                if (*(uint8_t *)&local_5a0[16] != 1) goto L_b8;
                v34 = *(v256_u *)&local_5d8[16];
                v35 = *(uint32_u *)&local_5d8[52];
                *(v256_u *)local_558 = *(v256_u *)local_5d8;
                *(v256_u *)&local_558[16] = v34;
                *(uint64_u *)&local_558[48] = 3;
                if (v35 != 0) {
                    v36 = (uint64_t)v35 << 2;
                    if (v35 >= 4) {
                        *(uint32_u *)&local_558[48] = v35;
                    }
                    memcpy(local_520, local_5a0, v36);
                    *(uint32_u *)&local_558[52] = v35;
                }
                v37 = *(uint128_u *)&local_5a0[12];
                v38 = *(uint128_u *)&local_5a0[24];
                local_568 = v33;
                *(uint128_u *)&local_520[24] = v38;
                *(uint128_u *)&local_520[12] = v37;
                sub_1424641d0(((struct class_1466e56c0 *)(local_4f8)), (uint32_t)v2, a2, &local_568, ((uint64_t)(local_558)), ((uint64_t)(a1)), v5);
                v39 = *(v256_u *)&local_4f8[28];
                v40 = *(v256_u *)&local_4f8[56];
                v41 = *(uint32_u *)&local_4f8[24];
                *(uint128_u *)&local_2a8[8] = *(uint128_u *)&local_4f8[8];
                *(uint32_u *)&local_2a8[24] = v41;
                *(v256_u *)&local_2a8[28] = v39;
                *(v256_u *)&local_2a8[56] = v40;
                sub_14106a4a0(((struct s_140003fc0_0 *)(local_250)), ((struct s_1400095e0_32 *)(local_4a0)));
                sub_14106a360(((struct s_14106a360_0 *)(local_240)), ((struct s_14106a360_0 *)(local_490)));
                sub_14106a6b0(((struct s_140003fc0_0 *)(local_78)), ((struct s_1400095e0_32 *)(local_2c8)));
                *(uint64_u *)&local_78[16] = *(uint64_u *)&local_2c8[16];
                v42 = *(uint32_u *)&local_2c8[24];
                *(uint32_u *)&local_78[24] = v42;
                v43 = (uint64_t)local_4f8;
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v43))->dtor();
                goto L_b8;
            }
        }
        if ((uint8_t)sub_140dcf180(v6) != 0) {
            sub_1424644b0(((struct class_1466e56c0 *)(local_4f8)), (uint32_t)v2, a2);
            v44 = *(v256_u *)&local_4f8[28];
            v45 = *(v256_u *)&local_4f8[56];
            v46 = *(uint32_u *)&local_4f8[24];
            *(uint128_u *)&local_2a8[8] = *(uint128_u *)&local_4f8[8];
            *(uint32_u *)&local_2a8[24] = v46;
            *(v256_u *)&local_2a8[28] = v44;
            *(v256_u *)&local_2a8[56] = v45;
            sub_14106a4a0(((struct s_140003fc0_0 *)(local_250)), ((struct s_1400095e0_32 *)(local_4a0)));
            sub_14106a360(((struct s_14106a360_0 *)(local_240)), ((struct s_14106a360_0 *)(local_490)));
            sub_14106a6b0(((struct s_140003fc0_0 *)(local_78)), ((struct s_1400095e0_32 *)(local_2c8)));
            v47 = *(uint32_u *)&local_2c8[24];
            *(uint64_u *)&local_78[16] = *(uint64_u *)&local_2c8[16];
            *(uint32_u *)&local_78[24] = v47;
            ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_4f8))->dtor();
            v48 = (struct s_1410697d0_41 *)sub_144dd1230(a2->f0x9c_32);
            if (v48 != NULL) {
                if ((uint32_t)sub_140ec8700(v48->f0x10_8, v48->f0x108_32) >= 7501) {
                    *(uint8_t *)&local_2a8[24] = *(uint8_t *)&local_2a8[24] | 0x21;
                }
            }
        } else {
            v49 = (struct s_1410697d0_34 *)sub_144d9f7c0(v6);
            if (v49 != NULL) {
                v50 = v49->f0x149c_32;
                if (v50 > 1) {
                    if (v50 - 2 > 2) {
                        if ((uint8_t)sub_140a422f0(sub_144e2d5a0(((struct s_140341340_1 *)(((char *)((void *)v49)) + 5264)), ((struct s_1400016d0_33 *)(v49->f0x8_64 & 0xfffffffffffffff0)), local_4f8, 0, 0)) < 2) goto L_b8;
                    }
                    v51 = *(uint128_t *)(((char *)((void *)a2)) + 80);
                    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
                    v55 = rsqrtps(v54);
                    local_578 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v55, v55), v51);
                    sub_14106a2e0(((struct class_1466e56c0 *)(local_4f8)), (uint32_t)v2, a2, &local_578, ((uint64_t)(a1)), v5);
                    v56 = *(v256_u *)&local_4f8[28];
                    v57 = *(v256_u *)&local_4f8[56];
                    v58 = *(uint32_u *)&local_4f8[24];
                    *(uint128_u *)&local_2a8[8] = *(uint128_u *)&local_4f8[8];
                    *(uint32_u *)&local_2a8[24] = v58;
                    *(v256_u *)&local_2a8[28] = v56;
                    *(v256_u *)&local_2a8[56] = v57;
                    sub_14106a4a0(((struct s_140003fc0_0 *)(local_250)), ((struct s_1400095e0_32 *)(local_4a0)));
                    sub_14106a360(((struct s_14106a360_0 *)(local_240)), ((struct s_14106a360_0 *)(local_490)));
                    sub_14106a6b0(((struct s_140003fc0_0 *)(local_78)), ((struct s_1400095e0_32 *)(local_2c8)));
                    v59 = *(uint32_u *)&local_2c8[24];
                    *(uint64_u *)&local_78[16] = *(uint64_u *)&local_2c8[16];
                    *(uint32_u *)&local_78[24] = v59;
                    v60 = (uint64_t)local_4f8;
                    ((struct class_1466e56b8 *)((struct class_1466e56b8 *)v60))->dtor();
                }
            }
        }
    L_b8:
        if ((uint32_t)sub_1410a9ae0(((struct class_1466e56c0 *)(local_2a8))) != 0) {
            if ((uint8_t)sub_140365c60(((struct s_14019a870_32 *)(local_2a8))) != 0) {
                v61 = *(uint64_u *)&g_146df5b88;
                v62 = (uint64_t)(uint32_t)v61 * 0x5cdcfaa7 + (v61 >> 32);
                *(uint64_u *)&g_146df5b88 = v62;
                a1->f0xb8_32 = v1 + f32_to_i32_trunc((float)(int32_t)((uint32_t)v62 & 0x7fff) * 0.61035156f) + 0x61a8;
                v63 = (v1 & 0xffffffffffffff00) | 1;
                ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2a8))->dtor();
                return v63;
            }
        }
        v63 = 0;
        ((struct class_1466e56b8 *)((struct class_1466e56b8 *)local_2a8))->dtor();
        return v63;
    }
    return 0;
}

int32_t sub_141069f30(struct s_1410a9b90_0 *a1)
{
    return sub_1410a9b90(a1);
}

struct class_1466e56b8 *class_1466e56b8::ctor()
{
    this->vt = ((struct class_1466e56b8_vtbl *)((void *)&g_1466e56b8));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x18_32 = 0;
    }
    this->f0x1c_8 = 0;
    this->f0x20_8 = 0;
    this->f0x24_8 = 0;
    this->f0x28_8 = 0;
    this->f0x2c_8 = 0;
    this->f0x30_8 = 0;
    this->f0x34_8 = 0;
    this->f0x38_8 = 0;
    this->f0x3c_16 = 0;
    this->f0x40_32 = 0;
    this->f0x44_8 = 0;
    this->f0x48_8 = 0;
    this->f0x70_8 = 0;
    this->f0x244_32 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 76) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 89) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 560) = 0;
    this->f0x240_16 = 0;
    return this;
}

void class_1466e56b8::dtor(uint64_t x1)
{
    void *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;

    this->vt = ((struct class_1466e56b8_vtbl *)((void *)&g_1466e56b8));
    v1 = (void *)this->f0x238_64;
    v2 = this->f0x234_32;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (uint64_t)v2 * 584;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 584;
            v3 = v3 - 584;
        } while (v3 != 0);
        v1 = (void *)this->f0x238_64;
    }
    this->f0x234_32 = 0;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    this->f0x230_32 = 0;
    this->f0x238_64 = 0;
    if (this->f0x68_8 == 1) {
        v4 = this->f0x220_64;
        if (v4 != 0) {
            ((fn_t)v4)(((uint64_t)this + 127) & 0xfffffffffffffff0);
        }
    }
    sub_14106a0d0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 88)));
    v5 = this->f0x60_64;
    if (__builtin_expect(!!(v5 != 0), 0)) {
        sub_144d9c130(v5);
    }
    this->f0x60_64 = 0;
    return;
}

void sub_14106a0d0(struct s_14106a0d0_0 *a1)
{
    void *v1, *v5, *v6, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20;
    uint32_t v2;
    uint64_t v3, v4;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 528;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            if (!sub_overflow_s8(0, *(uint8_t *)v5)) {
                *(uint8_t *)v5 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 24)));
            }
            v6 = ((char *)(v5)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v6)) {
                *(uint8_t *)v6 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 56)));
            }
            v7 = ((char *)(v5)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 88)));
            }
            v8 = ((char *)(v5)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 120)));
            }
            v9 = ((char *)(v5)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 152)));
            }
            v10 = ((char *)(v5)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 184)));
            }
            v11 = ((char *)(v5)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 216)));
            }
            v12 = ((char *)(v5)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 248)));
            }
            v13 = ((char *)(v5)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 280)));
            }
            v14 = ((char *)(v5)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 312)));
            }
            v15 = ((char *)(v5)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 344)));
            }
            v16 = ((char *)(v5)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 376)));
            }
            v17 = ((char *)(v5)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 408)));
            }
            v18 = ((char *)(v5)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 440)));
            }
            v19 = ((char *)(v5)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 472)));
            }
            v20 = ((char *)(v5)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
                sub_1403c9020(((struct s_140008d40_0 *)(((char *)(v5)) + 504)));
            }
            v4 = v4 + 528;
        } while (v3 != v4);
        v1 = (void *)a1->f0x8_64;
    }
    a1->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x8_64 = 0;
    a1->f0x0_32 = 0;
    return;
}

void sub_14106a2e0(struct class_1466e56c0 *a1, uint32_t a2, struct s_1410a9e60_3 *a3, void *a4, uint64_t a5, uint8_t a6)
{
    struct s_142463300_1 *v1;
    uint8_t v2;
    uint128_t local_38;

    v1 = (struct s_142463300_1 *)a5;
    v2 = a6;
    ((struct class_1466e56c0 *)(a1))->ctor_2(a2, 204, a3);
    sub_142463340(a1, a3, v2);
    sub_142463230(a1, a3, v2);
    local_38 = *(uint128_t *)a4;
    sub_1424644e0(a1, &local_38);
    sub_142463300(a1, v1); return;
}
