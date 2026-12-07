#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004220.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004c80.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000f250.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d30.h"
#include "americas/src/sub_story/game/stats/stats_14003a170.h"
#include "americas/src/sub_story/game/audio/audio_14003bf10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140040580.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/audio/audio_140058f30.h"
#include "americas/src/sub_story/game/audio/audio_14005acb0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/system/system_14006bb10.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_140086070.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400aea90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2080.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c0ec0.h"
#include "americas/src/sub_story/game/camera/camera_1400c1070.h"
#include "americas/src/sub_story/game/control/control_1400c3df0.h"
#include "americas/src/sub_story/game/frontend/frontend_14011b890.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/stats/stats_1401a0850.h"
#include "americas/src/sub_story/game/streaming/streaming_1401c2540.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/renderer/renderer_140209c20.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_14025c690.h"
#include "americas/src/sub_story/game/task/ai_14025c8a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1bf0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/system/system_14030b630.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/physics/physics_1404fff40.h"
#include "americas/src/sub_story/game/task/ai_140690f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140799530.h"
#include "americas/src/sub_story/game/animation/animation_141375c80.h"
#include "americas/src/sub_story/game/peds/peds_14143f1a0.h"
#include "americas/src/sub_story/game/audio/audio_14241e170.h"
#include "americas/src/sub_story/game/peds/peds_142d75890.h"
#include "americas/src/sub_story/game/audio/audio_1443aa6a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144842f20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144843490.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8d0.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/physics/physics_144da6210.h"
#include "americas/src/sub_story/game/physics/physics_144da62a0.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144dd7a40.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144deb740.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/physics/physics_144e46cc0.h"
#include "americas/src/sub_story/game/audio/audio_144e4c800.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/audio/audio_144e97680.h"
#include "americas/src/sub_story/game/streaming/streaming_144e99c30.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/system/system_144ebf560.h"
#include "americas/src/sub_story/game/audio/audio_144ebf600.h"
#include "americas/src/sub_story/game/audio/audio_144ebf670.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/audio/audio_144ecf6c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf790.h"
#include "americas/src/sub_story/game/audio/audio_144ede720.h"
#include "americas/src/sub_story/game/audio/audio_144ee4df0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/network/network_144f50520.h"
#include "americas/src/sub_story/game/physics/physics_144f57850.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"
#include "americas/src/sub_story/game/physics/physics_144f578f0.h"
#include "americas/src/sub_story/game/physics/physics_144f57960.h"
#include "americas/src/sub_story/game/audio/audio_144f86dc0.h"
#include "americas/src/sub_story/game/audio/audio_144f86e10.h"
#include "americas/src/sub_story/game/text/text_144fbfe40.h"
#include "americas/src/sub_story/game/text/text_144fc0450.h"
#include "americas/src/sub_story/game/physics/physics_144fca3c0.h"
#include "americas/src/sub_story/game/physics/physics_144fcad50.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/renderer/renderer_145037940.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c250.h"
#include "americas/src/sub_story/game/audio/audio_1450517b0.h"
#include "americas/src/sub_story/game/stats/stats_145064d90.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/camera/camera_1450c1db0.h"
#include "americas/src/sub_story/game/peds/peds_1450e8000.h"
#include "americas/src/sub_story/game/peds/peds_145106410.h"
#include "americas/src/sub_story/game/audio/audio_145106c30.h"
#include "americas/src/sub_story/game/scene/scene_1451070d0.h"
#include "americas/src/sub_story/game/scene/scene_145107100.h"
#include "americas/src/sub_story/game/scene/scene_145108610.h"
#include "americas/src/sub_story/game/scene/scene_145109ca0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/scene/scene_145116f90.h"
#include "americas/src/sub_story/game/network/network_145117050.h"
#include "americas/src/sub_story/game/task/ai_14516b7d0.h"
#include "americas/src/sub_story/game/audio/audio_1451d9750.h"
#include "americas/src/sub_story/game/scene/scene_145254c50.h"
#include "americas/src/sub_story/game/scene/scene_145254d40.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/peds/peds_145404970.h"
#include "americas/src/sub_story/game/audio/audio_145469660.h"
#include "americas/src/sub_story/game/text/text_14547fa30.h"
#include "americas/src/sub_story/game/system/system_1454e2590.h"
#include "americas/src/sub_story/game/physics/physics_1455a0e00.h"
#include "americas/src/sub_story/game/physics/physics_1455a1ea0.h"
#include "americas/src/sub_story/game/network/network_1455c13d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140253860(struct s_145106410_0 *a1, struct s_145106410_1 *a2, struct s_145108610_1 *a3, void *a4)
{
    sub_145106c30(a1, a2, a3);
    sub_145106410(a1, a2, a3);
    sub_145106740(a1, a2);
    sub_145107100(a1, a2, a3, 0.0f);
    sub_145108610(a2, a3, a4); return;
}

uint64_t sub_1402538c0(struct s_1402538c0_0 *a1, uint32_t a2, void *a3, void *a4)
{
    struct s_1402538c0_32 *v1;
    uint64_t v2, v3;

    *(uint64_u *)a3 = 0;
    *(uint64_u *)a4 = 0;
    if (((a2 == -1) | (a1 == NULL)) != 0 || a2 > 30 || (int32_t)a1->f0x114_32 <= (int32_t)a2) {
        return 0;
    }
    v1 = (struct s_1402538c0_32 *)a1->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = sub_1455c13d0(v1, a2, a3, a4);
        if (*(uint64_u *)a3 == 0) {
            v3 = sub_144ee6940(((struct s_140040120_33 *)(*(uint64_u *)(a1->f0x20_64 + 216))), a2);
            v2 = sub_14143f270(v1->f0x60_64, (uint32_t)v3, a3, a4);
            if (*(uint64_u *)a3 == 0) {
                return sub_144842f20(a3, a4);
            }
        }
    }
    return v2;
}

void *sub_140253970(struct s_140253970_0 *a1, uint32_t a2, uint32_t a3, void *a4, uint64_t a5, uint64_t a6)
{
    uint32_t v1, v5;
    struct s_140253970_32 *v2;
    uint8_t v3;
    struct s_140253970_33 *v4;
    void *v6, *v7;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;

    local_40 = 0;
    local_4c = 0xffffffff;
    if (a1 == NULL) {
        v1 = 0xffffffff;
    } else if (a1->f0x114_32 <= a2) {
        a1 = NULL;
        v1 = 0xffffffff;
    } else if (a1->f0x134_32 <= a3) {
        a1 = NULL;
        v1 = 0xffffffff;
    } else {
        v2 = (struct s_140253970_32 *)a1->f0x20_64;
        if (v2 == NULL) {
            a1 = NULL;
            v1 = 0xffffffff;
        } else {
            local_34 = 0;
            local_44 = 0xffffffff;
            local_48 = 0xffffffff;
            sub_144f578f0(((struct s_140040120_33 *)(v2->f0xe0_64)), a3, &local_44, &local_48, ((uint64_t)(&local_34)));
            v3 = local_34;
            if ((v3 & 4) != 0) {
                a1 = NULL;
                v1 = 0xffffffff;
            } else {
                v4 = (struct s_140253970_33 *)sub_144f57960(a1, a3);
                if (v4 != NULL) {
                    if (v4->f0x118_64 != 0) {
                        if (a2 == 0) {
                            a1 = NULL;
                            v1 = 0xffffffff;
                        } else {
                            sub_1400c0ec0(v4, a1, &local_40, &local_4c);
                            a1 = (struct s_140253970_0 *)local_40;
                            if (a1 == NULL) {
                                v1 = 0xffffffff;
                            } else {
                                sub_144eba120(((void *)(a1->f0x118_64)), ((void *)(a1->f0x168_64)), &local_38, 0, local_4c, 0);
                                v1 = local_38;
                            }
                        }
                        goto L_b11;
                    }
                }
                if ((v3 & 2) != 0) {
                    v1 = 0;
                } else {
                    v5 = local_44;
                    if (v5 != a2) {
                        v1 = v5;
                    } else {
                        v1 = local_48;
                    }
                }
            }
        }
    }
L_b11:
    v6 = (void *)a5;
    if (a4 != NULL) {
        *(ptr_u *)a4 = a1;
    }
    v7 = (void *)a6;
    if (v6 != NULL) {
        *(uint32_u *)v6 = v1;
    }
    if (v7 != NULL) {
        *(uint32_u *)v7 = local_4c;
    }
    return v7;
}

void sub_140253af0(struct s_140253af0_0 *a1, uint32_t a2)
{
    uint64_t v1, v2, v4, v8, v9, v10;
    uint32_t v3;
    struct s_140253af0_33 *v5, *v7;
    struct s_140253af0_32 *v6;

    v1 = a2;
    v2 = sub_144d9c140(8, (v1 << 5) + (v1 << 6));
    v3 = a1->f0x4_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = ((uint64_t)v3 << 5) + ((uint64_t)v3 << 6);
        v5 = (struct s_140253af0_33 *)(a1->f0x8_64 + 40);
        v6 = (struct s_140253af0_32 *)(v2 + 40);
        v7 = v5;
        v8 = v4;
        do {
            if ((uint64_t)v6 != 40) {
                *(uint64_u *)(((char *)((void *)v6)) - 40) = *(uint64_u *)(((char *)((void *)v7)) - 40);
                *(uint64_u *)(((char *)((void *)v6)) - 32) = *(uint64_u *)(((char *)((void *)v7)) - 32);
                *(uint64_u *)(((char *)((void *)v6)) - 24) = *(uint64_u *)(((char *)((void *)v7)) - 24);
                *(uint64_u *)(((char *)((void *)v6)) - 16) = *(uint64_u *)(((char *)((void *)v7)) - 16);
                *(uint32_u *)(((char *)((void *)v6)) - 8) = *(uint32_u *)(((char *)((void *)v7)) - 8);
                *(uint128_u *)v6 = 0;
                sub_140253d00(((struct s_140253d00_0 *)(v6)), ((struct s_140058f30_0 *)(v7)));
                v6->f0x30_64 = v7->f0x30_64;
                *(v256_u *)(((char *)((void *)v6)) + 16) = *(v256_u *)(((char *)((void *)v7)) + 16);
            }
            v6 = ((struct s_14005bce0_43 *)(((char *)((void *)v6)) + 96));
            v7 = ((struct s_14005bce0_43 *)(((char *)((void *)v7)) + 96));
            v8 = v8 - 96;
        } while (v8 != 0);
        for (;;) {
            sub_140690f20(((struct s_140070be0_0 *)(v5)));
            v5 = ((struct s_14005bce0_43 *)(((char *)((void *)v5)) + 96));
            v9 = v4 - 96;
            if (v4 == 96) break;
            v4 = v9;
        }
    }
    v10 = a1->f0x8_64;
    if (__builtin_expect(!!(v10 != 0), 0)) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = v2;
    a1->f0x0_32 = a2;
    return;
}

uint64_t sub_140253c20(uint32_t a1, uint32_t a2, void *a3, struct s_140253c20_3 *a4)
{
    uint64_t v1;
    struct s_140253c20_32 *v2;
    bool v3;
    float v4, v5, v6;
    uint8_t local_38[32];

    if (__builtin_expect(!!(a4->f0x4c_8 != 1 || a4->f0x4e_8 != 1), 1)) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_140253c20_32 *)a4->f0x10_64;
    if (v2 == NULL) {
        v3 = a2 == 0;
    } else {
        if (*(uint32_u *)(v2->f0x188_64 + 240) != a1) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
        v3 = a4->f0x50_32 == a2;
    }
    if (a3 == NULL || !v3) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    *(uint64_u *)local_38 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_38[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_38[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_38[24] = 0xff7fffffff7fffff;
    sub_1450e8000(a3, local_38);
    v4 = *(float_u *)&local_38[8];
    v5 = *(float_u *)&local_38[24];
    v6 = f32_fma(-0.5f, v4 + v5, a4->f0x28_f32);
    if ((v5 - v4) * 0.5f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v6) ^ u128(0x8000000080000000, 0x8000000080000000))), v6)) {
        v1 = (a4->f0x4d_8 ^ 1) | (a4->f0x48_f32 > 0.0f);
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_140253d00(struct s_140253d00_0 *a1, struct s_140253d00_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v7, v8;
    struct s_140253d00_32 *v4, *v6;
    struct s_140253d00_33 *v5;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 != 0 && a2->f0x0_32 == 0), 0)) {
        sub_1443aa990(a1, v1);
        v2 = a2->f0x4_32;
        if (v2 != 0) {
            v3 = ((uint64_t)v2 << 5) + ((uint64_t)v2 << 6);
            v4 = (struct s_140253d00_32 *)(a2->f0x8_64 + 40);
            v5 = (struct s_140253d00_33 *)(a1->f0x8_64 + 40);
            v6 = v4;
            v7 = v3;
            do {
                if ((uint64_t)v5 != 40) {
                    *(uint64_u *)(((char *)((void *)v5)) - 40) = *(uint64_u *)(((char *)((void *)v6)) - 40);
                    *(uint64_u *)(((char *)((void *)v5)) - 32) = *(uint64_u *)(((char *)((void *)v6)) - 32);
                    *(uint64_u *)(((char *)((void *)v5)) - 24) = *(uint64_u *)(((char *)((void *)v6)) - 24);
                    *(uint64_u *)(((char *)((void *)v5)) - 16) = *(uint64_u *)(((char *)((void *)v6)) - 16);
                    *(uint32_u *)(((char *)((void *)v5)) - 8) = *(uint32_u *)(((char *)((void *)v6)) - 8);
                    *(uint128_u *)v5 = 0;
                    sub_140253d00(((struct s_140253d00_0 *)(v5)), ((struct s_140058f30_0 *)(v6)));
                    v5->f0x30_64 = v6->f0x30_64;
                    *(v256_u *)(((char *)((void *)v5)) + 16) = *(v256_u *)(((char *)((void *)v6)) + 16);
                }
                v5 = ((struct s_14005bce0_43 *)(((char *)((void *)v5)) + 96));
                v6 = ((struct s_14005bce0_43 *)(((char *)((void *)v6)) + 96));
                v7 = v7 - 96;
            } while (v7 != 0);
            do {
                sub_140690f20(((struct s_140070be0_0 *)(v4)));
                v4 = ((struct s_14005bce0_43 *)(((char *)((void *)v4)) + 96));
                v3 = v3 - 96;
            } while (v3 != 0);
        }
    }
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v8 = a1->f0x8_64;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        sub_144d9c130(v8);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_140253e50(struct s_140253e50_0 *a1)
{
    uint32_t v1, v2, v8, v10, v12, v14;
    bool v3, v11, v16, v20;
    int32_t v4;
    uint64_t v5, v7, v9;
    int64_t v6, v13, v15, v17, v18, v19;
    uint64_t local_40;

    v1 = a1->f0x30_32;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x10000ff) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            sub_1454e2590(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 16)));
            v4 = a1->f0x4_32 - 1;
            if (v4 < 0) {
                sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
            }
            v5 = (uint64_t)(uint32_t)v4 * 2128 + 2112;
            v6 = (uint32_t)v4;
            for (;;) {
                v7 = a1->f0x8_64 + v5;
                v8 = *(uint32_u *)v7;
                if (v8 != 3) {
                    if (v8 == 2) {
                        *(uint32_u *)v7 = 1;
                        goto continue_b24;
                    }
                    if (v8 != 1) goto continue_b24;
                }
                sub_142d75a60(a1, (uint32_t)v6);
            continue_b24:
                if (v6 > 0) {
                    v5 = v5 - 2128;
                    v6 = v6 - 1;
                } else {
                    break;
                }
            }
            sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 48))); return;
        }
        v9 = v1;
        v10 = atomic_cas32((uint64_t)&a1->f0x30_32, v1, v1 + 0x10000);
        v11 = v1 == v10;
        if (v1 != v10) {
            v1 = v11 ? v9 : (uint64_t)v10;
            continue;
        }
        v12 = ((uint32_t)a1->f0x40_64 >> 7) & 0xffffff;
        if (v12 != 0) {
            v13 = a1->f0x40_64;
            v14 = v12;
            for (;;) {
                if (__builtin_expect(!!(v13 < 4294967296), 0)) {
                    pause();
                    v13 = a1->f0x40_64;
                } else {
                    v15 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v16 = v13 == v15;
                    v17 = v16 ? v13 : v15;
                    if (v13 == v17) goto L_b17;
                    v13 = v17;
                }
                if (v14 == 1) break;
                v14 = v14 - 1;
            }
        }
        v18 = a1->f0x40_64;
        do {
            local_40 = v18;
            for (; v18 <= 4294967295; v18 = local_40) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 64, 1, &local_40) != 0) goto L_b17;
            }
            v19 = atomic_cas64((uint64_t)&a1->f0x40_64, (uint64_t)v18, (uint64_t)(v18 + -4294967296));
            v20 = v18 == v19;
            v18 = v20 ? v18 : v19;
        } while (local_40 != (uint64_t)v18);
    L_b17:
        v1 = v9;
    }
}

void sub_140253fa0(void *a1, uint32_t a2)
{
    *(v256_u *)a1 = *(v256_u *)(g_14765a140 + ((uint64_t)a2 << 5));
    sub_140253fd0(a2); return;
}

void sub_140253fd0(uint32_t a1)
{
    sub_140253ff0(((struct s_140003340_34 *)(g_14765a140 + ((uint64_t)a1 << 5)))); return;
}

void sub_140253ff0(struct s_140253ff0_0 *a1)
{
    a1->f0x10_32 = 0;
    *(uint128_t *)a1 = 0;
    return;
}

float sub_140254000(struct s_144d9e2f0_0 *a1, uint32_t a2)
{
    uint128_t v1, v2;

    ((void (*)(FD_ANYARGS))sub_140254070)(a1,   &v1);
    ((void (*)(FD_ANYARGS))sub_1402540b0)(a1,   &v2);
    if (a2 == 0) {
        return sub_14503ff50(v1, v2);
    }
    return f32_fma((float)(int32_t)(uint32_t)(uint8_t)a2 * 0.003921569f, as_f32((uint32_t)v2) - as_f32((uint32_t)v1), as_f32((uint32_t)v1));
}

void sub_140254070(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0xfec0eab9))));
    sub_144debd30(((struct s_140014c20_0 *)(local_10)));
    return;
}

void sub_1402540b0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x6531a000))));
    sub_144debd30(((struct s_140014c20_0 *)(local_10)));
    return;
}

float sub_1402540f0(struct s_144d9e2f0_0 *a1, uint32_t a2)
{
    uint128_t v1, v2;

    ((void (*)(FD_ANYARGS))sub_140254160)(a1,   &v1);
    ((void (*)(FD_ANYARGS))sub_1402541a0)(a1,   &v2);
    if (a2 == 0) {
        return sub_14503ff50(v1, v2);
    }
    return f32_fma((float)(int32_t)(uint32_t)(uint8_t)a2 * 0.003921569f, as_f32((uint32_t)v2) - as_f32((uint32_t)v1), as_f32((uint32_t)v1));
}

void sub_140254160(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x82a2788b))));
    sub_144debd30(((struct s_140014c20_0 *)(local_10)));
    return;
}

void sub_1402541a0(struct s_144d9e2f0_0 *a1)
{
    uint64_t local_10;

    sub_144debac0(&local_10, ((void *)(sub_144d9e2f0(a1, 0x6013c65d))));
    sub_144debd30(((struct s_140014c20_0 *)(local_10)));
    return;
}

struct class_14667f0c0 *sub_1402541e0(void *a1, struct class_14667f0c0 *a2)
{
    if (a2 == NULL) {
        return a2;
    }
    return ((struct class_14667f0c0 *)(a2))->ctor(a1);
}

struct class_14667f0c0 *class_14667f0c0::ctor(void *a2)
{
    ((struct class_14667f040 *)((struct class_14667f040 *)this))->ctor();
    this->vt = ((struct class_14667f0c0_vtbl *)((void *)&g_14667f0c0));
    sub_144da62a0(((void *)(*(uint64_u *)a2)), ((char *)((void *)this)) + 16);
    return this;
}

struct class_14667f040 *class_14667f040::ctor()
{
    this->vt = ((struct class_14667f040_vtbl *)((void *)&g_14667f040));
    return this;
}

int32_t sub_140254250(struct s_140254250_0 *a1, struct s_140254250_1 *a2, uint64_t a3, void *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint32_t a10)
{
    uint64_t rax;
    uint32_t v1, v2, v3, v12, v16, v17, v25, v26, v29, v30, v32, v33, v36, v38, v39, v40, v41, v42, v43,
        v47, v51, v53, v58, v67, v68, v71, v72, v77, v79, v84;
    uint64_t v4, v11, v13, v18, v19, v20, v21, v22, v23, v24, v27, v28, v34, v37, v44, v46, v48, v52,
        v60, v62, v65, v69, v70, v74, v75, v76, v78, v86, v88;
    void *v5, *v54, *v55, *v56, *v57, *v59, *v61, *v63, *v73, *v80, *v81, *v82, *v83, *v85, *v87;
    uint128_t v6, v7, v8, v9, v10, v31, v35;
    struct s_144fcab50_2 *v14;
    struct s_140254250_32 *v15;
    uint8_t v45, v49, v66;
    uint16_t v50;
    bool v64;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[32];
    uint8_t local_80[24];
    uint8_t local_64[12];

    if (a3 == 0) {
        v1 = (rax & 0xffffffffffff0000) | 4;
    } else {
        v2 = a7;
        v3 = a8;
        v4 = sub_144fcad50(v2, v3, 1.0f, a2->f0xc30_32, ((uint64_t)(local_64)), 3);
        if ((uint8_t)v4 == 0) {
            return (v4 & 0xffffffffffff0000) | 4;
        }
        v5 = (void *)a6;
        v6 = *(uint128_t *)v5;
        v7 = *(uint128_t *)(((char *)(v5)) + 16);
        v8 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v6, v7), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v7, v6), *(uint128_u *)a9) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
        v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
        v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
        v11 = sub_144f50520(v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)), local_64, 3, a10);
        v12 = a1->f0x70_32;
        v13 = (uint64_t)v12 & 0x1ffff;
        if (__builtin_expect(!!(v13 == 0x1ffff), 0)) {
            v14 = NULL;
        } else {
            v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
            if (v15 == NULL) {
                v14 = NULL;
            } else {
                v16 = v15->f0x30_32;
                v17 = *(uint32_u *)(v15->f0x28_64 + (v13 << 2));
                v14 = (struct s_144fcab50_2 *)((((v12 >> 22) ^ ((v17 >> 17) & 0x3ff)) | ((v17 & v16) ^ v16)) == 0 ? v15->f0x8_32 * (uint32_t)v13 + v15->f0x0_64 : 0);
            }
        }
        v18 = a1->f0x68_64;
        v19 = *(uint64_u *)&g_147129088;
        v20 = (a2->f0xc18_64 ^ v18) * 0x9ddfea08eb382d69;
        v21 = ((v20 >> 47) ^ (v18 ^ v20)) * 0x9ddfea08eb382d69;
        v22 = ((((v21 >> 47) ^ v21) * 0x9ddfea08eb382d69) ^ a3) * 0x9ddfea08eb382d69;
        v23 = ((v22 >> 47) ^ (a3 ^ v22)) * 0x9ddfea08eb382d69;
        v24 = ((v23 >> 47) ^ v23) * 0x9ddfea08eb382d69;
        v25 = *(uint32_u *)&g_147129080;
        if (v25 == 0) {
            v26 = v25 << 4;
        } else {
            v27 = ((v24 >> 33) ^ v24) * 0xff51afd7ed558ccd;
            v28 = ((v27 >> 33) ^ v27) * 0xc4ceb9fe1a85ec53;
            v30 = v25 - 1;
            v29 = (v28 >> 33) ^ v28;
            v31 = (uint8_t)v29 & 0x7f;
            v32 = v29 >> 7;
            for (;;) {
                v33 = v32 & v30;
                v34 = v19 + (uint64_t)v33 * 400;
                v35 = *(uint128_t *)v34;
                v36 = movemask8x16(v_eq8x16(v35, v_shuffle8x16(v31, v31, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v36 != 0) {
                    v37 = v34 + 16;
                    v38 = (uint16_t)v36;
                    do {
                        v39 = ctz32(v38);
                        if (*(uint64_u *)(v37 + (uint64_t)v39 * 24) != v24) goto continue_1402544b3;
                        v40 = v39 | (v33 << 4);
                        if (__builtin_expect(!!(v40 == -1), 0)) {
                            v26 = v25 << 4;
                            goto L_b22;
                        }
                        v41 = v25 << 4;
                        if (v40 == v41) {
                            v26 = v40;
                            goto L_b22;
                        }
                        v26 = v40;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)((v26 & 0xf) + ((uint64_t)(v26 >> 4) * 400 + v19)))) goto L_b22;
                            v42 = v26 + 1;
                            if (v41 == v42) {
                                v26 = v41;
                                goto L_b22;
                            }
                            v26 = v42;
                        }
                    continue_1402544b3:
                        v43 = (v38 - 1) & v38;
                        v38 = v43;
                    } while (v38 != 0);
                }
                if (movemask8x16(v_select8x16(v35, v_neg8x16(v35), v35) & v_ne8x16(v35, 0)) != 0) break;
                v32 = v33 + 1;
            }
            v26 = v25 << 4;
        }
    L_b22:
        v44 = (uint64_t)(v26 >> 4) * 400 + (v26 & 0xf) * 24;
        if (v44 != (uint64_t)(v25 & 0xfffffff) * 400) {
            v45 = a2->f0x4c_8;
            v46 = v19 + (v44 + 16);
            v47 = *(uint32_u *)(v46 + 8) >> 29;
            v48 = sub_144fcab50(v45 < (uint8_t)v11 ? (uint32_t)v45 : (uint32_t)(uint8_t)v11, (uint8_t)v47, v14);
            if ((uint8_t)v48 == (uint8_t)v47) {
                *(uint16_u *)(v46 + 20) = 0;
                v49 = v47;
                v50 = 0;
                return v50 | (uint32_t)v49;
            }
            local_a8 = (uint64_t)local_a0;
            *(uint64_u *)local_b0 = 4;
            *(uint32_u *)&local_80[8] = 0;
            *(uint8_t *)&local_80[13] = 0;
            *(uint8_t *)&local_80[12] = v48;
            *(uint64_u *)local_80 = v24;
            v51 = a1->f0x1c_32;
            if (v51 != a1->f0x18_32) {
                v52 = v51;
            } else {
                v53 = v51 >> 1;
                ((void (*)(FD_ANYARGS))sub_14011b890)(((char *)((void *)a1)) + 24, (v51 > 1 ? v53 : 1) + v51, v53);
                v52 = a1->f0x1c_32;
            }
            v54 = (void *)a1->f0x20_64;
            a1->f0x1c_32 = v52 + 1;
            if (v54 != NULL) {
                v55 = ((char *)(v54)) + ((uint64_t)(uint32_t)v52 << 6);
                v56 = ((char *)(v55)) + 16;
                v57 = ((char *)(v55)) + 8;
                *(ptr_u *)v57 = v56;
                *(uint64_u *)v55 = 4;
                v58 = *(uint32_u *)&local_b0[4];
                if (v58 != 0) {
                    v59 = (void *)local_a8;
                    v60 = (uint64_t)v58 << 3;
                    if (v58 >= 5) {
                        v61 = (void *)sub_144d9c140(8, v60);
                        if (v61 == NULL) {
                            v61 = v56;
                        }
                        *(ptr_u *)v57 = v61;
                        *(uint32_u *)v55 = v58;
                        v56 = v61;
                    }
                    memcpy(v56, v59, v60);
                    *(uint32_u *)(((char *)(v55)) + 4) = v58;
                }
                v62 = *(uint64_u *)local_80;
                *(uint64_u *)(((char *)(v55)) + 54) = *(uint64_u *)&local_80[6];
                *(uint64_u *)(((char *)(v55)) + 48) = v62;
                v19 = (uint64_t)local_80;
            }
            *(uint32_u *)&local_b0[4] = 0;
            v63 = (void *)local_a8;
            v64 = (void *)local_a0 == v63;
            v49 = v48;
        } else {
            v65 = sub_144fcab50((uint32_t)v11, 0, v14);
            v66 = a2->f0x4c_8;
            v67 = v66 < (uint8_t)v65 ? (uint32_t)v66 : (uint32_t)(uint8_t)v65;
            if (__builtin_expect(!!((uint8_t)v67 == 0), 0)) {
                v49 = 0;
                v50 = 0;
                return v50 | (uint32_t)v49;
            }
            v68 = a5;
            local_a8 = (uint64_t)local_a0;
            *(uint64_u *)local_b0 = 4;
            *(uint64_u *)local_80 = 0;
            *(uint32_u *)&local_80[8] = 0;
            *(uint16_u *)&local_80[12] = 4;
            if (v68 == 0) {
                v69 = 0;
                v70 = (uint64_t)local_a0;
            } else {
                if (v68 < 5) {
                    v71 = 0;
                    v69 = v68;
                    v70 = (uint64_t)local_a0;
                } else {
                    *(uint64_u *)&local_80[16] = v68;
                    v70 = sub_144d9c140(8, (uint64_t)v68 << 3);
                    v72 = *(uint32_u *)&local_b0[4];
                    if (v72 != 0) {
                        memcpy(((void *)(v70)), ((void *)(local_a8)), (uint64_t)v72 << 3);
                    }
                    v73 = (void *)local_a8;
                    if (((v73 == NULL) | ((void *)local_a0 == v73)) == 0) {
                        sub_144d9c130(((uint64_t)(v73)));
                    }
                    local_a8 = v70;
                    *(uint32_u *)local_b0 = v68;
                    v71 = *(uint32_u *)&local_b0[4];
                    v69 = *(uint64_u *)&local_80[16];
                }
                if (v71 != v68) {
                    v74 = v69 << 3;
                    v75 = (uint64_t)v71 << 3;
                    do {
                        v76 = v70 + v75;
                        if (v76 != 0) {
                            *(uint64_u *)v76 = 0;
                        }
                        v75 = v75 + 8;
                    } while (v74 != v75);
                }
            }
            *(uint32_u *)&local_b0[4] = v68;
            memcpy(((void *)(v70)), a4, v69 << 3);
            *(uint8_t *)&local_80[12] = v67;
            *(uint64_u *)local_80 = v24;
            *(uint32_u *)&local_80[8] = (uint32_t)sub_144e9a3f0(v2, v3);
            v77 = a1->f0x1c_32;
            if (v77 != a1->f0x18_32) {
                v78 = v77;
            } else {
                v79 = v77 >> 1;
                ((void (*)(FD_ANYARGS))sub_14011b890)(((char *)((void *)a1)) + 24, (v77 > 1 ? v79 : 1) + v77, v79);
                v78 = a1->f0x1c_32;
            }
            a1->f0x1c_32 = v78 + 1;
            v80 = (void *)a1->f0x20_64;
            if (v80 != NULL) {
                v81 = ((char *)(v80)) + ((uint64_t)(uint32_t)v78 << 6);
                v82 = ((char *)(v81)) + 16;
                v83 = ((char *)(v81)) + 8;
                *(ptr_u *)v83 = v82;
                *(uint64_u *)v81 = 4;
                v84 = *(uint32_u *)&local_b0[4];
                if (v84 != 0) {
                    v85 = (void *)local_a8;
                    v86 = (uint64_t)v84 << 3;
                    if (v84 >= 5) {
                        v87 = (void *)sub_144d9c140(8, v86);
                        if (v87 == NULL) {
                            v87 = v82;
                        }
                        *(ptr_u *)v83 = v87;
                        *(uint32_u *)v81 = v84;
                        v82 = v87;
                    }
                    memcpy(v82, v85, v86);
                    *(uint32_u *)(((char *)(v81)) + 4) = v84;
                }
                v88 = *(uint64_u *)local_80;
                *(uint64_u *)(((char *)(v81)) + 54) = *(uint64_u *)&local_80[6];
                *(uint64_u *)(((char *)(v81)) + 48) = v88;
            }
            *(uint32_u *)&local_b0[4] = 0;
            v63 = (void *)local_a8;
            v64 = (void *)local_a0 == v63;
            v19 = (uint64_t)local_a0;
            v49 = v67;
        }
        if (((v63 == NULL) | v64) == 0) {
            sub_144d9c130(((uint64_t)(v63)));
        }
        v50 = 256;
        v1 = v50 | (uint32_t)v49;
    }
    return v1;
}

void sub_1402548d0(struct s_144ede720_0 *a1, struct s_1402548d0_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_140254910_0 *v1;
    uint32_t local_c;

    v1 = (struct s_140254910_0 *)a2->f0x40_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_144da6210(a1, a3, a5, &local_c) != 0) {
            sub_140254910(v1, local_c); return;
        }
    }
    return;
}

int8_t sub_140254910(struct s_140254910_0 *a1, uint32_t a2)
{
    uint64_t v1;

    v1 = sub_145109ca0(a2);
    a1->f0xc2_8 = v1;
    return v1;
}

void *sub_140254930(void *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1, v2, v4, v5, v7, v16, v26, v28, v30, v31, v36, v37, v40, v42, v44, v52, v54, v56;
    bool v3, v6, v23, v41, v46, v50, v53, v58, v62;
    struct s_140254930_32 *v8, *v13, *v20;
    float v9;
    void *v10, *v18, *v24, *v25, *v32, *v33;
    uint64_t v11, v12, v17, v19, v27, v39, v51;
    struct s_140254930_33 *v14, *v21;
    uint128_t v15, v22;
    struct s_140254930_34 *v29;
    uint8_t v34;
    struct s_140254930_35 *v35;
    struct s_144dd3550_0 *v38;
    int64_t v43, v45, v47, v48, v49, v55, v57, v59, v60, v61;
    uint8_t local_78[32];

    if (*(int32_u *)&g_14aaf30c0 >= 1) {
        return NULL;
    }
    *(ptr_u *)&local_78[16] = a2;
    *(ptr_u *)&local_78[24] = a4;
    v1 = *(uint32_u *)&g_149e713b8;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&g_149e713b8, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint32_u *)&g_149e713e8;
            for (;;) {
                if ((v4 & 0x1ff0000) == 0) {
                    v5 = atomic_cas32((uint64_t)&g_149e713e8, v4, v4 + 1);
                    v6 = v4 == v5;
                    if (__builtin_expect(!!(v4 != v5), 0)) {
                        v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                        continue;
                    }
                    v7 = *(uint32_u *)&g_14a9f3f1c;
                    if (v7 == 0) {
                        v8 = NULL;
                        v9 = 0.0f;
                    } else {
                        v10 = *(ptr_u *)&g_14a9f3f20;
                        v11 = (uint64_t)v7 << 3;
                        v12 = 0;
                        v8 = NULL;
                        v9 = 0.0f;
                        do {
                            v13 = ((struct s_140254930_32 *)(*(ptr_u *)(((char *)(v10)) + v12)));
                            if (v13 == NULL) goto continue_b45;
                            v14 = (struct s_140254930_33 *)v13->f0x20_64;
                            if (v14 == NULL) goto continue_b45;
                            if ((uint32_t)sub_144e66270(v14->f0x60_32) == 0) goto continue_b45;
                            *(uint128_t *)local_78 = *(uint128_t *)a1;
                            if ((uint8_t)sub_144e97680(v13->f0x64_32, ((struct s_14005acb0_0 *)(v13->f0x68_64)), local_78) == 0) goto continue_b45;
                            v15 = sub_1450c6c60(v13->f0x64_32, ((struct s_14005acb0_0 *)(v13->f0x68_64)));
                            if (v8 == NULL || v9 > as_f32((uint32_t)v15)) {
                                v8 = v13;
                                v9 = as_f32((uint32_t)v15);
                            }
                        continue_b45:
                            v12 = v12 + 8;
                        } while (v11 != v12);
                    }
                    v16 = *(uint32_u *)&g_14a9f3f0c;
                    if (v16 == 0) {
                        v17 = v16;
                    } else {
                        v18 = *(ptr_u *)&g_14a9f3f10;
                        v17 = (uint64_t)v16 << 3;
                        v19 = 0;
                        do {
                            v20 = ((struct s_140254930_32 *)(*(ptr_u *)(((char *)(v18)) + v19)));
                            if (v20 == NULL) goto continue_b57;
                            v21 = (struct s_140254930_33 *)v20->f0x20_64;
                            if (v21 == NULL) goto continue_b57;
                            if ((uint32_t)sub_144e66270(v21->f0x60_32) == 0) goto continue_b57;
                            *(uint128_t *)local_78 = *(uint128_t *)a1;
                            if ((uint8_t)sub_144e97680(v20->f0x64_32, ((struct s_14005acb0_0 *)(v20->f0x68_64)), local_78) == 0) goto continue_b57;
                            v22 = sub_1450c6c60(v20->f0x64_32, ((struct s_14005acb0_0 *)(v20->f0x68_64)));
                            if (v8 == NULL || v9 > as_f32((uint32_t)v22)) {
                                v8 = v20;
                                v9 = as_f32((uint32_t)v22);
                            }
                        continue_b57:
                            v19 = v19 + 8;
                        } while (v17 != v19);
                    }
                    v23 = v8 == NULL;
                    if (!v23) {
                        v24 = *(ptr_u *)&local_78[16];
                        v25 = *(ptr_u *)&local_78[24];
                        if (v24 != NULL) {
                            v26 = v8->f0xcc_32;
                            v27 = (uint64_t)v26 & 0x1ffff;
                            if (v27 == 0x1ffff) {
                                v28 = 0x1ffff;
                            } else {
                                v29 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v26 >> 17) & 0x1f) << 3))));
                                if (v29 == NULL) {
                                    v28 = 0x1ffff;
                                } else {
                                    v30 = *(uint32_u *)(v29->f0x28_64 + (v27 << 2));
                                    if (((v30 >> 17) & 0x3ff) != v26 >> 22) {
                                        v28 = 0x1ffff;
                                    } else {
                                        v31 = v29->f0x30_32;
                                        if ((v30 & v31) != v31) {
                                            v28 = 0x1ffff;
                                        } else {
                                            v32 = (void *)v29->f0x0_64;
                                            if (v32 == NULL) {
                                                v28 = 0x1ffff;
                                            } else {
                                                v33 = ((char *)(v32)) + (uint32_t)v27 * v29->f0x8_32;
                                                v34 = *(uint8_t *)(((char *)(v33)) + 48);
                                                v35 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v34 << 3))));
                                                v36 = (uint32_t)(((uint64_t)v33 - v35->f0x0_64) / v35->f0x8_32) & 0x1ffff;
                                                v28 = (((uint32_t)v34 & 0x1f) << 17) | v36 | ((*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2)) << 5) & 0xffc00000);
                                            }
                                        }
                                    }
                                }
                            }
                            *(uint32_u *)v24 = v28;
                        }
                        if (a3 != NULL) {
                            *(uint32_u *)a3 = v8->f0xf0_32;
                        }
                        if (v25 != NULL) {
                            *(uint32_u *)v25 = v8->f0xdc_32;
                        }
                        v37 = *(uint32_u *)(v8->f0x20_64 + 96);
                        v38 = (struct s_144dd3550_0 *)sub_144ddb100(0);
                        sub_144dd3330(((void *)(v37)), local_78);
                        v17 = ((uint64_t)(sub_144dd3550(v38, *(uint32_u *)local_78, 51)));
                    }
                    sub_14241e170(((struct s_1400f70b0_0 *)(&g_149e71400)), 0);
                    sub_14241e170(((struct s_1400f70b0_0 *)(&g_149e713e8)), 1);
                    sub_14241e170(((struct s_1400f70b0_0 *)(&g_149e713d0)), 0);
                    sub_14241e170(((struct s_1400f70b0_0 *)(&g_149e713b8)), 1);
                    if (__builtin_expect(!!(v23), 0)) {
                        v17 = 0;
                    }
                    return (void *)v17;
                }
                v39 = v4;
                v40 = atomic_cas32((uint64_t)&g_149e713e8, v4, v4 + 256);
                v41 = v4 == v40;
                if (v4 != v40) {
                    v4 = v41 ? v39 : (uint64_t)v40;
                    continue;
                }
                v42 = ((uint32_t)*(uint64_u *)&g_149e713f0 >> 7) & 0xffffff;
                if (v42 != 0) {
                    v43 = *(uint64_u *)&g_149e713f0;
                    v44 = v42;
                    for (;;) {
                        if (__builtin_expect(!!(v43 < 4294967296), 0)) {
                            pause();
                            v43 = *(uint64_u *)&g_149e713f0;
                        } else {
                            v45 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v43, (uint64_t)(v43 + -4294967296));
                            v46 = v43 == v45;
                            v47 = v46 ? v43 : v45;
                            if (v43 == v47) goto L_b36;
                            v43 = v47;
                        }
                        if (v44 == 1) break;
                        v44 = v44 - 1;
                    }
                }
                v48 = *(uint64_u *)&g_149e713f0;
                do {
                    *(uint64_u *)local_78 = v48;
                    for (; v48 <= 4294967295; v48 = *(uint64_u *)local_78) {
                        if ((uint8_t)sub_140006180(&g_149e713f0, 1, local_78) != 0) goto L_b36;
                    }
                    v49 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v48, (uint64_t)(v48 + -4294967296));
                    v50 = v48 == v49;
                    v48 = v50 ? v48 : v49;
                } while (*(uint64_u *)local_78 != (uint64_t)v48);
            L_b36:
                v4 = v39;
            }
        } else {
            v51 = v1;
            v52 = atomic_cas32((uint64_t)&g_149e713b8, v1, v1 + 256);
            v53 = v1 == v52;
            if (v1 != v52) {
                v1 = v53 ? v51 : (uint64_t)v52;
                continue;
            }
            v54 = ((uint32_t)*(uint64_u *)&g_149e713c0 >> 7) & 0xffffff;
            if (v54 != 0) {
                v55 = *(uint64_u *)&g_149e713c0;
                v56 = v54;
                for (;;) {
                    if (__builtin_expect(!!(v55 < 4294967296), 0)) {
                        pause();
                        v55 = *(uint64_u *)&g_149e713c0;
                    } else {
                        v57 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v55, (uint64_t)(v55 + -4294967296));
                        v58 = v55 == v57;
                        v59 = v58 ? v55 : v57;
                        if (v55 == v59) goto L_b19;
                        v55 = v59;
                    }
                    if (v56 == 1) break;
                    v56 = v56 - 1;
                }
            }
            v60 = *(uint64_u *)&g_149e713c0;
            do {
                *(uint64_u *)local_78 = v60;
                for (; v60 <= 4294967295; v60 = *(uint64_u *)local_78) {
                    if ((uint8_t)sub_140006180(&g_149e713c0, 1, local_78) != 0) goto L_b19;
                }
                v61 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v60, (uint64_t)(v60 + -4294967296));
                v62 = v60 == v61;
                v60 = v62 ? v60 : v61;
            } while (*(uint64_u *)local_78 != (uint64_t)v60);
        L_b19:
            v1 = v51;
        }
    }
}

void sub_140254dc0(void)
{
    sub_14510af90(0xe94a6268); return;
}

int32_t sub_140254dd0(void)
{
    uint32_t v1, v2, v4, v6, v8, v10;
    bool v3, v7, v12, v16;
    uint64_t v5;
    int64_t v9, v11, v13, v14, v15;
    uint64_t local_30;

    if (*(uint8_t *)&g_149e58138 != 0) {
        return 0;
    }
    if (*(uint8_t *)&g_149edba01 != 1 || *(uint8_t *)&g_149edc1d0 != 1) {
        return 0;
    }
    v1 = *(uint32_u *)&g_149edc1b0;
    for (;;) {
        if ((v1 & 0x1ff0000) == 0) {
            v2 = atomic_cas32((uint64_t)&g_149edc1b0, v1, v1 + 1);
            v3 = v1 == v2;
            if (v1 == v2) {
                v4 = ((uint64_t)&g_149edc1b8 & 0xffffffffffffff00) | (uint8_t)(*(uint32_u *)&g_149edbfa4 != 0);
                sub_140323580(((struct s_14002cd70_36 *)(&g_149edc1b0)));
                return v4;
            }
            v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
        } else {
            v5 = v1;
            v6 = atomic_cas32((uint64_t)&g_149edc1b0, v1, v1 + 256);
            v7 = v1 == v6;
            if (v1 != v6) {
                v1 = v7 ? v5 : (uint64_t)v6;
                continue;
            }
            v8 = ((uint32_t)*(uint64_u *)&g_149edc1b8 >> 7) & 0xffffff;
            if (v8 != 0) {
                v9 = *(uint64_u *)&g_149edc1b8;
                v10 = v8;
                for (;;) {
                    if (__builtin_expect(!!(v9 < 4294967296), 0)) {
                        pause();
                        v9 = *(uint64_u *)&g_149edc1b8;
                    } else {
                        v11 = atomic_cas64((uint64_t)&g_149edc1b8, (uint64_t)v9, (uint64_t)(v9 + -4294967296));
                        v12 = v9 == v11;
                        v13 = v12 ? v9 : v11;
                        if (v9 == v13) goto L_b20;
                        v9 = v13;
                    }
                    if (v10 == 1) break;
                    v10 = v10 - 1;
                }
            }
            v14 = *(uint64_u *)&g_149edc1b8;
            do {
                local_30 = v14;
                for (; v14 <= 4294967295; v14 = local_30) {
                    if ((uint8_t)sub_140006180(&g_149edc1b8, 1, &local_30) != 0) goto L_b20;
                }
                v15 = atomic_cas64((uint64_t)&g_149edc1b8, (uint64_t)v14, (uint64_t)(v14 + -4294967296));
                v16 = v14 == v15;
                v14 = v16 ? v14 : v15;
            } while (local_30 != (uint64_t)v14);
        L_b20:
            v1 = v5;
        }
    }
}

int32_t sub_140254f10(void)
{
    uint32_t v1, v2, v5, v7, v9, v11;
    bool v3, v8, v13, v17;
    uint64_t v4, v6;
    int64_t v10, v12, v14, v15, v16;
    uint64_t local_30;

    if (*(uint8_t *)&g_149e58138 == 0) {
        v1 = *(uint32_u *)&g_149edc1b0;
        for (;;) {
            if ((v1 & 0x1ff0000) == 0) {
                v2 = atomic_cas32((uint64_t)&g_149edc1b0, v1, v1 + 1);
                v3 = v1 == v2;
                if (v1 == v2) {
                    v4 = sub_1451144a0(((struct s_1451144a0_0 *)(&g_149edbfa0)));
                    sub_140323580(((struct s_14002cd70_36 *)(&g_149edc1b0)));
                    v5 = v4;
                    break;
                }
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
            } else {
                v6 = v1;
                v7 = atomic_cas32((uint64_t)&g_149edc1b0, v1, v1 + 256);
                v8 = v1 == v7;
                if (v1 != v7) {
                    v1 = v8 ? v6 : (uint64_t)v7;
                    continue;
                }
                v9 = ((uint32_t)*(uint64_u *)&g_149edc1b8 >> 7) & 0xffffff;
                if (v9 != 0) {
                    v10 = *(uint64_u *)&g_149edc1b8;
                    v11 = v9;
                    for (;;) {
                        if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                            pause();
                            v10 = *(uint64_u *)&g_149edc1b8;
                        } else {
                            v12 = atomic_cas64((uint64_t)&g_149edc1b8, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                            v13 = v10 == v12;
                            v14 = v13 ? v10 : v12;
                            if (v10 == v14) goto L_b19;
                            v10 = v14;
                        }
                        if (v11 == 1) break;
                        v11 = v11 - 1;
                    }
                }
                v15 = *(uint64_u *)&g_149edc1b8;
                do {
                    local_30 = v15;
                    for (; v15 <= 4294967295; v15 = local_30) {
                        if ((uint8_t)sub_140006180(&g_149edc1b8, 1, &local_30) != 0) goto L_b19;
                    }
                    v16 = atomic_cas64((uint64_t)&g_149edc1b8, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                    v17 = v15 == v16;
                    v15 = v17 ? v15 : v16;
                } while (local_30 != (uint64_t)v15);
            L_b19:
                v1 = v6;
            }
        }
    } else {
        v5 = 0;
    }
    return v5;
}

float sub_140255040(struct s_140255040_0 *a1)
{
    struct s_140255040_32 *v1;
    uint128_t v2, v5;
    float v3;
    struct s_144db5c70_0 *v4;
    uint32_t local_3c;

    if ((a1->f0xbd8_8 & 4) == 0) {
        return as_f32((uint32_t)0);
    }
    v1 = (struct s_140255040_32 *)a1->f0x450_64;
    if (v1 == NULL) {
        v2 = 0;
    } else if ((a1->f0xbb4_32 & 0xfffffffe) == 2) {
        v2 = 0;
    } else {
        local_3c = 0x3f800000;
        v2 = sub_140255990(((struct s_1400016d0_33 *)(v1->f0xb0_64)), (v1->f0x680_8 & 0x40) >> 6, &local_3c);
        v3 = as_f32(local_3c);
        a1->f0xb4c_f32 = v3;
        v4 = ((struct s_140014c20_0 *)(*(ptr_u *)&g_149e52d18));
        if (__builtin_expect(!!(((v4 != NULL) & (a1->f0xbb4_32 == 1)) == 1), 0)) {
            ((void (*)(FD_ANYARGS))sub_144db33a0)(v4, 0x9ec91447,   &v5);
            a1->f0xb4c_f32 = f32_fma(as_f32((uint32_t)v2), as_f32((uint32_t)v5) + -1.0f, 1.0f) * v3;
        }
    }
    return as_f32((uint32_t)v2);
}

void sub_140255120(uint64_t a1, void *a2, void *a3, uint32_t a4)
{
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_140255650(a1, &g_149edbfa0, ((uint64_t)(&local_18)), a3, a4);
    return;
}

void sub_140255150(void *a1, uint32_t a2, struct s_144ecf790_0 *a3, void *a4, uint64_t a5)
{
    uint32_t v1, v3, v4, v7, v9, v11, v23, v24, v32, v35, v36, v42, v44, v46;
    float v2, v19, v27, v31;
    bool v5, v8, v13, v17, v25, v43, v48, v52;
    uint64_t v6, v18, v21, v26, v29, v33, v41;
    int64_t v10, v12, v14, v15, v16, v45, v47, v49, v50, v51;
    struct s_140255150_32 *v20;
    struct s_144dd7a40_1 *v22;
    struct s_140255150_33 *v28;
    struct s_144dd7a40_1 *v30;
    struct s_140255150_34 *v34;
    void *v37, *v40;
    uint8_t v38;
    uint128_t v39;
    uint8_t local_c0[24];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    *(ptr_u *)&local_c0[8] = a4;
    v1 = a2 >> 16;
    *(uint64_u *)&local_c0[16] = a5;
    if ((uint8_t)sub_144d9d7a0((uint16_t)a2, v1) != 0) {
        sub_144d9d8a0((uint16_t)v1, local_c0);
        if (*(uint32_u *)local_c0 != 0) {
            v2 = 0.0f;
            goto L_b28;
        }
    }
    v3 = *(uint32_u *)&g_149e713b8;
    for (;;) {
        if ((v3 & 0x1ff0000) == 0) {
            v4 = atomic_cas32((uint64_t)&g_149e713b8, v3, v3 + 1);
            v5 = v3 == v4;
            if (v3 == v4) break;
            v3 = v5 ? (uint64_t)v3 : (uint64_t)v4;
        } else {
            v6 = v3;
            v7 = atomic_cas32((uint64_t)&g_149e713b8, v3, v3 + 256);
            v8 = v3 == v7;
            if (v3 != v7) {
                v3 = v8 ? v6 : (uint64_t)v7;
                continue;
            }
            v9 = ((uint32_t)*(uint64_u *)&g_149e713c0 >> 7) & 0xffffff;
            if (v9 != 0) {
                v10 = *(uint64_u *)&g_149e713c0;
                v11 = v9;
                for (;;) {
                    if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                        pause();
                        v10 = *(uint64_u *)&g_149e713c0;
                    } else {
                        v12 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                        v13 = v10 == v12;
                        v14 = v13 ? v10 : v12;
                        if (v10 == v14) goto L_b19;
                        v10 = v14;
                    }
                    if (v11 == 1) break;
                    v11 = v11 - 1;
                }
            }
            v15 = *(uint64_u *)&g_149e713c0;
            do {
                *(uint64_u *)local_c0 = v15;
                for (; v15 <= 4294967295; v15 = *(uint64_u *)local_c0) {
                    if ((uint8_t)sub_140006180(&g_149e713c0, 1, local_c0) != 0) goto L_b19;
                }
                v16 = atomic_cas64((uint64_t)&g_149e713c0, (uint64_t)v15, (uint64_t)(v15 + -4294967296));
                v17 = v15 == v16;
                v15 = v17 ? v15 : v16;
            } while (*(uint64_u *)local_c0 != (uint64_t)v15);
        L_b19:
            v3 = v6;
        }
    }
    if (*(uint32_u *)&g_14a9f3f1c == 0) {
        v2 = 0.0f;
    } else {
        v18 = 0;
        v19 = 0.0f;
        v20 = NULL;
        for (;;) {
            v21 = v18 << 3;
            v22 = ((struct s_14003ef50_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a9f3f20 + v21)));
            local_98 = *(uint128_t *)a1;
            v2 = as_f32((uint32_t)sub_144dd7a40(&local_98, v22));
            if (v2 > v19) {
                v20 = ((struct s_140255150_32 *)(*(ptr_u *)(*(uint64_u *)&g_14a9f3f20 + v21)));
                if (v2 >= 1.0f) break;
                v19 = v2;
            }
            v18 = v18 + 1;
            if (v18 >= *(uint32_u *)&g_14a9f3f1c) {
                v2 = v19;
                break;
            }
        }
        if (v20 != NULL) {
            sub_144ecf790(a3, ((struct s_140799f90_1 *)(sub_144dd7ad0(((struct s_14021fd30_32 *)(v20->f0x8_64))))));
            *(float_u *)*(uint64_u *)&local_c0[8] = v2;
        }
    }
    sub_140323580(((struct s_14002cd70_36 *)(&g_149e713b8)));
L_b28:
    v23 = *(uint32_u *)&g_149e713e8;
    for (;;) {
        if ((v23 & 0x1ff0000) == 0) {
            v24 = atomic_cas32((uint64_t)&g_149e713e8, v23, v23 + 1);
            v25 = v23 == v24;
            if (v23 != v24) {
                v23 = v25 ? (uint64_t)v23 : (uint64_t)v24;
                continue;
            }
            if (*(uint32_u *)&g_14a9f3f0c == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_149e713e8))); return;
            }
            v26 = 0;
            v27 = 0.0f;
            v28 = NULL;
            for (;;) {
                v29 = v26 << 3;
                v30 = ((struct s_14003ef50_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a9f3f10 + v29)));
                local_a8 = *(uint128_t *)a1;
                v31 = as_f32((uint32_t)sub_144dd7a40(&local_a8, v30));
                if (v31 > v27) {
                    v28 = ((struct s_14003ef50_0 *)(*(ptr_u *)(*(uint64_u *)&g_14a9f3f10 + v29)));
                    if (v31 >= 1.0f) break;
                    v27 = v31;
                }
                v26 = v26 + 1;
                if (v26 >= *(uint32_u *)&g_14a9f3f0c) {
                    v31 = v27;
                    break;
                }
            }
            if (v28 == NULL || !(v31 > v2)) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_149e713e8))); return;
            }
            sub_144ecf790(a3, ((struct s_140799f90_1 *)(sub_144dd7ad0(((struct s_14021fd30_32 *)(v28->f0x8_64))))));
            *(float_u *)*(uint64_u *)&local_c0[8] = v31;
            v32 = v28->f0xcc_32;
            v33 = (uint64_t)v32 & 0x1ffff;
            if (v33 == 0x1ffff) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_149e713e8))); return;
            }
            v34 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v32 >> 17) & 0x1f) << 3))));
            if (v34 == NULL) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_149e713e8))); return;
            }
            v35 = *(uint32_u *)(v34->f0x28_64 + (v33 << 2));
            if (((v35 >> 17) & 0x3ff) != v32 >> 22) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_149e713e8))); return;
            }
            v36 = v34->f0x30_32;
            if ((v35 & v36) == v36) {
                v37 = (void *)v34->f0x0_64;
                if (v37 != NULL) {
                    v38 = *(uint8_t *)(((char *)(v37)) + (uint32_t)v33 * v34->f0x8_32 + 48);
                    *(uint8_t *)*(uint64_u *)&local_c0[16] = v38 == 2;
                    if (v38 == 2) {
                        local_88 = *(uint128_t *)&g_14a9f4920;
                        v39 = sub_144dd7a40(&local_88, v28);
                        v40 = *(ptr_u *)&local_c0[8];
                        *(float_u *)v40 = as_f32((uint32_t)v39) * *(float_u *)v40;
                    }
                }
            }
            sub_140323580(((struct s_14002cd70_36 *)(&g_149e713e8))); return;
        }
        v41 = v23;
        v42 = atomic_cas32((uint64_t)&g_149e713e8, v23, v23 + 256);
        v43 = v23 == v42;
        if (v23 != v42) {
            v23 = v43 ? v41 : (uint64_t)v42;
            continue;
        }
        v44 = ((uint32_t)*(uint64_u *)&g_149e713f0 >> 7) & 0xffffff;
        if (v44 != 0) {
            v45 = *(uint64_u *)&g_149e713f0;
            v46 = v44;
            for (;;) {
                if (__builtin_expect(!!(v45 < 4294967296), 0)) {
                    pause();
                    v45 = *(uint64_u *)&g_149e713f0;
                } else {
                    v47 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                    v48 = v45 == v47;
                    v49 = v48 ? v45 : v47;
                    if (v45 == v49) goto L_b45;
                    v45 = v49;
                }
                if (v46 == 1) break;
                v46 = v46 - 1;
            }
        }
        v50 = *(uint64_u *)&g_149e713f0;
        do {
            *(uint64_u *)local_c0 = v50;
            for (; v50 <= 4294967295; v50 = *(uint64_u *)local_c0) {
                if ((uint8_t)sub_140006180(&g_149e713f0, 1, local_c0) != 0) goto L_b45;
            }
            v51 = atomic_cas64((uint64_t)&g_149e713f0, (uint64_t)v50, (uint64_t)(v50 + -4294967296));
            v52 = v50 == v51;
            v50 = v52 ? v50 : v51;
        } while (*(uint64_u *)local_c0 != (uint64_t)v50);
    L_b45:
        v23 = v41;
    }
}

uint64_t sub_140255590(struct s_140255590_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_144fc00c0_0 *v1;
    bool v2;
    int32_t v3, v4;
    uint64_t v5, v6;

    v1 = ((struct s_1400016d0_33 *)(*(ptr_u *)&g_14ab56e38));
    v2 = v1 == NULL;
    if (!v2) {
        if ((uint8_t)sub_144fe0120(a1, v1, 1, (a4 & 0xffffffffffffff00) | 1, 1, 1) != 0) {
            return 0xea63a9ed;
        }
    }
    v3 = (uint8_t)sub_1400825f0(a1) == 0 ? (uint32_t)0xc840f14a : 0x6e86fcf6;
    v4 = (uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0 ? v3 : 0x6a48269c;
    if (v4 != 0xc840f14a) {
        return v4;
    }
    v5 = sub_144fc0450(a1);
    if (!v2) {
        v6 = sub_144fc00c0(v1);
        if (v5 != 0) {
            if ((uint32_t)v6 > 299) {
                return 0xc840f14a;
            }
            return *(uint8_t *)(v5 + (uint32_t)v6 + 20) == 0 ? (uint32_t)0 : 0xc840f14a;
        }
    }
    return 0xc840f14a;
}

void sub_140255650(uint64_t a1, void *a2, uint64_t a3, void *a4, uint32_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm6;
    uint32_t v1, v2, v3, v7, v19, v22, v42, v44, v46;
    bool v4, v43, v48, v52;
    uint8_t v5, v28, v29, v33, v37, v38;
    struct s_140255650_32 *v6;
    uint64_t v8, v9, v11, v12, v18, v20, v24, v25, v26, v27, v34, v41;
    uint128_t v10, v13, v14, v15, v30, v35, v36;
    void *v16, *v17, *v21, *v23;
    float v31, v32, v39;
    struct s_140255650_34 *v40;
    int64_t v45, v47, v49, v50, v51;
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[8];
    uint8_t local_c8[21];
    uint8_t local_b3[51];
    uint8_t local_80[40];
    uint128_t local_58;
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
    local_58 = xmm6;
    v1 = a5;
    *(uint64_u *)&local_80[32] = a3;
    *(ptr_u *)&local_80[24] = a2;
    *(uint64_u *)&local_80[16] = a1;
    v2 = *(uint32_u *)&g_149edc1b0;
    for (;;) {
        if (__builtin_expect(!!((v2 & 0x1ff0000) == 0), 1)) {
            v3 = atomic_cas32((uint64_t)&g_149edc1b0, v2, v2 + 1);
            v4 = v2 == v3;
            if (__builtin_expect(!!(v2 != v3), 1)) {
                v2 = v4 ? (uint64_t)v2 : (uint64_t)v3;
                continue;
            }
            v5 = *(uint8_t *)&g_149edc1d1;
            v6 = ((struct s_140255650_32 *)(*(ptr_u *)&local_80[16]));
            *(uint128_t *)v6 = 0;
            v6->f0xe_64 = 0;
            if (__builtin_expect(!!(v5 != 0 || *(uint8_t *)&g_149e58138 != 0), 0)) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_149edc1b0)));
                return;
            }
            if (*(uint8_t *)&g_149edba01 != 1 || *(uint8_t *)&g_149edc1d0 != 1) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_149edc1b0)));
                return;
            }
            v7 = *(uint32_u *)(*(uint64_u *)&local_80[24] + 4);
            if (v7 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_149edc1b0)));
                return;
            }
            *(uint64_u *)local_d8 = 2;
            v8 = (uint64_t)v1 << 5;
            __chkstk();
            v9 = (uint64_t)&local_f8 - v8;
            v10 = *(uint128_t *)*(uint64_u *)&local_80[32];
            v11 = 0;
            do {
                v12 = v9 + v11;
                *(uint64_u *)(v12 + 20) = 0xffffffffffffffff;
                *(uint128_t *)v12 = *(uint128_t *)a4;
                v13 = v_fsub32x4(v10, *(uint128_u *)a4);
                v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                *(uint32_u *)(v12 + 16) = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
                v11 = v11 + 32;
                a4 = ((char *)(a4)) + 16;
            } while (v8 != v11);
            sub_14484a870(((struct s_14484a870_0 *)(v9)), ((struct s_140004220_32 *)(&local_f8)), v1);
            v16 = *(ptr_u *)&local_80[32];
            v17 = (void *)(*(uint64_u *)&local_80[24] + 32);
            v18 = (uint64_t)(v7 != 1) + 1;
            do {
                v19 = *(uint32_u *)&local_d8[4];
                *(uint64_u *)local_80 = v9;
                *(uint32_u *)&local_80[8] = v1;
                *(uint32_u *)&local_d8[4] = v19 + 1;
                v20 = (uint64_t)local_c8 + ((uint64_t)v19 << 5);
                *(uint128_t *)v20 = 0;
                *(uint64_u *)(v20 + 14) = 0;
                local_f8 = *(uint128_t *)v16;
                v21 = *(ptr_u *)v17;
                local_e8 = *(uint128_t *)(((char *)(v17)) - 16);
                *(uint64_u *)(v9 - 16) = v20;
                sub_14504c250(&local_e8, v21, &local_f8, ((struct s_140004ce0_1 *)(local_80)), __unset(stack_28));
                v17 = ((char *)(v17)) + 48;
                v18 = v18 - 1;
            } while (v18 != 0);
            v22 = *(uint32_u *)&local_d8[4];
            if (v22 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_149edc1b0)));
                return;
            }
            v23 = *(ptr_u *)&local_80[24];
            v24 = *(uint64_u *)&local_80[32];
            v25 = ((uint64_t)v22 << 4) + ((uint64_t)v22 << 5);
            v26 = (uint64_t)local_b3;
            v27 = 0;
            v28 = 0;
            v29 = 1;
            v30 = 0;
            v31 = 0.0f;
            do {
                v32 = *(float_u *)(v26 - 5);
                v33 = *(uint8_t *)(v26 - 1);
                if (v32 > 0.0f) {
                    v34 = v33 != 0 ? v24 : v26 - 21;
                } else {
                    v34 = v24;
                }
                v35 = *(uint32_u *)(((char *)(v23)) + v27 + 40);
                v36 = v_shuffle32x4(v35, v35, 0, 0, 0, 0);
                v37 = v28 | *(uint8_t *)v26;
                v38 = v29 & v33;
                v27 = v27 + 48;
                v30 = v_fmuladd32x4(v36, *(uint128_u *)v34, v30);
                v39 = f32_fma(as_f32((uint32_t)v36), v32, v31);
                v26 = v26 + 32;
                v28 = v37;
                v29 = v38;
                v31 = v39;
            } while (v25 != v27);
            v40 = ((struct s_140255650_34 *)(*(ptr_u *)&local_80[16]));
            v40->f0x14_8 = v38;
            v40->f0x15_8 = v37;
            v40->f0x10_f32 = v39;
            *(uint128_t *)v40 = v30;
            sub_140323580(((struct s_14002cd70_36 *)(&g_149edc1b0)));
            return;
        }
        v41 = v2;
        v42 = atomic_cas32((uint64_t)&g_149edc1b0, v2, v2 + 256);
        v43 = v2 == v42;
        if (v2 != v42) {
            v2 = v43 ? v41 : (uint64_t)v42;
            continue;
        }
        v44 = ((uint32_t)*(uint64_u *)&g_149edc1b8 >> 7) & 0xffffff;
        if (v44 != 0) {
            v45 = *(uint64_u *)&g_149edc1b8;
            v46 = v44;
            for (;;) {
                if (__builtin_expect(!!(v45 < 4294967296), 0)) {
                    pause();
                    v45 = *(uint64_u *)&g_149edc1b8;
                } else {
                    v47 = atomic_cas64((uint64_t)&g_149edc1b8, (uint64_t)v45, (uint64_t)(v45 + -4294967296));
                    v48 = v45 == v47;
                    v49 = v48 ? v45 : v47;
                    if (v45 == v49) goto L_b17;
                    v45 = v49;
                }
                if (v46 == 1) break;
                v46 = v46 - 1;
            }
        }
        v50 = *(uint64_u *)&g_149edc1b8;
        do {
            *(uint64_u *)local_d8 = v50;
            for (; v50 <= 4294967295; v50 = *(uint64_u *)local_d8) {
                if ((uint8_t)sub_140006180(&g_149edc1b8, 1, local_d8) != 0) goto L_b17;
            }
            v51 = atomic_cas64((uint64_t)&g_149edc1b8, (uint64_t)v50, (uint64_t)(v50 + -4294967296));
            v52 = v50 == v51;
            v50 = v52 ? v50 : v51;
        } while (*(uint64_u *)local_d8 != (uint64_t)v50);
    L_b17:
        v2 = v41;
    }
}

float sub_140255990(struct s_140255990_0 *a1, uint8_t a2, void *a3)
{
    uint8_t v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v17;
    struct s_144db5c70_0 *v16;
    uint32_t v18;
    uint128_t local_48;

    *(uint32_u *)a3 = 0x3f800000;
    if (__builtin_expect(!!(((a1 == NULL) | a2) != 0), 0)) {
        return 0.0f;
    }
    v1 = a1->f0xfa_8;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        if (v1 > 14) {
            return 0.0f;
        }
        if (!(((uint32_t)0x718c >> ((uint32_t)v1 & 0x1f)) & 1)) {
            return 0.0f;
        }
    }
    sub_144ec37c0(&local_48);
    v2 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v3 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v2, v2, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v4 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v3, v3, 1, 3)), 0x4200000042000000, v_fneg32x4(v2)), local_48);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v7) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v9, 0)) & 7) == 0) {
        return 0.0f;
    }
    v10 = v_shuffle32x4(v_fmul32x4(v9, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    if (!(as_f32((uint32_t)v12) > -1.0f)) {
        v13 = 0x43340000;
    } else if (!(1.0f > as_f32((uint32_t)v12))) {
        v13 = 0;
    } else {
        v14 = acosf(v12);
        v13 = insert128(v14, as_u32(as_f32((uint32_t)v14) * 57.295776f), 0, 32);
    }
    v15 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149edda90)), v13);
    v16 = ((struct s_140014c20_0 *)(*(ptr_u *)&g_149e56ed8));
    if (v16 == NULL) {
        v17 = 0x3f000000;
    } else {
        ((void (*)(FD_ANYARGS))sub_144db33a0)(v16, 0xf1ba2e7a,   &v17);
    }
    if (*(uint64_u *)&g_149eddc00 == 0) {
        v18 = 0x3f800000;
    } else {
        v18 = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149eddbe0)), v15);
    }
    *(uint32_u *)a3 = v18;
    return as_f32((uint32_t)v17) * as_f32((uint32_t)v15);
}

uint64_t sub_140255b50(uint32_t a1)
{
    return sub_1402561b0(a1);
}

int32_t sub_140255b60(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    return sub_145113300(a1, a2, a3, a4, a5, a6, a7);
}

uint64_t sub_140255b70(void)
{
    return sub_140255b80();
}

uint64_t sub_140255b80(void)
{
    uint64_t rcx;

    return sub_140259eb0(rcx);
}

void sub_140255b90(void *a1, struct s_140255b90_1 *a2)
{
    uint128_t v1;
    struct s_140255b90_32 *v2;
    uint32_t v3;
    uint128_t local_48;
    uint128_t local_38;

    a2->f0x20_32 = 0;
    a2->f0x28_64 = 0x10000000000;
    *(v256_u *)a2 = v256(0, 0, 0, 0);
    sub_144e3af40(((char *)((void *)a2)) + 36);
    v1 = *(uint128_t *)a1;
    local_38 = v1;
    v2 = (struct s_140255b90_32 *)sub_1451130d0(&local_38);
    if (v2 != NULL) {
        v3 = v2->f0x90_32;
        local_48 = v1;
        if (__builtin_expect(!!((uint8_t)sub_140255c30(v3, &local_48) != 0), 0)) {
            sub_14025c690(v2, a2); return;
        }
    }
    return;
}

int8_t sub_140255c30(uint32_t a1, void *a2)
{
    struct s_140255c30_32 *v1;
    uint32_t v2, v3, v16;
    void *v4, *v5, *v9;
    uint128_t v6, v7, v8, v10, v11, v12, v13, v14, v15;

    if (a1 == 0x1ffff) {
        return 0;
    }
    v1 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v2 = a1 & 0x1ffff;
    v3 = *(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2));
    if ((~v3 & v1->f0x30_32) == 0 && (v3 & 0x7fe0000) == (a1 & 0xfffe0000)) {
        v4 = (void *)v1->f0x0_64;
        if (v4 != NULL) {
            v5 = ((char *)(v4)) + v2 * v1->f0x8_32;
            v6 = *(uint128_t *)(((char *)(v5)) + 112);
            v7 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v6, v6, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            v8 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v7, v7, 1, 3)), 0x4200000042000000, v_fneg32x4(v6)), *(uint128_u *)a2);
            v9 = *(ptr_u *)(((char *)(v5)) + 32);
            v10 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)(((char *)(v5)) + 64)), 0, 0, 1, 2, 7);
            v11 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)(((char *)(v5)) + 80)), 0, 0, 1, 2, 7);
            v12 = v_shuffle32x4(v_fmul32x4(v8, *(uint128_u *)(((char *)(v5)) + 96)), 0, 0, 1, 2, 7);
            v13 = v_fadd32x4(v_shuffle32x4(v12, v11, 0, 2, 4, 6), v_shuffle32x4(v12, v11, 1, 3, 5, 7));
            v14 = v_fadd32x4(v_shuffle32x4(v10, v11, 0, 2, 4, 6), v_shuffle32x4(v10, v11, 1, 3, 5, 7));
            v15 = v_fadd32x4(v_shuffle32x4(v14, v13, 0, 2, 4, 6), v_shuffle32x4(v14, v13, 1, 3, 5, 7));
            v16 = movemask32x4(v_fcmp_ole32x4(v15, *(uint128_u *)(((char *)(v9)) + 64)) & v_fcmp_ole32x4(*(uint128_t *)(((char *)(v9)) + 48), v15));
            if (__builtin_expect(!!((~(uint8_t)v16 & 7) == 0), 0)) {
                return 1;
            }
        }
    }
    return 0;
}

int8_t sub_140255d10(uint8_t a1, uint64_t a2)
{
    bool v1;
    uint8_t v2;

    if (__builtin_expect(!!(a1 == (uint8_t)a2), 1)) {
        return 1;
    }
    if (__builtin_expect(!!(a1 > 12), 1)) {
        return 0;
    }
    switch ((uint64_t)a1) {
    case 0: case 4:
        v1 = ((uint8_t)a2 & 0xfb) == 0;
        return v1;
    case 1: case 5:
        v1 = ((uint8_t)a2 & 0xfb) == 1;
        return v1;
    case 2: case 3: case 6: case 7: case 8:
        return 0;
    case 9: case 10:
        v2 = (uint8_t)a2 - 9;
        break;
    case 11: case 12:
        v2 = (uint8_t)a2 - 11;
        break;
    default:
        __unreachable();
    }
    return v2 < 2;
}

int32_t sub_140255d60(void *a1, struct s_140256380_1 *a2, uint128_t a3, void *a4, uint8_t a5, uint32_t a6)
{
    uint8_t v1;
    uint32_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a5;
    v2 = a6;
    local_18 = *(uint128_t *)a4;
    local_28 = *(uint128_t *)a1;
    return sub_140256380(&local_28, a2, a3, &local_18, v1, v2);
}

int8_t sub_140255db0(void *a1, void *a2)
{
    uint128_t v1, v2, v3;

    v1 = v_fsub32x4(*(uint128_t *)a2, *(uint128_u *)a1);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    return 0.010000001f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
}

void sub_140255de0(struct s_140255de0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v3;
    struct s_140255de0_32 *v2;
    struct s_140255de0_33 *v4;
    struct s_140255de0_34 *v5;
    void *v6;
    struct s_140255de0_35 *v7;
    struct s_140255de0_36 *v8;
    uint8_t local_38[23];

    v1 = *(uint32_u *)&g_149e5240c;
    v2 = (struct s_140255de0_32 *)sub_145110600();
    if (v2 != NULL) {
        v3 = v2->f0xdd0_32;
        if ((uint8_t)sub_144db0d70(v3) == 0) {
            if ((uint8_t)sub_144db0da0(v3) == 0) {
                if ((uint8_t)sub_144db0d40(v3) == 0) goto L_b6;
            }
        }
        if (*(float_u *)&g_149e58140 > 0.0f) {
            v1 = *(uint32_u *)&g_149e52414;
            goto L_b20;
        }
        if ((uint8_t)sub_145254c50(9) != 0) {
            v1 = *(uint32_u *)&g_149e52418;
            goto L_b20;
        }
        if ((uint8_t)sub_145254c50(7) != 0) {
            v1 = *(uint32_u *)&g_149e5241c;
            goto L_b20;
        }
        if ((uint8_t)sub_145254c50(10) == 0) goto L_b20;
        v1 = *(uint32_u *)&g_149e52410;
        goto L_b20;
    }
L_b6:
    if (((a3 ^ 1) | ((int8_t)a1->f0xbd7_8 > -1)) == 0) {
        sub_145469660(((struct s_140b8d9f0_32 *)(sub_144ddb100(0))), local_38, 0x2bc849e0);
        v1 = *(uint32_u *)local_38;
    }
    v4 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v4 != NULL) {
        v5 = (struct s_140255de0_34 *)sub_144dd30d0(v4->f0x9c_32);
        if (v5 != NULL) {
            v6 = (void *)v5->f0x60_64;
            if (v6 != NULL) {
                v7 = (struct s_140255de0_35 *)VCALL(v6, 20)(v6, 0);
                if ((((void *)v7 == a1) | (v7 == NULL)) == 0) {
                    if (v7->f0x2ac_f32 > a1->f0x2ac_f32) {
                        v1 = v7->f0xbc0_32;
                    }
                }
            }
        }
    }
L_b20:
    if (v1 == a1->f0xbc0_32) {
        return;
    }
    v8 = (struct s_140255de0_36 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v1, 175);
    if (v8 != NULL) {
        a1->f0xbc0_32 = v1;
        *(ptr_u *)local_38 = (void *)&g_146682388;
        *(uint16_u *)&local_38[21] = 1;
        *(uint8_t *)&local_38[20] = v8->f0x4_8;
        *(uint64_u *)&local_38[12] = v_sitof32x4(v_zext16to32x4((uint64_t)v8->f0x6_32));
        *(uint32_u *)&local_38[8] = v8->f0xc_32;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x4f0_64, 1))(((char *)((void *)a1)) + 1264, local_38)   != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(&a1->f0x508_64, 1))(((char *)((void *)a1)) + 1288, local_38)   != 0) {
                a1->f0x51c_8 = *(uint8_t *)&local_38[20];
                a1->f0x510_64 = *(uint64_u *)&local_38[8];
                a1->f0x518_32 = *(uint32_u *)&local_38[16];
                a1->f0x51d_8 = *(uint8_t *)&local_38[21];
                a1->f0x51e_8 = 0;
                a1->f0x544_32 = 1;
            }
        }
    }
    return;
}

int32_t sub_140256000(struct s_140256000_0 *a1, uint32_t a2, struct s_140256000_2 *a3, struct s_140256000_3 *a4, uint64_t a5)
{
    struct s_140256000_32 *v1;
    float v2, v3, v7, v8, v10, v11, v14;
    bool v4, v15;
    uint32_t v5, v9, v12, v16;
    uint128_t v6, v13;

    v1 = (struct s_140256000_32 *)a5;
    v2 = a3->f0x10_f32;
    v3 = a4->f0x10_f32;
    v4 = f32_unordered(v2, v3);
    if (__builtin_expect(!!(f32_lessgreater(v2, v3) || v4), 0)) {
        v5 = a1->f0x710_32;
        v6 = sub_14510f3a0(a1->f0xbb8_32, a2, v3, v2, v1->f0x4_32, 0, 0x469c4000, (uint8_t)v5 & 1);
        a3->f0x10_32 = v6;
        a1->f0x710_32 = v5 | 1;
    } else {
        v6 = (uint128_t)as_u32(v2);
    }
    v7 = a3->f0xc_f32;
    v8 = a4->f0xc_f32;
    if (v7 != v8) {
        v9 = a1->f0x710_32;
        v7 = as_f32((uint32_t)sub_14510f3a0(a1->f0xbb8_32, a2, v8, v7, v1->f0x0_32, 0, 0x469c4000, (uint8_t)((v9 & 2) >> 1)));
        a3->f0xc_f32 = v7;
        a1->f0x710_32 = v9 | 2;
    }
    v10 = a3->f0x8_f32;
    v11 = a4->f0x8_f32;
    if (v10 != v11) {
        v12 = a1->f0x710_32;
        v13 = sub_14510f3a0(a1->f0xbb8_32, a2, v11, v10, v1->f0x8_32, 0x3d8f5c29, 0x41200000, (uint8_t)((v12 & 4) >> 2));
        a3->f0x8_32 = v13;
        a1->f0x710_32 = v12 | 4;
        v11 = a4->f0x8_f32;
    } else {
        v13 = (uint128_t)as_u32(v10);
    }
    v14 = a4->f0xc_f32;
    v15 = f32_unordered(v7, v14);
    if (f32_lessgreater(v7, v14) || v15) {
        v16 = 0;
    } else if (f32_lessgreater(as_f32((uint32_t)v13), v11) || f32_unordered(as_f32((uint32_t)v13), v11)) {
        v16 = 0;
    } else {
        v16 = as_f32((uint32_t)v6) == a4->f0x10_f32;
    }
    return v16;
}

uint64_t sub_1402561b0(uint32_t a1)
{
    uint64_t v1;

    if (a1 == 0) {
        v1 = 2;
    } else {
        v1 = sub_145113250(a1, 0);
        if ((uint32_t)v1 != 2) {
            return v1;
        }
        v1 = sub_145113250(a1, 1);
        if ((uint32_t)v1 != 2) {
            return v1;
        }
        v1 = sub_145113250(a1, 2);
        if ((uint32_t)v1 != 2) {
            return v1;
        }
        v1 = sub_145113250(a1, 3);
        if ((uint32_t)v1 != 2) {
            return v1;
        }
        v1 = sub_145113250(a1, 4);
        if ((uint32_t)v1 != 2) {
            return v1;
        }
        v1 = sub_145113250(a1, 5);
        if ((uint32_t)v1 != 2) {
            return v1;
        }
        v1 = sub_145113250(a1, 6);
        if ((uint32_t)v1 != 2) {
            return v1;
        }
        v1 = sub_145113250(a1, 7);
        if ((uint32_t)v1 != 2) {
            return v1;
        }
        v1 = sub_145113250(a1, 8);
        if ((uint32_t)v1 != 2) {
            return v1;
        }
        v1 = sub_145113250(a1, 9);
        if ((uint32_t)v1 != 2) {
            return v1;
        }
        v1 = sub_145113250(a1, 10);
        if ((uint32_t)v1 != 2) {
            return v1;
        }
        v1 = sub_145113250(a1, 11);
        if ((uint32_t)v1 != 2) {
            return v1;
        }
        v1 = sub_145113250(a1, 12);
        if ((uint32_t)v1 != 2) {
            return v1;
        }
        v1 = sub_145113250(a1, 13);
        if ((uint32_t)v1 != 2) {
            return v1;
        }
        v1 = sub_145113250(a1, 14);
        if ((uint32_t)v1 == 2) {
            v1 = sub_145113250(a1, 15);
            if ((uint32_t)v1 == 2) {
                v1 = sub_145113250(a1, 16);
                if ((uint32_t)v1 == 2) {
                    return sub_145113250(a1, 17);
                }
            }
        }
    }
    return v1;
}

int8_t sub_140256320(uint8_t a1, int8_t a2, void *a3, void *a4)
{
    uint8_t v1;

    if ((a1 & 4) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(((a3 == NULL) | (a2 < 0)) != 0), 0)) {
        return 0;
    }
    v1 = 1;
    if (__builtin_expect(!!(a3 == a4), 0)) {
        return v1;
    }
    if (a4 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(a3)) + 48) == 2 && *(uint8_t *)(((char *)(a4)) + 48) == 2) {
        if ((*(uint8_t *)(((char *)(a3)) + 250) & 0xfe) == 12 && (*(uint8_t *)(((char *)(a4)) + 250) & 0xfe) == 12) {
            return v1;
        }
    }
    return 0;
}

int32_t sub_140256380(void *a1, struct s_140256380_1 *a2, float a3, void *a4, uint8_t a5, uint32_t a6)
{
    struct class_1465264e0 *v1;
    uint32_t v2, v3, v6;
    struct s_140256380_32 *v4;
    uint8_t v5, v7;
    uint64_t local_50;

    if (*(uint8_t *)&g_1491c1bc9 != 1) {
        return 0;
    }
    v1 = ((struct class_1465264e0 *)(*(ptr_u *)&g_1491f9030));
    if (((uint8_t (*)(FD_ANYARGS))v1->vt->vf5)(v1)   == 0) {
        return 0;
    }
    v2 = atomic_add32((uint64_t)&g_1491ccf40, 1);
    v3 = v2 + 1;
    v4 = (struct s_140256380_32 *)v1->vt->vf4(v1);
    if (v4 == NULL) {
        return 0;
    }
    v5 = a5;
    v6 = a6;
    v4->f0x8_32 = v3;
    v4->f0x28_32 = 0;
    v4->f0x1c_32 = *(uint32_u *)&g_14abbef40;
    v4->f0x10c_8 = v5;
    *(uint128_t *)(((char *)((void *)v4)) + 208) = *(uint128_t *)a1;
    *(uint128_t *)(((char *)((void *)v4)) + 224) = *(uint128_t *)a4;
    v4->f0xfc_32 = as_u32(a3);
    v4->f0x108_32 = v6;
    if (__builtin_expect(!!(a2 != NULL && a2->f0x0_32 != -1 && a2->f0x4_32 != 0xffff), 0)) {
        if (a2->f0x8_32 != 0) {
            v4->f0xf8_32 = a2->f0x8_32;
            v4->f0xf0_64 = a2->f0x0_64;
            goto L_14025646a;
        }
    }
    v4->f0xf0_64 = 0xffffffffffff;
    v4->f0xf8_32 = 0;
L_14025646a:
    v4->f0xc0_32 = *(uint32_u *)&g_14abbef44;
    v4->f0xc8_32 = 0;
    v4->f0x20_32 = 0;
    v7 = atomic_cas8((uint64_t)&v4->f0xcd_8, 1, 2);
    sub_14516b880(&local_50);
    sub_140256540(((struct s_140256540_0 *)(*(uint64_u *)local_50)), ((struct s_140004220_32 *)(v4)));
    sub_14516b870();
    sub_1402564f0();
    return v3;
}

void sub_1402564f0(void)
{
    void *v1;

    if (*(uint8_t *)&g_147649a58 != 1) {
        return;
    }
    v1 = *(ptr_u *)&g_1491f90b8;
    *(uint8_t *)&g_147649a58 = 0;
    sub_144daa220(v1, 1); return;
}

int8_t class_1465264e0::vf5()
{
    if (__builtin_expect(!!(this->f0x3d20_8 != 0), 0)) {
        return 0;
    }
    return *(uint32_u *)&g_14abbef40 - this->f0xc_32 >= this->f0x8_32;
}

void sub_140256540(struct s_140256540_0 *a1, struct s_140256540_1 *a2)
{
    uint32_t v1, v3, v11;
    float v2, v13;
    void *v4, *v5, *v6, *v8, *v12, *v14, *v16;
    uint64_t v7, v10;
    uint128_t v9, v15;

    v1 = a1->f0x4_32;
    if ((int32_t)(a1->f0x0_32 - v1) < 1) {
        return;
    }
    v2 = a2->f0x10_f32;
    v3 = v1 + 1;
    a1->f0x4_32 = v3;
    v4 = (void *)a1->f0x8_64;
    v5 = ((char *)(v4)) + (uint64_t)v3 * 24;
    *(float_u *)v5 = v2;
    v6 = ((char *)(v5)) + 8;
    *(ptr_u *)v6 = a2;
    *(ptr_u *)(((char *)(v5)) + 16) = ((char *)((void *)a1)) + 16;
    a1->f0x10_64 = (uint64_t)v5;
    if (v3 < 2) {
        v7 = v3;
        v8 = ((char *)(v4)) + v7 * 24;
        *(ptr_u *)*(uint64_u *)(((char *)(v8)) + 16) = v8;
        return;
    }
    v9 = *(uint128_u *)v6;
    v10 = v3;
    v11 = v3;
    for (;;) {
        v4 = (void *)a1->f0x8_64;
        v10 = (uint32_t)v10 >> 1;
        v12 = ((char *)(v4)) + v10 * 24;
        v13 = *(float_u *)v12;
        if (!(v13 > v2)) {
            v10 = v11;
            break;
        }
        v14 = ((char *)(v4)) + (uint64_t)v11 * 24;
        *(float_u *)v14 = v13;
        v15 = *(uint128_u *)(((char *)(v12)) + 8);
        *(uint128_u *)(((char *)(v14)) + 8) = v15;
        *(ptr_u *)(uint64_t)(v15 >> 64) = v14;
        if (v11 <= 3) {
            v4 = (void *)a1->f0x8_64;
            break;
        }
        v11 = v10;
    }
    if (__builtin_expect(!!((uint32_t)v10 != v3), 0)) {
        v7 = (uint32_t)v10;
        v16 = ((char *)(v4)) + v7 * 24;
        *(float_u *)v16 = v2;
        *(uint128_u *)(((char *)(v16)) + 8) = v9;
        *(ptr_u *)(uint64_t)(v9 >> 64) = v16;
        v4 = (void *)a1->f0x8_64;
    } else {
        v7 = v3;
    }
    v8 = ((char *)(v4)) + v7 * 24;
    *(ptr_u *)*(uint64_u *)(((char *)(v8)) + 16) = v8;
    return;
}

int32_t class_1465264e0::vf1(uint32_t a2)
{
    struct s_140256610_32 *v1;

    if (this->f0x28_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 32));
    } else if (this->f0x3f8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 1008));
    } else if (this->f0x7c8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 1984));
    } else if (this->f0xb98_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 2960));
    } else if (this->f0xf68_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 3936));
    } else if (this->f0x1338_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 4912));
    } else if (this->f0x1708_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 5888));
    } else if (this->f0x1ad8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 6864));
    } else if (this->f0x1ea8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 7840));
    } else if (this->f0x2278_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 8816));
    } else if (this->f0x2648_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 9792));
    } else if (this->f0x2a18_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x2a10));
    } else if (this->f0x2de8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x2de0));
    } else if (this->f0x31b8_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x31b0));
    } else if (this->f0x3588_32 == a2) {
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x3580));
    } else {
        if (this->f0x3958_32 != a2) {
            return 2;
        }
        v1 = ((struct s_140095b30_0 *)(((char *)((void *)this)) + 0x3950));
    }
    return (uint32_t)(v1->f0xcd_8 == 5);
}

void sub_140256780(struct s_140256780_0 *a1, struct s_140256780_1 *a2, uint32_t a3)
{
    struct s_140256780_32 *v1;
    uint128_t v2, v9, v11, v14, v17, v18, v20;
    float v3, v10, v12, v13, v15, v16, v19;
    uint16_t v4, v5, v6;
    int32_t v7, v8;
    uint32_t local_8c;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (struct s_140256780_32 *)a1->f0xb08_64;
    if (__builtin_expect(!!((uint8_t)sub_140256a70(((struct s_140086070_32 *)(v1)), a1->f0xbd7_8, ((struct s_140086070_32 *)(a2->f0x18_64))) == 0), 0)) {
        ((uint64_t (*)(FD_ANYARGS))sub_14510c8a0)(a1, a2, (uint8_t)a3, 0,   &v2);
        a2->f0x64_32 = v2;
        v3 = a2->f0x7c_f32 * 0.5f;
        a2->f0x7c_f32 = v3;
    } else {
        local_88 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        v4 = a2->f0x60_16;
        v5 = a2->f0x62_16;
        if ((uint8_t)sub_144d9d7a0(v4, v5) == 0) {
            v6 = v4;
            v7 = v5;
        } else {
            v8 = a2->f0x60_32;
            if ((uint8_t)sub_140256ad0(((uint64_t)(sub_144f57870(v8)))) != 0) {
                if ((uint8_t)sub_140256b10(a1, a2, ((char *)((void *)a2)) + 112, ((char *)((void *)a2)) + 116, ((uint64_t)(((char *)((void *)a2)) + 100)), ((uint64_t)(((char *)((void *)a2)) + 120)), (uint8_t)a3, 0, ((uint64_t)(&local_88))) == 0) {
                    ((uint64_t (*)(FD_ANYARGS))sub_14510c8a0)(a1, a2, (uint8_t)a3, 0,   &v9);
                    a2->f0x64_32 = v9;
                    v10 = a2->f0x7c_f32 * *(float_u *)(g_149e52d08 + ((uint64_t)*(uint8_t *)&g_149e52d14 << 2));
                    a2->f0x7c_f32 = v10;
                    goto L_b17;
                }
                if ((int32_t)(a2->f0x70_32 & 0x7fffffff) > 2139095039) {
                    return;
                }
                ((void (*)(FD_ANYARGS))sub_14510df70)(  &v11);
                a2->f0x6c_32 = v11;
                if ((uint8_t)a3 == 0) {
                    sub_140256aa0(((struct s_140256aa0_0 *)(a1)), ((struct s_140218690_34 *)(a2)));
                }
                if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), local_88)) & 7) == 0) {
                    return;
                }
                v12 = a2->f0x74_f32;
                if (!(v12 > 10.0f)) {
                    return;
                }
                local_8c = 0;
                v13 = a1->f0xb54_f32;
                v14 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v12 < 30.0f), insert128(0x3d4ccccd, as_u32(f32_fma(v12, 0.05f, -0.5f)), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000));
                if (__builtin_expect(!!((uint8_t)sub_14510c370(a1) != 0), 0)) {
                    v15 = *(float_u *)&g_146d81084;
                    sub_14510e8a0(a1, ((struct s_1407be330_33 *)(&local_88)), &local_8c, a3, 0);
                    v16 = as_f32(local_8c);
                } else {
                    local_78 = local_88;
                    ((uint64_t (*)(FD_ANYARGS))sub_14510cb60)(&local_78, ((char *)((void *)a2)) + 141, ((char *)((void *)a2)) + 132, (uint8_t)a3,   &v17);
                    v15 = *(float_u *)(g_149e56e94 + ((uint64_t)*(uint8_t *)&g_149e56ea0 << 2));
                    v16 = as_f32((uint32_t)v17);
                }
                a2->f0x64_f32 = f32_max_x86(a1->f0xb58_f32 * a2->f0x64_f32, as_f32((uint32_t)v14) * v13 * (v15 * v16));
                return;
            }
            v6 = v8;
            v7 = v8 >> 16;
        }
        if (((v1 != NULL) & (uint8_t)sub_144d9d7a0(v6, v7)) == 1) {
            ((uint64_t (*)(FD_ANYARGS))sub_14510c8a0)(a1, a2, (uint8_t)a3, 0,   &v18);
            v19 = f32_max_x86(as_f32((uint32_t)v18), v1->f0x48_f32);
        } else {
            v19 = 1.0f;
        }
        a2->f0x64_f32 = v19;
        a2->f0x7c_32 = 0x3f800000;
    }
L_b17:
    ((void (*)(FD_ANYARGS))sub_14510af50)(  &v20);
    a2->f0x6c_32 = v20;
    return;
}

int8_t sub_140256a70(struct s_140256a70_0 *a1, uint8_t a2, struct s_140256a70_2 *a3)
{
    if (__builtin_expect(!!((a2 & 8) == 0), 0)) {
        return 0;
    }
    if (__builtin_expect(!!((a3 == NULL || a3->f0x120_8 != 0) && (a1 == NULL || a1->f0x120_8 != 0)), 1)) {
        return 1;
    }
    return 0;
}

void sub_140256aa0(struct s_140256aa0_0 *a1, struct s_140256aa0_1 *a2)
{
    sub_14510ec40(((struct s_140221bf0_33 *)(a1)), ((struct s_1407be330_33 *)(a2)), 1);
    a1->f0x2b0_64 = a2->f0x70_64;
    a1->f0x320_8 = a1->f0x320_8 | 1;
    return;
}

int8_t sub_140256ad0(uint64_t a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140256ad0_32 *v3;

    v1 = *(uint32_u *)&g_149edd980;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint32_t)a1 / v1;
    v3 = ((struct s_140256ad0_32 *)(*(ptr_u *)(*(uint64_u *)&g_149edd978 + ((uint64_t)((uint32_t)a1 % v1) << 3))));
    for (;;) {
        if (v3 == NULL) break;
        if (v3->f0x0_64 == a1) {
            if (v3->f0x8_64 == 0) break;
            return 1;
        }
        v3 = (struct s_140256ad0_32 *)v3->f0x10_64;
    }
    return 0;
}

int32_t sub_140256b10(struct s_140256b10_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8, uint64_t a9)
{
    void *v1, *v5;
    uint8_t v2, v3, v9, v11;
    uint32_t v4, v8;
    struct s_140256b10_32 *v6;
    uint64_t v7, v12, v13, v14;
    v256_t v10;
    uint8_t local_138[16];
    uint8_t local_128[112];
    uint8_t local_b8[64];
    uint8_t local_78[20];

    v1 = (void *)a6;
    *(uint128_t *)local_128 = 0;
    *(uint64_u *)&local_128[16] = 0;
    *(uint64_u *)&local_128[64] = 0xfffcffff00000000;
    *(uint64_u *)&local_128[72] = 0x10000000000;
    *(v256_u *)&local_128[32] = v256(0, 0, 0, 0);
    sub_144e3af40(&local_128[68]);
    *(uint32_u *)&local_128[80] = 0xffffffff;
    *(uint128_t *)&local_128[96] = 0;
    *(uint64_u *)local_b8 = 0;
    *(uint64_u *)&local_b8[48] = 0xfffcffff00000000;
    *(uint64_u *)&local_b8[56] = 0x10000000000;
    sub_144e3af40(&local_b8[52]);
    v2 = *(uint8_t *)&g_149e56d90;
    *(uint32_u *)local_78 = 0xffffffff;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = a7;
        sub_14025b3c0(local_b8, local_78, v3);
        sub_140256dd0(local_138, v3);
        v4 = a1->f0xaf4_32;
        if (__builtin_expect(!!((uint16_t)v4 == *(uint16_u *)local_138 && ((uint16_t)(v4 >> 16) ^ *(uint16_u *)&local_138[2]) <= 3), 0)) {
            v5 = (void *)a5;
            *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)a1)) + 1984);
            *(uint32_u *)a3 = 0;
            *(uint32_u *)a4 = 0;
            *(uint32_u *)v5 = 0;
            *(uint32_u *)v1 = 0;
            return 1;
        }
    } else {
        v6 = ((struct s_140221a80_32 *)(*(ptr_u *)&g_14aab84f8));
        if (v6 != NULL) {
            v7 = v6->f0xc8_64;
        } else {
            v7 = 0;
        }
        v8 = *(uint32_u *)&g_14aab8594;
        *(uint64_u *)local_b8 = v7;
        *(uint32_u *)local_78 = v8;
    }
    v9 = a8;
    if (__builtin_expect(!!(a7 != 0), 0)) {
        *(uint128_t *)local_138 = *(uint128_t *)&g_149ed88f0;
    } else {
        sub_144ec37c0(local_138);
    }
    *(uint128_t *)&local_128[96] = *(uint128_t *)local_138;
    *(v256_u *)&local_b8[32] = *(v256_u *)&g_14aab8560;
    *(v256_u *)&local_b8[16] = *(v256_u *)&g_14aab8550;
    *(uint128_t *)local_128 = *(uint128_t *)(((char *)((void *)a1)) + 1984);
    *(uint64_u *)&local_128[16] = sub_145037940(a1);
    *(uint32_u *)&local_128[80] = (uint32_t)sub_1451155a0(a1);
    v10 = *(v256_u *)(((char *)((void *)a1)) + 2848);
    *(v256_u *)&local_128[32] = *(v256_u *)(((char *)((void *)a1)) + 2832);
    *(v256_u *)&local_128[48] = v10;
    *(uint8_t *)&local_78[17] = (a1->f0xbd8_8 >> 1) & 1;
    *(uint8_t *)&local_78[16] = a1->f0xbd5_8;
    v11 = a1->f0xbd7_8;
    *(uint8_t *)&local_78[18] = (v11 >> 1) & 1;
    v12 = sub_1400c3df0((__clobbered_rcx & 0xffffffffffffff00) | v11);
    v13 = a9;
    *(uint8_t *)&local_78[19] = v12;
    v14 = sub_140257580(((struct s_140257580_0 *)(local_128)), ((char *)((void *)a1)) + 1816, a2, a3, ((uint64_t)(a4)), a5, ((uint64_t)(v1)), v9, v13);
    return v14;
}

void sub_140256dd0(void *a1, uint8_t a2)
{
    *(uint32_u *)a1 = *(uint32_u *)(g_149edd940 + ((uint64_t)(a2 ^ 1) << 2));
    return;
}

void sub_140256df0(struct s_140256df0_0 *a1, struct s_140256df0_1 *a2, void *a3, uint8_t a4)
{
    uint128_t v1, v9;
    float v2, v3, v7, v8;
    uint32_t v4;
    uint64_t v5, v6;
    uint32_t local_4e4;
    uint8_t local_4e0[4];
    uint32_t local_4dc;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint8_t local_498[8];
    uint8_t local_488[1024];

    *(uint64_u *)local_498 = 32;
    ((uint128_t (*)(FD_ANYARGS))sub_144ebf670)(a1,   &v1);
    local_4dc = 0;
    local_4a8 = *(uint128_t *)a3;
    sub_140256fd0(((void *)(sub_14506c3d0(a1->f0x9c_32))), &local_4a8, &local_4dc, local_4e0);
    local_4e4 = 0;
    sub_144ebf810(a1, ((uint64_t)(local_498)), ((uint64_t)(&local_4e4)));
    v2 = as_f32(local_4dc);
    if (local_4e4 == 0) {
        v3 = 0.0f;
    } else {
        v3 = 1.0f - v2;
    }
    v4 = *(uint32_u *)&local_498[4];
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_144ec37c0(&local_4b8);
        v5 = (uint64_t)local_488;
        v6 = v4;
        v3 = 1.0f;
        do {
            local_4c8 = *(uint128_t *)a3;
            local_4d8 = local_4b8;
            v7 = 1.0f - f32_max_x86(v2, as_f32((uint32_t)sub_140257190(a1, &local_4d8, &local_4c8, ((struct s_140257190_3 *)(v5)))));
            v3 = v3 * v7;
            *(float_u *)(v5 + 16) = v7;
            v5 = v5 + 32;
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    v8 = 1.0f - as_f32((uint32_t)v1);
    ((struct s_140256f90_16 * (*)(FD_ANYARGS))sub_140256f90)(a1, a4,   &v9);
    a2->f0x68_f32 = v3 * (v8 * as_f32((uint32_t)v9));
    return;
}

struct s_140256f90_16 *sub_140256f90(struct s_140256f90_0 *a1, uint8_t a2)
{
    struct s_140256f90_16 *v1;

    if (a2 == 0) {
        if (__builtin_expect(!!(a1 == NULL || (uint8_t)(a1->f0xfa_8 - 12) >= 3), 0)) {
            v1 = (struct s_140256f90_16 *)&g_149e2edfc;
        } else {
            v1 = (struct s_140256f90_16 *)&g_149e2ee0c;
        }
    } else {
        v1 = (struct s_140256f90_16 *)&g_149e2ee1c;
    }
    return v1;
}

void sub_140256fd0(void *a1, void *a2, void *a3, void *a4)
{
    struct s_140256fd0_32 *v1;
    float v2, v3, v9, v10;
    struct s_140256fd0_33 *v4;
    struct s_140256fd0_34 *v5, *v6;
    uint32_t v7;
    struct s_140256fd0_35 *v8;
    uint8_t local_41[1];
    uint32_t local_40;
    uint32_t local_3c;
    uint128_t local_38;

    v1 = (struct s_140256fd0_32 *)sub_144ec03b0(a1);
    if (v1 != NULL) {
        v2 = v1->f0x10_f32;
        *(float_u *)a3 = v2;
        v3 = v1->f0x14_f32;
        *(uint32_u *)a4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < v3), (uint128_t)as_u32(v3), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    local_38 = *(uint128_t *)a2;
    v4 = (struct s_140256fd0_33 *)sub_1402570f0(a1, &local_38, local_41);
    if (__builtin_expect(!!(v4 == NULL), 1)) {
        return;
    }
    v5 = (struct s_140256fd0_34 *)v4->f0x20_64;
    if (v5 == NULL) {
        return;
    }
    sub_144dd3330(((void *)(v5->f0x30_32)), &local_3c);
    if (local_3c + 2 < 3) {
        return;
    }
    v6 = (struct s_140256fd0_34 *)v4->f0x20_64;
    if (__builtin_expect(!!(v6 == NULL), 0)) {
        v7 = 0xffffffff;
    } else {
        sub_144dd3330(((void *)(v6->f0x30_32)), &local_40);
        v7 = local_40;
    }
    v8 = (struct s_140256fd0_35 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(0))), v7, 48);
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x5c_f32;
    if (__builtin_expect(!!(v9 >= 0.0f), 0)) {
        *(float_u *)a3 = v9;
    }
    v10 = v8->f0x60_f32;
    if (v10 >= 0.0f) {
        *(uint32_u *)a4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(*(float_u *)a3 < v10), (uint128_t)as_u32(v10), u128(0x3f8000003f800000, 0x3f8000003f800000));
    }
    return;
}

void *sub_1402570f0(void *a1, void *a2, void *a3)
{
    struct s_1402570f0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    struct s_1402570f0_33 *v5;
    uint128_t local_38;

    *(uint8_t *)a3 = 0;
    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_1402570f0_32 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(a1, 44)(a1))), 0x745d93dc);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return NULL;
    }
    v2 = v1->f0x6c_32;
    *(uint8_t *)a3 = v2 != 0;
    if (v2 == 0) {
        return NULL;
    }
    v3 = 0;
    v4 = v2;
    for (;;) {
        v5 = ((struct s_140223590_37 *)(*(ptr_u *)(v1->f0x70_64 + (v3 << 3))));
        if (v5 != NULL) {
            local_38 = *(uint128_t *)a2;
            if ((uint8_t)sub_144e97680(v5->f0x64_32, ((struct s_14005acb0_0 *)(v5->f0x68_64)), &local_38) != 0) {
                return (void *)v5;
            }
            v4 = v1->f0x6c_32;
        }
        v3 = v3 + 1;
        if (v3 >= v4) {
            return NULL;
        }
    }
}

float sub_140257190(struct s_140257190_0 *a1, void *a2, void *a3, struct s_140257190_3 *a4)
{
    uint128_t v1, v3, v5, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19;
    float v2, v4, v20, v24, v26, v27;
    uint8_t v6;
    bool v21, v25;
    uint64_t v22, v23;
    uint8_t local_98[32];

    if (a1 == NULL) {
        return 0.0f;
    }
    class_1462e6510__vf70((struct class_1462e6510 *)a1, local_98);
    v1 = v_fsub32x4(*(uint128_t *)&local_98[16], *(uint128_u *)local_98);
    v2 = as_f32((uint32_t)v1) * as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 3, 3)) * as_f32((uint32_t)v_shuffle64x2(v1, v1, 1, 2));
    v3 = insert128(v1, as_u32(v2), 0, 32);
    if ((int32_t)(as_u32(v2) & 0x7fffffff) > 2139095039) {
        return 0.0f;
    }
    v4 = a4->f0x14_f32;
    if (!(v4 > 0.0f)) {
        return 0.0f;
    }
    v5 = *(uint128_t *)a4;
    v6 = a1->f0xfa_8 - 9;
    v7 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)a3, v5), 0, 0, 1, 6, 3);
    v8 = v_shuffle32x4(v_fsub32x4(*(uint128_t *)a2, v5), 0, 0, 1, 6, 3);
    v9 = v_shuffle32x4(v_fmul32x4(v7, v7), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = rsqrtps(v15);
    v17 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v15), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v16, v16), v15), u128(0x3f0000003f000000, 0x3f0000003f000000)), v16, v16), v8), 0x3f800000), v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v11), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v7), 0x3f800000)), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    if (__builtin_expect(!!(*(uint64_u *)&g_149e2ed88 == 0 || v6 < 3), 0)) {
        v20 = f32_fma(-as_f32((uint32_t)v19), 0.5f, -0.5f) + 1.0f;
        if (v6 > 2) {
            v21 = (uint8_t)sub_144dd09f0(a1->f0x9c_32) != 0;
            v23 = v21 ? (uint64_t)&g_149e2ee3c : (uint64_t)&g_149e2ee2c;
            v22 = v21 ? (uint64_t)&g_149e2ee48 : (uint64_t)&g_149e2ee38;
        } else {
            v22 = (uint64_t)&g_149e2ee48;
            v23 = (uint64_t)&g_149e2ee3c;
        }
    } else {
        if ((uint8_t)sub_144dd09f0(a1->f0x9c_32) != 0) {
            v24 = 1.0f;
        } else {
            v24 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e2ed68)), v3));
        }
        v20 = f32_fma(-v24, f32_fma(as_f32((uint32_t)v19), 0.5f, 0.5f), 1.0f);
        v25 = (uint8_t)sub_144dd09f0(a1->f0x9c_32) != 0;
        v22 = v25 ? (uint64_t)&g_149e2ee48 : (uint64_t)&g_149e2ee38;
        v23 = v25 ? (uint64_t)&g_149e2ee3c : (uint64_t)&g_149e2ee2c;
    }
    v26 = a4->f0x18_f32 * *(float_u *)(v23 + ((uint64_t)*(uint8_t *)v22 << 2));
    v27 = f32_fma(v20, 1.0f - v26, v26);
    if (*(uint64_u *)&g_149e2ed50 != 0) {
        v4 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e2ed30)), v4));
    }
    return v27 * v4;
}

void sub_140257430(uint128_t a1, uint128_t a2, uint128_t a3, float a4, uint64_t a5, uint8_t a6)
{
    struct s_140257430_32 *v1;
    struct s_140257430_33 *v2;
    uint128_t v3, v6;
    uint32_t v4;
    float v5;
    uint32_t local_94;
    uint8_t local_90[40];

    v1 = (struct s_140257430_32 *)a5;
    v1->f0x28_32 = *(uint32_u *)&g_149e5240c;
    v2 = (struct s_140257430_33 *)sub_145254d40(a1, a2, 0.0f);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v3 = 0;
        v1->f0x20_f32 = as_f32((uint32_t)v3) * *(float_u *)(g_149e52350 + ((uint64_t)*(uint8_t *)&g_149e5235c << 2));
        return;
    }
    if (__builtin_expect(!!(a6 != 0), 0)) {
        v4 = f32_to_i64_trunc(f32_round_floor(a4 + 0.5f));
        if (__builtin_expect(!!(v4 > 1), 0)) {
            if (__builtin_expect(!!(v4 != 2), 0)) {
                if (v4 != 3) {
                    v3 = 0;
                } else {
                    v3 = v2->f0x13c_32;
                }
            } else {
                v3 = v2->f0x100_32;
            }
        } else {
            v3 = v2->f0xc4_32;
        }
    } else {
        v5 = f32_fma(a4, 0.25f, as_f32((uint32_t)a3) * 0.083333336f);
        v6 = insert128(a3, as_u32(v5), 0, 32);
        if ((uint32_t)sub_144e66270(v2->f0x88_32) != 0) {
            sub_144f86dc0(((struct s_140004c80_0 *)(local_90)));
            sub_144dd3330(((void *)(v2->f0x88_32)), &local_94);
            sub_144f86e10(((struct s_140004c80_0 *)(local_90)), local_94);
            if (*(uint64_u *)&local_90[32] != 0) {
                v3 = sub_144d9ff70(((struct s_140004c80_0 *)(local_90)), v6);
                v1->f0x20_f32 = as_f32((uint32_t)v3) * *(float_u *)(g_149e52350 + ((uint64_t)*(uint8_t *)&g_149e5235c << 2));
                return;
            }
        }
        v3 = insert128(a3, as_u32(v5 * v2->f0x84_f32), 0, 32);
    }
    v1->f0x20_f32 = as_f32((uint32_t)v3) * *(float_u *)(g_149e52350 + ((uint64_t)*(uint8_t *)&g_149e5235c << 2));
    return;
}

int32_t sub_140257580(struct s_140257580_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint8_t a8, uint64_t a9)
{
    uint32_t v1, v2, v8, v9, v10, v11, v15, v16, v17, v18, v21, v25, v33, v35;
    struct s_140257580_32 *v3;
    struct s_140257580_33 *v4;
    bool v5, v6;
    struct s_140257580_36 *v7;
    uint64_t v12, v20, v22, v26, v30, v31;
    struct s_140257580_37 *v13;
    struct s_140257580_38 *v14;
    uint8_t v19, v32, v34;
    struct s_140257580_39 *v23, *v27;
    struct s_145106410_0 *v24;
    uint128_t v28, v40, v43, v45;
    struct s_140257580_40 *v29;
    void *v36, *v37, *v38, *v46;
    float v39, v41, v47;
    struct s_144d9ff70_0 *v42, *v44;
    uint8_t local_8c[20];
    uint8_t local_78[32];

    v1 = a1->f0xb0_32;
    v2 = a1->f0x50_32;
    if (__builtin_expect(!!(((v2 != -1) & (v1 != -1)) != 1), 1)) {
        return 0;
    }
    if (__builtin_expect(!!((v1 | v2) == 0), 1)) {
        return 0;
    }
    v3 = (struct s_140257580_32 *)a1->f0x70_64;
    v4 = (struct s_140257580_33 *)a1->f0x10_64;
    v5 = v3 == NULL;
    if (__builtin_expect(!!(!v5), 1)) {
        if (v1 >= v3->f0x114_32) {
            return 0;
        }
        if ((uint32_t)sub_144ee6940(((struct s_140040120_33 *)(*(uint64_u *)(v3->f0x20_64 + 216))), v1) == 0) {
            return 0;
        }
    }
    v6 = v4 == NULL;
    if (!v6) {
        if (v2 >= v4->f0x114_32) {
            return 0;
        }
        if ((uint32_t)sub_144ee6940(((struct s_140040120_33 *)(*(uint64_u *)(v4->f0x20_64 + 216))), v2) == 0) {
            return 0;
        }
    }
    *(ptr_u *)&local_78[24] = a3;
    if (!v5) {
        v7 = (struct s_140257580_36 *)v3->f0x188_64;
        if (v7 != NULL) {
            v8 = v7->f0xac_32;
            if ((uint8_t)sub_1404fff40(((struct class_146306520 *)(&g_14abcc4b8)), v8) != 0) {
                v9 = *(uint32_u *)&g_14abcc4c0;
                *(ptr_u *)&local_8c[4] = a4;
                *(ptr_u *)&local_8c[12] = a2;
                sub_144d9edb0(v9, local_8c, v8);
                v10 = *(uint32_u *)local_8c & 0xfffffff;
                sub_144da2320(((uint64_t)(v10 != 0xfffffff ? v10 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_78);
                if ((uint8_t)sub_144da2360(local_78) == 0) {
                    return 0;
                }
                v11 = *(uint32_u *)&g_149edd980;
                if (v11 == 0) {
                    return 0;
                }
                v12 = v3->f0x188_64;
                v13 = ((struct s_140257580_37 *)(*(ptr_u *)(*(uint64_u *)&g_149edd978 + ((uint64_t)((uint32_t)v12 % v11) << 3))));
                if (v13 == NULL) {
                    return 0;
                }
                for (;;) {
                    if (v12 == v13->f0x0_64) goto L_b28;
                    v13 = (struct s_140257580_37 *)v13->f0x10_64;
                    if (v13 == NULL) {
                        return 0;
                    }
                }
            }
        }
    }
    if (v6) {
        return 0;
    }
    v14 = (struct s_140257580_38 *)v4->f0x188_64;
    if (v14 == NULL) {
        return 0;
    }
    v15 = v14->f0xac_32;
    if ((uint8_t)sub_1404fff40(((struct class_146306520 *)(&g_14abcc4b8)), v15) == 0) {
        return 0;
    }
    v16 = *(uint32_u *)&g_14abcc4c0;
    *(ptr_u *)&local_8c[4] = a4;
    *(ptr_u *)&local_8c[12] = a2;
    sub_144d9edb0(v16, local_8c, v15);
    v17 = *(uint32_u *)local_8c & 0xfffffff;
    sub_144da2320(((uint64_t)(v17 != 0xfffffff ? v17 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, local_78);
    if ((uint8_t)sub_144da2360(local_78) == 0) {
        return 0;
    }
    v18 = *(uint32_u *)&g_149edd980;
    if (v18 == 0) {
        return 0;
    }
    v12 = v4->f0x188_64;
    v13 = ((struct s_140257580_37 *)(*(ptr_u *)(*(uint64_u *)&g_149edd978 + ((uint64_t)((uint32_t)v12 % v18) << 3))));
    if (v13 == NULL) {
        return 0;
    }
    while (v12 != v13->f0x0_64) {
        v13 = (struct s_140257580_37 *)v13->f0x10_64;
        if (v13 == NULL) {
            return 0;
        }
    }
L_b28:
    if (v13->f0x8_64 == 0) {
        return 0;
    }
    v19 = a1->f0xc0_8;
    v20 = (v12 & 0xffffffffffffff00) | v19;
    if (a1->f0xc1_8 != 1) {
        v21 = v19 < 3 ? (uint32_t)v19 : 3;
        do {
            if (v21 > 5 || v21 > a1->f0xc0_8) {
                return 0;
            }
            v22 = sub_1401a0850(v3, v1, v4, v2, v21);
            v23 = (struct s_140257580_39 *)v13->f0x8_64;
            v24 = (struct s_145106410_0 *)sub_14484b950(v23->f0x0_32, ((void *)(v23->f0x8_64)), (uint32_t)v22);
            v21 = v21 + 1;
        } while (v24 == NULL);
    } else {
        do {
            if ((uint8_t)v20 > 5) {
                return 0;
            }
            v25 = v20 - 1;
            if ((uint8_t)v25 >= a1->f0xc0_8) {
                return 0;
            }
            v26 = sub_1401a0850(v3, v1, v4, v2, (uint8_t)v20);
            v27 = (struct s_140257580_39 *)v13->f0x8_64;
            v24 = (struct s_145106410_0 *)sub_14484b950(v27->f0x0_32, ((void *)(v27->f0x8_64)), (uint32_t)v26);
            v20 = v25;
        } while (v24 == NULL);
    }
    v28 = *(uint128_t *)(((char *)((void *)a1)) + 96);
    v29 = ((struct s_140257580_40 *)(*(ptr_u *)&local_8c[12]));
    *(uint128_t *)local_78 = 0;
    sub_1451070d0(((struct s_1451070d0_0 *)(v29)));
    *(uint128_u *)v29 = v_shuffle32x4(v28, v28, 0, 1, 6, 4);
    v29->f0x10_64 = v_shuffle32x4(v28, v28, 1, 2, 6, 7);
    if (v5) {
        v30 = 0;
        v31 = 0;
    } else {
        v30 = ((uint64_t)(sub_145064d90(((struct s_1407c0290_34 *)(v3->f0x188_64)))));
        v31 = v1;
    }
    v29->f0x54_32 = v30;
    v29->f0x58_32 = v31;
    sub_140253860(v24, ((struct s_145106410_1 *)(v29)), a1, local_78);
    v32 = v29->f0x5c_8;
    v33 = ((uint64_t)v24 & 0xffffffffffffff00) | v32;
    if (v32 != 1) {
        return v33;
    }
    v34 = a8;
    v35 = (v31 & 0xffffffffffffff00) | v34;
    v36 = (void *)a7;
    v37 = (void *)a6;
    v38 = (void *)a5;
    v39 = (float)(int32_t)(uint32_t)v29->f0x5d_8 * 0.01f;
    v40 = insert128(__clobbered_xmm2, as_u32(v39), 0, 32);
    if (*(uint64_u *)&g_149edda08 == 0 || v5 || *(uint64_u *)&g_149e56d38 == 0 || v34 != 0) {
        if (*(uint64_u *)&g_149edd9d0 == 0) {
            v41 = *(float_u *)v37;
        } else {
            v42 = (struct s_144d9ff70_0 *)&g_149edd9b0;
            v41 = as_f32((uint32_t)sub_144d9ff70(v42, v40));
        }
    } else {
        v43 = sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e56d18)), v29->f0x48_32);
        v44 = (struct s_144d9ff70_0 *)&g_149edd9e8;
        v45 = insert128(v43, as_u32(as_f32((uint32_t)v43) * v39), 0, 32);
        v41 = as_f32((uint32_t)sub_144d9ff70(v44, v45));
    }
    *(float_u *)v37 = f32_fma((float)(int32_t)(uint32_t)v29->f0x5f_8 * 0.01f, 1.0f - v41, v41);
    v46 = *(ptr_u *)&local_78[24];
    *(float_u *)v36 = (float)(int32_t)(uint32_t)v29->f0x5e_8 * 0.01f;
    *(uint128_t *)v46 = *(uint128_t *)local_78;
    v47 = v29->f0x48_f32;
    *(float_u *)*(uint64_u *)&local_8c[4] = v47;
    *(float_u *)v38 = v47 - v29->f0x4c_f32;
    if (((v3 != NULL) & (v34 ^ 1)) != 0) {
        return v33;
    }
    sub_1455a1ea0(v29, ((void *)(a9)), v35, v5);
    return v33;
}

int32_t sub_140257a50(void *a1, uint8_t a2)
{
    struct s_140257a50_32 *v1;
    uint32_t v2, v3, v4, v6, v7, v9;
    uint64_t v5, v8;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_14abbe8c8));
    v2 = ((uint64_t)a1 - v1->f0x0_64) / v1->f0x8_32;
    v3 = (uint32_t)1 << ((uint8_t)v2 & 0x1f);
    if (__builtin_expect(!!(a2 != 0), 0)) {
        v4 = v2 >> 5;
        v5 = ((uint64_t)v4 << 2) + (uint64_t)g_1492e0ebc;
        v6 = atomic_or32(v5, v3);
        return v4;
    }
    v7 = v2 >> 5;
    v8 = ((uint64_t)v7 << 2) + (uint64_t)g_1492e0ebc;
    v9 = atomic_and32(v8, ~v3);
    return v7;
}

void sub_140257aa0(struct s_140257aa0_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1;
    struct s_140257b40_0 *v2;
    int32_t v3;
    uint64_t v4, v6;
    uint32_t v5, v7;

    v1 = (void *)a1->f0x450_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140257b40_0 *)sub_144ebf560(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (uint32_t)sub_140257b40(v2, a1);
    if (__builtin_expect(!!(v3 < 0), 1)) {
        return;
    }
    v4 = (uint64_t)v2 + ((uint64_t)(uint32_t)v3 << 2) + 176;
    v5 = *(uint32_u *)v4;
    if (__builtin_expect(!!(a3 == 0), 0)) {
        if (v5 != a2) {
            return;
        }
        v6 = sub_1452cdbc0(a1, 0, 0xffffffff, -1.0f);
        v7 = 0;
    } else {
        if (v5 == a2) {
            return;
        }
        v6 = sub_14025c8a0(a1, a2);
        v7 = a2;
    }
    if ((uint8_t)v6 != 0) {
        *(uint32_u *)v4 = v7;
    }
    return;
}

int32_t sub_140257b40(struct s_140257b40_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t local_20;

    sub_140347fd0(&local_20, ((struct s_1400716e0_0 *)(((char *)((void *)a1)) + 120)));
    v1 = a1->f0x68_64 == (uint64_t)a2 ? 0 : (uint32_t)(((uint64_t)(a1->f0x70_64 == (uint64_t)a2) << 1) - 1);
    sub_1402c59f0(((struct s_140007c20_0 *)(local_20)));
    return v1;
}

void sub_140257b90(struct s_140257b90_0 *a1, struct s_140257b90_1 *a2, uint64_t a3)
{
    uint128_t xmm8;
    uint128_t xmm4;
    uint32_t v1, v2, v5, v20, v22, v23, v24, v26, v28, v29, v30, v31, v32, v44, v46, v52, v57, v65, v67,
        v69, v70, v76, v77, v78, v79, v83, v84, v85, v89, v90, v93, v94, v97, v99, v100, v101, v104, v107,
        v125, v127, v129;
    bool v3, v126, v131, v135;
    uint8_t v4, v21, v53, v54, v55, v81, v112, v113, v117, v121, v122;
    void *v6, *v8, *v11, *v12, *v45, *v48, *v50, *v71, *v72, *v95, *v105, *v108;
    uint64_t v7, v9, v13, v25, v43, v47, v49, v51, v62, v63, v64, v66, v68, v73, v74, v75, v91, v92, v96,
        v98, v102, v103, v106, v109, v110, v111, v118, v124;
    uint128_t v10, v14, v15, v16, v17, v18, v19, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v56,
        v58, v59, v60, v61, v80, v82, v86, v87, v88, v114, v119, v120;
    float v27, v115, v116, v123;
    int64_t v128, v130, v132, v133, v134;
    uint8_t local_5d8[88];
    uint64_t local_580;
    uint64_t local_578;
    uint8_t local_570[96];
    uint8_t local_510[24];
    uint128_t local_4f8;
    uint128_t local_4e8;
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint8_t local_4a0[8];
    uint8_t local_498[136];
    uint8_t local_408[21];
    uint8_t local_3f3[43];
    uint128_t local_3c8;
    uint64_t local_3b8;
    uint8_t local_3ac[164];
    uint8_t local_2f8[16];
    uint8_t local_2e8[512];

    *(uint64_u *)&local_5d8[56] = a3;
    v1 = *(uint32_u *)&g_149edc1b0;
    for (;;) {
        if (__builtin_expect(!!((v1 & 0x1ff0000) == 0), 1)) {
            v2 = atomic_cas32((uint64_t)&g_149edc1b0, v1, v1 + 1);
            v3 = v1 == v2;
            if (__builtin_expect(!!(v1 != v2), 0)) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            v4 = *(uint8_t *)&g_149edc1d1;
            *(uint128_t *)a1 = 0;
            a1->f0xe_64 = 0;
            if (__builtin_expect(!!(v4 != 0 || *(uint8_t *)&g_149e58138 != 0), 0)) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_149edc1b0)));
                return;
            }
            if (*(uint8_t *)&g_149edba01 != 1 || *(uint8_t *)&g_149edc1d0 != 1) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_149edc1b0)));
                return;
            }
            v5 = a2->f0x4_32;
            if (v5 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_149edc1b0)));
                return;
            }
            v6 = *(ptr_u *)&local_5d8[56];
            *(uint64_u *)&local_498[128] = 2;
            v7 = v5 < 2 ? v5 : 2;
            local_3c8 = *(uint128_t *)v6;
            sub_144e474c0(&local_4e8, &local_3c8);
            v8 = ((char *)((void *)a2)) + 16;
            *(ptr_u *)&local_570[32] = a2;
            *(ptr_u *)&local_570[56] = a1;
            *(uint64_u *)&local_570[48] = v7;
            *(ptr_u *)&local_570[40] = v8;
            v9 = 0;
            v10 = v_eq32x4(xmm8, xmm8);
            do {
                v11 = ((char *)(v8)) + v9 * 48;
                v12 = *(ptr_u *)(((char *)(v11)) + 16);
                local_4f8 = *(uint128_t *)v11;
                sub_14504c300(((struct s_140064f50_2 *)(local_570)), &local_4f8);
                v13 = *(uint64_u *)&local_570[8];
                v14 = *(uint64_u *)&local_570[16];
                v15 = *(uint64_u *)local_570;
                v16 = *(uint128_t *)*(uint64_u *)&local_5d8[56];
                *(uint64_u *)&local_5d8[64] = v13;
                v17 = v_fdiv32x4(v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v16, v15), v15, v_fmin_x86_32x4(v_fmuladd32x4(v14, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2(v13) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), v15), v16)), v15), v14);
                v18 = v_ftosi_rtz32x4(v17);
                v19 = v_umin32x4(v_add32x4(v10, (uint128_t)v13), v18 | (v_ftosi_rtz32x4(v_fsub32x4(v17, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v18, 31)));
                v20 = movemask64x2(v_sext32to64x2((uint64_t)v_eq32x4((uint128_t)v13, v_umin32x4((uint128_t)v13, v19))));
                if (((uint8_t)v20 & 1) != 0) goto continue_b66;
                v21 = (uint8_t)v20 >> 1;
                if (v21 != 0) goto continue_b66;
                v22 = (uint32_t)(v19 >> 32) * *(uint32_u *)&local_5d8[64];
                v23 = (uint32_t)v19 + v22;
                if (v23 == -1) goto continue_b66;
                *(uint32_u *)&local_5d8[52] = v23;
                *(uint64_u *)local_4a0 = 4;
                v24 = *(uint32_u *)&local_5d8[52];
                *(ptr_u *)&local_2f8[8] = local_2e8;
                *(uint64_u *)local_2f8 = 16;
                v25 = sub_14504cb50((uint32_t)v13, (uint32_t)(v13 >> 32), v24);
                v26 = *(uint32_u *)&local_5d8[52];
                v27 = (float)(int32_t)v25;
                v28 = *(uint64_u *)&local_5d8[64];
                v29 = (uint32_t)(v13 >> 32) * v28 - 1;
                v30 = v29 < v26 ? v29 : v26;
                v31 = v30 / v28;
                v32 = v30 % v28;
                *(uint32_u *)&local_5d8[76] = v29;
                local_578 = 0;
                v33 = (uint128_t)as_u32(1.0f / v27);
                v34 = v_fmul32x4(v14, v_shuffle32x4(v33, v33, 0, 0, 0, 0));
                v35 = v_shuffle32x4((uint128_t)v29, (uint128_t)v29, 0, 0, 0, 0);
                v36 = v_fmuladd32x4(v14, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v_umin32x4(v35, insert128((uint128_t)v32, v31, 32, 32))) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), v15);
                *(uint64_u *)local_510 = v36;
                *(uint32_u *)&local_510[8] = v25;
                *(uint32_u *)&local_510[12] = v25;
                *(uint64_u *)&local_510[16] = v34;
                v37 = v_fdiv32x4(v_fsub32x4(v_select32x4(v_fcmp_olt32x4(v16, v36), v36, v_fmin_x86_32x4(v_fmuladd32x4(v34, v_shuffle32x4((uint128_t)as_u32(v27), (uint128_t)as_u32(v27), 0, 0, 0, 0), v36), v16)), v36), v34);
                v38 = v_ftosi_rtz32x4(v37);
                v39 = (uint32_t)v25 - 1;
                v40 = v_umin32x4(v_shuffle32x4(v39, v39, 0, 0, 0, 0), v38 | (v_ftosi_rtz32x4(v_fsub32x4(v37, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v38, 31)));
                v41 = (uint32_t)v25;
                v42 = v_shuffle32x4(v41, v41, 0, 0, 0, 0);
                if (__builtin_expect(!!((v_sext32to64x2((uint64_t)v_eq32x4(v42, v_umin32x4(v42, v40))) & u128(0x8000000000000000, 0x8000000000000000)) != 0), 0)) {
                    v43 = (uint64_t)local_2e8;
                } else {
                    *(uint64_u *)&local_5d8[80] = v9;
                    v44 = (uint32_t)v40 + (uint32_t)(v40 >> 32) * (uint32_t)v25;
                    v45 = ((char *)(v12)) + ((int64_t)(int32_t)v26 << 4);
                    if (v44 >= *(uint32_u *)(((char *)(v45)) + 12)) {
                        v46 = 0;
                        v47 = (uint64_t)local_2e8;
                    } else {
                        v48 = (void *)(((uint64_t)v44 << 4) + *(uint64_u *)(((char *)(v45)) + 16));
                        local_4b8 = local_4e8;
                        if (__builtin_expect(!!((uint8_t)sub_14504c690(((struct s_1400044d0_16 *)(&local_4b8)), ((struct s_1400095e0_32 *)(v48)), &local_578) == 0), 0)) {
                            v46 = 0;
                            v47 = (uint64_t)local_2e8;
                        } else {
                            v49 = local_578;
                            v50 = ((char *)(v12)) + 8;
                            v51 = sub_14504c7d0(v49);
                            *(uint32_u *)&local_4a0[4] = 1;
                            *(uint64_u *)&local_498[8] = 0;
                            *(uint64_u *)local_498 = v49;
                            *(uint64_u *)&local_570[64] = (uint32_t)v25;
                            v52 = (uint32_t)v25 * (uint32_t)v25 - 1;
                            v53 = v52 < v44 ? v52 : v44;
                            v54 = v53 / (uint8_t)v25;
                            v55 = v53 % (uint8_t)v25;
                            v36 = v_fmuladd32x4(v34, u128(0x3f0000003f000000, 0x3f0000003f000000), v36);
                            v56 = v_shuffle32x4((uint128_t)v52, (uint128_t)v52, 0, 0, 0, 0);
                            v57 = *(uint32_u *)&local_5d8[52];
                            *(uint32_u *)&local_5d8[72] = v52;
                            local_3b8 = 2;
                            *(uint64_u *)&local_3ac[12] = 2;
                            *(uint64_u *)&local_3ac[36] = 2;
                            *(uint64_u *)&local_3ac[60] = 2;
                            *(uint64_u *)&local_3ac[84] = 2;
                            *(uint64_u *)&local_3ac[108] = 2;
                            *(uint64_u *)&local_3ac[132] = 2;
                            *(uint64_u *)&local_3ac[156] = 2;
                            v58 = v_fmuladd32x4(v34, v_sitof32x4(v_umin32x4(v56, v_zext8to32x4((uint32_t)insert128((uint128_t)v55, v54, 8, 8)))), v36);
                            v59 = v_fsub32x4(v16, v_shuffle32x4(v_shuffle32x4(v58, insert128(xmm4, as_u32((float)(int32_t)(int16_t)v51), 0, 32), 0, 1, 4, 3), v58, 0, 1, 2, 4));
                            v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                            *(uint32_u *)&local_498[8] = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                            *(uint32_u *)&local_498[16] = v57;
                            *(uint32_u *)&local_498[20] = v44;
                            *(uint8_t *)&local_498[24] = 1;
                            sub_1455a0e00(((uint64_t)(&local_3b8)), ((struct s_140064f50_2 *)(local_570)), v57, ((struct s_140064f50_2 *)(local_510)), v44);
                            *(ptr_u *)&local_570[72] = v50;
                            v62 = 0;
                            v63 = (uint64_t)local_3ac;
                            do {
                                v64 = (uint64_t)local_5d8 + v62 * 24;
                                v65 = *(uint32_u *)(v64 + 548);
                                if (v65 == 0) goto continue_b53;
                                *(uint64_u *)&local_570[80] = v64 + 544;
                                v66 = 0;
                                v67 = v65;
                                do {
                                    v68 = v63 + (v66 << 3);
                                    v69 = *(uint32_u *)(v68 - 4);
                                    if (v69 == -1) goto continue_b52;
                                    v70 = *(uint32_u *)v68;
                                    if (v70 == -1) goto continue_b52;
                                    if ((uint8_t)sub_144e4c800((uint32_t)v62, v49) == 0) goto continue_b52;
                                    local_580 = 0;
                                    v71 = ((char *)(v50)) + ((int64_t)(int32_t)v69 << 4);
                                    if (v70 >= *(uint32_u *)(((char *)(v71)) + 4)) goto continue_b52;
                                    v72 = (void *)(((uint64_t)v70 << 4) + *(uint64_u *)(((char *)(v71)) + 8));
                                    local_4c8 = local_4e8;
                                    if ((uint8_t)sub_14504c690(((struct s_1400044d0_16 *)(&local_4c8)), ((struct s_1400095e0_32 *)(v72)), &local_580) == 0) goto continue_b52;
                                    v73 = local_580;
                                    *(uint64_u *)&local_570[88] = v73;
                                    v74 = sub_14504c7d0(v73);
                                    if (v69 != *(uint32_u *)&local_5d8[52]) {
                                        v75 = sub_14504cb50(*(uint32_u *)&local_570[8], *(uint32_u *)&local_570[12], v69);
                                        v76 = *(uint32_u *)&local_5d8[76];
                                        v77 = v76 < v69 ? v76 : v69;
                                        v78 = *(uint32_u *)&local_5d8[64];
                                        v79 = (uint32_t)v75 * (uint32_t)v75 - 1;
                                        v80 = (uint128_t)as_u32(1.0f / (float)(int32_t)v75);
                                        v81 = v79 < v70 ? v79 : v70;
                                        v82 = v_fmuladd32x4(v_fmul32x4(v14, v_fadd32x4(v_sitof32x4(v_umin32x4(v_shuffle32x4((uint128_t)v79, (uint128_t)v79, 0, 0, 0, 0), v_zext8to32x4((uint32_t)insert128((uint128_t)(v81 % (uint8_t)v75), v81 / (uint8_t)v75, 8, 8)))), u128(0x3f0000003f000000, 0x3f0000003f000000))), v_shuffle32x4(v80, v80, 0, 0, 0, 0), v_fmuladd32x4(v14, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v_umin32x4(v35, insert128((uint128_t)(v77 % v78), v77 / v78, 32, 32))) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), v15));
                                    } else {
                                        v83 = *(uint32_u *)&local_5d8[72];
                                        v84 = v83 < v70 ? v83 : v70;
                                        v85 = *(uint32_u *)&local_570[64];
                                        v82 = v_fmuladd32x4(v34, (uint128_t)v_fconvert64to32x2(v_fsub64x2(v_zext32to64x2((uint64_t)v_umin32x4(v56, insert128((uint128_t)(v84 % v85), v84 / v85, 32, 32))) | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), v36);
                                    }
                                    v86 = v_fsub32x4(*(uint128_t *)*(uint64_u *)&local_5d8[56], v_shuffle32x4(v_shuffle32x4(v82, v82, 0, 1, 6, 4), insert128(__clobbered_xmm5, as_u32((float)(int32_t)(int16_t)v74), 0, 32), 0, 1, 4, 3));
                                    v87 = v_shuffle32x4(v_fmul32x4(v86, v86), 0, 0, 1, 2, 7);
                                    v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                                    v89 = v_fadd32x4(v_shuffle32x4(v88, v88, 0, 2, 4, 6), v_shuffle32x4(v88, v88, 1, 3, 5, 7));
                                    if ((int32_t)(v89 & 0x7fffffff) <= 2139095039) {
                                        v90 = *(uint32_u *)&local_2f8[4];
                                        if (v90 != *(uint32_u *)local_2f8) {
                                            v91 = v90;
                                            v92 = *(uint64_u *)&local_2f8[8];
                                        } else {
                                            v93 = (v90 < 2 ? 1 : v90 >> 1) + v90;
                                            if (v93 < 17) {
                                                v94 = v90;
                                                v92 = (uint64_t)local_2e8;
                                            } else {
                                                v92 = sub_144d9c140(8, (uint64_t)v93 << 5);
                                                v94 = *(uint32_u *)&local_2f8[4];
                                            }
                                            v95 = *(ptr_u *)&local_2f8[8];
                                            if (v94 != 0) {
                                                memcpy(((void *)(v92)), v95, (uint64_t)v94 << 5);
                                                v95 = *(ptr_u *)&local_2f8[8];
                                            }
                                            if (((v95 == NULL) | ((void *)local_2e8 == v95)) == 0) {
                                                sub_144d9c130(((uint64_t)(v95)));
                                            }
                                            *(uint64_u *)&local_2f8[8] = v92;
                                            *(uint32_u *)local_2f8 = v93;
                                            v91 = *(uint32_u *)&local_2f8[4];
                                        }
                                        *(uint32_u *)&local_2f8[4] = v91 + 1;
                                        v96 = v92 + ((uint64_t)(uint32_t)v91 << 5);
                                        *(uint64_u *)v96 = *(uint64_u *)&local_570[88];
                                        *(uint32_u *)(v96 + 8) = v89;
                                        *(uint32_u *)(v96 + 12) = 0;
                                        *(uint32_u *)(v96 + 16) = v69;
                                        *(uint32_u *)(v96 + 20) = v70;
                                        *(uint8_t *)(v96 + 24) = 1;
                                        v97 = *(uint32_u *)&local_570[25];
                                        *(uint32_u *)(v96 + 28) = *(uint32_u *)&local_570[28];
                                        *(uint32_u *)(v96 + 25) = v97;
                                        v67 = *(uint32_u *)(*(uint64_u *)&local_570[80] + 4);
                                    }
                                    v50 = *(ptr_u *)&local_570[72];
                                continue_b52:
                                    v66 = v66 + 1;
                                } while (v66 < v67);
                            continue_b53:
                                v62 = v62 + 1;
                                v63 = v63 + 24;
                            } while (v62 != 8);
                            v46 = *(uint32_u *)&local_2f8[4];
                            v47 = *(uint64_u *)&local_2f8[8];
                            a1 = ((struct s_140257b90_0 *)(*(ptr_u *)&local_570[56]));
                            v7 = *(uint64_u *)&local_570[48];
                            v8 = *(ptr_u *)&local_570[40];
                        }
                    }
                    v98 = v46;
                    sub_144849fb0(((struct s_144849fb0_0 *)(v47)), ((struct s_1400044d0_16 *)((v98 << 5) + v47)), v98);
                    v99 = *(uint32_u *)&local_2f8[4];
                    v100 = *(uint32_u *)&local_4a0[4];
                    v43 = *(uint64_u *)&local_2f8[8];
                    if (v99 == 0) {
                        v9 = *(uint64_u *)&local_5d8[80];
                    } else {
                        v9 = *(uint64_u *)&local_5d8[80];
                        v101 = *(uint32_u *)local_4a0;
                        v102 = (uint64_t)v99 << 5;
                        v103 = 0;
                        for (;;) {
                            if (v100 == v101) {
                                v100 = v101;
                            } else {
                                *(v256_u *)(local_498 + ((uint64_t)v100 << 5)) = *(v256_u *)(v43 + v103);
                                v100 = v100 + 1;
                            }
                            v103 = v103 + 32;
                            if (v102 != v103) {
                                v100 = v100;
                            } else {
                                break;
                            }
                        }
                    }
                    *(uint32_u *)&local_4a0[4] = v100;
                }
                v104 = *(uint32_u *)&local_498[132];
                v105 = *(ptr_u *)&local_5d8[56];
                v106 = (uint64_t)local_408 + ((uint64_t)v104 << 5);
                *(uint32_u *)&local_498[132] = v104 + 1;
                *(uint128_t *)v106 = 0;
                *(uint64_u *)(v106 + 14) = 0;
                local_4d8 = *(uint128_t *)v105;
                sub_14504cbe0(&local_4d8, ((uint64_t)(local_570)), ((struct s_140001550_33 *)(local_4a0)), ((struct s_140255650_34 *)(v106)));
                *(uint32_u *)&local_2f8[4] = 0;
                if ((uint64_t)local_2e8 != v43 && v43 != 0) {
                    sub_144d9c130(v43);
                }
                v10 = v_eq32x4(v36, v36);
                xmm4 = __clobbered_xmm4;
            continue_b66:
                v9 = v9 + 1;
            } while (v9 != v7);
            v107 = *(uint32_u *)&local_498[132];
            if (v107 == 0) {
                sub_140323580(((struct s_14002cd70_36 *)(&g_149edc1b0)));
                return;
            }
            v108 = *(ptr_u *)&local_570[32];
            v109 = ((uint64_t)v107 << 4) + ((uint64_t)v107 << 5);
            v110 = (uint64_t)local_3f3;
            v111 = 0;
            v112 = a1->f0x15_8;
            v113 = 1;
            v114 = 0;
            v115 = a1->f0x10_f32;
            do {
                v116 = *(float_u *)(v110 - 5);
                v117 = *(uint8_t *)(v110 - 1);
                if (v116 > 0.0f) {
                    v118 = v117 != 0 ? *(uint64_u *)&local_5d8[56] : v110 - 21;
                } else {
                    v118 = *(uint64_u *)&local_5d8[56];
                }
                v119 = *(uint32_u *)(((char *)(v108)) + v111 + 40);
                v120 = v_shuffle32x4(v119, v119, 0, 0, 0, 0);
                v121 = v112 | *(uint8_t *)v110;
                v122 = v113 & v117;
                v111 = v111 + 48;
                v114 = v_fmuladd32x4(v120, *(uint128_u *)v118, v114);
                v123 = f32_fma(as_f32((uint32_t)v120), v116, v115);
                v110 = v110 + 32;
                v112 = v121;
                v113 = v122;
                v115 = v123;
            } while (v109 != v111);
            a1->f0x14_8 = v122;
            a1->f0x10_f32 = v123;
            a1->f0x15_8 = v121;
            *(uint128_t *)a1 = v114;
            sub_140323580(((struct s_14002cd70_36 *)(&g_149edc1b0)));
            return;
        }
        v124 = v1;
        v125 = atomic_cas32((uint64_t)&g_149edc1b0, v1, v1 + 256);
        v126 = v1 == v125;
        if (__builtin_expect(!!(v1 != v125), 0)) {
            v1 = v126 ? v124 : (uint64_t)v125;
            continue;
        }
        v127 = ((uint32_t)*(uint64_u *)&g_149edc1b8 >> 7) & 0xffffff;
        if (v127 != 0) {
            v128 = *(uint64_u *)&g_149edc1b8;
            v129 = v127;
            for (;;) {
                if (__builtin_expect(!!(v128 < 4294967296), 0)) {
                    pause();
                    v128 = *(uint64_u *)&g_149edc1b8;
                } else {
                    v130 = atomic_cas64((uint64_t)&g_149edc1b8, (uint64_t)v128, (uint64_t)(v128 + -4294967296));
                    v131 = v128 == v130;
                    v132 = v131 ? v128 : v130;
                    if (v128 == v132) goto L_b17;
                    v128 = v132;
                }
                if (v129 == 1) break;
                v129 = v129 - 1;
            }
        }
        v133 = *(uint64_u *)&g_149edc1b8;
        do {
            *(uint64_u *)local_2f8 = v133;
            for (; v133 <= 4294967295; v133 = *(uint64_u *)local_2f8, xmm4 = __clobbered_xmm4) {
                if ((uint8_t)sub_140006180(&g_149edc1b8, 1, local_2f8) != 0) {
                    xmm4 = __clobbered_xmm4;
                    goto L_b17;
                }
            }
            v134 = atomic_cas64((uint64_t)&g_149edc1b8, (uint64_t)v133, (uint64_t)(v133 + -4294967296));
            v135 = v133 == v134;
            v133 = v135 ? v133 : v134;
        } while (*(uint64_u *)local_2f8 != (uint64_t)v133);
    L_b17:
        v1 = v124;
    }
}

uint64_t class_1465264e0::vf4()
{
    uint32_t v1, v2;
    uint64_t v3, v5, v11, v14, v17, v20, v23, v26, v29, v32, v35, v38, v41, v44, v47, v50;
    uint32_t v4;
    void *v6, *v7, *v10, *v52;
    uint8_t v8, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48, v51, v53;
    struct s_140258770_32 *v9;
    int8_t v13, v16, v19, v22, v25, v28, v31, v34, v37, v40, v43, v46, v49;

    v1 = this->f0x18_32;
    v2 = v1 + 1;
    v3 = (int64_t)v1 * 976;
    v4 = v1 + (uint64_t)-((uint32_t)(v2 > -1 ? v2 : v1 + 16) & 0xfffffff0) + 1;
    v5 = v4;
    this->f0x18_32 = v4;
    v6 = ((char *)((void *)this)) + v3;
    v7 = ((char *)(v6)) + 237;
    v8 = atomic_cas8((uint64_t)v7, 0, 1);
    if ((uint8_t)-v8 == 0) {
        v9 = ((struct s_140057810_32 *)(((char *)(v6)) + 32));
    } else {
        v10 = ((char *)((void *)this)) + 32;
        v3 = (int64_t)(int32_t)v4 * 976;
        v11 = (uint64_t)v10 + v3 + 205;
        v12 = atomic_cas8(v11, 0, 1);
        if ((uint8_t)-v12 != 0) {
            v13 = (int8_t)((uint8_t)v4 + 1) % 16;
            v3 = (int64_t)v13 * 976;
            v14 = (uint64_t)v10 + v3 + 205;
            v15 = atomic_cas8(v14, 0, 1);
            if ((uint8_t)-v15 == 0) {
                v5 = (v5 & 0xffffffffffffff00) | (uint8_t)v13;
            } else {
                v16 = (int8_t)(v13 + 1) % 16;
                v3 = (int64_t)v16 * 976;
                v17 = (uint64_t)v10 + v3 + 205;
                v18 = atomic_cas8(v17, 0, 1);
                if ((uint8_t)-v18 == 0) {
                    v5 = (v5 & 0xffffffffffffff00) | (uint8_t)v16;
                } else {
                    v19 = (int8_t)(v16 + 1) % 16;
                    v3 = (int64_t)v19 * 976;
                    v20 = (uint64_t)v10 + v3 + 205;
                    v21 = atomic_cas8(v20, 0, 1);
                    if ((uint8_t)-v21 == 0) {
                        v5 = (v5 & 0xffffffffffffff00) | (uint8_t)v19;
                    } else {
                        v22 = (int8_t)(v19 + 1) % 16;
                        v3 = (int64_t)v22 * 976;
                        v23 = (uint64_t)v10 + v3 + 205;
                        v24 = atomic_cas8(v23, 0, 1);
                        if ((uint8_t)-v24 == 0) {
                            v5 = (v5 & 0xffffffffffffff00) | (uint8_t)v22;
                        } else {
                            v25 = (int8_t)(v22 + 1) % 16;
                            v3 = (int64_t)v25 * 976;
                            v26 = (uint64_t)v10 + v3 + 205;
                            v27 = atomic_cas8(v26, 0, 1);
                            if ((uint8_t)-v27 == 0) {
                                v5 = (v5 & 0xffffffffffffff00) | (uint8_t)v25;
                            } else {
                                v28 = (int8_t)(v25 + 1) % 16;
                                v3 = (int64_t)v28 * 976;
                                v29 = (uint64_t)v10 + v3 + 205;
                                v30 = atomic_cas8(v29, 0, 1);
                                if ((uint8_t)-v30 == 0) {
                                    v5 = (v5 & 0xffffffffffffff00) | (uint8_t)v28;
                                } else {
                                    v31 = (int8_t)(v28 + 1) % 16;
                                    v3 = (int64_t)v31 * 976;
                                    v32 = (uint64_t)v10 + v3 + 205;
                                    v33 = atomic_cas8(v32, 0, 1);
                                    if ((uint8_t)-v33 == 0) {
                                        v5 = (v5 & 0xffffffffffffff00) | (uint8_t)v31;
                                    } else {
                                        v34 = (int8_t)(v31 + 1) % 16;
                                        v3 = (int64_t)v34 * 976;
                                        v35 = (uint64_t)v10 + v3 + 205;
                                        v36 = atomic_cas8(v35, 0, 1);
                                        if ((uint8_t)-v36 == 0) {
                                            v5 = (v5 & 0xffffffffffffff00) | (uint8_t)v34;
                                        } else {
                                            v37 = (int8_t)(v34 + 1) % 16;
                                            v3 = (int64_t)v37 * 976;
                                            v38 = (uint64_t)v10 + v3 + 205;
                                            v39 = atomic_cas8(v38, 0, 1);
                                            if ((uint8_t)-v39 == 0) {
                                                v5 = (v5 & 0xffffffffffffff00) | (uint8_t)v37;
                                            } else {
                                                v40 = (int8_t)(v37 + 1) % 16;
                                                v3 = (int64_t)v40 * 976;
                                                v41 = (uint64_t)v10 + v3 + 205;
                                                v42 = atomic_cas8(v41, 0, 1);
                                                if ((uint8_t)-v42 == 0) {
                                                    v5 = (v5 & 0xffffffffffffff00) | (uint8_t)v40;
                                                } else {
                                                    v43 = (int8_t)(v40 + 1) % 16;
                                                    v3 = (int64_t)v43 * 976;
                                                    v44 = (uint64_t)v10 + v3 + 205;
                                                    v45 = atomic_cas8(v44, 0, 1);
                                                    if ((uint8_t)-v45 == 0) {
                                                        v5 = (v5 & 0xffffffffffffff00) | (uint8_t)v43;
                                                    } else {
                                                        v46 = (int8_t)(v43 + 1) % 16;
                                                        v3 = (int64_t)v46 * 976;
                                                        v47 = (uint64_t)v10 + v3 + 205;
                                                        v48 = atomic_cas8(v47, 0, 1);
                                                        if ((uint8_t)-v48 == 0) {
                                                            v5 = (v5 & 0xffffffffffffff00) | (uint8_t)v46;
                                                        } else {
                                                            v49 = (int8_t)(v46 + 1) % 16;
                                                            v3 = (int64_t)v49 * 976;
                                                            v50 = (uint64_t)v10 + v3 + 205;
                                                            v51 = atomic_cas8(v50, 0, 1);
                                                            if ((uint8_t)-v51 != 0) {
                                                                v5 = (int64_t)((int8_t)(v49 + 1) % 16) * 976;
                                                                v9 = ((struct s_140057810_32 *)(((char *)(v10)) + v5));
                                                                v52 = ((char *)((void *)v9)) + 205;
                                                                v53 = atomic_cas8((uint64_t)v52, 0, 1);
                                                                if ((uint8_t)-v53 == 0) goto L_b18;
                                                                return 0;
                                                            }
                                                            v5 = (v5 & 0xffffffffffffff00) | (uint8_t)v49;
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        v9 = ((struct s_140057810_32 *)(((char *)(v10)) + v3));
    }
L_b18:
    this->f0xc_32 = *(uint32_u *)&g_14abbef40;
    VCALL(v9, 1)(v9, v5, 1, v3);
    v9->f0xc_32 = 2;
    return (uint64_t)v9;
}

uint64_t sub_140258a70(struct s_140258a70_0 *a1)
{
    a1->f0x8_32 = 0;
    a1->f0xce_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 112) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 144) = v256(0, 0, 0, 0);
    a1->f0xb0_64 = 0;
    a1->f0xb8_64 = 0x1ffff0001ffff;
    a1->f0xc0_64 = 0;
    a1->f0xc5_64 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 208) = v256(0, 0, 0, 0);
    a1->f0xf0_64 = 0xffffffffffff;
    *(uint128_u *)(((char *)((void *)a1)) + 248) = 0;
    a1->f0x108_32 = 24;
    a1->f0x10c_8 = 0;
    return ((uint64_t)(memset(((char *)((void *)a1)) + 272, 0, 696)));
}

void *sub_140258b20(struct s_140258b20_0 *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1, v4;
    void *v2;
    uint32_t v3;

    v1 = sub_14030b6b0(((struct s_14030b6b0_0 *)(a1)), a2, a3);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = NULL;
    } else {
        v3 = *(uint32_u *)v1;
        if (a1->f0xd4_8 == 0) {
            v4 = (uint8_t)v3;
        } else {
            v4 = v3;
        }
        v2 = (void *)(((uint8_t (*)(FD_ANYARGS))((fn_t)a1->f0x38_64))(v4, a3)   != 0 ? v1 : 0);
    }
    return v2;
}

void sub_140258b70(struct s_140258b70_0 *a1, uint64_t a2, struct s_140258b70_2 *a3)
{
    a1->f0xb68_f32 = a3->f0x14_f32 * *(float_u *)(g_149e52340 + ((uint64_t)*(uint8_t *)&g_149e5234c << 2));
    a1->f0x320_8 = a1->f0x320_8 | 8;
    a1->f0xb00_64 = a2;
    a1->f0xb08_64 = (uint64_t)a3;
    return;
}

void sub_140258bb0(struct s_140258bb0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint32_t v1, v8, v22, v32, v33, v35, v36, v61, v69;
    int16_t v2, v4;
    int16_t v3, v5, v6, v7;
    struct s_140258bb0_33 *v9, *v24;
    uint64_t v10, v11, v15, v16, v17, v18, v58;
    uint128_t v12, v14, v20, v23, v28, v29, v30, v31, v49, v52, v53, v56, v59, v62, v63, v64;
    float v13, v21, v25, v27, v47, v48, v50, v51, v54, v55, v57, v60, v67, v68;
    uint8_t v19, v66;
    struct s_140258bb0_32 *v26, *v65;
    void *v34;
    v256_t v37, v38, v39, v40, v41, v42, v43, v44, v45, v46;
    uint8_t local_334[4];
    uint32_t local_330;
    uint32_t local_32c;
    uint8_t local_328[16];
    uint128_t local_318;
    uint128_t local_308;
    uint128_t local_2f8;
    uint128_t local_2e8;
    uint128_t local_2d8;
    uint128_t local_2c8;
    uint128_t local_2b8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint8_t local_278[496];

    sub_145110740(a1->f0xaf4_32, ((struct s_1401decb0_0 *)(local_334)));
    if (__builtin_expect(!!(*(uint8_t *)&g_149e56d90 != 0), 0)) {
        sub_140256dd0(local_278, a3);
        v1 = *(uint32_u *)local_278;
    } else {
        v1 = *(uint32_u *)&g_14aab8510;
    }
    v2 = *(uint16_u *)local_334;
    v3 = *(uint16_u *)&local_334[2];
    if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v3) != 0) {
        if ((uint16_t)v1 == (uint16_t)v2) {
            if ((uint16_t)(v3 ^ (v1 >> 16)) <= 3) goto L_140258c59;
        }
    }
    if (a1->f0xb3c_8 == 1) {
        v4 = a1->f0xb34_16;
        v5 = a1->f0xb36_16;
        if ((uint8_t)sub_144d9d7a0((uint16_t)v4, v5) != 0) {
            if ((uint16_t)v1 != (uint16_t)v4 || (uint16_t)(v5 ^ (v1 >> 16)) > 3) goto L_b12;
            goto L_140258c59;
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)&g_14aab857c == 1), 0)) {
        v6 = *(uint16_u *)&g_14aab8574;
        v7 = *(uint16_u *)&g_14aab8576;
        if ((uint8_t)sub_144d9d7a0(v6, v7) != 0) {
            v8 = *(uint32_u *)local_334;
            if ((uint16_t)v8 == v6) {
                if ((uint16_t)(v7 ^ (v8 >> 16)) <= 3) goto L_140258c59;
            }
        }
    }
L_b12:
    v9 = (struct s_140258bb0_33 *)a1->f0xb08_64;
    v10 = a2 + 24;
    if (__builtin_expect(!!((uint8_t)sub_140256a70(((struct s_140086070_32 *)(v9)), a1->f0xbd7_8, ((struct s_140086070_32 *)(*(uint64_u *)v10))) == 0), 0)) {
        v11 = a1->f0xb00_64;
        local_2c8 = *(uint128_t *)(((char *)((void *)a1)) + 1984);
        ((void (*)(FD_ANYARGS))sub_144849f00)(&local_2c8, v11, v9, a2 + 141, a3,   &v12);
        *(uint32_u *)(a2 + 100) = v12;
        v13 = *(float_u *)(a2 + 124) * 0.5f;
    } else {
        sub_144ec37c0(&local_2f8);
        v14 = local_2f8;
        local_32c = 0x3f800000;
        local_330 = 0x4cbebc20;
        local_308 = u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff);
        local_288 = v14;
        local_318 = 0;
        v15 = sub_1402594d0(a1, &local_288, &local_32c, &local_330, ((uint64_t)(&local_318)));
        v16 = sub_1451106f0(a1);
        v17 = a2 + 112;
        v18 = a2 + 100;
        v19 = (uint8_t)v16 ^ 1;
        *(uint8_t *)(a2 + 142) = v19;
        if (__builtin_expect(!!((uint8_t)sub_140256b10(a1, ((void *)(a2)), ((void *)(v17)), ((void *)(a2 + 116)), v18, a2 + 120, a3, v19, ((uint64_t)(&local_308))) != 0), 1)) {
            if ((int32_t)(*(uint32_u *)v17 & 0x7fffffff) > 2139095039) {
                return;
            }
            ((void (*)(FD_ANYARGS))sub_14510df70)(  &v20);
            *(uint32_u *)(a2 + 108) = v20;
            if ((uint8_t)v15 != 0) {
                v21 = as_f32(local_32c);
                if (__builtin_expect(!!(*(float_u *)v18 > v21), 0)) {
                    v22 = local_330;
                    v23 = local_2f8;
                    local_298 = local_318;
                    local_2e8 = v23;
                    sub_14025b560(((struct s_14025b560_0 *)(a2)), &local_2e8, &local_298, v21, v22);
                    a1->f0xbd9_8 = a1->f0xbd9_8 | 0x20;
                }
            }
            if (a3 == 0) {
                sub_140256aa0(((struct s_140256aa0_0 *)(a1)), ((struct s_140218690_34 *)(a2)));
            }
            v24 = (struct s_140258bb0_33 *)a1->f0xb08_64;
            if (v24 == NULL) {
                v25 = 0.0f;
            } else {
                v25 = as_f32(v24->f0x44_32);
            }
            v26 = ((struct s_140258bb0_32 *)(*(ptr_u *)v10));
            v27 = f32_max_x86(v26->f0x44_f32, v25);
            if (v27 > 0.0f) {
                if ((uint8_t)v16 == 0 && v26->f0x10c_8 == 0) goto L_b23;
                if (__builtin_expect(!!((uint8_t)sub_14025c480(((void *)(a1->f0x450_64)), a1->f0xbd8_8) == 0), 0)) {
                    ((uint64_t (*)(FD_ANYARGS))sub_14510c8a0)(a1, a2, a3, v19,   &v28);
                    *(float_u *)v18 = f32_min_x86(f32_fma(as_f32((uint32_t)v28), v27, *(float_u *)v18), 0.85f);
                }
            }
            if (__builtin_expect(!!((uint8_t)v16 != 0), 1)) {
                return;
            }
        L_b23:
            v29 = local_308;
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v29, u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff))) & 7) == 0) {
                return;
            }
            v30 = v_fsub32x4(v29, *(uint128_u *)(((char *)((void *)a1)) + 1984));
            v31 = local_308;
            *(uint128_t *)local_328 = 0;
            local_2a8 = v31;
            sub_145117050(((struct class_146681f30 *)(&g_149edb9c0)), ((struct s_140008a30_3 *)(&local_2a8)), ((struct s_1400095e0_32 *)(local_328)));
            v32 = *(uint32_u *)&local_328[4];
            *(uint32_u *)local_278 = 10;
            if (v32 == 0) {
                v33 = 0;
            } else {
                v34 = *(ptr_u *)&local_328[8];
                v35 = v32 - 1;
                v36 = v35 < 10 ? v35 : 10;
                v33 = v36 + 1;
                v37 = *(v256_u *)(((char *)(v34)) + 16);
                *(v256_u *)&local_278[16] = *(v256_u *)v34;
                *(v256_u *)&local_278[32] = v37;
                if (v32 != 1) {
                    v38 = *(v256_u *)(((char *)(v34)) + 48);
                    *(v256_u *)&local_278[80] = *(v256_u *)(((char *)(v34)) + 64);
                    *(v256_u *)&local_278[64] = v38;
                    if (v32 != 2) {
                        v39 = *(v256_u *)(((char *)(v34)) + 96);
                        *(v256_u *)&local_278[128] = *(v256_u *)(((char *)(v34)) + 112);
                        *(v256_u *)&local_278[112] = v39;
                        if (v32 != 3) {
                            v40 = *(v256_u *)(((char *)(v34)) + 144);
                            *(v256_u *)&local_278[176] = *(v256_u *)(((char *)(v34)) + 160);
                            *(v256_u *)&local_278[160] = v40;
                            if (v32 != 4) {
                                v41 = *(v256_u *)(((char *)(v34)) + 192);
                                *(v256_u *)&local_278[224] = *(v256_u *)(((char *)(v34)) + 208);
                                *(v256_u *)&local_278[208] = v41;
                                if (v32 != 5) {
                                    v42 = *(v256_u *)(((char *)(v34)) + 240);
                                    *(v256_u *)&local_278[272] = *(v256_u *)(((char *)(v34)) + 256);
                                    *(v256_u *)&local_278[256] = v42;
                                    if (v32 != 6) {
                                        v43 = *(v256_u *)(((char *)(v34)) + 288);
                                        *(v256_u *)&local_278[320] = *(v256_u *)(((char *)(v34)) + 304);
                                        *(v256_u *)&local_278[304] = v43;
                                        if (v32 != 7) {
                                            v44 = *(v256_u *)(((char *)(v34)) + 336);
                                            *(v256_u *)&local_278[368] = *(v256_u *)(((char *)(v34)) + 352);
                                            *(v256_u *)&local_278[352] = v44;
                                            if (v32 != 8) {
                                                v45 = *(v256_u *)(((char *)(v34)) + 384);
                                                *(v256_u *)&local_278[416] = *(v256_u *)(((char *)(v34)) + 400);
                                                *(v256_u *)&local_278[400] = v45;
                                                if (v32 != 9) {
                                                    v46 = *(v256_u *)(((char *)(v34)) + 432);
                                                    *(v256_u *)&local_278[464] = *(v256_u *)(((char *)(v34)) + 448);
                                                    *(v256_u *)&local_278[448] = v46;
                                                    v33 = v32 == 10 ? v32 : v36;
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
            *(uint32_u *)&local_278[4] = v33;
            sub_140259790(((struct s_140259790_0 *)(local_278)), 0.0f);
            v47 = a1->f0xb54_f32;
            if ((uint8_t)sub_140259460(a1, ((struct s_1451144a0_0 *)(local_278))) != 0) {
                v48 = v47 * *(float_u *)&g_146d81084;
                v49 = sub_14025b5e0(a1, ((struct s_140001550_33 *)(local_278)));
                v50 = *(float_u *)v18;
                if (!(as_f32((uint32_t)v49) > 0.0f)) {
                    v51 = as_f32((uint32_t)v49);
                } else {
                    v52 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
                    v54 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7)));
                    v55 = as_f32(rsqrtss(as_u32(v54)));
                    v56 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v54), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v55 * v55 * v54, -0.5f, 0.5f), v55, v55) * v54), 0, 32);
                    *(float_u *)(a2 + 136) = as_f32((uint32_t)v49) / (v50 + as_f32((uint32_t)v49));
                    if (!(30.0f > as_f32((uint32_t)v56))) {
                        v51 = as_f32((uint32_t)v49);
                    } else {
                        v57 = as_f32((uint32_t)v56) * 0.033333335f;
                        v51 = as_f32((uint32_t)(~insert128(v56, (uint32_t)-(int32_t)(v57 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v57)), 0, 32))) * as_f32((uint32_t)v49);
                    }
                }
                *(float_u *)v18 = f32_max_x86(v50, v48 * v51);
            }
            v58 = *(uint64_u *)&local_328[8];
            if (v58 == 0) {
                return;
            }
            sub_144d9c130(v58);
            return;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_14510c8a0)(a1, a2, a3, 0,   &v59);
        if ((uint8_t)v15 != 0) {
            v60 = as_f32(local_32c);
            if (as_f32((uint32_t)v59) > v60) {
                v61 = local_330;
                v62 = local_2f8;
                local_2b8 = local_318;
                local_2d8 = v62;
                sub_14025b560(((struct s_14025b560_0 *)(a2)), &local_2d8, &local_2b8, v60, v61);
                a1->f0xbd9_8 = a1->f0xbd9_8 | 0x20;
                if (a3 == 0) {
                    sub_140256aa0(((struct s_140256aa0_0 *)(a1)), ((struct s_140218690_34 *)(a2)));
                }
                *(uint32_u *)(a2 + 124) = 0x3f800000;
                ((void (*)(FD_ANYARGS))sub_14510af50)(  &v63);
                *(uint32_u *)(a2 + 108) = v63;
                return;
            }
        }
        *(uint32_u *)v18 = v59;
        v13 = *(float_u *)(a2 + 124) * *(float_u *)(g_149e52d08 + ((uint64_t)*(uint8_t *)&g_149e52d14 << 2));
    }
    *(float_u *)(a2 + 124) = v13;
    ((void (*)(FD_ANYARGS))sub_14510af50)(  &v63);
    *(uint32_u *)(a2 + 108) = v63;
    return;
L_140258c59:
    ((uint64_t (*)(FD_ANYARGS))sub_14510c8a0)(a1, a2, a3, 0,   &v64);
    v65 = ((struct s_140258bb0_32 *)(*(ptr_u *)(a2 + 24)));
    v66 = a1->f0xb3c_8;
    v67 = v65->f0x44_f32;
    if (__builtin_expect(!!(v66 == 1), 0)) {
        if ((uint8_t)sub_14510ad20(a1->f0xb30_32, v66) == 0) {
            v68 = v65->f0x118_f32;
            if (__builtin_expect(!!(!(0.0f >= v67)), 0)) {
                v69 = v64;
            } else if (*(uint64_u *)&g_149e52b88 == 0) {
                v69 = v64;
            } else {
                v69 = (uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e52b68)), v64);
            }
        } else {
            v68 = 0.0f;
            v69 = v64;
        }
    } else {
        v69 = v64;
        v68 = 0.0f;
    }
    *(uint32_u *)(a2 + 100) = v69;
    *(uint32_u *)(a2 + 128) = 0x3f800000;
    *(uint8_t *)(a2 + 140) = 1;
    *(float_u *)(a2 + 124) = f32_max_x86(v67, v68) * 0.85f;
    if (__builtin_expect(!!((int8_t)a1->f0xbd9_8 < 0), 0)) {
        ((void (*)(FD_ANYARGS))sub_140254dc0)(  &v63);
        *(uint32_u *)(a2 + 108) = v63;
        return;
    }
    ((void (*)(FD_ANYARGS))sub_14510af50)(  &v63);
    *(uint32_u *)(a2 + 108) = v63;
    return;
}

int32_t sub_140259460(struct s_14510c3d0_0 *a1, struct s_1451144a0_0 *a2)
{
    float v1;
    bool v2;
    uint8_t v3;

    v1 = *(float_u *)&g_14a9f4988;
    v2 = f32_unordered(v1, 0.0f);
    if (__builtin_expect(!!(f32_lessgreater(v1, 0.0f) || v2), 0)) {
        v3 = *(uint8_t *)&g_14a9f3d72 != 0;
    } else {
        v3 = 0;
    }
    if (__builtin_expect(!!((uint8_t)sub_140254dd0() != 0 && v3 == 0), 0)) {
        if ((uint8_t)sub_14510c3d0(a1) != 0) {
            return sub_1451144a0(a2);
        }
    }
    return 0;
}

int8_t sub_1402594d0(struct s_1402594d0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    struct s_140259690_0 *v1;
    struct s_140259690_2 *v2;
    void *v3;
    uint128_t v4, v5, v6, v7;
    float v8, v9, v10, v11, v13, v15;
    struct s_1402594d0_32 *v12;
    bool v14;
    struct s_1402594d0_33 *v16;
    uint128_t local_58;
    uint128_t local_48;

    if ((uint8_t)sub_144d9d7a0(a1->f0xaf4_16, a1->f0xaf6_16) == 0) {
        return 0;
    }
    if (!(*(float_u *)(g_149e52ca8 + ((uint64_t)*(uint8_t *)&g_149e52cb4 << 2)) > 0.0f)) {
        return 0;
    }
    v1 = (struct s_140259690_0 *)sub_145115a20(*(uint32_u *)&g_14aab8510);
    v2 = (struct s_140259690_2 *)sub_145115a20(a1->f0xaf4_32);
    if (__builtin_expect(!!(v1 == NULL || v2 == NULL), 0)) {
        return 0;
    }
    v3 = (void *)a5;
    local_58 = *(uint128_t *)a2;
    sub_140259690(v1, &local_48, v2, &local_58, ((uint64_t)(v3)));
    v4 = *(uint32_u *)(g_149e52c98 + ((uint64_t)*(uint8_t *)&g_149e52ca4 << 2));
    if ((v_fcmp_ole32x4(local_48, v_shuffle32x4(v4, v4, 0, 0, 0, 0)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v5 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1984), *(uint128_u *)v3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v8) & as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8));
    *(float_u *)a4 = v10;
    v11 = v10 / *(float_u *)(g_149e52ca8 + ((uint64_t)*(uint8_t *)&g_149e52cb4 << 2));
    v12 = ((struct s_1402594d0_32 *)(*(ptr_u *)&g_14aab8508));
    v13 = f32_min_x86(1.0f, v11);
    v14 = v11 < 0.0f;
    v15 = *(float_u *)(g_149e52cb8 + ((uint64_t)*(uint8_t *)&g_149e52cc4 << 2));
    if (v12 != NULL) {
        v16 = (struct s_1402594d0_33 *)a1->f0xb08_64;
        if (v16 != NULL) {
            v15 = f32_max_x86(v16->f0x108_f32, v12->f0x108_f32);
        }
    }
    *(float_u *)a3 = f32_fma(1.0f - v15, as_f32((uint32_t)~(int32_t)-(int32_t)v14 & as_u32(v13)), v15);
    return 1;
}

void sub_140259690(struct s_140259690_0 *a1, void *a2, struct s_140259690_2 *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint128_t v2, v3, v4, v5;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    *(uint64_u *)a2 = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)(a2)) + 8) = 0x7f7fffff7f7fffff;
    local_38 = *(uint128_t *)a4;
    if ((uint8_t)sub_144e97680(a1->f0x64_32, ((struct s_14005acb0_0 *)(a1->f0x68_64)), &local_38) == 0) {
        return;
    }
    v1 = (void *)a5;
    local_48 = *(uint128_t *)a4;
    sub_1451136d0(a3->f0x64_32, ((struct s_14005acb0_0 *)(a3->f0x68_64)), &local_78, &local_48);
    if ((uint8_t)sub_144e97680(a1->f0x64_32, ((struct s_14005acb0_0 *)(a1->f0x68_64)), &local_78) != 0) {
        *(uint128_t *)v1 = local_78;
        v2 = 0;
    } else {
        local_68 = local_78;
        sub_1451136d0(a1->f0x64_32, ((struct s_14005acb0_0 *)(a1->f0x68_64)), &local_58, &local_68);
        v3 = v_fsub32x4(local_78, local_58);
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        *(uint128_t *)v1 = local_58;
        v2 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    }
    *(uint128_t *)a2 = v2;
    return;
}

void sub_140259790(struct s_140259790_0 *a1, float a2)
{
    uint32_t v1;
    float v2, v3, v7, v8, v9, v14, v22;
    uint64_t v4, v6, v10, v11, v12, v13, v15, v23, v24, v25;
    void *v5;
    uint128_t v16, v17, v18, v19, v20, v21;
    uint8_t local_98[48];

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2 * 10.0f;
    v3 = *(float_u *)&g_149edc1a8;
    v4 = v1 < 2 ? v1 : 2;
    v5 = ((char *)((void *)a1)) + 24;
    v6 = 0xffffffffffffffff;
    v7 = 0.0f;
    for (;;) {
        v8 = v3 - *(float_u *)v5;
        v9 = f32_sqrt(*(float_u *)(((char *)(v5)) + 20)) + (v2 + f32_max_x86(as_f32(as_u32(v8) ^ 0x80000000), v8));
        *(float_u *)(local_98 + (v6 << 2) + 44) = v9;
        v7 = f32_max_x86(v9, v7);
        v10 = v6 + 1;
        if (v6 - v4 != -2) {
            v5 = ((char *)(v5)) + 48;
            v6 = v10;
        } else {
            break;
        }
    }
    v11 = 0;
    do {
        v12 = (uint64_t)local_98 + (v11 << 2) + 40;
        *(float_u *)v12 = v7 - *(float_u *)v12;
        v11 = v11 + 1;
    } while (v4 != v11);
    v13 = 0xffffffffffffffff;
    v14 = -100000000.0f;
    do {
        v15 = v13 + 1;
        v14 = f32_max_x86(*(float_u *)(local_98 + (v13 << 2) + 44), v14);
        v13 = v15;
    } while (v10 != v13);
    v16 = v4 - 1;
    v17 = v_shuffle64x2(v16, v16, 0, 0) ^ u128(0x8000000000000000, 0x8000000000000000);
    v18 = v_slt64x2(v17, u128(0x8000000000000001, 0x8000000000000000));
    v19 = v_fsub32x4((uint128_t)*(uint64_u *)&local_98[40], v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v14), 0, 0, 0, 0));
    v20 = expf(v19);
    v21 = ~v_shuffle32x4(v18, v18, 0, 2, 2, 3) & v_shuffle32x4(v20, as_u128(expf(v_shuffle32x4(v19, v19, 1, 1, 3, 3))), 0, 4, 2, 3);
    v22 = v14 + as_f32((uint32_t)as_u128(logf(v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7)))));
    v23 = 0xffffffffffffffff;
    do {
        v24 = (uint64_t)local_98 + (v23 << 2) + 44;
        *(uint32_u *)v24 = (uint32_t)as_u128(expf(*(float_u *)v24 - v22));
        v23 = v23 + 1;
    } while (v10 != v23);
    v25 = *(uint64_u *)&local_98[40];
    a1->f0x28_32 = v25;
    if (((uint8_t)((v_slt64x2(v17, u128(0x8000000000000001, 0x8000000000000001)) ^ v_eq32x4(__clobbered_xmm2, __clobbered_xmm2)) >> 64) & 1) != 0) {
        a1->f0x58_32 = (uint32_t)(v25 >> 32);
    }
    return;
}

void sub_140259960(struct s_140259960_0 *a1, void *a2, void *a3)
{
    struct s_140259960_32 *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = (struct s_140259960_32 *)a1->f0x0_64;
    v2 = v_shuffle32x4(*(uint128_u *)(((char *)((void *)a1)) + 20), *(uint128_u *)(((char *)((void *)a1)) + 24), 0, 0, 4, 5);
    v3 = v_shuffle32x4((uint128_t)v1->f0x4_32, (uint128_t)v1->f0x8_64, 0, 0, 4, 5);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 7, 5), v_shuffle32x4(v2, v2, 0, 2, 7, 5));
    v5 = v_fsub32x4(v4, *(uint128_u *)a3);
    v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = rsqrtps(v8);
    v10 = (uint128_t)as_u32(v1->f0x10_f32 + a1->f0x20_f32);
    *(uint128_t *)a2 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v9, v9), v8), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000))), v9, v_fneg32x4(v9)), v5), v_shuffle32x4(v10, v10, 0, 0, 0, 0), v4);
    return;
}

int32_t sub_1402599f0(struct s_1402599f0_0 *a1, struct s_1402599f0_1 *a2, struct s_1402599f0_2 *a3)
{
    uint64_t rbp;
    uint8_t v1, v3, v4, v5;
    uint128_t v2;
    uint64_t v6, v8;
    uint32_t v7;

    if (__builtin_expect(!!(a1->f0x15_8 != 1), 1)) {
        return 0;
    }
    v1 = a1->f0x14_8;
    a3->f0x14_8 = v1;
    a3->f0x15_8 = 1;
    a3->f0x8_32 = 0x3f800000;
    ((uint8_t (*)(FD_ANYARGS))sub_140259b30)(a1,   &v2);
    a3->f0xc_32 = v2;
    a3->f0x10_32 = a1->f0x10_32;
    v3 = a2->f0x14_8;
    v4 = (uint8_t)sub_140259b10(v3);
    if (__builtin_expect(!!(v4 == 0), 1)) {
        if ((uint8_t)sub_140259b20(v3) == 0) {
            return (rbp & 0xffffffffffffff00) | 1;
        }
    }
    v5 = v4 & (uint8_t)sub_140259b20(v1);
    if ((uint8_t)sub_140259b10(v1) != 0) {
        v6 = sub_140259b20(v3);
    } else {
        v6 = 0;
    }
    v7 = (rbp & 0xffffffffffffff00) | 1;
    if (((uint8_t)v6 | v5) != 1) {
        return v7;
    }
    v8 = sub_140259ce0(v1);
    if ((uint8_t)v8 == (uint8_t)sub_140259ce0(v3)) {
        return v7;
    }
    if (v5 == 0) {
        a3->f0x8_32 = 0x3d8f5c29;
        a3->f0xc_32 = a2->f0xc_32;
        a3->f0x10_32 = 0x453b8000;
        return v7;
    }
    a1->f0x14_8 = v3;
    a1->f0x8_32 = 0x3d8f5c29;
    a1->f0x10_32 = a2->f0x10_32;
    return 0;
}

int8_t sub_140259b10(uint32_t a1)
{
    return a1 - 9 < 4;
}

int8_t sub_140259b20(uint32_t a1)
{
    return (a1 & 0xfffffffa) == 0;
}

uint8_t sub_140259b30(struct s_140259b30_0 *a1)
{
    return a1->f0x14_8;
}

void sub_140259b60(struct s_140259b60_0 *a1, struct s_140259b60_1 *a2, struct s_140259b60_2 *a3)
{
    uint8_t v1, v3, v4, v5, v7;
    uint64_t v2;
    uint32_t v6, v8;

    v1 = a2->f0x14_8;
    v2 = sub_140259ce0(v1);
    v4 = a2->f0x15_8;
    v3 = a1->f0x15_8;
    if (((v3 | v4) & 1) == 0) {
        return;
    }
    if (__builtin_expect(!!(v1 > 1 && (uint32_t)v1 - 4 >= 2), 0)) {
        if (v3 != 0) {
            v5 = v4;
        } else {
            a1->f0x15_8 = 1;
            a1->f0x14_8 = v1;
            a1->f0xc_64 = a2->f0xc_64;
            a1->f0x8_32 = 0x3f800000;
            v5 = a2->f0x15_8;
        }
        if ((v5 & 1) != 0) goto L_140259bdf;
        a2->f0x10_32 = a1->f0x10_32;
        v6 = a1->f0xc_32;
    } else {
        if (v3 != 0) {
            v7 = v4;
        } else {
            a1->f0x15_8 = 1;
            a1->f0x10_32 = a2->f0x10_32;
            if ((uint8_t)v2 != 0) {
                v8 = 0;
            } else {
                v8 = 0x469c4000;
            }
            a1->f0xc_32 = v8;
            a1->f0x8_32 = 0x3f800000;
            a1->f0x14_8 = v1;
            v7 = a2->f0x15_8;
        }
        if ((v7 & 1) != 0) goto L_140259bdf;
        a2->f0x10_32 = 0x3f800000;
        if ((uint8_t)v2 != 0) {
            v6 = 0;
        } else {
            v6 = 0x469c4000;
        }
    }
    a2->f0xc_32 = v6;
    a2->f0x8_32 = 0x3f800000;
L_140259bdf:
    a3->f0x0_f32 = as_f32(as_u32(a2->f0xc_f32 - a1->f0xc_f32) & 0x7fffffff) * *(float_u *)(g_149e52c58 + ((uint64_t)*(uint8_t *)&g_149e52c64 << 2));
    a3->f0x4_f32 = as_f32(as_u32(a2->f0x10_f32 - a1->f0x10_f32) & 0x7fffffff) * *(float_u *)(g_149e52c78 + ((uint64_t)*(uint8_t *)&g_149e52c84 << 2));
    a3->f0x8_f32 = as_f32((uint32_t)((uint128_t)as_u32(a2->f0x8_f32 - a1->f0x8_f32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))) * *(float_u *)(g_149e52c68 + ((uint64_t)*(uint8_t *)&g_149e52c74 << 2));
    return;
}

uint64_t sub_140259ce0(uint32_t a1)
{
    uint32_t v1;

    v1 = (uint32_t)6178 >> ((uint8_t)a1 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & (a1 < 13));
}

void sub_140259d00(void *a1)
{
    uint128_t v1, v2, v3;

    v1 = v_zext32to64x2(*(uint64_u *)&g_149ed8490);
    *(uint64_u *)a1 = *(uint64_u *)&g_149ed8488;
    v2 = v_fround_rup32x4(v_fmul32x4((uint128_t)v_fconvert64to32x2(v_fsub64x2(v1 | u128(0x4330000000000000, 0x4330000000000000), u128(0x4330000000000000, 0x4330000000000000))), v_fmul32x4(u128(0x3e8000003e800000, 0x3e8000003e800000), (uint128_t)*(uint64_u *)&g_149ed8498)));
    v3 = v_ftosi_rtz32x4(v2);
    *(uint128_u *)(((char *)(a1)) + 8) = v_shuffle64x2(v3 | (v_ftosi_rtz32x4(v_fsub32x4(v2, u128(0x4f0000004f000000, 0x4f0000004f000000))) & v_ashr32x4(v3, 31)), u128(0x4080000040800000, 0x4080000040800000), 0, 2);
    return;
}

void sub_140259d80(struct s_140259d80_0 *a1)
{
    void *v1, *v2, *v6;
    struct s_140259d80_32 *v3;
    struct s_140259d80_33 *v4;
    struct s_140259d80_34 *v5;

    sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e52af8)), a1->f0xb60_32);
    if ((a1->f0xbd8_8 & 4) != 0) {
        v1 = (void *)a1->f0x450_64;
        if (v1 == NULL) {
            return;
        }
        if (sub_140259e70(v1) == 0) {
            return;
        }
    } else {
        if ((a1->f0xbb4_32 & 0xfffffffe) != 2) {
            return;
        }
        v2 = (void *)a1->f0x450_64;
        if (v2 == NULL) {
            return;
        }
        v3 = (struct s_140259d80_32 *)VCALL(v2, 39)(v2);
        if (v3 == NULL || v3->f0x30_8 != 3) {
            return;
        }
        v4 = (struct s_140259d80_33 *)sub_144dd7540(v3->f0x9c_32);
        if (v4 == NULL || (v4->f0x10_8 & 0x20) == 0) {
            return;
        }
        v5 = (struct s_140259d80_34 *)v4->f0x898_64;
        if (v5 == NULL) {
            return;
        }
        v6 = (void *)sub_14506c3d0(v5->f0x9c_32);
        if (__builtin_expect(!!(v6 == NULL), 1)) {
            return;
        }
        if (sub_140259e70(v6) == 0) {
            return;
        }
    }
    return;
}

void *sub_140259e70(void *a1)
{
    struct s_140259e70_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_140259e70_32 *)sub_144dd9c90(((struct class_146629d10 *)(VCALL(a1, 44)(a1))), 0x216993ea);
        if (v1 != NULL) {
            return (void *)v1->f0x10_64;
        }
    }
    return NULL;
}

uint64_t sub_140259eb0(uint32_t a1)
{
    uint64_t r8;
    uint64_t v1, v2;

    v1 = a1;
    v2 = sub_14025a010(0, v1, r8);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v2 = sub_14025a010(1, v1, __noarg);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v2 = sub_14025a010(2, v1, __noarg);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v2 = sub_14025a010(3, v1, __noarg);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v2 = sub_14025a010(4, v1, __noarg);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v2 = sub_14025a010(5, v1, __noarg);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v2 = sub_14025a010(6, v1, __noarg);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v2 = sub_14025a010(7, v1, __noarg);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v2 = sub_14025a010(8, v1, __noarg);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v2 = sub_14025a010(9, v1, __noarg);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v2 = sub_14025a010(10, v1, __noarg);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v2 = sub_14025a010(11, v1, __noarg);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v2 = sub_14025a010(12, v1, __noarg);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v2 = sub_14025a010(13, v1, __noarg);
    if ((uint8_t)v2 != 0) {
        return v2;
    }
    v2 = sub_14025a010(14, v1, __noarg);
    if ((uint8_t)v2 == 0) {
        v2 = sub_14025a010(15, v1, __noarg);
        if ((uint8_t)v2 == 0) {
            v2 = sub_14025a010(16, v1, __noarg);
            if ((uint8_t)v2 == 0) {
                return sub_14025a010(17, v1, __noarg);
            }
        }
    }
    return v2;
}

uint64_t sub_14025a010(int32_t a1, uint64_t a2, uint64_t a3)
{
    void *v1;

    v1 = *(ptr_u *)(g_1491f9020 + ((int64_t)a1 << 3));
    return VCALL(v1, 3)(v1, a2, 1, g_1491f9020);
}

void sub_14025a030(struct s_14025a030_0 *a1, uint64_t a2)
{
    if (__builtin_expect(!!(a1->f0x26_16 != 0xffff), 0)) {
        sub_1404a7ed0(((struct s_140221bf0_33 *)(a1->f0x8_64)));
        sub_1400177b0((uint32_t)(int16_t)a1->f0x26_16);
        a2 = (uint32_t)a2;
    }
    a1->f0x26_16 = a2;
    if (__builtin_expect(!!((uint32_t)a2 != -1), 0)) {
        sub_1404a7ee0(((struct s_140221bf0_33 *)(a1->f0x8_64)));
        sub_140031d30((uint32_t)(int16_t)a1->f0x26_16); return;
    }
    return;
}

void sub_14025a090(struct s_140209c20_0 *a1, struct s_14025a090_1 *a2)
{
    if ((uint8_t)sub_144d9d7a0(a2->f0x0_16, a2->f0x2_16) != 0) {
        if (a2->f0x0_32 == *(uint32_u *)&g_14aab8510) {
            return;
        }
    }
    sub_14025a4d0(a1, a2); return;
}

void sub_14025a0e0(uint64_t a1, void *a2, void *a3)
{
    uint32_t v1;
    uint8_t local_58[44];

    v1 = (uint32_t)a1 >> 16;
    *(uint32_u *)a2 = 0xffffffff;
    *(uint32_u *)a3 = 0xffffffff;
    if ((uint8_t)sub_144d9d7a0(a1, v1) == 0) {
        return;
    }
    sub_144d9d8a0((uint16_t)v1, local_58);
    if (*(uint32_u *)local_58 == 0) {
        return;
    }
    *(uint64_u *)&local_58[8] = 0xfffffffffffcffff;
    *(uint32_u *)&local_58[16] = 0xffffffff;
    *(uint64_u *)&local_58[32] = 0xffffffffffffffff;
    *(uint32_u *)&local_58[40] = 0xffffffff;
    sub_144ecf6c0(((struct s_140799f90_1 *)(local_58)));
    if ((uint8_t)sub_145115770(1, (uint32_t)a1, ((struct s_140799f90_1 *)(local_58))) != 0) {
        sub_145115840(((struct s_140799f90_1 *)(local_58)), a2);
    }
    sub_144ecf6c0(((struct s_140799f90_1 *)(local_58)));
    if ((uint8_t)sub_145115770(2, (uint32_t)a1, ((struct s_140799f90_1 *)(local_58))) != 0) {
        sub_145115840(((struct s_140799f90_1 *)(local_58)), a3);
    }
    return;
}

void sub_14025a1b0(struct s_14025a2c0_0 *a1, struct s_14025a350_1 *a2, uint32_t a3, float a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v6;
    uint64_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint8_t local_d8[36];
    uint8_t local_98[16];
    uint8_t local_88[52];

    if (a2 == NULL) {
        return;
    }
    v1 = a6;
    v2 = a5;
    local_f8 = 0;
    local_f0 = 0;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        sub_145404970(a3, &local_f8, &local_f0);
        v3 = (uint64_t)&local_f8;
        v4 = (uint64_t)&local_f0;
    } else {
        v4 = (uint64_t)a1 + 2824;
        v3 = (uint64_t)a1 + 2816;
    }
    v5 = *(uint64_u *)v3;
    v6 = *(uint64_u *)v4;
    sub_1451159a0(local_88);
    sub_145115970(((struct s_14000b810_32 *)(local_98)));
    *(uint64_u *)&local_88[16] = v5;
    *(float_u *)&local_88[48] = a4;
    sub_14025a350(local_98, a2, a3, v2);
    *(uint64_u *)&local_88[24] = v6;
    *(uint32_u *)&local_88[32] = a3;
    *(uint32_u *)&local_d8[32] = 0xfffcffff;
    sub_1451159a0(local_d8);
    sub_1451159c0(((struct s_14000b810_32 *)(local_e8)), ((struct s_14000b810_32 *)(local_98)));
    sub_14025a2c0(a1, ((struct s_14025a2c0_1 *)(local_e8)));
    return;
}

void sub_14025a2c0(struct s_14025a2c0_0 *a1, struct s_14025a2c0_1 *a2)
{
    struct s_1451d97d0_1 *v1;
    uint32_t v2;
    void *v3, *v4;

    v1 = (struct s_1451d97d0_1 *)a2->f0x28_64;
    if (v1 != NULL && a2->f0x20_64 != 0) {
        if (a1->f0x5c4_32 != a1->f0x5c0_32) {
            if ((uint8_t)sub_1451d9750(v1) != 0) {
                v2 = a1->f0x5c4_32;
                a1->f0x5c4_32 = v2 + 1;
                v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 80;
                v4 = ((char *)(v3)) + 1488;
                *(uint32_u *)(((char *)(v3)) + 1536) = 0xfffcffff;
                sub_1451159a0(((char *)(v3)) + 1504);
                sub_1451159c0(((struct s_14000b810_32 *)(v4)), ((struct s_14000b810_32 *)(a2)));
            }
        }
    }
    sub_145115970(((struct s_14000b810_32 *)(a2)));
    sub_1451159a0(((char *)((void *)a2)) + 16); return;
}

void sub_14025a350(void *a1, struct s_14025a350_1 *a2, uint32_t a3, uint32_t a4)
{
    struct s_14025a350_32 *v1;
    uint64_t v2;
    uint128_t v3, v4, v7, v8;
    struct s_14025a350_33 *v5;
    struct s_14025a350_34 *v6;

    *(uint128_t *)a1 = 0;
    v1 = (struct s_14025a350_32 *)sub_145115a20(a3);
    if (__builtin_expect(!!(v1 == NULL || v1->f0x64_32 == 0), 0)) {
        if (a2 == NULL) {
            return;
        }
        v2 = a2->f0x118_64 + (uint64_t)a4 * 80;
        v3 = v_fmul32x4(v_fadd32x4(*(uint128_t *)(v2 + 16), *(uint128_u *)v2), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v4 = v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
    } else {
        v5 = (struct s_14025a350_33 *)v1->f0x68_64;
        v6 = (struct s_14025a350_34 *)v5->f0x0_64;
        v7 = v_shuffle32x4((uint128_t)v6->f0x4_32, (uint128_t)v6->f0x8_64, 0, 0, 4, 5);
        v8 = v_shuffle32x4((uint128_t)v5->f0x14_32, (uint128_t)v5->f0x18_64, 0, 0, 4, 5);
        v3 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 7, 5), v_shuffle32x4(v8, v8, 0, 2, 7, 5));
        v4 = v_fcmp_olt32x4(v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
    }
    if ((~(uint8_t)movemask32x4(v4) & 7) != 0) {
        return;
    }
    *(uint128_t *)a1 = v3;
    return;
}

uint128_t sub_14025a430(struct s_14025a430_0 *a1, uint8_t a2)
{
    uint128_t v1, v2, v3, v6;
    float v4, v5, v7;
    uint128_t local_28;

    if (__builtin_expect(!!((a1->f0x320_8 & 1) == 0 || (a1->f0xbd8_8 & 0x20) == 0), 0)) {
        sub_144ec37c0(&local_28);
        v1 = v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1984), local_28);
        v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
        v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
        v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
        v5 = as_f32(rsqrtss(as_u32(v4)));
        v6 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v4), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v5 * v5 * v4, -0.5f, 0.5f), v5, v5) * v4), 0, 32);
    } else {
        v7 = a1->f0x2b0_f32;
        if (a2 != 0) {
            v6 = (uint128_t)as_u32(v7);
        } else {
            v6 = (uint128_t)as_u32(v7 - a1->f0x2b4_f32);
        }
    }
    return v6;
}

float sub_14025a4d0(struct s_140209c20_0 *a1, struct s_14025a4d0_1 *a2)
{
    uint32_t v1, v2;
    float v3, v4;
    uint128_t v5;

    if (a1 == NULL) {
        return 0.0f;
    }
    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(a2->f0x0_16, a2->f0x2_16) == 0), 1)) {
        v1 = 0;
    } else if (a2->f0x0_32 == *(uint32_u *)&g_14aab8510) {
        v2 = *(uint32_u *)&g_14aa57354;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = (float)(int64_t)(uint64_t)v2 * 0.489f;
            v4 = f32_min_x86(1.0f, v3 / as_f32((uint32_t)sub_140209c20(a1)));
            ((void (*)(FD_ANYARGS))sub_144db5c20)(14,   &v5);
            v1 = as_u32(f32_min_x86(1.0f, v4 * as_f32((uint32_t)v5)));
        }
    } else {
        v1 = 0;
    }
    return as_f32(v1);
}

void sub_14025a570(struct s_14025a570_0 *a1, uint32_t a2, float a3, struct s_14025a570_3 *a4, uint32_t a5)
{
    uint64_t r11;
    uint64_t v1, v9, v11, v12, v16, v17, v19;
    uint32_t v2, v4, v8, v10, v15, v18, v22, v23, v24, v25, v26, v28, v29, v33, v35, v58;
    bool v3;
    struct s_14025a570_33 *v5;
    uint8_t v6, v7, v27, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v54, v57;
    void *v13, *v20;
    struct s_14025a570_32 *v14;
    struct s_14025a570_34 *v21;
    int32_t v30, v61;
    uint128_t v31, v34, v36, v37, v56, v59, v62, v63;
    float v32, v55;
    struct s_14025a570_35 *v60;
    uint8_t local_8c;
    uint8_t local_8b;
    uint8_t local_8a;
    uint8_t local_89;
    uint8_t local_88[4];
    uint8_t local_84[4];
    uint64_t local_80;
    uint8_t local_78[16];

    v1 = sub_144d9d7a0((uint16_t)a2, a2 >> 16);
    v2 = *(uint32_u *)&g_14aabed00;
    *(uint32_u *)local_88 = a2;
    *(uint8_t *)local_84 = v1;
    v3 = v2 == a2;
    if (a4 == NULL) {
        v4 = *(uint32_u *)local_88;
        v5 = NULL;
        v6 = ((*(uint32_u *)&g_14aabed50 == v4) | (v2 == v4)) & (uint8_t)v1;
    } else {
        v7 = v3 & (uint8_t)v1;
        local_8c = v7;
        if (v7 != 0) {
            v5 = NULL;
        } else {
            v8 = a4->f0x4_32;
            if (v8 == 0) {
                v5 = NULL;
            } else {
                v9 = 14;
                v10 = v8;
                v11 = 0;
                for (;;) {
                    v12 = a4->f0x8_64 + v9;
                    v13 = (void *)(v12 - 2);
                    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(*(uint16_u *)v13, *(uint16_u *)v12) != 0 && *(uint32_u *)v13 == *(uint32_u *)&g_14aabed00), 0)) {
                        *(uint64_u *)local_78 = 0;
                        local_80 = 0;
                        sub_1402538c0(((struct s_1401decb0_36 *)(*(uint64_u *)(v12 - 14))), *(uint32_u *)(v12 - 6), local_78, &local_80);
                        if (__builtin_expect(!!(*(uint64_u *)local_78 != 0), 0)) {
                            v14 = (struct s_14025a570_32 *)local_80;
                            if (v14 != NULL && v14->f0x10_8 != 6) {
                                v5 = (struct s_14025a570_33 *)(v11 * 40 + a4->f0x8_64);
                                r11 = __clobbered_r11;
                                break;
                            }
                        }
                        v10 = a4->f0x4_32;
                        r11 = __clobbered_r11;
                    }
                    v11 = v11 + 1;
                    v9 = v9 + 40;
                    if (v11 >= v10) {
                        v5 = NULL;
                        break;
                    }
                }
            }
        }
        if ((*(uint8_t *)local_84 & (*(uint32_u *)&g_14aabed50 == *(uint32_u *)local_88)) != 0) {
            v6 = 1;
        } else {
            v15 = a4->f0x4_32;
            if (__builtin_expect(!!(v15 != 0), 0)) {
                v16 = 14;
                v17 = 0;
                v18 = v15;
                for (;;) {
                    v19 = a4->f0x8_64 + v16;
                    v20 = (void *)(v19 - 2);
                    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(*(uint16_u *)v20, *(uint16_u *)v19) != 0 && *(uint32_u *)v20 == *(uint32_u *)&g_14aabed50), 0)) {
                        *(uint64_u *)local_78 = 0;
                        local_80 = 0;
                        sub_1402538c0(((struct s_1401decb0_36 *)(*(uint64_u *)(v19 - 14))), *(uint32_u *)(v19 - 6), local_78, &local_80);
                        if (__builtin_expect(!!(*(uint64_u *)local_78 != 0), 0)) {
                            v21 = (struct s_14025a570_34 *)local_80;
                            if (v21 != NULL && v21->f0x10_8 != 6) {
                                v5 = (struct s_14025a570_33 *)(v17 * 40 + a4->f0x8_64);
                                r11 = __clobbered_r11;
                                break;
                            }
                        }
                        v18 = a4->f0x4_32;
                        r11 = __clobbered_r11;
                    }
                    v17 = v17 + 1;
                    v16 = v16 + 40;
                    if (v17 >= v18) break;
                }
            }
            v6 = local_8c;
        }
    }
    v22 = *(uint8_t *)&g_14aabf1fe;
    v23 = *(uint8_t *)&g_14aabf27e;
    v24 = *(uint8_t *)&g_14aabf2fe;
    v25 = *(uint8_t *)&g_14aabf37e;
    v26 = *(uint8_t *)&g_14aabf47e;
    *(ptr_u *)&local_78[8] = v5;
    local_8c = v6;
    v28 = *(uint8_t *)&g_14aabf2fc == 0 ? 0 : v24 ^ 1;
    v27 = (v5 != NULL) | v6;
    v29 = (*(uint8_t *)&g_14aabf37c == 0 ? 0 : v25 ^ 1) + v28 + ((*(uint8_t *)&g_14aabf27c == 0 ? 0 : v23 ^ 1) + (*(uint8_t *)&g_14aabf1fc == 0 ? 0 : v22 ^ 1));
    v30 = (*(uint8_t *)&g_14aabf47c == 0 ? 0 : v26 ^ 1) + (*(uint8_t *)&g_14aabf3fc == 0 ? 0 : (uint32_t)*(uint8_t *)&g_14aabf3fe ^ 1) + v29;
    if (__builtin_expect(!!(v27 != 1), 0)) {
        if (__builtin_expect(!!((uint8_t)sub_1450c5b80(0, 0) == 0), 1)) {
            v31 = 0;
            v32 = 0.0f;
        } else if (((*(uint64_u *)&g_149e52bc0 == 0) | *(uint8_t *)local_84) == 0) {
            v33 = *(uint32_u *)&g_14aab8510;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v33, v33 >> 16) == 0) {
                v31 = 0;
                v32 = 0.0f;
            } else if (v33 != *(uint32_u *)&g_14aabed00) {
                v31 = 0;
                v32 = 0.0f;
            } else {
                ((uint128_t (*)(FD_ANYARGS))sub_14025a430)(a1, 0,   &v34);
                v32 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e52ba0)), v34));
                v31 = 0;
                v6 = __clobbered_r9;
                r11 = __clobbered_r11;
            }
        } else {
            v31 = 0;
            v32 = 0.0f;
        }
    } else if (((*(uint32_u *)&g_14aabed00 == *(uint32_u *)local_88) & v6) == 1) {
        if (a1->f0xb3c_8 != 0) {
            v31 = 0;
            v32 = 0.0f;
        } else {
            v31 = 0x3f800000;
            v32 = 0.0f;
        }
    } else if (v5 == NULL) {
        v31 = 0;
        v32 = 0.0f;
    } else if (v5->f0xc_32 != *(uint32_u *)&g_14aabed00) {
        v31 = 0;
        v32 = 0.0f;
    } else {
        if ((uint8_t)sub_1451106f0(a1) != 0) {
            v31 = 0x3f800000;
        } else {
            v31 = v5->f0x1c_32;
        }
        if (*(uint8_t *)&g_14aab857c != 0) {
            v31 = 0;
            v32 = 0.0f;
            v6 = __clobbered_r9;
            r11 = __clobbered_r11;
        } else {
            v32 = 0.0f;
            v6 = __clobbered_r9;
            r11 = __clobbered_r11;
        }
    }
    v35 = a5;
    if (v30 == 0) {
        v36 = 0;
    } else {
        v36 = insert128(v31, as_u32(f32_max_x86(as_f32((uint32_t)v31), v32) * a3 / (float)v30), 0, 32);
    }
    ((int8_t (*)(FD_ANYARGS))sub_14510f360)(a1->f0xbb8_32, v35, v36, a1->f0x548_32, 0x40400000, (uint8_t)((a1->f0x710_32 >> 8) & 1),   &v37);
    a1->f0x548_32 = v37;
    v38 = *(uint8_t *)&g_14aabf4fc;
    v39 = *(uint8_t *)&g_14aabf4fe;
    v40 = *(uint8_t *)&g_14aabf57c;
    v41 = v40;
    v42 = *(uint8_t *)&g_14aabf57e;
    v43 = *(uint8_t *)&g_14aabf5fc;
    v44 = v43;
    v45 = *(uint8_t *)&g_14aabf5fe;
    v46 = *(uint8_t *)&g_14aabf67c;
    v47 = v46;
    v48 = *(uint8_t *)&g_14aabf67e;
    v49 = *(uint8_t *)&g_14aabf6fc;
    v50 = v49;
    v51 = *(uint8_t *)&g_14aabf6fe;
    v52 = *(uint8_t *)&g_14aabf77c;
    v53 = v52;
    v54 = *(uint8_t *)&g_14aabf77e;
    if (__builtin_expect(!!(v27 == 0), 0)) {
        *(uint8_t *)local_88 = v40;
        local_8b = v52;
        local_8a = v49;
        local_89 = v46;
        local_8c = v43;
        if ((uint8_t)sub_1450c5b80(0, 0) == 0) {
            v55 = 0.0f;
            v53 = local_8b;
            v50 = local_8a;
            v47 = local_89;
            v44 = local_8c;
            v41 = *(uint8_t *)local_88;
            v56 = 0;
        } else {
            v41 = *(uint8_t *)local_88;
            v44 = local_8c;
            v47 = local_89;
            v50 = local_8a;
            v53 = local_8b;
            v57 = *(uint8_t *)local_84 | (*(uint64_u *)&g_149e52bc0 == 0);
            *(uint8_t *)local_84 = v57;
            if (v57 == 0) {
                v58 = *(uint32_u *)&g_14aab8510;
                *(uint32_u *)local_84 = v58;
                if ((uint8_t)sub_144d9d7a0((uint16_t)v58, v58 >> 16) == 0) {
                    v55 = 0.0f;
                } else if (*(uint32_u *)local_84 != *(uint32_u *)&g_14aabed50) {
                    v55 = 0.0f;
                } else {
                    ((uint128_t (*)(FD_ANYARGS))sub_14025a430)(a1, 0,   &v59);
                    v55 = as_f32((uint32_t)sub_144d9ff70(((struct s_140004c80_0 *)(&g_149e52ba0)), v59));
                    v47 = __clobbered_r9;
                    v50 = __clobbered_r10;
                    v53 = __clobbered_r11;
                }
                v53 = local_8b;
                v50 = local_8a;
                v47 = local_89;
                v44 = local_8c;
                v41 = *(uint8_t *)local_88;
                v56 = 0;
            } else {
                v56 = 0;
                v55 = 0.0f;
            }
        }
    } else if ((local_8c & (*(uint32_u *)&g_14aabed50 == *(uint32_u *)local_88)) != 0) {
        if (a1->f0xb3c_8 != 0) {
            v56 = 0;
            v55 = 0.0f;
        } else {
            v56 = 0x3f800000;
            v55 = 0.0f;
        }
    } else {
        v60 = ((struct s_140006c10_32 *)(*(ptr_u *)&local_78[8]));
        if (v60 == NULL) {
            v56 = 0;
            v55 = 0.0f;
        } else if (v60->f0xc_32 != *(uint32_u *)&g_14aabed50) {
            v56 = 0;
            v55 = 0.0f;
        } else {
            local_8b = v52;
            local_8a = v49;
            local_89 = v46;
            local_8c = v43;
            *(uint8_t *)local_88 = v40;
            if ((uint8_t)sub_1451106f0(a1) != 0) {
                v56 = 0x3f800000;
            } else {
                v56 = *(uint32_u *)(*(uint64_u *)&local_78[8] + 28);
            }
            v41 = *(uint8_t *)local_88;
            v44 = local_8c;
            v47 = local_89;
            v50 = local_8a;
            v53 = local_8b;
            if (*(uint8_t *)&g_14aab857c != 0) {
                v56 = 0;
                v55 = 0.0f;
            } else {
                v55 = 0.0f;
            }
        }
    }
    v61 = (v50 == 0 ? 0 : (uint32_t)v51 ^ 1) + (v53 == 0 ? 0 : (uint32_t)v54 ^ 1) + ((v44 == 0 ? 0 : (uint32_t)v45 ^ 1) + (v47 == 0 ? 0 : (uint32_t)v48 ^ 1) + ((v38 == 0 ? 0 : (uint32_t)v39 ^ 1) + (v41 == 0 ? 0 : (uint32_t)v42 ^ 1)));
    if (v61 == 0) {
        v62 = 0;
    } else {
        v62 = insert128(v56, as_u32(f32_max_x86(as_f32((uint32_t)v56), v55) * a3 / (float)v61), 0, 32);
    }
    ((int8_t (*)(FD_ANYARGS))sub_14510f360)(a1->f0xbb8_32, a5, v62, a1->f0x550_32, 0x40400000, (uint8_t)((a1->f0x710_32 >> 8) & 1),   &v63);
    a1->f0x550_32 = v63;
    return;
}

float sub_14025ac20(uint32_t a1, uint32_t a2, struct s_14025ac20_2 *a3, void *a4)
{
    float v1;
    uint128_t v2;
    uint128_t local_28;

    if (a2 == 0) {
        v1 = 1.0f;
    } else {
        local_28 = *(uint128_t *)a4;
        ((void (*)(FD_ANYARGS))sub_14025bbd0)(a1, a3, &local_28,   &v2);
        v1 = as_f32((uint32_t)v2);
    }
    return (1.0f - a3->f0x40_f32) * v1;
}

void sub_14025ac70(struct s_14025ac70_0 *a1)
{
    uint32_t v1;
    struct s_145116c90_0 *v2;
    uint64_t v3;

    v1 = a1->f0x4_32;
    if (v1 != 0) {
        v2 = ((struct s_144849d90_0 *)(((char *)((void *)a1)) + 16));
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        do {
            sub_145116c90(v2);
            v2 = ((struct s_144849d90_0 *)(((char *)((void *)v2)) + 48));
            v3 = v3 - 48;
        } while (v3 != 0);
    }
    a1->f0x4_32 = 0;
    return;
}

void sub_14025acb0(void)
{
    uint32_t local_4;

    local_4 = 0;
    (void)((uint8_t)sub_145116c40(0xfbd0e159, &local_4) != 0);
    return;
}

void sub_14025acf0(void)
{
    uint32_t local_4;

    local_4 = 0;
    (void)((uint8_t)sub_145116c40(0xa1969785, &local_4) != 0);
    return;
}

void sub_14025ad30(void)
{
    uint32_t local_4;

    local_4 = 0;
    (void)((uint8_t)sub_145116c40(0x23344af4, &local_4) != 0);
    return;
}

int8_t sub_14025ad70(void *a1, uint64_t a2, struct s_14025b210_1 *a3, void *a4, uint8_t a5, uint64_t a6)
{
    uint64_t v1;
    void *v2, *v6, *v8, *v10, *v12, *v14, *v24, *v26;
    uint8_t v3;
    uint128_t v4, v5, v7, v9, v11, v13, v15, v16, v17, v18, v19, v20, v21, v22, v23, v25, v27, v28, v29,
        v30, v31, v32, v33, v34, v35, v36, v37;
    uint8_t local_268[192];
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[64];

    *(uint64_u *)local_268 = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_268[8] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_268[16] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_268[24] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_268[40] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_268[32] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_268[48] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_268[56] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_268[64] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_268[72] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_268[80] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_268[88] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_268[96] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_268[104] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_268[112] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_268[120] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_268[128] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_268[136] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_268[144] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_268[152] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_268[160] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_268[168] = 0x7f7fffff7f7fffff;
    *(uint64_u *)&local_268[176] = 0xff7fffffff7fffff;
    *(uint64_u *)&local_268[184] = 0xff7fffffff7fffff;
    if (a1 == NULL) {
        return 0;
    }
    v1 = sub_14025b210(a2, a3, local_268);
    if ((uint8_t)v1 != 0) {
        v2 = (void *)a6;
        v3 = a5;
        v4 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_268[16], *(uint128_u *)local_268), u128(0x3f0000003f000000, 0x3f0000003f000000));
        *(uint128_t *)v2 = v4;
        v5 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_268[48], *(uint128_u *)&local_268[32]), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v6 = ((char *)(v2)) + 16;
        *(uint128_t *)v6 = v5;
        v7 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_268[80], *(uint128_u *)&local_268[64]), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v8 = ((char *)(v2)) + 32;
        *(uint128_t *)v8 = v7;
        v9 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_268[112], *(uint128_u *)&local_268[96]), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v10 = ((char *)(v2)) + 48;
        *(uint128_t *)v10 = v9;
        v11 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_268[144], *(uint128_u *)&local_268[128]), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v12 = ((char *)(v2)) + 64;
        *(uint128_t *)v12 = v11;
        v13 = v_fmul32x4(v_fadd32x4(*(uint128_t *)&local_268[176], *(uint128_u *)&local_268[160]), u128(0x3f0000003f000000, 0x3f0000003f000000));
        v14 = ((char *)(v2)) + 80;
        *(uint128_t *)v14 = v13;
        if (v3 != 0) {
            v15 = *(uint128_t *)(((char *)(a1)) + 16);
            v16 = *(uint128_t *)a4;
            local_e8 = *(uint128_t *)(((char *)(a1)) + 32);
            local_d8 = v15;
            sub_145116f90(((struct s_140006c10_32 *)(&local_d8)), &local_e8, local_c8);
            v17 = v_fsub32x4(v16, *(uint128_u *)&local_c8[48]);
            v18 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)local_c8), 0, 0, 1, 2, 7);
            v19 = v_shuffle32x4(v_fmul32x4(v17, *(uint128_u *)&local_c8[16]), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v21 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            v22 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
            v23 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
            v4 = v_shuffle32x4(v4, v22, 4, 1, 2, 3);
            v9 = v_shuffle32x4(v9, v22, 4, 1, 2, 3);
            v5 = v_shuffle32x4(v5, v23, 0, 5, 2, 3);
            v7 = v_shuffle32x4(v7, v23, 0, 5, 2, 3);
            v11 = v_shuffle32x4(v_shuffle32x4(v11, v22, 4, 5, 2, 3), v23, 0, 5, 2, 3);
            v13 = v_shuffle32x4(v_shuffle32x4(v13, v22, 4, 5, 2, 3), v23, 0, 5, 2, 3);
            *(uint128_t *)v2 = v4;
            *(uint128_t *)v6 = v5;
            *(uint128_t *)v8 = v7;
            *(uint128_t *)v10 = v9;
            *(uint128_t *)v12 = v11;
            *(uint128_t *)v14 = v13;
        }
        v24 = ((char *)(a1)) + 16;
        v25 = *(uint128_t *)v24;
        v26 = ((char *)(a1)) + 32;
        local_f8 = v25;
        local_108 = *(uint128_t *)v26;
        sub_145116f90(((struct s_140006c10_32 *)(&local_f8)), &local_108, local_c8);
        v27 = (uint32_t)v4;
        *(uint128_t *)v2 = v_fmuladd32x4(v_shuffle32x4(v4, v4, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v4, v4, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v27, v27, 0, 0, 0, 0), *(uint128_t *)local_c8, *(uint128_u *)&local_c8[48])));
        local_128 = *(uint128_t *)v26;
        v28 = *(uint128_t *)v24;
        local_118 = v28;
        sub_145116f90(((struct s_140006c10_32 *)(&local_118)), &local_128, local_c8);
        v29 = (uint32_t)v5;
        *(uint128_t *)v6 = v_fmuladd32x4(v_shuffle32x4(v5, v5, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v5, v5, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0), *(uint128_t *)local_c8, *(uint128_u *)&local_c8[48])));
        local_148 = *(uint128_t *)v26;
        v30 = *(uint128_t *)v24;
        local_138 = v30;
        sub_145116f90(((struct s_140006c10_32 *)(&local_138)), &local_148, local_c8);
        v31 = (uint32_t)v7;
        *(uint128_t *)v8 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v7, v7, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v31, v31, 0, 0, 0, 0), *(uint128_t *)local_c8, *(uint128_u *)&local_c8[48])));
        local_168 = *(uint128_t *)v26;
        v32 = *(uint128_t *)v24;
        local_158 = v32;
        sub_145116f90(((struct s_140006c10_32 *)(&local_158)), &local_168, local_c8);
        v33 = (uint32_t)v9;
        *(uint128_t *)v10 = v_fmuladd32x4(v_shuffle32x4(v9, v9, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v9, v9, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), *(uint128_t *)local_c8, *(uint128_u *)&local_c8[48])));
        local_188 = *(uint128_t *)v26;
        v34 = *(uint128_t *)v24;
        local_178 = v34;
        sub_145116f90(((struct s_140006c10_32 *)(&local_178)), &local_188, local_c8);
        v35 = (uint32_t)v11;
        *(uint128_t *)v12 = v_fmuladd32x4(v_shuffle32x4(v11, v11, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v11, v11, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v35, v35, 0, 0, 0, 0), *(uint128_t *)local_c8, *(uint128_u *)&local_c8[48])));
        local_1a8 = *(uint128_t *)v26;
        v36 = *(uint128_t *)v24;
        local_198 = v36;
        sub_145116f90(((struct s_140006c10_32 *)(&local_198)), &local_1a8, local_c8);
        v37 = (uint32_t)v13;
        *(uint128_t *)v14 = v_fmuladd32x4(v_shuffle32x4(v13, v13, 2, 2, 6, 6), *(uint128_u *)&local_c8[32], v_fmuladd32x4(v_shuffle32x4(v13, v13, 1, 1, 5, 5), *(uint128_u *)&local_c8[16], v_fmuladd32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), *(uint128_t *)local_c8, *(uint128_u *)&local_c8[48])));
        return 1;
    }
    return 0;
}

int32_t sub_14025b210(uint64_t a1, struct s_14025b210_1 *a2, void *a3)
{
    float v1, v2, v3;
    uint64_t v4;
    uint128_t v5, v6, v7, v8, v9, v10, v11, v12, v13;

    if (a1 == 0) {
        return 0;
    }
    if (a2 == NULL || *(uint64_u *)&g_149e52288 == a1) {
        return 0;
    }
    v1 = a2->f0x9c_f32;
    if (v1 > 0.0f) {
        v2 = a2->f0x98_f32;
        if (v2 > 0.0f) {
            v3 = a2->f0xa0_f32;
            if (v3 > 0.0f) {
                v4 = a2->f0xbc_64;
                v5 = a2->f0xb8_32;
                v6 = v_fmul32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v1), (uint128_t)as_u32(v2), 0, 4, 2, 3), (uint128_t)as_u32(v3), 0, 1, 4, 3), (uint128_t)as_u32(v1), 0, 1, 2, 4), u128(0x3f0000003f000000, 0x3f0000003f000000));
                v7 = v_shuffle32x4(v_shuffle32x4(insert128(v5, v4, 64, 64), (uint128_t)v4, 0, 2, 5, 7), v5, 0, 1, 2, 4);
                v8 = v_fsub32x4(v7, v6);
                v9 = v_fadd32x4(v7, v6);
                v10 = v_shuffle32x4(v8, v8, 1, 1, 5, 5);
                *(uint128_t *)a3 = v8;
                v11 = v_shuffle32x4(v8, v9, 0, 6, -1, -1);
                *(uint128_t *)(((char *)(a3)) + 16) = v_shuffle32x4(v_shuffle32x4(v9, v9, 0, 2, 6, 7), v10, 0, 4, 1, 5);
                v12 = v_shuffle32x4(v9, v9, 1, 1, 5, 5);
                *(uint128_t *)(((char *)(a3)) + 32) = v8;
                *(uint128_t *)(((char *)(a3)) + 48) = v_shuffle32x4(v11, v12, 0, 4, 1, 5);
                v13 = v_shuffle32x4(v9, v8, 0, 6, -1, -1);
                *(uint128_t *)(((char *)(a3)) + 64) = v_shuffle32x4(v13, v10, 0, 4, 1, 5);
                *(uint128_t *)(((char *)(a3)) + 80) = v9;
                *(uint128_t *)(((char *)(a3)) + 96) = v_shuffle32x4(v_shuffle32x4(v8, v8, 0, 2, 6, 7), v12, 0, 4, 1, 5);
                *(uint128_t *)(((char *)(a3)) + 112) = v9;
                *(uint128_t *)(((char *)(a3)) + 128) = v_shuffle32x4(v11, v10, 0, 4, 1, 5);
                *(uint128_t *)(((char *)(a3)) + 144) = v9;
                *(uint128_t *)(((char *)(a3)) + 160) = v8;
                *(uint128_t *)(((char *)(a3)) + 176) = v_shuffle32x4(v13, v12, 0, 4, 1, 5);
                return 1;
            }
        }
    }
    return 0;
}

int32_t sub_14025b360(void *a1)
{
    uint8_t local_3c[4];
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    local_18 = 0;
    local_38 = *(uint128_t *)a1;
    local_28 = 0xffffffffffffffff;
    return sub_14547fa30(&local_38, local_3c, ((uint64_t)(local_3c)), 0, ((uint64_t)(&local_28)), ((uint64_t)(&local_18)), 3);
}

void sub_14025b3c0(void *a1, void *a2, uint8_t a3)
{
    uint64_t v1;

    v1 = a3 ^ 1;
    *(uint64_u *)a1 = ((uint64_u)(sub_14025b420(*(uint32_u *)(a3 == 0 ? (uint64_t)&g_149edd944 : (uint64_t)&g_149edd940))));
    *(uint32_u *)a2 = *(uint32_u *)(g_149edd968 + (v1 << 2));
    return;
}

void *sub_14025b420(uint64_t a1)
{
    struct s_14025b420_32 *v1;

    if (__builtin_expect(!!((uint8_t)sub_144d9d7a0(a1, (uint32_t)a1 >> 16) != 0), 0)) {
        v1 = (struct s_14025b420_32 *)sub_144ee58e0((uint32_t)(int16_t)a1);
        if (v1 != NULL) {
            return (void *)v1->f0xc8_64;
        }
    }
    return NULL;
}

uint128_t sub_14025b460(uint64_t a1, struct s_14025b460_1 *a2, void *a3, uint8_t a4)
{
    uint32_t v1;
    float v2, v5;
    uint64_t v3, v4, v7;
    uint128_t v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;

    v1 = a1 + 4;
    v2 = a2->f0x8_f32;
    v3 = ((uint32_t)a4 << 10) + (uint64_t)a3;
    v4 = ((int64_t)(int32_t)a1 << 5) + v3;
    v5 = *(float_u *)(v4 + 776);
    v6 = *(uint128_t *)(v4 + 768);
    v7 = ((int64_t)(int32_t)(a1 + -((v1 > -1 ? (uint32_t)v1 : (uint32_t)(a1 + 11)) & 0xfffffff8) + 4) << 5) + v3;
    v8 = *(uint128_t *)(v7 + 768);
    if (__builtin_expect(!!(!(v2 > v5) || !(v2 > *(float_u *)(v7 + 776))), 1)) {
        v9 = v_fsub32x4(v8, v6);
        v10 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
        v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
        v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
        v13 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(*(uint128_t *)a2, v6), v9), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        v15 = rcpps(v12);
        v16 = v_fmuladd32x4(v9, v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v12) & v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v12, v15, u128(0xbf800000bf800000, 0xbf800000bf800000))), v15, v15), v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))), 0), u128(0x3f8000003f800000, 0x3f8000003f800000)), v6);
        v17 = v_shuffle64x2(v16, v16, 1, 2);
    } else {
        v17 = (uint128_t)as_u32(v5);
    }
    return v17;
}

void sub_14025b560(struct s_14025b560_0 *a1, void *a2, void *a3, float a4, uint32_t a5)
{
    float v1, v5, v6, v7;
    uint128_t v2, v3, v4;

    v1 = as_f32(a5);
    v2 = v_fsub32x4(*(uint128_t *)a3, *(uint128_u *)a2);
    a1->f0x64_32 = as_u32(a4);
    *(uint128_t *)a1 = *(uint128_t *)a3;
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32)));
    a1->f0x70_f32 = v7 + v1;
    a1->f0x74_f32 = v7;
    a1->f0x78_32 = 0;
    return;
}

float sub_14025b5e0(struct s_14025b5e0_0 *a1, struct s_140257b90_1 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[32];

    v1 = a1->f0xae0_32;
    if (__builtin_expect(!!(v1 < 2 || (a1->f0xbd8_8 & 4) != 0), 0)) {
        local_48 = *(uint128_t *)(((char *)((void *)a1)) + 1984);
        sub_140257b90(((struct s_140257b90_0 *)(local_28)), a2, ((uint64_t)(&local_48)));
        v2 = (uint64_t)local_28;
    } else {
        local_38 = *(uint128_t *)(((char *)((void *)a1)) + 1984);
        sub_140255650(((uint64_t)(local_28)), a2, ((uint64_t)(&local_38)), ((char *)((void *)a1)) + 2400, v1);
        v2 = (uint64_t)local_28;
    }
    return *(float_u *)(v2 + 16);
}

int8_t class_1465264e0::vf3(uint32_t a2, uint8_t a3)
{
    struct s_14025b660_32 *v1;
    uint64_t v2, v6;
    uint8_t v3, v4, v7, v9;
    bool v5, v8, v10;
    uint64_t local_20;

    if (__builtin_expect(!!(this->f0x28_32 == a2), 0)) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 32));
    } else if (this->f0x3f8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 1008));
    } else if (this->f0x7c8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 1984));
    } else if (this->f0xb98_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 2960));
    } else if (this->f0xf68_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 3936));
    } else if (this->f0x1338_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 4912));
    } else if (this->f0x1708_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 5888));
    } else if (this->f0x1ad8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 6864));
    } else if (this->f0x1ea8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 7840));
    } else if (this->f0x2278_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 8816));
    } else if (this->f0x2648_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 9792));
    } else if (this->f0x2a18_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x2a10));
    } else if (this->f0x2de8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x2de0));
    } else if (this->f0x31b8_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x31b0));
    } else if (this->f0x3588_32 == a2) {
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x3580));
    } else {
        if (__builtin_expect(!!(this->f0x3958_32 != a2), 1)) {
            return 0;
        }
        v1 = ((struct s_14025b660_32 *)(((char *)((void *)this)) + 0x3950));
    }
    sub_14516b880(&local_20);
    ((void (*)(FD_ANYARGS))sub_14025b880)(*(uint64_u *)local_20, v1,   &v2);
    v3 = 1;
    v4 = atomic_cas8((uint64_t)&v1->f0xcd_8, 2, 4);
    v5 = v4 == 2;
    v6 = v5 ? (v2 & 0xffffffffffffff00) | 2 : (v2 & 0xffffffffffffff00) | v4;
    if (!v5) {
        v7 = atomic_cas8((uint64_t)&v1->f0xcd_8, 3, 4);
        v8 = v7 == 3;
        v6 = v8 ? (v6 & 0xffffffffffffff00) | 3 : (v6 & 0xffffffffffffff00) | v7;
        if (!v8) {
            v9 = atomic_cas8((uint64_t)&v1->f0xcd_8, 5, 4);
            v10 = v9 == 5;
            v3 = v10;
            v6 = v10 ? (v6 & 0xffffffffffffff00) | 5 : (v6 & 0xffffffffffffff00) | v9;
        }
    }
    if (v3 != 0 && (uint8_t)v6 != 3) {
        if (a3 != 0) {
            v1->f0x18_32 = 18;
        }
        v1->f0x8_32 = 0;
        v1->f0xcd_8 = 0;
        v1->f0xce_8 = 0;
        v1->f0xb8_64 = 0x1ffff0001ffff;
    }
    sub_14516b870();
    return 1;
}

void sub_14025b880(struct s_14025b880_0 *a1, void *a2)
{
    int32_t v1, v5, v9, v16;
    void *v2, *v7, *v8, *v10, *v12, *v17, *v18, *v20;
    uint64_t v3, v4, v6, v13, v22;
    uint128_t v11, v15, v21;
    float v14, v19;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = 1;
    for (;;) {
        v4 = (uint32_t)v3;
        if (*(uint64_u *)(((char *)(v2)) + v4 * 24 + 8) == (uint64_t)a2) break;
        v5 = (uint32_t)v3 + 1;
        if (v5 > v1) {
            return;
        }
        v3 = v5;
    }
    v6 = (v4 << 3) + (v4 << 4);
    v7 = ((char *)(v2)) + (uint64_t)v1 * 24;
    v8 = ((char *)(v2)) + v6;
    *(uint32_u *)v8 = *(uint32_u *)v7;
    v9 = *(uint32_u *)v8;
    *(uint32_u *)v7 = v9;
    v10 = ((char *)(v8)) + 8;
    v11 = *(uint128_u *)v10;
    v12 = ((char *)(v7)) + 8;
    *(uint128_u *)v10 = *(uint128_u *)v12;
    *(uint128_u *)v12 = v11;
    *(ptr_u *)*(uint64_u *)(((char *)(v8)) + 16) = v8;
    *(ptr_u *)*(uint64_u *)(((char *)(v7)) + 16) = v7;
    a1->f0x4_32 = v1 - 1;
    if ((uint32_t)v3 < 2) {
        sub_1402a1bf0(a1, v3); return;
    }
    v13 = a1->f0x8_64 + v6;
    v14 = *(float_u *)v13;
    v15 = *(uint128_u *)(v13 + 8);
    v16 = v4;
    for (;;) {
        v17 = (void *)a1->f0x8_64;
        v4 = (uint32_t)v4 >> 1;
        v18 = ((char *)(v17)) + v4 * 24;
        v19 = *(float_u *)v18;
        if (!(v19 > v14)) {
            v4 = v16;
            break;
        }
        v20 = ((char *)(v17)) + (uint64_t)v16 * 24;
        *(float_u *)v20 = v19;
        v21 = *(uint128_u *)(((char *)(v18)) + 8);
        *(uint128_u *)(((char *)(v20)) + 8) = v21;
        *(ptr_u *)(uint64_t)(v21 >> 64) = v20;
        if (v16 < 4) break;
        v16 = v4;
    }
    if ((uint32_t)v4 == (uint32_t)v3) {
        sub_1402a1bf0(a1, v3); return;
    }
    v22 = a1->f0x8_64 + (uint64_t)(uint32_t)v4 * 24;
    *(float_u *)v22 = v14;
    *(uint128_u *)(v22 + 8) = v15;
    *(uint64_u *)(uint64_t)(v15 >> 64) = v22;
    sub_1402a1bf0(a1, v3); return;
}

void sub_14025b9a0(struct s_14025b9a0_0 *a1, uint32_t a2)
{
    uint32_t v1, v3, v6, v7, v9, v12, v14;
    struct s_14025b9a0_32 *v2, *v5;
    struct s_14025b9a0_34 *v4;
    uint64_t v8;
    struct s_14025b9a0_35 *v10;
    struct s_14025b9a0_36 *v11;
    struct s_14025b9a0_37 *v13;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[4];
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;

    a1->f0x0_32 = 0xfffcffff;
    v1 = a2 >> 16;
    if ((uint8_t)sub_144d9d7a0((uint16_t)a2, v1) == 0 || a2 > 0xfffbffff) {
        return;
    }
    if ((v1 & 1) == 0) {
        return;
    }
    v2 = (struct s_14025b9a0_32 *)sub_144f57850(a2);
    if (v2 == NULL) {
        return;
    }
    *(uint32_u *)local_40 = 0;
    sub_144d9d8d0((uint16_t)v1, &local_34);
    v3 = local_34;
    local_44 = 0xffffffff;
    local_48 = 0xffffffff;
    sub_144f578f0(((struct s_140040120_33 *)(*(uint64_u *)(v2->f0x20_64 + 224))), v3, &local_44, &local_48, ((uint64_t)(local_40)));
    v4 = ((struct s_14025b9a0_34 *)(*(ptr_u *)&g_14aab84f8));
    if (v4 != NULL) {
        v5 = (struct s_14025b9a0_32 *)v4->f0xc8_64;
        if (v5 != NULL) {
            v6 = *(uint32_u *)&g_14aab8594;
            if (v6 != 0) {
                if (__builtin_expect(!!(v2 == v5), 0)) {
                    v7 = local_44;
                    if (v6 == v7) {
                        v8 = v6;
                        v2 = v5;
                        if ((uint32_t)v8 == -1) {
                            return;
                        }
                        sub_145051b60(a1, v2, v8); return;
                    }
                    v9 = local_48;
                    if (v6 == v9) {
                        v8 = v6;
                        v2 = v5;
                        if ((uint32_t)v8 == -1) {
                            return;
                        }
                        sub_145051b60(a1, v2, v8); return;
                    }
                    v8 = v7 != 0 ? v7 : v9;
                    v2 = v5;
                    if ((uint32_t)v8 == -1) {
                        return;
                    }
                    sub_145051b60(a1, v2, v8); return;
                }
                if ((*(uint8_t *)local_40 & 2) == 0) goto L_b6;
                if (v3 >= v2->f0x134_32) {
                    if ((v2->f0x3fc_8 & 4) != 0) goto L_b6;
                    goto L_b31;
                }
                v10 = (struct s_14025b9a0_35 *)sub_144f57960(v2, v3);
                if ((v2->f0x3fc_8 & 4) == 0) goto L_b31;
                if (v10 == NULL) goto L_b6;
                if (v10->f0x118_64 == 0) goto L_b6;
                local_30 = 0;
                local_3c = 0xffffffff;
                sub_1400c0ec0(v10, v2, &local_30, &local_3c);
                v11 = (struct s_14025b9a0_36 *)local_30;
                if ((void *)v11 != v5) goto L_b31;
                v12 = local_3c;
                if (v12 > 255) goto L_b31;
                sub_144eba120(((void *)(v11->f0x118_64)), ((void *)(v11->f0x168_64)), &local_38, 0, v12, 0);
                v8 = local_38;
                v2 = v5;
                if ((uint32_t)v8 == -1) {
                    return;
                }
                sub_145051b60(a1, v2, v8); return;
            }
        }
    }
    if ((*(uint8_t *)local_40 & 2) != 0) {
        if (v3 >= v2->f0x134_32) {
            v8 = 0;
            sub_145051b60(a1, v2, v8); return;
        }
        v13 = (struct s_14025b9a0_37 *)sub_144f57960(v2, v3);
        if (v13 != NULL && v13->f0x118_64 != 0) goto L_b31;
        v8 = 0;
        sub_145051b60(a1, v2, v8); return;
    }
L_b6:
    if (local_44 == 0) {
        v8 = 0;
        sub_145051b60(a1, v2, v8); return;
    }
    v8 = local_48;
    if ((uint32_t)v8 != -1) {
        sub_145051b60(a1, v2, v8); return;
    }
    return;
L_b31:
    v14 = local_44;
    if (v14 == 0) {
        v8 = local_48;
        if ((uint32_t)v8 == -1) {
            return;
        }
        sub_145051b60(a1, v2, v8); return;
    }
    v8 = v14;
    if (__builtin_expect(!!((uint32_t)v8 == -1), 0)) {
        return;
    }
    sub_145051b60(a1, v2, v8); return;
}

void sub_14025bbd0(uint32_t a1, struct s_14025bbd0_1 *a2, void *a3)
{
    uint32_t v1, v3, v4;
    struct s_14025bbd0_32 *v2;
    void *v5, *v6;
    struct s_14025c4d0_0 *v7;
    uint128_t local_38;

    v1 = a1 & 0x1ffff;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3))));
    if (v2 == NULL) {
        return;
    }
    v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
    if (((v3 >> 17) & 0x3ff) != a1 >> 22) {
        return;
    }
    v4 = v2->f0x30_32;
    if ((v3 & v4) != v4) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 != NULL) {
        v6 = ((char *)(v5)) + v1 * v2->f0x8_32;
        if (*(uint8_t *)(((char *)(v6)) + 48) == 2) {
            v7 = (struct s_14025c4d0_0 *)sub_14506c3d0(*(uint32_u *)(((char *)(v6)) + 156));
            if (v7 != NULL) {
                local_38 = *(uint128_t *)a3;
                sub_14025c4d0(v7, &local_38, a2);
            }
        }
    }
    return;
}

int8_t sub_14025bca0(void *a1)
{
    uint64_t rax;
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        rax = 0;
    } else {
        v1 = 12;
        do {
            v2 = *(uint32_u *)(((char *)(a1)) + v1);
            rax = (rax & 0xffffffffffffff00) | (uint8_t)(v2 != 0);
            if (__builtin_expect(!!(v2 != 0), 1)) {
                return rax;
            }
            v1 = v1 + 16;
        } while (v1 != 1308);
    }
    return rax;
}

void sub_14025bcd0(struct s_14025bcd0_0 *a1, struct s_14025bcd0_1 *a2, uint32_t a3)
{
    uint128_t local_38;
    uint8_t local_28[24];

    if (__builtin_expect(!!(a1->f0xe4_32 <= a3), 0)) {
        a2->f0x10_64 = 0;
        *(uint128_u *)a2 = 0;
    } else {
        local_38 = *(uint64_u *)*(uint64_u *)(a1->f0xe8_64 + ((uint64_t)a3 << 3));
        sub_144e7aa90(a1, local_28, &local_38);
        sub_14504d1e0(a2, ((struct s_140064f50_2 *)(local_28)));
    }
    return;
}

void *sub_14025bd30(struct s_14025bd30_0 *a1, uint32_t a2)
{
    int32_t v1, v2, v3, v4, v5, v9, v12, v13, v15, v16, v20, v23, v24;
    float v6, v7, v8, v10, v11, v14, v19, v21, v22, v25;
    uint64_t v17;
    void *v18;
    int32_t v26;
    uint8_t local_60[24];
    uint128_t local_48;

    if (a2 == -1) {
        return NULL;
    }
    v1 = a1->f0x28_32;
    v2 = a1->f0x2c_32 * v1 - 1;
    v3 = v2 < a2 ? v2 : a2;
    v4 = v3 / v1;
    v5 = v3 % v1;
    v6 = f32_fma(a1->f0x34_f32, (float)(int64_t)(uint64_t)(v2 < v4 ? v2 : v4) + 0.5f, a1->f0x24_f32);
    v7 = f32_fma(a1->f0x30_f32, (float)(int64_t)(uint64_t)(v2 >= v5 ? v5 : v2) + 0.5f, a1->f0x20_f32);
    v8 = a1->f0xc_f32;
    if (!(v6 >= v8)) {
        v9 = 0xffffffff;
    } else {
        v10 = a1->f0x1c_f32;
        if (!(f32_fma(v10, (float)(int64_t)(uint64_t)a1->f0x14_32, v8) > v6)) {
            v9 = 0xffffffff;
        } else {
            v9 = f32_to_i64_trunc(f32_fma(f32_round_floor(v6 * 100.0f), 0.01f, -v8) / v10);
        }
    }
    v11 = a1->f0x8_f32;
    v12 = a1->f0x10_32;
    if (!(v7 >= v11)) {
        v13 = 0xffffffff;
    } else {
        v14 = a1->f0x18_f32;
        if (!(f32_fma(v14, (float)(int64_t)(uint64_t)v12, v11) > v7)) {
            v13 = 0xffffffff;
        } else {
            v13 = f32_to_i64_trunc(f32_fma(f32_round_floor(v7 * 100.0f), 0.01f, -v11) / v14);
        }
    }
    if (v12 <= v13) {
        return NULL;
    }
    if (a1->f0x14_32 <= v9) {
        return NULL;
    }
    v15 = v13 + v12 * v9;
    if (v15 == -1) {
        return NULL;
    }
    v16 = (uint32_t)sub_144e7aa20(a1, v15);
    if (v16 == -1) {
        return NULL;
    }
    v17 = *(uint64_u *)(a1->f0x3e0_64 + ((uint64_t)v16 << 5));
    if (v17 == 0) {
        return NULL;
    }
    v18 = *(ptr_u *)(a1->f0xe8_64 + ((uint64_t)v16 << 3));
    if (v18 == NULL) {
        return NULL;
    }
    local_48 = *(uint64_u *)v18;
    sub_144e7aa90(a1, local_60, &local_48);
    v19 = *(float_u *)&local_60[4];
    if (!(v6 >= v19)) {
        v20 = 0xffffffff;
    } else {
        v21 = *(float_u *)&local_60[20];
        if (!(f32_fma(v21, (float)(int64_t)(uint64_t)*(uint32_u *)&local_60[12], v19) > v6)) {
            v20 = 0xffffffff;
        } else {
            v20 = f32_to_i64_trunc(f32_fma(f32_round_floor(v6 * 100.0f), 0.01f, -v19) / v21);
        }
    }
    v22 = *(float_u *)local_60;
    v23 = *(uint32_u *)&local_60[8];
    if (!(v7 >= v22)) {
        v24 = 0xffffffff;
    } else {
        v25 = *(float_u *)&local_60[16];
        if (!(f32_fma(v25, (float)(int64_t)(uint64_t)v23, v22) > v7)) {
            v24 = 0xffffffff;
        } else {
            v24 = f32_to_i64_trunc(f32_fma(f32_round_floor(v7 * 100.0f), 0.01f, -v22) / v25);
        }
    }
    v26 = v23 <= v24 ? 0xffffffff : (*(uint32_u *)&local_60[12] <= v20 ? 0xffffffff : v23 * v20 + v24);
    if (v26 != -1) {
        return (void *)(v17 + (int64_t)v26 * 144);
    }
    return NULL;
}

void sub_14025bfb0(void *a1, void *a2, uint64_t a3)
{
    int64_t v1, v5, v6, v8, v9, v11, v16, v30, v35, v42;
    void *v2, *v3, *v4, *v12, *v17, *v19, *v22, *v24, *v25, *v26, *v36, *v38, *v39, *v41, *v44, *v46,
        *v47, *v48, *v49, *v51, *v52, *v53;
    int64_t v7, v10, v14, v15, v21, v29, v31, v32, v33, v34, v43;
    float v13, v27, v50;
    v256_t v18, v20, v23, v28, v37, v40, v45;
    uint8_t local_78[48];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 1583), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_14484b130(((struct s_140095400_0 *)(local_78)), a1, a2);
                v3 = *(ptr_u *)local_78;
                v4 = *(ptr_u *)&local_78[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_14025bfb0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_14025bfb0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1584) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) * 0xaaaaaaaaaaaaaaab;
        v6 = v5 - 1;
        v8 = v6 * 48 + (uint64_t)a1;
        v7 = v6 >> 1;
        v9 = ((v7 + (v6 & 0xfffffffffffffffe)) << 4) + (uint64_t)a1;
        v10 = v5 >> 1;
        for (;;) {
            v11 = v10 - 1;
            v12 = ((char *)(a1)) + v11 * 48;
            *(uint128_t *)local_78 = *(uint128_t *)v12;
            *(uint128_u *)&local_78[12] = *(uint128_u *)(((char *)(v12)) + 12);
            v13 = *(float_u *)(((char *)(v12)) + 28);
            *(uint128_t *)&local_78[32] = *(uint128_t *)(((char *)(v12)) + 32);
            if (v10 > v7) {
                v14 = v11;
            } else {
                v15 = v11;
                do {
                    v16 = v15 << 1;
                    v14 = v16 + 1;
                    if (!(*(float_u *)(((char *)(a1)) + v14 * 48 + 28) > *(float_u *)(((char *)(a1)) + v15 * 96 + 124))) {
                        v14 = v16 + 2;
                    }
                    v17 = ((char *)(a1)) + v14 * 48;
                    v18 = *(v256_u *)v17;
                    v19 = ((char *)(a1)) + v15 * 48;
                    *(v256_u *)(((char *)(v19)) + 16) = *(v256_u *)(((char *)(v17)) + 16);
                    *(v256_u *)v19 = v18;
                    v15 = v14;
                } while (v15 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v14 == v7) {
                v20 = *(v256_u *)v8;
                *(v256_u *)(v9 + 16) = *(v256_u *)(v8 + 16);
                *(v256_u *)v9 = v20;
                v14 = v6;
            }
            if (v14 >= v10) {
                for (;;) {
                    v21 = (v14 - 1) >> 1;
                    v22 = ((char *)(a1)) + v21 * 48;
                    if (!(v13 > *(float_u *)(((char *)(v22)) + 28))) break;
                    v23 = *(v256_u *)v22;
                    v24 = ((char *)(a1)) + v14 * 48;
                    *(v256_u *)(((char *)(v24)) + 16) = *(v256_u *)(((char *)(v22)) + 16);
                    *(v256_u *)v24 = v23;
                    if (v21 < v10) {
                        v14 = v21;
                        break;
                    }
                    v14 = v21;
                }
            }
            v25 = ((char *)(a1)) + v14 * 48;
            *(uint128_u *)(((char *)(v25)) + 12) = *(uint128_u *)&local_78[12];
            *(uint128_t *)v25 = *(uint128_t *)local_78;
            *(float_u *)(((char *)(v25)) + 28) = v13;
            *(uint128_t *)(((char *)(v25)) + 32) = *(uint128_t *)&local_78[32];
            if (v10 > 1) {
                v10 = v11;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 49) {
            return;
        }
        for (;;) {
            v26 = ((char *)(a2)) - 48;
            *(uint128_t *)local_78 = *(uint128_t *)v26;
            *(uint128_u *)&local_78[12] = *(uint128_u *)(((char *)(a2)) - 36);
            v27 = *(float_u *)(((char *)(a2)) - 20);
            *(uint128_t *)&local_78[32] = *(uint128_t *)(((char *)(a2)) - 16);
            v28 = *(v256_u *)(((char *)(a1)) + 16);
            *(v256_u *)v26 = *(v256_u *)a1;
            *(v256_u *)(((char *)(a2)) - 32) = v28;
            v29 = (uint64_t)v26 - (uint64_t)a1;
            v30 = (v29 >> 4) * -6148914691236517205;
            v31 = v30 - 1;
            v32 = v31 >> 1;
            if (v32 < 1) {
                v33 = 0;
            } else {
                v34 = 0;
                do {
                    v35 = v34 << 1;
                    v33 = v35 + 1;
                    if (__builtin_expect(!!(!(*(float_u *)(((char *)(a1)) + v33 * 48 + 28) > *(float_u *)(((char *)(a1)) + v34 * 96 + 124))), 1)) {
                        v33 = v35 + 2;
                    }
                    v36 = ((char *)(a1)) + v33 * 48;
                    v37 = *(v256_u *)v36;
                    v38 = ((char *)(a1)) + v34 * 48;
                    *(v256_u *)(((char *)(v38)) + 16) = *(v256_u *)(((char *)(v36)) + 16);
                    *(v256_u *)v38 = v37;
                    v34 = v33;
                } while (v34 < v32);
            }
            if (((uint8_t)v30 & 1) == 0 && v33 == v32) {
                v39 = ((char *)(a1)) + v31 * 48;
                v40 = *(v256_u *)v39;
                v41 = ((char *)(a1)) + v32 * 48;
                *(v256_u *)(((char *)(v41)) + 16) = *(v256_u *)(((char *)(v39)) + 16);
                *(v256_u *)v41 = v40;
                v33 = v31;
            }
            if (v33 < 1) goto continue_b47;
            for (;;) {
                v42 = v33 - 1;
                v43 = v42 >> 1;
                v44 = ((char *)(a1)) + ((v43 + (v42 & 0xfffffffffffffffe)) << 4);
                if (!(v27 > *(float_u *)(((char *)(v44)) + 28))) break;
                v45 = *(v256_u *)v44;
                v46 = ((char *)(a1)) + v33 * 48;
                *(v256_u *)(((char *)(v46)) + 16) = *(v256_u *)(((char *)(v44)) + 16);
                *(v256_u *)v46 = v45;
                if (v42 <= 1) {
                    v33 = 0;
                    break;
                }
                v33 = v43;
            }
        continue_b47:
            v47 = ((char *)(a1)) + v33 * 48;
            *(uint128_u *)(((char *)(v47)) + 12) = *(uint128_u *)&local_78[12];
            *(uint128_t *)v47 = *(uint128_t *)local_78;
            *(float_u *)(((char *)(v47)) + 28) = v27;
            *(uint128_t *)(((char *)(v47)) + 32) = *(uint128_t *)&local_78[32];
            if (v29 <= 48) {
                return;
            }
            a2 = v26;
        }
    }
L_b1:
    if (a1 == a2) {
        return;
    }
    v48 = ((char *)(a1)) + 48;
    if (v48 == a2) {
        return;
    }
    v49 = a1;
    do {
        *(uint128_t *)local_78 = *(uint128_t *)v48;
        *(uint128_u *)&local_78[12] = *(uint128_u *)(((char *)(v48)) + 12);
        v50 = *(float_u *)(((char *)(v49)) + 76);
        *(uint128_t *)&local_78[32] = *(uint128_t *)(((char *)(v49)) + 80);
        if (!(*(float_u *)(((char *)(a1)) + 28) > v50)) {
            if (!(*(float_u *)(((char *)(v48)) - 20) > v50)) {
                v51 = v48;
            } else {
                v52 = v48;
                for (;;) {
                    *(v256_u *)(((char *)(v52)) + 16) = *(v256_u *)(((char *)(v52)) - 32);
                    v51 = ((char *)(v52)) - 48;
                    *(v256_u *)v52 = *(v256_u *)v51;
                    if (*(float_u *)(((char *)(v52)) - 68) > v50) {
                        v52 = v51;
                    } else {
                        break;
                    }
                }
            }
            *(uint128_u *)(((char *)(v51)) + 12) = *(uint128_u *)&local_78[12];
            *(uint128_t *)v51 = *(uint128_t *)local_78;
        } else {
            sub_140301860(a1, v48, ((char *)(v49)) + 96);
            *(uint128_u *)(((char *)(a1)) + 12) = *(uint128_u *)&local_78[12];
            *(uint128_t *)a1 = *(uint128_t *)local_78;
            v51 = a1;
        }
        *(float_u *)(((char *)(v51)) + 28) = v50;
        *(uint128_t *)(((char *)(v51)) + 32) = *(uint128_t *)&local_78[32];
        v53 = ((char *)(v48)) + 48;
        v49 = v48;
        v48 = v53;
    } while (v48 != a2);
    return;
}

int8_t sub_14025c480(void *a1, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;

    if (__builtin_expect(!!((a2 & 4) == 0), 1)) {
        return 0;
    }
    if (a1 != NULL) {
        v1 = VCALL(a1, 39)(a1);
        if (v1 != 0) {
            if (*(uint8_t *)(v1 + 48) == 2) {
                v2 = *(uint8_t *)(v1 + 250);
                return (v2 == 1) | ((uint8_t)(((v1 & 0xffffffffffffff00) | v2) - 5) < 2);
            }
        }
    }
    return 0;
}

float sub_14025c4d0(struct s_14025c4d0_0 *a1, void *a2, void *a3)
{
    struct s_14025c4d0_32 *v1;
    uint32_t v2;
    float v3, v5, v7;
    uint64_t v4, v6;
    uint128_t v8, v9;
    uint8_t local_4d5;
    uint32_t local_4d4;
    uint32_t local_4d0;
    uint8_t local_4cc[4];
    uint8_t local_4c8[16];
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint128_t local_488;
    uint8_t local_478[8];
    uint8_t local_468[1024];

    if (a3 == NULL) {
        return 0.0f;
    }
    v1 = (struct s_14025c4d0_32 *)a1->f0xb0_64;
    if ((uint8_t)sub_144ebf600(v1, 0) == 0) {
        return 0.0f;
    }
    *(uint64_u *)local_478 = 32;
    local_4d4 = 0;
    local_488 = *(uint128_t *)a2;
    sub_140256fd0(((void *)(sub_14506c3d0(v1->f0x9c_32))), &local_488, &local_4d4, local_4cc);
    local_4d0 = 0;
    sub_144ebf810(v1, ((uint64_t)(local_478)), ((uint64_t)(&local_4d0)));
    v2 = *(uint32_u *)&local_478[4];
    if (v2 != 0) {
        sub_144ec37c0(local_4c8);
        v3 = as_f32(local_4d4);
        v4 = (uint64_t)local_468;
        v5 = 1.0f;
        v6 = v2;
        for (;;) {
            local_4a8 = *(uint128_t *)a2;
            local_4b8 = *(uint128_t *)local_4c8;
            v7 = 1.0f - f32_max_x86(v3, as_f32((uint32_t)sub_140257190(v1, &local_4b8, &local_4a8, ((struct s_140257190_3 *)(v4)))));
            v5 = v7 * v5;
            *(float_u *)(v4 + 16) = v7;
            if (__builtin_expect(!!(v6 == 1), 0)) {
                ((struct s_140256f90_16 * (*)(FD_ANYARGS))sub_140256f90)(v1, 0,   &v8);
                return as_f32((uint32_t)v8) * v5;
            }
            v4 = v4 + 32;
            v6 = v6 - 1;
        }
    }
    if (local_4d0 == 0) {
        v5 = 0.0f;
    } else {
        v5 = 1.0f - as_f32(local_4d4);
    }
    if ((uint8_t)(v1->f0xfa_8 - 9) <= 2) {
        local_4d5 = 0;
        *(uint32_u *)local_4c8 = 0;
        local_498 = *(uint128_t *)a2;
        ((uint64_t (*)(FD_ANYARGS))sub_14510cb60)(&local_498, &local_4d5, local_4c8, 0,   &v9);
        v5 = as_f32((uint32_t)v9);
    }
    ((struct s_140256f90_16 * (*)(FD_ANYARGS))sub_140256f90)(v1, 0,   &v8);
    return as_f32((uint32_t)v8) * v5;
}
