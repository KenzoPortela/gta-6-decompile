#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/scene/scene_140038eb0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/physics/physics_140069990.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140080400.h"
#include "americas/src/sub_story/game/audio/audio_1400804c0.h"
#include "americas/src/sub_story/game/audio/audio_140080870.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/renderer/renderer_140113ea0.h"
#include "americas/src/sub_story/game/network/network_140114060.h"
#include "americas/src/sub_story/game/peds/peds_1401141c0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1401331f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402eb220.h"
#include "americas/src/sub_story/game/task/ai_1402eb370.h"
#include "americas/src/sub_story/game/network/network_14037d3c0.h"
#include "americas/src/sub_story/game/camera/camera_14037dc10.h"
#include "americas/src/sub_story/game/camera/camera_14037e5d0.h"
#include "americas/src/sub_story/game/camera/camera_1404933f0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e7310.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/peds/peds_140bb09f0.h"
#include "americas/src/sub_story/game/animation/animation_140e6a070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14113ef70.h"
#include "americas/src/sub_story/game/stats/stats_1413ca6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14156c390.h"
#include "americas/src/sub_story/game/task/ai_141737720.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c8a130.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/peds/peds_142d70550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142dbecc0.h"
#include "americas/src/sub_story/game/physics/physics_14300cfb0.h"
#include "americas/src/sub_story/game/peds/peds_1430196a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c1c40.h"
#include "americas/src/sub_story/game/stats/stats_14376f600.h"
#include "americas/src/sub_story/game/peds/peds_14399bf00.h"
#include "americas/src/sub_story/game/peds/peds_14399bf30.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144dda2e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e67ff0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef3280.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef60c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/audio/audio_144ef6960.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144efb330.h"
#include "americas/src/sub_story/game/task/ai_144efb3d0.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/text/text_144fc0590.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf30.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/audio/audio_145125510.h"
#include "americas/src/sub_story/game/audio/audio_14513b880.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad320.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0260.h"
#include "americas/src/sub_story/game/scene/scene_1451fcc50.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/task/ai_145226dc0.h"
#include "americas/src/sub_story/game/network/network_14522cfc0.h"
#include "americas/src/sub_story/game/physics/physics_1452617d0.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/peds/peds_1453a9440.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145794540.h"

void sub_140080df0(struct s_140083720_0 *a1, struct s_144ef3e20_0 *a2)
{
    sub_140083720(a1, a2); return;
}

int32_t sub_140080e00(uint32_t a1, void *a2)
{
    struct s_140080e00_32 *v1;
    struct s_140080e00_33 *v2;

    v1 = (struct s_140080e00_32 *)sub_144da6540(a1);
    if (v1 != NULL) {
        v2 = (struct s_140080e00_33 *)v1->f0x10e0_64;
        if (v2 != NULL) {
            return sub_140080e40(((void *)(v2->f0x20_64)), v2->f0x28_16, ((uint64_t)(a2)));
        }
    }
    return 0;
}

int8_t sub_140080e40(void *a1, uint16_t a2, uint64_t a3)
{
    bool v1;

    v1 = (int32_t)sub_144ef5050(a1, a2, ((void *)(a3))) > -1;
    return v1;
}

void sub_140080e60(struct s_140080e60_0 *a1, void *a2)
{
    uint32_t v1;

    if (a1->f0x312_8 == 1) {
        sub_142d724f0(((struct s_142d724f0_0 *)(a1)), a2); return;
    }
    if (a1->f0x310_8 != 1 || (a1->f0x311_8 & 1) == 0) {
        if (a1->f0x313_8 != 1) {
            v1 = a1->f0x230_32;
        } else {
            v1 = *(uint32_u *)&g_148fdfbbc;
        }
    } else {
        v1 = *(uint32_u *)&g_148fdfc00;
    }
    *(uint32_u *)a2 = v1;
    return;
}

int32_t sub_140080eb0(uint64_t a1, struct s_140080eb0_1 *a2)
{
    void *v1;
    uint64_t v2, v8;
    struct s_140080eb0_32 *v3;
    uint8_t v4, v9;
    struct s_140080eb0_33 *v5;
    bool v6;
    uint32_t v7;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(v1))) == 0) {
        if ((uint8_t)sub_144ef60c0(((struct s_1400016d0_33 *)(v1))) == 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v3 = (struct s_140080eb0_32 *)sub_144dd7510(*(uint32_u *)(((char *)(v1)) + 156));
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = v3->f0xfa_8;
    if (v4 > 6 || !(((uint32_t)98 >> ((uint32_t)v4 & 0x1f)) & 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = (struct s_140080eb0_33 *)sub_144ef3e20(a2);
    v6 = v5 == NULL;
    if (__builtin_expect(!!(v6), 0)) {
        v2 = 0;
    } else {
        v7 = v5->f0x9c_32;
        if (__builtin_expect(!!((uint8_t)sub_144e238f0(v7) != 0), 0)) {
            v2 = v7;
        } else {
            if ((uint8_t)sub_145226d60(v7) == 0) {
                v2 = 0;
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v2 = v7;
        }
    }
    v8 = VCALL(a2, 2)(a2);
    if (v8 == 0 || *(uint8_t *)(v8 + 48) != 2) {
        v2 = (v2 & 0xffffffffffffff00) | 1;
        if (v6) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v8 = sub_144dd7510(v5->f0x9c_32);
        if (v8 == 0) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
    }
    v9 = *(uint8_t *)(v8 + 250);
    if (v9 > 6) {
        v2 = (v2 & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = (v2 & 0xffffffffffffff00) | lshr8(29, v9 & 0x1f);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_140080f90(struct s_140080f90_0 *a1, struct s_1401331f0_1 *a2)
{
    uint64_t rbx;
    struct s_140080f90_32 *v1;

    v1 = (struct s_140080f90_32 *)sub_144f68b80(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL), 1)) {
        if (__builtin_expect(!!((uint8_t)sub_144ef6160(a2) != 0), 0)) {
            rbx = (rbx & 0xffffffffffffff00) | 1;
            if ((v1->f0xcc8c_8 & 0x20) != 0) {
                return rbx;
            }
            if ((uint8_t)sub_140081060(v1->f0x5590_32, a1->f0x9c_32) != 0) {
                return rbx;
            }
            if (sub_1452fb8a0(v1->f0x56f0_32, 0) != 0) {
                return rbx;
            }
        }
        if (__builtin_expect(!!((uint8_t)sub_144ef60c0(a2) != 0), 0)) {
            if (__builtin_expect(!!((uint8_t)sub_145125510(a2, a1) != 0), 0)) {
                rbx = (rbx & 0xffffffffffffff00) | 1;
                return rbx;
            }
        }
        return sub_140081040(a2, a1);
    }
    rbx = 0;
    return rbx;
}

int8_t sub_140081040(struct s_1401331f0_1 *a1, struct s_140493a30_0 *a2)
{
    bool v1;

    v1 = sub_1452a8db0(a1, a2, 0) != 0;
    return v1;
}

int8_t sub_140081060(float a1, uint32_t a2)
{
    bool v1;

    v1 = a1 >= *(float_u *)sub_1409afd30(a2);
    return v1;
}

void sub_140081090(struct s_140081090_0 *a1, struct s_140081090_1 *a2)
{
    uint64_t v1, v2, v3;
    uint64_t local_40;
    uint8_t local_38[24];

    if ((int8_t)a2->f0x215_8 < 0) {
        return;
    }
    v1 = ((uint64_t)(sub_144ef3e20(a2)));
    if (v1 == 0) {
        return;
    }
    if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0))) == 0) {
        *(ptr_u *)local_38 = &local_40;
        local_40 = v1;
        *(ptr_u *)&local_38[8] = (void *)sub_14399bf30;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        v2 = (uint64_t)sub_140004380;
        v3 = (uint64_t)local_38;
    } else {
        *(ptr_u *)local_38 = &local_40;
        local_40 = v1;
        *(ptr_u *)&local_38[8] = (void *)sub_14399bf00;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        v2 = (uint64_t)sub_140004380;
        v3 = (uint64_t)local_38;
    }
    *(uint64_u *)(v3 + 24) = v2;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(v3)));
    a2->f0x215_8 = a2->f0x215_8 | 0x80;
    return;
}

int32_t sub_140081150(uint64_t a1, struct s_144ef3e20_0 *a2)
{
    uint64_t r14;
    void *v1;
    struct s_140081150_32 *v2, *v3, *v5, *v7, *v15, *v19;
    uint64_t v4, v21;
    uint32_t v6, v11, v12, v14, v17, v18;
    struct s_140081150_35 *v8;
    uint8_t v9;
    struct s_140081150_36 *v10;
    struct s_140081150_33 *v13;
    struct s_140081150_34 *v16;
    struct s_14037d3c0_0 *v20;
    uint32_t local_4c;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(v1))) == 0) {
        if ((uint8_t)sub_144ef60c0(((struct s_1400016d0_33 *)(v1))) == 0) {
            return 0;
        }
    }
    v2 = (struct s_140081150_32 *)sub_144ef3e20(a2);
    if (v2 == NULL) {
        v3 = v2;
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
    }
    if ((uint8_t)sub_140081040(((struct s_1400016d0_33 *)(v1)), v2) == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1401331f0)(&local_4c, v1,   &v5);
        v6 = local_4c;
        if (v6 == 0) {
            v2 = v5;
            v3 = v2;
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
        }
        local_48 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_48, local_38);
        v7 = (struct s_140081150_32 *)sub_14037dc10(v6, v2->f0x9c_32, 0x1ffff, local_38);
        if ((uint8_t)(uint64_t)v7 == 0) {
            v2 = v7;
            v3 = v2;
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
        }
        v8 = (struct s_140081150_35 *)sub_14037e5d0(v6, v2, 0, 1);
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = v8->f0x5e_8;
        }
        v10 = (struct s_140081150_36 *)sub_1400834e0(v6, v2, 0, 1);
        if (v10 != NULL) {
            v9 = v9 | v10->f0x40_8;
        }
        v3 = (struct s_140081150_32 *)sub_141c8a130(v6, v2, 0);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v3 != 0), 1)) {
            r14 = 0;
        } else {
            if ((v9 & 1) == 0) {
                v4 = 0;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
            }
            r14 = 0;
        }
    }
    v11 = v2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v11) != 0) {
        v12 = v11;
    } else {
        v13 = (struct s_140081150_33 *)sub_145226dc0(v11);
        if (v13 == NULL) {
            v12 = v11;
        } else {
            v14 = v13->f0x664_32;
            if (v14 == 0x1ffff) {
                v15 = NULL;
                v12 = *(uint32_u *)((v15 != NULL ? (uint64_t)v15 : (uint64_t)v2) + 156);
            } else {
                v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v17 = v14 & 0x1ffff;
                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                if ((~v18 & v16->f0x30_32) != 0) {
                    v19 = NULL;
                } else if ((v18 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                    v19 = NULL;
                } else {
                    v19 = (struct s_140081150_32 *)(v17 * v16->f0x8_32 + v16->f0x0_64);
                }
                v12 = *(uint32_u *)((v19 != NULL ? (uint64_t)v19 : (uint64_t)v2) + 156);
            }
        }
    }
    v20 = (struct s_14037d3c0_0 *)sub_144ef4370(v12);
    v4 = (r14 & 0xffffffffffffff00) | 1;
    if (v20 != NULL) {
        if (as_f32((uint32_t)sub_14037d3c0(v20, v1)) >= 0.01f) {
            v21 = sub_140bb0d90(v12);
            v4 = (uint32_t)v21;
            v3 = (struct s_140081150_32 *)((v21 & 0xffffffffffffff00) | 1);
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
        }
    }
    v3 = NULL;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
}

int32_t sub_140081330(uint64_t a1, struct s_144ef3e20_0 *a2)
{
    uint64_t r14;
    void *v1;
    struct s_140081330_32 *v2, *v3, *v5, *v7, *v15, *v19, *v21;
    uint64_t v4;
    uint32_t v6, v11, v12, v14, v17, v18;
    struct s_140081330_35 *v8;
    uint8_t v9;
    struct s_140081330_36 *v10;
    struct s_140081330_33 *v13;
    struct s_140081330_34 *v16;
    struct s_14037d3c0_0 *v20;
    uint32_t local_4c;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(v1))) == 0) {
        if ((uint8_t)sub_144ef60c0(((struct s_1400016d0_33 *)(v1))) == 0) {
            return 0;
        }
    }
    v2 = (struct s_140081330_32 *)sub_144ef3e20(a2);
    if (v2 == NULL) {
        v3 = v2;
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
    }
    if ((uint8_t)sub_140081040(((struct s_1400016d0_33 *)(v1)), v2) == 0) {
        ((uint64_t (*)(FD_ANYARGS))sub_1401331f0)(&local_4c, v1,   &v5);
        v6 = local_4c;
        if (v6 == 0) {
            v2 = v5;
            v3 = v2;
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
        }
        local_48 = *(uint128_t *)(((char *)((void *)v2)) + 112);
        sub_144dc3790(&local_48, local_38);
        v7 = (struct s_140081330_32 *)sub_14037dc10(v6, v2->f0x9c_32, 0x1ffff, local_38);
        if ((uint8_t)(uint64_t)v7 == 0) {
            v2 = v7;
            v3 = v2;
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
        }
        v8 = (struct s_140081330_35 *)sub_14037e5d0(v6, v2, 0, 1);
        if (v8 == NULL) {
            v9 = 0;
        } else {
            v9 = v8->f0x5e_8;
        }
        v10 = (struct s_140081330_36 *)sub_1400834e0(v6, v2, 0, 1);
        if (v10 != NULL) {
            v9 = v9 | v10->f0x40_8;
        }
        v3 = (struct s_140081330_32 *)sub_141c8a130(v6, v2, 0);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v3 != 0), 1)) {
            r14 = 0;
        } else {
            if ((v9 & 1) == 0) {
                v4 = 0;
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
            }
            r14 = 0;
        }
    }
    v11 = v2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v11) != 0) {
        v12 = v11;
    } else {
        v13 = (struct s_140081330_33 *)sub_145226dc0(v11);
        if (v13 == NULL) {
            v12 = v11;
        } else {
            v14 = v13->f0x664_32;
            if (v14 == 0x1ffff) {
                v15 = NULL;
                v12 = *(uint32_u *)((v15 != NULL ? (uint64_t)v15 : (uint64_t)v2) + 156);
            } else {
                v16 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v17 = v14 & 0x1ffff;
                v18 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2));
                if ((~v18 & v16->f0x30_32) != 0) {
                    v19 = NULL;
                } else if ((v18 & 0x7fe0000) != (v14 & 0xfffe0000)) {
                    v19 = NULL;
                } else {
                    v19 = (struct s_140081330_32 *)(v17 * v16->f0x8_32 + v16->f0x0_64);
                }
                v12 = *(uint32_u *)((v19 != NULL ? (uint64_t)v19 : (uint64_t)v2) + 156);
            }
        }
    }
    v20 = (struct s_14037d3c0_0 *)sub_144ef4370(v12);
    v4 = (r14 & 0xffffffffffffff00) | 1;
    if (v20 == NULL) {
        v3 = NULL;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
    }
    if (as_f32((uint32_t)sub_14037d3c0(v20, v1)) >= 0.01f) {
        v21 = (struct s_140081330_32 *)sub_144e23bb0(v12);
        if (v21 != NULL) {
            v3 = (struct s_140081330_32 *)(((uint64_t)v21 & 0xffffffffffffff00) | 1);
            if ((v21->f0x10_8 & 1) != 0) {
                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
            }
            v21 = v3;
        }
        v4 = 0;
        v3 = (struct s_140081330_32 *)(((uint64_t)v21 & 0xffffffffffffff00) | 1);
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
    }
    v3 = NULL;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & (uint8_t)(uint64_t)v3);
}

int32_t sub_140081520(struct s_140081520_0 *a1, struct s_140081520_1 *a2)
{
    uint64_t rbp;
    struct s_140081520_32 *v1;
    void *v2;
    uint32_t v3, v7, v12;
    struct s_140081520_33 *v4;
    struct s_140081520_34 *v5;
    bool v6;
    struct s_140081520_35 *v8;
    struct s_140081520_36 *v9;
    struct s_1401141c0_0 *v10;
    uint64_t v11;
    struct s_140081520_37 *v13;
    struct s_140081520_38 *v14;
    uint32_t local_80;
    uint32_t local_7c;
    uint128_t local_78;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = (struct s_140081520_32 *)VCALL(a2, 2)(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_1401331f0(&local_7c, ((struct s_1400016d0_33 *)(v2)));
    v3 = local_7c;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_140081520_33 *)sub_144ef4620(a2);
    v5 = (struct s_140081520_34 *)sub_144ef3e20(a2);
    v6 = v5 == NULL;
    if ((v6 | (v4 != NULL)) == 0) {
        v4 = (struct s_140081520_33 *)sub_144dd7510(v5->f0x9c_32);
    }
    if (v4 != NULL) {
        if ((uint8_t)sub_14506c670(((struct s_14006bfa0_0 *)(v4->f0x20_64)), v4->f0x9c_32) != 0) {
            return 0;
        }
    }
    if (!v6) {
        v7 = *(uint32_u *)(((char *)(v2)) + 156);
        v8 = (struct s_140081520_35 *)sub_144ef6110(v7);
        if (v8 == NULL) {
            rbp = v7;
        } else {
            v9 = (struct s_140081520_36 *)sub_144ef6310(v7);
            if (v9 != NULL) {
                if ((uint8_t)sub_14513b880(v9->f0x14_32, v9->f0x30_8) != 0) {
                    rbp = v7;
                    goto L_b13;
                }
            }
            if (sub_144f81f90(v8->f0x128_32) == 0) {
                rbp = v7;
            } else {
                v10 = (struct s_1401141c0_0 *)sub_144fc0590(v5->f0x9c_32);
                if (v10 == NULL) {
                    rbp = v7;
                } else {
                    local_58 = 0;
                    v11 = sub_140113ea0(v8);
                    sub_1400f1800(v8->f0x128_32, &local_80);
                    if ((uint32_t)sub_1401141c0(v10, local_80, (uint32_t)v11, 0, ((uint64_t)(&local_58))) == 0) {
                        return 0;
                    }
                    rbp = 0;
                }
            }
        }
    }
L_b13:
    if ((uint8_t)sub_1402eb220(v3, 0, 1) != 0) {
        if ((uint8_t)sub_144ef6160(((struct s_1400016d0_33 *)(v2))) == 0) {
            return 0;
        }
        if ((uint8_t)sub_1413ca6e0(((struct s_1400016d0_33 *)(v2)), v1) != 0) {
            return 0;
        }
    }
    local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_78, local_68);
    if ((uint8_t)sub_14037dc10(v3, v1->f0x9c_32, 0x1ffff, local_68) == 0) {
        return 0;
    }
    v12 = (rbp & 0xffffffffffffff00) | 1;
    v13 = (struct s_140081520_37 *)sub_14037e5d0(v3, v1, 0, 1);
    if (v13 != NULL && v13->f0x5e_8 != 0) {
        return v12;
    }
    v14 = (struct s_140081520_38 *)sub_1400834e0(v3, v1, 0, 1);
    if (v14 != NULL && (v14->f0x40_8 & 1) != 0) {
        return v12;
    }
    if ((uint8_t)sub_141c8a130(v3, v1, 0) != 0) {
        return v12;
    }
    return 0;
}

void *sub_140081740(void *a1, uint32_t a2)
{
    return ((char *)(a1)) + (uint64_t)(uint32_t)sub_140e6b1c0(a2) * 480 + 0x56f0;
}

int8_t sub_140081770(struct s_140081b10_0 *a1, uint128_t a2)
{
    uint64_t v1;

    v1 = sub_140081b10(a1, a2);
    return (uint32_t)v1 >= *(uint32_u *)&g_14aaf40d4;
}

void *sub_140081790(uint32_t a1)
{
    struct s_140081790_32 *v1;
    uint32_t v2, v7, v9, v10, v15, v16, v17, v21;
    void *v3, *v4, *v12, *v18;
    uint64_t v5, v6, v13, v14, v19, v20;
    struct s_140081790_33 *v8;
    int32_t v11;

    if (a1 == 0) {
        return NULL;
    }
    v1 = ((struct s_140049890_33 *)(*(ptr_u *)&g_14a922fc0));
    if (v1 == NULL) {
        return NULL;
    }
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v2 = v1->f0x14_32;
        if (v2 == 0) {
            return NULL;
        }
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = (uint64_t)v2 << 2;
        v6 = 0;
        for (;;) {
            v7 = *(uint32_u *)(((char *)(v3)) + v6);
            v8 = ((struct s_14003aff0_32 *)(((char *)(v4)) + v7));
            if (*(uint32_u *)((v7 != 0 ? (uint64_t)v8 : (uint64_t)v7) + 32) == a1) {
                v9 = v2;
                break;
            }
            v6 = v6 + 4;
            if (v5 == v6) {
                v8 = NULL;
                v9 = v2;
                break;
            }
        }
    } else {
        v10 = v1->f0x14_32;
        v3 = (void *)v1->f0x18_64;
        v11 = v10 - 1;
        if (v11 < 0) {
            v8 = NULL;
            v9 = v10;
        } else {
            v12 = *(ptr_u *)&g_14ab83ec0;
            v13 = 0;
            v14 = (uint32_t)v11;
            for (;;) {
                v15 = (uint32_t)(v13 + v14) >> 1;
                v16 = *(uint32_u *)(((char *)(v3)) + ((uint64_t)v15 << 2));
                v8 = ((struct s_14003aff0_32 *)(((char *)(v12)) + v16));
                v17 = *(uint32_u *)((v16 != 0 ? (uint64_t)v8 : (uint64_t)v16) + 32);
                if (v17 == a1) {
                    v9 = v10;
                    break;
                }
                if (v17 > a1) {
                    v14 = v15 - 1;
                } else {
                    v13 = v15 + 1;
                }
                if ((int32_t)v13 > (int32_t)v14) {
                    v8 = NULL;
                    v9 = v10;
                    break;
                }
            }
        }
    }
    if (v8 != NULL) {
        return (void *)v8;
    }
    if (v9 != 0) {
        v19 = (uint64_t)v9 << 2;
        v18 = *(ptr_u *)&g_14ab83ec0;
        v20 = 0;
        do {
            v21 = *(uint32_u *)(((char *)(v3)) + v20);
            v8 = (struct s_140081790_33 *)(v21 == 0 ? (uint64_t)v21 : (uint64_t)v18 + v21);
            if ((uint8_t)sub_1432c1c40(*(uint32_u *)(*(uint64_u *)(((char *)((void *)v8)) + 16) + 24), ((struct s_14003aff0_32 *)(*(uint64_u *)(((char *)((void *)v8)) + 40))), a1) != 0) {
                return (void *)v8;
            }
            v20 = v20 + 4;
        } while (v19 != v20);
    }
    return NULL;
}

int8_t sub_1400818b0(uint32_t a1)
{
    struct s_1400818b0_32 *v1;
    uint8_t v2;
    struct s_1400818b0_33 *v3;
    uint64_t v4, v5;

    v1 = (struct s_1400818b0_32 *)sub_144f68b80(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 0;
    } else {
        v3 = (struct s_1400818b0_33 *)v1->f0xcc98_64;
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            v4 = sub_144da10f0(v3->f0x9c_32);
            if (v4 != 0) {
                if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v4 + 288)), 82) != -1) {
                    return 1;
                }
            }
        } else if (v1->f0xccbe_8 != 0) {
            v5 = sub_144dc06c0(v1->f0xcca4_32);
            return (uint32_t)v5 < 5000;
        }
        v2 = (v1->f0xccc0_8 & 4) >> 2;
    }
    return v2;
}

void *sub_140081940(struct s_140081940_0 *a1, void *a2, uint8_t a3)
{
    struct s_145794540_0 *v1;
    struct s_145794540_1 *v2;

    v1 = (struct s_145794540_0 *)sub_140081bf0(a1->f0x7d0_32, ((void *)(a1->f0x7d8_64)), ((uint64_t)(a2)));
    if (__builtin_expect(!!(a3 == 0), 1)) {
        return (void *)v1;
    }
    v2 = (struct s_145794540_1 *)sub_140083b20(a1->f0x34_32, ((struct s_140083b20_1 *)(a1->f0x38_64)), ((uint64_t)(a2)));
    if (v2 != NULL) {
        if (v1 == NULL) {
            return (void *)v2;
        }
        if ((uint8_t)sub_145794540(v1, v2) == 0) {
            return (void *)v2;
        }
    }
    return (void *)v1;
}

int32_t sub_1400819b0(struct s_14522cfc0_0 *a1, uint32_t a2)
{
    uint64_t rdi;
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1400819b0_32 *v4;
    uint8_t local_78[32];
    uint8_t local_58[48];

    v1 = (uint32_t)sub_14522cfc0(a1, local_58, 6);
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 1;
        v2 = (rdi & 0xffffffffffffff00) | 1;
        for (;;) {
            v4 = ((struct s_140001440_32 *)(*(ptr_u *)(local_78 + (v3 << 3) + 24)));
            if (v4 != NULL) {
                if ((uint8_t)sub_140114060(v4->f0x9c_32, a2) != 0) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v3 < v1);
            if (v3 != v1) {
                v3 = v3 + 1;
            } else {
                break;
            }
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_140081a30(uint32_t a1, uint32_t a2, uint8_t a3, uint8_t a4, uint8_t a5)
{
    struct s_140081a30_32 *v1;
    uint8_t v2;
    uint32_t v3;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = (struct s_140081a30_32 *)sub_144f68b80(a1);
    if (v1 == NULL) {
        return 1;
    }
    v2 = a5;
    if (a2 != 0) {
        v3 = a2;
    } else {
        sub_140019da0(v1->f0xcc00_32, &local_2c);
        v3 = local_2c;
    }
    local_30 = 0;
    if (sub_142dc4350(((struct s_140007210_32 *)(v1)), v3, &local_30, a3, a4, v2) != 0) {
        if (as_f32(local_30) >= 0.5f) {
            return 3;
        }
    }
    return 1;
}

void *sub_140081ac0(struct s_14300cfb0_0 *a1, void *a2, uint32_t a3)
{
    void *v1;

    if (__builtin_expect(!!(a3 == 0), 0)) {
        v1 = (void *)&g_148fe3e90;
    } else {
        v1 = (void *)sub_1406d44d0(a1, a2, a3);
        if (v1 == NULL) {
            if (a1 != NULL) {
                return sub_14300cfb0(a1, a3);
            }
            v1 = (void *)&g_148fe3e90;
        }
    }
    return v1;
}

int32_t sub_140081b10(struct s_140081b10_0 *a1, float a2)
{
    uint32_t v1;
    struct s_140081b10_32 *v2;
    uint8_t v3;
    uint64_t v4, v5, v6;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_140081b10_32 *)sub_14534c940(a1->f0x9c_32);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = v2->f0x10_8;
            v4 = sub_144ef6960(v3, 0x10010, 0, 0.0f, 0xbf800000, 0x40000000, a2);
            v5 = sub_144ef6960(v3, 0x10020, 0, 0.0f, 0xbf800000, 0x40000000, a2);
            v6 = sub_144ef6960(v3, 0x10040, 0, 0.0f, 0xbf800000, 0x40000000, a2);
            v1 = (uint32_t)v6 * *(uint32_u *)&g_14aaf40d0 + ((uint32_t)v5 * *(uint32_u *)&g_14aaf40cc + (uint32_t)v4 * *(uint32_u *)&g_14aaf40c8);
        }
    }
    return v1;
}

void *sub_140081bf0(uint32_t a1, void *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v11;
    uint64_t v4, v5, v6, v7;
    struct s_145794540_0 *v8, *v10;
    void *v9;
    bool v12;
    struct s_140081bf0_32 *v13;

    if (__builtin_expect(!!(a3 == 0), 1)) {
        v1 = a1 << 4;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            v2 = 0;
        } else {
            v2 = 0;
            for (;;) {
                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v2 >> 4) * 7184 + (v2 & 0xf)))) break;
                v3 = v2 + 1;
                if (v1 == v3) {
                    v2 = v1;
                    break;
                }
                v2 = v3;
            }
        }
        v4 = (uint64_t)(a1 & 0xfffffff) * 7184;
        v5 = (uint64_t)(v2 >> 4) * 7184 + (v2 & 0xf) * 448;
        if (__builtin_expect(!!(v5 == v4), 1)) {
            return NULL;
        }
        v6 = v4 + 16;
        v7 = v5 + 16;
        v8 = NULL;
        do {
            v9 = ((char *)(a2)) + v7;
            v10 = (struct s_145794540_0 *)sub_140083b20(*(uint32_u *)(((char *)(v9)) + 36), ((struct s_140083b20_1 *)(*(uint64_u *)(((char *)(v9)) + 40))), 0);
            if (v10 != NULL) {
                if (v8 == NULL) {
                    v8 = v10;
                } else if ((uint8_t)sub_1430196a0(v10, v8) != 0) {
                    v8 = v10;
                }
            }
            if (__builtin_expect(!!(v2 == v1), 1)) {
                v11 = v1;
                goto continue_b18;
            }
            v11 = v2 + 1;
            for (;;) {
                v12 = v11 == v1;
                if (v11 >= v1) {
                    if (v12) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(a2)) + (uint64_t)(v11 >> 4) * 7184 + (v11 & 0xf)))) goto continue_b18;
                v11 = v11 + 1;
            }
            v11 = v1;
        continue_b18:
            v7 = (uint64_t)(v11 >> 4) * 7184 + (v11 & 0xf) * 448 + 16;
            v2 = v11;
        } while (v7 != v6);
        return (void *)v8;
    }
    v13 = (struct s_140081bf0_32 *)sub_140081d50(a1, a2, ((void *)(a3)));
    if (v13 != NULL) {
        return sub_140083b20(v13->f0x4_32, ((struct s_140083b20_1 *)(v13->f0x8_64)), 0);
    }
    return NULL;
}

void *sub_140081d50(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1;
    struct s_140081d50_32 *v2;
    uint32_t v3, v4;
    bool v5;

    if (__builtin_expect(!!(a3 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a3 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v1 = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
    }
    v4 = (uint32_t)sub_140081de0(a1, a2, v1);
    v5 = v4 == -1;
    return (void *)(v5 ? 0 : (v5 ? 0 : (uint64_t)(v4 & 0xf) * 448 + ((uint64_t)(v4 >> 4) * 7184 + (uint64_t)a2) + 16) + 32);
}

int32_t sub_140081de0(uint32_t a1, void *a2, uint32_t a3)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8, v11, v14, v15, v16, v18, v19, v21, v22, v23;
    uint128_t v7, v10;
    void *v9, *v13;
    struct s_140081de0_32 *v12;
    uint64_t v17, v20;

    if (__builtin_expect(!!(a1 == 0), 1)) {
        return 0xffffffff;
    }
    v1 = a1 - 1;
    v3 = ((a3 >> 16) ^ a3) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v2 = a3 & 0xfffe0000;
    v6 = a3 & 0x1ffff;
    v5 = (v4 >> 16) ^ v4;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = (v5 >> 7) & v1;
    for (;;) {
        v9 = ((char *)(a2)) + (uint64_t)v8 * 7184;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v11 != 0) {
            v12 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v13 = ((char *)(v9)) + 16;
            v14 = (uint16_t)v11;
            do {
                v15 = ctz32(v14);
                v16 = *(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 448 + 16);
                if (__builtin_expect(!!(v16 == 0x1ffff), 1)) {
                    v17 = 0;
                } else {
                    v18 = v16 & 0x1ffff;
                    v19 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v18 << 2));
                    if ((~v19 & v12->f0x30_32) != 0) {
                        v17 = 0;
                    } else if ((v19 & 0x7fe0000) != (v16 & 0xfffe0000)) {
                        v17 = 0;
                    } else {
                        v17 = v18 * v12->f0x8_32 + v12->f0x0_64;
                    }
                }
                if (a3 == 0x1ffff) {
                    v20 = 0;
                } else {
                    v21 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v6 << 2));
                    if (__builtin_expect(!!((~v21 & v12->f0x30_32) != 0), 1)) {
                        v20 = 0;
                    } else if ((v21 & 0x7fe0000) != v2) {
                        v20 = 0;
                    } else {
                        v20 = v12->f0x8_32 * v6 + v12->f0x0_64;
                    }
                }
                if (v17 == v20) {
                    return v15 | (v8 << 4);
                }
                v22 = (v14 - 1) & v14;
                v14 = v22;
            } while (v14 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) {
            v23 = 0xffffffff;
            break;
        }
        v8 = (v8 + 1) & v1;
    }
    return v23;
}

int8_t sub_140081f60(struct s_140081f60_0 *a1, struct s_140081f60_1 *a2)
{
    uint32_t v1, v2, v3, v4, v10, v13, v15, v17, v19, v21, v24, v26, v28, v32, v34, v36, v38, v40, v42,
        v46, v49, v51, v53, v56, v58, v61, v67, v70, v72, v74, v77, v79;
    uint64_t v5, v12, v14, v16, v20, v23, v25, v27, v30, v31, v33, v37, v41, v47, v48, v50, v54, v55,
        v59, v60, v69, v71, v75, v76, v80, v81;
    struct s_140081f60_32 *v6, *v43, *v63;
    void *v7, *v11, *v18, *v22, *v29, *v35, *v39, *v52, *v57, *v64, *v68, *v73, *v78;
    struct s_140081f60_33 *v8, *v44, *v65;
    struct s_140081f60_34 *v9, *v45, *v66;
    uint8_t v62;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        if (!((v1 >> ((uint32_t)sub_14376f600(a2->f0x8_32) & 0x1f)) & 1)) {
            return 0;
        }
    }
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        if (!((v2 >> ((uint32_t)sub_144ef3280(a2->f0x4_32) & 0x1f)) & 1)) {
            return 0;
        }
    }
    v3 = a1->f0x8_32;
    if (v3 != 0) {
        if (!((v3 >> ((uint32_t)sub_144dda2e0(a2->f0x0_8) & 0x1f)) & 1)) {
            return 0;
        }
    }
    v4 = a1->f0x14_32;
    if (v4 == 0) {
        v5 = v4;
    } else {
        v6 = (struct s_140081f60_32 *)a2->f0x10_64;
        v7 = (void *)a1->f0x18_64;
        v8 = (struct s_140081f60_33 *)a2->f0x18_64;
        v9 = (struct s_140081f60_34 *)a2->f0x20_64;
        v10 = v6->f0x4_32;
        v11 = ((char *)(v7)) + ((uint64_t)v4 << 2);
        v12 = (uint64_t)v10 << 2;
        if (v8 == NULL) {
            if (v9 == NULL) {
                if (v10 == 0) {
                    return 0;
                }
                for (;;) {
                    v13 = *(uint32_u *)v7;
                    v14 = 0;
                    do {
                        if (*(uint32_u *)(((char *)((void *)v6)) + v14 + 8) == v13) {
                            v5 = v13;
                            goto break_b57;
                        }
                        v14 = v14 + 4;
                    } while (v12 != v14);
                    v7 = ((char *)(v7)) + 4;
                    if (v7 == v11) {
                        return 0;
                    }
                }
            } else {
                for (;;) {
                    if (v10 != 0) {
                        v15 = *(uint32_u *)v7;
                        v16 = 0;
                        do {
                            if (*(uint32_u *)(((char *)((void *)v6)) + v16 + 8) == v15) {
                                v5 = v15;
                                goto break_b57;
                            }
                            v16 = v16 + 4;
                        } while (v12 != v16);
                    }
                    v17 = v9->f0x4_32;
                    if (v17 == 0) goto continue_1400820c3;
                    v18 = (void *)v9->f0x8_64;
                    v19 = *(uint32_u *)v7;
                    v5 = (uint64_t)v17 << 2;
                    v20 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v18)) + v20) == v19) goto break_b57;
                        v20 = v20 + 4;
                    } while (v5 != v20);
                continue_1400820c3:
                    v7 = ((char *)(v7)) + 4;
                    if (v7 == v11) {
                        return 0;
                    }
                }
            }
        } else if (v9 == NULL) {
            if (v10 == 0) {
                v21 = v8->f0x4_32;
                if (v21 == 0) {
                    return 0;
                }
                v22 = (void *)v8->f0x8_64;
                v23 = (uint64_t)v21 << 2;
                for (;;) {
                    v24 = *(uint32_u *)v7;
                    v25 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v22)) + v25) == v24) {
                            v5 = v24;
                            goto break_b57;
                        }
                        v25 = v25 + 4;
                    } while (v23 != v25);
                    v7 = ((char *)(v7)) + 4;
                    if (v7 == v11) {
                        return 0;
                    }
                }
            } else {
                for (;;) {
                    v26 = *(uint32_u *)v7;
                    v27 = 0;
                    for (;;) {
                        if (*(uint32_u *)(((char *)((void *)v6)) + v27 + 8) == v26) {
                            v5 = v26;
                            goto break_b57;
                        }
                        v27 = v27 + 4;
                        if (v12 == v27) {
                            v28 = v8->f0x4_32;
                            if (v28 == 0) break;
                            v29 = (void *)v8->f0x8_64;
                            v30 = (uint64_t)v28 << 2;
                            v31 = 0;
                            for (;;) {
                                if (*(uint32_u *)(((char *)(v29)) + v31) == v26) {
                                    v5 = v26;
                                    goto break_b57;
                                }
                                v31 = v31 + 4;
                                if (v30 == v31) goto break_140082118;
                            }
                        }
                    }
                break_140082118:
                    v7 = ((char *)(v7)) + 4;
                    if (v7 == v11) {
                        return 0;
                    }
                }
            }
        } else {
            for (;;) {
                if (v10 != 0) {
                    v32 = *(uint32_u *)v7;
                    v33 = 0;
                    do {
                        if (*(uint32_u *)(((char *)((void *)v6)) + v33 + 8) == v32) {
                            v5 = v32;
                            goto break_b57;
                        }
                        v33 = v33 + 4;
                    } while (v12 != v33);
                }
                v34 = v8->f0x4_32;
                if (v34 != 0) {
                    v35 = (void *)v8->f0x8_64;
                    v36 = *(uint32_u *)v7;
                    v5 = (uint64_t)v34 << 2;
                    v37 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v35)) + v37) == v36) goto break_b57;
                        v37 = v37 + 4;
                    } while (v5 != v37);
                }
                v38 = v9->f0x4_32;
                if (v38 == 0) goto continue_140082064;
                v39 = (void *)v9->f0x8_64;
                v40 = *(uint32_u *)v7;
                v5 = (uint64_t)v38 << 2;
                v41 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v39)) + v41) == v40) goto break_b57;
                    v41 = v41 + 4;
                } while (v5 != v41);
            continue_140082064:
                v7 = ((char *)(v7)) + 4;
                if (v7 == v11) {
                    return 0;
                }
            }
        }
    }
break_b57:
    v42 = a1->f0x24_32;
    if (v42 != 0) {
        v5 = a1->f0x28_64;
        v43 = (struct s_140081f60_32 *)a2->f0x10_64;
        v44 = (struct s_140081f60_33 *)a2->f0x18_64;
        v45 = (struct s_140081f60_34 *)a2->f0x20_64;
        v46 = v43->f0x4_32;
        v48 = (uint64_t)v46 << 2;
        v47 = v5 + ((uint64_t)v42 << 2);
        do {
            if (v46 != 0) {
                v49 = *(uint32_u *)v5;
                v50 = 0;
                do {
                    if (*(uint32_u *)(((char *)((void *)v43)) + v50 + 8) == v49) goto continue_140082235;
                    v50 = v50 + 4;
                } while (v48 != v50);
            }
            if (v44 != NULL) {
                v51 = v44->f0x4_32;
                if (v51 != 0) {
                    v52 = (void *)v44->f0x8_64;
                    v53 = *(uint32_u *)v5;
                    v54 = (uint64_t)v51 << 2;
                    v55 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v52)) + v55) == v53) goto continue_140082235;
                        v55 = v55 + 4;
                    } while (v54 != v55);
                }
            }
            if (v45 == NULL) {
                return 0;
            }
            v56 = v45->f0x4_32;
            if (v56 == 0) {
                return 0;
            }
            v57 = (void *)v45->f0x8_64;
            v58 = *(uint32_u *)v5;
            v59 = (uint64_t)v56 << 2;
            v60 = 0;
            while (*(uint32_u *)(((char *)(v57)) + v60) != v58) {
                v60 = v60 + 4;
                if (v59 == v60) {
                    return 0;
                }
            }
        continue_140082235:
            v5 = v5 + 4;
        } while (v5 != v47);
    }
    v61 = a1->f0x34_32;
    v62 = 1;
    if (v61 == 0) {
        return v62;
    }
    v64 = (void *)a1->f0x38_64;
    v63 = (struct s_140081f60_32 *)a2->f0x10_64;
    v65 = (struct s_140081f60_33 *)a2->f0x18_64;
    v66 = (struct s_140081f60_34 *)a2->f0x20_64;
    v67 = v63->f0x4_32;
    v68 = ((char *)(v64)) + ((uint64_t)v61 << 2);
    v69 = (uint64_t)v67 << 2;
    do {
        if (v67 != 0) {
            v70 = *(uint32_u *)v64;
            v71 = 0;
            do {
                if (*(uint32_u *)(((char *)((void *)v63)) + v71 + 8) == v70) {
                    return 0;
                }
                v71 = v71 + 4;
            } while (v69 != v71);
        }
        if (v65 != NULL) {
            v72 = v65->f0x4_32;
            if (v72 != 0) {
                v73 = (void *)v65->f0x8_64;
                v74 = *(uint32_u *)v64;
                v75 = (uint64_t)v72 << 2;
                v76 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v73)) + v76) == v74) {
                        return 0;
                    }
                    v76 = v76 + 4;
                } while (v75 != v76);
            }
        }
        if (v66 == NULL) goto continue_1400822db;
        v77 = v66->f0x4_32;
        if (v77 == 0) goto continue_1400822db;
        v78 = (void *)v66->f0x8_64;
        v79 = *(uint32_u *)v64;
        v80 = (uint64_t)v77 << 2;
        v81 = 0;
        do {
            if (*(uint32_u *)(((char *)(v78)) + v81) == v79) {
                return 0;
            }
            v81 = v81 + 4;
        } while (v80 != v81);
    continue_1400822db:
        v64 = ((char *)(v64)) + 4;
    } while (v64 != v68);
    return v62;
}

int32_t sub_140082300(struct s_140082300_0 *a1, struct s_144fcdf80_0 *a2, struct s_140082300_2 *a3)
{
    uint8_t v1;
    struct s_140082300_32 *v2;
    struct s_1402096b0_0 *v3;
    uint64_t v4, v7, v11, v12, v14, v15;
    struct s_140082300_33 *v5;
    uint32_t v6, v9, v10, v13;
    struct s_140082300_34 *v8;

    v1 = a3->f0x30_8;
    if (v1 != 3) {
        if (v1 != 2) {
            return 0;
        }
        v2 = (struct s_140082300_32 *)sub_144fcdf30(((struct s_1400016d0_33 *)(a1->f0x8_64 & 0xfffffffffffffff0)));
        if (v2 == NULL) {
            return 0;
        }
        v3 = (struct s_1402096b0_0 *)sub_1451ad2b0(v2->f0x2a78_32);
        if (v3 == NULL) {
            return 0;
        }
        if (((uint64_t)(sub_1402096b0(v3, 0, 0, __noarg))) != (uint64_t)a3) {
            return 0;
        }
        v4 = 0;
    } else {
        v2 = (struct s_140082300_32 *)sub_1402eb370(a3, 0);
        if (v2 == NULL) {
            return 0;
        }
        v4 = 0;
    }
    v5 = (struct s_140082300_33 *)sub_144ffa120(((struct s_144ffa120_0 *)(a1)), a3);
    if (v5 == NULL) {
        return 0;
    }
    v6 = v5->f0x1c0_32;
    v7 = sub_144fd53c0();
    if ((uint32_t)sub_144dc06d0(v6, (uint32_t)v7) >= 0x240c8400) {
        return 0;
    }
    v8 = (struct s_140082300_34 *)sub_144fcdf80(a2);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        v9 = (uint32_t)v7 + 0xdbf37bff;
    } else {
        v9 = v8->f0x94_32;
    }
    v10 = v2->f0xb1e8_32;
    v11 = sub_144fd53c0();
    if (__builtin_expect(!!((uint32_t)sub_144dc06d0(v10, (uint32_t)v11) < 0x240c8400), 0)) {
        v12 = sub_144e3f250(v6, v10);
        v4 = (v4 & 0xffffffffffffff00) | 1;
        if ((uint8_t)v12 != 0) {
            return v4;
        }
        if ((uint8_t)sub_144e3f250(v6, v10 + 1000) != 0) {
            if ((uint32_t)sub_144dc06d0(v9, (uint32_t)v11) <= 0x240c83ff) {
                if ((uint8_t)sub_144e3f250(v9, v10) != 0) {
                    return v4;
                }
            }
        }
    }
    v13 = v2->f0xb1ec_32;
    v14 = sub_144fd53c0();
    if (__builtin_expect(!!((uint32_t)sub_144dc06d0(v13, (uint32_t)v14) > 0x240c83ff), 0)) {
        return 0;
    }
    v15 = sub_144e3f250(v6, v13);
    v4 = (v4 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v15 != 0) {
        return v4;
    }
    if (__builtin_expect(!!((uint8_t)sub_144e3f250(v6, v13 + 1000) == 0), 0)) {
        return 0;
    }
    if ((uint32_t)sub_144dc06d0(v9, (uint32_t)v14) > 0x240c83ff) {
        return 0;
    }
    if ((uint8_t)sub_144e3f250(v9, v13) == 0) {
        return 0;
    }
    return v4;
}

int8_t sub_1400824e0(uint32_t a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(a1))), 13);
    v2 = 1;
    if (a2 == 19) {
        return v2;
    }
    if (a2 != 10 || (uint8_t)v1 == 0) {
        v2 = 0;
    }
    return v2;
}

int8_t sub_140082520(struct s_140082520_0 *a1, void *a2)
{
    struct s_144ffa120_0 *v1;
    struct s_140082520_32 *v2;
    uint64_t v3;

    if (a2 != NULL) {
        v1 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_140082520_32 *)sub_144ffa120(v1, a2);
            if (v2 != NULL) {
                v3 = sub_144fd5390(v2->f0x50_32);
                if ((uint8_t)v3 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}

int32_t sub_140082570(struct s_140082570_0 *a1)
{
    uint32_t v1, v2;
    struct s_140082570_34 *v3;

    v1 = a1->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144f474a0(v1, 0) == 0), 1)) {
        return 0;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0) {
        v2 = 1;
    } else {
        v3 = (struct s_140082570_34 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v1) + 1616))), 387);
        if (v3 == NULL || (v3->f0xd0_32 & 0x1fc0000) != 0x140000) {
            v2 = 1;
        } else {
            v2 = 0;
        }
    }
    return v2;
}

int32_t sub_1400825f0(struct s_1400825f0_0 *a1)
{
    int8_t v1, v10, v37, v63, v64, v70, v71;
    struct s_1400825f0_35 *v2;
    uint16_t v3, v5, v8, v11, v24, v27, v67, v72, v75, v76;
    uint64_t v4, v6, v12, v13, v14, v15, v17, v18, v19, v20, v26, v28, v29, v35, v36, v38, v39, v40, v41,
        v51, v55, v58, v69, v74, v77, v78, v79, v80, v81, v83;
    uint32_t v7, v22, v23, v31, v32, v42, v43, v44, v45, v47, v48, v56, v65, v66, v84, v86, v88;
    bool v9, v16, v21, v25, v33, v46, v53, v57, v59, v62, v68, v73, v82, v85, v90, v94;
    void *v30, *v49, *v54;
    struct s_1400825f0_34 *v34;
    int64_t v50, v52, v60, v61, v87, v89, v91, v92, v93;
    uint64_t local_48;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v2 = (struct s_1400825f0_35 *)sub_144e59150(a1->f0x9c_32);
    if (v2 == NULL || v1 == 0) {
        return sub_144ef62d0(((struct s_14003a110_32 *)(v2)), 0);
    }
    v3 = v2->f0x2c_16;
    v4 = (uint64_t)v3 & 0xff;
    if (v4 != 255) {
        if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v4 >> 6) << 3) + 5016) >> ((uint64_t)v3 & 0x3f)) & 1) {
            return sub_144ef62d0(((struct s_14003a110_32 *)(v2)), 0);
        }
    }
    v5 = ((uint32_t)v3 & 0xffffff00) + v4 + 256;
    v6 = v3;
    v7 = v3;
    for (;;) {
        v8 = atomic_cas16((uint64_t)&v2->f0x2c_8, (uint16_t)v6, v5);
        v9 = (uint16_t)v6 == v8;
        v6 = v9 ? v6 : (v6 & 0xffffffffffff0000) | v8;
        if (v9) break;
        v5 = (uint32_t)v6 + 256;
        v7 = v6;
    }
    if ((uint16_t)v7 > 255) {
        if ((uint8_t)v7 != 255) {
            v10 = v7;
        } else {
            do {
                v11 = v2->f0x2c_16;
            } while ((uint8_t)v11 == 255);
            v10 = v11;
        }
    } else {
        for (;;) {
        continue_1400826d8:
            v12 = *(uint64_u *)&g_14a9b3da8;
            v10 = v12 >> 32;
            if ((uint16_t)(v12 >> 32) == 64) continue;
            v13 = v12 >> 48;
            v14 = (uint32_t)(v12 + 1) | ((v13 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v13 << 1)) << 48));
            v15 = atomic_cas64((uint64_t)&g_14a9b3da8, v12, v14);
            v16 = v12 == v15;
            if (__builtin_expect(!!(!v16), 0)) {
                v17 = v16 ? v12 : v15;
                for (;;) {
                    v10 = v17 >> 32;
                    if ((uint16_t)(v17 >> 32) == 64) goto continue_1400826d8;
                    v18 = v17 >> 48;
                    v19 = (uint32_t)(v17 + 1) | ((v18 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v18 << 1)) << 48));
                    v20 = atomic_cas64((uint64_t)&g_14a9b3da8, v17, v19);
                    v21 = v17 == v20;
                    if (v17 != v20) {
                        v17 = v21 ? v17 : v20;
                    } else {
                        break;
                    }
                }
            }
            if (v10 <= 63) break;
        }
        v22 = v10;
        v23 = v7 | 0x100;
        v24 = atomic_cas16((uint64_t)&v2->f0x2c_8, (uint16_t)v23, (uint16_t)(v22 | 0x100));
        v25 = (uint16_t)v23 == v24;
        v26 = v25 ? (uint64_t)v23 : ((uint64_t)v23 & 0xffffffffffff0000) | v24;
        while (!v25) {
            v27 = atomic_cas16((uint64_t)&v2->f0x2c_8, (uint16_t)v26, (uint16_t)(((uint32_t)v26 & 0xffffff00) | v22));
            v25 = (uint16_t)v26 == v27;
            v26 = v25 ? v26 : (v26 & 0xffffffffffff0000) | v27;
        }
    }
    v28 = (uint64_t)v10 * 24;
    v29 = v28 + (uint64_t)g_14a9b3708;
    v30 = ((char *)((void *)g_14a9b3710)) + v28;
    v31 = *(uint32_u *)v29;
    for (;;) {
        if ((v31 & 0x1ff0000) == 0) {
            v32 = atomic_cas32(v29, v31, v31 + 1);
            v33 = v31 == v32;
            if (__builtin_expect(!!(v31 != v32), 0)) {
                v31 = v33 ? (uint64_t)v31 : (uint64_t)v32;
                continue;
            }
            v34 = ((struct s_140038eb0_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v35 = (uint64_t)v34 + ((uint64_t)((uint32_t)v10 >> 6) << 3) + 5016;
            *(uint64_u *)v35 = *(uint64_u *)v35 | ((uint64_t)1 << (v10 & 0x3f));
            v36 = sub_144ef62d0(((struct s_14003a110_32 *)(v2)), 0);
            v37 = v2->f0x2c_16;
            v38 = (uint64_t)v34 + ((uint64_t)((uint32_t)v37 >> 6) << 3) + 5016;
            *(uint64_u *)v38 = *(uint64_u *)v38 & rol64(0xfffffffffffffffe, v37 & 0x3f);
            v39 = (uint8_t)v2->f0x2c_16;
            v40 = v39 * 24;
            v41 = v40 + (uint64_t)g_14a9b3708;
            v42 = atomic_add32(v41, 0xffffffff);
            v43 = v42 - 1;
            if ((uint8_t)v43 == 0) {
                if ((v43 & 0xff0000) == 0) {
                    if ((v43 & 0xff00) != 0) {
                        v44 = *(uint32_u *)v41;
                        for (;;) {
                            v45 = atomic_cas32(v41, v44, v44 & 0xffff00ff);
                            v46 = v44 == v45;
                            v47 = v46 ? (uint64_t)v44 : (uint64_t)v45;
                            if (v44 != v45) {
                                v44 = v47;
                            } else {
                                break;
                            }
                        }
                        v48 = (v47 >> 8) & 0xff;
                        if (v48 != 0) {
                            v49 = ((char *)((void *)g_14a9b3710)) + v40;
                            v50 = *(uint64_u *)v49;
                            v51 = (uint64_t)v48 << 32;
                            local_48 = v50;
                            for (;;) {
                                if (v50 < 0) {
                                    if ((uint8_t)sub_1400062d0(v49, v48, &local_48) != 0) break;
                                    v50 = local_48;
                                } else {
                                    v52 = atomic_cas64((uint64_t)v49, (uint64_t)v50, v50 + v51);
                                    v53 = v50 == v52;
                                    v50 = v53 ? v50 : v52;
                                    if (local_48 == (uint64_t)v50) break;
                                    local_48 = v50;
                                }
                            }
                        }
                    }
                } else {
                    v54 = ((char *)((void *)g_14a9b3718)) + v40;
                    v55 = v43;
                    for (;;) {
                        if (((uint32_t)v55 & 0xff0000) == 0) break;
                        v56 = atomic_cas32(v41, (uint32_t)v55, (uint32_t)(v55 - 0x10000));
                        v57 = (uint32_t)v55 == v56;
                        v58 = v57 ? (uint64_t)(uint32_t)v55 : (uint64_t)v56;
                        v59 = (uint32_t)v55 != v56;
                        if (v59) {
                            v55 = v58;
                        } else {
                            v60 = *(uint64_u *)v54;
                            for (;;) {
                                local_48 = v60;
                                for (;;) {
                                    if (v60 > -1) {
                                        v61 = atomic_cas64((uint64_t)v54, (uint64_t)v60, (uint64_t)(v60 + 4294967296));
                                        v62 = v60 == v61;
                                        v60 = v62 ? v60 : v61;
                                        if (local_48 == (uint64_t)v60) goto break_b59;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(v54, 1, &local_48) != 0) goto break_b59;
                                    v60 = local_48;
                                }
                            }
                        }
                    break_b59:
                        if (!v59) break;
                    }
                }
            }
            v63 = v2->f0x2d_8;
            v64 = v2->f0x2c_8;
            v65 = (uint64_t)v63 - 1;
            v66 = ((uint32_t)v63 << 8) | v64;
            v67 = atomic_cas16((uint64_t)&v2->f0x2c_8, (uint16_t)v66, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v65 == 0) | v64) | ((uint32_t)(uint8_t)v65 << 8)));
            v68 = (uint16_t)v66 == v67;
            v69 = v68 ? (uint64_t)v66 : ((uint64_t)v66 & 0xffffffffffff0000) | v67;
            if (__builtin_expect(!!(v68), 0)) {
                v70 = v65;
            } else {
                for (;;) {
                    v71 = (uint8_t)(v69 >> 8) - 1;
                    v72 = atomic_cas16((uint64_t)&v2->f0x2c_8, (uint16_t)v69, (uint16_t)(((uint8_t)(v69 >> 8) == 1 ? 255 : (uint32_t)v69 & 0xff) | ((uint32_t)v71 << 8)));
                    v73 = (uint16_t)v69 == v72;
                    if (__builtin_expect(!!((uint16_t)v69 != v72), 1)) {
                        v69 = v73 ? v69 : (v69 & 0xffffffffffff0000) | v72;
                    } else {
                        v70 = v71;
                        break;
                    }
                }
            }
            if (v70 == 0) {
                v74 = v39 << 32;
                v75 = *(uint16_u *)&g_14a9b3dac;
                v76 = *(uint16_u *)&g_14a9b3dae;
                v77 = *(uint32_u *)&g_14a9b3da8;
                do {
                    v78 = v75;
                    *(uint16_u *)(g_14a9b3d20 + (v39 << 1)) = v75;
                    v79 = (uint32_t)v77;
                    v80 = (v78 << 32) | ((uint64_t)v76 << 48) | v79;
                    v81 = atomic_cas64((uint64_t)&g_14a9b3da8, v80, (v78 << 48) | v74 | v79);
                    v82 = v80 == v81;
                    v77 = v82 ? v80 : v81;
                    v75 = v77 >> 32;
                    v76 = v77 >> 48;
                } while (v80 != v81);
            }
            return v36;
        }
        v83 = v31;
        v84 = atomic_cas32(v29, v31, v31 + 256);
        v85 = v31 == v84;
        if (v31 != v84) {
            v31 = v85 ? v83 : (uint64_t)v84;
            continue;
        }
        v86 = ((uint32_t)*(uint64_u *)v30 >> 7) & 0xffffff;
        if (v86 != 0) {
            v87 = *(uint64_u *)v30;
            v88 = v86;
            for (;;) {
                if (__builtin_expect(!!(v87 < 4294967296), 0)) {
                    pause();
                    v87 = *(uint64_u *)v30;
                } else {
                    v89 = atomic_cas64((uint64_t)v30, (uint64_t)v87, (uint64_t)(v87 + -4294967296));
                    v90 = v87 == v89;
                    v91 = v90 ? v87 : v89;
                    if (v87 == v91) goto L_b39;
                    v87 = v91;
                }
                if (v88 == 1) break;
                v88 = v88 - 1;
            }
        }
        v92 = *(uint64_u *)v30;
        do {
            local_48 = v92;
            for (; v92 <= 4294967295; v92 = local_48) {
                if ((uint8_t)sub_140006180(v30, 1, &local_48) != 0) goto L_b39;
            }
            v93 = atomic_cas64((uint64_t)v30, (uint64_t)v92, (uint64_t)(v92 + -4294967296));
            v94 = v92 == v93;
            v92 = v94 ? v92 : v93;
        } while (local_48 != (uint64_t)v92);
    L_b39:
        v31 = v83;
    }
}

void sub_140082ad0(void *a1, void *a2)
{
    uint128_t local_38;
    uint64_t local_28;

    local_38 = *(uint128_t *)a2;
    sub_1451fcc50(((struct s_1400044d0_16 *)(&local_28)), &local_38);
    *(uint64_u *)a1 = local_28;
    return;
}

int8_t sub_140082b10(struct s_140082b10_0 *a1)
{
    struct s_140082b10_32 *v1;
    struct s_140082b10_33 *v2;
    uint32_t v3;
    uint64_t v4;
    uint32_t local_14;

    v1 = (struct s_140082b10_32 *)sub_144e59150(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_140082b10_33 *)sub_144ef6450(v1->f0x15c_16);
        if (((uint32_t)v2->f0x74_16 & 0x1e0) != 0) {
            return 1;
        }
    }
    sub_1401331f0(&local_14, a1);
    v3 = local_14;
    if (v3 != 0) {
        v4 = sub_1402eb220(v3, 1, 0);
        if ((uint8_t)v4 != 0) {
            return 1;
        }
    }
    return 0;
}

int8_t sub_140082b80(struct s_140082b80_0 *a1, struct s_140082b80_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint8_t v3;
    uint128_t v4, v5, v6;
    uint128_t local_38;
    uint128_t local_28;

    local_28 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_28, &local_38);
    v1 = a2->f0x9c_32;
    v2 = sub_145264770(v1, 3);
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v_fsub32x4(local_38, *(uint128_u *)a1);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (!(a1->f0x10_f32 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))))) {
            return sub_140082c10(v1, ((void *)(a1->f0x18_64)), 0);
        }
        v3 = 1;
    }
    return v3;
}

int8_t sub_140082c10(uint32_t a1, void *a2, uint8_t a3)
{
    struct s_1451d0260_0 *v1;
    struct s_140082c10_32 *v2;
    struct s_140082c10_33 *v3;
    struct s_140082c10_34 *v4;

    v1 = (struct s_1451d0260_0 *)sub_145311f50(a1);
    if (__builtin_expect(!!(a2 == NULL || v1 == NULL), 0)) {
        return 0;
    }
    v2 = (struct s_140082c10_32 *)sub_1451d0260(v1, a2);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    if (a3 == 0) {
        return (v2->f0x8b_8 & 0x40) >> 6;
    }
    v3 = (struct s_140082c10_33 *)v2->f0x0_64;
    if (v3 != NULL) {
        v4 = (struct s_140082c10_34 *)sub_144ed0b20(v3->f0xc_32);
        if (v4 != NULL) {
            return ((int32_t)v4->f0x208_32 < 3) & (v4->f0x215_8 >> 1);
        }
    }
    return 0;
}

int32_t sub_140082c90(struct s_140082c90_0 *a1, uint32_t a2, struct s_140082c90_2 *a3)
{
    uint64_t rbp;
    uint32_t v1, v5, v10, v25, v26, v34, v36, v38, v40, v42, v50, v56, v57, v58, v59, v61, v62, v70, v79,
        v80;
    int8_t v2, v4, v13, v51, v77, v78, v84, v85;
    struct s_140082c90_35 *v3;
    uint16_t v6, v8, v11, v14, v27, v30, v81, v86, v89, v90;
    uint64_t v7, v9, v15, v16, v17, v18, v20, v21, v22, v23, v29, v31, v32, v35, v49, v52, v53, v54, v55,
        v65, v69, v72, v83, v88, v91, v92, v93, v94, v95;
    bool v12, v19, v24, v28, v37, v39, v44, v48, v60, v67, v71, v73, v76, v82, v87, v96;
    void *v33, *v63, *v68;
    int64_t v41, v43, v45, v46, v47, v64, v66, v74, v75;
    uint8_t local_58[24];

    v1 = a2;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5003);
    v3 = (struct s_140082c90_35 *)sub_144f3aef0(a1->f0x9c_32);
    v4 = (v3 != NULL) & v2;
    v5 = (rbp & 0xffffffffffffff00) | v4;
    if (v4 == 1) {
        v6 = v3->f0xab4_16;
        v7 = (uint64_t)v6 & 0xff;
        if (v7 != 255) {
            if ((*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v7 >> 6) << 3) + 5016) >> ((uint64_t)v6 & 0x3f)) & 1) {
                v5 = 0;
                goto L_b40;
            }
        }
        v8 = ((uint32_t)v6 & 0xffffff00) + v7 + 256;
        v9 = v6;
        v10 = v6;
        for (;;) {
            v11 = atomic_cas16((uint64_t)&v3->f0xab4_8, (uint16_t)v9, v8);
            v12 = (uint16_t)v9 == v11;
            v9 = v12 ? v9 : (v9 & 0xffffffffffff0000) | v11;
            if (v12) break;
            v8 = (uint32_t)v9 + 256;
            v10 = v9;
        }
        *(uint32_u *)&local_58[12] = a2;
        *(ptr_u *)&local_58[16] = a3;
        *(uint32_u *)&local_58[8] = v5;
        if ((uint16_t)v10 > 255) {
            if ((uint8_t)v10 != 255) {
                v13 = v10;
            } else {
                do {
                    v14 = v3->f0xab4_16;
                } while ((uint8_t)v14 == 255);
                v13 = v14;
            }
        } else {
            for (;;) {
            continue_140082d88:
                v15 = *(uint64_u *)&g_14a9b3da8;
                v13 = v15 >> 32;
                if ((uint16_t)(v15 >> 32) == 64) continue;
                v16 = v15 >> 48;
                v17 = (uint32_t)(v15 + 1) | ((v16 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v16 << 1)) << 48));
                v18 = atomic_cas64((uint64_t)&g_14a9b3da8, v15, v17);
                v19 = v15 == v18;
                if (!v19) {
                    v20 = v19 ? v15 : v18;
                    for (;;) {
                        v13 = v20 >> 32;
                        if ((uint16_t)(v20 >> 32) == 64) goto continue_140082d88;
                        v21 = v20 >> 48;
                        v22 = (uint32_t)(v20 + 1) | ((v21 << 32) | ((uint64_t)*(uint16_u *)(g_14a9b3d20 + (v21 << 1)) << 48));
                        v23 = atomic_cas64((uint64_t)&g_14a9b3da8, v20, v22);
                        v24 = v20 == v23;
                        if (v20 != v23) {
                            v20 = v24 ? v20 : v23;
                        } else {
                            break;
                        }
                    }
                }
                if (v13 <= 63) break;
            }
            v25 = v13;
            v26 = v10 | 0x100;
            v27 = atomic_cas16((uint64_t)&v3->f0xab4_8, (uint16_t)v26, (uint16_t)(v25 | 0x100));
            v28 = (uint16_t)v26 == v27;
            v29 = v28 ? (uint64_t)v26 : ((uint64_t)v26 & 0xffffffffffff0000) | v27;
            while (!v28) {
                v30 = atomic_cas16((uint64_t)&v3->f0xab4_8, (uint16_t)v29, (uint16_t)(((uint32_t)v29 & 0xffffff00) | v25));
                v28 = (uint16_t)v29 == v30;
                v29 = v28 ? v29 : (v29 & 0xffffffffffff0000) | v30;
            }
        }
        v31 = (uint64_t)v13 * 24;
        v32 = v31 + (uint64_t)g_14a9b3708;
        v33 = ((char *)((void *)g_14a9b3710)) + v31;
        v34 = *(uint32_u *)v32;
        for (;;) {
            v35 = v34;
            if ((v34 & 0x1ff0000) == 0) {
                v36 = atomic_cas32(v32, v34, v34 + 1);
                v37 = v34 == v36;
                if (v34 == v36) break;
                v34 = v37 ? v35 : (uint64_t)v36;
            } else {
                v38 = atomic_cas32(v32, v34, v34 + 256);
                v39 = v34 == v38;
                if (v34 != v38) {
                    v34 = v39 ? v35 : (uint64_t)v38;
                    continue;
                }
                v40 = ((uint32_t)*(uint64_u *)v33 >> 7) & 0xffffff;
                if (v40 != 0) {
                    v41 = *(uint64_u *)v33;
                    v42 = v40;
                    for (;;) {
                        if (__builtin_expect(!!(v41 < 4294967296), 0)) {
                            pause();
                            v41 = *(uint64_u *)v33;
                        } else {
                            v43 = atomic_cas64((uint64_t)v33, (uint64_t)v41, (uint64_t)(v41 + -4294967296));
                            v44 = v41 == v43;
                            v45 = v44 ? v41 : v43;
                            if (v41 == v45) goto L_b38;
                            v41 = v45;
                        }
                        if (v42 == 1) break;
                        v42 = v42 - 1;
                    }
                }
                v46 = *(uint64_u *)v33;
                do {
                    *(uint64_u *)local_58 = v46;
                    for (; v46 <= 4294967295; v46 = *(uint64_u *)local_58) {
                        if ((uint8_t)sub_140006180(v33, 1, local_58) != 0) goto L_b38;
                    }
                    v47 = atomic_cas64((uint64_t)v33, (uint64_t)v46, (uint64_t)(v46 + -4294967296));
                    v48 = v46 == v47;
                    v46 = v48 ? v46 : v47;
                } while (*(uint64_u *)local_58 != (uint64_t)v46);
            L_b38:
                v34 = v35;
            }
        }
        v1 = *(uint32_u *)&local_58[12];
        a3 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_58[16]));
        v5 = *(uint32_u *)&local_58[8];
        v49 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v13 >> 6) << 3) + 5016;
        *(uint64_u *)v49 = *(uint64_u *)v49 | ((uint64_t)1 << (v13 & 0x3f));
    }
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return 0;
    }
L_b40:
    sub_1453aaed0(local_58, a3->f0x9c_32);
    v50 = (uint32_t)sub_1453aaea0(((void *)(v3->f0x4a8_64)), v3->f0x4b0_16, v1, *(uint8_t *)local_58);
    if ((uint8_t)v5 == 0) {
        return v50;
    }
    v51 = v3->f0xab4_16;
    v52 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + ((uint64_t)((uint32_t)v51 >> 6) << 3) + 5016;
    *(uint64_u *)v52 = *(uint64_u *)v52 & rol64(0xfffffffffffffffe, v51 & 0x3f);
    v53 = (uint8_t)v3->f0xab4_16;
    v54 = v53 * 24;
    v55 = v54 + (uint64_t)g_14a9b3708;
    v56 = atomic_add32(v55, 0xffffffff);
    v57 = v56 - 1;
    if ((uint8_t)v57 == 0) {
        if ((v57 & 0xff0000) == 0) {
            if ((v57 & 0xff00) != 0) {
                v58 = *(uint32_u *)v55;
                for (;;) {
                    v59 = atomic_cas32(v55, v58, v58 & 0xffff00ff);
                    v60 = v58 == v59;
                    v61 = v60 ? (uint64_t)v58 : (uint64_t)v59;
                    if (v58 != v59) {
                        v58 = v61;
                    } else {
                        break;
                    }
                }
                v62 = (v61 >> 8) & 0xff;
                if (v62 != 0) {
                    v63 = ((char *)((void *)g_14a9b3710)) + v54;
                    v64 = *(uint64_u *)v63;
                    v65 = (uint64_t)v62 << 32;
                    *(uint64_u *)local_58 = v64;
                    for (;;) {
                        if (v64 < 0) {
                            if ((uint8_t)sub_1400062d0(v63, v62, local_58) != 0) break;
                            v64 = *(uint64_u *)local_58;
                        } else {
                            v66 = atomic_cas64((uint64_t)v63, (uint64_t)v64, v64 + v65);
                            v67 = v64 == v66;
                            v64 = v67 ? v64 : v66;
                            if (*(uint64_u *)local_58 == (uint64_t)v64) break;
                            *(uint64_u *)local_58 = v64;
                        }
                    }
                }
            }
        } else {
            v68 = ((char *)((void *)g_14a9b3718)) + v54;
            v69 = v57;
            for (;;) {
                if (((uint32_t)v69 & 0xff0000) == 0) break;
                v70 = atomic_cas32(v55, (uint32_t)v69, (uint32_t)(v69 - 0x10000));
                v71 = (uint32_t)v69 == v70;
                v72 = v71 ? (uint64_t)(uint32_t)v69 : (uint64_t)v70;
                v73 = (uint32_t)v69 != v70;
                if (v73) {
                    v69 = v72;
                } else {
                    v74 = *(uint64_u *)v68;
                    for (;;) {
                        *(uint64_u *)local_58 = v74;
                        for (;;) {
                            if (v74 > -1) {
                                v75 = atomic_cas64((uint64_t)v68, (uint64_t)v74, (uint64_t)(v74 + 4294967296));
                                v76 = v74 == v75;
                                v74 = v76 ? v74 : v75;
                                if (*(uint64_u *)local_58 == (uint64_t)v74) goto break_b63;
                                break;
                            }
                            if ((uint8_t)sub_1400062d0(v68, 1, local_58) != 0) goto break_b63;
                            v74 = *(uint64_u *)local_58;
                        }
                    }
                }
            break_b63:
                if (!v73) break;
            }
        }
    }
    v77 = v3->f0xab5_8;
    v78 = v3->f0xab4_8;
    v79 = (uint64_t)v77 - 1;
    v80 = ((uint32_t)v77 << 8) | v78;
    v81 = atomic_cas16((uint64_t)&v3->f0xab4_8, (uint16_t)v80, (uint16_t)((uint8_t)(-(int32_t)((uint8_t)v79 == 0) | v78) | ((uint32_t)(uint8_t)v79 << 8)));
    v82 = (uint16_t)v80 == v81;
    v83 = v82 ? (uint64_t)v80 : ((uint64_t)v80 & 0xffffffffffff0000) | v81;
    if (__builtin_expect(!!(v82), 0)) {
        v84 = v79;
    } else {
        for (;;) {
            v85 = (uint8_t)(v83 >> 8) - 1;
            v86 = atomic_cas16((uint64_t)&v3->f0xab4_8, (uint16_t)v83, (uint16_t)(((uint8_t)(v83 >> 8) == 1 ? 255 : (uint32_t)v83 & 0xff) | ((uint32_t)v85 << 8)));
            v87 = (uint16_t)v83 == v86;
            if ((uint16_t)v83 != v86) {
                v83 = v87 ? v83 : (v83 & 0xffffffffffff0000) | v86;
            } else {
                v84 = v85;
                break;
            }
        }
    }
    if (v84 != 0) {
        return v50;
    }
    v88 = v53 << 32;
    v89 = *(uint16_u *)&g_14a9b3dac;
    v90 = *(uint16_u *)&g_14a9b3dae;
    v91 = *(uint32_u *)&g_14a9b3da8;
    do {
        v92 = v89;
        *(uint16_u *)(g_14a9b3d20 + (v53 << 1)) = v89;
        v93 = (uint32_t)v91;
        v94 = (v92 << 32) | ((uint64_t)v90 << 48) | v93;
        v95 = atomic_cas64((uint64_t)&g_14a9b3da8, v94, (v92 << 48) | v88 | v93);
        v96 = v94 == v95;
        v91 = v96 ? v94 : v95;
        v89 = v91 >> 32;
        v90 = v91 >> 48;
    } while (v94 != v95);
    return v50;
}

int32_t sub_140083200(struct s_140083200_0 *a1, uint32_t a2)
{
    uint64_t rbx;
    struct s_140083200_32 *v1;
    uint32_t v2, v3;
    struct s_140083200_33 *v4;

    v1 = (struct s_140083200_32 *)sub_144efb210(a2);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = v1->f0x18c_32;
    if ((uint8_t)sub_140083270(v3) == 0) {
        v4 = (struct s_140083200_33 *)sub_1408e7d50(v1->f0x184_32);
        if (v4 == NULL || (int32_t)v4->f0x204_32 < 1) {
            return v2;
        }
    }
    v2 = (rbx & 0xffffffffffffff00) | ((v3 == 5) | (((uint64_t)(sub_144efb210(a1->f0x9c_32))) == (uint64_t)v1));
    return v2;
}

int8_t sub_140083270(uint32_t a1)
{
    return (lshr8(124, (uint8_t)a1 & 0x1f) | (a1 > 7)) & 1;
}

int8_t sub_140083280(void *a1, struct s_140083280_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    struct s_1404b8f60_0 *v3;
    uint128_t v5, v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = a2->f0x9c_32;
    if ((uint8_t)sub_144e238f0(v1) != 0) {
        v2 = sub_144e6ea40(v1);
        if (v2 != 0) {
            v3 = (struct s_1404b8f60_0 *)sub_144e6e9f0(((void *)(v2)));
            local_78 = 0;
            v4 = sub_1404b8f60(v3, 0xe9284407, &local_78);
            if ((uint8_t)v4 != 0) {
                local_58 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_58, &local_38);
                local_68 = *(uint128_t *)(((char *)(a1)) + 112);
                sub_144dc3790(&local_68, &local_48);
                v5 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(local_38, local_48), local_78), 0, 0, 1, 2, 7);
                v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
                return (v_fcmp_ugt32x4(v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            }
        }
    }
    return 0;
}

void *sub_140083360(uint32_t a1)
{
    int16_t v1;
    struct s_140083360_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;

    v1 = *(uint16_u *)&g_14ab76988;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((struct s_140057970_32 *)(*(ptr_u *)&g_14ab76980));
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = ((char *)((void *)v4)) + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a1 ? v5 : ~v5 + v3;
        v4 = (struct s_140083360_32 *)(v7 < a1 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if (__builtin_expect(!!((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a1), 0)) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

int8_t sub_1400833d0(struct s_1400833d0_0 *a1)
{
    uint8_t v1;
    struct s_1400833d0_32 *v2;

    v1 = a1->f0x30_8;
    if (__builtin_expect(!!(v1 != 2), 0)) {
        if (__builtin_expect(!!(v1 != 3), 1)) {
            return 0;
        }
        v2 = (struct s_1400833d0_32 *)sub_140081770(a1, 0.0f);
        if ((uint8_t)(uint64_t)v2 == 0) {
            return 0;
        }
    } else {
        v2 = (struct s_1400833d0_32 *)sub_144ec8c40(a1->f0x9c_32);
        if (v2 == NULL) {
            return 0;
        }
        if (__builtin_expect(!!(!(v2->f0xac_f32 > 0.99f)), 1)) {
            return 0;
        }
    }
    return 1;
}

void sub_140083420(struct s_140083420_0 *a1, struct s_144ef4ef0_1 *a2)
{
    if (__builtin_expect(!!((uint8_t)sub_144ef4ef0(a1->f0x8_64, a2) != 0), 0)) {
        sub_140083a40(a1->f0x8_64, a2, 0); return;
    }
    return;
}

int8_t sub_140083460(struct s_140083460_0 *a1)
{
    struct s_140083460_32 *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (struct s_140083460_32 *)a1->f0x20_64;
    if ((int8_t)v1->f0x411_8 < 0) {
        return 0;
    }
    v2 = a1->f0xfa_8 - 2;
    if (v2 > 9 || !(((uint32_t)993 >> ((uint32_t)v2 & 0x1f)) & 1)) {
        if ((uint8_t)sub_1400834c0(v1->f0x60_64) == 0) {
            if ((uint8_t)sub_144e67ff0(v1) == 0) {
                v3 = sub_144efb330(a1->f0x9c_32);
                return (uint8_t)v3 ^ 1;
            }
        }
    }
    return 0;
}

int8_t sub_1400834c0(uint64_t a1)
{
    return a1 == 0x1e24e10baa8f013a;
}

void *sub_1400834e0(uint32_t a1, struct s_1400834e0_1 *a2, void *a3, uint8_t a4)
{
    uint64_t v1, v9, v10, v11, v12;
    struct s_14113ef70_0 *v2, *v15;
    struct s_1400834e0_32 *v3;
    uint32_t v4, v6, v7, v8, v13, v16, v19;
    void *v5;
    struct s_142af27a0_0 *v14;
    bool v17;
    struct s_1400834e0_33 *v18;
    struct s_142af27a0_0 *v20;
    uint8_t local_98[32];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    v1 = ((uint64_t)(sub_144fc04a0(a2->f0x9c_32)));
    if (v1 == 0) {
        v2 = NULL;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_1492c73e8)));
        if (a4 == 0) {
            *(uint128_t *)local_98 = 0;
        } else {
            local_68 = *(uint128_t *)(((char *)((void *)a2)) + 112);
            sub_144dc3790(&local_68, local_98);
        }
        v3 = (struct s_1400834e0_32 *)sub_144e28f80(((void *)(v1)));
        if (a3 == NULL) {
            v4 = v3->f0x0_32;
            v5 = (void *)v3->f0x8_64;
            v6 = v4 << 4;
            if (__builtin_expect(!!(v6 == 0), 1)) {
                v7 = 0;
            } else {
                v7 = 0;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v7 >> 4) * 272 + (v7 & 0xf)))) break;
                    v8 = v7 + 1;
                    if (v6 == v8) {
                        v7 = v6;
                        break;
                    }
                    v7 = v8;
                }
            }
            v9 = (uint64_t)(v4 & 0xfffffff) * 272;
            v10 = (uint64_t)(v7 >> 4) * 272 + (uint8_t)(v7 << 4);
            if (v10 != v9) {
                v11 = v9 + 16;
                *(uint64_u *)&local_98[24] = v11;
                v12 = v10 + 16;
                v13 = a1;
                v2 = NULL;
                for (;;) {
                    v14 = ((struct s_1400262f0_0 *)(*(ptr_u *)(((char *)(v5)) + v12 + 8)));
                    if (v14 != NULL) {
                        local_78 = *(uint128_t *)local_98;
                        v15 = (struct s_14113ef70_0 *)sub_142af27a0(v14, v13, &local_78);
                        if (v15 != NULL) {
                            if (v2 == NULL) {
                                v2 = v15;
                            } else {
                                v2 = (uint8_t)sub_14113ef70(v15, v2) != 0 ? v15 : v2;
                                v11 = *(uint64_u *)&local_98[24];
                                v13 = v13;
                            }
                        }
                    }
                    if (v7 == v6) {
                        v16 = v6;
                        goto continue_b30;
                    }
                    v16 = v7 + 1;
                    for (;;) {
                        v17 = v16 == v6;
                        if (v16 >= v6) {
                            if (v17) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v5)) + (uint64_t)(v16 >> 4) * 272 + (v16 & 0xf)))) goto continue_b30;
                        v16 = v16 + 1;
                    }
                    v16 = v6;
                continue_b30:
                    v12 = (uint64_t)(v16 >> 4) * 272 + (uint8_t)(v16 << 4) + 16;
                    if (v12 == v11) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
                        return (void *)v2;
                    }
                    v7 = v16;
                }
            }
            v2 = NULL;
        } else {
            v18 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v19 = (uint32_t)(((uint64_t)a3 - v18->f0x0_64) / v18->f0x8_32) & 0x1ffff;
            v20 = (struct s_142af27a0_0 *)sub_1451ad320(v3->f0x0_32, ((void *)(v3->f0x8_64)), (*(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2)) & 0xfffe0000) | v19);
            if (v20 == NULL) {
                v2 = NULL;
            } else {
                local_58 = *(uint128_t *)local_98;
                v2 = (struct s_14113ef70_0 *)sub_142af27a0(v20, a1, &local_58);
            }
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_1492c73e8)));
    }
    return (void *)v2;
}

float sub_140083720(struct s_140083720_0 *a1, struct s_144ef3e20_0 *a2)
{
    void *v1;
    uint64_t v2, v11;
    uint32_t v3, v10;
    float v4, v5, v6, v7, v8, v9, v13, v14, v15, v16;
    uint128_t v12;
    uint128_t local_a8;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return 0.0f;
    }
    v2 = ((uint64_t)(sub_144ef3e20(a2)));
    if (v2 == 0) {
        return 0.0f;
    }
    v3 = a1->f0x50_32 - 1;
    if (__builtin_expect(!!(v3 > 5), 0)) {
        v4 = 24.0f;
        v5 = 12.0f;
        v6 = 6.0f;
        v7 = 3.0f;
        v8 = 1.0f;
        v9 = 3.0f;
        v10 = 0x40c00000;
    } else {
        v11 = (uint64_t)v3 << 2;
        v4 = *(float_u *)(g_146520150 + v11);
        v5 = *(float_u *)(g_146520138 + v11);
        v6 = *(float_u *)(g_146520120 + v11);
        v7 = *(float_u *)(g_146520108 + v11);
        v8 = *(float_u *)(g_146520168 + v11);
        v9 = *(float_u *)(g_146520180 + v11);
        v10 = *(uint32_u *)(g_146520198 + v11);
    }
    local_a8 = *(uint128_t *)(v2 + 112);
    v12 = sub_140083970(((struct s_1400016d0_33 *)(v1)), &local_a8, 0);
    if (__builtin_expect(!!(!(as_f32((uint32_t)v12) > v4 * v4)), 1)) {
        if (__builtin_expect(!!(as_f32((uint32_t)v12) > v5 * v5), 0)) {
            v13 = (f32_sqrt(as_f32((uint32_t)v12)) - v5) / (v4 - v5);
            v10 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v13 < 0.0f) & as_u32(f32_min_x86(1.0f, v13))), as_f32(v10) - v9, v9));
        } else if (as_f32((uint32_t)v12) > v6 * v6) {
            v14 = (f32_sqrt(as_f32((uint32_t)v12)) - v6) / (v5 - v6);
            v10 = as_u32(f32_fma(as_f32((uint32_t)~(int32_t)-(int32_t)(v14 < 0.0f) & as_u32(f32_min_x86(1.0f, v14))), v9 - v8, v8));
        } else if (!(as_f32((uint32_t)v12) > v7 * v7)) {
            v10 = 0;
        } else {
            v15 = (f32_sqrt(as_f32((uint32_t)v12)) - v7) / (v6 - v7);
            v16 = as_f32((uint32_t)(~insert128(v12, (uint32_t)-(int32_t)(v15 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v15)), 0, 32)));
            v10 = as_u32(v16 * v8);
        }
    }
    return as_f32(v10);
}

uint128_t sub_140083970(struct s_140083970_0 *a1, void *a2, uint8_t a3)
{
    uint128_t v1, v3, v4, v5, v6, v7;
    struct s_140083970_32 *v2;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[64];

    local_78 = *(uint128_t *)a2;
    sub_144dc3790(&local_78, &local_98);
    local_88 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_88, &local_a8);
    if (__builtin_expect(!!(a3 != 0), 0)) {
        sub_144efb3d0(a1, ((struct s_144efb450_0 *)(local_68)));
        local_a8 = *(uint128_t *)&local_68[48];
    }
    v1 = v_fsub32x4(local_98, local_a8);
    v2 = (struct s_140083970_32 *)sub_144dd7510(a1->f0x9c_32);
    if (__builtin_expect(!!(v2 != NULL && v2->f0xfa_8 == 5), 1)) {
        v3 = v_fmul32x4(v1, v1);
        v4 = (uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    } else {
        v6 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v5 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    }
    return v5;
}

void sub_140083a40(uint64_t a1, void *a2, uint32_t a3)
{
    void *v1;
    uint32_t local_1c;
    uint64_t local_18;

    local_1c = a3;
    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_14506d5a0(*(uint32_u *)(((char *)(v1)) + 156)) != 0) {
        local_18 = VCALL(a2, 2)(a2);
        sub_140083a90(((struct s_140001440_32 *)(v1)), &local_18, &local_1c);
    }
    return;
}

void sub_140083a90(struct s_140083a90_0 *a1, void *a2, void *a3)
{
    struct class_146223e70 *v1;
    uint64_t v2;

    v1 = (struct class_146223e70 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_146223e70 *)(v1))->ctor(((struct s_14003d350_38 *)(*(uint64_u *)a2)), *(uint32_u *)a3);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}

void sub_140083ae0(struct s_140083ae0_0 *a1)
{
    sub_14541a710(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156), ((char *)((void *)a1)) + 4264, 0);
    a1->f0x10a4_32 = 0x1ffff;
    return;
}

void *sub_140083b20(uint32_t a1, struct s_140083b20_1 *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v6, v7;
    struct s_140083b20_1 *v3;
    uint32_t v5;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = a1;
        v2 = v1 << 7;
        if (a3 != 0) {
            v3 = NULL;
            v4 = v2 + (v1 << 8);
            for (;;) {
                if (((uint32_t)a2->f0xe1_16 & 0x420) != 0) goto continue_b4;
                v5 = a2->f0x100_32;
                if ((uint8_t)sub_141737720(a2->f0xc4_32, v5) == 0) {
                    if (__builtin_expect(!!(((uint64_t)(sub_144f3a220(v5))) == a3), 0)) {
                        if (v3 != NULL) {
                            if ((uint8_t)sub_1430196a0(a2, v3) == 0) goto continue_b4;
                        }
                        v3 = a2;
                        goto continue_b4;
                    }
                }
            continue_b4:
                if (v4 == 384) {
                    return (void *)v3;
                }
                a2 = ((struct s_140083b20_1 *)(((char *)((void *)a2)) + 384));
                v4 = v4 - 384;
            }
        }
        v3 = NULL;
        v6 = v2 + (v1 << 8);
        for (;;) {
            if (((uint32_t)a2->f0xe1_16 & 0x420) == 0) {
                if ((uint8_t)sub_141737720(a2->f0xc4_32, a2->f0x100_32) == 0) {
                    if (v3 == NULL) {
                        v3 = a2;
                    } else if ((uint8_t)sub_1430196a0(a2, v3) != 0) {
                        v3 = a2;
                    }
                }
            }
            a2 = ((struct s_140083b20_1 *)(((char *)((void *)a2)) + 384));
            v7 = v6 - 384;
            if (v6 == 384) {
                return (void *)v3;
            }
            v6 = v7;
        }
    }
    return NULL;
}

struct class_146223e70 *class_146223e70::ctor(struct s_14003d350_38 *a2, uint32_t a3)
{
    uint32_t v1, v4;
    uint8_t v2;
    struct s_140083c50_32 *v3;

    ((struct class_14620ae90 *)((struct class_14620ae90 *)this))->ctor();
    this->vt = ((struct class_146223e70_vtbl *)((void *)&g_146223e70));
    this->f0xb8_32 = a3;
    this->f0xbc_32 = 0x1ffff;
    if (__builtin_expect(!!(a2 == NULL), 0)) {
        v1 = 0x1ffff;
    } else {
        v2 = a2->f0x30_8;
        v3 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v2 << 3))));
        v4 = (uint32_t)(((uint64_t)a2 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v1 = (((uint32_t)v2 & 0x1f) << 17) | v4 | ((*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2)) << 5) & 0xffc00000);
    }
    this->f0xbc_32 = v1;
    this->f0x10_32 = 623;
    return this;
}
