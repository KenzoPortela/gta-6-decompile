#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14280ecf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1401412a0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/network/network_14016d020.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a8130.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/audio/audio_1403930b0.h"
#include "americas/src/sub_story/game/task/ai_1403acc30.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/peds/peds_1404b8040.h"
#include "americas/src/sub_story/game/stats/stats_1404e2c40.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/audio/audio_1405b6780.h"
#include "americas/src/sub_story/game/task/ai_14068ab70.h"
#include "americas/src/sub_story/game/scene/scene_1406f0340.h"
#include "americas/src/sub_story/game/text/text_140764970.h"
#include "americas/src/sub_story/game/audio/audio_1407bba20.h"
#include "americas/src/sub_story/game/physics/physics_140832db0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_1408dc3e0.h"
#include "americas/src/sub_story/game/control/control_1409f4950.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cda9d0.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/renderer/renderer_140ddc830.h"
#include "americas/src/sub_story/game/camera/camera_140f64a00.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a7a00.h"
#include "americas/src/sub_story/game/vfx/vfx_141238070.h"
#include "americas/src/sub_story/game/audio/audio_14129d300.h"
#include "americas/src/sub_story/game/task/ai_141440760.h"
#include "americas/src/sub_story/game/renderer/renderer_1415dd4f0.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/script/script_14186a7b0.h"
#include "americas/src/sub_story/game/network/network_141a44990.h"
#include "americas/src/sub_story/game/animation/animation_141c47560.h"
#include "americas/src/sub_story/game/scene/scene_141e47110.h"
#include "americas/src/sub_story/game/animation/animation_1420c04b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/system/system_14246cd00.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f5380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427f9c10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa510.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1427fa7c0.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/renderer/renderer_142906b90.h"
#include "americas/src/sub_story/game/audio/audio_14290e690.h"
#include "americas/src/sub_story/game/peds/peds_143026400.h"
#include "americas/src/sub_story/game/peds/peds_143032d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14329d660.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ebae0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144e737f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/audio/audio_144eb9380.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/audio/audio_144f205d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/scene/scene_144f54ee0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fb8950.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/network/network_14502b780.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525a2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/scene/scene_14530eff0.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/text/text_145a7f7d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145c24070.h"

int32_t sub_14280ecf0(struct s_14280ecf0_0 *a1, void *a2)
{
    struct s_14280ecf0_32 *v1;
    struct s_14280ecf0_33 *v2;
    uint64_t v3;
    uint32_t v4;

    *(uint8_t *)a2 = 0;
    v1 = (struct s_14280ecf0_32 *)sub_14502b780(a1->f0x9c_32);
    if (__builtin_expect(!!(v1 == NULL || (v1->f0x254_8 & 1) == 0), 1)) {
        v2 = (struct s_14280ecf0_33 *)sub_1404b8040(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)));
        if (v2 != NULL) {
            v3 = sub_14280f100(((struct s_1402a8140_32 *)(v2)), a1);
            v4 = v3;
            *(uint8_t *)a2 = v3;
            if ((uint8_t)v3 != 0) {
                return v4;
            }
            if ((uint8_t)sub_140005970(((uint64_t)v2 & 0xffffffffffffff00) | v2->f0x48b_8) != 0) {
                return v4;
            }
        }
    }
    return 0;
}

struct s_1439f0490_0 *sub_14280ed60(struct s_14280ee20_0 *a1, uint8_t a2)
{
    struct s_1439f0490_0 *v1;
    uint8_t local_88[99];

    sub_1415dd4f0(((struct s_1415dd4f0_0 *)(local_88)));
    *(uint8_t *)&local_88[98] = 0;
    sub_14280edc0(a1, a2 & 1, ((struct s_1405b6780_0 *)(local_88)));
    v1 = (struct s_1439f0490_0 *)sub_1439f0620(a1, local_88);
    sub_14280ee20(a1);
    return v1;
}

void sub_14280edc0(struct s_14280f010_1 *a1, uint8_t a2, struct s_1439f0430_0 *a3)
{
    uint32_t v1;
    v256_t v2;
    uint8_t local_3c[44];

    if (!(a2 == 0)) {
        sub_14280ef60(((struct s_1405b6780_0 *)(local_3c)));
        v2 = *(v256_u *)local_3c;
        *(v256_u *)(((char *)((void *)a3)) + 12) = *(v256_u *)&local_3c[12];
        *(v256_u *)a3 = v2;
    } else {
        sub_14280f010(local_3c, a1);
        v1 = *(uint32_u *)local_3c;
        if (v1 != 0) {
            sub_14280f080(v1, a3);
        }
    }
    return;
}

void sub_14280ee20(struct s_14280ee20_0 *a1)
{
    struct s_1439f05f0_0 *v1;
    uint8_t v2;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_1439f05f0_0 *)sub_14068ab70(a1, 1);
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x30_8;
    if (v2 != 2) {
        if (v2 != 3) {
            return;
        }
        if ((uint8_t)sub_14280ee90() == 0) {
            if (a1->f0x30_8 != 3) {
                return;
            }
            sub_14280ef00(a1); return;
        }
    }
    sub_1439f05f0(v1, 1);
    if (a1->f0x30_8 == 3) {
        sub_14280ef00(a1); return;
    }
    return;
}

int32_t sub_14280ee90(void)
{
    uint64_t rcx;
    void *v1;
    uint64_t v2, v3;
    uint32_t local_18;
    uint32_t local_14;

    if (*(uint64_u *)&g_14ab56e38 != 0) {
        v1 = (void *)sub_14161fd90();
        if (v1 != NULL) {
            local_14 = 4;
            local_18 = 0;
            v2 = sub_141238070(rcx, ((uint64_t)(&local_18)), ((uint64_t)(&local_14)));
            if ((uint8_t)v2 == 0) {
                return (v2 & 0xffffffffffffff00) | 1;
            }
            v3 = sub_14280ef50(v1, local_18, local_14);
            return v3;
        }
    }
    return 0;
}

void sub_14280ef00(struct s_14280ef00_0 *a1)
{
    uint32_t v1;
    struct s_1439f0600_0 *v2;
    bool v3;

    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e72530(v1) != 0) {
        v2 = (struct s_1439f0600_0 *)sub_14068ab70(a1, 1);
        if (v2 != NULL) {
            v3 = (uint32_t)sub_140ddc9e0(v1) == 2;
            sub_1439f0600(v2, v3); return;
        }
    }
    return;
}

int32_t sub_14280ef50(void *a1, uint32_t a2, uint32_t a3)
{
    return sub_141c47560(a1, a2, a3);
}

int32_t sub_14280ef60(struct s_1439f0430_0 *a1)
{
    struct s_14280ef60_32 *v1;
    void *v2;
    uint64_t v3;

    v1 = (struct s_14280ef60_32 *)sub_1404b8040(((struct s_1400016d0_33 *)(*(uint64_u *)&g_14ab56e38)));
    if (!(v1 == NULL || v1->f0x450_8 == 0)) {
        v2 = (void *)&g_1478b1b6c;
    } else {
        v2 = (void *)&g_1478b1b68;
    }
    v3 = sub_14280f080(*(uint32_u *)v2, a1);
    if ((uint8_t)v3 == 0) {
        sub_1439f0430(a1, 125.0f, 100.0f, 180.0f, 0x432a0000, 0);
        v3 = sub_1439f0460(((struct s_1436f8940_32 *)(a1)), -1.0f, -1.0f, -1.0f, 0x41700000, 0x41700000, 10);
    }
    return v3;
}

void sub_14280f010(void *a1, struct s_14280f010_1 *a2)
{
    uint32_t v1;
    uint8_t v2;
    struct s_14280f010_34 *v3;
    uint64_t v4;
    struct s_14280f010_33 *v5;

    if (a2 == NULL) {
        v1 = 0;
    } else {
        v2 = a2->f0x30_8;
        if (v2 == 2) {
            v3 = (struct s_14280f010_34 *)sub_14525a3b0(a2);
            if (v3 != NULL) {
                v1 = v3->f0x48_32;
                *(uint32_u *)a1 = v1;
                return;
            }
        } else if (v2 == 3) {
            v4 = sub_144f54fa0(*(uint32_u *)(a2->f0x20_64 + 648));
            if (v4 != 0) {
                v5 = (struct s_14280f010_33 *)sub_144f205d0(*(uint32_u *)v4);
                if (v5 != NULL) {
                    v1 = v5->f0x4_32;
                    *(uint32_u *)a1 = v1;
                    return;
                }
            }
        }
        v1 = *(uint32_u *)&g_1478b1b68;
    }
    *(uint32_u *)a1 = v1;
    return;
}

int8_t sub_14280f080(uint32_t a1, struct s_1439f0430_0 *a2)
{
    struct s_14280f080_32 *v1;

    v1 = (struct s_14280f080_32 *)sub_1439ecfb0(a1);
    if (v1 != NULL) {
        sub_1439f0430(a2, v1->f0x0_32, v1->f0x4_32, v1->f0x8_32, v1->f0xc_32, 0);
        sub_1439f0460(((struct s_1436f8940_32 *)(a2)), v1->f0x10_32, v1->f0x14_32, v1->f0x18_32, v1->f0x1c_32, v1->f0x20_32, v1->f0x24_32);
    }
    return v1 != NULL;
}

int8_t sub_14280f100(struct s_14280f100_0 *a1, void *a2)
{
    uint32_t v1;
    uint64_t v2, v3;
    bool v4;

    v1 = a1->f0x15c_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = ((uint64_t)v1 << 4) - 16;
    v3 = 0;
    for (;;) {
        v4 = *(uint64_u *)(((char *)((void *)a1)) + v3 + 352) == (uint64_t)a2;
        if (v4) break;
        if (v2 != v3) {
            v3 = v3 + 16;
        } else {
            break;
        }
    }
    return v4;
}

int32_t sub_14280f140(struct s_14280f140_0 *a1, void *a2)
{
    uint64_t rbx;
    void *v1, *v10;
    uint32_t v2, v6, v8, v9, v12;
    uint64_t v3, v11, v14, v17;
    bool v4;
    struct s_14280f140_32 *v5;
    struct s_14280f140_33 *v7;
    struct s_14280f140_34 *v13;
    struct s_144fb8950_0 *v15;
    uint8_t v16;
    uint128_t v18, v19, v20;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(((char *)(a2)) + 3688) & 4) != 0) {
        return 0;
    }
    v2 = a1->f0x9c_32;
    v3 = sub_144ef6280(v2);
    v4 = v3 == 0;
    if (!v4 && (*(int8_t *)(v3 + 58) < 0 || *(int8_t *)(v3 + 198) < 0)) {
        return 0;
    }
    v5 = (struct s_14280f140_32 *)sub_144f03110(v2);
    if (v5 != NULL) {
        v6 = v5->f0x50_32;
        if (v6 != 0x1ffff) {
            v7 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v8 = v6 & 0x1ffff;
            v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
            if ((~v9 & v7->f0x30_32) == 0) {
                if ((v9 & 0x7fe0000) == (v6 & 0xfffe0000)) {
                    v10 = (void *)v7->f0x0_64;
                    if (v10 != NULL) {
                        v11 = sub_144ef6280(*(uint32_u *)(((char *)(v10)) + v8 * v7->f0x8_32 + 156));
                        if (v11 != 0 && (*(int8_t *)(v11 + 58) < 0 || *(int8_t *)(v11 + 198) < 0)) {
                            return 0;
                        }
                    }
                }
            }
        }
    }
    v12 = (rbx & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!((*(uint8_t *)(((char *)(a2)) + 3686) & 0x10) != 0 || (*(uint8_t *)(((char *)(a2)) + 3660) & 4) != 0), 0)) {
        return v12;
    }
    if (*(uint8_t *)&g_1478b1b1d != 0) {
        return 0;
    }
    if (sub_144fe4680(a1) != 0) {
        if (v4) {
            return 0;
        }
        if ((*(uint8_t *)(v3 + 58) & 0x20) == 0 && (*(uint8_t *)(v3 + 198) & 0x20) == 0) {
            return 0;
        }
    }
    v13 = (struct s_14280f140_34 *)sub_14068ab70(a1, 0);
    if (v13 != NULL && v13->f0x70_8 != 0) {
        return v12;
    }
    v14 = ((uint64_t)(sub_144db7b80(v2)));
    if ((uint8_t)sub_144e23920(v2) != 0) {
        if ((uint8_t)sub_140f64a00(v2, 4) != 0) {
            return 0;
        }
        if ((uint8_t)sub_14530eff0(a1, 4) == 0) {
            if ((uint8_t)sub_14303e220(a1) == 0) {
                return 0;
            }
        }
    }
    v15 = (struct s_144fb8950_0 *)sub_144fab120(a1->f0x9c_32);
    if (v15 == NULL) {
        v16 = 0;
        return (v14 & 0xffffffffffffff00) | ((v15 != NULL) & v16);
    }
    if (*(uint8_t *)&g_1478b1b1e == 1) {
        if ((uint8_t)sub_144eadaa0(v15) != 0) {
            v16 = 0;
            return (v14 & 0xffffffffffffff00) | ((v15 != NULL) & v16);
        }
    }
    if (v14 != 0) {
        v17 = sub_14534c8f0(a1);
        v16 = 1;
        if ((uint8_t)v17 != 0 || (*(uint8_t *)(v14 + 20) & 4) != 0) {
            return (v14 & 0xffffffffffffff00) | ((v15 != NULL) & v16);
        }
    }
    local_68 = *(uint128_t *)(((char *)(v1)) + 112);
    sub_144dc3790(&local_68, &local_48);
    local_78 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_78, &local_58);
    v18 = v_fsub32x4(local_48, local_58);
    v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
    v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
    v14 = (uint64_t)&local_48;
    v16 = 22500.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)));
    return (v14 & 0xffffffffffffff00) | ((v15 != NULL) & v16);
}

void sub_14280f380(struct s_14068ab70_0 *a1, struct s_14280f380_1 *a2)
{
    struct s_14280f380_32 *v1;
    float v2;
    v256_t v3;
    uint8_t local_44[44];

    if (!(a2->f0x4c8_f32 > 0.0f)) {
        return;
    }
    v1 = (struct s_14280f380_32 *)sub_14068ab70(a1, 0);
    if (v1 != NULL) {
        v2 = v1->f0x2c_f32;
        if (v2 != -1.0f) {
            sub_1439f0430(((struct s_1405b6780_0 *)(local_44)), v1->f0x10_32, v1->f0x14_32, v1->f0x18_32, v1->f0x1c_32, v1->f0x20_8);
            sub_1439f0460(((struct s_1436f8940_32 *)(local_44)), v1->f0x24_32, v1->f0x28_32, -1.0f, v1->f0x30_32, v1->f0x34_32, v1->f0x38_32);
            v3 = *(v256_u *)local_44;
            *(v256_u *)&v1->f0x1c_32 = *(v256_u *)&local_44[12];
            *(v256_u *)&v1->f0x10_32 = v3;
            sub_1439f02f0(a1, *(uint32_u *)&g_14a943768);
        }
    }
    return;
}

int8_t sub_14280f460(uint32_t a1, uint32_t a2)
{
    bool v1;

    v1 = ((a2 & 0x10000) | (*(uint32_u *)(((char *)(sub_144eda820(a1))) + 16) & 0x200)) == 0;
    return v1;
}

struct class_146727710 *sub_14280f490(struct class_146727710 *a1, uint32_t a2)
{
    ((struct class_146727710 *)(a1))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(a1, 80);
    }
    return a1;
}

struct class_1462f8f10 *sub_14280f4c0(void)
{
    struct class_1462f8f10 *v1;

    v1 = (struct class_1462f8f10 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        ((struct class_1462f8f10 *)(v1))->ctor();
    }
    return v1;
}

void sub_14280f4f0(uint64_t a1, struct class_1462f8f10 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_1462f8f10 *)(a2))->ctor(); return;
    }
    return;
}

struct class_14659e650 *sub_14280f500(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146929758));
}

struct class_1462f8f30 *sub_14280f510(void)
{
    struct class_1462f8f30 *v1;

    v1 = (struct class_1462f8f30 *)sub_142808a10();
    if (v1 != NULL) {
        ((struct class_1462f8f30 *)(v1))->ctor(0, 0, 0);
    }
    return v1;
}

void sub_14280f540(uint64_t a1, struct class_1462f8f30 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1462f8f30 *)(a2))->ctor(0, 0, 0); return;
}

struct class_1462f8f30 *class_1462f8f30::ctor(struct s_1400016d0_33 *a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1, v5;
    struct s_14280f560_32 *v2, *v3;
    struct s_14280f560_33 *v4;
    struct s_14280f560_34 *v6, *v7;
    struct s_14280f560_35 *v8;

    ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->ctor_2(a2, 7, ((struct s_140141810_42 *)(a3)), a4);
    this->vt = ((struct class_1462f8f30_vtbl *)((void *)&g_1462f8f30));
    sub_1407bc5d0(((struct s_1407bc5d0_0 *)(((char *)((void *)this)) + 272)));
    this->f0x158_64 = 32;
    *(uint128_t *)(((char *)((void *)this)) + 864) = 0;
    this->f0x370_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 920) = 0;
    this->f0x3a8_64 = 0;
    this->f0x3b0_64 = 0x20ffffffff;
    this->f0x3b8_32 = 0;
    this->f0x3bc_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1076) = 0xbf800000bf800000;
    *(uint64_u *)(((char *)((void *)this)) + 1084) = 0xbf800000;
    this->f0x444_8 = 0;
    this->f0x454_16 = 0;
    this->f0x448_64 = 0;
    this->f0x450_8 = 0;
    this->f0x458_64 = 0xbf800000bf800000;
    this->f0x480_64 = 0x3f800000;
    this->f0x488_32 = 0x10100;
    this->f0x48c_16 = 0;
    sub_14280f760(this);
    sub_14280f840(((struct s_14026efb0_33 *)(this)));
    *(uint32_u *)&g_1478b1b18 = 0;
    if (a2 == NULL) {
        return this;
    }
    if ((uint8_t)sub_144da28f0(a2->f0x9c_32) == 0) {
        return this;
    }
    v1 = *(uint32_u *)&g_1478b1ba0;
    *(uint32_u *)&g_1478b1ba0 = v1 + 1;
    if (v1 == 0) {
        v2 = ((struct s_14280f560_32 *)(*(ptr_u *)&g_1478b1b70));
        v3 = (struct s_14280f560_32 *)atomic_cas64((uint64_t)&g_1478b1b98, 0, (uint64_t)v2);
        if (-(uint64_t)v3 == 0) {
            v4 = (struct s_14280f560_33 *)v2->f0x8_64;
            if (v4 == NULL) {
                v2->f0x8_64 = (uint64_t)&g_1478b1b78;
                v2->f0x0_64 = (uint64_t)&g_1478b1b78;
                v2->f0x10_64 = v2->f0x10_64 + 1;
            } else {
                v4->f0x10_64 = (uint64_t)&g_1478b1b78;
                *(uint64_u *)&g_1478b1b90 = v2->f0x8_64;
                v2->f0x8_64 = (uint64_t)&g_1478b1b78;
                if (v2->f0x0_64 != 0) {
                    v2->f0x10_64 = v2->f0x10_64 + 1;
                } else {
                    v2->f0x0_64 = (uint64_t)&g_1478b1b78;
                    v2->f0x10_64 = v2->f0x10_64 + 1;
                }
            }
        }
    }
    this->f0x48c_8 = 1;
    v5 = *(uint32_u *)&g_1478b1bd8;
    *(uint32_u *)&g_1478b1bd8 = v5 + 1;
    if (v5 != 0) {
        this->f0x48d_8 = 1;
        return this;
    }
    v6 = ((struct s_14280f560_34 *)(*(ptr_u *)&g_1478b1ba8));
    v7 = (struct s_14280f560_34 *)atomic_cas64((uint64_t)&g_1478b1bd0, 0, (uint64_t)v6);
    if (-(uint64_t)v7 != 0) {
        this->f0x48d_8 = 1;
        return this;
    }
    v8 = (struct s_14280f560_35 *)v6->f0x8_64;
    if (v8 == NULL) {
        v6->f0x8_64 = (uint64_t)&g_1478b1bb0;
        v6->f0x0_64 = (uint64_t)&g_1478b1bb0;
    } else {
        v8->f0x10_64 = (uint64_t)&g_1478b1bb0;
        *(uint64_u *)&g_1478b1bc8 = v6->f0x8_64;
        v6->f0x8_64 = (uint64_t)&g_1478b1bb0;
        if (v6->f0x0_64 == 0) {
            v6->f0x0_64 = (uint64_t)&g_1478b1bb0;
            v6->f0x10_64 = v6->f0x10_64 + 1;
            this->f0x48d_8 = 1;
            return this;
        }
    }
    v6->f0x10_64 = v6->f0x10_64 + 1;
    this->f0x48d_8 = 1;
    return this;
}

void sub_14280f760(struct class_1462f8f30 *a1)
{
    int32_t v1;
    void *v2, *v9, *v10;
    struct s_14280f760_32 *v3;
    int64_t v4, v7, v8;
    struct s_14280f760_33 *v5;
    uint64_t v6;
    struct s_1450cb0e0_0 *v11;

    v1 = a1->f0x15c_32 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = ((char *)((void *)a1)) + 352;
    v3 = ((struct s_140a25a10_32 *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)v1 << 4) + 352));
    v4 = (uint32_t)v1;
    for (;;) {
        v3->f0x8_8 = v3->f0x8_8 & 0xfe;
        v5 = (struct s_14280f760_33 *)v3->f0x0_64;
        if (v5 != NULL) {
            sub_140d106e0(v5);
            if (v5->f0x30_8 == 3) {
                v6 = sub_144fa1860(v5->f0x9c_32) + 3660;
                *(uint8_t *)v6 = *(uint8_t *)v6 & 0xfb;
            }
        }
        v7 = a1->f0x15c_32 - 1;
        if (v4 == v7) {
            v8 = v4;
        } else {
            v9 = ((char *)(v2)) + (v7 << 4);
            sub_145302dc0(v3, ((struct s_1400016d0_33 *)(*(uint64_u *)v9)));
            v3->f0x8_8 = *(uint8_t *)(((char *)(v9)) + 8);
            v7 = a1->f0x15c_32 - 1;
            v8 = v7;
        }
        a1->f0x15c_32 = v7;
        v10 = ((char *)(v2)) + (v8 << 4);
        v11 = ((struct s_1400016d0_33 *)(*(ptr_u *)v10));
        if (v11 != NULL) {
            sub_1450cb0e0(v11, v10);
        }
        *(uint64_u *)v10 = 0;
        if (v4 > 0) {
            v3 = ((struct s_140a25a10_32 *)(((char *)((void *)v3)) - 16));
            v4 = v4 - 1;
        } else {
            break;
        }
    }
    return;
}

void sub_14280f840(struct s_14280f840_0 *a1)
{
    struct s_1452dfd90_0 *v1;
    struct s_1452dfd90_0 *v2;
    void *v3;
    uint64_t v4, v5, v6;

    if (__builtin_expect(!!(a1->f0x360_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v1 = (struct s_1452dfd90_0 *)a1->f0x360_64;
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            sub_1452dfd90(v1, ((char *)((void *)a1)) + 864);
        }
        a1->f0x360_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    if (__builtin_expect(!!(a1->f0x370_64 != 0), 0)) {
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_1452dfd90_0 *)a1->f0x370_64;
        if (__builtin_expect(!!(v2 != NULL), 0)) {
            sub_1452dfd90(v2, ((char *)((void *)a1)) + 880);
        }
        a1->f0x370_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
    }
    a1->f0x430_32 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 896) = 0;
    a1->f0x390_8 = 0;
    sub_144e71130(a1->f0x3b0_32);
    a1->f0x3b6_16 = 0;
    a1->f0x3b8_32 = 0;
    v3 = (void *)a1->f0x398_64;
    if (v3 != NULL) {
        memset(v3, 0, (uint32_t)a1->f0x3b4_16 << 6);
        if (a1->f0x3b4_16 != 0) {
            v4 = 0;
            v5 = 42;
            do {
                v4 = v4 + 1;
                v6 = a1->f0x398_64 + v5;
                *(uint64_u *)(v6 - 10) = 0xffffffff00000000;
                *(uint8_t *)v6 = 0;
                *(uint16_u *)(v6 - 2) = 0xffff;
                v5 = v5 + 64;
            } while (v4 < a1->f0x3b4_16);
        }
    }
    sub_1415dd4f0(((struct s_1415dd4f0_0 *)(((char *)((void *)a1)) + 960)));
    a1->f0x488_8 = 0;
    *(uint128_t *)(((char *)((void *)a1)) + 1120) = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1129) = 0;
    sub_14280f9d0(((struct class_1462f8f30 *)(a1)));
    sub_141a44990(((struct s_140161050_32 *)(((char *)((void *)a1)) + 272)), 100.0f); return;
}

void sub_14280f9d0(struct s_14280f9d0_0 *a1)
{
    struct s_14068ab70_0 *v1, *v3;
    struct s_1439f05c0_0 *v2;

    v1 = (struct s_14068ab70_0 *)a1->f0x368_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_1439f05c0_0 *)sub_14068ab70(v1, 0);
    if (v2 != NULL) {
        sub_1439f05c0(v2);
        if (a1->f0x368_64 == 0) {
            return;
        }
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
    v3 = (struct s_14068ab70_0 *)a1->f0x368_64;
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_1452dfd90(v3, ((char *)((void *)a1)) + 872);
    }
    a1->f0x368_64 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350))); return;
}

int8_t class_1462f8f30__vf0(uint64_t a1, uint32_t a2)
{
    return (a2 == 0xc2fa3987) | (a2 == 0x1143b9b3);
}

void *class_1462f8f30__vf1(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0x1143b9b3;
    return a2;
}

struct class_1462f8f30 *class_1462f8f30::vf3(uint32_t a2)
{
    struct s_14280fa80_32 *v1;
    int32_t v2, v4, v5, v6, v8;
    uint64_t v3, v7, v9;
    bool v10;

    this->ctor_2();
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1478b0078));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = v1->f0x20_64;
    v4 = ((*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0x7f000000) | v2) + 0x1000000;
    v5 = (v4 & 0x7f000000) != 0 ? v4 : (v2 & 0xffffff) | 0x1000000;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v8 = v5 & 0x7f000000;
    v7 = v5 & 0xffffff;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v3 & 0xffffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v3, ((v3 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v3 == v9;
        if (v3 != v9) {
            v3 = v10 ? v3 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

int32_t class_1462f8f30::vf4()
{
    uint64_t rax;

    if (this->f0x444_8 == 0) {
        return ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->vf4();
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int32_t class_1462f8f30::vf12(struct s_1400016d0_33 *a2)
{
    uint64_t v1, v2, v5, v7, v13, v15, v20;
    struct s_140bc2450_0 *v3;
    struct s_14280fb60_33 *v4;
    uint32_t v6, v9, v10, v11, v14, v17, v18;
    struct s_14280fb60_34 *v8;
    struct s_14280fb60_38 *v12;
    uint8_t v16, v21;
    struct s_14280fb60_39 *v19;
    uint32_t local_54;
    uint64_t local_50;
    uint128_t local_48;
    uint8_t local_38[32];

    ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->vf12(a2);
    *(uint8_t *)&g_1478b1b1c = 0;
    sub_142810330(this);
    v1 = sub_144da28f0(a2->f0x9c_32);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | this->f0x48b_8);
    v3 = ((struct s_140bc2450_0 *)(*(ptr_u *)&g_14a9b3e18));
    *(uint8_t *)&g_1478b1b1d = v2;
    *(uint8_t *)&g_1478b1b1e = 0;
    v4 = (struct s_14280fb60_33 *)sub_140bc2450(v3, 0xe4052024);
    if (!(v4 == NULL)) {
        v6 = v4->f0x58_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (__builtin_expect(!!(v7 == 0x1ffff), 1)) {
            v5 = v6;
        } else {
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
            if (v8 == NULL) {
                v5 = v6;
            } else {
                v9 = v6 >> 22;
                v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                if (((v10 >> 17) & 0x3ff) != v9) {
                    v5 = v9;
                } else {
                    v11 = v8->f0x30_32;
                    if ((v10 & v11) != v11) {
                        v5 = v11;
                    } else {
                        v5 = v8->f0x0_64;
                        if (v5 != 0) {
                            sub_1428103e0(this, ((struct s_1400016d0_33 *)(v5 + (uint32_t)v7 * v8->f0x8_32)));
                            v5 = __clobbered_rdx;
                        }
                    }
                }
            }
        }
    } else {
        v5 = __clobbered_rdx;
    }
    sub_142810400(this, ((void *)(v5)));
    if ((this->f0xa9_8 & 2) != 0) {
        *(uint8_t *)&g_1478b1b1c = 1;
        sub_142810430(a2->f0x9c_32);
        if (this->f0x489_8 == 1) {
            v12 = (struct s_14280fb60_38 *)sub_144d9f7c0(a2->f0x9c_32);
            if (v12 != NULL) {
                v12->f0x16d_8 = v12->f0x16d_8 | 4;
            }
        }
        sub_142810470(this, a2);
        *(uint32_u *)&g_1478b1b18 = *(uint32_u *)&g_14abbef40;
    } else {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        v13 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
        v14 = *(uint32_u *)v13;
        if (((uint8_t)v14 & 6) != 0) {
            v15 = 92;
        } else {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
                v16 = *(uint32_u *)v13;
            } else {
                v16 = v14;
            }
            if ((v16 & 0x20) == 0) {
                v15 = 88;
            } else {
                v15 = 92;
            }
        }
        if (*(uint8_t *)(g_148528179 + (int64_t)*(int32_u *)(g_14a210cb8 + v15) * 56) == 1) {
            this->vt->vf33(this, &local_54);
            if ((uint8_t)sub_140313300(local_54) == 0) {
                if ((uint8_t)sub_140313300(*(uint32_u *)&g_1478b1b60) == 0) {
                    sub_1432a8860(0, 1);
                }
            }
        }
        v17 = a2->f0x9c_32;
        local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_142810520(this, &local_48, v17);
        sub_142810610(this, a2->f0x9c_32);
        if ((uint8_t)sub_142810720(this) == 0) {
            if (__builtin_expect(!!(this->f0x360_64 != 0), 0)) {
                v18 = *(uint32_u *)&g_14a943768;
                if (v18 >= this->f0x44c_32 + 1500) {
                    sub_1425f5380();
                    this->f0x44c_32 = v18;
                }
            }
        } else {
            sub_142810780(((struct s_14026efb0_33 *)(this)));
        }
        sub_142810810(this, a2);
    }
    sub_1428108b0();
    if (this->f0x360_64 == 0) {
        if (this->f0x488_8 == 1) {
            sub_142810780(((struct s_14026efb0_33 *)(this)));
        }
    } else {
        sub_142810920(a2->f0x9c_32);
        v19 = (struct s_14280fb60_39 *)this->f0x360_64;
        if (v19->f0x30_8 == 3) {
            *(ptr_u *)local_38 = &local_50;
            *(ptr_u *)&local_38[8] = (void *)sub_142810960;
            local_50 = (uint64_t)v19;
            *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
            *(ptr_u *)&local_38[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
        }
    }
    v20 = sub_1409f4be0(a2, 156);
    v21 = (uint8_t)v20 ^ 1;
    *(uint8_t *)&g_1478b1b1e = v21;
    return (v20 & 0xffffffffffffff00) | v21;
}

void class_1462f8f30::vf15()
{
    ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->vf15();
    if ((this->f0xa9_8 & 2) != 0) {
        sub_1432a8860(1, 1);
        sub_1439efda0(this->f0x450_8);
        sub_14186a7b0(((struct s_140161050_32 *)(((char *)((void *)this)) + 272)));
        sub_1428103d0(this);
        this->f0x484_32 = 0;
    }
    return;
}

void class_1462f8f30::vf16(uint8_t a2, uint8_t a3)
{
    if (this->f0x444_8 != 0) {
        return;
    }
    if ((this->f0xa9_8 & 2) != 0) {
        sub_1428102b0(this);
    }
    sub_14280f9d0(this);
    sub_142810330(this);
    ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->vf16(a2, a3);
    sub_1439efe40(); return;
}

int32_t class_1462f8f30::vf58()
{
    if ((uint8_t)sub_144eb9ab0(((struct class_1465b6020 *)(sub_145073c10()))) == 0) {
        return ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->vf58();
    }
    return 2;
}

void *class_1462f8f30::vf62(void *a2)
{
    uint32_t v1, v2, v4, v8, v9;
    struct s_14280ff60_32 *v3;
    struct s_14280ff60_33 *v5;
    struct s_14280ff60_34 *v6;
    struct s_14280ff60_35 *v7;
    uint64_t v10;
    struct s_14280ff60_36 *v11;
    uint32_t local_34;

    if (this->f0x444_8 != 1) {
        ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->vf62(&local_34);
        v1 = local_34;
        if (v1 != 0) {
            v2 = v1;
            *(uint32_u *)a2 = v2;
            return a2;
        }
        v3 = (struct s_14280ff60_32 *)this->f0x108_64;
        v4 = v3->f0x9c_32;
        v5 = (struct s_14280ff60_33 *)sub_144da6540(v4);
        if (v5 != NULL) {
            v6 = (struct s_14280ff60_34 *)v5->f0x1078_64;
            if (v6 != NULL) {
                if (v6->f0x194_32 != 0) {
                    v2 = 0x320694c8;
                    *(uint32_u *)a2 = v2;
                    return a2;
                }
            }
        }
        v7 = (struct s_14280ff60_35 *)sub_144fa1860(v4);
        if (this->f0x450_8 == 0) {
            if (__builtin_expect(!!((uint8_t)sub_1428101b0(v3) != 0), 0)) {
                v2 = 0xe622414;
                *(uint32_u *)a2 = v2;
                return a2;
            }
            if ((uint8_t)sub_140cdaad0(v3) != 0) {
                v2 = 0xb957754d;
                *(uint32_u *)a2 = v2;
                return a2;
            }
            v8 = v3->f0x9c_32;
            if ((*(uint8_t *)(*(uint64_u *)(((char *)(sub_144da6540(v8))) + 4264) + 3250) & 4) != 0) {
                v2 = 0x75e4cf9c;
                *(uint32_u *)a2 = v2;
                return a2;
            }
            if (__builtin_expect(!!((uint8_t)sub_1428101c0(v8) == 0), 1)) {
                v2 = 0x7f296a29;
                *(uint32_u *)a2 = v2;
                return a2;
            }
            if ((v7->f0xe49_8 & 8) != 0) {
                v2 = 0xeac23bdd;
                *(uint32_u *)a2 = v2;
                return a2;
            }
            v9 = v8;
        } else {
            v9 = v4;
        }
        if ((uint8_t)sub_144f474a0(v9, 0) != 0) {
            v2 = 0x1f235a9b;
            *(uint32_u *)a2 = v2;
            return a2;
        }
        if ((v3->f0xed_8 & 1) != 0) {
            v2 = 0xd72f156;
            *(uint32_u *)a2 = v2;
            return a2;
        }
        v10 = sub_144ef6280(v9);
        if (v10 != 0) {
            if ((*(uint8_t *)(v10 + 93) & 0x10) != 0 || (*(uint8_t *)(v10 + 233) & 0x10) != 0) {
                v2 = 0;
                *(uint32_u *)a2 = v2;
                return a2;
            }
        }
        v11 = (struct s_14280ff60_36 *)sub_144dd7540(v9);
        if (v11 == NULL) {
            v2 = 0;
        } else if ((v11->f0x10_8 & 0x20) == 0 || v11->f0x898_64 == 0) {
            if ((uint8_t)sub_145234ca0(v11, 0) != 0) {
                v2 = 0xf3946a7c;
            } else {
                v2 = 0;
            }
        } else {
            v2 = 0xf3946a7c;
        }
        *(uint32_u *)a2 = v2;
    } else {
        *(uint32_u *)a2 = 0;
    }
    return a2;
}

int8_t class_1462f8f30::vf67()
{
    return this->f0x48a_8;
}

int8_t class_1462f8f30::vf68()
{
    uint64_t v1;

    v1 = this->vt->vf67(this);
    if ((uint8_t)v1 != 0 && this->f0x450_8 == 0 && (this->f0xa9_8 & 2) != 0) {
        if (this->f0xe0_32 + 1000 > *(uint32_u *)&g_14a943768) {
            return 1;
        }
    }
    return 0;
}

uint64_t class_1462f8f30::vf69()
{
    uint64_t v1;
    uint8_t local_30[16];
    uint8_t local_20[32];

    v1 = this->f0x108_64;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        *(uint64_u *)local_30 = v1;
        *(uint64_u *)&local_30[8] = 0x3fc000003fc00000;
        *(ptr_u *)local_20 = local_30;
        *(ptr_u *)&local_20[8] = (void *)sub_1427fd820;
        *(ptr_u *)&local_20[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_20[24] = (void *)sub_140004380;
        v1 = ((uint64_t)(sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_20)))));
    }
    return v1;
}

int8_t sub_1428101b0(struct s_142810230_0 *a1)
{
    return sub_142810230(a1);
}

uint64_t sub_1428101c0(uint32_t a1)
{
    void *v1;
    uint64_t v2, v3;

    v1 = (void *)(sub_144da10f0(a1) + 288);
    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v1)), 114) != -1) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = sub_144e92640(((struct s_1404e0980_0 *)(v1)), 16);
    if ((uint32_t)v3 == -1) {
        v2 = (v3 & 0xffffffffffffff00) | 1;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if ((((uint32_t)(int8_t)v3 & 0xffffff00) | (uint8_t)v3) <= 11) {
        v2 = (uint32_t)2602 >> ((uint8_t)v3 & 0x1f);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int8_t sub_142810230(struct s_142810230_0 *a1)
{
    struct s_142810230_32 *v1;
    struct s_142810230_33 *v2;

    if ((uint8_t)sub_142810270(a1) != 0) {
        v1 = (struct s_142810230_32 *)sub_1404f56c0(((struct class_1463e5de0 *)(a1->f0x20_64)), a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_142810230_33 *)v1->f0x10_64;
            return (v2->f0x35e_8 & 8) >> 3;
        }
    }
    return 0;
}

int8_t sub_142810270(struct s_142810270_0 *a1)
{
    struct s_142810270_32 *v1;
    struct s_142810270_33 *v2;

    if (a1 != NULL) {
        v1 = (struct s_142810270_32 *)sub_144da6540(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_142810270_33 *)v1->f0x10a8_64;
            if (v2 != NULL) {
                return v2->f0xcb2_8 >> 7;
            }
        }
    }
    return 0;
}

void sub_1428102b0(struct class_1462f8f30 *a1)
{
    uint32_t v1, v2;
    struct s_1428102b0_32 *v3;

    if (a1->f0x360_64 == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14a943768;
    sub_1425f5380();
    a1->f0x44c_32 = v1;
    v2 = *(uint32_u *)&g_1478b1b5c;
    if (v2 != 0) {
        sub_140b2cb00(v2, 8, 0, 1.0f, 0);
    }
    v3 = ((struct s_1428102b0_32 *)(*(ptr_u *)&g_14aac19d8));
    if (v3 != NULL) {
        sub_14246cd10(v3->f0x38_32, v3->f0x64_8, 1);
    }
    a1->f0x448_32 = v1;
    return;
}

void sub_142810330(struct class_1462f8f30 *a1)
{
    uint128_t v1;
    float v2;
    struct s_142810330_32 *v3;

    if (!(as_f32((uint32_t)sub_1407649c0(((struct s_14026efb0_33 *)(a1)))) > 0.0f)) {
        v1 = sub_142810390(((struct s_14026efb0_33 *)(a1)));
    } else {
        v2 = a1->f0xc4_f32;
        v1 = (uint128_t)as_u32(v2 / as_f32((uint32_t)sub_1407649c0(((struct s_14026efb0_33 *)(a1)))));
    }
    v3 = ((struct s_1401a8fa0_52 *)(*(ptr_u *)&g_14aac19d8));
    if (v3 != NULL) {
        v3->f0x188_32 = v1;
    }
    return;
}

float sub_142810390(struct s_140388c40_0 *a1)
{
    float v1;
    uint32_t v2;

    v1 = *(float_u *)(((char *)(sub_140388c40(a1))) + 56);
    if (!(v1 > 0.0f)) {
        v2 = 0;
    } else {
        v2 = as_u32(*(float_u *)(((char *)(sub_140388c40(a1))) + 64) / v1);
    }
    return as_f32(v2);
}

void sub_1428103d0(struct class_1462f8f30 *a1)
{
    sub_1406f0340(((struct s_14026efb0_33 *)(a1))); return;
}

void sub_1428103e0(struct class_1462f8f30 *a1, struct s_145302dc0_1 *a2)
{
    if (a1->f0x360_64 != (uint64_t)a2) {
        sub_142810e20(a1, a2); return;
    }
    sub_142810780(((struct s_14026efb0_33 *)(a1))); return;
}

void sub_142810400(struct class_1462f8f30 *a1, void *a2)
{
    if (a1->f0x444_8 != 0) {
        a1->f0x444_8 = 0;
        if (__builtin_expect(!!((a1->f0xa9_8 & 2) != 0), 0)) {
            a1->vt->vf16(a1, 1, 0); return;
        }
    }
    return;
}

void sub_142810430(uint32_t a1)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_1;

    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
        local_1 = 1;
        sub_140264ac0(v2, 0x1aabb0d, &local_1, 2);
    }
    return;
}

void sub_142810470(struct class_1462f8f30 *a1, struct s_142810ba0_0 *a2)
{
    struct s_142810a20_1 *v1;
    uint128_t local_68;
    uint8_t local_58[16];
    uint128_t local_48;
    uint128_t local_38;

    sub_14280f9d0(a1);
    v1 = (struct s_142810a20_1 *)a1->f0x360_64;
    if (v1 != NULL) {
        if ((uint8_t)sub_142810a20(((struct s_1400016d0_33 *)(a1->f0x108_64)), v1) != 0) {
            return;
        }
        sub_142810780(((struct s_14026efb0_33 *)(a1)));
        if (a1->f0x360_64 != 0) {
            return;
        }
    }
    sub_144f2b0e0(local_58);
    sub_144f2b0e0(&local_68);
    sub_1451fccf0(&local_38);
    local_48 = v_fmuladd32x4(local_38, u128(0x41a0000041a00000, 0x41a0000041a00000), local_68);
    sub_142810ba0(a2, local_58, &local_48, ((struct s_1400044d0_16 *)(&local_68)));
    return;
}

void sub_142810520(struct class_1462f8f30 *a1, void *a2, uint32_t a3)
{
    uint128_t v1, v2;
    struct s_142810520_32 *v3;
    struct s_142810520_33 *v4;
    uint64_t v5;
    uint32_t v6;
    uint8_t v7;
    float v8, v9, v10, v11;
    uint32_t local_3c;
    uint128_t local_38;
    uint128_t local_28;

    v1 = *(uint128_t *)a2;
    local_3c = 0;
    local_28 = v1;
    v2 = sub_144dc3790(&local_28, &local_38);
    v3 = (struct s_142810520_32 *)sub_144e63d10(a3);
    if (v3 != NULL) {
        v4 = (struct s_142810520_33 *)v3->f0x928_64;
        if (v4 != NULL) {
            local_38 = v_fsub32x4(local_38, v_shuffle32x4(v2, (uint128_t)v4->f0x28_32, -1, -1, 4, -1));
        }
    }
    v5 = sub_142810b40(((struct s_1400016d0_33 *)(a1->f0x360_64)), &local_38, ((char *)((void *)a1)) + 1120, &local_3c);
    if ((uint8_t)v5 == 0) {
        v6 = 0x461c4000;
        v7 = 0;
        v8 = 1.0f;
    } else {
        v9 = f32_sqrt(as_f32(local_3c));
        v10 = *(float_u *)&g_1478b1b44;
        v11 = *(float_u *)&g_1478b1b40;
        v6 = as_u32(v9);
        v7 = v10 > v9;
        v8 = (as_f32((uint32_t)v_select32x4(insert128(__clobbered_xmm2, (uint32_t)-(int32_t)(v9 < v11), 0, 32), (uint128_t)as_u32(v11), (uint128_t)as_u32(f32_min_x86(v10, v9)))) - v11) / (v10 - v11);
    }
    a1->f0x470_32 = v6;
    a1->f0x478_8 = v7;
    a1->f0x474_f32 = v8;
    return;
}

void sub_142810610(struct class_1462f8f30 *a1, uint32_t a2)
{
    struct s_142810610_32 *v1;
    uint128_t v2, v5, v6, v7, v9;
    uint8_t v3;
    float v4, v8;

    if (a1->f0x360_64 == 0) {
        return;
    }
    if ((a1->f0xa9_8 & 2) != 0) {
        return;
    }
    v1 = (struct s_142810610_32 *)sub_144d9f7c0(a2);
    if (v1 == NULL) {
        v2 = 0x40400000;
        v3 = 0;
    } else if ((uint8_t)sub_144f14c70(v1->f0x14_32, 1) == 0) {
        v2 = 0x40400000;
        v3 = 0;
    } else {
        v2 = 0x3f800000;
        v3 = 1;
    }
    v4 = a1->f0x43c_f32;
    v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)!(0.0f <= v4), v2, insert128(v2, as_u32(f32_min_x86(as_f32((uint32_t)v2), v4)), 0, 32));
    ((void (*)(FD_ANYARGS))sub_142805f80)(a2,   &v6);
    v7 = sub_142810aa0(f32_min_x86(as_f32((uint32_t)v5), as_f32((uint32_t)v6)));
    if (v3 != 0) {
        v7 = insert128(v7, as_u32(as_f32((uint32_t)v7) * *(float_u *)&g_1478b1b48), 0, 32);
    }
    if (a1->f0x478_8 == 1) {
        v8 = *(float_u *)&g_1478b1b4c;
        v7 = (uint128_t)as_u32(f32_fma(*(float_u *)&g_1478b1b50 - v8, a1->f0x474_f32, v8) * as_f32((uint32_t)v7));
    }
    v9 = v7 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_1408dc3e0(((struct s_140161050_32 *)(((char *)((void *)a1)) + 272)), insert128(v9, as_u32(as_f32((uint32_t)v9) * a1->f0x480_f32 * *(float_u *)&g_14a943774), 0, 32), 0); return;
}

int8_t sub_142810720(struct class_1462f8f30 *a1)
{
    struct s_142810a20_0 *v1;
    struct s_142810a20_1 *v2;
    uint64_t v3;

    v1 = (struct s_142810a20_0 *)a1->f0x108_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_142810a20_1 *)a1->f0x360_64;
    if (v2 != NULL) {
        if ((a1->f0xa9_8 & 2) == 0) {
            v3 = sub_142810a20(v1, v2);
            if (__builtin_expect(!!((uint8_t)v3 == 0), 1)) {
                return 1;
            }
            return sub_143026400(a1->f0x114_32, ((void *)(a1->f0x118_64)));
        }
    }
    return 0;
}

void sub_142810780(struct s_142810780_0 *a1)
{
    struct s_14068ab70_0 *v1;
    struct s_1439f05b0_0 *v2;
    v256_t v3, v4, v5;

    v1 = (struct s_14068ab70_0 *)a1->f0x360_64;
    if (v1 != NULL) {
        v2 = (struct s_1439f05b0_0 *)sub_14068ab70(v1, 0);
        if (v2 != NULL) {
            v3 = *(v256_u *)(((char *)((void *)a1)) + 960);
            v4 = *(v256_u *)(((char *)((void *)a1)) + 992);
            v5 = *(v256_u *)(((char *)((void *)a1)) + 1024);
            *(v256_u *)(((char *)((void *)v2)) + 96) = *(v256_u *)(((char *)((void *)a1)) + 1040);
            *(v256_u *)(((char *)((void *)v2)) + 80) = v5;
            *(v256_u *)(((char *)((void *)v2)) + 48) = v4;
            *(v256_u *)(((char *)((void *)v2)) + 16) = v3;
            sub_1439f05b0(v2, 0);
            sub_1439f02f0(((struct s_1400016d0_33 *)(a1->f0x360_64)), *(uint32_u *)&g_14a943768);
        }
    }
    sub_14280f840(a1);
    sub_1428109e0(((struct s_1428109e0_0 *)(a1))); return;
}

void sub_142810810(struct class_1462f8f30 *a1, struct s_14504fd40_0 *a2)
{
    struct s_140d10720_0 *v1;
    struct s_142810810_32 *v2;
    struct s_142810810_33 *v3;
    void *v4;
    uint8_t v5;
    uint32_t local_1c;

    v1 = (struct s_140d10720_0 *)a1->f0x360_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_142810810_32 *)sub_140d10720(v1, 0);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_142810810_33 *)sub_14504fd40(a2);
    if (__builtin_expect(!!(v3 != NULL), 1)) {
        v4 = (void *)sub_144e737f0(((struct s_14004a9e0_33 *)(v3->f0x70_64)), ((struct s_14004a9e0_33 *)(v3->f0x78_64)), 5);
        if (v4 != NULL) {
            VCALL(v4, 33)(v4, &local_1c);
            v5 = (uint8_t)sub_140313300(local_1c);
            if (v5 != v2->f0x10_8) {
                return;
            }
            if (v5 == 0) {
                sub_1439eff70(((struct s_1400016d0_33 *)(a1->f0x360_64)));
                return;
            }
            sub_140d10680(((struct s_1400016d0_33 *)(a1->f0x360_64)));
            return;
        }
    }
    if (v2->f0x10_8 == 0) {
        sub_1439eff70(((struct s_1400016d0_33 *)(a1->f0x360_64)));
    }
    return;
}

void sub_1428108b0(void)
{
    struct s_1428108b0_32 *v1;
    struct s_1428108b0_33 *v2;
    struct s_1428109c0_0 *v3;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    if (v1 == NULL) {
        return;
    }
    sub_1428109c0(v1);
    sub_1428109c0(0);
    v2 = (struct s_1428108b0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((v2->f0x10_32 >> 11) & 1) {
        v3 = (struct s_1428109c0_0 *)v2->f0x8e8_64;
    } else {
        v3 = NULL;
    }
    sub_1428109c0(v3);
    sub_1428109c0(((struct s_140001440_32 *)(v2->f0x8f8_64))); return;
}

void sub_142810920(uint32_t a1)
{
    uint64_t v1;
    struct s_140264ac0_0 *v2;
    uint8_t local_1;

    v1 = sub_144e6ea40(a1);
    if (v1 != 0) {
        v2 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v1)));
        local_1 = 1;
        sub_140264ac0(v2, 0x66f27dde, &local_1, 2);
    }
    return;
}

void sub_142810960(void *a1)
{
    struct s_142810960_32 *v1;
    uint64_t v2, v3;

    v1 = ((struct s_140001440_32 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v2 = sub_144fa1860(v1->f0x9c_32) + 3686;
        *(uint8_t *)v2 = *(uint8_t *)v2 | 0x10;
        v3 = sub_144f3aef0(v1->f0x9c_32);
        if (v3 != 0) {
            sub_145478af0(((void *)(v3 + 16)), 119, *(uint32_u *)&g_14abbef40); return;
        }
    }
    return;
}

void sub_1428109c0(struct s_1428109c0_0 *a1)
{
    uint64_t v1;

    if (a1 != NULL) {
        v1 = sub_144fa1860(a1->f0x9c_32) + 3688;
        *(uint8_t *)v1 = *(uint8_t *)v1 | 4;
    }
    return;
}

void sub_1428109e0(struct s_1428109e0_0 *a1)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1478b1b5c;
    if (v1 != 0) {
        if ((uint8_t)sub_140313300(v1) != 0) {
            sub_142910600(*(uint32_u *)&g_1478b1b5c, 8);
        }
    }
    a1->f0x448_64 = 0;
    return;
}

int8_t sub_142810a20(struct s_142810a20_0 *a1, struct s_142810a20_1 *a2)
{
    uint64_t v1, v2;

    if (a1 == NULL) {
        return 0;
    }
    if ((a2->f0xb2_8 & 0x40) == 0) {
        return 0;
    }
    if (a2->f0x30_8 == 3) {
        v1 = sub_144ef6280(a2->f0x9c_32);
        if (v1 != 0) {
            if ((*(uint8_t *)(v1 + 56) & 0x10) != 0 || (*(uint8_t *)(v1 + 196) & 0x10) != 0) {
                return 0;
            }
        }
        if ((a2->f0xee_8 & 1) != 0) {
            return 0;
        }
    }
    v2 = sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(a1->f0x9c_32) + 288)), 114);
    return (uint32_t)v2 == -1;
}

float sub_142810aa0(float a1)
{
    float v1, v2, v3, v4;

    if (!(1.0f > a1)) {
        if (!(2.0f > a1)) {
            v1 = *(float_u *)&g_1478b1b38;
            return f32_fma(f32_min_x86(3.0f, a1) + -2.0f, *(float_u *)&g_1478b1b3c - v1, v1);
        }
        v2 = *(float_u *)&g_1478b1b38;
        v3 = *(float_u *)&g_1478b1b34;
        v4 = f32_min_x86(2.0f, a1) + -1.0f;
    } else {
        v2 = *(float_u *)&g_1478b1b34;
        v3 = *(float_u *)&g_1478b1b30;
        v4 = as_f32((uint32_t)~(int32_t)-(int32_t)(a1 < 0.0f) & as_u32(f32_min_x86(1.0f, a1)));
    }
    return f32_fma(v4, v2 - v3, v3);
}

int32_t sub_142810b40(struct s_140d10720_0 *a1, void *a2, void *a3, void *a4)
{
    uint32_t v1;
    struct s_1439ef750_0 *v2;
    uint128_t local_38;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_1439ef750_0 *)sub_140d10720(a1, 0);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            local_38 = *(uint128_t *)a2;
            v1 = (uint32_t)sub_1439ef750(v2, &local_38, a3, a4);
        }
    }
    return v1;
}

void sub_142810ba0(struct s_142810ba0_0 *a1, void *a2, void *a3, struct s_142810d00_2 *a4)
{
    uint32_t v1, v6, v7, v9, v10;
    struct s_142810ba0_32 *v2;
    struct s_142810ba0_33 *v3;
    struct s_142810ba0_34 *v4;
    struct s_142810ba0_35 *v5;
    struct s_142810ba0_36 *v8;
    void *v11, *v12;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    *(uint128_t *)a4 = 0;
    local_38 = *(uint128_t *)a3;
    local_48 = *(uint128_t *)a2;
    if (__builtin_expect(!!(sub_142810d00(&local_48, &local_38, a4) != 0), 0)) {
        return;
    }
    v1 = a1->f0x9c_32;
    if ((uint8_t)sub_144e52860(v1) == 0) {
        return;
    }
    v2 = (struct s_142810ba0_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_142810ba0_33 *)v2->f0x10c8_64;
    }
    v4 = (struct s_142810ba0_34 *)sub_144da6540(v1);
    if (v4 == NULL) {
        v5 = NULL;
    } else {
        v5 = (struct s_142810ba0_35 *)v4->f0x10b0_64;
    }
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v6 = v3->f0xfc0_32;
        if ((uint8_t)sub_14501bbd0(v6, v3->f0x1010_8) != 0) {
            v7 = v6 & 0x1ffff;
            if (v7 != 0x1ffff) {
                v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
                if (v8 != NULL) {
                    v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v7 << 2));
                    if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                        v10 = v8->f0x30_32;
                        if ((v9 & v10) == v10) {
                            v11 = (void *)v8->f0x0_64;
                            if (v11 != NULL) {
                                v12 = ((char *)(v11)) + v7 * v8->f0x8_32;
                                goto L_b13;
                            }
                        }
                    }
                }
            }
        }
    }
    if (v5 == NULL) {
        return;
    }
    v12 = (void *)v5->f0xf80_64;
    if (v12 == NULL) {
        return;
    }
L_b13:
    local_68 = *(uint128_t *)(((char *)(v12)) + 112);
    sub_144dc3790(&local_68, &local_58);
    *(uint128_t *)a4 = local_58;
    return;
}

uint64_t sub_142810d00(void *a1, void *a2, struct s_142810d00_2 *a3)
{
    struct s_142810d00_32 *v1;
    struct s_142810d00_33 *v2;
    uint128_t v3, v4, v5, v6, v7;
    float v8, v9;
    uint32_t local_54;
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;

    *(uint128_t *)a3 = 0;
    local_50 = 0;
    local_54 = 0xbf800000;
    local_38 = *(uint128_t *)a2;
    local_48 = *(uint128_t *)a1;
    v1 = (struct s_142810d00_32 *)sub_1439f0350(&local_48, &local_38, ((uint64_t)(&local_54)), ((uint64_t)(&local_50)));
    v2 = (struct s_142810d00_33 *)local_50;
    if (((v2 != NULL) & (v1 != NULL)) == 1) {
        if (sub_1404e2c40(v2->f0xc_32) != 0) {
            v3 = *(uint128_t *)v1;
            v4 = v_fsub32x4(*(uint128_t *)a1, v3);
            v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
            v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
            v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
            v8 = as_f32((uint32_t)v_select32x4(insert128(v7, (uint32_t)-(int32_t)(as_f32((uint32_t)v7) < 0.0f), 0, 32), u128(0x3f4000003f400000, 0x3f4000003f400000), insert128(0x3b4ccccc, as_u32(f32_fma(f32_min_x86(400.0f, as_f32((uint32_t)v7)), 0.0031249998f, 0.75f)), 0, 32)));
            if (!(as_f32(local_54) > v8 * v8)) {
                v9 = v1->f0x54_f32;
                *(uint128_t *)a3 = v3;
                a3->f0x8_f32 = f32_max_x86(v9, 0.2f) + as_f32((uint32_t)v_shuffle64x2(v3, v3, 1, 2));
                return ((uint64_t)(sub_1404e2c40(v2->f0xc_32)));
            }
        }
    }
    return 0;
}

void sub_142810e20(struct class_1462f8f30 *a1, struct s_145302dc0_1 *a2)
{
    struct s_1439f05b0_0 *v1;
    void *v2, *v4, *v6, *v8;
    v256_t v3, v5, v7, v9, v10, v11;
    struct s_142810e20_32 *v12;
    uint8_t local_b8[64];
    uint8_t local_78[48];
    uint8_t local_44[44];

    if (a2 == NULL) {
        return;
    }
    if (a1->f0x360_64 == (uint64_t)a2) {
        return;
    }
    sub_142810780(((struct s_14026efb0_33 *)(a1)));
    sub_14280f9d0(a1);
    sub_145302dc0(((char *)((void *)a1)) + 864, a2);
    sub_14186a7b0(((struct s_140161050_32 *)(((char *)((void *)a1)) + 272)));
    v1 = (struct s_1439f05b0_0 *)sub_14068ab70(((struct s_1400016d0_33 *)(a1->f0x360_64)), 0);
    if (v1 != NULL) {
        v2 = ((char *)((void *)v1)) + 16;
        v3 = *(v256_u *)v2;
        v4 = ((char *)((void *)v1)) + 48;
        v5 = *(v256_u *)v4;
        v6 = ((char *)((void *)v1)) + 80;
        v7 = *(v256_u *)v6;
        v8 = ((char *)((void *)v1)) + 96;
        *(v256_u *)local_78 = v7;
        *(v256_u *)&local_78[16] = *(v256_u *)v8;
        *(v256_u *)&local_b8[32] = v5;
        *(v256_u *)local_b8 = v3;
        memmove(((char *)((void *)a1)) + 960, v2, 112);
        sub_14280ef60(((struct s_1405b6780_0 *)(local_44)));
        sub_1439f0430(((struct s_1405b6780_0 *)(local_44)), f32_max_x86(200.0f, *(float_u *)local_44), *(uint32_u *)&local_44[4], *(uint32_u *)&local_44[8], *(uint32_u *)&local_44[12], *(uint8_t *)&local_44[16]);
        v9 = *(v256_u *)local_44;
        v10 = *(v256_u *)&local_78[16];
        *(v256_u *)local_b8 = v9;
        *(v256_u *)&local_b8[12] = *(v256_u *)&local_44[12];
        v11 = *(v256_u *)local_78;
        *(v256_u *)v8 = v10;
        *(v256_u *)v6 = v11;
        *(v256_u *)v4 = *(v256_u *)&local_b8[32];
        *(v256_u *)v2 = *(v256_u *)local_b8;
        sub_1439f05b0(v1, 1);
        v12 = ((struct s_1428102b0_32 *)(*(ptr_u *)&g_14aac19d8));
        if (v12 != NULL) {
            sub_14246cd10(v12->f0x38_32, v12->f0x64_8, 0);
        }
    }
    if ((a1->f0xa9_8 & 2) == 0) {
        sub_1428102b0(a1);
        if ((uint8_t)sub_1406f0340(((struct s_14026efb0_33 *)(a1))) == 0) {
            sub_142810fc0();
        }
    }
    a1->f0x488_8 = 1;
    return;
}

void sub_142810fc0(void)
{
    uint32_t v1;

    v1 = *(uint32_u *)&g_1478b1b60;
    if (v1 != 0) {
        sub_140b2cb00(v1, 8, 0, 1.0f, 0);
    }
    sub_1432a8860(1, 1); return;
}

void class_1462f8f30::ctor_2()
{
    int32_t v1, v10;
    struct s_142811000_32 *v2, *v3;
    bool v4, v13;
    struct s_142811000_33 *v5;
    uint64_t v6, v15, v24, v26;
    struct s_142811000_36 *v7;
    struct s_142811000_37 *v8;
    struct s_142811000_34 *v9;
    struct s_142811000_38 *v11, *v12;
    struct s_142811000_39 *v14;
    struct s_142811000_42 *v16;
    struct s_142811000_43 *v17;
    struct s_142811000_40 *v18;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;
    struct s_1450cb0e0_0 *v21;
    uint32_t v22;
    void *v23;
    struct s_1450cb0e0_0 *v25;

    this->vt = ((struct class_1462f8f30_vtbl *)((void *)&g_1462f8f30));
    *(uint32_u *)&g_1478b1b18 = 0;
    *(uint8_t *)&g_1478b1b1c = 0;
    *(uint8_t *)&g_1478b1b1d = 0;
    *(uint8_t *)&g_1478b1b1e = 0;
    this->f0x444_8 = 0;
    if (this->f0x48c_8 == 1) {
        v1 = *(uint32_u *)&g_1478b1ba0;
        if (v1 >= 1) {
            *(uint32_u *)&g_1478b1ba0 = v1 - 1;
            if (v1 == 1) {
                v2 = ((struct s_142811000_32 *)(*(ptr_u *)&g_1478b1b70));
                v3 = (struct s_142811000_32 *)atomic_cas64((uint64_t)&g_1478b1b98, (uint64_t)v2, 0);
                v4 = v2 == v3;
                if ((uint64_t)v2 == (v4 ? (uint64_t)v2 : (uint64_t)v3)) {
                    v5 = (struct s_142811000_33 *)v2->f0x18_64;
                    while (v5 != NULL) {
                        v6 = v5->f0x8_64;
                        if (v6 == (uint64_t)&g_1478b1b78 && v6 != v5->f0x18_64) {
                            v5->f0x8_64 = *(uint64_u *)&g_1478b1b88;
                            v5->f0x28_8 = v5->f0x28_8 & 0xfe;
                        }
                        v5 = (struct s_142811000_33 *)v5->f0x0_64;
                    }
                    if (v2->f0x0_64 == (uint64_t)&g_1478b1b78) {
                        *(uint64_u *)&g_1478b1b88 = 0;
                        v2->f0x0_64 = *(uint64_u *)&g_1478b1b88;
                        v7 = (struct s_142811000_36 *)v2->f0x0_64;
                        if (v7 == NULL) {
                            v2->f0x8_64 = 0;
                        } else {
                            v7->f0x18_64 = 0;
                        }
                    } else if (v2->f0x8_64 == (uint64_t)&g_1478b1b78) {
                        *(uint64_u *)&g_1478b1b90 = 0;
                        v2->f0x8_64 = *(uint64_u *)&g_1478b1b90;
                        v8 = (struct s_142811000_37 *)v2->f0x8_64;
                        if (v8 != NULL) {
                            v8->f0x10_64 = 0;
                        }
                    } else {
                        v9 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_1478b1b88));
                        *(ptr_u *)(*(uint64_u *)&g_1478b1b90 + 16) = v9;
                        v9->f0x18_64 = *(uint64_u *)&g_1478b1b90;
                        *(uint128_u *)&g_1478b1b88 = 0;
                    }
                    v2->f0x10_64 = v2->f0x10_64 - 1;
                }
            }
        }
        this->f0x48c_8 = 0;
    }
    if (this->f0x48d_8 == 1) {
        v10 = *(uint32_u *)&g_1478b1bd8;
        if (v10 >= 1) {
            *(uint32_u *)&g_1478b1bd8 = v10 - 1;
            if (v10 == 1) {
                v11 = ((struct s_142811000_38 *)(*(ptr_u *)&g_1478b1ba8));
                v12 = (struct s_142811000_38 *)atomic_cas64((uint64_t)&g_1478b1bd0, (uint64_t)v11, 0);
                v13 = v11 == v12;
                if ((uint64_t)v11 == (v13 ? (uint64_t)v11 : (uint64_t)v12)) {
                    v14 = (struct s_142811000_39 *)v11->f0x18_64;
                    while (v14 != NULL) {
                        v15 = v14->f0x8_64;
                        if (v15 == (uint64_t)&g_1478b1bb0 && v15 != v14->f0x18_64) {
                            v14->f0x8_64 = *(uint64_u *)&g_1478b1bc0;
                            v14->f0x28_8 = v14->f0x28_8 & 0xfe;
                        }
                        v14 = (struct s_142811000_39 *)v14->f0x0_64;
                    }
                    if (v11->f0x0_64 == (uint64_t)&g_1478b1bb0) {
                        *(uint64_u *)&g_1478b1bc0 = 0;
                        v11->f0x0_64 = *(uint64_u *)&g_1478b1bc0;
                        v16 = (struct s_142811000_42 *)v11->f0x0_64;
                        if (v16 == NULL) {
                            v11->f0x8_64 = 0;
                        } else {
                            v16->f0x18_64 = 0;
                        }
                    } else if (v11->f0x8_64 == (uint64_t)&g_1478b1bb0) {
                        *(uint64_u *)&g_1478b1bc8 = 0;
                        v11->f0x8_64 = *(uint64_u *)&g_1478b1bc8;
                        v17 = (struct s_142811000_43 *)v11->f0x8_64;
                        if (v17 != NULL) {
                            v17->f0x10_64 = 0;
                        }
                    } else {
                        v18 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_1478b1bc0));
                        *(ptr_u *)(*(uint64_u *)&g_1478b1bc8 + 16) = v18;
                        v18->f0x18_64 = *(uint64_u *)&g_1478b1bc8;
                        *(uint128_u *)&g_1478b1bc0 = 0;
                    }
                    v11->f0x10_64 = v11->f0x10_64 - 1;
                }
            }
        }
        this->f0x48d_8 = 0;
    }
    sub_144e510e0(((struct class_1463708a0 *)(((char *)((void *)this)) + 920)));
    v19 = (struct s_1450cb0e0_0 *)this->f0x370_64;
    if (v19 != NULL) {
        sub_1450cb0e0(v19, ((char *)((void *)this)) + 880);
    }
    this->f0x370_64 = 0;
    v20 = (struct s_1450cb0e0_0 *)this->f0x368_64;
    if (v20 != NULL) {
        sub_1450cb0e0(v20, ((char *)((void *)this)) + 872);
    }
    this->f0x368_64 = 0;
    v21 = (struct s_1450cb0e0_0 *)this->f0x360_64;
    if (v21 != NULL) {
        sub_1450cb0e0(v21, ((char *)((void *)this)) + 864);
    }
    this->f0x360_64 = 0;
    v22 = this->f0x15c_32;
    if (v22 != 0) {
        v23 = ((char *)((void *)this)) + 352;
        v24 = (uint64_t)v22 << 4;
        do {
            v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)v23));
            if (v25 != NULL) {
                sub_1450cb0e0(v25, v23);
            }
            *(uint64_u *)v23 = 0;
            v23 = ((char *)(v23)) + 16;
            v24 = v24 - 16;
        } while (v24 != 0);
    }
    this->f0x158_64 = 32;
    v26 = this->f0x118_64;
    this->f0x114_32 = 0;
    if (v26 != 0) {
        sub_144d9c130(v26);
    }
    this->f0x110_32 = 0;
    this->f0x118_64 = 0;
    ((struct class_1462f76c0 *)((struct class_1462f76c0 *)this))->ctor(); return;
}
