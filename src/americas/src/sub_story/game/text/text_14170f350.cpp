#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/physics/physics_14012ae30.h"
#include "americas/src/sub_story/game/task/ai_14012d160.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/audio/audio_140178180.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403131c0.h"
#include "americas/src/sub_story/game/system/system_140327df0.h"
#include "americas/src/sub_story/game/physics/physics_140340570.h"
#include "americas/src/sub_story/game/peds/peds_1403dde80.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/stats/stats_14044fe70.h"
#include "americas/src/sub_story/game/audio/audio_1404b52b0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8950.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f10.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/text/text_1406130f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140686420.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140794690.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/scene/scene_1409c7b80.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/physics/physics_140bf8e50.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/renderer/renderer_140c29e90.h"
#include "americas/src/sub_story/game/streaming/streaming_140c79e00.h"
#include "americas/src/sub_story/game/script/script_140c96050.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/frontend/frontend_140da58e0.h"
#include "americas/src/sub_story/game/task/ai_140e5b240.h"
#include "americas/src/sub_story/game/vfx/vfx_140e61960.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/audio/audio_1411595e0.h"
#include "americas/src/sub_story/game/audio/audio_1411c3460.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/task/ai_141349460.h"
#include "americas/src/sub_story/game/stats/stats_1413c4300.h"
#include "americas/src/sub_story/game/task/ai_1413d7c10.h"
#include "americas/src/sub_story/game/renderer/renderer_141416270.h"
#include "americas/src/sub_story/game/renderer/renderer_141416500.h"
#include "americas/src/sub_story/game/renderer/renderer_1415bba80.h"
#include "americas/src/sub_story/game/physics/physics_14161e160.h"
#include "americas/src/sub_story/game/animation/animation_141711a30.h"
#include "americas/src/sub_story/game/physics/physics_141935270.h"
#include "americas/src/sub_story/game/task/ai_1434298d0.h"
#include "americas/src/sub_story/game/task/ai_1435077f0.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144de7c70.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/camera/camera_144f8be40.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_145158560.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/frontend/frontend_1451d1cf0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/renderer/renderer_145204f00.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452444e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14526f770.h"
#include "americas/src/sub_story/game/camera/camera_14527f5c0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/frontend/frontend_145436af0.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_14551dd20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/peds/peds_1457b85c0.h"
#include "americas/src/sub_story/game/peds/peds_1457b8610.h"

int32_t class_146660100::vf29()
{
    uint64_t v1;
    uint8_t v2;
    uint32_t v3, v7, v8;
    struct class_1463425e0 *v4;
    struct s_14170f350_33 *v5;
    struct s_14170f350_34 *v6;
    int32_t v9;
    uint8_t local_3c8[788];

    v1 = sub_14170f7f0(this);
    v2 = (this->f0x28_64 == 0) | (this->f0x68_32 < 2);
    if (__builtin_expect(!!(((uint8_t)v1 | v2) == 0), 1)) {
        this->f0xca_8 = this->f0xca_8 | 0x20;
    } else if (((uint8_t)v1 & v2) == 1 && (this->f0x131_8 & 0x40) != 0) {
        ((struct class_14670bfe8 *)((struct class_14670bfe8 *)local_3c8))->ctor();
        if (*(uint32_u *)&local_3c8[64] != 0) {
            *(uint32_u *)&local_3c8[64] = 0;
        }
        v3 = *(uint32_u *)&local_3c8[784];
        if ((~v3 & 0x200004) != 0) {
            *(uint32_u *)&local_3c8[784] = v3 | 0x200004;
        }
        v4 = (struct class_1463425e0 *)sub_14130ca10();
        if (v4 != NULL) {
            ((struct class_1463425e0 *)(v4))->ctor(((struct s_141416500_1 *)(local_3c8)));
        }
        sub_14020d670(((struct class_1463ca1c0 *)(this)), ((struct class_1463ca1c0 *)(v4)), 1);
    }
    v5 = (struct s_14170f350_33 *)this->f0x10_64;
    v6 = (struct s_14170f350_34 *)sub_144eda700(v5->f0x9c_32);
    if (__builtin_expect(!!(v6 != NULL), 0)) {
        if ((uint8_t)sub_14170f600(((struct s_14170f600_0 *)(v6))) != 0) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            this->f0x8f0_f32 = this->f0x8f0_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
            v6->f0x10864_32 = *(uint32_u *)&g_14abbef40;
        } else if ((uint32_t)sub_144dc06c0(v6->f0x10864_32) < 500) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            this->f0x8f0_f32 = this->f0x8f0_f32 + *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        } else {
            this->f0x8f0_32 = 0;
        }
        if ((v6->f0x15_8 & 2) != 0) {
            this->f0x410_32 = *(uint32_u *)&g_14abbef40;
            this->f0x414_32 = 100;
            this->f0x418_8 = 1;
        }
    }
    sub_14170f6f0(this, v5->f0x9c_32);
    sub_14170f970(this);
    sub_14170fc80(this, v5);
    if (__builtin_expect(!!(this->f0x37c_8 == 1), 0)) {
        if (__builtin_expect(!!(this->f0x37d_8 != 0), 0)) {
            v7 = *(uint32_u *)&g_14abbef40;
            this->f0x374_32 = v7;
            this->f0x37d_8 = 0;
            v8 = v7;
            v9 = v7;
        } else {
            v8 = this->f0x374_32;
            v9 = *(uint32_u *)&g_14abbef40;
        }
        if (__builtin_expect(!!((int32_t)(v8 + this->f0x378_32) <= v9), 0)) {
            if ((uint8_t)sub_14501bbd0(this->f0x1a0_32, this->f0x1f0_8) == 0) {
                this->f0x37c_8 = 0;
            } else {
                sub_141711a30(this, v5, ((struct s_1400028d0_0 *)(((char *)((void *)this)) + 320)));
            }
        }
    }
    if ((uint8_t)sub_14170f670(this) != 0) {
        sub_1451ba480(((struct class_1463ca1c0 *)(this)), 4);
    }
    return 0;
}

int32_t sub_14170f600(struct s_14170f600_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v4;
    uint64_t v3;

    if (a1 != NULL) {
        v2 = a1->f0x10c90_32;
        v1 = a1->f0x10c94_32;
        v3 = sub_14170f660(v2, v1, 0x166204f7);
        v4 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v3 != 0) {
            return v4;
        }
        if ((uint8_t)sub_14170f660(v2, v1, 0x74512a05) != 0) {
            return v4;
        }
        if ((uint8_t)sub_14170f660(v2, v1, 0x94f4c132) != 0) {
            return v4;
        }
    }
    return 0;
}

int8_t sub_14170f660(uint32_t a1, uint32_t a2, uint32_t a3)
{
    return (a2 == a3) | (a1 == a3);
}

int32_t sub_14170f670(struct class_146660100 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2, v3, v5;
    int32_t v4;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((a1->f0x124_32 | a1->f0x928_32) != 0), 1)) {
        return v1;
    }
    v2 = a1->f0x980_32;
    if ((uint8_t)sub_1451565c0(v2, a1->f0x998_32) != 0) {
        return v1;
    }
    if (a1->f0x37c_8 != 1) {
        return 0;
    }
    if (a1->f0x37d_8 == 0) {
        v3 = a1->f0x374_32;
        v4 = *(uint32_u *)&g_14abbef40;
    } else {
        v5 = *(uint32_u *)&g_14abbef40;
        a1->f0x374_32 = v5;
        a1->f0x37d_8 = 0;
        v3 = v5;
        v4 = v5;
    }
    if ((int32_t)(v3 + a1->f0x378_32) > v4) {
        return v1;
    }
    return 0;
}

void sub_14170f6f0(struct class_146660100 *a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;
    struct s_1404b52b0_0 *v3;
    uint32_t local_3c;
    uint8_t local_38[24];

    v1 = sub_144e6ea40(a2);
    if (v1 == 0) {
        return;
    }
    sub_14170f7b0(&local_3c, a2);
    if (__builtin_expect(!!(local_3c != 0), 0)) {
        sub_1404b8950(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v1))))), 0xe77d0d51, &local_3c, 2);
    }
    if ((uint8_t)sub_14501bbd0(a1->f0x1a0_32, a1->f0x1f0_8) != 0) {
        v2 = ((char *)((void *)a1)) + 320;
        v3 = (struct s_1404b52b0_0 *)sub_144e6e9f0(((void *)(v1)));
        sub_141159b80(((struct s_1400028d0_0 *)(v2)), ((struct s_140005a50_0 *)(local_38)));
        sub_1404b52b0(v3, 0xb99df168, local_38, 2);
    }
    return;
}

void sub_14170f7b0(void *a1, uint32_t a2)
{
    uint64_t v1;
    struct s_14170f7b0_32 *v2;
    uint32_t local_14;

    *(uint32_u *)a1 = 0;
    sub_14161e160(&local_14, a2);
    v1 = ((uint64_t)(sub_1404502a0(local_14)));
    if (v1 != 0) {
        v2 = ((struct s_140001550_33 *)(*(ptr_u *)v1));
        if (v2 != NULL) {
            *(uint32_u *)a1 = v2->f0x4_32;
        }
    }
    return;
}

int8_t sub_14170f7f0(struct class_146660100 *a1)
{
    uint32_t v1, v13, v18;
    struct s_14170f7f0_33 *v2;
    bool v3;
    uint32_t v4, v8, v10, v14;
    void *v5, *v7;
    uint64_t v6, v9, v11, v15, v16, v17;
    struct s_14170f7f0_34 *v12;
    struct s_140e61b80_0 *v19;
    struct s_14170f7f0_35 *v20;
    uint8_t local_148[32];
    uint32_t local_128;

    if (__builtin_expect(!!(*(uint8_t *)&g_14a4a0111 != 1), 1)) {
        return 0;
    }
    v1 = *(uint32_u *)(a1->f0x10_64 + 156);
    v2 = (struct s_14170f7f0_33 *)sub_144eda700(v1);
    v3 = v2 == NULL;
    if (!v3) {
        v4 = v2->f0xfaa0_32;
        if ((uint8_t)sub_1409c7c50(v2, (uint32_t)v4) != 0) {
            v5 = ((char *)((void *)v2)) + (int64_t)v4 * 1744;
            v6 = (uint64_t)*(uint32_u *)(((char *)(v5)) + 0xfc40) * 320;
            if (*(uint8_t *)(((char *)(v5)) + v6 + 0xfd62) != 0) {
                v7 = ((char *)(v5)) + 0xfc50;
                return *(uint8_t *)(((char *)(v7)) + v6 + 275);
            }
        }
    }
    v8 = a1->f0x68_32;
    if (v8 >= 1) {
        v9 = (int64_t)v8 + 1;
        v10 = 0;
        do {
            v11 = *(uint64_u *)(((char *)((void *)a1)) + (v9 << 3) + 16);
            if (v11 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v10 << 3) + 32) = v11;
                v10 = v10 + 1;
            }
            v9 = v9 - 1;
        } while (v9 > 1);
        for (;;) {
            if (v10 == 0) break;
            v12 = ((struct s_14170f7f0_34 *)(*(ptr_u *)(local_148 + ((int64_t)v10 << 3) + 24)));
            v13 = v12->f0xd0_32;
            if ((v13 & 0x7ff) == 132) {
                return ((v13 & 0x1fc0000) == 0x40000) & v12->f0x9cf_8;
            }
            v14 = v12->f0x68_32;
            v10 = v10 - 1;
            if (v14 < 1) continue;
            v15 = (int64_t)v14 + 1;
            do {
                v16 = *(uint64_u *)(((char *)((void *)v12)) + (v15 << 3) + 16);
                if (v16 != 0) {
                    *(uint64_u *)(local_148 + ((int64_t)v10 << 3) + 32) = v16;
                    v10 = v10 + 1;
                }
                v15 = v15 - 1;
            } while (v15 > 1);
        }
    }
    sub_14161e160(&local_128, v1);
    v17 = ((uint64_t)(sub_1404502a0(local_128)));
    if (v17 == 0) {
        return 0;
    }
    if (v3) {
        v18 = 0;
    } else {
        v18 = v2->f0x10c90_32;
    }
    v19 = ((struct s_140073030_34 *)(*(ptr_u *)v17));
    if (v19 != NULL) {
        v20 = (struct s_14170f7f0_35 *)sub_140e61b80(v19, v18);
        if (v20 != NULL) {
            return v20->f0x22_8;
        }
    }
    return 0;
}

uint64_t sub_14170f970(struct class_146660100 *a1)
{
    struct s_14170f970_32 *v1;
    struct s_14170f970_34 *v2;
    uint32_t v3, v12, v13, v14, v15, v18;
    uint32_t v4, v9;
    uint16_t v5;
    uint64_t v6, v7, v10, v11, v17;
    struct s_14170f970_33 *v8;
    struct s_140d83df0_0 *v16;
    uint8_t local_158[56];
    uint8_t local_120;

    v1 = (struct s_14170f970_32 *)a1->f0x10_64;
    v2 = (struct s_14170f970_34 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = a1->f0x134_32;
    if (__builtin_expect(!!((v3 >> 13) & 1), 0)) {
        v4 = a1->f0x68_32;
        if (__builtin_expect(!!(v4 < 1), 0)) {
            v5 = v3;
        } else {
            v6 = (int64_t)v4 + 1;
            v2 = NULL;
            do {
                v7 = *(uint64_u *)(((char *)((void *)a1)) + (v6 << 3) + 16);
                if (v7 != 0) {
                    *(uint64_u *)(local_158 + ((int64_t)(int32_t)(uint64_t)v2 << 3) + 56) = v7;
                    v2 = (struct s_14170f970_34 *)(uint64_t)((uint32_t)(uint64_t)v2 + 1);
                }
                v6 = v6 - 1;
            } while (v6 > 1);
            if ((uint32_t)(uint64_t)v2 == 0) {
                v5 = v3;
            } else {
                for (;;) {
                    v8 = ((struct s_14170f970_33 *)(*(ptr_u *)(local_158 + ((int64_t)(int32_t)(uint64_t)v2 << 3) + 48)));
                    if ((v8->f0xd0_32 & 0x7ff) == 139) break;
                    v9 = v8->f0x68_32;
                    v2 = (struct s_14170f970_34 *)(uint64_t)((uint32_t)(uint64_t)v2 - 1);
                    if (v9 < 1) goto continue_b22;
                    v10 = (int64_t)v9 + 1;
                    do {
                        v11 = *(uint64_u *)(((char *)((void *)v8)) + (v10 << 3) + 16);
                        if (v11 != 0) {
                            *(uint64_u *)(local_158 + ((int64_t)(int32_t)(uint64_t)v2 << 3) + 56) = v11;
                            v2 = (struct s_14170f970_34 *)(uint64_t)((uint32_t)(uint64_t)v2 + 1);
                        }
                        v10 = v10 - 1;
                    } while (v10 > 1);
                continue_b22:
                    if ((uint32_t)(uint64_t)v2 == 0) {
                        v5 = v3;
                        goto L_b2;
                    }
                }
                v2 = (struct s_14170f970_34 *)v8->f0x128_64;
                if ((v2->f0xb6_8 & 2) != 0) {
                    v5 = v3;
                } else if (a1->f0x9fc_32 != 1) {
                    v12 = v3;
                    v13 = v12 & 0xffffdfff;
                    a1->f0x134_32 = v13;
                    v5 = v13;
                } else {
                    local_120 = 0;
                    v2 = (struct s_14170f970_34 *)sub_140d83e20(((struct class_146400d50 *)(((char *)((void *)a1)) + 2536)), ((uint64_t)(&local_120)));
                    v14 = a1->f0x134_32;
                    v15 = v14 & 0xffffdfff;
                    a1->f0x134_32 = v15;
                    v5 = v15;
                }
            }
        }
    } else {
        v5 = v3;
    }
L_b2:
    if (__builtin_expect(!!((v5 >> 13) & 1), 1)) {
        local_120 = 1;
        v16 = ((struct class_146400d50 *)(((char *)((void *)a1)) + 2536));
        v17 = (uint64_t)&local_120;
    } else {
        v18 = a1->f0xa7c_32;
        if (v18 != -1) {
            v2 = (struct s_14170f970_34 *)sub_143429a20(v18, 16);
            if (__builtin_expect(!!((uint8_t)(uint64_t)v2 == 0), 1)) {
                v2 = (struct s_14170f970_34 *)sub_145204f00(v1, 0, 1, 0, 0, 0);
                if ((uint8_t)(uint64_t)v2 == 0) {
                    local_120 = 1;
                    v16 = ((struct class_146400d50 *)(((char *)((void *)a1)) + 2536));
                    v17 = (uint64_t)&local_120;
                    v2 = (struct s_14170f970_34 *)sub_140d83df0(v16, v17, 0xc90e9988, v1);
                    return (uint64_t)v2;
                }
                v5 = a1->f0x134_32;
            }
        }
        if (((uint8_t)v5 & 0x40) != 0) {
            return (uint64_t)v2;
        }
        v2 = (struct s_14170f970_34 *)sub_14170fb20(a1, v1);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return (uint64_t)v2;
        }
        local_120 = 0;
        v16 = ((struct class_146400d50 *)(((char *)((void *)a1)) + 2536));
        v17 = (uint64_t)&local_120;
    }
    v2 = (struct s_14170f970_34 *)sub_140d83df0(v16, v17, 0xc90e9988, v1);
    return (uint64_t)v2;
}

int32_t sub_14170fb20(struct class_146660100 *a1, struct s_14170fb20_1 *a2)
{
    uint64_t rdi;
    int32_t v1, v3, v8;
    uint64_t v2, v4, v9, v10, v11;
    struct s_14170fb20_33 *v5;
    struct s_14170fb20_34 *v6;
    uint8_t v7;
    struct s_14170fb20_32 *v12;
    uint8_t local_148[304];

    v1 = a1->f0x68_32;
    if (__builtin_expect(!!(v1 > 0), 0)) {
        v2 = (int64_t)v1 + 1;
        v3 = 0;
        do {
            v4 = *(uint64_u *)(((char *)((void *)a1)) + (v2 << 3) + 16);
            if (v4 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v3 << 3) + 40) = v4;
                v3 = v3 + 1;
            }
            v2 = v2 - 1;
        } while (v2 > 1);
        if (v3 != 0) {
            for (;;) {
                v5 = ((struct s_14170fb20_33 *)(*(ptr_u *)(local_148 + ((int64_t)v3 << 3) + 32)));
                if ((v5->f0xd0_32 & 0x7ff) == 139) {
                    v6 = (struct s_14170fb20_34 *)v5->f0x128_64;
                    v7 = 1;
                    if (v6 == NULL || (v6->f0xb0_8 & 1) == 0) goto L_b2;
                    return 0;
                }
                v8 = v5->f0x68_32;
                v3 = v3 - 1;
                if (v8 >= 1) {
                    v9 = (int64_t)v8 + 1;
                    do {
                        v10 = *(uint64_u *)(((char *)((void *)v5)) + (v9 << 3) + 16);
                        if (v10 != 0) {
                            *(uint64_u *)(local_148 + ((int64_t)v3 << 3) + 40) = v10;
                            v3 = v3 + 1;
                        }
                        v9 = v9 - 1;
                    } while (v9 > 1);
                }
                if (v3 == 0) break;
            }
        }
    }
    v7 = 0;
L_b2:
    if ((uint8_t)sub_14170fc50(a2->f0x9c_32) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144ead890(a2) != 0) {
        return 0;
    }
    v11 = sub_144eada10(a2);
    if ((v7 | (uint8_t)v11) != 0) {
        return ((uint64_t)(uint32_t)v11 & 0xffffffffffffff00) | ((uint8_t)v11 ^ 1);
    }
    v12 = (struct s_14170fb20_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v12 != NULL) {
        if ((uint8_t)sub_144f14c70(v12->f0x14_32, 0) == 0) {
            return 0;
        }
        rdi = 0;
    }
    return (rdi & 0xffffffffffffff00) | 1;
}

int8_t sub_14170fc50(uint32_t a1)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144e63d10(a1);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else if ((*(uint8_t *)(v1 + 564) & 0x40) != 0) {
        v2 = 1;
    } else {
        v2 = (*(uint8_t *)(v1 + 550) & 2) >> 1;
    }
    return v2;
}

void sub_14170fc80(struct class_146660100 *a1, struct s_14170fc80_1 *a2)
{
    uint64_t v1, v5, v10, v11, v17;
    struct s_14170fc80_32 *v2;
    struct s_14170fc80_33 *v3;
    struct s_14170fc80_34 *v4, *v16;
    uint32_t v6, v7, v9, v18, v19, v21, v23;
    struct s_141710050_1 *v8;
    struct s_14170fc80_36 *v12;
    struct s_141710870_0 *v13;
    uint128_t v14;
    void *v15;
    struct s_141710050_1 *v20;
    struct s_14529f360_0 *v22;
    uint8_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint8_t local_428[144];
    uint8_t local_398;

    if (__builtin_expect(!!((uint8_t)sub_1413c4a20(a1->f0xd0_32) != 0), 0)) {
        if ((uint8_t)sub_141935270(a2, ((struct s_1400016d0_33 *)(sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8)))) == 0) {
            if (sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1632))), 134) != 0) {
                return;
            }
        }
        sub_140bf8e50(a2, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0); return;
    }
    v1 = sub_1417104b0(a1);
    sub_1417100b0(a1, ((struct s_140005a50_0 *)(&local_448)), (uint8_t)v1);
    v2 = (struct s_14170fc80_32 *)sub_144da10f0(a2->f0x9c_32);
    v3 = (struct s_14170fc80_33 *)sub_141710040(((struct class_146628a10 *)(v2->f0x650_64)));
    if (v3 != NULL) {
        v4 = (struct s_14170fc80_34 *)v3->f0x128_64;
    } else {
        v4 = NULL;
    }
    if (v4 == NULL) {
        v4 = (struct s_14170fc80_34 *)a1->f0x5c0_64;
    }
    a1->f0xa89_8 = a1->f0xa89_8 & 0xf7;
    v5 = sub_141710130(a1, a2, ((struct s_140231120_104 *)(v4)));
    v6 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if ((v6 > 15 || !(((uint32_t)0xc41e >> (v6 & 0x1f)) & 1)) && (uint8_t)v5 == 0) {
        v7 = a2->f0x9c_32;
        v8 = (struct s_141710050_1 *)sub_144eda700(v7);
        if (v8 == NULL) {
            v9 = v7;
        } else {
            sub_141710050(a2, v8, 1);
            v9 = a2->f0x9c_32;
        }
        v10 = sub_145440dc0(v9);
        if ((uint8_t)v10 != 0 || a1->f0x540_32 != 0x768e4da3) {
            local_458 = 1;
            sub_141710970(a1, a2, (uint8_t)v10, (uint8_t)v1, local_458);
            v11 = __clobbered_r8;
        } else {
            v11 = __clobbered_r8;
        }
    } else {
        v12 = ((struct s_14006a130_0 *)(*(ptr_u *)(v2->f0x660_64 + 32)));
        if (v12 == NULL) {
            v11 = __clobbered_r8;
        } else {
            v13 = (struct s_141710870_0 *)sub_144d9f7c0(a2->f0x9c_32);
            if (v13 == NULL) {
                v11 = __clobbered_r8;
            } else {
                v14 = local_448;
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v14, 0)) & 7) != 0) {
                    v11 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                    local_438 = v14;
                    sub_141710870(v13, &local_438, 1);
                } else if ((uint8_t)sub_14527f5c0(a2, 0, 0, 1) != 0) {
                    sub_144639290();
                    v11 = __clobbered_r8;
                } else {
                    v11 = 0;
                }
                if ((uint8_t)v1 != 0) {
                    v15 = ((char *)((void *)a1)) + 2512;
                    if (a1->f0x9e4_32 != 1) {
                        sub_14004cf50(((struct class_146400d50 *)(v15)), 0x1e20a59e, a2);
                    }
                    local_398 = 1;
                    sub_1404b8f10(((struct class_146400d50 *)(v15)), ((uint64_t)(&local_398)));
                    v11 = __clobbered_r8;
                } else if (a1->f0x9e4_32 == 1) {
                    sub_145436af0(((struct class_146400d50 *)(((char *)((void *)a1)) + 2512)));
                    v11 = __clobbered_r8;
                }
            }
            if (__builtin_expect(!!((uint8_t)v5 == 0), 1)) {
                if (v3 == NULL) goto L_b14;
                v16 = (struct s_14170fc80_34 *)v3->f0x128_64;
                if (v16 == NULL || (v16->f0xb0_8 & 1) == 0) goto L_b14;
            }
            if (__builtin_expect(!!((v12->f0xd0_32 & 0x7ff) == 138), 0)) {
                v17 = sub_145440dc0(a2->f0x9c_32);
                local_458 = 0;
                sub_141710970(a1, a2, (uint8_t)v17, (uint8_t)v1, local_458);
                v11 = __clobbered_r8;
            } else {
                v18 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
                if (v18 > 15 || !(((uint32_t)0xc41e >> (v18 & 0x1f)) & 1)) {
                    v19 = a2->f0x9c_32;
                    v20 = (struct s_141710050_1 *)sub_144eda700(v19);
                    if (v20 == NULL) {
                        v21 = v19;
                    } else {
                        sub_141710050(a2, v20, 0);
                        v21 = a2->f0x9c_32;
                        v11 = __clobbered_r8;
                    }
                    if ((uint8_t)sub_1452cd3a0(v21) != 0) {
                        v22 = (struct s_14529f360_0 *)sub_144dd79f0(v21);
                        if (v22 != NULL) {
                            if ((uint8_t)sub_140fe2040(v22, 25) != 0) {
                                v11 = __clobbered_r8;
                            } else {
                                ((struct class_14641c458 *)((struct class_14641c458 *)&local_398))->ctor_4(25, 0xffffffff, 0);
                                sub_140f20540(v22, ((struct class_1461bf888 *)(local_428)), ((struct class_14641c458 *)(&local_398)));
                                ((struct class_14641c458 *)((struct class_14641c458 *)&local_398))->dtor();
                                v11 = __clobbered_r8;
                            }
                        }
                    }
                }
            }
        }
    }
L_b14:
    v23 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v23 <= 15 && ((uint32_t)0xc41e >> (v23 & 0x1f)) & 1) {
        if (__builtin_expect(!!((uint8_t)sub_145440dc0(a2->f0x9c_32) != 0), 0)) {
            sub_140bf8e50(a2, 0, (v11 & 0xffffffffffffff00) | 1, 0);
        }
    }
    return;
}

uint64_t sub_141710040(struct s_144f3ea40_0 *a1)
{
    return sub_144eb7510(a1, 139);
}

void sub_141710050(void *a1, struct s_141710050_1 *a2, uint8_t a3)
{
    uint64_t v1;
    uint32_t v2, v3, v4, v6;
    void *v5;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = sub_14527f5c0(a1, 1, 0, 1);
        v2 = a2->f0x10_32;
        if ((uint8_t)v1 == (uint8_t)((int8_t)v2 > -1)) {
            return;
        }
        if ((uint8_t)v1 != 0) {
            v3 = v2;
            v4 = 0;
            v5 = ((char *)((void *)a2)) + 16;
            *(uint32_u *)v5 = (v3 & 0xffffff7f) | v4;
            return;
        }
        v3 = v2;
        v5 = ((char *)((void *)a2)) + 16;
    } else {
        v6 = a2->f0x10_32;
        if ((int8_t)v6 <= -1) {
            return;
        }
        v3 = v6;
        v5 = ((char *)((void *)a2)) + 16;
    }
    v4 = 128;
    *(uint32_u *)v5 = (v3 & 0xffffff7f) | v4;
    return;
}

void sub_1417100b0(struct class_146660100 *a1, struct s_1435077f0_1 *a2, uint8_t a3)
{
    uint32_t v1;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (__builtin_expect(!!(v1 > 7), 1)) {
        *(uint128_t *)a2 = 0;
        return;
    }
    if (__builtin_expect(!!(((uint32_t)180 >> (v1 & 0x1f)) & 1 || (v1 == 3 && a3 != 0)), 1)) {
        if ((uint8_t)sub_14501bbd0(a1->f0x1a0_32, a1->f0x1f0_8) != 0) {
            sub_141159b80(((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 320)), a2); return;
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}

int32_t sub_141710130(struct class_146660100 *a1, struct s_141710130_1 *a2, struct s_141710130_2 *a3)
{
    uint64_t rsi;
    uint32_t v1, v3, v4, v5, v6, v7, v13, v18;
    uint64_t v2;
    struct s_141710130_32 *v8;
    struct s_141710130_33 *v9;
    struct s_141710130_36 *v10;
    struct s_141710130_37 *v11;
    struct s_141710130_38 *v12;
    struct s_141710130_39 *v14;
    struct class_146660100 *v15;
    struct s_141710130_34 *v16;
    struct s_141710130_35 *v17;
    struct s_141710130_42 *v19;
    uint8_t local_38[14];

    v1 = a1->f0x924_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = sub_144dc06d0(a1->f0x920_32, *(uint32_u *)&g_14abbef40);
        rsi = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        if ((uint32_t)v2 < v1) {
            return rsi;
        }
    }
    a1->f0x920_64 = 0;
    v4 = a1->f0xd0_32;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    v5 = (int32_t)(v4 << 7) >> 25;
    if (v5 == 0 || v5 == 13) {
        return v3;
    }
    if (a3 != NULL) {
        v6 = a3->f0xb4_32 & 0x100;
        a1->f0xa89_8 = (a1->f0xa89_8 & 0xf3) | (uint8_t)(v6 >> 6) | 8;
        if (v6 != 0 && (a1->f0x136_8 & 0x40) == 0) {
            return v3;
        }
    }
    if ((a1->f0x134_8 & 0x20) != 0) {
        return v3;
    }
    v7 = a2->f0x9c_32;
    v8 = (struct s_141710130_32 *)sub_1450e1520(v7);
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = (struct s_141710130_33 *)v8->f0x88_64;
        if (v9 != NULL) {
            v10 = (struct s_141710130_36 *)v9->f0x20_64;
            if (v10 != NULL) {
                v11 = (struct s_141710130_37 *)v10->f0x28_64;
                if (v11 != NULL) {
                    v12 = (struct s_141710130_38 *)v11->f0x10_64;
                    v13 = v12->f0x350_32;
                    if ((int16_t)v13 >= 0) {
                        if (((v13 & 0x1000000) | (v12->f0x34c_32 & 0x20000000)) == 0) {
                            if (v11->f0x118_16 != 0) {
                                v14 = ((struct s_141710130_39 *)(*(ptr_u *)v11->f0x110_64));
                                if (v14 != NULL && (*(uint32_u *)(v14->f0x10_64 + 28) & 0xfffffffe) == 2) goto L_b8;
                            }
                            if ((v12->f0x35b_8 & 0x10) == 0) {
                                return v3;
                            }
                        }
                    }
                }
            }
        }
    }
L_b8:
    if ((uint8_t)sub_1413c4a20(v4) != 0) {
        return v3;
    }
    v15 = a1;
    for (;;) {
        v15 = (struct class_146660100 *)v15->f0x18_64;
        if (v15 == NULL) break;
        if ((v15->f0xd0_32 & 0x7ff) == 366) {
            return v3;
        }
    }
    v16 = (struct s_141710130_34 *)sub_144e63d10(v7);
    if (v16 != NULL && (v16->f0x234_8 & 0x40) != 0) {
        return v3;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v7) != 0), 0)) {
        if ((~a1->f0xa89_8 & 0x30) == 0) {
            return (rsi & 0xffffffffffffff00) | (uint8_t)((a1->f0x136_8 & 0x40) == 0);
        }
        return 0;
    }
    v17 = (struct s_141710130_35 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
    if (v17 == NULL) {
        if ((~a1->f0xa89_8 & 0x30) == 0) {
            return (rsi & 0xffffffffffffff00) | (uint8_t)((a1->f0x136_8 & 0x40) == 0);
        }
        return 0;
    }
    if ((uint8_t)sub_1417103d0(a2, v17) != 0) {
        return v3;
    }
    v18 = a1->f0x540_32;
    if (v18 == 0xdd676155 || v18 == 0x5891fda9) {
        *(uint64_u *)&local_38[6] = 0;
        *(uint64_u *)local_38 = 0;
        if (__builtin_expect(!!((uint8_t)sub_1451d1cf0(v17->f0x9c_32, local_38) != 0), 0)) {
            v19 = (struct s_141710130_42 *)sub_1413d7dc0(((struct s_1413d7dc0_0 *)(*(uint64_u *)(*(uint64_u *)&g_14abb6490 + 8))), *(uint32_u *)local_38);
            if (v19 != NULL) {
                if ((v19->f0x78_8 & 0x30) != 0) {
                    return v3;
                }
            }
        }
    }
    if ((uint8_t)sub_141349460(a2, v17, __noarg, __noarg) != 0) {
        return v3;
    }
    if ((~a1->f0xa89_8 & 0x30) == 0) {
        return (rsi & 0xffffffffffffff00) | (uint8_t)((a1->f0x136_8 & 0x40) == 0);
    }
    return 0;
}

int32_t sub_1417103d0(struct s_1417103d0_0 *a1, struct s_145224ba0_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1417103d0_32 *v3;
    struct s_1417103d0_33 *v4;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v1) != 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_141710460(v1) == 0), 0)) {
        v2 = v1;
    } else {
        if ((uint8_t)sub_1411c3460(a1, a2, 0, 0) != 0) {
            return 0;
        }
        v2 = a1->f0x9c_32;
    }
    v3 = (struct s_1417103d0_32 *)sub_144da10f0((uint32_t)v2);
    if (v3 == NULL) {
        return (v2 & 0xffffffffffffff00) | 1;
    }
    v4 = (struct s_1417103d0_33 *)v3->f0x650_64;
    if (sub_1417104a0(v4, ((void *)(v3->f0x660_64))) == 0) {
        return (v2 & 0xffffffffffffff00) | (uint8_t)((v4->f0x30_64 | v4->f0x28_64) != 0);
    }
    return 0;
}

int32_t sub_141710460(uint32_t a1)
{
    struct s_141710460_32 *v1;

    v1 = (struct s_141710460_32 *)sub_144f01400(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1451e9e00(*(uint16_u *)(v1->f0x68_64 + 248), v1->f0x354_32, 1);
}

uint64_t sub_1417104a0(void *a1, void *a2)
{
    return ((uint64_t)(sub_145203960(a1, a2, 398, 0)));
}

int8_t sub_1417104b0(struct class_146660100 *a1)
{
    uint32_t v1, v3, v35;
    struct s_1417104b0_32 *v2;
    void *v4, *v6, *v8;
    uint64_t v5, v34;
    bool v7, v36, v37, v40;
    uint128_t v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v38, v39;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;

    v1 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (!(v1 == 3)) {
        if (v1 != 4 || (a1->f0x132_8 & 4) == 0) {
            v5 = v1;
            return (v5 & 0xffffffffffffff00) | ((a1->f0x130_8 & 8) >> 3);
        }
        v5 = v1;
    } else {
        v2 = (struct s_1417104b0_32 *)a1->f0x10_64;
        v3 = a1->f0x130_32;
        v4 = ((char *)((void *)a1)) + 320;
        sub_141159b80(((struct s_1400028d0_0 *)(v4)), ((struct s_140005a50_0 *)(&local_128)));
        v5 = ((uint64_t)(sub_144d9f7c0(v2->f0x9c_32)));
        if (v5 != 0) {
            v6 = ((char *)((void *)v2)) + 112;
            v7 = !((v3 >> 25) & 1);
            local_f8 = *(uint128_t *)v6;
            sub_144dc3790(&local_f8, &local_b8);
            v8 = ((char *)((void *)v2)) + 80;
            v9 = *(uint128_t *)v8;
            v10 = v_fsub32x4(local_b8, local_128);
            v11 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
            v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
            v13 = v_shuffle32x4(v_fmul32x4(v10, v10), 0, 0, 1, 2, 7);
            v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
            v16 = rsqrtps(v15);
            sub_141159b80(((struct s_1400028d0_0 *)(v4)), ((struct s_140005a50_0 *)(&local_c8)));
            v17 = *(uint128_t *)v6;
            local_108 = v17;
            sub_144dc3790(&local_108, &local_d8);
            v18 = *(uint128_t *)v8;
            v19 = *(uint128_t *)(((char *)((void *)a1)) + 1360);
            v20 = v_fsub32x4(local_c8, local_d8);
            local_118 = v17;
            v21 = v_shuffle32x4(v_fmul32x4(v20, v20), 0, 0, 1, 2, 7);
            v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
            v24 = rsqrtps(v23);
            v25 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
            v27 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
            v28 = rsqrtps(v27);
            sub_144dc3790(&local_118, &local_e8);
            v29 = v_fsub32x4(v19, local_e8);
            v30 = v_shuffle32x4(v_fmul32x4(v29, v29), 0, 0, 1, 2, 7);
            v31 = v_fadd32x4(v_shuffle32x4(v30, v30, 0, 2, 4, 6), v_shuffle32x4(v30, v30, 1, 3, 5, 7));
            v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v33 = rsqrtps(v32);
            v34 = sub_1417107e0(a1, v2);
            v35 = a1->f0x938_32;
            v36 = v35 != -1;
            v5 = ((uint64_t)v35 & 0xffffffffffffff00) | 1;
            v37 = v35 != 0;
            v38 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v23), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v24, v24), v23), u128(0x3f0000003f000000, 0x3f0000003f000000)), v24, v24), v20), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v9)), v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v32), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v33, v33), v32), u128(0x3f0000003f000000, 0x3f0000003f000000)), v33, v33), v29), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v28, v28), v27), u128(0x3f0000003f000000, 0x3f0000003f000000)), v28, v28), v18))), 0, 0, 1, 2, 7);
            v39 = v_fadd32x4(v_shuffle32x4(v38, v38, 0, 2, 4, 6), v_shuffle32x4(v38, v38, 1, 3, 5, 7));
            v40 = (v_fcmp_uge32x4(u128(0x42c8000042c80000, 0x42c8000042c80000), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) != 0;
            if ((v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v39, v39, 0, 2, 4, 6), v_shuffle32x4(v39, v39, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return v5;
            }
            if ((v40 & ((~(uint8_t)v34 | v36) & v37 & v7)) == 0) {
                return (v5 & 0xffffffffffffff00) | ((a1->f0x130_8 & 8) >> 3);
            }
            return v5;
        }
        if ((v3 >> 25) & 1) {
            return (v5 & 0xffffffffffffff00) | ((a1->f0x130_8 & 8) >> 3);
        }
    }
    return (v5 & 0xffffffffffffff00) | 1;
}

int8_t sub_1417107e0(struct class_146660100 *a1, struct s_1417107e0_1 *a2)
{
    uint32_t v1, v3;
    uint128_t v2;

    if (__builtin_expect(!!((uint8_t)sub_14501bbd0(a1->f0x1a0_32, a1->f0x1f0_8) == 0), 0)) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_1452cd3a0(v1) != 0) {
        v2 = sub_1415bbc00(a1);
        return !(as_f32((uint32_t)v2) > 2500.0f);
    }
    v3 = a1->f0x540_32;
    if (v3 != 0xdd676155 && v3 != 0x1e120bf9 && v3 != 0x933ccbb && v3 != 0x5891fda9) {
        if ((uint8_t)sub_1406130f0(v1, 1) == 0) {
            return 0;
        }
    }
    v2 = sub_1415bbc00(a1);
    return !(as_f32((uint32_t)v2) > 2500.0f);
}

void sub_141710870(struct s_141710870_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v2, v4, v5, v6, v7;
    void *v3;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[25];

    v1 = *(uint128_t *)a2;
    local_68 = *(uint128_t *)((a1->f0x8_64 & 0xfffffffffffffff0) + 112);
    sub_144dc3790(&local_68, &local_58);
    v2 = v_fsub32x4(v1, local_58);
    if (a3 != 0) {
        v2 = v_shuffle32x4(v2, 0, 0, 1, 6, 3);
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v2, 0)) & 7) != 0) {
        v3 = ((char *)((void *)a1)) + 5296;
        *(uint128_t *)local_48 = 0;
        *(uint64_u *)&local_48[16] = 0x3f00000000000000;
        *(uint8_t *)&local_48[24] = 2;
        v4 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        local_78 = v_fcmp_olt32x4(0, v6) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7), v2);
        sub_1452444e0(local_48, &local_78);
        sub_144e2c710(((struct s_140030d60_0 *)(v3)), ((struct s_144e2c710_1 *)(local_48)));
    }
    return;
}

__regs_t sub_141710970(struct class_146660100 *a1, struct s_141710970_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    uint32_t v1, v10, v17, v20, v22, v23, v29, v33, v34, v45, v48, v49;
    struct s_141710970_33 *v2;
    bool v3, v37;
    struct s_141710970_34 *v4, *v14;
    uint64_t v5, v7, v11, v12, v19, v24, v30, v51;
    uint8_t v6, v9, v13, v16, v27;
    uint128_t v8, v38, v39, v40, v41, v44, v47;
    struct s_141711080_1 *v15;
    struct s_141710970_37 *v18;
    struct s_14529f360_0 *v21;
    struct s_140fc33c0_0 *v25;
    struct s_1452e2b10_0 *v26;
    void *v28, *v46;
    struct s_141710970_42 *v31;
    struct s_141710970_38 *v32;
    float v35, v36, v42, v43;
    struct s_141710970_40 *v50;
    struct s_141710970_41 *v52;
    struct s_141710970_43 *v53;
    struct s_145302dc0_1 *v54;
    uint8_t local_5b1;
    uint32_t local_5b0;
    uint8_t local_5ac[4];
    uint64_t local_5a8;
    uint64_t local_5a0;
    uint128_t local_598;
    uint128_t local_588;
    uint128_t local_578;
    uint128_t local_568;
    uint128_t local_558;
    uint64_t local_548;
    uint8_t local_518[305];
    uint8_t local_3d8[864];

    v1 = a2->f0x9c_32;
    local_5b1 = a5;
    v2 = (struct s_141710970_33 *)sub_141710040(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1616))));
    v3 = v2 == NULL;
    if (v3) {
        *(uint32_u *)local_5ac = 0;
    } else {
        v4 = (struct s_141710970_34 *)v2->f0x128_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = ((uint64_t)v4 & 0xffffffffffffff00) | (v4->f0xb0_8 & 1);
        }
        *(uint32_u *)local_5ac = (v5 & 0xffffffffffffff00) | ((uint8_t)v5 ^ 1);
    }
    v6 = 1;
    v7 = ((int8_t (*)(FD_ANYARGS))sub_141711170)(a1, 0xffffffff, 1,   &v8);
    v9 = v7;
    if ((uint8_t)v7 != 0) {
        v10 = a1->f0x130_32;
        if ((v10 >> 25) & 1) {
            local_5b0 = 0;
        } else {
            local_5b0 = ((uint64_t)v10 & 0xffffffffffffff00) | (uint8_t)!((v10 >> 21) & 1);
        }
    } else {
        local_5b0 = 0;
    }
    if (a4 == 0) {
        if (__builtin_expect(!!((a1->f0x132_8 & 4) != 0), 1)) {
            v11 = ((int32_t (*)(FD_ANYARGS))sub_145158560)(a2->f0x9c_32, 2, 0,   &v8);
            v6 = (uint8_t)v11 ^ 1;
        } else {
            v6 = 0;
        }
    }
    v12 = sub_140327df0(a1->f0xa87_8);
    v13 = v12;
    local_5a0 = sub_1417110a0(a1);
    if (((a3 ^ 1) | v6) == 0) {
        v13 = (uint8_t)v12 & (uint8_t)sub_1401781c0(a1->f0x130_32);
    }
    if (!v3) {
        v14 = (struct s_141710970_34 *)v2->f0x128_64;
        v15 = (struct s_141711080_1 *)v2->f0x5f0_64;
        v16 = (uint8_t)v7 & (uint8_t)sub_141711130(((struct s_14000e2a0_40 *)(v14)), v15);
        v9 = v16;
        v17 = local_5b0;
        local_5b0 = ((uint64_t)v17 & 0xffffffffffffff00) | ((uint8_t)v17 & v16);
        v6 = v6 & (uint8_t)sub_141711080(v14, v15);
        v13 = v13 & (uint8_t)sub_141711360(v2, __noarg, __noarg, __noarg);
    }
    v18 = ((struct s_141710970_37 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(a2->f0x9c_32) + 1632) + 32)));
    if (v18 != NULL) {
        v19 = VCALL(v18, 47)(v18,   &v8);
        if (__builtin_expect(!!((uint8_t)v19 == 0), 0)) {
            v18 = NULL;
        }
    }
    v20 = a2->f0x9c_32;
    local_5a8 = (uint64_t)a2;
    v21 = (struct s_14529f360_0 *)sub_144dd79f0(v20);
    if (__builtin_expect(!!(v21 != NULL && local_5b1 != 0), 0)) {
        if (v18 != NULL) {
            v22 = v18->f0xd0_32;
            if ((v22 & 0x7ff) == 138) {
                if ((uint8_t)sub_140d49890(v21, ((struct class_1461bf888 *)(((char *)((void *)v18)) + 312))) != 0) {
                    v23 = v22;
                    goto L_b20;
                }
            }
        }
        a1->f0x136_8 = a1->f0x136_8 | 0x40;
        local_558 = *(uint128_t *)(((char *)((void *)a1)) + 1360);
        ((struct class_146661d60 *)((struct class_146661d60 *)&local_548))->ctor(&local_558);
        sub_14012ae30(((struct class_1466e4b68 *)(local_518)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 320)));
        *(uint8_t *)&local_518[304] = ((a1->f0xa86_8 << 1) & 0x10) | (((v13 << 3) + *(uint8_t *)local_5ac) | (v6 << 2) | ((uint8_t)local_5b0 << 1) | (*(uint8_t *)&local_518[304] & 0xe0));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3d8))->ctor_17(((struct class_146661d60 *)(&local_548)));
        sub_141711320(a1, v21, ((struct class_14641c458 *)(local_3d8)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3d8))->dtor((uint64_t)(&v8));
        local_548 = (uint64_t)&g_146661d60;
        *(ptr_u *)local_518 = (void *)&g_1466e4b68;
        *(uint32_u *)&local_518[252] = 0;
        v24 = *(uint64_u *)&local_518[256];
        if (__builtin_expect(!!(v24 != 0), 0)) {
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v24,   &v25,   &v8);
        } else {
            v25 = (struct s_140fc33c0_0 *)&g_146661d60;
        }
        *(uint32_u *)&local_518[248] = 0;
        *(uint64_u *)&local_518[256] = 0;
        v26 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_518[240]));
        if (__builtin_expect(!!(v26 != NULL), 0)) {
            ((uint64_t (*)(FD_ANYARGS))sub_1452e2b10)(v26, *(uint16_u *)&local_518[232],   &v8,   &v25);
        }
        return __regs(  (uint64_t)v25,   v8);
    }
    if (v18 != NULL) {
        v23 = v18->f0xd0_32;
    L_b20:
        if ((v23 & 0x7ff) == 138) {
            v27 = v18->f0x33c_8 & 0x87;
            v28 = ((char *)((void *)a1)) + 320;
            v18->f0x33d_8 = (v18->f0x33d_8 & 0xfd) | ((uint8_t)*(uint32_u *)local_5ac << 1);
            v18->f0x33c_8 = (v13 << 6) | (v6 << 5) | ((uint8_t)local_5b0 << 4) | (v9 << 3) | v27;
            v29 = a1->f0x1a0_32;
            v30 = (uint64_t)v29 & 0x1ffff;
            if (__builtin_expect(!!(v30 != 0x1ffff), 0)) {
                v31 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3))));
                if (v31 == NULL) {
                    v32 = NULL;
                } else {
                    v33 = v31->f0x30_32;
                    v34 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
                    v32 = (struct s_141710970_38 *)((((v29 >> 22) ^ ((v34 >> 17) & 0x3ff)) | ((v34 & v33) ^ v33)) == 0 ? v31->f0x8_32 * (uint32_t)v30 + v31->f0x0_64 : 0);
                }
            } else {
                v32 = NULL;
            }
            sub_141711060(v18, ((struct s_1400028d0_0 *)(v28)));
            if ((uint8_t)sub_141711500(a1) != 0) {
                *(uint128_t *)(((char *)((void *)v18)) + 768) = *(uint128_t *)(((char *)((void *)a1)) + 1360);
                a1->f0x92c_32 = *(uint32_u *)&g_14abbef40;
            }
            v35 = a1->f0x5a0_f32;
            v36 = a1->f0x5a4_f32;
            v37 = v32 == NULL;
            if (v37) {
                v38 = (uint128_t)as_u32(v36);
            } else {
                local_588 = *(uint128_t *)(((char *)((void *)v32)) + 112);
                sub_144dc3790(&local_588, &local_568);
                local_598 = *(uint128_t *)(local_5a8 + 112);
                sub_144dc3790(&local_598, &local_578);
                v39 = v_fsub32x4(local_578, local_568);
                v40 = v_shuffle32x4(v_fmul32x4(v39, v39), 0, 0, 1, 2, 7);
                v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                v42 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7)));
                v43 = as_f32(rsqrtss(as_u32(v42)));
                v44 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v42), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v43 * v43 * v42, -0.5f, 0.5f), v43, v43) * v42), 0, 32);
                v38 = insert128(v44, as_u32(f32_min_x86(f32_max_x86(as_f32((uint32_t)v44), v36), v35)), 0, 32);
            }
            v45 = a1->f0x540_32;
            v46 = ((char *)((void *)a1)) + 1328;
            if (v45 != 0xdd676155 && v45 != 0x5891fda9) {
                v47 = (uint128_t)as_u32(v35);
                v48 = 0x3e99999a;
            } else if (v37) {
                v47 = (uint128_t)as_u32(v35);
                v48 = 0x3e800000;
            } else if (v32->f0x30_8 != 3) {
                v47 = (uint128_t)as_u32(v35);
                v48 = 0x3e800000;
            } else {
                v49 = *(uint32_u *)(local_5a8 + 156);
                if (__builtin_expect(!!((uint8_t)sub_144f8be40(v49, 0, 0) != 0), 1)) {
                    v47 = 0x3fc00000;
                    v48 = 0x3e800000;
                } else {
                    v50 = (struct s_141710970_40 *)sub_144e63d10(v49);
                    if (v50 == NULL || (v50->f0xb79_8 & 8) == 0) {
                        v51 = 0;
                    } else {
                        v51 = ((uint64_t)(sub_1450021b0(v50->f0x688_64)));
                    }
                    v52 = (struct s_141710970_41 *)sub_144e63d10(v32->f0x9c_32);
                    if (v52 == NULL || (v52->f0xb79_8 & 8) == 0) {
                        v47 = (uint128_t)as_u32(v35);
                        v48 = 0x3e800000;
                    } else {
                        v53 = (struct s_141710970_43 *)sub_1450021b0(v52->f0x688_64);
                        if (v53 == NULL) {
                            v47 = (uint128_t)as_u32(v35);
                            v48 = 0x3e800000;
                        } else {
                            if (v53->f0x30_8 != 2) {
                                v47 = (uint128_t)as_u32(v35);
                            } else {
                                v47 = *(uint32_u *)&g_14a4a01ac;
                            }
                            if (__builtin_expect(!!(v51 == (uint64_t)v53), 0)) {
                                v47 = (uint128_t)as_u32(v35);
                                v48 = 0x3e800000;
                            } else {
                                v48 = 0x3e800000;
                            }
                        }
                    }
                }
            }
            sub_141711070(((struct s_140439fc0_0 *)(v46)), v38, v47);
            v18->f0x310_32 = v47;
            v18->f0x314_32 = v48;
            v54 = (struct s_145302dc0_1 *)local_5a0;
            v18->f0x318_64 = 0x3fc000003e4ccccd;
            return __tailcall(sub_145302dc0(((char *)((void *)v18)) + 800, v54));
        }
    }
    v25 = (struct s_140fc33c0_0 *)sub_144d9f7c0(v20);
    if (__builtin_expect(!!(v25 == NULL), 1)) {
        return __regs(  (uint64_t)v25,   v8);
    }
    return __tailcall(sub_140fc33c0(v25));
}

void sub_141711060(void *a1, struct s_14012ae30_1 *a2)
{
    sub_14012ae30(((struct class_1466e4b68 *)(((char *)(a1)) + 480)), a2); return;
}

void sub_141711070(struct s_141711070_0 *a1, float a2, float a3)
{
    a1->f0x74_f32 = f32_min_x86(a2, a3);
    a1->f0x70_f32 = a3;
    return;
}

int8_t sub_141711080(struct s_141711080_0 *a1, struct s_141711080_1 *a2)
{
    if (__builtin_expect(!!(a2 == NULL || (a2->f0x38_8 & 8) != 0), 1)) {
        return (a1->f0xb0_8 & 8) >> 3;
    }
    return 1;
}

uint64_t sub_1417110a0(struct class_146660100 *a1)
{
    uint32_t v1;

    if (__builtin_expect(!!((uint8_t)sub_1417110f0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0), 0)) {
        v1 = a1->f0x1a0_32;
        if ((uint8_t)sub_14501bbd0(v1, a1->f0x1f0_8) != 0) {
            return sub_144de7c70(v1);
        }
    }
    return 0;
}

int8_t sub_1417110f0(uint32_t a1)
{
    uint64_t v1;
    struct s_1417110f0_32 *v2;
    uint32_t local_c;

    sub_140c29de0(&local_c, a1);
    v1 = ((uint64_t)(sub_140c29e20(local_c)));
    if (v1 != 0) {
        v2 = ((struct s_140da58e0_33 *)(*(ptr_u *)v1));
        if (v2 != NULL) {
            return v2->f0x171_8;
        }
    }
    return 0;
}

int32_t sub_141711130(struct s_141711130_0 *a1, struct s_141711130_1 *a2)
{
    uint64_t rax;
    uint32_t v1, v2;

    if (__builtin_expect(!!(a2 != NULL && (a2->f0x38_8 & 8) == 0), 0)) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = *(uint32_u *)176;
    } else {
        v2 = a1->f0xb0_32;
        if (((uint8_t)v2 & 1) != 0) {
            rax = v2;
            return (rax & 0xffffffffffffff00) | 1;
        }
        v1 = v2;
    }
    return (v1 >> 16) & 1;
}

int8_t sub_141711170(struct class_146660100 *a1, uint32_t a2, uint8_t a3)
{
    struct s_141711170_32 *v1;
    uint32_t v2, v6;
    uint64_t v3;
    bool v4;
    struct s_141711170_33 *v5;
    struct s_14026a8d0_0 *v7;

    v1 = (struct s_141711170_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint32_t)sub_1417112c0(v1) == 0 || (a1->f0x134_32 & 0x20020) != 0), 0)) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = ((uint64_t)(sub_144eda700(v2)));
    if (v3 != 0) {
        if ((*(uint8_t *)(v3 + 1577) & 0x20) != 0 || (*(uint8_t *)(v3 + 1585) & 0x20) != 0) {
            return 0;
        }
    }
    v4 = a3 == 0;
    if (!v4 && a2 == 10 && (a1->f0x130_32 & 0x200) != 0) {
        return 0;
    }
    v5 = (struct s_141711170_33 *)sub_144dd7540(v2);
    if (v5 == NULL || (v5->f0x10_8 & 0x20) == 0 || v5->f0x898_64 == 0) {
        v6 = a1->f0xd0_32;
        if (__builtin_expect(!!(v4), 0)) {
            if ((v6 & 0x1f80000) == 0x300000) {
                return 0;
            }
        } else if ((uint8_t)sub_141711290(v6, (uint16_t)a1->f0x130_32, a2) == 0 || (v6 & 0x1f80000) == 0x300000) {
            return 0;
        }
        v7 = (struct s_14026a8d0_0 *)sub_1413397d0(a1->f0x1a0_32, a1->f0x1f0_8);
        if (v7 != NULL) {
            v7 = (struct s_14026a8d0_0 *)sub_141349460(v1, v7, __noarg, __noarg);
            if ((uint8_t)(uint64_t)v7 != 0) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}

int8_t sub_141711290(uint32_t a1, uint16_t a2, uint32_t a3)
{
    if (__builtin_expect(!!((a3 != -1 ? a3 : (uint32_t)((int32_t)(a1 << 7) >> 25)) - 1 < 2), 0)) {
        if (__builtin_expect(!!((int8_t)a2 > -1), 1)) {
            return 1;
        }
    } else if (!((a2 >> 8) & 1)) {
        return 1;
    }
    return 0;
}

int32_t sub_1417112c0(struct s_1417112c0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1417112c0_32 *v4;

    v1 = a1->f0x9c_32;
    v2 = sub_14526f770(v1);
    if (v2 != 0) {
        return sub_1404cbce0(((struct s_1404cbce0_0 *)(v2 + 4256)));
    }
    if ((uint8_t)sub_140686420(v1) != 0) {
        v3 = 0;
    } else {
        v4 = (struct s_1417112c0_32 *)sub_140c7a060(a1->f0x9c_32);
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = v4->f0x8_32;
        }
    }
    return v3;
}

void sub_141711320(struct class_146660100 *a1, struct s_14529f360_0 *a2, struct s_140f20540_2 *a3)
{
    uint8_t local_a0[144];

    sub_140f20540(a2, ((struct class_1461bf888 *)(local_a0)), a3);
    sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 2368)), ((struct class_1461bf888 *)(local_a0)));
    return;
}

int32_t sub_141711360(struct s_141711360_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t rax;
    void *v1;
    bool v2, v4;
    struct s_141711360_32 *v3;
    uint32_t v5;

    if ((a1->f0xa98_8 & 8) != 0) {
        rax = 0;
        return rax;
    }
    v1 = (void *)a1->f0x128_64;
    v2 = v1 == NULL;
    if (__builtin_expect(!!(!v2), 1)) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(((char *)(v1)) + 120) & 0x10) != 0 || (*(uint8_t *)(((char *)(v1)) + 176) & 1) != 0) {
            return rax;
        }
    }
    v3 = (struct s_141711360_32 *)a1->f0x5f0_64;
    v4 = v3 == NULL;
    if (__builtin_expect(!!(v4), 0)) {
        v5 = 0;
    } else {
        if ((v3->f0x3b_8 & 0x20) != 0) {
            rax = (rax & 0xffffffffffffff00) | 1;
            return rax;
        }
        if (__builtin_expect(!!((a1->f0x450_8 & 1) != 0 && (v3->f0x3a_8 & 2) != 0), 0)) {
            if (__builtin_expect(!!((a1->f0xa99_8 & 0x10) == 0), 1)) {
                v5 = (a4 & 0xffffffffffffff00) | 1;
                goto L_b10;
            }
        }
        if (*(uint8_t *)(((char *)((void *)v3)) + (uint64_t)v3->f0x180_32 * 320 + 400) != 0 && (a1->f0xa9b_8 & 2) == 0) {
            rax = 0;
            return rax;
        }
        if ((v3->f0x3a_8 & 0x10) != 0) {
            rax = 0;
            return rax;
        }
        rax = 0;
        v5 = 0;
    }
L_b10:
    if (v2) {
        rax = v5;
        return rax;
    }
    if ((*(uint8_t *)(((char *)(v1)) + 176) & 0x20) != 0) {
        rax = 0;
        return rax;
    }
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(v1)) + 120) & 8) == 0), 1)) {
        rax = v5;
        return rax;
    }
    rax = (rax & 0xffffffffffffff00) | 1;
    if (v4 || ((*(uint8_t *)(((char *)((void *)v3)) + (uint64_t)v3->f0x180_32 * 320 + 400) == 0 || (a1->f0xa9b_8 & 2) != 0) && (v3->f0x3a_8 & 0x10) == 0)) {
        return rax;
    }
    rax = v5;
    return rax;
}

struct class_1466e4b68 *class_1466e4b68::ctor_2()
{
    this->f0x28_32 = 0;
    *(v256_u *)(((char *)((void *)this)) + 8) = v256(0, 0, 0, 0);
    this->vt = ((struct class_1466e4b68_vtbl *)((void *)&g_1466e4b68));
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x60_32 = 0x1ffff;
    *(uint128_u *)(((char *)((void *)this)) + 100) = 0;
    *(uint128_u *)(((char *)((void *)this)) + 112) = 0;
    this->f0x80_32 = 0xffffff;
    this->f0x10c_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x98_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 160) = 0;
    this->f0xb0_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xc8_8 = 0;
    this->f0xe0_32 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 208) = 0;
    *(uint128_t *)(((char *)((void *)this)) + 240) = 0;
    this->f0x100_64 = 0;
    sub_144fdb460(((struct s_1400028d0_0 *)(this)));
    return this;
}

int32_t sub_141711500(struct class_146660100 *a1)
{
    uint64_t rdi;
    struct s_141711500_32 *v1;
    struct s_141711500_33 *v2;
    uint128_t v3, v5, v8, v11, v12, v13, v14, v15, v34, v37, v38, v46, v47, v48;
    struct s_141711500_34 *v4;
    float v6, v16, v17, v18, v19, v23, v24, v25, v26, v27, v28, v30, v32, v35, v36, v40, v44, v45;
    uint64_t v7, v10;
    int32_t v9, v20, v21, v29, v39;
    bool v22;
    void *v31, *v33, *v43;
    uint8_t v41;
    struct s_140e5d2f0_0 *v42;
    uint8_t local_f8[16];
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;

    v1 = (struct s_141711500_32 *)a1->f0x10_64;
    v2 = (struct s_141711500_33 *)sub_144e63d10(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        v3 = *(uint128_t *)(((char *)((void *)v2)) + 2096);
        v4 = (struct s_141711500_34 *)v2->f0x860_64;
        v5 = v_fmul32x4(v3, v3);
        v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)));
        if (v4 != NULL) {
            if ((v4->f0x1d_8 & 2) != 0) {
                v7 = v2->f0x688_64;
                local_e0 = 0xffffffff00000000;
                *(uint64_u *)local_f8 = v7;
                __unknown("unlifted vcvtps2ph",   -1.0f,   &v8);
                v9 = (uint32_t)(uint16_t)v8 | 0x10000;
                if ((uint8_t)((struct class_14653e240 *)((struct class_14653e240 *)v2))->vf47(local_f8, &local_e0, v9) == 0) {
                    rdi = v9;
                } else {
                    local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                    sub_144dc3790(&local_a8, &local_98);
                    v10 = local_e0;
                    local_b8 = local_98;
                    sub_14551dd20(v10, local_f8, &local_b8, v9);
                    v11 = *(uint128_t *)local_f8;
                    v12 = v_fmul32x4(v11, v11);
                    v6 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)));
                    rdi = v9;
                }
            }
        }
        if (v6 > 25.0f) {
            return (rdi & 0xffffffffffffff00) | 1;
        }
    }
    v13 = sub_1415bbc00(a1);
    v14 = *(uint64_u *)&g_14a4a01d4;
    v15 = v_fmul32x4(v14, v14);
    v16 = as_f32((uint32_t)v13) - as_f32((uint32_t)v15);
    if (v16 != 0.0f) {
        v17 = as_f32((uint32_t)v_shuffle32x4(v15, v15, 1, 1, 3, 3)) - as_f32((uint32_t)v15);
        if (v17 != 0.0f) {
            v18 = v16 / v17;
            v19 = as_f32((uint32_t)~(int32_t)-(int32_t)(v18 < 0.0f) & as_u32(f32_min_x86(1.0f, v18)));
        } else {
            v19 = 0.0f;
        }
    } else {
        v19 = 0.0f;
    }
    v20 = *(uint32_u *)&g_14a4a01dc;
    v21 = a1->f0x540_32;
    v22 = ((v21 == 0x9dfc5cdb) | (v21 == 0x1e120bf9)) != 0;
    v23 = *(float_u *)(v22 ? (uint64_t)&g_14a4a01fc : (uint64_t)&g_14a4a01e4);
    v24 = *(float_u *)(v22 ? (uint64_t)&g_14a4a0200 : (uint64_t)&g_14a4a01e8);
    v25 = *(float_u *)(v22 ? (uint64_t)&g_14a4a0204 : (uint64_t)&g_14a4a01ec);
    v26 = *(float_u *)(v22 ? (uint64_t)&g_14a4a0208 : (uint64_t)&g_14a4a01f0);
    v27 = *(float_u *)(v22 ? (uint64_t)&g_14a4a020c : (uint64_t)&g_14a4a01f4);
    v28 = *(float_u *)(v22 ? (uint64_t)&g_14a4a0210 : (uint64_t)&g_14a4a01f8);
    v29 = f32_to_i64_trunc(f32_fma(v19, (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14a4a01e0 - v20), (float)(int64_t)(uint64_t)v20));
    if (v29 == 0) {
        v30 = 1.0f;
    } else {
        v30 = f32_min_x86(1.0f, (float)(int64_t)(uint64_t)(uint32_t)sub_144dc06c0(a1->f0x92c_32) / (float)(int64_t)(uint64_t)v29);
    }
    v31 = (void *)a1->f0x538_64;
    v32 = f32_fma(v30, v26 - v25, v25);
    v33 = ((char *)((void *)a1)) + 1360;
    v34 = *(uint128_t *)v33;
    v35 = f32_fma(v30, v24 - v23, v23);
    v36 = f32_fma(v30, v28 - v27, v27);
    local_c8 = v34;
    v37 = sub_141711990(v31, &local_c8);
    local_d8 = v34;
    v38 = sub_1417118f0(v31, &local_d8);
    v39 = ((uint64_t)v31 & 0xffffffffffffff00) | 1;
    v40 = as_f32((uint32_t)(v38 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v41 = as_f32((uint32_t)v38) > v40 ? (uint32_t)(as_f32((uint32_t)v38) >= v35) : (uint32_t)(v40 >= v32);
    if (as_f32((uint32_t)v37 & 0x7fffffff) >= v36 || v41 != 0) {
        return v39;
    }
    v42 = (struct s_140e5d2f0_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v42 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_1451565c0(a1->f0x980_32, a1->f0x998_32) != 0) {
        v43 = ((char *)((void *)a1)) + 2368;
        if ((uint8_t)sub_140d49890(v42, ((struct class_1461bf888 *)(v43))) != 0) {
            sub_140e5d2f0(v42, local_f8, ((struct class_1461bf888 *)(v43)));
            v44 = f32_min_x86(v35, v36);
            v45 = v44 * v44;
            if (v45 > 0.0f && (v46 = v_fsub32x4(*(uint128_t *)local_f8, *(uint128_u *)v33), v47 = v_shuffle32x4(v_fmul32x4(v46, v46), 0, 0, 1, 2, 7), v48 = v_fadd32x4(v_shuffle32x4(v47, v47, 0, 2, 4, 6), v_shuffle32x4(v47, v47, 1, 3, 5, 7)), as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v48, v48, 0, 2, 4, 6), v_shuffle32x4(v48, v48, 1, 3, 5, 7))) >= v45)) {
                return v39;
            }
        }
    }
    return 0;
}

uint128_t sub_1417118f0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a2;
        local_48 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v3 = *(uint128_t *)(((char *)(a1)) + 80);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fsub32x4(v2, local_38), v3), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7)), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v1 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    }
    return v1;
}

uint128_t sub_141711990(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9;
    uint128_t local_48;
    uint128_t local_38;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v2 = *(uint128_t *)a2;
        local_48 = *(uint128_t *)(((char *)(a1)) + 112);
        sub_144dc3790(&local_48, &local_38);
        v3 = *(uint128_t *)(((char *)(a1)) + 64);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = rsqrtps(v6);
        v8 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v_fsub32x4(v2, local_38), v3), v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v7, v7), v6), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v7, v7)), 0, 0, 1, 2, 7);
        v9 = v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
        v1 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    }
    return v1;
}
