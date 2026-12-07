#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1439df950.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140037a50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140056a20.h"
#include "americas/src/sub_story/game/renderer/renderer_140056cb0.h"
#include "americas/src/sub_story/game/physics/physics_140057af0.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/task/ai_1400607c0.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_140073760.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_140094360.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bdce0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be110.h"
#include "americas/src/sub_story/game/renderer/renderer_1400be1d0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/frontend/frontend_1400fb5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_140164480.h"
#include "americas/src/sub_story/game/streaming/streaming_1401bd1f0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/scene/scene_14031a940.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/stats/stats_14034efb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6e0.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bb90.h"
#include "americas/src/sub_story/game/vfx/vfx_14041bc50.h"
#include "americas/src/sub_story/game/camera/camera_140445780.h"
#include "americas/src/sub_story/game/peds/peds_140445800.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/system/system_14047c8a0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_1405e1200.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/peds/peds_14086a480.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8930.h"
#include "americas/src/sub_story/game/audio/audio_140938ac0.h"
#include "americas/src/sub_story/game/audio/audio_14093a670.h"
#include "americas/src/sub_story/game/audio/audio_14093a7f0.h"
#include "americas/src/sub_story/game/camera/camera_14093c440.h"
#include "americas/src/sub_story/game/renderer/renderer_140978220.h"
#include "americas/src/sub_story/game/audio/audio_1409996b0.h"
#include "americas/src/sub_story/game/task/ai_1409997c0.h"
#include "americas/src/sub_story/game/task/ai_140cf02b0.h"
#include "americas/src/sub_story/game/network/network_140dcac40.h"
#include "americas/src/sub_story/game/vfx/vfx_140eec590.h"
#include "americas/src/sub_story/game/network/network_14149ad40.h"
#include "americas/src/sub_story/game/renderer/renderer_14150ed50.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/control/control_1417f97a0.h"
#include "americas/src/sub_story/game/network/network_141a42a40.h"
#include "americas/src/sub_story/game/renderer/renderer_141b78840.h"
#include "americas/src/sub_story/game/animation/animation_141bcad10.h"
#include "americas/src/sub_story/game/scene/scene_141da6680.h"
#include "americas/src/sub_story/game/system/system_141e6c8b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/system/system_142475570.h"
#include "americas/src/sub_story/game/system/system_142475780.h"
#include "americas/src/sub_story/game/renderer/InstanceCount.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_142e651f0.h"
#include "americas/src/sub_story/game/camera/camera_14337ed30.h"
#include "americas/src/sub_story/game/scene/scene_143828780.h"
#include "americas/src/sub_story/game/audio/audio_1438bc6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439ce850.h"
#include "americas/src/sub_story/game/camera/camera_144d95480.h"
#include "americas/src/sub_story/game/network/network_144d96cc0.h"
#include "americas/src/sub_story/game/network/network_144d96fc0.h"
#include "americas/src/sub_story/game/network/network_144d97160.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d9dcb0.h"
#include "americas/src/sub_story/game/physics/physics_144d9dcc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e3cdd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/system/system_144e523e0.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7f410.h"
#include "americas/src/sub_story/game/vfx/vfx_144ef6cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ef6cc0.h"
#include "americas/src/sub_story/game/task/ai_144ef6d00.h"
#include "americas/src/sub_story/game/task/ai_144ef6d30.h"
#include "americas/src/sub_story/game/task/ai_144ef6ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f28cd0.h"
#include "americas/src/sub_story/game/network/network_144f4e890.h"
#include "americas/src/sub_story/game/network/network_144f4f7c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa7ab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c1b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1450cc300.h"
#include "americas/src/sub_story/game/renderer/renderer_14527b310.h"
#include "americas/src/sub_story/game/renderer/renderer_1452d22e0.h"
#include "americas/src/sub_story/game/peds/peds_14534d620.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c0f60.h"
#include "americas/src/sub_story/game/renderer/InstanceCulling.h"
#include "americas/src/sub_story/game/network/network_145b2dbc0.h"
#include "americas/src/sub_story/game/network/network_145b2dc40.h"
#include "americas/src/sub_story/game/animation/animation_145b56160.h"
#include "americas/src/sub_story/game/renderer/renderer_145cac600.h"
#include "americas/src/sub_story/game/renderer/renderer_145cac670.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9b330.h"
#include "americas/src/sub_story/game/renderer/renderer_145d9b430.h"
#include "americas/src/sub_story/game/system/system_145eb2d70.h"

void sub_1439df950(struct s_1439df950_0 *a1)
{
    a1->f0x7c_8 = 0;
    a1->f0x8_32 = *(uint32_u *)&g_14abce284;
    return;
}

void sub_1439df970(struct s_1439df970_0 *a1)
{
    void *v1;

    if (a1->f0x1404_32 == 0) {
        v1 = (void *)sub_14527b310(a1->f0x140c_32);
        if (v1 != NULL) {
            a1->f0x1404_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 8))(v1, (void *)a1 + 2560, 1);
            sub_140eeea90(a1); return;
        }
    }
    return;
}

void sub_1439df9c0(void *a1, int64_t a2, uint64_t a3, void *a4)
{
    int64_t v1, v2, v3, v4, v15, v16;
    void *v5;
    uint16_t v6, v17, v18;
    struct s_1439df9c0_32 *v7;
    struct s_1439df9c0_33 *v8;
    struct s_1439df9c0_34 *v9;
    struct s_1439df9c0_35 *v10;
    int8_t v11, v12, v22, v23;
    uint8_t v13;
    uint32_t v14;
    struct s_1439df9c0_36 *v19;
    struct s_1439df9c0_37 *v20;
    struct s_1439df9c0_38 *v21;

    v1 = a3 - 1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = a1 + (v4 << 2);
            v6 = *(uint16_u *)(v5 + 2);
            v7 = (struct s_1439df9c0_32 *)sub_144ef6cc0(*(uint16_u *)(v5 + 4));
            v8 = (struct s_1439df9c0_33 *)sub_144ef6cc0(v6);
            v9 = (struct s_1439df9c0_34 *)sub_144ef6cb0(v7->f0x270_32);
            v10 = (struct s_1439df9c0_35 *)sub_144ef6cb0(v8->f0x270_32);
            v11 = v10->f0x8_8;
            v12 = v9->f0x8_8;
            if (v12 != v11) {
                v13 = v12 < v11;
            } else {
                v14 = v7->f0x60_32;
                v13 = v14 < v8->f0x60_32;
            }
            if (v13 != 0) {
                v3 = (v4 << 1) + 1;
            } else {
                v3 = (v4 << 1) + 2;
            }
            *(uint16_u *)(a1 + (v4 << 1)) = *(uint16_u *)(a1 + (v3 << 1));
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        *(uint16_u *)(a1 + (v2 << 1)) = *(uint16_u *)(a1 + (a3 << 1) - 2);
        v3 = v1;
    }
    if (v3 <= a2) {
        v15 = v3;
        *(uint16_u *)(a1 + (v15 << 1)) = *(uint16_u *)a4;
        return;
    }
    do {
        v16 = v3 - 1;
        v17 = *(uint16_u *)a4;
        v18 = *(uint16_u *)(a1 + ((uint64_t)v16 & 0xfffffffffffffffe));
        v19 = (struct s_1439df9c0_36 *)sub_144ef6cc0(v18);
        v20 = (struct s_1439df9c0_37 *)sub_144ef6cc0(v17);
        v21 = (struct s_1439df9c0_38 *)sub_144ef6cb0(v19->f0x270_32);
        v22 = *(uint8_t *)(sub_144ef6cb0(v20->f0x270_32) + 8);
        v23 = v21->f0x8_8;
        if (v23 != v22) {
            if (v23 >= v22) {
                v15 = v3;
                *(uint16_u *)(a1 + (v15 << 1)) = *(uint16_u *)a4;
                return;
            }
        } else if (v19->f0x60_32 >= v20->f0x60_32) {
            v15 = v3;
            *(uint16_u *)(a1 + (v15 << 1)) = *(uint16_u *)a4;
            return;
        }
        v15 = v16 >> 1;
        *(uint16_u *)(a1 + (v3 << 1)) = v18;
        v3 = v15;
    } while (v3 > a2);
    *(uint16_u *)(a1 + (v15 << 1)) = *(uint16_u *)a4;
    return;
}

void sub_1439dfb30(void *a1, uint8_t a2)
{
    void *v1;

    v1 = a1 + ((uint64_t)((uint32_t)a2 >> 5) << 2);
    *(uint32_u *)v1 = *(uint32_u *)v1 | ((uint32_t)1 << (a2 & 0x1f));
    return;
}

void sub_1439dfb50(struct s_1439dfb50_0 *a1, uint32_t a2)
{
    uint32_t v1;
    struct s_1439dfb50_32 *v2;
    uint64_t v3;
    void *v4, *v6;
    uint16_t v5;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x170c_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_1439dfb50_32 *)a1->f0x1710_64;
    v3 = (uint64_t)v1 << 3;
    v4 = (void *)v2 + v3;
    do {
        if (v2->f0x0_32 != a2) goto continue_1439dfb7e;
        v5 = v2->f0x6_16;
        v2->f0x6_16 = v5 - 1;
        if (v5 == 1) {
            v6 = (void *)v2 + 8;
            memmove(v2, v6, v4 - (uint64_t)v6);
            a1->f0x170c_32 = a1->f0x170c_32 - 1;
            return;
        }
    continue_1439dfb7e:
        v2 = (void *)v2 + 8;
        v3 = v3 - 8;
    } while (v3 != 0);
    return;
}

void sub_1439dfbb0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;

    if (*(uint32_u *)&g_14ab1a504 > a1) {
        v1 = *(uint64_u *)&g_14ab1a4f8 + ((uint64_t)(a1 >> 5) << 2);
        v2 = atomic_and32(v1, rol32(0xfffffffe, (uint8_t)a1 & 0x1f));
    }
    return;
}

int32_t sub_1439dfbd0(void)
{
    uint32_t v1, v4, v6, v7, v9, v10;
    void *v2, *v8;
    uint64_t v3, v11;
    int32_t v5;

    for (;;) {
        v1 = *(uint32_u *)&g_14ab1a500;
        if (v1 == 0) {
            return 0xffffffff;
        }
        v2 = *(ptr_u *)&g_14ab1a4f8;
        v3 = 0;
        for (;;) {
            v4 = *(uint32_u *)(v2 + (v3 << 2));
            if (v4 != -1) break;
            v3 = v3 + 1;
            if (v1 == v3) {
                return 0xffffffff;
            }
        }
        v5 = *(uint32_u *)&g_14ab1a504;
        v6 = ((uint32_t)v3 << 5) | ctz32(~v4);
        v7 = (int32_t)v6 < v5 ? v6 : 0xffffffff;
        if (v7 != -1 && (int32_t)v7 < v5) goto continue_1439dfc38;
        return 0xffffffff;
    continue_1439dfc38:
        v8 = v2 + ((uint64_t)(v7 >> 5) << 2);
        v9 = *(uint32_u *)v8;
        v10 = v7 & 0x1f;
        *(uint32_u *)v8 = v9 | shl32(1, v10);
        if (!(lshr32(v9, v10) & 1)) {
            v11 = *(uint64_u *)&g_14ab1a508 + (int32_t)v7;
            *(uint8_t *)v11 = *(uint8_t *)v11 + 1;
            return v6;
        }
    }
}

uint64_t sub_1439dfc60(uint64_t a1, uint64_t a2, uint128_t a3, uint64_t a4, uint64_t a5, uint32_t a6)
{
    return sub_1439dfca0(a5, a1, 0, a4, (uint8_t)a4, a6, 0, 0);
}

int32_t sub_1439dfca0(struct s_1439dfca0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    uint128_t xmm3;
    uint128_t xmm2;
    uint8_t v1, v2, v6, v7;
    uint64_t v3, v4, v5, v9;
    uint32_t v8;
    uint8_t local_d5;
    uint32_t local_d4;
    uint64_t local_d0;
    uint8_t local_c8[16];
    uint8_t local_b0[32];
    uint8_t local_90[40];

    v1 = a5;
    v2 = v1;
    local_d0 = a2;
    local_d5 = v1;
    local_d4 = (uint32_t)sub_1439dfe70(a1, a2, xmm2, xmm3, v1, (void *)a1 + 16, a1->f0x8_32);
    *(uint128_t *)local_c8 = 0;
    if (a1->f0x3c_32 != 0) {
        v3 = 0;
        v4 = 0;
        do {
            v5 = a1->f0x40_64;
            *(ptr_u *)local_b0 = local_90;
            *(ptr_u *)&local_b0[8] = (void *)sub_1439e0080;
            *(ptr_u *)&local_b0[16] = (void *)sub_1422e66b0;
            *(ptr_u *)&local_b0[24] = (void *)sub_140004380;
            v6 = a8;
            v7 = a7;
            *(ptr_u *)local_90 = &local_d4;
            *(ptr_u *)&local_90[8] = &local_d5;
            *(ptr_u *)&local_90[16] = local_c8;
            *(ptr_u *)&local_90[24] = &a6;
            *(ptr_u *)&local_90[32] = &local_d0;
            sub_140938ac0(v5 + v3, local_d0, a1->f0x0_32, xmm2, (uint32_t)xmm3, v7, v6, local_b0);
            v4 = v4 + 1;
            v3 = v3 + 144;
        } while (v4 < a1->f0x3c_32);
        v2 = local_d5;
        a2 = local_d0;
    }
    sub_1439dfe70(a1, a2, xmm2, xmm3, v2 & 1, (void *)a1 + 40, a1->f0x20_32);
    *(uint32_u *)&local_c8[4] = 0;
    v8 = local_d4;
    v9 = *(uint64_u *)&local_c8[8];
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    return v8;
}

uint64_t sub_1439dfe70(void *a1, struct s_140dcb050_0 *a2, uint128_t a3, uint128_t a4, uint8_t a5, uint64_t a6, uint32_t a7)
{
    uint64_t rbx;
    uint32_t v1, v2, v4, v5, v7, v14, v22, v25, v27;
    struct s_1439dfe70_32 *v3;
    uint64_t v6, v8, v10, v11, v15, v16, v18, v19, v23, v26;
    int32_t v9, v17;
    int64_t v12, v13, v20, v21;
    struct s_1439e0140_0 *v24;
    uint64_t local_78;
    uint32_t local_70;
    uint64_t local_60;

    v1 = a7;
    if (v1 > 3) {
        v2 = 0;
        return v2;
    }
    v3 = (struct s_1439dfe70_32 *)a6;
    v4 = (rbx & 0xffffffffffffff00) | a5;
    switch ((uint64_t)v1) {
    case 0:
        v5 = v3->f0x4_32;
        if (v5 == 0) {
            v2 = 0;
            return v2;
        }
        v6 = 0;
        v2 = 0;
        v7 = v5;
        do {
            v8 = sub_144ef6ea0(*(uint32_u *)(v3->f0x8_64 + (v6 << 2)));
            if (v8 != 0) {
                v2 = v2 + (uint32_t)sub_1439dfc60(a2, __noarg, a4, v4, v8, 0);
                v7 = v3->f0x4_32;
            }
            v6 = v6 + 1;
        } while (v6 < v7);
        break;
    case 1:
        v9 = v3->f0x4_32;
        if (v9 == 0) {
            v2 = 0;
        } else {
            v10 = *(uint64_u *)&g_1490a2c60;
            v11 = (uint64_t)(uint32_t)v10 * 0x5cdcfaa7 + (v10 >> 32);
            *(uint64_u *)&g_1490a2c60 = v11;
            v12 = (uint32_t)v11 & 0x7fffffff;
            v13 = v12 / v9;
            if ((int32_t)v13 != v13) __trap("de");
            v14 = *(uint32_u *)(v3->f0x8_64 + ((uint64_t)(uint32_t)(v12 % v9) << 2));
            v15 = sub_144ef6ea0(v14);
            if (v15 != 0) {
                local_78 = v15;
                local_70 = 0;
                v16 = sub_1439dfc60(a2, __noarg, a4, v4, local_78, local_70);
                return v16;
            }
            v2 = 0;
        }
        break;
    case 2:
        v17 = v3->f0x4_32;
        if (v17 == 0) {
            v2 = 0;
        } else {
            ((void * (*)(FD_ANYARGS))sub_144e523e0)(&local_60, *(uint32_u *)a1 ^ *(uint32_u *)&g_14ab1a490, 244);
            v18 = local_60;
            v19 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
            local_60 = v19;
            v20 = (uint32_t)v19 & 0x7fffffff;
            v21 = v20 / v17;
            if ((int32_t)v21 != v21) __trap("de");
            v22 = *(uint32_u *)(v3->f0x8_64 + ((uint64_t)(uint32_t)(v20 % v17) << 2));
            v23 = sub_144ef6ea0(v22);
            if (v23 == 0) {
                v2 = 0;
            } else {
                v2 = (uint32_t)sub_1439dfc60(a2, __noarg, a4, v4, v23, 0);
            }
        }
        break;
    case 3:
        if (v3->f0x4_32 == 0) {
            v2 = 0;
            return v2;
        }
        v24 = (struct s_1439e0140_0 *)sub_140dcb050(a2);
        if (v24 == NULL) {
            v2 = 0;
        } else {
            v25 = (uint32_t)((int32_t (*)(FD_ANYARGS))sub_1439e0140)(v24, *(uint32_u *)a1, 244);
            if (v25 >= v3->f0x4_32) {
                v2 = 0;
            } else {
                v26 = sub_144ef6ea0(*(uint32_u *)(v3->f0x8_64 + ((uint64_t)v25 << 2)));
                if (v26 != 0) {
                    v27 = *(uint32_u *)a1;
                    local_78 = v26;
                    local_70 = v27;
                    v16 = sub_1439dfc60(a2, __noarg, a4, v4, local_78, local_70);
                    return v16;
                }
                v2 = 0;
            }
        }
        break;
    default:
        __unreachable();
    }
    return v2;
}

void sub_1439e0080(struct s_1439e0080_0 *a1, struct s_1439e0080_1 *a2)
{
    void *v1, *v4;
    struct s_1439e0080_32 *v2;
    uint32_t v3, v5;
    struct s_1439e0080_33 *v6;

    v1 = (void *)a1->f0x0_64;
    *(uint32_u *)v1 = *(uint32_u *)v1 + 1;
    a2->f0x80_8 = (a2->f0x80_8 & 0xfb) | (*(uint8_t *)a1->f0x8_64 << 2);
    v2 = (struct s_1439e0080_32 *)a1->f0x10_64;
    if (v2->f0x0_32 != 0) {
        v4 = (void *)v2->f0x8_64;
        v3 = v2->f0x4_32;
        v2->f0x4_32 = v3 + 1;
        *(ptr_u *)(v4 + ((uint64_t)v3 << 3)) = a2;
    }
    a2->f0x88_32 = *(uint32_u *)a1->f0x18_64;
    v5 = *(uint32_u *)a1->f0x18_64;
    if (v5 == 0) {
        return;
    }
    v6 = (struct s_1439e0080_33 *)sub_140dcb050(*(uint64_u *)a1->f0x20_64);
    sub_1439e0110(v6->f0x170c_32, v6->f0x1710_64, v5); return;
}

void sub_1439e0110(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;
    void *v3, *v4;

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = a2 + v2;
        if (*(uint32_u *)v3 == a3) {
            v4 = v3 + 6;
            *(uint16_u *)v4 = *(uint16_u *)v4 + 1;
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

int32_t sub_1439e0140(struct s_1439e0140_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v9, v10;
    struct s_1439e0140_32 *v2, *v3, *v8;
    uint64_t v4, v7, v11;
    uint16_t v6;

    v1 = a1->f0x170c_32;
    if (v1 != 0) {
        v2 = (struct s_1439e0140_32 *)a1->f0x1710_64;
        v3 = v2;
        v4 = 0;
        v5 = 0xffffffff;
        do {
            if (v3->f0x6_16 == 0) {
                v5 = v4;
            } else if (v3->f0x0_32 == (uint32_t)a2) {
                v6 = v3->f0x4_16;
                v3->f0x4_16 = v6 + 1;
                return (uint32_t)v6;
            }
            v4 = v4 + 1;
            v3 = (void *)v3 + 8;
        } while (v1 != v4);
        if (v5 != -1) {
            *(uint64_u *)((void *)v2 + ((uint64_t)v5 << 3)) = (uint64_t)(uint32_t)a2 | 0x100000000;
            return 0;
        }
    }
    if (v1 != a1->f0x1708_32) {
        v7 = v1;
        v8 = (struct s_1439e0140_32 *)a1->f0x1710_64;
    } else {
        v9 = v1 + 2;
        v8 = (struct s_1439e0140_32 *)sub_144d9c140(4, (uint64_t)v9 << 3);
        v10 = a1->f0x170c_32;
        if (v10 != 0) {
            memcpy(v8, a1->f0x1710_64, (uint64_t)v10 << 3);
        }
        v11 = a1->f0x1710_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x1710_64 = (uint64_t)v8;
        a1->f0x1708_32 = v9;
        a2 = (uint32_t)a2;
        v7 = a1->f0x170c_32;
    }
    a1->f0x170c_32 = v7 + 1;
    *(uint64_u *)((void *)v8 + ((uint64_t)(uint32_t)v7 << 3)) = (uint64_t)(uint32_t)a2 | 0x100000000;
    return 0;
}

int32_t sub_1439e0240(void *a1, struct s_1439e0240_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2->f0x84_32;
    if (v1 == *(uint32_u *)a1) {
        v2 = v1;
    } else {
        v2 = sub_1439e0290(a2, a1 + 16);
        if ((uint8_t)v2 == 0) {
            return sub_1439e0290(a2, a1 + 40);
        }
    }
    return (v2 & 0xffffffffffffff00) | 1;
}

int32_t sub_1439e0290(struct s_1439e0290_0 *a1, struct s_1439e0290_1 *a2)
{
    uint64_t rdi;
    uint32_t v1, v4, v5, v9;
    uint64_t v2, v6, v7, v8;
    void *v3;

    v1 = a2->f0x4_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a2->f0x8_64;
        v4 = a1->f0x84_32;
        v2 = (rdi & 0xffffffffffffff00) | 1;
        v5 = *(uint32_u *)v3;
        if (v4 == v5) {
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v6 = v5;
        v7 = 1;
        do {
            v8 = sub_144ef6ea0(v6);
            if (v8 != 0) {
                if ((uint8_t)sub_1439e0240(v8, a1)   != 0) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
            }
            v2 = (v2 & 0xffffffffffffff00) | (uint8_t)(v7 < v1);
            if (v7 == v1) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v9 = *(uint32_u *)(v3 + (v7 << 2));
            v6 = v9;
            v7 = v7 + 1;
        } while (v4 != v9);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

void sub_1439e0310(struct s_1439e0310_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v5, v6;
    struct s_1439e0310_32 *v4;
    void *v7, *v8;

    v1 = a1->f0x4_32;
    v2 = a3;
    if (v1 < a3) {
        v3 = (uint64_t)a1 + (v2 << 4) + 8;
        v4 = (void *)a1 + ((uint64_t)v1 << 4) + 8;
        do {
            v4->f0x0_64 = 0;
            v4->f0x8_32 = 0;
            v4 = (void *)v4 + 16;
        } while ((uint64_t)v4 != v3);
    }
    a1->f0x4_32 = a3;
    memset((void *)a1 + 8, 0, (int64_t)(int32_t)a3 << 4);
    if ((int32_t)a3 >= 1) {
        v5 = (v2 << 3) + (v2 << 5);
        v6 = 0;
        v7 = (void *)a1 + 20;
        do {
            v8 = a2 + v6;
            *(uint64_u *)(v7 - 12) = *(uint64_u *)v8;
            *(uint32_u *)(v7 - 4) = *(uint32_u *)(v8 + 24);
            v6 = v6 + 40;
            *(uint8_t *)v7 = *(uint8_t *)(v8 + 36);
            v7 = v7 + 16;
        } while (v5 != v6);
    }
    return;
}

int8_t sub_1439e03b0(uint64_t a1, void *a2, void *a3)
{
    return *(uint64_u *)a2 == *(uint64_u *)a3;
}

void sub_1439e03c0(struct s_1439e03c0_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_1439e03c0_32 *v3;
    void *v6, *v7;
    struct s_1439e03c0_33 *v8;

    v1 = a1->f0x140c_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (__builtin_expect(!!(v2 == 0x1ffff), 1)) {
        sub_141a42a40(a1); return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        sub_141a42a40(a1); return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        sub_141a42a40(a1); return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        sub_141a42a40(a1); return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 != NULL) {
        v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
        v8 = (struct s_1439e03c0_33 *)sub_14527b310(v1);
        if (v8 != NULL) {
            v8->f0x10_8 = 255;
        }
        sub_1439e0470(v7);
    }
    sub_141a42a40(a1); return;
}

void sub_1439e0470(struct s_1439e0470_0 *a1)
{
    uint32_t v1, v3, v9;
    uint64_t v2, v5, v6;
    bool v4;
    uint8_t v7;
    struct s_1439e0470_32 *v8;

    if (a1 == NULL) {
        return;
    }
    v1 = *(uint32_u *)&g_14aaf6918;
    v2 = *(uint32_u *)&g_14aaf691c;
    for (;;) {
        if ((uint32_t)v2 == v1) {
            return;
        }
        v3 = atomic_cas32((uint64_t)&g_14aaf691c, (uint32_t)v2, (uint32_t)(v2 + 1));
        v4 = (uint32_t)v2 == v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 != v3) {
            v2 = v5;
        } else {
            break;
        }
    }
    v6 = ((uint64_t)(uint32_t)v5 << 2) + (uint64_t)g_14aaf6920;
    *(uint32_u *)v6 = 0x1ffff;
    v7 = a1->f0x30_8;
    v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3));
    v9 = (uint32_t)(((uint64_t)a1 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
    *(uint32_u *)v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    return;
}

void sub_1439e0500(void *a1, void *a2, void *a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14;

    v1 = *(uint128_t *)a1;
    v2 = v_shuffle32x4(v_fmul32x4(v1, u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    if (!(1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)) & 0x7fffffff) > 0.0001f)) {
        v4 = v_shuffle32x4(v_fmul32x4(v1, 0x3f800000), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if (1.0f - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7)) & 0x7fffffff) > 0.0001f) {
            v6 = 0x3f800000;
        } else {
            v6 = 0x3f80000000000000;
        }
    } else {
        v6 = u128(0x3f800000, 0x0);
    }
    v7 = *(uint128_t *)a1;
    *(uint128_t *)a2 = v6;
    v8 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 2, 0, 5, 7)), v_shuffle32x4(v7, v7, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v6, v6, 1, 2, 4, 7), v_shuffle32x4(v7, v7, 2, 0, 5, 7)));
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    *(uint128_t *)a2 = v13;
    v14 = *(uint128_t *)a1;
    *(uint128_t *)a3 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v14, v14, 2, 0, 5, 7)), v_shuffle32x4(v13, v13, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v13, v13, 2, 0, 5, 7), v_shuffle32x4(v14, v14, 1, 2, 4, 7)));
    return;
}

void sub_1439e0610(struct s_1439e0610_0 *a1, uint128_t a2)
{
    uint8_t v1, v2;
    uint128_t v3, v4, v5;

    if ((int8_t)a1->f0x80_8 < 0) {
        return;
    }
    v1 = a1->f0x299_8;
    if ((v1 & 1) == 0 || a1->f0x10d_8 != 1) {
        v2 = v1;
    } else {
        v3 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a2)), a2, (uint128_t)a1->f0x104_32);
        a2 = insert128(v3, as_u32(f32_max_x86(as_f32((uint32_t)v3), 0.0f)), 0, 32);
        sub_14093b930((void *)a1 + 144, 3, 0.0f, a2);
        v2 = a1->f0x299_8;
    }
    if ((v2 & 2) != 0 && a1->f0x19d_8 == 1) {
        v4 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a2)), a2, (uint128_t)a1->f0x194_32);
        a2 = insert128(v4, as_u32(f32_max_x86(as_f32((uint32_t)v4), 0.0f)), 0, 32);
        sub_14093b930((void *)a1 + 288, 3, 0.0f, a2);
        v2 = a1->f0x299_8;
    }
    if ((v2 & 4) != 0 && a1->f0x22d_8 == 1) {
        v5 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)a2)), a2, (uint128_t)a1->f0x224_32);
        sub_14093b930((void *)a1 + 432, 3, 0.0f, insert128(v5, as_u32(f32_max_x86(as_f32((uint32_t)v5), 0.0f)), 0, 32)); return;
    }
    return;
}

void sub_1439e0730(struct s_1439e0730_0 *a1)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    if (a1->f0x10d_8 == 1) {
        a1->f0x10c_8 = 0;
        a1->f0x110_8 = 0;
        if (a1->f0x100_f32 > 0.0f) {
            if (0.0f > a1->f0xec_f32) {
                a1->f0xec_32 = a1->f0x90_32;
            }
        }
        if (a1->f0x104_f32 > 0.0f) {
            if (0.0f > a1->f0xf0_f32) {
                a1->f0xf0_32 = a1->f0x90_32;
            }
        }
        if ((uint8_t)sub_144f4eea0((void *)a1 + 144, 0) != 0) {
            if ((uint8_t)sub_144ef6df0((void *)a1 + 144, 2) == 0) {
                v1 = a1->f0xec_f32;
                if (!(0.0f > v1)) {
                    v2 = v1;
                    sub_14093a670((void *)a1 + 144, v2 * a1->f0xb0_f32);
                    goto L_b13;
                }
            }
            if ((uint8_t)sub_144ef6df0((void *)a1 + 144, 3) == 0) {
                v3 = a1->f0xf0_f32;
                if (!(0.0f > v3)) {
                    v4 = v3;
                    sub_14093a670((void *)a1 + 144, v4 * a1->f0xb0_f32);
                }
            }
        }
    }
L_b13:
    if (a1->f0x19d_8 == 1) {
        a1->f0x19c_8 = 0;
        a1->f0x1a0_8 = 0;
        if (a1->f0x190_f32 > 0.0f) {
            if (0.0f > a1->f0x17c_f32) {
                a1->f0x17c_32 = a1->f0x120_32;
            }
        }
        if (a1->f0x194_f32 > 0.0f) {
            if (0.0f > a1->f0x180_f32) {
                a1->f0x180_32 = a1->f0x120_32;
            }
        }
        if ((uint8_t)sub_144f4eea0((void *)a1 + 288, 0) != 0) {
            if ((uint8_t)sub_144ef6df0((void *)a1 + 288, 2) == 0) {
                v5 = a1->f0x17c_f32;
                if (!(0.0f > v5)) {
                    v6 = v5;
                    sub_14093a670((void *)a1 + 288, v6 * a1->f0x140_f32);
                    goto L_b26;
                }
            }
            if ((uint8_t)sub_144ef6df0((void *)a1 + 288, 3) == 0) {
                v7 = a1->f0x180_f32;
                if (!(0.0f > v7)) {
                    v8 = v7;
                    sub_14093a670((void *)a1 + 288, v8 * a1->f0x140_f32);
                }
            }
        }
    }
L_b26:
    if (__builtin_expect(!!(a1->f0x22d_8 != 1), 1)) {
        return;
    }
    a1->f0x22c_8 = 0;
    a1->f0x230_8 = 0;
    if (a1->f0x220_f32 > 0.0f) {
        if (0.0f > a1->f0x20c_f32) {
            a1->f0x20c_32 = a1->f0x1b0_32;
        }
    }
    if (a1->f0x224_f32 > 0.0f) {
        if (0.0f > a1->f0x210_f32) {
            a1->f0x210_32 = a1->f0x1b0_32;
        }
    }
    if ((uint8_t)sub_144f4eea0((void *)a1 + 432, 0) == 0) {
        return;
    }
    if ((uint8_t)sub_144ef6df0((void *)a1 + 432, 2) == 0) {
        v9 = a1->f0x20c_f32;
        if (!(0.0f > v9)) {
            v10 = v9;
            sub_14093a670((void *)a1 + 432, v10 * a1->f0x1d0_f32); return;
        }
    }
    if ((uint8_t)sub_144ef6df0((void *)a1 + 432, 3) == 0) {
        v11 = a1->f0x210_f32;
        if (!(0.0f > v11)) {
            v10 = v11;
            sub_14093a670((void *)a1 + 432, v10 * a1->f0x1d0_f32); return;
        }
    }
    return;
}

void sub_1439e09d0(void *a1)
{
    uint8_t v1;

    v1 = *(uint8_t *)(a1 + 665);
    if ((v1 & 1) != 0 && *(uint8_t *)(a1 + 269) == 1) {
        *(uint8_t *)(a1 + 268) = 1;
    }
    if ((v1 & 2) != 0 && *(uint8_t *)(a1 + 413) == 1) {
        *(uint8_t *)(a1 + 412) = 1;
    }
    if ((v1 & 4) != 0 && *(uint8_t *)(a1 + 557) == 1) {
        *(uint8_t *)(a1 + 556) = 1;
    }
    return;
}

void sub_1439e0a20(void *a1)
{
    void *v1;
    uint8_t v2, v3;

    v1 = a1 + 665;
    v2 = *(uint8_t *)v1;
    if ((v2 & 1) == 0 || *(uint8_t *)(a1 + 269) != 1) {
        v3 = v2;
    } else {
        sub_1439df950(a1 + 144);
        v3 = *(uint8_t *)v1;
    }
    if ((v3 & 2) != 0 && *(uint8_t *)(a1 + 413) == 1) {
        sub_1439df950(a1 + 288);
        v3 = *(uint8_t *)v1;
    }
    if ((v3 & 4) == 0 || *(uint8_t *)(a1 + 557) != 1) {
        return;
    }
    sub_1439df950(a1 + 432); return;
}

void sub_1439e0aa0(void *a1)
{
    struct s_1439cf070_0 *v1;

    if (a1 != NULL) {
        v1 = *(ptr_u *)a1;
        if (v1 != NULL) {
            sub_1439cf070(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 200); return;
        }
    }
    return;
}

void sub_1439e0ae0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v5, v6, v8, v9, v11, v16, v17, v33, v38, v46;
    void *v2, *v3, *v4, *v12, *v18, *v20, *v23, *v25, *v26, *v28, *v29, *v40, *v42, *v43, *v45, *v48,
        *v50, *v51, *v53, *v54, *v57, *v58, *v61;
    int64_t v7, v10, v14, v15, v22, v32, v34, v35, v36, v37, v39, v47;
    uint32_t v13, v30, v56;
    v256_t v19, v21, v24, v27, v31, v41, v44, v49, v52, v55, v59, v60;
    uint8_t local_78[52];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 1847), 0)) {
        if ((int64_t)a3 >= 1) {
            v2 = a2;
            do {
                sub_1439e0ee0(local_78, a1, a2);
                v3 = *(ptr_u *)local_78;
                v4 = *(ptr_u *)&local_78[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if ((int64_t)((uint64_t)v3 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v4)) {
                    sub_1439e0ae0(v4, a2, a3);
                    v2 = v3;
                    a2 = v3;
                } else {
                    sub_1439e0ae0(a1, v3, a3);
                    v2 = a2;
                    a1 = v4;
                }
                v1 = (uint64_t)v2 - (uint64_t)a1;
                if ((int64_t)v1 < 1848) goto L_b1;
            } while (a3 != 0);
        }
        v5 = (v1 >> 3) * 0x6db6db6db6db6db7;
        v6 = v5 - 1;
        v7 = v6 >> 1;
        v8 = v6 * 56 + (uint64_t)a1;
        v9 = v7 * 56 + (uint64_t)a1;
        v10 = v5 >> 1;
        for (;;) {
            v11 = v10 - 1;
            v12 = a1 + v11 * 56;
            v13 = *(uint32_u *)v12;
            *(v256_u *)&local_78[20] = *(v256_u *)(v12 + 24);
            *(v256_u *)local_78 = *(v256_u *)(v12 + 4);
            if (v10 > v7) {
                v14 = v11;
            } else {
                v15 = v11;
                do {
                    v16 = v15 << 1;
                    v17 = v16 + 2;
                    v14 = v16 + 1;
                    if (*(uint32_u *)(a1 + v17 * 56) >= *(uint32_u *)(a1 + v14 * 56)) {
                        v14 = v17;
                    }
                    v18 = a1 + v14 * 56;
                    v19 = *(v256_u *)v18;
                    v20 = a1 + v15 * 56;
                    *(v256_u *)(v20 + 24) = *(v256_u *)(v18 + 24);
                    *(v256_u *)v20 = v19;
                    v15 = v14;
                } while (v15 < v7);
            }
            if (((uint8_t)v5 & 1) == 0 && v14 == v7) {
                v21 = *(v256_u *)v8;
                *(v256_u *)(v9 + 24) = *(v256_u *)(v8 + 24);
                *(v256_u *)v9 = v21;
                v14 = v6;
            }
            if (v14 >= v10) {
                for (;;) {
                    v22 = (v14 - 1) >> 1;
                    v23 = a1 + v22 * 56;
                    if (*(uint32_u *)v23 >= v13) break;
                    v24 = *(v256_u *)v23;
                    v25 = a1 + v14 * 56;
                    *(v256_u *)(v25 + 24) = *(v256_u *)(v23 + 24);
                    *(v256_u *)v25 = v24;
                    if (v22 < v10) {
                        v14 = v22;
                        break;
                    }
                    v14 = v22;
                }
            }
            v26 = a1 + v14 * 56;
            *(uint32_u *)v26 = v13;
            v27 = *(v256_u *)&local_78[20];
            *(v256_u *)(v26 + 4) = *(v256_u *)local_78;
            *(v256_u *)(v26 + 24) = v27;
            if (v10 > 1) {
                v10 = v11;
            } else {
                break;
            }
        }
        if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 57) {
            return;
        }
        for (;;) {
            v28 = a2 - 32;
            v29 = a2 - 56;
            v30 = *(uint32_u *)v29;
            *(v256_u *)&local_78[20] = *(v256_u *)v28;
            *(v256_u *)local_78 = *(v256_u *)(a2 - 52);
            v31 = *(v256_u *)a1;
            *(v256_u *)v28 = *(v256_u *)(a1 + 24);
            *(v256_u *)v29 = v31;
            v32 = (uint64_t)v29 - (uint64_t)a1;
            v33 = (v32 >> 3) * 7905747460161236407;
            v34 = v33 - 1;
            v35 = v34 >> 1;
            if (v35 < 1) {
                v36 = 0;
            } else {
                v37 = 0;
                do {
                    v38 = v37 << 1;
                    v39 = v38 + 2;
                    v36 = v38 + 1;
                    if (*(uint32_u *)(a1 + v39 * 56) >= *(uint32_u *)(a1 + v36 * 56)) {
                        v36 = v39;
                    }
                    v40 = a1 + v36 * 56;
                    v41 = *(v256_u *)v40;
                    v42 = a1 + v37 * 56;
                    *(v256_u *)(v42 + 24) = *(v256_u *)(v40 + 24);
                    *(v256_u *)v42 = v41;
                    v37 = v36;
                } while (v37 < v35);
            }
            if (((uint8_t)v33 & 1) == 0 && v36 == v35) {
                v43 = a1 + v34 * 56;
                v44 = *(v256_u *)v43;
                v45 = a1 + v35 * 56;
                *(v256_u *)(v45 + 24) = *(v256_u *)(v43 + 24);
                *(v256_u *)v45 = v44;
                v36 = v34;
            }
            if (v36 < 1) goto continue_b45;
            for (;;) {
                v46 = v36 - 1;
                v47 = v46 >> 1;
                v48 = a1 + v47 * 56;
                if (*(uint32_u *)v48 >= v30) break;
                v49 = *(v256_u *)v48;
                v50 = a1 + v36 * 56;
                *(v256_u *)(v50 + 24) = *(v256_u *)(v48 + 24);
                *(v256_u *)v50 = v49;
                if (v46 <= 1) {
                    v36 = 0;
                    break;
                }
                v36 = v47;
            }
        continue_b45:
            v51 = a1 + v36 * 56;
            *(uint32_u *)v51 = v30;
            v52 = *(v256_u *)&local_78[20];
            *(v256_u *)(v51 + 4) = *(v256_u *)local_78;
            *(v256_u *)(v51 + 24) = v52;
            if (v32 <= 56) {
                return;
            }
            a2 = v29;
        }
    }
L_b1:
    v53 = a1 + 56;
    if (((v53 == a2) | (a1 == a2)) != 0) {
        return;
    }
    v54 = a1;
    do {
        v55 = *(v256_u *)(v53 + 4);
        v56 = *(uint32_u *)(v54 + 56);
        *(v256_u *)&local_78[20] = *(v256_u *)(v53 + 24);
        *(v256_u *)local_78 = v55;
        if (v56 >= *(uint32_u *)a1) {
            if (v56 >= *(uint32_u *)(v53 - 56)) {
                v57 = v53;
            } else {
                v58 = v53;
                for (;;) {
                    v57 = v58 - 56;
                    v59 = *(v256_u *)v57;
                    *(v256_u *)(v58 + 24) = *(v256_u *)(v58 - 32);
                    *(v256_u *)v58 = v59;
                    if (v56 < *(uint32_u *)(v58 - 112)) {
                        v58 = v57;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v53, v54 + 112);
            v57 = a1;
        }
        *(uint32_u *)v57 = v56;
        v60 = *(v256_u *)&local_78[20];
        *(v256_u *)(v57 + 4) = *(v256_u *)local_78;
        *(v256_u *)(v57 + 24) = v60;
        v61 = v53 + 56;
        v54 = v53;
        v53 = v61;
    } while (v53 != a2);
    return;
}

void sub_1439e0ee0(struct s_1439e0ee0_0 *a1, void *a2, void *a3)
{
    void *v1, *v3, *v7, *v9, *v11, *v13, *v15, *v19, *v23, *v28, *v30, *v33, *v35, *v39, *v44, *v47, *v49,
        *v52, *v54, *v58, *v60, *v62, *v65, *v67, *v70, *v72, *v76, *v81, *v83, *v86, *v88, *v92, *v94,
        *v95, *v96, *v97, *v101, *v103, *v106, *v108, *v110, *v112, *v115, *v117, *v120, *v122, *v124,
        *v126, *v128, *v131, *v132, *v134, *v137, *v139;
    uint64_t v2, v21, v22, v25, v42, v43;
    uint32_t v4, v5, v24, v26, v41, v45, v61, v63, v78, v79, v98, v99, v105, v107;
    v256_t v6, v8, v10, v12, v14, v16, v17, v18, v20, v27, v29, v31, v32, v34, v36, v37, v38, v40, v46,
        v48, v50, v51, v53, v55, v56, v57, v59, v64, v66, v68, v69, v71, v73, v74, v75, v77, v80, v82,
        v84, v85, v87, v89, v90, v91, v93, v100, v102, v104, v109, v111, v113, v114, v116, v118, v119,
        v121, v123, v125, v127, v129, v130, v133, v135, v136, v138, v140;
    uint8_t local_68[56];

    v1 = a3 - 56;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = a2 + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * 7905747460161236407) >> 1) * 56;
    if ((int64_t)v2 < 2241) {
        v4 = *(uint32_u *)v3;
        if (v4 >= *(uint32_u *)a2) {
            v5 = v4;
        } else {
            v6 = *(v256_u *)v3;
            v7 = v3 + 24;
            *(v256_u *)&local_68[24] = *(v256_u *)v7;
            *(v256_u *)local_68 = v6;
            v8 = *(v256_u *)a2;
            v9 = a2 + 24;
            *(v256_u *)v3 = v8;
            *(v256_u *)v7 = *(v256_u *)v9;
            v10 = *(v256_u *)local_68;
            *(v256_u *)v9 = *(v256_u *)&local_68[24];
            *(v256_u *)a2 = v10;
            v5 = *(uint32_u *)v3;
        }
        if (*(uint32_u *)v1 >= v5) {
            v11 = v3;
        } else {
            v12 = *(v256_u *)v1;
            v13 = a3 - 32;
            *(v256_u *)&local_68[24] = *(v256_u *)v13;
            *(v256_u *)local_68 = v12;
            v14 = *(v256_u *)v3;
            v15 = v3 + 24;
            *(v256_u *)v13 = *(v256_u *)v15;
            *(v256_u *)v1 = v14;
            v16 = *(v256_u *)local_68;
            *(v256_u *)v3 = v16;
            *(v256_u *)v15 = *(v256_u *)&local_68[24];
            if (*(uint32_u *)v3 >= *(uint32_u *)a2) {
                v11 = v3;
            } else {
                v17 = *(v256_u *)v3;
                *(v256_u *)&local_68[24] = *(v256_u *)v15;
                *(v256_u *)local_68 = v17;
                v18 = *(v256_u *)a2;
                v19 = a2 + 24;
                *(v256_u *)v15 = *(v256_u *)v19;
                *(v256_u *)v3 = v18;
                v20 = *(v256_u *)local_68;
                *(v256_u *)v19 = *(v256_u *)&local_68[24];
                *(v256_u *)a2 = v20;
                v11 = v3;
            }
        }
    } else {
        v21 = ((v2 >> 3) * 0x6db6db6db6db6db7 + 1) >> 3;
        v22 = v21 * 56;
        v23 = a2 + v22;
        v24 = *(uint32_u *)v23;
        v25 = v21 * 112 + (uint64_t)a2;
        if (v24 >= *(uint32_u *)a2) {
            v26 = v24;
        } else {
            v27 = *(v256_u *)v23;
            v28 = v23 + 24;
            *(v256_u *)&local_68[24] = *(v256_u *)v28;
            *(v256_u *)local_68 = v27;
            v29 = *(v256_u *)a2;
            v30 = a2 + 24;
            *(v256_u *)v23 = v29;
            *(v256_u *)v28 = *(v256_u *)v30;
            v31 = *(v256_u *)local_68;
            *(v256_u *)v30 = *(v256_u *)&local_68[24];
            *(v256_u *)a2 = v31;
            v26 = *(uint32_u *)v23;
        }
        if (*(uint32_u *)v25 < v26) {
            v32 = *(v256_u *)v25;
            v33 = (void *)(v25 + 24);
            *(v256_u *)&local_68[24] = *(v256_u *)v33;
            *(v256_u *)local_68 = v32;
            v34 = *(v256_u *)v23;
            v35 = v23 + 24;
            *(v256_u *)v33 = *(v256_u *)v35;
            *(v256_u *)v25 = v34;
            v36 = *(v256_u *)local_68;
            *(v256_u *)v35 = *(v256_u *)&local_68[24];
            *(v256_u *)v23 = v36;
            if (*(uint32_u *)v23 < *(uint32_u *)a2) {
                v37 = *(v256_u *)v23;
                *(v256_u *)&local_68[24] = *(v256_u *)v35;
                *(v256_u *)local_68 = v37;
                v38 = *(v256_u *)a2;
                v39 = a2 + 24;
                *(v256_u *)v35 = *(v256_u *)v39;
                *(v256_u *)v23 = v38;
                v40 = *(v256_u *)local_68;
                *(v256_u *)v39 = *(v256_u *)&local_68[24];
                *(v256_u *)a2 = v40;
            }
        }
        v41 = *(uint32_u *)v3;
        v42 = v22 + (uint64_t)v3;
        v43 = v21 * 0xffffffffffffffc8;
        v44 = v3 + v43;
        if (v41 >= *(uint32_u *)v44) {
            v45 = v41;
        } else {
            v46 = *(v256_u *)v3;
            v47 = v3 + 24;
            *(v256_u *)&local_68[24] = *(v256_u *)v47;
            *(v256_u *)local_68 = v46;
            v48 = *(v256_u *)v44;
            v49 = v44 + 24;
            *(v256_u *)v3 = v48;
            *(v256_u *)v47 = *(v256_u *)v49;
            v50 = *(v256_u *)local_68;
            *(v256_u *)v49 = *(v256_u *)&local_68[24];
            *(v256_u *)v44 = v50;
            v45 = *(uint32_u *)v3;
        }
        if (*(uint32_u *)v42 < v45) {
            v51 = *(v256_u *)v42;
            v52 = (void *)(v42 + 24);
            *(v256_u *)&local_68[24] = *(v256_u *)v52;
            *(v256_u *)local_68 = v51;
            v53 = *(v256_u *)v3;
            v54 = v3 + 24;
            *(v256_u *)v52 = *(v256_u *)v54;
            *(v256_u *)v42 = v53;
            v55 = *(v256_u *)local_68;
            *(v256_u *)v54 = *(v256_u *)&local_68[24];
            *(v256_u *)v3 = v55;
            if (*(uint32_u *)v3 < *(uint32_u *)v44) {
                v56 = *(v256_u *)v3;
                *(v256_u *)&local_68[24] = *(v256_u *)v54;
                *(v256_u *)local_68 = v56;
                v57 = *(v256_u *)v44;
                v58 = v44 + 24;
                *(v256_u *)v54 = *(v256_u *)v58;
                *(v256_u *)v3 = v57;
                v59 = *(v256_u *)local_68;
                *(v256_u *)v58 = *(v256_u *)&local_68[24];
                *(v256_u *)v44 = v59;
            }
        }
        v60 = v1 + v43;
        v61 = *(uint32_u *)v60;
        v62 = v1 + v21 * 0xffffffffffffff90;
        if (v61 >= *(uint32_u *)v62) {
            v63 = v61;
        } else {
            v64 = *(v256_u *)v60;
            v65 = v60 + 24;
            *(v256_u *)&local_68[24] = *(v256_u *)v65;
            *(v256_u *)local_68 = v64;
            v66 = *(v256_u *)v62;
            v67 = v62 + 24;
            *(v256_u *)v65 = *(v256_u *)v67;
            *(v256_u *)v60 = v66;
            v68 = *(v256_u *)local_68;
            *(v256_u *)v67 = *(v256_u *)&local_68[24];
            *(v256_u *)v62 = v68;
            v63 = *(uint32_u *)v60;
        }
        if (*(uint32_u *)v1 < v63) {
            v69 = *(v256_u *)v1;
            v70 = a3 - 32;
            *(v256_u *)&local_68[24] = *(v256_u *)v70;
            *(v256_u *)local_68 = v69;
            v71 = *(v256_u *)v60;
            v72 = v60 + 24;
            *(v256_u *)v70 = *(v256_u *)v72;
            *(v256_u *)v1 = v71;
            v73 = *(v256_u *)local_68;
            *(v256_u *)v72 = *(v256_u *)&local_68[24];
            *(v256_u *)v60 = v73;
            if (*(uint32_u *)v60 < *(uint32_u *)v62) {
                v74 = *(v256_u *)v60;
                *(v256_u *)&local_68[24] = *(v256_u *)v72;
                *(v256_u *)local_68 = v74;
                v75 = *(v256_u *)v62;
                v76 = v62 + 24;
                *(v256_u *)v72 = *(v256_u *)v76;
                *(v256_u *)v60 = v75;
                v77 = *(v256_u *)local_68;
                *(v256_u *)v76 = *(v256_u *)&local_68[24];
                *(v256_u *)v62 = v77;
            }
        }
        v78 = *(uint32_u *)v3;
        if (v78 >= *(uint32_u *)v23) {
            v79 = v78;
        } else {
            v80 = *(v256_u *)v3;
            v81 = v3 + 24;
            *(v256_u *)&local_68[24] = *(v256_u *)v81;
            *(v256_u *)local_68 = v80;
            v82 = *(v256_u *)v23;
            v83 = v23 + 24;
            *(v256_u *)v3 = v82;
            *(v256_u *)v81 = *(v256_u *)v83;
            v84 = *(v256_u *)local_68;
            *(v256_u *)v83 = *(v256_u *)&local_68[24];
            *(v256_u *)v23 = v84;
            v79 = *(uint32_u *)v3;
        }
        if (*(uint32_u *)v60 >= v79) {
            v11 = v3;
        } else {
            v85 = *(v256_u *)v60;
            v86 = v60 + 24;
            *(v256_u *)local_68 = v85;
            *(v256_u *)&local_68[24] = *(v256_u *)v86;
            v87 = *(v256_u *)v3;
            v88 = v3 + 24;
            *(v256_u *)v86 = *(v256_u *)v88;
            *(v256_u *)v60 = v87;
            v89 = *(v256_u *)local_68;
            *(v256_u *)v88 = *(v256_u *)&local_68[24];
            *(v256_u *)v3 = v89;
            if (*(uint32_u *)v3 >= *(uint32_u *)v23) {
                v11 = v3;
            } else {
                v90 = *(v256_u *)v3;
                *(v256_u *)&local_68[24] = *(v256_u *)v88;
                *(v256_u *)local_68 = v90;
                v91 = *(v256_u *)v23;
                v92 = v23 + 24;
                *(v256_u *)v3 = v91;
                *(v256_u *)v88 = *(v256_u *)v92;
                v93 = *(v256_u *)local_68;
                *(v256_u *)v92 = *(v256_u *)&local_68[24];
                *(v256_u *)v23 = v93;
                v11 = v3;
            }
        }
    }
    while ((uint64_t)v11 > (uint64_t)a2) {
        v94 = v11 - 56;
        if (*(uint32_u *)v11 != *(uint32_u *)v94) break;
        v11 = v94;
    }
    v95 = v3 + 56;
    while ((uint64_t)v95 < (uint64_t)a3) {
        if (*(uint32_u *)v11 != *(uint32_u *)v95) break;
        v95 = v95 + 56;
    }
    v96 = v95;
    v97 = v11;
    for (;;) {
        if ((uint64_t)v95 < (uint64_t)a3) {
            v98 = *(uint32_u *)v11;
            v99 = *(uint32_u *)v95;
            if (v98 >= v99) {
                if (v98 > v99) goto L_1439e143b;
                if (v95 != v96) {
                    v100 = *(v256_u *)v96;
                    v101 = v96 + 24;
                    *(v256_u *)&local_68[24] = *(v256_u *)v101;
                    *(v256_u *)local_68 = v100;
                    v102 = *(v256_u *)v95;
                    v103 = v95 + 24;
                    *(v256_u *)v101 = *(v256_u *)v103;
                    *(v256_u *)v96 = v102;
                    v104 = *(v256_u *)local_68;
                    *(v256_u *)v103 = *(v256_u *)&local_68[24];
                    *(v256_u *)v95 = v104;
                }
                v96 = v96 + 56;
            }
            v95 = v95 + 56;
            continue;
        }
    L_1439e143b:
        if ((uint64_t)v97 > (uint64_t)a2) {
            for (;;) {
                v105 = *(uint32_u *)v11;
                v106 = v97 - 56;
                v107 = *(uint32_u *)v106;
                if (v107 >= v105) {
                    if (v107 > v105) break;
                    v108 = v11 - 56;
                    if (v97 == v11) {
                        v11 = v108;
                    } else {
                        v109 = *(v256_u *)v108;
                        v110 = v11 - 32;
                        *(v256_u *)&local_68[24] = *(v256_u *)v110;
                        *(v256_u *)local_68 = v109;
                        v111 = *(v256_u *)v106;
                        v112 = v97 - 32;
                        *(v256_u *)v110 = *(v256_u *)v112;
                        v113 = *(v256_u *)local_68;
                        *(v256_u *)v108 = v111;
                        *(v256_u *)v112 = *(v256_u *)&local_68[24];
                        *(v256_u *)v106 = v113;
                        v11 = v108;
                    }
                }
                if ((uint64_t)v106 <= (uint64_t)a2) goto L_b49;
                v97 = v106;
            }
        }
        v106 = v97;
    L_b49:
        if (v95 == a3 && v106 == a2) {
            a1->f0x0_64 = (uint64_t)v11;
            a1->f0x8_64 = (uint64_t)v96;
            return;
        }
        if (v106 == a2) {
            if (v96 != v95) {
                v114 = *(v256_u *)v11;
                v115 = v11 + 24;
                *(v256_u *)&local_68[24] = *(v256_u *)v115;
                *(v256_u *)local_68 = v114;
                v116 = *(v256_u *)v96;
                v117 = v96 + 24;
                *(v256_u *)v115 = *(v256_u *)v117;
                *(v256_u *)v11 = v116;
                v118 = *(v256_u *)local_68;
                *(v256_u *)v117 = *(v256_u *)&local_68[24];
                *(v256_u *)v96 = v118;
            }
            v119 = *(v256_u *)v11;
            v120 = v11 + 24;
            *(v256_u *)&local_68[24] = *(v256_u *)v120;
            *(v256_u *)local_68 = v119;
            v121 = *(v256_u *)v95;
            v122 = v95 + 24;
            *(v256_u *)v120 = *(v256_u *)v122;
            *(v256_u *)v11 = v121;
            v123 = *(v256_u *)local_68;
            *(v256_u *)v122 = *(v256_u *)&local_68[24];
            *(v256_u *)v95 = v123;
            v95 = v95 + 56;
            v11 = v11 + 56;
            v96 = v96 + 56;
            v97 = a2;
        } else {
            v97 = v106 - 56;
            if (v95 == a3) {
                v124 = v11 - 56;
                if (v106 != v11) {
                    v125 = *(v256_u *)v97;
                    v126 = v106 - 32;
                    *(v256_u *)&local_68[24] = *(v256_u *)v126;
                    *(v256_u *)local_68 = v125;
                    v127 = *(v256_u *)v124;
                    v128 = v11 - 32;
                    *(v256_u *)v126 = *(v256_u *)v128;
                    *(v256_u *)v97 = v127;
                    v129 = *(v256_u *)local_68;
                    *(v256_u *)v128 = *(v256_u *)&local_68[24];
                    *(v256_u *)v124 = v129;
                }
                v130 = *(v256_u *)v124;
                v131 = v11 - 32;
                *(v256_u *)&local_68[24] = *(v256_u *)v131;
                *(v256_u *)local_68 = v130;
                v132 = v96 - 56;
                v133 = *(v256_u *)v132;
                v134 = v96 - 32;
                *(v256_u *)v131 = *(v256_u *)v134;
                *(v256_u *)v124 = v133;
                v135 = *(v256_u *)local_68;
                *(v256_u *)v134 = *(v256_u *)&local_68[24];
                *(v256_u *)v132 = v135;
                v11 = v124;
                v96 = v132;
            } else {
                v136 = *(v256_u *)v95;
                v137 = v95 + 24;
                *(v256_u *)&local_68[24] = *(v256_u *)v137;
                *(v256_u *)local_68 = v136;
                v138 = *(v256_u *)v97;
                v139 = v106 - 32;
                *(v256_u *)v137 = *(v256_u *)v139;
                *(v256_u *)v95 = v138;
                v140 = *(v256_u *)local_68;
                *(v256_u *)v139 = *(v256_u *)&local_68[24];
                *(v256_u *)v97 = v140;
                v95 = v95 + 56;
            }
        }
    }
}

void sub_1439e1660(void *a1)
{
    sub_144d95480(a1, &g_14aaf4150); return;
}

void sub_1439e1670(void *a1, uint32_t a2, void *a3)
{
    int16_t v1;
    void *v2, *v7, *v13;
    uint64_t v3, v5, v6, v8, v10, v11, v12, v15;
    uint32_t v4, v9, v14;

    *(uint32_u *)a1 = 0;
    if (a2 == 0) {
        return;
    }
    v1 = *(uint16_u *)&g_14aaf4148;
    v2 = *(ptr_u *)&g_14aaf4140;
    if (*(uint8_t *)&g_14aaf4138 != 1) {
        if (v1 == 0) {
            return;
        }
        v3 = 0;
        do {
            v4 = *(uint32_u *)(a3 + (v3 << 2));
            v5 = 0;
            do {
                if (__builtin_expect(!!(*(uint32_u *)(v2 + (v5 << 3)) == v4), 0)) {
                    if ((uint32_t)v5 == -1) break;
                    v6 = (uint32_t)v5;
                    *(uint32_u *)a1 = *(uint32_u *)(v2 + (v6 << 3));
                    return;
                }
                v5 = v5 + 1;
            } while (v1 != v5);
            v3 = v3 + 1;
        } while (v3 != a2);
    } else {
        if (v1 == 0) {
            return;
        }
        v7 = v2 + ((uint64_t)v1 << 3);
        v8 = 0;
        do {
            v9 = *(uint32_u *)(a3 + (v8 << 2));
            v10 = v1;
            v11 = (uint64_t)v2;
            do {
                v12 = v10 >> 1;
                v13 = (void *)(v11 + (v12 << 3));
                v14 = *(uint32_u *)v13;
                v10 = v14 >= v9 ? v12 : ~v12 + v10;
                v11 = v14 < v9 ? (uint64_t)v13 + 8 : v11;
            } while ((int64_t)v10 > 0);
            if (v11 == (uint64_t)v7 || *(uint32_u *)v11 != v9) goto continue_1439e16ff;
            v15 = v11 - (uint64_t)v2;
            if ((~v15 & 0x7fffffff8) != 0) {
                v6 = (v15 >> 3) & 0xffffffff;
                *(uint32_u *)a1 = *(uint32_u *)(v2 + (v6 << 3));
                return;
            }
        continue_1439e16ff:
            v8 = v8 + 1;
        } while (v8 != a2);
    }
    return;
}

void sub_1439e1760(struct s_1439e1760_0 *a1, int32_t a2, uint32_t a3, uint128_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2, v6, v9, v10, v13, v14, v15, v17, v18, v22, v23, v24, v26;
    bool v3;
    int32_t v4, v5;
    uint64_t v7, v8, v19;
    struct s_1439e1760_35 *v11;
    struct s_1439e1760_36 *v12;
    struct s_1439e1760_37 *v16;
    struct s_1439e1760_32 *v20;
    struct s_1439e1760_33 *v21;
    struct s_1439e1760_34 *v25;

    v1 = a6;
    v2 = a5;
    if (a2 > 17) {
        return;
    }
    v3 = a2 != 17;
    v4 = v3 ? a2 : 14;
    v5 = v3 ? a2 : 0;
    if (v5 > v4) {
        return;
    }
    v6 = a1->f0x1414_32;
    if (v6 == 0) {
        return;
    }
    v7 = 1;
    v8 = (uint32_t)v5;
    v9 = v6;
    for (;;) {
        if (__builtin_expect(!!((uint32_t)v7 == 0), 1)) {
            v7 = 0;
        } else if (0.0f >= as_f32((uint32_t)a4)) {
            v10 = 0;
            do {
                v11 = (struct s_1439e1760_35 *)sub_144ef6cc0(*(uint16_u *)((void *)a1 + ((uint64_t)v10 << 1) + 5144));
                if ((uint32_t)v8 != v11->f0x260_32) goto continue_b43;
                v12 = (struct s_1439e1760_36 *)sub_144ef6cb0(v11->f0x270_32);
                if (v12 == NULL) goto continue_b43;
                if (v12->f0x4_32 != 0) goto continue_b43;
                v13 = v12->f0xc_32;
                v14 = v11->f0x84_32;
                if (__builtin_expect(!!(v14 == 0), 0)) {
                    v15 = v13;
                } else {
                    v16 = (struct s_1439e1760_37 *)sub_144ef6ea0(v14);
                    if (v16 == NULL) {
                        v15 = v13;
                    } else {
                        v15 = (v16->f0x4_8 & 1) != 0 ? v13 & 0xffffbfff : v13;
                    }
                }
                if (v2 != -1 && (v15 & v2) == 0) goto continue_b43;
                v17 = v12->f0x0_32;
                if (v17 == 0) goto continue_b43;
                if (a3 != 0 && a3 != 0x45835226 && v17 != a3) goto continue_b43;
                if (v1 == 0 || (v11->f0x80_8 & 4) != 0) {
                    sub_1409996b0(a1, v11);
                    v10 = v10 - 1;
                    v9 = a1->f0x1414_32;
                }
            continue_b43:
                v18 = v10 + 1;
                v10 = v18;
            } while (v10 < v9);
            v7 = v9;
        } else {
            v19 = 0;
            do {
                v20 = (struct s_1439e1760_32 *)sub_144ef6cc0(*(uint16_u *)((void *)a1 + (v19 << 1) + 5144));
                if ((uint32_t)v8 != v20->f0x260_32) goto continue_b23;
                v21 = (struct s_1439e1760_33 *)sub_144ef6cb0(v20->f0x270_32);
                if (v21 == NULL) goto continue_b23;
                if (v21->f0x4_32 != 0) goto continue_b23;
                v22 = v21->f0xc_32;
                v23 = v20->f0x84_32;
                if (__builtin_expect(!!(v23 == 0), 0)) {
                    v24 = v22;
                } else {
                    v25 = (struct s_1439e1760_34 *)sub_144ef6ea0(v23);
                    if (__builtin_expect(!!(v25 == NULL), 1)) {
                        v24 = v22;
                    } else {
                        v24 = (v25->f0x4_8 & 1) != 0 ? v22 & 0xffffbfff : v22;
                    }
                }
                if (v2 != -1 && (v24 & v2) == 0) goto continue_b23;
                v26 = v21->f0x0_32;
                if (v26 == 0) goto continue_b23;
                if (a3 != 0 && a3 != 0x45835226 && v26 != a3) goto continue_b23;
                if (v1 == 0 || (v20->f0x80_8 & 4) != 0) {
                    sub_1439e0610(v20, a4);
                    v9 = a1->f0x1414_32;
                }
            continue_b23:
                v19 = v19 + 1;
                v7 = v9;
            } while (v19 < v7);
        }
        if ((uint32_t)v8 != (uint32_t)v4) {
            v8 = (uint32_t)(v8 + 1);
        } else {
            break;
        }
    }
    return;
}

int32_t sub_1439e19b0(struct s_1439e19b0_0 *a1)
{
    uint32_t v1, v2;
    uint64_t v3;
    struct s_1439e19b0_32 *v4;
    struct s_1439e19b0_33 *v5;

    v1 = a1->f0x1414_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = (struct s_1439e19b0_32 *)sub_144ef6cc0(*(uint16_u *)((void *)a1 + (v3 << 1) + 5144));
            if (v4 == NULL) goto continue_b6;
            v5 = (struct s_1439e19b0_33 *)sub_144ef6cb0(v4->f0x270_32);
            if (v5 != NULL && v5->f0x4_32 == 0) {
                v2 = v2 | ((uint32_t)1 << ((uint32_t)(((uint64_t)v5 & 0xffffffffffffff00) | v4->f0x260_8) & 0x1f));
            }
        continue_b6:
            v3 = v3 + 1;
        } while (v1 != v3);
    }
    return v2;
}

void sub_1439e1a20(struct s_1439e1a20_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v2, v3, v5, v8, v9, v10, v13;
    struct s_1439e1a20_34 *v4;
    struct s_1439e1a20_35 *v6;
    struct s_1439e1a20_36 *v7;
    struct s_1439e1a20_32 *v11;
    struct s_1439e1a20_33 *v12;

    v1 = a1->f0x1414_32;
    if (v1 == 0) {
        return;
    }
    if (a3 == 0) {
        v2 = 0;
        v3 = v1;
        for (;;) {
            v4 = (struct s_1439e1a20_34 *)sub_144ef6cc0(*(uint16_u *)((void *)a1 + ((uint64_t)v2 << 1) + 5144));
            if (v4 == NULL) goto continue_b17;
            v5 = v4->f0x84_32;
            if (v5 != 0) {
                v6 = (struct s_1439e1a20_35 *)sub_144ef6ea0(v5);
                if (v6 != NULL && (v6->f0x4_8 & 1) != 0) goto continue_b17;
            }
            v7 = (struct s_1439e1a20_36 *)sub_144ef6cb0(v4->f0x270_32);
            if (v7 == NULL || v7->f0x4_32 != 0) goto continue_b17;
            if ((a2 >> (v4->f0x260_32 & 0x1f)) & 1) {
                sub_1409996b0(a1, v4);
                v2 = v2 - 1;
                v3 = a1->f0x1414_32;
            }
        continue_b17:
            v8 = v2 + 1;
            if (v8 >= v3) {
                return;
            }
            v2 = v8;
        }
    } else {
        v9 = 0;
        v10 = v1;
    }
    do {
        v11 = (struct s_1439e1a20_32 *)sub_144ef6cc0(*(uint16_u *)((void *)a1 + ((uint64_t)v9 << 1) + 5144));
        if (v11 == NULL) goto continue_b7;
        v12 = (struct s_1439e1a20_33 *)sub_144ef6cb0(v11->f0x270_32);
        if (v12 == NULL || v12->f0x4_32 != 0) goto continue_b7;
        if ((a2 >> (v11->f0x260_32 & 0x1f)) & 1) {
            sub_1409996b0(a1, v11);
            v9 = v9 - 1;
            v10 = a1->f0x1414_32;
        }
    continue_b7:
        v13 = v9 + 1;
        v9 = v13;
    } while (v9 < v10);
    return;
}

void sub_1439e1b20(struct s_1439e1b20_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x1414_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 1;
        v3 = 0;
        do {
            sub_1439e09d0(sub_144ef6cc0(*(uint16_u *)((void *)a1 + v3 + 5144)));
            v3 = v3 + 2;
        } while (v2 != v3);
    }
    return;
}

void sub_1439e1b60(struct s_1439e1b60_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v3;

    v1 = a1->f0x1414_32;
    if (v1 != 0) {
        v2 = (uint64_t)v1 << 1;
        v3 = 0;
        do {
            sub_1439e0a20(sub_144ef6cc0(*(uint16_u *)((void *)a1 + v3 + 5144)));
            v3 = v3 + 2;
        } while (v2 != v3);
    }
    return;
}

void sub_1439e1ba0(int32_t a1, struct s_1439e1ba0_1 *a2)
{
    if (__builtin_expect(!!(a1 > 0), 0)) {
        a2->f0x3e0_32 = 0;
        a2->f0x3c8_64 = 0;
    }
    return;
}

void sub_1439e1bc0(void *a1, uint32_t a2)
{
    uint32_t v1, v2, v5, v7, v9, v16, v17, v20, v22, v24, v32, v37, v38, v39, v40;
    bool v3, v6, v11, v15, v18, v21, v26, v30;
    uint64_t v4, v19, v33, v34, v35, v36;
    int64_t v8, v10, v12, v13, v14, v23, v25, v27, v28, v29;
    void *v31;
    uint8_t local_68[32];
    uint8_t local_48[8];

    if (*(uint32_u *)&g_14ab1a628 == 0) {
        return;
    }
    if (*(uint64_u *)&g_14ab1a670 == 0) {
        v1 = *(uint32_u *)&g_14ab1a658;
        for (;;) {
            if ((v1 & 0x10000ff) == 0) {
                v2 = atomic_cas32((uint64_t)&g_14ab1a658, v1, v1 | 0x1000000);
                v3 = v1 == v2;
                if (v1 == v2) break;
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
            } else {
                v4 = v1;
                v5 = atomic_cas32((uint64_t)&g_14ab1a658, v1, v1 + 0x10000);
                v6 = v1 == v5;
                if (v1 != v5) {
                    v1 = v6 ? v4 : (uint64_t)v5;
                    continue;
                }
                v7 = ((uint32_t)*(uint64_u *)&g_14ab1a668 >> 7) & 0xffffff;
                if (v7 != 0) {
                    v8 = *(uint64_u *)&g_14ab1a668;
                    v9 = v7;
                    for (;;) {
                        if (__builtin_expect(!!(v8 < 4294967296), 0)) {
                            pause();
                            v8 = *(uint64_u *)&g_14ab1a668;
                        } else {
                            v10 = atomic_cas64((uint64_t)&g_14ab1a668, (uint64_t)v8, (uint64_t)(v8 + -4294967296));
                            v11 = v8 == v10;
                            v12 = v11 ? v8 : v10;
                            if (v8 == v12) goto L_b19;
                            v8 = v12;
                        }
                        if (v9 == 1) break;
                        v9 = v9 - 1;
                    }
                }
                v13 = *(uint64_u *)&g_14ab1a668;
                do {
                    *(uint64_u *)local_48 = v13;
                    for (; v13 <= 4294967295; v13 = *(uint64_u *)local_48) {
                        if ((uint8_t)sub_140006180(&g_14ab1a668, 1, local_48) != 0) goto L_b19;
                    }
                    v14 = atomic_cas64((uint64_t)&g_14ab1a668, (uint64_t)v13, (uint64_t)(v13 + -4294967296));
                    v15 = v13 == v14;
                    v13 = v15 ? v13 : v14;
                } while (*(uint64_u *)local_48 != (uint64_t)v13);
            L_b19:
                v1 = v4;
            }
        }
        if (*(uint64_u *)&g_14ab1a670 == 0) {
            *(uint64_u *)&g_14ab1a670 = sub_144e333d0(*(uint32_u *)&g_14ab1a628 << 3, 4, 1, 1);
        }
        sub_140465670(&g_14ab1a658);
    }
    for (;;) {
        v16 = *(uint32_u *)&g_14ab1a658;
        for (;;) {
            if (__builtin_expect(!!((v16 & 0x1ff0000) == 0), 1)) {
                v17 = atomic_cas32((uint64_t)&g_14ab1a658, v16, v16 + 1);
                v18 = v16 == v17;
                if (v16 == v17) break;
                v16 = v18 ? (uint64_t)v16 : (uint64_t)v17;
            } else {
                v19 = v16;
                v20 = atomic_cas32((uint64_t)&g_14ab1a658, v16, v16 + 256);
                v21 = v16 == v20;
                if (v16 != v20) {
                    v16 = v21 ? v19 : (uint64_t)v20;
                    continue;
                }
                v22 = ((uint32_t)*(uint64_u *)&g_14ab1a660 >> 7) & 0xffffff;
                if (__builtin_expect(!!(v22 != 0), 1)) {
                    v23 = *(uint64_u *)&g_14ab1a660;
                    v24 = v22;
                    for (;;) {
                        if (__builtin_expect(!!(v23 < 4294967296), 0)) {
                            pause();
                            v23 = *(uint64_u *)&g_14ab1a660;
                        } else {
                            v25 = atomic_cas64((uint64_t)&g_14ab1a660, (uint64_t)v23, (uint64_t)(v23 + -4294967296));
                            v26 = v23 == v25;
                            v27 = v26 ? v23 : v25;
                            if (v23 == v27) goto L_b40;
                            v23 = v27;
                        }
                        if (v24 == 1) break;
                        v24 = v24 - 1;
                    }
                }
                v28 = *(uint64_u *)&g_14ab1a660;
                do {
                    *(uint64_u *)local_48 = v28;
                    for (; v28 <= 4294967295; v28 = *(uint64_u *)local_48) {
                        if ((uint8_t)sub_140006180(&g_14ab1a660, 1, local_48) != 0) goto L_b40;
                    }
                    v29 = atomic_cas64((uint64_t)&g_14ab1a660, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                    v30 = v28 == v29;
                    v28 = v30 ? v28 : v29;
                } while (*(uint64_u *)local_48 != (uint64_t)v28);
            L_b40:
                v16 = v19;
            }
        }
        v31 = *(ptr_u *)&g_14ab1a670;
        if (v31 == NULL) goto continue_1439e1e01;
        v32 = atomic_add32((uint64_t)&g_14ab1a678, a2);
        memcpy(v31 + ((uint64_t)v32 << 3), a1, (uint64_t)a2 << 3);
        sub_140323580(&g_14ab1a658);
        *(uint64_u *)local_48 = 0;
        v33 = a2 + (a2 == 0);
        v34 = 0;
        do {
            v35 = v34 + 1;
            v36 = (uint64_t)local_68 + ((uint64_t)((*(uint32_u *)(a1 + (v34 << 3) + 4) >> 30) & 1) << 2) + 32;
            *(uint32_u *)v36 = *(uint32_u *)v36 + 1;
            v34 = v35;
        } while (v33 != v34);
        v37 = *(uint32_u *)local_48;
        if (v37 != 0) {
            v38 = atomic_add32((uint64_t)&g_14ab1a67c, v37);
        }
        v39 = *(uint32_u *)&local_48[4];
        if (v39 == 0) break;
        v40 = atomic_add32((uint64_t)&g_14ab1a680, v39);
        break;
    continue_1439e1e01:
        sub_140323580(&g_14ab1a658);
    }
    return;
}

void sub_1439e1e90(void)
{
    struct s_1439e1e90_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1439e1e90_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000157;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 343) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_58);
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_145b2dbc0(v5); return;
    }
    return;
}

void sub_1439e1f70(void)
{
    struct s_1439e1f70_32 *v1;
    uint32_t v2, v4;
    uint64_t v3, v7;
    struct s_1439e1f70_33 *v5;
    void *v6;
    uint8_t local_d8[32];
    uint8_t local_b8[32];
    uint8_t local_98[32];
    uint8_t local_78[32];
    uint8_t local_58[64];

    sub_145b56160();
    v1 = *(ptr_u *)&g_14abcd238;
    sub_1401bd1f0(local_58, 0, 0);
    *(uint64_u *)&local_58[29] = 0;
    *(uint64_u *)&local_58[24] = 0;
    *(uint32_u *)&local_58[37] = 1;
    *(uint8_t *)&local_58[41] = 1;
    *(uint64_u *)&local_58[44] = 0;
    *(uint64_u *)&local_58[56] = 0;
    *(v256_u *)local_d8 = v256(0, 0, 0, 0);
    *(v256_u *)local_b8 = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    *(v256_u *)local_78 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_58[16] = 0xffffffff00000156;
    v2 = v1->f0x4_32 + 1;
    v3 = 0xffffffffffffff40;
    for (;;) {
        v4 = v2 - 1;
        if (v2 == 1) {
            v5 = (void *)v1 + 96;
            break;
        }
        v6 = (void *)v1->f0x8_64;
        v7 = v3 + 192;
        if (*(uint32_u *)(v6 + v3 + 336) == 342) {
            v5 = v6 + v7;
            break;
        }
        v2 = v4;
        v3 = v7;
    }
    sub_1403c9020(local_58);
    if (__builtin_expect(!!(v5->f0x94_32 != -1), 0)) {
        sub_1439e1e90();
        sub_145b2dc40(v5); return;
    }
    return;
}

void sub_1439e2050(void)
{
    struct s_1439e2050_33 *v1;
    struct s_142496ac0_1 *v2;
    struct s_1406eb740_0 *v3;
    struct s_1406eb740_2 *v4;
    struct s_1439e2050_32 *v5;
    uint16_t v6;
    uint8_t local_1c[12];

    if (__builtin_expect(!!(*(uint64_u *)&g_14ab2b930 == 0), 0)) {
        v1 = (struct s_1439e2050_33 *)sub_144f97130(192);
        sub_145cac600(v1);
        *(ptr_u *)&g_14ab2b930 = v1;
        v1->f0x8_64 = 0x1000000020;
        v2 = *(ptr_u *)&g_14aaf6bc0;
        v1->f0x10_32 = 32;
        v1->f0x0_32 = 0x18000;
        sub_145eb2d70(v1);
        v1->f0x14_32 = 128;
        sub_142496ac0(v1, v2, 0xc2c683c4);
        sub_145cac670(v1);
        sub_1424968b0(v1);
        v3 = (struct s_1406eb740_0 *)sub_145d9b430(v1);
        v4 = *(ptr_u *)&g_14ab2b938;
        v1->f0x20_64 = (uint64_t)v3;
        *(uint64_u *)local_1c = 0xffffffff00000000;
        *(uint32_u *)&local_1c[8] = 0;
        *(uint64_u *)&g_14ab2b938 = sub_1406eb740(v3, local_1c, v4);
    }
    v5 = *(ptr_u *)&g_14aaf6bc0;
    v6 = v5->f0xcf8_16;
    *(uint8_t *)&g_14ab1a5c8 = (uint8_t)sub_144f28cd0(v5->f0xc80_64, v6, 0x354eaa70);
    *(uint8_t *)&g_14ab1a5c9 = (uint8_t)sub_144f28cd0(v5->f0xc80_64, v6, 0x1db0c60c);
    *(uint8_t *)&g_14ab1a5ca = (uint8_t)sub_144f28cd0(v5->f0xc80_64, v6, 0xdc0a9e82);
    *(uint8_t *)&g_14ab1a5cb = (uint8_t)sub_144f28cd0(v5->f0xc80_64, v6, 0x4f1b39fd);
    *(uint16_u *)&g_14ab1a5cc = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1408e8930)(0xa7a9d293, 1, 253);
    *(uint16_u *)&g_14ab1a5ce = (uint16_t)sub_1408e8930(0x90d793, 1);
    *(uint16_u *)&g_14ab1a5d0 = (uint16_t)sub_1408e8930(0x7f2df52a, 1);
    *(uint16_u *)&g_14ab1a5ee = (uint16_t)sub_1408e8930(0xd0a9b0e9, 1);
    *(uint16_u *)&g_14ab1a5d2 = (uint16_t)sub_1408e8930(0x83b91a83, 1);
    *(uint16_u *)&g_14ab2b942 = (uint16_t)sub_1408e8930(0x83b83688, 1);
    *(uint16_u *)&g_14ab2b940 = (uint16_t)sub_1408e8930(0xb43294ec, 1);
    *(uint16_u *)&g_14ab1a5d4 = (uint16_t)sub_1408e8930(0x444c0c8a, 1);
    *(uint16_u *)&g_14ab1a5d6 = (uint16_t)sub_1408e8930(0xc917b24a, 1);
    *(uint16_u *)&g_14ab1a4d8 = (uint16_t)sub_1408e8930(0xa0c7fe47, 1);
    *(uint16_u *)&g_14ab1a5da = (uint16_t)sub_1408e8930(0x678fc448, 1);
    *(uint16_u *)&g_14ab1a5e2 = (uint16_t)sub_1408e8930(0x10b2522b, 0);
    *(uint16_u *)&g_14ab1a5e4 = (uint16_t)sub_1408e8930(0x389308f2, 0);
    *(uint16_u *)&g_14ab1a5e6 = (uint16_t)sub_1408e8930(0x5461a7ff, 0);
    *(uint16_u *)&g_14ab1a5e8 = (uint16_t)sub_1408e8930(0xcc8cc8bd, 0);
    *(uint16_u *)&g_14ab1a5ea = (uint16_t)sub_1408e8930(0x33343a84, 0);
    *(uint16_u *)&g_14ab1a5ec = (uint16_t)sub_1408e8930(0x94d157cb, 0);
    *(uint16_u *)&g_14ab1a5f0 = (uint16_t)sub_1408e8930(0xb460f4dd, 3);
    ((void (*)(FD_ANYARGS))sub_141e6c8b0)(221); return;
}

void sub_1439e22f0(void)
{
    sub_145d9b330(sub_14504c1b0()); return;
}

void sub_1439e2310(uint32_t a1)
{
    struct s_144faf600_0 *v1;
    struct s_144faf600_0 *v2;
    struct s_144faf600_0 *v3;
    struct s_144faf600_0 *v4;
    struct s_1439e2310_47 *v5;
    struct s_144faf600_0 *v6;
    struct s_144faf600_0 *v7;
    struct s_144faf600_0 *v8;
    struct s_144fb0380_0 *v9;
    struct s_1439e2310_32 *v10;
    struct s_144faf600_0 *v11;
    struct s_141b78860_0 *v12;
    struct s_144faf600_0 *v13;
    struct s_1439e2310_33 *v14;
    struct s_144faf600_0 *v15;
    struct s_1439e2310_34 *v16;
    struct s_144faf600_0 *v17;
    struct s_1439e2310_35 *v18;
    struct s_144faf600_0 *v19;
    struct s_1439e2310_36 *v20;
    struct s_144faf600_0 *v21;
    struct s_1439e2310_37 *v22;
    struct s_144faf600_0 *v23;
    struct s_1439e2310_38 *v24;
    struct s_144faf600_0 *v25;
    struct s_1439e2310_39 *v26;
    struct s_144faf600_0 *v27;
    struct s_1439e2310_40 *v28;
    struct s_144faf600_0 *v29;
    struct s_1439e2310_41 *v30;
    struct s_144faf600_0 *v31;
    struct s_1439e2310_42 *v32;
    struct s_144faf600_0 *v33;
    struct s_141b78860_0 *v34;
    struct s_141b78860_0 *v35;
    struct s_141b78860_0 *v36;
    struct s_144faf600_0 *v37;
    struct s_144faf600_0 *v38;
    struct s_144faf600_0 *v39;
    uint64_t v40, v62, v65, v66, v68, v69;
    struct s_142495b90_0 *v41;
    struct s_142495b90_0 *v42;
    struct s_1439e2310_43 *v43;
    struct s_141b78860_0 *v44;
    struct s_141b78860_0 *v45;
    struct s_141b78860_0 *v46;
    struct s_144faf600_0 *v47;
    struct s_144faf600_0 *v48;
    struct s_144faf600_0 *v49;
    struct s_1439e2310_44 *v50;
    struct s_144faf600_0 *v51;
    struct s_144faf600_0 *v52;
    struct s_144faf600_0 *v53;
    struct s_1439e2310_45 *v54;
    struct s_144faf600_0 *v55;
    struct s_141b78860_0 *v56;
    struct s_14047c8a0_0 *v57;
    struct s_141b78860_0 *v58;
    struct s_14047c8a0_0 *v59;
    struct s_1439e2310_46 *v60;
    struct s_144faf600_0 *v61;
    struct s_141a42a40_0 *v63;
    uint32_t v64, v67;

    if (__builtin_expect(!!(a1 == 4), 0)) {
        v1 = *(ptr_u *)&g_14ab1a598;
        if (v1 != NULL) {
            sub_144faf600(v1);
            *(uint64_u *)&g_14ab1a598 = 0;
        }
        v2 = *(ptr_u *)&g_14ab1a5a0;
        if (v2 != NULL) {
            sub_144faf600(v2);
            *(uint64_u *)&g_14ab1a5a0 = 0;
        }
        v3 = *(ptr_u *)&g_14ab1a5a8;
        if (v3 != NULL) {
            sub_144faf600(v3);
            *(uint64_u *)&g_14ab1a5a8 = 0;
        }
        v4 = *(ptr_u *)&g_14ab1a5b0;
        if (v4 != NULL) {
            sub_144faf600(v4);
            *(uint64_u *)&g_14ab1a5b0 = 0;
        }
        v5 = *(ptr_u *)&g_14aaf6b88;
        if (v5 == NULL) {
            return;
        }
        v6 = (struct s_144faf600_0 *)v5->f0x0_64;
        if (v6 != NULL) {
            sub_144faf600(v6);
            v5->f0x0_64 = 0;
        }
        v7 = (struct s_144faf600_0 *)v5->f0x8_64;
        if (v7 != NULL) {
            sub_144faf600(v7);
            v5->f0x8_64 = 0;
        }
        v8 = (struct s_144faf600_0 *)v5->f0x10_64;
        if (v8 != NULL) {
            sub_144faf600(v8);
            v5->f0x10_64 = 0;
        }
        sub_142495980(v5);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
        *(uint64_u *)&g_14aaf6b88 = 0;
    } else {
        if (__builtin_expect(!!(a1 != 8), 1)) {
            if (a1 != 1) {
                return;
            }
            v9 = *(ptr_u *)&g_14aaf6b60;
            if (v9 != NULL) {
                sub_144fb0380(v9);
                *(uint64_u *)&g_14aaf6b60 = 0;
            }
            sub_1456ff980(*(uint16_u *)&g_14ab1a4e2);
            sub_142475780(*(uint16_u *)&g_14ab1a4e4);
            sub_142475570(*(uint8_t *)&g_14ab1a4e6);
            v10 = *(ptr_u *)&g_14ab1a4b8;
            v11 = (struct s_144faf600_0 *)v10->f0x8_64;
            sub_141b78860(v10);
            *(uint64_u *)&g_14ab1a4b8 = 0;
            sub_144faf600(v11);
            v12 = *(ptr_u *)&g_14ab1a4a0;
            if (v12 != NULL) {
                sub_141b78860(v12);
                *(uint64_u *)&g_14ab1a4a0 = 0;
            }
            v13 = *(ptr_u *)&g_14ab1a498;
            if (v13 != NULL) {
                sub_144faf600(v13);
                *(uint64_u *)&g_14ab1a498 = 0;
            }
            v14 = *(ptr_u *)&g_14ab1a4a8;
            v15 = (struct s_144faf600_0 *)v14->f0x8_64;
            sub_141b78860(v14);
            *(uint64_u *)&g_14ab1a4a8 = 0;
            sub_144faf600(v15);
            v16 = *(ptr_u *)&g_14ab1a4b0;
            v17 = (struct s_144faf600_0 *)v16->f0x8_64;
            sub_141b78860(v16);
            *(uint64_u *)&g_14ab1a4b0 = 0;
            sub_144faf600(v17);
            v18 = *(ptr_u *)&g_14ab1a550;
            v19 = (struct s_144faf600_0 *)v18->f0x8_64;
            sub_141b78860(v18);
            *(uint64_u *)&g_14ab1a550 = 0;
            sub_144faf600(v19);
            v20 = *(ptr_u *)&g_14ab1a558;
            v21 = (struct s_144faf600_0 *)v20->f0x8_64;
            sub_141b78860(v20);
            *(uint64_u *)&g_14ab1a558 = 0;
            sub_144faf600(v21);
            v22 = *(ptr_u *)&g_14ab1a560;
            v23 = (struct s_144faf600_0 *)v22->f0x8_64;
            sub_141b78860(v22);
            *(uint64_u *)&g_14ab1a560 = 0;
            sub_144faf600(v23);
            v24 = *(ptr_u *)&g_14ab1a568;
            v25 = (struct s_144faf600_0 *)v24->f0x8_64;
            sub_141b78860(v24);
            *(uint64_u *)&g_14ab1a568 = 0;
            sub_144faf600(v25);
            v26 = *(ptr_u *)&g_14ab1a578;
            v27 = (struct s_144faf600_0 *)v26->f0x8_64;
            sub_141b78860(v26);
            *(uint64_u *)&g_14ab1a578 = 0;
            sub_144faf600(v27);
            v28 = *(ptr_u *)&g_14ab1a570;
            v29 = (struct s_144faf600_0 *)v28->f0x8_64;
            sub_141b78860(v28);
            *(uint64_u *)&g_14ab1a570 = 0;
            sub_144faf600(v29);
            v30 = *(ptr_u *)&g_14ab1a588;
            v31 = (struct s_144faf600_0 *)v30->f0x8_64;
            sub_141b78860(v30);
            *(uint64_u *)&g_14ab1a588 = 0;
            sub_144faf600(v31);
            v32 = *(ptr_u *)&g_14ab1a580;
            v33 = (struct s_144faf600_0 *)v32->f0x8_64;
            sub_141b78860(v32);
            *(uint64_u *)&g_14ab1a580 = 0;
            sub_144faf600(v33);
            v34 = *(ptr_u *)&g_14ab1a548;
            if (v34 != NULL) {
                sub_141b78860(v34);
                *(uint64_u *)&g_14ab1a548 = 0;
            }
            v35 = *(ptr_u *)&g_14ab1a540;
            if (v35 != NULL) {
                sub_141b78860(v35);
                *(uint64_u *)&g_14ab1a540 = 0;
            }
            v36 = *(ptr_u *)&g_14ab2b938;
            if (v36 != NULL) {
                sub_141b78860(v36);
                *(uint64_u *)&g_14ab2b938 = 0;
            }
            v37 = *(ptr_u *)&g_14ab1a538;
            if (v37 != NULL) {
                sub_144faf600(v37);
                *(uint64_u *)&g_14ab1a538 = 0;
            }
            v38 = *(ptr_u *)&g_14ab1a520;
            if (v38 != NULL) {
                sub_144faf600(v38);
                *(uint64_u *)&g_14ab1a520 = 0;
            }
            v39 = *(ptr_u *)&g_14ab1a528;
            if (v39 != NULL) {
                sub_144faf600(v39);
                *(uint64_u *)&g_14ab1a528 = 0;
            }
            *(uint64_u *)&g_14ab1a530 = 0;
            v40 = *(uint64_u *)&g_14ab1a508;
            if (v40 != 0) {
                sub_144d9c130(v40);
                *(uint64_u *)&g_14ab1a508 = 0;
            }
            v41 = *(ptr_u *)&g_14ab2b930;
            if (v41 != NULL) {
                sub_142495b90(v41);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v41, 192);
                *(uint64_u *)&g_14ab2b930 = 0;
            }
            v42 = *(ptr_u *)&g_14ab1a510;
            if (v42 != NULL) {
                sub_142495b90(v42);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v42, 192);
                *(uint64_u *)&g_14ab1a510 = 0;
            }
            v43 = *(ptr_u *)&g_14ab1a5b8;
            if (v43 != NULL) {
                v44 = (struct s_141b78860_0 *)v43->f0x40_64;
                if (v44 != NULL) {
                    sub_141b78860(v44);
                }
                v45 = (struct s_141b78860_0 *)v43->f0x48_64;
                if (v45 != NULL) {
                    sub_141b78860(v45);
                }
                v46 = (struct s_141b78860_0 *)v43->f0x50_64;
                if (v46 != NULL) {
                    sub_141b78860(v46);
                }
                v47 = (struct s_144faf600_0 *)v43->f0x0_64;
                if (v47 != NULL) {
                    sub_144faf600(v47);
                    v43->f0x0_64 = 0;
                }
                v48 = (struct s_144faf600_0 *)v43->f0x8_64;
                if (v48 != NULL) {
                    sub_144faf600(v48);
                    v43->f0x8_64 = 0;
                }
                v49 = (struct s_144faf600_0 *)v43->f0x10_64;
                if (v49 != NULL) {
                    sub_144faf600(v49);
                    v43->f0x10_64 = 0;
                }
                sub_142495980(v43);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v43, 88);
                *(uint64_u *)&g_14ab1a5b8 = 0;
            }
            v50 = *(ptr_u *)&g_14ab1a5c0;
            if (v50 != NULL) {
                v51 = (struct s_144faf600_0 *)v50->f0x0_64;
                if (v51 != NULL) {
                    sub_144faf600(v51);
                    v50->f0x0_64 = 0;
                }
                v52 = (struct s_144faf600_0 *)v50->f0x8_64;
                if (v52 != NULL) {
                    sub_144faf600(v52);
                    v50->f0x8_64 = 0;
                }
                v53 = (struct s_144faf600_0 *)v50->f0x10_64;
                if (v53 != NULL) {
                    sub_144faf600(v53);
                    v50->f0x10_64 = 0;
                }
                sub_142495980(v50);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v50, 64);
                *(uint64_u *)&g_14ab1a5c0 = 0;
            }
            v54 = *(ptr_u *)&g_14aaf6b80;
            v55 = (struct s_144faf600_0 *)v54->f0x8_64;
            sub_141b78860(v54);
            *(uint64_u *)&g_14aaf6b80 = 0;
            sub_144faf600(v55);
            v56 = *(ptr_u *)&g_14aaf6ba0;
            if (v56 != NULL) {
                sub_141b78860(v56);
                *(uint64_u *)&g_14aaf6ba0 = 0;
            }
            v57 = *(ptr_u *)&g_14aaf6b68;
            if (v57 != NULL) {
                sub_14047c8a0(v57);
                *(uint64_u *)&g_14aaf6b68 = 0;
            }
            v58 = *(ptr_u *)&g_14aaf6ba8;
            if (v58 != NULL) {
                sub_141b78860(v58);
                *(uint64_u *)&g_14aaf6ba8 = 0;
            }
            v59 = *(ptr_u *)&g_14aaf6b70;
            if (v59 != NULL) {
                sub_14047c8a0(v59);
                *(uint64_u *)&g_14aaf6b70 = 0;
            }
            v60 = *(ptr_u *)&g_14aaf6b78;
            v61 = (struct s_144faf600_0 *)v60->f0x8_64;
            sub_141b78860(v60);
            *(uint64_u *)&g_14aaf6b78 = 0;
            sub_144faf600(v61); return;
        }
        *(uint8_t *)&g_14ab3cba8 = *(uint8_t *)&g_14ab3cba8 | 1;
        v62 = 0;
        do {
            v63 = *(ptr_u *)(g_14aaf4228 + (v62 << 3));
            if (v63 != NULL) {
                sub_141a42a40(v63);
            }
            v62 = v62 + 1;
        } while (v62 != 128);
        *(uint32_u *)&g_14ab2b96c = 0;
        v64 = *(uint32_u *)&g_14ab2bb94;
        if (__builtin_expect(!!(v64 != 0), 0)) {
            v65 = (uint64_t)v64 * 272;
            v66 = 0;
            do {
                *(uint64_u *)(g_14ab2bba0 + v66) = 64;
                v66 = v66 + 272;
            } while (v65 != v66);
        }
        *(uint32_u *)&g_14ab2bb94 = 0;
        *(uint32_u *)&g_14aaf691c = 0;
        *(uint32_u *)&g_14ab1a5fc = 0;
        *(uint64_u *)&g_14ab1a688 = 0;
        *(uint64_u *)&g_14ab1a6c8 = 0;
        *(uint128_t *)&g_14ab1a620 = 0;
        *(uint128_u *)&g_14ab1a648 = 0;
        *(uint128_t *)&g_14ab1a670 = 0;
        *(uint32_u *)&g_14ab1a680 = 0;
        *(uint32_u *)&g_14ab1a71c = 0;
        *(uint128_u *)&g_14ab1a708 = 0;
        v67 = *(uint32_u *)&g_14ab1a924;
        if (v67 != 0) {
            v68 = (uint64_t)v67 * 272;
            v69 = 0;
            do {
                *(uint64_u *)(g_14ab1a930 + v69) = 64;
                v69 = v69 + 272;
            } while (v68 != v69);
        }
        *(uint32_u *)&g_14ab1a924 = 0;
        *(uint8_t *)&g_14ab3cba8 = (*(uint8_t *)&g_14ab3cba8 & 0xfc) | 2;
    }
    return;
}

void sub_1439e29f0(struct s_1439e29f0_0 *a1, struct s_1439e29f0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v6, v7, v14, v16, v23, v30, v33, v34, v35, v39, v40, v42, v43, v45, v47, v48, v52,
        v57, v58, v61, v64, v66, v72, v77, v78, v79, v81, v82, v83, v86;
    struct s_1439e29f0_1 *v2, *v27, *v32, *v69, *v73, *v76, *v80;
    int64_t v3, v5, v8, v9, v12, v15, v17, v18, v19, v20, v24, v28;
    void *v10, *v13, *v21, *v25, *v26, *v36, *v37, *v44, *v49, *v51, *v53, *v54, *v55, *v59, *v62;
    uint32_t v11, v22, v29, v31, v38, v41, v46, v50, v56, v60, v63, v65, v70, v71, v74, v75, v87;
    struct s_1439e29f0_0 *v67, *v68, *v84, *v85, *v88, *v89;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 >= 257), 1)) {
        v2 = a2;
        do {
            v3 = v1 >> 4;
            if ((int64_t)a3 < 1) {
                v4 = (v1 >> 3) - 1;
                v5 = v4 >> 1;
                for (;;) {
                    v6 = v3 - 1;
                    v7 = *(uint64_u *)((void *)a1 + (v3 << 3) - 8);
                    if (v3 > v5) {
                        v8 = v6;
                    } else {
                        v9 = v6;
                        do {
                            v10 = (void *)a1 + (v9 << 4);
                            if (sbb_borrow_u32((*(uint32_u *)(v10 + 20) >> 30) & 1, 0, (*(uint32_u *)(v10 + 12) >> 30) & 1)) {
                                v8 = (v9 << 1) + 1;
                            } else {
                                v8 = (v9 << 1) + 2;
                            }
                            *(uint64_u *)((void *)a1 + (v9 << 3)) = *(uint64_u *)((void *)a1 + (v8 << 3));
                            v9 = v8;
                        } while (v9 < v5);
                    }
                    if (((uint8_t)v1 & 8) == 0 && v8 == v5) {
                        *(uint64_u *)((void *)a1 + (v5 << 3)) = *(uint64_u *)((void *)a1 + (v1 & 0xfffffffffffffff8) - 8);
                        v8 = v4;
                    }
                    if (v8 >= v3) {
                        v11 = (uint32_t)(v7 >> 62) & 1;
                        for (;;) {
                            v12 = (v8 - 1) >> 1;
                            v13 = (void *)a1 + (v12 << 3);
                            if (((*(uint32_u *)(v13 + 4) >> 30) & 1) >= v11) break;
                            *(uint64_u *)((void *)a1 + (v8 << 3)) = *(uint64_u *)v13;
                            if (v12 < v3) {
                                v8 = v12;
                                break;
                            }
                            v8 = v12;
                        }
                    }
                    *(uint64_u *)((void *)a1 + (v8 << 3)) = v7;
                    if (v3 > 1) {
                        v3 = v6;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 9) {
                    return;
                }
                for (;;) {
                    a2 = (void *)a2 - 8;
                    v14 = a2->f0x0_64;
                    a2->f0x0_64 = a1->f0x0_64;
                    v15 = (uint64_t)a2 - (uint64_t)a1;
                    v16 = v15 >> 3;
                    v17 = v16 - 1;
                    v18 = v17 >> 1;
                    if (v18 < 1) {
                        v19 = 0;
                    } else {
                        v20 = 0;
                        do {
                            v21 = (void *)a1 + (v20 << 4);
                            if (sbb_borrow_u32((*(uint32_u *)(v21 + 20) >> 30) & 1, 0, (*(uint32_u *)(v21 + 12) >> 30) & 1)) {
                                v19 = (v20 << 1) + 1;
                            } else {
                                v19 = (v20 << 1) + 2;
                            }
                            *(uint64_u *)((void *)a1 + (v20 << 3)) = *(uint64_u *)((void *)a1 + (v19 << 3));
                            v20 = v19;
                        } while (v20 < v18);
                    }
                    if (((uint8_t)v15 & 8) == 0 && v19 == v18) {
                        *(uint64_u *)((void *)a1 + (v18 << 3)) = *(uint64_u *)((void *)a1 + (v16 << 3) - 8);
                        v19 = v17;
                    }
                    if (v19 < 1) goto continue_b110;
                    v22 = (uint32_t)(v14 >> 62) & 1;
                    for (;;) {
                        v23 = v19 - 1;
                        v24 = v23 >> 1;
                        v25 = (void *)a1 + (v24 << 3);
                        if (((*(uint32_u *)(v25 + 4) >> 30) & 1) >= v22) break;
                        *(uint64_u *)((void *)a1 + (v19 << 3)) = *(uint64_u *)v25;
                        if (v23 <= 1) {
                            v19 = 0;
                            break;
                        }
                        v19 = v24;
                    }
                continue_b110:
                    *(uint64_u *)((void *)a1 + (v19 << 3)) = v14;
                    if (v15 <= 8) {
                        return;
                    }
                }
            }
            v26 = (void *)a2 - 8;
            v27 = (void *)a1 + (v3 << 3);
            v28 = (int64_t)((uint64_t)v26 - (uint64_t)a1) >> 3;
            if (!(v28 < 41)) {
                v34 = v28 + 1;
                v35 = v34 & 0xfffffffffffffff8;
                v36 = (void *)a1 + v35;
                v37 = v36 + 4;
                v38 = (*(uint32_u *)v37 >> 30) & 1;
                v39 = v34 >> 3;
                if (sbb_borrow_u32(v38, 0, (a1->f0x4_32 >> 30) & 1)) {
                    v40 = *(uint64_u *)v36;
                    *(uint64_u *)v36 = a1->f0x0_64;
                    a1->f0x0_64 = v40;
                    v41 = (*(uint32_u *)v37 >> 30) & 1;
                } else {
                    v41 = v38;
                }
                v42 = v39 << 1;
                v43 = v39 << 4;
                v44 = (void *)a1 + v43;
                if (((*(uint32_u *)(v44 + 4) >> 30) & 1) < v41) {
                    v45 = *(uint64_u *)v44;
                    *(uint64_u *)v44 = *(uint64_u *)v36;
                    *(uint64_u *)v36 = v45;
                    if (sbb_borrow_u32((uint32_t)(v45 >> 62) & 1, 0, (a1->f0x4_32 >> 30) & 1)) {
                        *(uint64_u *)v36 = a1->f0x0_64;
                        a1->f0x0_64 = v45;
                    }
                }
                v46 = (v27->f0x4_32 >> 30) & 1;
                v47 = -v39;
                if (sbb_borrow_u32(v46, 0, (*(uint32_u *)((void *)v27 - v35 + 4) >> 30) & 1)) {
                    v48 = v27->f0x0_64;
                    v49 = (void *)v27 + (v47 << 3);
                    v27->f0x0_64 = *(uint64_u *)v49;
                    *(uint64_u *)v49 = v48;
                    v50 = (v27->f0x4_32 >> 30) & 1;
                } else {
                    v50 = v46;
                }
                v51 = (void *)v27 + v35;
                if (((*(uint32_u *)(v51 + 4) >> 30) & 1) < v50) {
                    v52 = *(uint64_u *)v51;
                    *(uint64_u *)v51 = v27->f0x0_64;
                    v27->f0x0_64 = v52;
                    v53 = (void *)v27 + (v47 << 3);
                    if (sbb_borrow_u32((uint32_t)(v52 >> 62) & 1, 0, (*(uint32_u *)(v53 + 4) >> 30) & 1)) {
                        v27->f0x0_64 = *(uint64_u *)v53;
                        *(uint64_u *)v53 = v52;
                    }
                }
                v54 = v26 + (v47 << 3);
                v55 = v54 + 4;
                v56 = (*(uint32_u *)v55 >> 30) & 1;
                v57 = -v42;
                if (sbb_borrow_u32(v56, 0, (*(uint32_u *)(v26 - v43 + 4) >> 30) & 1)) {
                    v58 = *(uint64_u *)v54;
                    v59 = v26 + (v57 << 3);
                    *(uint64_u *)v54 = *(uint64_u *)v59;
                    *(uint64_u *)v59 = v58;
                    v60 = (*(uint32_u *)v55 >> 30) & 1;
                } else {
                    v60 = v56;
                }
                if (((*(uint32_u *)((void *)a2 - 4) >> 30) & 1) < v60) {
                    v61 = *(uint64_u *)v26;
                    *(uint64_u *)v26 = *(uint64_u *)v54;
                    *(uint64_u *)v54 = v61;
                    v62 = v26 + (v57 << 3);
                    if (sbb_borrow_u32((uint32_t)(v61 >> 62) & 1, 0, (*(uint32_u *)(v62 + 4) >> 30) & 1)) {
                        *(uint64_u *)v54 = *(uint64_u *)v62;
                        *(uint64_u *)v62 = v61;
                    }
                }
                v63 = (v27->f0x4_32 >> 30) & 1;
                if (sbb_borrow_u32(v63, 0, (*(uint32_u *)v37 >> 30) & 1)) {
                    v64 = v27->f0x0_64;
                    v27->f0x0_64 = *(uint64_u *)v36;
                    *(uint64_u *)v36 = v64;
                    v65 = (v27->f0x4_32 >> 30) & 1;
                } else {
                    v65 = v63;
                }
                if (((*(uint32_u *)v55 >> 30) & 1) >= v65) {
                    v32 = v27;
                } else {
                    v66 = *(uint64_u *)v54;
                    *(uint64_u *)v54 = v27->f0x0_64;
                    v27->f0x0_64 = v66;
                    if (sbb_borrow_u32((uint32_t)(v66 >> 62) & 1, 0, (*(uint32_u *)v37 >> 30) & 1)) {
                        v27->f0x0_64 = *(uint64_u *)v36;
                        *(uint64_u *)v36 = v66;
                        v32 = v27;
                    } else {
                        v32 = v27;
                    }
                }
            } else {
                v29 = (v27->f0x4_32 >> 30) & 1;
                if (sbb_borrow_u32(v29, 0, (a1->f0x4_32 >> 30) & 1)) {
                    v30 = v27->f0x0_64;
                    v27->f0x0_64 = a1->f0x0_64;
                    a1->f0x0_64 = v30;
                    v31 = (v27->f0x4_32 >> 30) & 1;
                } else {
                    v31 = v29;
                }
                if (((*(uint32_u *)((void *)a2 - 4) >> 30) & 1) >= v31) {
                    v32 = v27;
                } else {
                    v33 = *(uint64_u *)v26;
                    *(uint64_u *)v26 = v27->f0x0_64;
                    v27->f0x0_64 = v33;
                    if (sbb_borrow_u32((uint32_t)(v33 >> 62) & 1, 0, (a1->f0x4_32 >> 30) & 1)) {
                        v27->f0x0_64 = a1->f0x0_64;
                        a1->f0x0_64 = v33;
                        v32 = v27;
                    } else {
                        v32 = v27;
                    }
                }
            }
            while ((uint64_t)v32 > (uint64_t)a1) {
                if (((v32->f0x4_32 ^ *(uint32_u *)((void *)v32 - 4)) >> 30) & 1) break;
                v32 = (void *)v32 - 8;
            }
            v67 = (void *)v27 + 8;
            while ((uint64_t)v67 < (uint64_t)a2) {
                if (((v32->f0x4_32 ^ v67->f0x4_32) >> 30) & 1) break;
                v67 = (void *)v67 + 8;
            }
            v68 = v67;
            v69 = v32;
            for (;;) {
                if ((uint64_t)v67 < (uint64_t)a2) {
                    v71 = (v67->f0x4_32 >> 30) & 1;
                    v70 = (v32->f0x4_32 >> 30) & 1;
                    if (v70 >= v71) {
                        if (v70 > v71) goto L_b42;
                        if (v67 != v68) {
                            v72 = v68->f0x0_64;
                            v68->f0x0_64 = v67->f0x0_64;
                            v67->f0x0_64 = v72;
                        }
                        v68 = (void *)v68 + 8;
                    }
                    v67 = (void *)v67 + 8;
                    continue;
                }
            L_b42:
                if ((uint64_t)v69 <= (uint64_t)a1) {
                    v73 = v69;
                } else {
                    do {
                        v74 = (*(uint32_u *)((void *)v69 - 4) >> 30) & 1;
                        v75 = (v32->f0x4_32 >> 30) & 1;
                        v73 = (void *)v69 - 8;
                        if (v74 >= v75) {
                            if (v74 > v75) {
                                v73 = v69;
                                goto L_b52;
                            }
                            v76 = (void *)v32 - 8;
                            if (v69 == v32) {
                                v32 = v76;
                            } else {
                                v77 = v76->f0x0_64;
                                v76->f0x0_64 = v73->f0x0_64;
                                v73->f0x0_64 = v77;
                                v32 = v76;
                            }
                        }
                        v69 = v73;
                    } while ((uint64_t)v69 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v67 == a2 && (void *)v73 == a1) break;
                if ((void *)v73 == a1) {
                    if (v68 != v67) {
                        v78 = v32->f0x0_64;
                        v32->f0x0_64 = v68->f0x0_64;
                        v68->f0x0_64 = v78;
                    }
                    v79 = v32->f0x0_64;
                    v32->f0x0_64 = v67->f0x0_64;
                    v67->f0x0_64 = v79;
                    v67 = (void *)v67 + 8;
                    v32 = (void *)v32 + 8;
                    v68 = (void *)v68 + 8;
                    v69 = v73;
                } else {
                    v69 = (void *)v73 - 8;
                    if ((void *)v67 == a2) {
                        v80 = (void *)v32 - 8;
                        v81 = v80->f0x0_64;
                        if (v73 != v32) {
                            v82 = v69->f0x0_64;
                            v69->f0x0_64 = v81;
                            v80->f0x0_64 = v82;
                            v81 = v82;
                        }
                        v68 = (void *)v68 - 8;
                        v80->f0x0_64 = v68->f0x0_64;
                        v68->f0x0_64 = v81;
                        v32 = v80;
                    } else {
                        v83 = v67->f0x0_64;
                        v67->f0x0_64 = v69->f0x0_64;
                        v69->f0x0_64 = v83;
                        v67 = (void *)v67 + 8;
                    }
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (!((int64_t)((uint64_t)v32 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v68))) {
                sub_1439e29f0(a1, v32, a3);
                v2 = a2;
                a1 = v68;
            } else {
                sub_1439e29f0(v68, a2, a3);
                v2 = v32;
                a2 = v32;
                v68 = a1;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 256);
        a1 = v68;
    }
    if ((void *)a1 == a2) {
        return;
    }
    if ((void *)&a1->f0x8_64 == a2) {
        return;
    }
    v84 = a1;
    v85 = (void *)a1 + 8;
    for (;;) {
        v86 = v84->f0x8_64;
        v87 = (uint32_t)(v86 >> 62) & 1;
        if (sbb_borrow_u32(v87, 0, (a1->f0x4_32 >> 30) & 1)) {
            sub_140301860(a1, v85, (void *)v84 + 16);
            v88 = a1;
        } else if (sbb_borrow_u32(v87, 0, (*(uint32_u *)((void *)v85 - 4) >> 30) & 1)) {
            v89 = v85;
            for (;;) {
                v88 = (void *)v89 - 8;
                v89->f0x0_64 = v88->f0x0_64;
                if (sbb_borrow_u32(v87, 0, (*(uint32_u *)((void *)v89 - 12) >> 30) & 1)) {
                    v89 = v88;
                } else {
                    break;
                }
            }
        } else {
            v88 = v85;
        }
        v88->f0x0_64 = v86;
        if ((void *)&v85->f0x8_64 != a2) {
            v84 = v85;
            v85 = (void *)v85 + 8;
        } else {
            break;
        }
    }
    return;
}

struct s_1439e3080_16 *sub_1439e3080(void)
{
    struct s_1439e3080_16 *v1;
    uint64_t v2, v4;
    void *v3, *v5;

    v1 = (struct s_1439e3080_16 *)sub_144e333d0(2056, 0, 8, 0);
    if (v1 == NULL) {
        return v1;
    }
    v2 = 0;
    do {
        v3 = (void *)v1 + v2;
        *(uint64_u *)v3 = 0;
        *(uint64_u *)(v3 + 8) = 0xffffffff00000000;
        v2 = v2 + 16;
    } while (v2 != 1024);
    v4 = 0;
    do {
        v5 = (void *)v1 + v4;
        *(uint64_u *)(v5 + 1024) = 0;
        *(uint64_u *)(v5 + 1032) = 0xffffffff00000000;
        v4 = v4 + 16;
    } while (v4 != 1024);
    v1->f0x800_32 = 0;
    return v1;
}

void sub_1439e3100(struct s_1439e3100_0 *a1, struct s_1439e3100_1 *a2, struct s_1439e3100_2 *a3, uint32_t a4)
{
    struct s_14534d620_1 *v1;
    struct s_1439e3100_32 *v2;
    void *v3, *v4, *v10;
    uint64_t v5, v7, v8, v11;
    struct s_1439e3100_1 *v6, *v9;

    v1 = (struct s_14534d620_1 *)VCALL(a3, 21)(a3);
    if (v1 == NULL) {
        return;
    }
    if (a3->f0x30_8 != 3) {
        v2 = NULL;
    } else {
        v3 = (void *)a3->f0x28_64;
        if (v3 == NULL) {
            v2 = NULL;
        } else {
            v2 = (struct s_1439e3100_32 *)VCALL(v3, 36)(v3);
        }
    }
    if (a1->f0x1404_32 != 0) {
        v4 = (void *)a1 + 2560;
        if (v2 == NULL) {
            v5 = 0;
            v6 = a2;
            do {
                if (*(uint64_u *)(v4 + (int64_t)(int32_t)v5 * 40) == 0) goto continue_b17;
                v6->f0x0_64 = 0;
                v6->f0x8_64 = 0xffffffff00000000;
                v7 = sub_1427ba1d0(*(uint64_u *)(a1->f0x16f8_64 + (v5 << 3)));
                if (__builtin_expect(!!(v7 != 0), 1)) {
                    sub_14534d620(v6, v1, v7 + 2, *(uint16_u *)v7, 0);
                }
            continue_b17:
                v5 = v5 + 1;
                v6 = (void *)v6 + 16;
            } while ((uint32_t)v5 < a1->f0x1404_32);
        } else {
            v8 = 0;
            v9 = a2;
            do {
                v10 = v4 + (int64_t)(int32_t)v8 * 40;
                if (*(uint64_u *)v10 == 0) goto continue_b11;
                v9->f0x0_64 = 0;
                v9->f0x8_64 = 0xffffffff00000000;
                v11 = sub_1427ba1d0(*(uint64_u *)(a1->f0x16f8_64 + (v8 << 3)));
                if (v11 != 0) {
                    sub_14534d620(v9, v1, v11 + 2, *(uint16_u *)v11, (*(uint8_t *)(v2->f0x10_64 + ((uint32_t)*(uint8_t *)(v10 + 36) << 4) + 10) & 8) >> 3);
                }
            continue_b11:
                v8 = v8 + 1;
                v9 = (void *)v9 + 16;
            } while ((uint32_t)v8 < a1->f0x1404_32);
        }
    }
    a2->f0x800_32 = a4;
    a2->f0x804_8 = 1;
    return;
}

struct s_1439e3290_16 *sub_1439e3290(void)
{
    struct s_1439e3290_16 *v1;

    v1 = (struct s_1439e3290_16 *)sub_144e333d0(40, 0, 8, 0);
    if (v1 != NULL) {
        *(v256_u *)v1 = v256(0xffffffff00000000, 0x0, 0xffffffff00000000, 0x0);
        v1->f0x20_32 = 0;
        v1->f0x24_16 = 0;
    }
    return v1;
}

void sub_1439e32d0(uint64_t a1, struct s_1439e32d0_1 *a2, void *a3)
{
    struct s_1439e3a00_1 *v1, *v6;
    uint64_t v2, v3, v7, v8, v10, v11, v17, v25, v30, v35, v40, v44, v45;
    struct s_1439e32d0_1 *v4, *v5, *v14, *v19, *v22, *v27;
    void *v9, *v20, *v23, *v24, *v26, *v31, *v32, *v33, *v34, *v36, *v37, *v38, *v39, *v42, *v43;
    struct s_1439e32d0_32 *v12, *v13, *v41;
    uint8_t v15, v16, v18, v21;
    bool v28;
    struct s_1439e32d0_33 *v29;
    uint64_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint8_t local_14c;
    uint8_t local_148[8];
    uint8_t local_140[256];

    v1 = a3 - 272;
    local_158 = a1;
    local_168 = (uint64_t)a3;
    v2 = (uint64_t)v1 - (uint64_t)a2;
    v3 = ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 4) * -1085102592571150095) >> 1) * 272;
    v4 = (void *)a2 + v3;
    if (__builtin_expect(!!((int64_t)v2 < 10881), 0)) {
        v5 = a2;
        v6 = v1;
    } else {
        v7 = ((v2 >> 4) * 0xf0f0f0f0f0f0f0f1 + 1) >> 3;
        v8 = v7 * 272;
        v9 = (void *)a2 + v8;
        local_160 = (uint64_t)v9;
        sub_1439e3a00(a2, v9, (void *)a2 + v7 * 544);
        v10 = v7 * 0xfffffffffffffef0;
        sub_1439e3a00((void *)v4 + v10, v4, (void *)v4 + v8);
        v6 = (void *)v1 + v10;
        sub_1439e3a00((void *)v1 + v7 * 0xfffffffffffffde0, v6, v1);
        v5 = (struct s_1439e32d0_1 *)local_160;
    }
    sub_1439e3a00(v5, v4, v6);
    while ((uint64_t)v4 > (uint64_t)a2) {
        if (v4->f0x4_8 != *(uint8_t *)((void *)v4 - 268)) break;
        v4 = (void *)v4 - 272;
    }
    v11 = local_168;
    v12 = (void *)a2 + 272 + v3;
    while ((uint64_t)v12 < v11) {
        if (v4->f0x4_8 != v12->f0x4_8) break;
        v12 = (void *)v12 + 272;
    }
    v13 = v12;
    v14 = v4;
    for (;;) {
        if (__builtin_expect(!!((uint64_t)v12 < v11), 0)) {
            v15 = v4->f0x4_8;
            v16 = v12->f0x4_8;
            if (v15 >= v16) {
                if (v15 > v16) goto L_1439e3435;
                if (v12 != v13) {
                    local_14c = v13->f0x4_8;
                    local_150 = v13->f0x0_32;
                    *(uint64_u *)local_148 = 64;
                    v17 = v13->f0x8_64;
                    if ((((uint32_t)v17 > 64) | ((uint32_t)(v17 >> 32) == 0)) == 0) {
                        if ((uint32_t)(v17 >> 32) >= 65) {
                            *(uint32_u *)local_148 = (uint32_t)(v17 >> 32);
                        }
                        memcpy(local_140, (void *)v13 + 16, (uint64_t)(uint32_t)(v17 >> 32) << 2);
                        v17 = v13->f0x8_64;
                    }
                    v13->f0x8_64 = 64;
                    *(uint64_u *)local_148 = v17;
                    v13->f0x0_32 = v12->f0x0_32;
                    v13->f0x4_8 = v12->f0x4_8;
                    sub_1456c0f60((void *)v13 + 8, (void *)v12 + 8);
                    v12->f0x0_32 = local_150;
                    v12->f0x4_8 = local_14c;
                    sub_1456c0f60((void *)v12 + 8, local_148);
                    v11 = local_168;
                }
                v13 = (void *)v13 + 272;
            }
            v12 = (void *)v12 + 272;
            continue;
        }
    L_1439e3435:
        if ((uint64_t)v14 > (uint64_t)a2) {
            for (;;) {
                v18 = v4->f0x4_8;
                v19 = (void *)v14 - 272;
                v20 = (void *)v14 - 268;
                v21 = *(uint8_t *)v20;
                if (v21 >= v18) {
                    if (v21 > v18) break;
                    v22 = (void *)v4 - 272;
                    if (v14 == v4) {
                        v4 = v22;
                        goto continue_b22;
                    }
                    v23 = (void *)v4 - 268;
                    local_14c = *(uint8_t *)v23;
                    local_150 = v22->f0x0_32;
                    *(uint64_u *)local_148 = 64;
                    v24 = (void *)v4 - 264;
                    v25 = *(uint64_u *)v24;
                    if ((((uint32_t)v25 > 64) | ((uint32_t)(v25 >> 32) == 0)) == 0) {
                        if ((uint32_t)(v25 >> 32) >= 65) {
                            *(uint32_u *)local_148 = (uint32_t)(v25 >> 32);
                        }
                        memcpy(local_140, (void *)v4 - 256, (uint64_t)(uint32_t)(v25 >> 32) << 2);
                        v25 = *(uint64_u *)v24;
                    }
                    *(uint64_u *)local_148 = v25;
                    *(uint64_u *)v24 = 64;
                    v26 = (void *)v14 - 264;
                    *(uint8_t *)v23 = *(uint8_t *)v20;
                    v22->f0x0_32 = v19->f0x0_32;
                    sub_1456c0f60(v24, v26);
                    v19->f0x0_32 = local_150;
                    *(uint8_t *)v20 = local_14c;
                    sub_1456c0f60(v26, local_148);
                    v4 = v22;
                    v11 = local_168;
                }
            continue_b22:
                if ((uint64_t)v19 <= (uint64_t)a2) {
                    v27 = v4;
                    goto L_b30;
                }
                v14 = v19;
            }
        }
        v19 = v14;
        v27 = v4;
    L_b30:
        v28 = (uint64_t)v12 != v11;
        if (!v28 && v19 == a2) {
            v29 = (struct s_1439e32d0_33 *)local_158;
            v29->f0x0_64 = (uint64_t)v27;
            v29->f0x8_64 = (uint64_t)v13;
            return;
        }
        if (v19 != a2) {
            v14 = (void *)v19 - 272;
            if (__builtin_expect(!!(v28), 0)) {
                local_14c = v12->f0x4_8;
                local_150 = v12->f0x0_32;
                *(uint64_u *)local_148 = 64;
                v30 = v12->f0x8_64;
                if ((((uint32_t)v30 > 64) | ((uint32_t)(v30 >> 32) == 0)) == 0) {
                    if ((uint32_t)(v30 >> 32) >= 65) {
                        *(uint32_u *)local_148 = (uint32_t)(v30 >> 32);
                    }
                    memcpy(local_140, (void *)v12 + 16, (uint64_t)(uint32_t)(v30 >> 32) << 2);
                    v30 = v12->f0x8_64;
                }
                *(uint64_u *)local_148 = v30;
                v12->f0x8_64 = 64;
                v31 = (void *)v19 - 264;
                v12->f0x0_32 = v14->f0x0_32;
                v32 = (void *)v19 - 268;
                v12->f0x4_8 = *(uint8_t *)v32;
                sub_1456c0f60((void *)v12 + 8, v31);
                v14->f0x0_32 = local_150;
                *(uint8_t *)v32 = local_14c;
                sub_1456c0f60(v31, local_148);
                v12 = (void *)v12 + 272;
                v11 = local_168;
                v4 = v27;
            } else {
                v4 = (void *)v27 - 272;
                if (v19 != v27) {
                    v33 = (void *)v19 - 268;
                    local_14c = *(uint8_t *)v33;
                    local_150 = v14->f0x0_32;
                    *(uint64_u *)local_148 = 64;
                    v34 = (void *)v19 - 264;
                    v35 = *(uint64_u *)v34;
                    if ((((uint32_t)v35 > 64) | ((uint32_t)(v35 >> 32) == 0)) == 0) {
                        if ((uint32_t)(v35 >> 32) >= 65) {
                            *(uint32_u *)local_148 = (uint32_t)(v35 >> 32);
                        }
                        memcpy(local_140, (void *)v19 - 256, (uint64_t)(uint32_t)(v35 >> 32) << 2);
                        v35 = *(uint64_u *)v34;
                    }
                    *(uint64_u *)local_148 = v35;
                    *(uint64_u *)v34 = 64;
                    v36 = (void *)v27 - 264;
                    v37 = (void *)v27 - 268;
                    *(uint8_t *)v33 = *(uint8_t *)v37;
                    v14->f0x0_32 = v4->f0x0_32;
                    sub_1456c0f60(v34, v36);
                    v4->f0x0_32 = local_150;
                    *(uint8_t *)v37 = local_14c;
                    sub_1456c0f60(v36, local_148);
                }
                v38 = (void *)v27 - 268;
                local_14c = *(uint8_t *)v38;
                local_150 = v4->f0x0_32;
                *(uint64_u *)local_148 = 64;
                v39 = (void *)v27 - 264;
                v40 = *(uint64_u *)v39;
                if ((((uint32_t)v40 > 64) | ((uint32_t)(v40 >> 32) == 0)) == 0) {
                    if ((uint32_t)(v40 >> 32) >= 65) {
                        *(uint32_u *)local_148 = (uint32_t)(v40 >> 32);
                    }
                    memcpy(local_140, (void *)v27 - 256, (uint64_t)(uint32_t)(v40 >> 32) << 2);
                    v40 = *(uint64_u *)v39;
                }
                v41 = (void *)v13 - 272;
                *(uint64_u *)local_148 = v40;
                *(uint64_u *)v39 = 64;
                v42 = (void *)v13 - 264;
                v43 = (void *)v13 - 268;
                *(uint8_t *)v38 = *(uint8_t *)v43;
                v4->f0x0_32 = v41->f0x0_32;
                sub_1456c0f60(v39, v42);
                v41->f0x0_32 = local_150;
                *(uint8_t *)v43 = local_14c;
                sub_1456c0f60(v42, local_148);
                v11 = local_168;
                v13 = v41;
            }
        } else {
            if (v13 != v12) {
                local_14c = v27->f0x4_8;
                local_150 = v27->f0x0_32;
                *(uint64_u *)local_148 = 64;
                v44 = v27->f0x8_64;
                if ((((uint32_t)v44 > 64) | ((uint32_t)(v44 >> 32) == 0)) == 0) {
                    if ((uint32_t)(v44 >> 32) >= 65) {
                        *(uint32_u *)local_148 = (uint32_t)(v44 >> 32);
                    }
                    memcpy(local_140, (void *)v27 + 16, (uint64_t)(uint32_t)(v44 >> 32) << 2);
                    v44 = v27->f0x8_64;
                }
                *(uint64_u *)local_148 = v44;
                v27->f0x8_64 = 64;
                v27->f0x0_32 = v13->f0x0_32;
                v27->f0x4_8 = v13->f0x4_8;
                sub_1456c0f60((void *)v27 + 8, (void *)v13 + 8);
                v13->f0x0_32 = local_150;
                v13->f0x4_8 = local_14c;
                sub_1456c0f60((void *)v13 + 8, local_148);
            }
            local_14c = v27->f0x4_8;
            local_150 = v27->f0x0_32;
            *(uint64_u *)local_148 = 64;
            v45 = v27->f0x8_64;
            if ((((uint32_t)v45 > 64) | ((uint32_t)(v45 >> 32) == 0)) == 0) {
                if ((uint32_t)(v45 >> 32) >= 65) {
                    *(uint32_u *)local_148 = (uint32_t)(v45 >> 32);
                }
                memcpy(local_140, (void *)v27 + 16, (uint64_t)(uint32_t)(v45 >> 32) << 2);
                v45 = v27->f0x8_64;
            }
            v27->f0x8_64 = 64;
            *(uint64_u *)local_148 = v45;
            v13 = (void *)v13 + 272;
            v27->f0x0_32 = v12->f0x0_32;
            v27->f0x4_8 = v12->f0x4_8;
            sub_1456c0f60((void *)v27 + 8, (void *)v12 + 8);
            v12->f0x0_32 = local_150;
            v12->f0x4_8 = local_14c;
            sub_1456c0f60((void *)v12 + 8, local_148);
            v12 = (void *)v12 + 272;
            v11 = local_168;
            v4 = (void *)v27 + 272;
            v14 = a2;
        }
    }
}

uint64_t sub_1439e3a00(struct s_1439e3a00_0 *a1, struct s_1439e3a00_1 *a2, struct s_1439e3a00_2 *a3)
{
    uint64_t rax;
    uint8_t v1;
    uint32_t v2, v3, v7, v8, v9, v10;
    void *v4, *v11;
    uint64_t v5, v6;
    uint32_t local_148;
    uint8_t local_144;
    uint8_t local_140[8];
    uint8_t local_138[256];

    v1 = a2->f0x4_8;
    if (__builtin_expect(!!(v1 < a1->f0x4_8), 0)) {
        local_144 = a2->f0x4_8;
        local_148 = a2->f0x0_32;
        v2 = a2->f0xc_32;
        v3 = a2->f0x8_32;
        if (((v3 > 64) | (v2 == 0)) == 0) {
            memcpy(local_138, (void *)a2 + 16, (uint64_t)v2 << 2);
        }
        *(uint32_u *)local_140 = v3;
        *(uint32_u *)&local_140[4] = v2;
        a2->f0x8_64 = 64;
        v4 = (void *)a1 + 8;
        a2->f0x0_32 = a1->f0x0_32;
        a2->f0x4_8 = a1->f0x4_8;
        sub_1456c0f60((void *)a2 + 8, v4);
        a1->f0x0_32 = local_148;
        a1->f0x4_8 = local_144;
        v5 = sub_1456c0f60(v4, local_140);
        v6 = (v5 & 0xffffffffffffff00) | a2->f0x4_8;
    } else {
        v6 = (rax & 0xffffffffffffff00) | v1;
    }
    if (__builtin_expect(!!(a3->f0x4_8 >= (uint8_t)v6), 1)) {
        return v6;
    }
    local_144 = a3->f0x4_8;
    local_148 = a3->f0x0_32;
    v7 = a3->f0xc_32;
    v8 = a3->f0x8_32;
    if (((v8 > 64) | (v7 == 0)) == 0) {
        memcpy(local_138, (void *)a3 + 16, (uint64_t)v7 << 2);
    }
    *(uint32_u *)local_140 = v8;
    *(uint32_u *)&local_140[4] = v7;
    a3->f0x8_64 = 64;
    a3->f0x0_32 = a2->f0x0_32;
    a3->f0x4_8 = a2->f0x4_8;
    sub_1456c0f60((void *)a3 + 8, (void *)a2 + 8);
    a2->f0x0_32 = local_148;
    a2->f0x4_8 = local_144;
    v6 = sub_1456c0f60((void *)a2 + 8, local_140);
    if (a2->f0x4_8 < a1->f0x4_8) {
        local_144 = a2->f0x4_8;
        local_148 = a2->f0x0_32;
        v9 = a2->f0xc_32;
        v10 = a2->f0x8_32;
        if (((v10 > 64) | (v9 == 0)) == 0) {
            memcpy(local_138, (void *)a2 + 16, (uint64_t)v9 << 2);
        }
        *(uint32_u *)local_140 = v10;
        *(uint32_u *)&local_140[4] = v9;
        a2->f0x8_64 = 64;
        v11 = (void *)a1 + 8;
        a2->f0x0_32 = a1->f0x0_32;
        a2->f0x4_8 = a1->f0x4_8;
        sub_1456c0f60((void *)a2 + 8, v11);
        a1->f0x0_32 = local_148;
        a1->f0x4_8 = local_144;
        v6 = sub_1456c0f60(v11, local_140);
    }
    return v6;
}

uint64_t sub_1439e3c30(void *a1, uint32_t a2, uint64_t a3, uint128_t a4)
{
    int32_t v1, v4, v24, v29, v30;
    struct s_1439e3c30_32 *v2, *v12, *v20;
    uint128_t v3, v9, v15, v17;
    uint64_t v5, v6, v11, v18, v21, v22, v23, v25, v26;
    v256_t v7, v8, v10, v13, v14, v16;
    void *v19, *v27, *v28, *v31;

    v1 = *(uint32_u *)a1;
    v2 = a1 + 8;
    v3 = v_eq32x4(a4, a4);
    v4 = a2 > 32 ? a2 : 32;
    v5 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
    *(uint32_u *)a1 = v4;
    v6 = ((uint64_t)v4 + 3) & 0xfffffffffffffffc;
    v7 = zext256_64((uint64_t)v4 - 1);
    v8 = v_shuffle64x4(v7, v7, 0, 0, 0, 0);
    v9 = trunc128_256(v8) ^ u128(0x8000000000000000, 0x8000000000000000);
    v10 = xor256(v8, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v11 = 0;
    v12 = v2;
    do {
        v13 = v_shuffle64x4(zext256_64(v11), zext256_64(v11), 0, 0, 0, 0);
        if (((uint8_t)~(uint32_t)v_sgt64x2(trunc128_256(v13) ^ u128(0x8000000000000000, 0x8000000000000000), v9) & 1) != 0) {
            v12->f0x0_64 = 0;
        }
        v14 = or256(v13, v256(0x3, 0x2, 0x1, 0x0));
        v15 = v_sgt64x2(trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000), v9);
        if (((uint8_t)((v_shuffle32x4(v15, v15, 2, 2, 2, 2) ^ v3) >> 32) & 1) != 0) {
            v12->f0x18_64 = 0;
        }
        v16 = v_sgt64x4(xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v10);
        v17 = extract64_256(v16, 128);
        if (((uint8_t)((v_shuffle64x2(v17, v17, 0, 0) ^ v3) >> 64) & 1) != 0) {
            v12->f0x30_64 = 0;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v16, 128), extract128_256(v16, 128), 2, 2, 2, 2) ^ v3) >> 96) & 1) != 0) {
            v12->f0x48_64 = 0;
        }
        v11 = v11 + 4;
        v12 = (void *)v12 + 96;
    } while (v6 != v11);
    if (v1 == 0) {
        return v1;
    }
    v18 = (uint64_t)a1 + v5 + 8;
    v19 = a1 + 32;
    v20 = v2;
    for (;;) {
        v21 = v20->f0x0_64;
        if (v21 == 0) goto continue_b20;
        v22 = ((v21 >> 33) ^ v21) * 0xff51afd7ed558ccd;
        v23 = ((v22 >> 33) ^ v22) * 0xc4ceb9fe1a85ec53;
        v24 = *(uint32_u *)a1 - 1;
        v25 = ((uint32_t)(v23 >> 33) ^ (uint32_t)v23) & v24;
        for (;;) {
            v26 = v25 * 24;
            v27 = (void *)v2 + v26;
            if (*(uint64_u *)v27 == 0) break;
            v25 = v24 & ((uint32_t)(((uint64_t)v19 + v26 - (uint64_t)v2) >> 3) * 0xaaaaaaab);
        }
        *(uint64_u *)v27 = v21;
        v28 = v27 + 8;
        *(uint128_u *)v28 = 0;
        v29 = v20->f0xc_32;
        v30 = v20->f0x8_32;
        if (((v30 != 0) | (v29 == 0)) != 1) {
            *(uint32_u *)v28 = v29;
            v31 = (void *)v20->f0x10_64;
            memcpy(0, v31, (uint64_t)v29 << 2);
            v21 = v20->f0x8_32;
        } else {
            v21 = v30;
            v31 = (void *)v20->f0x10_64;
        }
        *(uint32_u *)v28 = v21;
        *(uint32_u *)(v27 + 12) = v29;
        *(ptr_u *)(v27 + 16) = v31;
        *(uint128_u *)v20 = 0;
        v20->f0x10_64 = 0;
    continue_b20:
        if ((uint64_t)&v20->f0x18_64 != v18) {
            v20 = (void *)v20 + 24;
        } else {
            break;
        }
    }
    return v21;
}

void sub_1439e3ea0(void *a1, int32_t a2)
{
    *(uint32_u *)a1 = 0;
    if (a2 <= 16) {
        *(uint32_u *)a1 = *(uint32_u *)(g_146520ef0 + ((int64_t)a2 << 2));
    }
    return;
}

void sub_1439e3ec0(struct s_144f4f7c0_1 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    int32_t v1;
    void *v2;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17;
    uint8_t local_88[64];
    uint128_t local_48;

    v1 = a6;
    v2 = (void *)a5;
    *(v256_u *)local_88 = v256(0, 0, 0, 0);
    *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
    *(uint32_u *)local_88 = 0x3f800000;
    if (v1 < 0) {
        v3 = 0;
    } else {
        sub_144f4f7c0(local_88, a1, (uint32_t)v1);
        v3 = *(uint128_t *)&local_88[48];
    }
    v4 = *(uint128_t *)local_88;
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = rsqrtps(v7);
    v9 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v8, v8), v7), u128(0x3f0000003f000000, 0x3f0000003f000000)), v8, v8), v4);
    v10 = *(uint128_t *)a2;
    v11 = v_shuffle32x4(v_fmul32x4(v9, v_fsub32x4(v10, v3)), 0, 0, 1, 2, 7);
    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
    v13 = v_fadd32x4(v10, v_fmuladd32x4(v_fneg32x4(v9), v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7)), v_fneg32x4(v3)));
    v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
    v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
    v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
    v17 = rsqrtps(v16);
    *(uint128_t *)a3 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v17, v17), v16), u128(0x3f0000003f000000, 0x3f0000003f000000)), v17, v17), v13);
    local_48 = *(uint128_t *)a3;
    sub_1439e0500(&local_48, a4, v2);
    return;
}

uint64_t sub_1439e3ff0(struct s_1439e3ff0_0 *a1, struct s_14093b2f0_0 *a2)
{
    uint16_t v1, v3;
    uint64_t v2;
    struct s_1439e3ff0_32 *v4;
    uint16_t local_2;

    *(ptr_u *)a1->f0x0_64 = a2;
    v1 = *(uint16_u *)a1->f0x10_64;
    local_2 = v1;
    if (v1 <= 8963) {
        v2 = ((uint64_t)v1 << 1) + (uint64_t)g_149e4a210;
        v3 = atomic_add16(v2, 1);
    }
    v4 = *(ptr_u *)a1->f0x8_64;
    return sub_14093b2f0(a2, v4->f0x8_64 & 0xfffffffffffffff0, v4->f0x10_8, &local_2);
}

int32_t sub_1439e4050(uint32_t a1)
{
    struct s_144d97160_0 *v1;

    v1 = (struct s_144d97160_0 *)sub_144ef6ea0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d97160(v1);
}

struct s_144d96fc0_0 *sub_1439e4080(uint32_t a1)
{
    struct s_144d96fc0_0 *v1;

    v1 = (struct s_144d96fc0_0 *)sub_144ef6ea0(a1);
    if (v1 == NULL) {
        return v1;
    }
    return sub_144d96fc0(v1);
}

int32_t sub_1439e40a0(uint32_t a1)
{
    struct s_144d96cc0_0 *v1;

    v1 = (struct s_144d96cc0_0 *)sub_144ef6ea0(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_144d96cc0(v1);
}

struct s_1439e40d0_0 *sub_1439e40d0(struct s_1439e40d0_0 *a1, struct s_1439e40d0_1 *a2)
{
    uint8_t v1;
    struct s_1439e40d0_32 *v2;
    uint32_t v3;

    a1->f0x8_32 = 0x1ffff;
    a1->f0x0_64 = 0;
    v1 = a2->f0x30_8;
    v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
    v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
    a1->f0x8_32 = ((*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) << 5) & 0xffc00000) | ((((uint32_t)v1 & 0x1f) << 17) | v3);
    a1->f0xc_64 = 0x3f80000000000000;
    a1->f0x14_8 = 0;
    a1->f0x17_8 = 0;
    return a1;
}

void sub_1439e4140(struct s_1439e4140_0 *a1, struct s_1439e4140_1 *a2, uint32_t a3, float a4)
{
    uint32_t v1, v10, v14, v15, v16, v19, v20, v25;
    uint64_t v2, v3, v11, v17, v18, v21, v22, v24, v28;
    uint128_t v4, v5, v6, v7, v8;
    v256_t v9;
    uint8_t v12;
    struct s_1439e4140_32 *v13;
    bool v23, v30;
    uint16_t v26, v29;
    void *v27;

    v1 = a2->f0x8c_32;
    v2 = a2->f0x0_64;
    v3 = a2->f0x8_64;
    v4 = *(uint128_t *)((void *)a2 + 16);
    v5 = *(uint128_t *)((void *)a2 + 32);
    v6 = *(uint128_t *)((void *)a2 + 48);
    v7 = *(uint128_t *)((void *)a2 + 64);
    v8 = *(uint128_t *)((void *)a2 + 80);
    v9 = *(v256_u *)((void *)a2 + 96);
    v10 = *(uint128_t *)((void *)a2 + 128);
    v11 = a2->f0x84_64;
    v12 = a1->f0x30_8;
    v13 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v12 << 3));
    v14 = *(uint32_u *)&g_14ab06044;
    v15 = (uint32_t)(((uint64_t)a1 - v13->f0x0_64) / v13->f0x8_32) & 0x1ffff;
    v16 = *(uint32_u *)(v13->f0x28_64 + ((uint64_t)v15 << 2));
    v17 = *(uint64_u *)&g_14ab06038;
    v18 = *(uint64_u *)&g_14ab06030;
    if (__builtin_expect(!!((~v18 & 0xffff00000000) == 0), 0)) {
        return;
    }
    v19 = v15 | (((uint32_t)v12 & 0x1f) << 17) | ((v16 << 5) & 0xffc00000);
    for (;;) {
        v20 = (uint16_t)(v18 >> 32) * v14;
        v21 = (uint32_t)(v18 + 1) | ((v18 & 0xffff000000000000) + 0xffff000000000000) | ((uint64_t)*(uint16_u *)(v17 + v20) << 32);
        v22 = atomic_cas64((uint64_t)&g_14ab06030, v18, v21);
        v23 = v18 == v22;
        v18 = v23 ? v18 : v22;
        if (v23) break;
        if ((~v18 & 0xffff00000000) == 0) {
            return;
        }
    }
    v24 = *(uint64_u *)&g_14ab06038;
    v25 = *(uint32_u *)&g_14ab06044;
    v26 = ((uint32_t)v17 + v20 - (uint32_t)v24) / v25;
    if (v26 == 0xffff) {
        return;
    }
    if (v24 != 0) {
        v27 = (void *)(v24 + v25 * v26);
        *(uint64_u *)v27 = v2;
        *(uint64_u *)(v27 + 8) = v3;
        *(uint128_t *)(v27 + 16) = v4;
        *(uint128_t *)(v27 + 32) = v5;
        *(uint128_t *)(v27 + 48) = v6;
        *(uint128_t *)(v27 + 64) = v7;
        *(uint128_t *)(v27 + 80) = v8;
        *(v256_u *)(v27 + 96) = v9;
        *(uint32_u *)(v27 + 128) = v10;
        *(uint64_u *)(v27 + 132) = v11;
        *(uint32_u *)(v27 + 140) = v1;
        *(uint32_u *)(v27 + 144) = a3;
        *(uint32_u *)(v27 + 148) = v19;
        *(float_u *)(v27 + 152) = a4;
        *(uint32_u *)(v27 + 156) = 0x3f800000;
    }
    v28 = *(uint16_u *)&g_14ab06048;
    for (;;) {
        *(uint16_u *)(*(uint64_u *)&g_14ab06050 + ((uint64_t)v26 << 1)) = v28;
        v29 = atomic_cas16((uint64_t)&g_14ab06048, (uint16_t)v28, v26);
        v30 = (uint16_t)v28 == v29;
        if ((uint16_t)v28 != v29) {
            v28 = v30 ? v28 : (v28 & 0xffffffffffff0000) | v29;
        } else {
            break;
        }
    }
    return;
}

void sub_1439e4350(struct s_140938fd0_0 *a1, uint32_t a2)
{
    struct s_1439e4350_32 *v1;
    int64_t v2;
    struct s_1439e4350_33 *v3;
    uint64_t v4, v9, v13;
    struct s_1439e4350_34 *v5;
    uint32_t v6, v7, v10, v12;
    void *v8, *v11;

    v1 = (struct s_1439e4350_32 *)sub_140938fd0(a1);
    if (v1 == NULL) {
        return;
    }
    if ((int32_t)v1->f0x1414_32 < 1) {
        return;
    }
    v2 = 0;
    do {
        v3 = (struct s_1439e4350_33 *)sub_144ef6cc0(*(uint16_u *)((void *)v1 + (v2 << 1) + 5144));
        if (v3 == NULL) goto continue_b18;
        if ((uint8_t)sub_144ef6d00(v3) != 0) goto continue_b18;
        v4 = sub_144ef6cb0(v3->f0x270_32);
        v5 = (struct s_1439e4350_34 *)sub_144ef6ea0(a2);
        if (((v5 == NULL) | (v4 == 0)) != 0) goto continue_b18;
        v6 = v3->f0x84_32;
        if (v6 != a2) {
            v7 = v5->f0x14_32;
            if (v7 != 0) {
                v8 = (void *)v5->f0x18_64;
                v9 = 0;
                while (v6 != *(uint32_u *)(v8 + (v9 << 2))) {
                    v9 = v9 + 1;
                    if (v7 == v9) goto L_b14;
                }
                sub_1439e0730(v3);
            }
        L_b14:
            v10 = v5->f0x2c_32;
            if (v10 == 0) goto continue_b18;
            v11 = (void *)v5->f0x30_64;
            v12 = v3->f0x84_32;
            v13 = 0;
            do {
                if (v12 == *(uint32_u *)(v11 + (v13 << 2))) {
                    sub_1439e0730(v3);
                    break;
                }
                v13 = v13 + 1;
            } while (v10 != v13);
        } else {
            sub_1439e0730(v3);
        }
    continue_b18:
        v2 = v2 + 1;
    } while (v2 < (int32_t)v1->f0x1414_32);
    return;
}

void sub_1439e4450(struct s_140938fd0_0 *a1, uint32_t a2)
{
    struct s_1439e4450_32 *v1;

    v1 = (struct s_1439e4450_32 *)sub_140938fd0(a1);
    if (v1 != NULL) {
        v1->f0x1408_32 = v1->f0x1408_32 | a2;
    }
    return;
}

void sub_1439e4470(struct s_140938fd0_0 *a1, uint32_t a2)
{
    struct s_1439e4470_32 *v1;

    v1 = (struct s_1439e4470_32 *)sub_140938fd0(a1);
    if (v1 != NULL) {
        v1->f0x1408_32 = v1->f0x1408_32 & ~a2;
    }
    return;
}

void sub_1439e4490(int8_t a1)
{
    if (__builtin_expect(!!(a1 > -1), 0)) {
        ((void (*)(FD_ANYARGS))sub_1439e1b20)(*(uint64_u *)(g_14aaf4228 + ((uint64_t)(uint8_t)a1 << 3)), 160); return;
    }
    return;
}

void sub_1439e44b0(int8_t a1)
{
    if (__builtin_expect(!!(a1 > -1), 0)) {
        ((void (*)(FD_ANYARGS))sub_1439e1b60)(*(uint64_u *)(g_14aaf4228 + ((uint64_t)(uint8_t)a1 << 3)), 160); return;
    }
    return;
}

void sub_1439e44d0(void)
{
    uint64_t v1, v3, v5, v7, v12, v14, v17, v19, v26, v30, v31, v32, v34, v35, v36, v37, v43, v45, v48,
        v50, v57, v68, v69, v71, v72, v74, v76, v79, v81, v88, v90, v99, v102, v104, v111;
    struct s_1439e44d0_35 *v2;
    void *v4, *v18, *v20, *v21, *v22, *v23, *v24, *v25, *v27, *v29, *v49, *v51, *v52, *v53, *v54, *v55,
        *v56, *v58, *v59, *v61, *v80, *v82, *v83, *v84, *v85, *v86, *v87, *v89, *v92, *v103, *v105, *v106,
        *v107, *v108, *v109, *v110, *v112, *v114;
    uint16_t v6, v10, v11, v33, v41, v42, v66, v67, v70, v73, v95;
    struct s_1439e44d0_36 *v8;
    struct s_1439e44d0_37 *v9;
    struct s_1439e44d0_38 *v13;
    struct s_1439e44d0_39 *v15, *v16, *v46, *v47, *v77, *v78, *v100, *v101;
    uint32_t v28, v38, v60, v91, v113;
    struct s_1439e44d0_40 *v39;
    struct s_1439e44d0_41 *v40;
    struct s_1439e44d0_42 *v44;
    struct s_1439e44d0_46 *v62;
    struct s_1439e44d0_47 *v63;
    struct s_1439e44d0_43 *v64;
    struct s_1439e44d0_44 *v65;
    struct s_1439e44d0_45 *v75;
    struct s_1439e44d0_48 *v93;
    struct s_1439e44d0_49 *v94;
    struct s_1439e44d0_50 *v96;
    struct s_1439e44d0_51 *v97;
    struct s_1439e44d0_52 *v98;
    struct s_1439e44d0_53 *v115;
    struct s_1439e44d0_54 *v116;
    uint32_t local_50;
    uint16_t local_4c;
    uint8_t local_48[8];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = 1 - (int64_t)*(int32_u *)&g_14ab02ff8;
    v2 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    v3 = (v1 << 13) + (v1 << 3);
    v4 = (void *)g_14aaf6ddc + v3;
    if (*(uint32_u *)v4 != 0) {
        v5 = *(uint32_u *)v4;
        v6 = *(uint16_u *)&g_14aaf6bb0;
        if (v6 != 0) {
            v7 = (uint32_t)v6 >> 2;
            sub_144d9dcb0(v2, v6, sub_144e51990(v2, v6, (void *)&g_14aaf6de0 + v3, v5 << 3, 8, 0));
            *(uint16_u *)((void *)v2 + (v7 << 1) + 0x6200) = 0;
        }
        v8 = *(ptr_u *)&g_14aaf6ba0;
        local_50 = v8->f0x12_32;
        local_4c = v8->f0x16_16;
        v9 = (struct s_1439e44d0_37 *)v8->f0x8_64;
        if (v9 != NULL && (uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            v10 = local_4c;
            *(uint32_u *)local_48 = local_50;
            *(uint16_u *)&local_48[4] = v10;
            sub_144dbce00(v2, 1, v9, local_48, 261);
            v8 = *(ptr_u *)&g_14aaf6ba0;
        }
        v11 = *(uint16_u *)&g_14aaf6b94;
        if (v11 != 0) {
            v12 = (uint64_t)v2 + ((uint64_t)((uint32_t)v11 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v12 != (uint64_t)v8) {
                *(ptr_u *)v12 = v8;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v11 & 3));
            }
        }
        v13 = *(ptr_u *)&g_14aaf6bb8;
        v14 = v13->f0xc70_64 + (uint64_t)((*(uint32_u *)(v13->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14aaf6bb4 << 2)) >> 15) & 0x1ff) * 24;
        v2->f0x12298_64 = v14;
        v15 = *(ptr_u *)(v13->f0xc60_64 + ((uint64_t)*(uint8_t *)(v14 + 5) << 3));
        v16 = (struct s_1439e44d0_39 *)v2->f0x10_64;
        if (v16 != v15) {
            if (v15 == NULL || v16 == NULL) {
                v17 = 0x700002f0ff;
            } else {
                v18 = (void *)v16->f0xe8_64;
                if (v18 == NULL) {
                    v19 = 4113;
                } else {
                    v20 = (void *)v15->f0xe8_64;
                    if (v20 == NULL) {
                        v19 = 4113;
                    } else if (*(uint64_u *)v18 != *(uint64_u *)v20) {
                        v19 = 4113;
                    } else if (v15->f0x108_8 != v16->f0x108_8) {
                        v19 = 4113;
                    } else {
                        v19 = 0;
                    }
                }
                v21 = (void *)v16->f0xf0_64;
                if (v21 == NULL) {
                    v19 = v19 | 0x2022;
                } else {
                    v22 = (void *)v15->f0xf0_64;
                    if (v22 == NULL) {
                        v19 = v19 | 0x2022;
                    } else if (*(uint64_u *)v21 != *(uint64_u *)v22) {
                        v19 = v19 | 0x2022;
                    } else if (v15->f0x109_8 != v16->f0x109_8) {
                        v19 = v19 | 0x2022;
                    }
                }
                v23 = (void *)v16->f0xf8_64;
                if (v23 == NULL) {
                    v19 = v19 | 0x4044;
                } else {
                    v24 = (void *)v15->f0xf8_64;
                    if (v24 == NULL) {
                        v19 = v19 | 0x4044;
                    } else if (*(uint64_u *)v23 != *(uint64_u *)v24) {
                        v19 = v19 | 0x4044;
                    } else if (v15->f0x10a_8 != v16->f0x10a_8) {
                        v19 = v19 | 0x4044;
                    }
                }
                v25 = (void *)v16->f0x100_64;
                if (v25 == NULL) {
                    v26 = v19 | 0x8088;
                    v17 = v26 | 0x20000;
                } else {
                    v27 = (void *)v15->f0x100_64;
                    if (v27 == NULL) {
                        v19 = v19 | 0x8088;
                    } else if (*(uint64_u *)v25 != *(uint64_u *)v27) {
                        v19 = v19 | 0x8088;
                    } else if (v15->f0x10b_8 != v16->f0x10b_8) {
                        v19 = v19 | 0x8088;
                    }
                    v17 = v19 | 0x20000;
                }
            }
            v2->f0x10_64 = (uint64_t)v15;
            v2->f0x20_64 = v2->f0x20_64 | v17;
        }
        *(uint32_u *)local_48 = *(uint32_u *)v4;
        sub_144e89080(v2, local_48, 1, 0);
        v28 = *(uint32_u *)v4;
        v2->f0x121a4_8 = 1;
        sub_140056a20(v2, (v28 + 31) >> 5, 1, 1);
        if (__builtin_expect(!!((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v2) != 0) {
                v29 = (void *)v2->f0x12198_64;
                while ((*(uint32_u *)v29 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v29, 0, 1);
                }
                sub_140056cb0(v2, __noarg, __noarg);
            }
        }
        v2->f0x12748_64 = 0;
        *(uint32_u *)v4 = 0;
    }
    v30 = v1 * 0x4108;
    v31 = v30 + (uint64_t)g_14aafadec;
    if (*(uint32_u *)v31 != 0) {
        v32 = *(uint32_u *)v31;
        v33 = *(uint16_u *)&g_14aaf6bb2;
        v34 = v30 + (uint64_t)&g_14aafadf0;
        if (v33 != 0) {
            v35 = (uint32_t)v33 >> 2;
            sub_144d9dcb0(v2, v33, sub_144e51990(v2, v33, v34, (v32 << 8) + (v32 << 2), 260, 0));
            *(uint16_u *)((void *)v2 + (v35 << 1) + 0x6200) = 0;
        }
        if (*(uint32_u *)v31 != 0) {
            v36 = 0;
            do {
                v37 = v34 + ((v36 << 8) + (v36 << 2));
                v38 = *(uint32_u *)v37;
                if ((uint8_t)v38 == (uint8_t)(v38 >> 8)) goto continue_b83;
                if ((v38 & 0xff0000) != 0) {
                    v39 = *(ptr_u *)&g_14aaf6ba0;
                    local_4c = v39->f0x16_16;
                    local_50 = v39->f0x12_32;
                    v40 = (struct s_1439e44d0_41 *)v39->f0x8_64;
                    if (v40 != NULL && (uint16_t)(v40->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                        v2->f0x121a4_8 = 1;
                        v41 = local_4c;
                        *(uint32_u *)local_48 = local_50;
                        *(uint16_u *)&local_48[4] = v41;
                        sub_144dbce00(v2, 1, v40, local_48, 261);
                        v39 = *(ptr_u *)&g_14aaf6ba0;
                    }
                    v42 = *(uint16_u *)&g_14aaf6b94;
                    if (v42 != 0) {
                        v43 = (uint64_t)v2 + ((uint64_t)((uint32_t)v42 >> 2) << 3) + 0x39c0;
                        if (*(uint64_u *)v43 != (uint64_t)v39) {
                            *(ptr_u *)v43 = v39;
                            v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v42 & 3));
                        }
                    }
                    v44 = *(ptr_u *)&g_14aaf6bb8;
                    v45 = v44->f0xc70_64 + (uint64_t)((*(uint32_u *)(v44->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14aaf6bb4 << 2)) >> 15) & 0x1ff) * 24;
                    v2->f0x12298_64 = v45 + 24;
                    v46 = *(ptr_u *)(v44->f0xc60_64 + ((uint64_t)*(uint8_t *)(v45 + 29) << 3));
                    v47 = (struct s_1439e44d0_39 *)v2->f0x10_64;
                    if (v47 != v46) {
                        if (v46 == NULL || v47 == NULL) {
                            v48 = 0x700002f0ff;
                        } else {
                            v49 = (void *)v47->f0xe8_64;
                            if (v49 == NULL) {
                                v50 = 4113;
                            } else {
                                v51 = (void *)v46->f0xe8_64;
                                if (v51 == NULL) {
                                    v50 = 4113;
                                } else if (*(uint64_u *)v49 != *(uint64_u *)v51) {
                                    v50 = 4113;
                                } else if (v46->f0x108_8 != v47->f0x108_8) {
                                    v50 = 4113;
                                } else {
                                    v50 = 0;
                                }
                            }
                            v52 = (void *)v47->f0xf0_64;
                            if (v52 == NULL) {
                                v50 = v50 | 0x2022;
                            } else {
                                v53 = (void *)v46->f0xf0_64;
                                if (v53 == NULL) {
                                    v50 = v50 | 0x2022;
                                } else if (*(uint64_u *)v52 != *(uint64_u *)v53) {
                                    v50 = v50 | 0x2022;
                                } else if (v46->f0x109_8 != v47->f0x109_8) {
                                    v50 = v50 | 0x2022;
                                }
                            }
                            v54 = (void *)v47->f0xf8_64;
                            if (v54 == NULL) {
                                v50 = v50 | 0x4044;
                            } else {
                                v55 = (void *)v46->f0xf8_64;
                                if (v55 == NULL) {
                                    v50 = v50 | 0x4044;
                                } else if (*(uint64_u *)v54 != *(uint64_u *)v55) {
                                    v50 = v50 | 0x4044;
                                } else if (v46->f0x10a_8 != v47->f0x10a_8) {
                                    v50 = v50 | 0x4044;
                                }
                            }
                            v56 = (void *)v47->f0x100_64;
                            if (__builtin_expect(!!(v56 == NULL), 0)) {
                                v57 = v50 | 0x8088;
                                v48 = v57 | 0x20000;
                            } else {
                                v58 = (void *)v46->f0x100_64;
                                if (v58 == NULL) {
                                    v50 = v50 | 0x8088;
                                } else if (*(uint64_u *)v56 != *(uint64_u *)v58) {
                                    v50 = v50 | 0x8088;
                                } else if (v46->f0x10b_8 != v47->f0x10b_8) {
                                    v50 = v50 | 0x8088;
                                }
                                v48 = v50 | 0x20000;
                            }
                        }
                        v2->f0x10_64 = (uint64_t)v46;
                        v2->f0x20_64 = v2->f0x20_64 | v48;
                    }
                    v59 = (void *)(v37 + 2);
                    *(uint32_u *)local_48 = *(uint8_t *)v59;
                    *(uint32_u *)&local_48[4] = v36;
                    sub_144e89080(v2, local_48, 2, 0);
                    v60 = *(uint8_t *)v59;
                    v2->f0x121a4_8 = 1;
                    sub_140056a20(v2, (v60 + 31) >> 5, 1, 1);
                    if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0) {
                        if (__builtin_expect(!!((uint8_t)sub_144e88f60(v2) != 0), 0)) {
                            v61 = (void *)v2->f0x12198_64;
                            while ((*(uint32_u *)v61 & 0xe000000) != 0x2000000) {
                                sub_140037a50(v61, 0, 1);
                            }
                            sub_140056cb0(v2, __noarg, __noarg);
                        }
                    }
                    v2->f0x12748_64 = 0;
                }
                *(uint32_u *)v31 = 0;
            continue_b83:
                v36 = v36 + 1;
            } while (v36 < *(uint32_u *)v31);
        }
    }
    if (*(uint32_u *)&g_14ab1a70c == 0) {
        v62 = *(ptr_u *)&g_14aaf6b68;
        v63 = (struct s_1439e44d0_47 *)v62->f0x8_64;
        if ((uint16_t)(v63->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_48[4] = v62->f0x1c_16;
            *(uint32_u *)local_48 = v62->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v63, local_48, 259);
        }
    } else {
        v64 = *(ptr_u *)&g_14aaf6b80;
        local_50 = v64->f0x12_32;
        local_4c = v64->f0x16_16;
        v65 = (struct s_1439e44d0_44 *)v64->f0x8_64;
        if (v65 != NULL && (uint16_t)(v65->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            v66 = local_4c;
            *(uint32_u *)local_48 = local_50;
            *(uint16_u *)&local_48[4] = v66;
            sub_144dbce00(v2, 1, v65, local_48, 261);
        }
        v67 = *(uint16_u *)&g_14aaf6b94;
        if (v67 != 0) {
            v68 = *(uint64_u *)&g_14aaf6ba0;
            v69 = (uint64_t)v2 + ((uint64_t)((uint32_t)v67 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v69 != v68) {
                *(uint64_u *)v69 = v68;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v67 & 3));
            }
        }
        v70 = *(uint16_u *)&g_14aaf6b92;
        if (v70 != 0) {
            v71 = *(uint64_u *)&g_14aaf6b80;
            v72 = (uint64_t)v2 + ((uint64_t)((uint32_t)v70 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v72 != v71) {
                *(uint64_u *)v72 = v71;
                v2->f0x20_64 = v2->f0x20_64 | ((uint64_t)16 << ((uint8_t)v70 & 3));
            }
        }
        v73 = *(uint16_u *)&g_14aaf6b90;
        if (v73 != 0) {
            v74 = (uint32_t)v73 >> 2;
            sub_144d9dcb0(v2, v73, sub_144e51990(v2, v73, *(uint64_u *)&g_14ab1a710, (uint64_t)*(uint32_u *)&g_14ab1a70c * 56, 56, 0));
            *(uint16_u *)((void *)v2 + (v74 << 1) + 0x6200) = 0;
        }
        v75 = *(ptr_u *)&g_14aaf6bb8;
        v76 = v75->f0xc70_64 + (uint64_t)((*(uint32_u *)(v75->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14aaf6bb4 << 2)) >> 15) & 0x1ff) * 24;
        v2->f0x12298_64 = v76 + 120;
        v77 = *(ptr_u *)(v75->f0xc60_64 + ((uint64_t)*(uint8_t *)(v76 + 125) << 3));
        v78 = (struct s_1439e44d0_39 *)v2->f0x10_64;
        if (v78 != v77) {
            if (v77 == NULL || v78 == NULL) {
                v79 = 0x700002f0ff;
            } else {
                v80 = (void *)v78->f0xe8_64;
                if (__builtin_expect(!!(v80 == NULL), 1)) {
                    v81 = 4113;
                } else {
                    v82 = (void *)v77->f0xe8_64;
                    if (v82 == NULL) {
                        v81 = 4113;
                    } else if (*(uint64_u *)v80 != *(uint64_u *)v82) {
                        v81 = 4113;
                    } else if (v77->f0x108_8 != v78->f0x108_8) {
                        v81 = 4113;
                    } else {
                        v81 = 0;
                    }
                }
                v83 = (void *)v78->f0xf0_64;
                if (v83 == NULL) {
                    v81 = v81 | 0x2022;
                } else {
                    v84 = (void *)v77->f0xf0_64;
                    if (v84 == NULL) {
                        v81 = v81 | 0x2022;
                    } else if (*(uint64_u *)v83 != *(uint64_u *)v84) {
                        v81 = v81 | 0x2022;
                    } else if (v77->f0x109_8 != v78->f0x109_8) {
                        v81 = v81 | 0x2022;
                    }
                }
                v85 = (void *)v78->f0xf8_64;
                if (v85 == NULL) {
                    v81 = v81 | 0x4044;
                } else {
                    v86 = (void *)v77->f0xf8_64;
                    if (v86 == NULL) {
                        v81 = v81 | 0x4044;
                    } else if (*(uint64_u *)v85 != *(uint64_u *)v86) {
                        v81 = v81 | 0x4044;
                    } else if (v77->f0x10a_8 != v78->f0x10a_8) {
                        v81 = v81 | 0x4044;
                    }
                }
                v87 = (void *)v78->f0x100_64;
                if (v87 == NULL) {
                    v88 = v81 | 0x8088;
                    v79 = v88 | 0x20000;
                } else {
                    v89 = (void *)v77->f0x100_64;
                    if (v89 == NULL) {
                        v81 = v81 | 0x8088;
                    } else if (*(uint64_u *)v87 != *(uint64_u *)v89) {
                        v81 = v81 | 0x8088;
                    } else if (v77->f0x10b_8 != v78->f0x10b_8) {
                        v81 = v81 | 0x8088;
                    }
                    v79 = v81 | 0x20000;
                }
            }
            v2->f0x10_64 = (uint64_t)v77;
            v2->f0x20_64 = v2->f0x20_64 | v79;
        }
        if (*(uint32_u *)&g_14ab1a70c != 0) {
            v90 = 0;
            do {
                *(uint32_u *)local_48 = v90;
                *(uint32_u *)&local_48[4] = 64;
                sub_144e89080(v2, local_48, 2, 0);
                v91 = *(uint32_u *)(*(uint64_u *)&g_14ab1a710 + v90 * 56 + 28);
                v2->f0x121a4_8 = 1;
                sub_140056a20(v2, v91, 1, 1);
                if ((*(uint32_u *)v2->f0x12198_64 & 0xc000000) != 0) goto continue_b133;
                if ((uint8_t)sub_144e88f60(v2) == 0) goto continue_b133;
                v92 = (void *)v2->f0x12198_64;
                while ((*(uint32_u *)v92 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v92, 0, 1);
                }
                sub_140056cb0(v2, __noarg, __noarg);
            continue_b133:
                v90 = v90 + 1;
            } while (v90 < *(uint32_u *)&g_14ab1a70c);
        }
        v2->f0x12748_64 = 0;
        v93 = *(ptr_u *)&g_14aaf6ba0;
        local_50 = v93->f0x12_32;
        local_4c = v93->f0x16_16;
        v94 = (struct s_1439e44d0_49 *)v93->f0x8_64;
        if (v94 != NULL && (uint16_t)(v94->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v2->f0x121a4_8 = 1;
            v95 = local_4c;
            *(uint32_u *)local_48 = local_50;
            *(uint16_u *)&local_48[4] = v95;
            sub_144dbce00(v2, 1, v94, local_48, 261);
        }
        v96 = *(ptr_u *)&g_14aaf6b80;
        if (v96 != NULL) {
            v97 = (struct s_1439e44d0_51 *)v96->f0x8_64;
            if ((uint16_t)(v97->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_48[4] = v96->f0x16_16;
                *(uint32_u *)local_48 = v96->f0x12_32;
                v2->f0x121a4_8 = 1;
                sub_144dbce00(v2, 1, v97, local_48, 261);
            }
        }
        v98 = *(ptr_u *)&g_14aaf6bb8;
        v99 = v98->f0xc70_64 + (uint64_t)((*(uint32_u *)(v98->f0xc68_64 + ((uint64_t)*(uint8_t *)&g_14aaf6bb4 << 2)) >> 15) & 0x1ff) * 24;
        v2->f0x12298_64 = v99 + 144;
        v100 = *(ptr_u *)(v98->f0xc60_64 + ((uint64_t)*(uint8_t *)(v99 + 149) << 3));
        v101 = (struct s_1439e44d0_39 *)v2->f0x10_64;
        if (__builtin_expect(!!(v101 != v100), 1)) {
            if (v100 == NULL || v101 == NULL) {
                v102 = 0x700002f0ff;
            } else {
                v103 = (void *)v101->f0xe8_64;
                if (v103 == NULL) {
                    v104 = 4113;
                } else {
                    v105 = (void *)v100->f0xe8_64;
                    if (v105 == NULL) {
                        v104 = 4113;
                    } else if (*(uint64_u *)v103 != *(uint64_u *)v105) {
                        v104 = 4113;
                    } else if (v100->f0x108_8 != v101->f0x108_8) {
                        v104 = 4113;
                    } else {
                        v104 = 0;
                    }
                }
                v106 = (void *)v101->f0xf0_64;
                if (v106 == NULL) {
                    v104 = v104 | 0x2022;
                } else {
                    v107 = (void *)v100->f0xf0_64;
                    if (v107 == NULL) {
                        v104 = v104 | 0x2022;
                    } else if (*(uint64_u *)v106 != *(uint64_u *)v107) {
                        v104 = v104 | 0x2022;
                    } else if (v100->f0x109_8 != v101->f0x109_8) {
                        v104 = v104 | 0x2022;
                    }
                }
                v108 = (void *)v101->f0xf8_64;
                if (v108 == NULL) {
                    v104 = v104 | 0x4044;
                } else {
                    v109 = (void *)v100->f0xf8_64;
                    if (v109 == NULL) {
                        v104 = v104 | 0x4044;
                    } else if (*(uint64_u *)v108 != *(uint64_u *)v109) {
                        v104 = v104 | 0x4044;
                    } else if (v100->f0x10a_8 != v101->f0x10a_8) {
                        v104 = v104 | 0x4044;
                    }
                }
                v110 = (void *)v101->f0x100_64;
                if (v110 == NULL) {
                    v111 = v104 | 0x8088;
                    v102 = v111 | 0x20000;
                } else {
                    v112 = (void *)v100->f0x100_64;
                    if (v112 == NULL) {
                        v104 = v104 | 0x8088;
                    } else if (*(uint64_u *)v110 != *(uint64_u *)v112) {
                        v104 = v104 | 0x8088;
                    } else if (v100->f0x10b_8 != v101->f0x10b_8) {
                        v104 = v104 | 0x8088;
                    }
                    v102 = v104 | 0x20000;
                }
            }
            v2->f0x10_64 = (uint64_t)v100;
            v2->f0x20_64 = v2->f0x20_64 | v102;
        }
        *(uint32_u *)local_48 = 64;
        sub_144e89080(v2, local_48, 1, 0);
        v113 = *(uint32_u *)&g_14ab1a70c;
        v2->f0x121a4_8 = 1;
        sub_140056a20(v2, (v113 + 63) >> 6, 1, 1);
        if (__builtin_expect(!!((*(uint32_u *)v2->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v2) != 0) {
                v114 = (void *)v2->f0x12198_64;
                while ((*(uint32_u *)v114 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v114, 0, 1);
                }
                sub_140056cb0(v2, __noarg, __noarg);
            }
        }
        v2->f0x12748_64 = 0;
        v115 = *(ptr_u *)&g_14aaf6b68;
        v116 = (struct s_1439e44d0_54 *)v115->f0x8_64;
        if ((uint16_t)(v116->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_48[4] = v115->f0x1c_16;
            *(uint32_u *)local_48 = v115->f0x18_32;
            v2->f0x121a4_8 = 1;
            sub_144dbce00(v2, 0, v116, local_48, 259);
        }
        *(uint128_u *)&g_14ab1a708 = 0;
    }
    return;
}

void sub_1439e5240(void)
{
    struct s_1439e5240_33 *v1;
    struct s_1439e5240_34 *v2;
    uint64_t v3, v5, v29, v30, v31, v34, v35, v38, v39, v42, v43, v46, v47, v50, v51, v54, v56, v63, v75,
        v78, v80, v87, v110, v113, v115, v122, v129, v132, v134, v141;
    void *v4, *v55, *v57, *v58, *v59, *v60, *v61, *v62, *v64, *v65, *v79, *v81, *v82, *v83, *v84, *v85,
        *v86, *v88, *v96, *v114, *v116, *v117, *v118, *v119, *v120, *v121, *v123, *v125, *v133, *v135,
        *v136, *v137, *v138, *v139, *v140, *v142, *v144;
    struct s_1439e5240_39 *v6, *v89;
    struct s_1439e5240_37 *v7, *v10, *v13, *v16, *v19, *v21, *v26, *v28, *v33, *v37, *v41, *v45, *v49,
        *v66, *v72, *v74, *v101, *v104, *v107, *v109, *v128;
    struct s_1439e5240_41 *v8;
    struct s_1439e5240_42 *v9;
    struct s_1439e5240_44 *v11;
    struct s_1439e5240_45 *v12;
    struct s_1439e5240_47 *v14;
    struct s_1439e5240_48 *v15;
    struct s_1439e5240_50 *v17;
    struct s_1439e5240_51 *v18;
    struct s_144e6cf90_0 *v20;
    struct s_1439e5240_53 *v22;
    struct s_1439e5240_54 *v23;
    struct s_1439e5240_56 *v24;
    struct s_1439e5240_57 *v25;
    uint16_t v27, v32, v36, v40, v44;
    struct s_1439e5240_63 *v48;
    struct s_1439e5240_65 *v52, *v53, *v76, *v77, *v111, *v112, *v130, *v131;
    uint8_t v67, v91, v93, v98, v99, v126, v146;
    struct s_1439e5240_69 *v68;
    struct s_1439e5240_70 *v69;
    struct s_1439e5240_72 *v70;
    struct s_1439e5240_73 *v71;
    struct s_1439e5240_74 *v73;
    uint32_t v90, v92, v94, v95;
    struct s_1439e5240_77 *v97;
    struct s_1439e5240_78 *v100;
    struct s_1439e5240_80 *v102;
    struct s_1439e5240_81 *v103;
    struct s_1439e5240_83 *v105;
    struct s_1439e5240_84 *v106;
    struct s_1439e5240_85 *v108;
    struct s_14248ca90_1 *v124;
    struct s_1439e5240_94 *v127;
    struct s_14248ca90_1 *v143;
    struct s_1439e5240_97 *v145;
    struct s_1439e5240_98 *v147;
    uint8_t local_40[6];

    v1 = *(ptr_u *)&g_14aaf6bc8;
    v2 = *(ptr_u *)&g_149188b88;
    v3 = sub_144f28cd0(v1->f0xc80_64, v1->f0xcf8_16, 0xfadfe20f);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = (void *)*(uint64_t __seg_gs *)0x58;
    v5 = *(uint64_u *)v4 + 4776;
    sub_1452d22e0(*(uint64_u *)v5, 36);
    if (*(uint8_t *)(*(uint64_u *)(v4 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (v2 != NULL) {
        v6 = (struct s_1439e5240_39 *)v2->f0x8_64;
        if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v7 = *(ptr_u *)v5;
            *(uint16_u *)&local_40[4] = v2->f0x1c_16;
            *(uint32_u *)local_40 = v2->f0x18_32;
            v7->f0x121a4_8 = 1;
            sub_144dbce00(v7, 1, v6, local_40, 257);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v8 = *(ptr_u *)&g_149188b90;
    if (v8 != NULL) {
        v9 = (struct s_1439e5240_42 *)v8->f0x8_64;
        if ((uint16_t)(v9->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v10 = *(ptr_u *)v5;
            *(uint16_u *)&local_40[4] = v8->f0x16_16;
            *(uint32_u *)local_40 = v8->f0x12_32;
            v10->f0x121a4_8 = 1;
            sub_144dbce00(v10, 1, v9, local_40, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(ptr_u *)&g_14ab1a4a0;
    if (v11 != NULL) {
        v12 = (struct s_1439e5240_45 *)v11->f0x8_64;
        if ((uint16_t)(v12->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v13 = *(ptr_u *)v5;
            *(uint16_u *)&local_40[4] = v11->f0x16_16;
            *(uint32_u *)local_40 = v11->f0x12_32;
            v13->f0x121a4_8 = 1;
            sub_144dbce00(v13, 1, v12, local_40, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v14 = *(ptr_u *)&g_14ab1a4a8;
    if (v14 != NULL) {
        v15 = (struct s_1439e5240_48 *)v14->f0x8_64;
        if ((uint16_t)(v15->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v16 = *(ptr_u *)v5;
            *(uint16_u *)&local_40[4] = v14->f0x16_16;
            *(uint32_u *)local_40 = v14->f0x12_32;
            v16->f0x121a4_8 = 1;
            sub_144dbce00(v16, 1, v15, local_40, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v17 = *(ptr_u *)&g_14ab1a4b0;
    if (v17 != NULL) {
        v18 = (struct s_1439e5240_51 *)v17->f0x8_64;
        if ((uint16_t)(v18->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v19 = *(ptr_u *)v5;
            *(uint16_u *)&local_40[4] = v17->f0x16_16;
            *(uint32_u *)local_40 = v17->f0x12_32;
            v19->f0x121a4_8 = 1;
            sub_144dbce00(v19, 1, v18, local_40, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v20 = *(ptr_u *)&g_14ab1a5b8;
    v21 = *(ptr_u *)v5;
    v22 = *(ptr_u *)((void *)v20 + ((uint64_t)(uint32_t)sub_144e6cf90(v20) << 3) + 64);
    if (v22 != NULL) {
        v23 = (struct s_1439e5240_54 *)v22->f0x8_64;
        if ((uint16_t)(v23->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_40[4] = v22->f0x16_16;
            *(uint32_u *)local_40 = v22->f0x12_32;
            v21->f0x121a4_8 = 1;
            sub_144dbce00(v21, 1, v23, local_40, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v24 = *(ptr_u *)&g_14ab1a4b8;
    if (v24 != NULL) {
        v25 = (struct s_1439e5240_57 *)v24->f0x8_64;
        if ((uint16_t)(v25->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v26 = *(ptr_u *)v5;
            *(uint16_u *)&local_40[4] = v24->f0x16_16;
            *(uint32_u *)local_40 = v24->f0x12_32;
            v26->f0x121a4_8 = 1;
            sub_144dbce00(v26, 1, v25, local_40, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v27 = *(uint16_u *)&g_14ab1a4c0;
    if (v27 != 0) {
        v28 = *(ptr_u *)v5;
        v29 = (uint32_t)v27 >> 2;
        v30 = *(uint64_u *)(v2->f0x8_64 + 40);
        v31 = (uint64_t)v28 + (v29 << 3) + 64;
        if (*(uint64_u *)v31 != v30) {
            *(uint64_u *)v31 = v30;
            v28->f0x20_64 = v28->f0x20_64 | ((uint64_t)1 << ((uint8_t)v27 & 3));
            sub_144d9dcb0(v28, v27, 0);
            *(uint16_u *)((void *)v28 + (v29 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v32 = *(uint16_u *)&g_14ab1a4c4;
    if (v32 != 0) {
        v33 = *(ptr_u *)v5;
        v34 = *(uint64_u *)&g_14ab1a4a0;
        v35 = (uint64_t)v33 + ((uint64_t)((uint32_t)v32 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v35 != v34) {
            *(uint64_u *)v35 = v34;
            v33->f0x20_64 = v33->f0x20_64 | ((uint64_t)16 << ((uint8_t)v32 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v36 = *(uint16_u *)&g_14ab1a4c8;
    if (v36 != 0) {
        v37 = *(ptr_u *)v5;
        v38 = *(uint64_u *)&g_14ab1a4a8;
        v39 = (uint64_t)v37 + ((uint64_t)((uint32_t)v36 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v39 != v38) {
            *(uint64_u *)v39 = v38;
            v37->f0x20_64 = v37->f0x20_64 | ((uint64_t)16 << ((uint8_t)v36 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v40 = *(uint16_u *)&g_14ab1a4c6;
    if (v40 != 0) {
        v41 = *(ptr_u *)v5;
        v42 = *(uint64_u *)&g_14ab1a4b0;
        v43 = (uint64_t)v41 + ((uint64_t)((uint32_t)v40 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v43 != v42) {
            *(uint64_u *)v43 = v42;
            v41->f0x20_64 = v41->f0x20_64 | ((uint64_t)16 << ((uint8_t)v40 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v44 = *(uint16_u *)&g_14ab1a4ca;
    if (v44 != 0) {
        v45 = *(ptr_u *)v5;
        v46 = *(uint64_u *)&g_14ab1a4b8;
        v47 = (uint64_t)v45 + ((uint64_t)((uint32_t)v44 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v47 != v46) {
            *(uint64_u *)v47 = v46;
            v45->f0x20_64 = v45->f0x20_64 | ((uint64_t)16 << ((uint8_t)v44 & 3));
        }
    }
    v48 = *(ptr_u *)&g_14aaf6bc8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v49 = *(ptr_u *)v5;
    v50 = (uint64_t)(uint8_t)v3 << 2;
    v51 = v48->f0xc70_64 + (uint64_t)((*(uint32_u *)(v48->f0xc68_64 + v50) >> 15) & 0x1ff) * 24;
    v49->f0x12298_64 = v51;
    v52 = *(ptr_u *)(v48->f0xc60_64 + ((uint64_t)*(uint8_t *)(v51 + 5) << 3));
    v53 = (struct s_1439e5240_65 *)v49->f0x10_64;
    if (v53 != v52) {
        if (v52 == NULL || v53 == NULL) {
            v54 = 0x700002f0ff;
        } else {
            v55 = (void *)v53->f0xe8_64;
            if (v55 == NULL) {
                v56 = 4113;
            } else {
                v57 = (void *)v52->f0xe8_64;
                if (v57 == NULL) {
                    v56 = 4113;
                } else if (*(uint64_u *)v55 != *(uint64_u *)v57) {
                    v56 = 4113;
                } else if (v52->f0x108_8 != v53->f0x108_8) {
                    v56 = 4113;
                } else {
                    v56 = 0;
                }
            }
            v58 = (void *)v53->f0xf0_64;
            if (v58 == NULL) {
                v56 = v56 | 0x2022;
            } else {
                v59 = (void *)v52->f0xf0_64;
                if (v59 == NULL) {
                    v56 = v56 | 0x2022;
                } else if (*(uint64_u *)v58 != *(uint64_u *)v59) {
                    v56 = v56 | 0x2022;
                } else if (v52->f0x109_8 != v53->f0x109_8) {
                    v56 = v56 | 0x2022;
                }
            }
            v60 = (void *)v53->f0xf8_64;
            if (v60 == NULL) {
                v56 = v56 | 0x4044;
            } else {
                v61 = (void *)v52->f0xf8_64;
                if (v61 == NULL) {
                    v56 = v56 | 0x4044;
                } else if (*(uint64_u *)v60 != *(uint64_u *)v61) {
                    v56 = v56 | 0x4044;
                } else if (v52->f0x10a_8 != v53->f0x10a_8) {
                    v56 = v56 | 0x4044;
                }
            }
            v62 = (void *)v53->f0x100_64;
            if (v62 == NULL) {
                v63 = v56 | 0x8088;
                v54 = v63 | 0x20000;
            } else {
                v64 = (void *)v52->f0x100_64;
                if (v64 == NULL) {
                    v56 = v56 | 0x8088;
                } else if (*(uint64_u *)v62 != *(uint64_u *)v64) {
                    v56 = v56 | 0x8088;
                } else if (v52->f0x10b_8 != v53->f0x10b_8) {
                    v56 = v56 | 0x8088;
                }
                v54 = v56 | 0x20000;
            }
        }
        v49->f0x10_64 = (uint64_t)v52;
        v49->f0x20_64 = v49->f0x20_64 | v54;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v49 = *(ptr_u *)v5;
    }
    v49->f0x121a4_8 = 1;
    sub_140056a20(v49, 1, 1, 1);
    if (__builtin_expect(!!((*(uint32_u *)v49->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v49) != 0) {
            v65 = (void *)v49->f0x12198_64;
            while ((*(uint32_u *)v65 & 0xe000000) != 0x2000000) {
                sub_140037a50(v65, 0, 1);
            }
            sub_140056cb0(v49, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v66 = *(ptr_u *)v5;
        v67 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v66->f0x12748_64 = 0;
        if (v67 == 0) {
            sub_1455db994();
            v66 = *(ptr_u *)v5;
        }
    } else {
        v66 = *(ptr_u *)v5;
        v66->f0x12748_64 = 0;
    }
    v68 = *(ptr_u *)&g_14ab1a4b0;
    if (v68 != NULL) {
        v69 = (struct s_1439e5240_70 *)v68->f0x8_64;
        if ((uint16_t)((uint32_t)v69->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_40[4] = v68->f0x16_16;
            *(uint32_u *)local_40 = v68->f0x12_32;
            v66->f0x121a4_8 = 1;
            sub_144dbce00(v66, 1, v69, local_40, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v70 = *(ptr_u *)&g_14ab1a4a8;
    if (v70 != NULL) {
        v71 = (struct s_1439e5240_73 *)v70->f0x8_64;
        if ((uint16_t)(v71->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v72 = *(ptr_u *)v5;
            *(uint16_u *)&local_40[4] = v70->f0x16_16;
            *(uint32_u *)local_40 = v70->f0x12_32;
            v72->f0x121a4_8 = 1;
            sub_144dbce00(v72, 1, v71, local_40, 261);
        }
    }
    v73 = *(ptr_u *)&g_14aaf6bc8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v74 = *(ptr_u *)v5;
    v75 = v73->f0xc70_64 + (uint64_t)((*(uint32_u *)(v73->f0xc68_64 + v50) >> 15) & 0x1ff) * 24;
    v74->f0x12298_64 = v75 + 24;
    v76 = *(ptr_u *)(v73->f0xc60_64 + ((uint64_t)*(uint8_t *)(v75 + 29) << 3));
    v77 = (struct s_1439e5240_65 *)v74->f0x10_64;
    if (v77 != v76) {
        if (v76 == NULL || v77 == NULL) {
            v78 = 0x700002f0ff;
        } else {
            v79 = (void *)v77->f0xe8_64;
            if (v79 == NULL) {
                v80 = 4113;
            } else {
                v81 = (void *)v76->f0xe8_64;
                if (v81 == NULL) {
                    v80 = 4113;
                } else if (*(uint64_u *)v79 != *(uint64_u *)v81) {
                    v80 = 4113;
                } else if (v76->f0x108_8 != v77->f0x108_8) {
                    v80 = 4113;
                } else {
                    v80 = 0;
                }
            }
            v82 = (void *)v77->f0xf0_64;
            if (v82 == NULL) {
                v80 = v80 | 0x2022;
            } else {
                v83 = (void *)v76->f0xf0_64;
                if (v83 == NULL) {
                    v80 = v80 | 0x2022;
                } else if (*(uint64_u *)v82 != *(uint64_u *)v83) {
                    v80 = v80 | 0x2022;
                } else if (v76->f0x109_8 != v77->f0x109_8) {
                    v80 = v80 | 0x2022;
                }
            }
            v84 = (void *)v77->f0xf8_64;
            if (v84 == NULL) {
                v80 = v80 | 0x4044;
            } else {
                v85 = (void *)v76->f0xf8_64;
                if (v85 == NULL) {
                    v80 = v80 | 0x4044;
                } else if (*(uint64_u *)v84 != *(uint64_u *)v85) {
                    v80 = v80 | 0x4044;
                } else if (v76->f0x10a_8 != v77->f0x10a_8) {
                    v80 = v80 | 0x4044;
                }
            }
            v86 = (void *)v77->f0x100_64;
            if (v86 == NULL) {
                v87 = v80 | 0x8088;
                v78 = v87 | 0x20000;
            } else {
                v88 = (void *)v76->f0x100_64;
                if (v88 == NULL) {
                    v80 = v80 | 0x8088;
                } else if (*(uint64_u *)v86 != *(uint64_u *)v88) {
                    v80 = v80 | 0x8088;
                } else if (v76->f0x10b_8 != v77->f0x10b_8) {
                    v80 = v80 | 0x8088;
                }
                v78 = v80 | 0x20000;
            }
        }
        v74->f0x10_64 = (uint64_t)v76;
        v74->f0x20_64 = v74->f0x20_64 | v78;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v74 = *(ptr_u *)v5;
    }
    v89 = (struct s_1439e5240_39 *)v2->f0x8_64;
    v90 = v89->f0x3a_16;
    v91 = v2->f0x12_8 >> 1;
    v92 = v89->f0x38_16;
    v74->f0x121a4_8 = 1;
    v93 = v91 & 0xf;
    v94 = lshr32(v90, v93);
    v95 = lshr32(v92, v93);
    sub_140056a20(v74, (v95 + 7 + (v95 == 0)) >> 3, (v94 + 7 + (v94 == 0)) >> 3, 1);
    if (__builtin_expect(!!((*(uint32_u *)v74->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v74) != 0) {
            v96 = (void *)v74->f0x12198_64;
            while ((*(uint32_u *)v96 & 0xe000000) != 0x2000000) {
                sub_140037a50(v96, 0, 1);
            }
            sub_140056cb0(v74, __noarg, __noarg);
        }
    }
    v97 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v98 = v97->f0x8_8;
    if (v98 != 0) {
        v99 = v98;
    } else {
        sub_1455db994();
        v100 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v99 = v100->f0x8_8;
    }
    v101 = *(ptr_u *)v5;
    v101->f0x12748_64 = 0;
    if (*(uint8_t *)&g_14ab3cbc9 == 1) {
        if (v99 == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        v102 = *(ptr_u *)&g_14ab1a4a0;
        if (v102 != NULL) {
            v103 = (struct s_1439e5240_81 *)v102->f0x8_64;
            if ((uint16_t)(v103->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v104 = *(ptr_u *)v5;
                *(uint16_u *)&local_40[4] = v102->f0x16_16;
                *(uint32_u *)local_40 = v102->f0x12_32;
                v104->f0x121a4_8 = 1;
                sub_144dbce00(v104, 1, v103, local_40, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v105 = *(ptr_u *)&g_14ab1a4a8;
        if (v105 != NULL) {
            v106 = (struct s_1439e5240_84 *)v105->f0x8_64;
            if ((uint16_t)(v106->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v107 = *(ptr_u *)v5;
                *(uint16_u *)&local_40[4] = v105->f0x16_16;
                *(uint32_u *)local_40 = v105->f0x12_32;
                v107->f0x121a4_8 = 1;
                sub_144dbce00(v107, 1, v106, local_40, 262);
            }
        }
        v108 = *(ptr_u *)&g_14aaf6bc8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v109 = *(ptr_u *)v5;
        v110 = v108->f0xc70_64 + (uint64_t)((*(uint32_u *)(v108->f0xc68_64 + v50) >> 15) & 0x1ff) * 24;
        v109->f0x12298_64 = v110 + 48;
        v111 = *(ptr_u *)(v108->f0xc60_64 + ((uint64_t)*(uint8_t *)(v110 + 53) << 3));
        v112 = (struct s_1439e5240_65 *)v109->f0x10_64;
        if (v112 != v111) {
            if (v111 == NULL || v112 == NULL) {
                v113 = 0x700002f0ff;
            } else {
                v114 = (void *)v112->f0xe8_64;
                if (v114 == NULL) {
                    v115 = 4113;
                } else {
                    v116 = (void *)v111->f0xe8_64;
                    if (v116 == NULL) {
                        v115 = 4113;
                    } else if (*(uint64_u *)v114 != *(uint64_u *)v116) {
                        v115 = 4113;
                    } else if (v111->f0x108_8 != v112->f0x108_8) {
                        v115 = 4113;
                    } else {
                        v115 = 0;
                    }
                }
                v117 = (void *)v112->f0xf0_64;
                if (v117 == NULL) {
                    v115 = v115 | 0x2022;
                } else {
                    v118 = (void *)v111->f0xf0_64;
                    if (v118 == NULL) {
                        v115 = v115 | 0x2022;
                    } else if (*(uint64_u *)v117 != *(uint64_u *)v118) {
                        v115 = v115 | 0x2022;
                    } else if (v111->f0x109_8 != v112->f0x109_8) {
                        v115 = v115 | 0x2022;
                    }
                }
                v119 = (void *)v112->f0xf8_64;
                if (v119 == NULL) {
                    v115 = v115 | 0x4044;
                } else {
                    v120 = (void *)v111->f0xf8_64;
                    if (v120 == NULL) {
                        v115 = v115 | 0x4044;
                    } else if (*(uint64_u *)v119 != *(uint64_u *)v120) {
                        v115 = v115 | 0x4044;
                    } else if (v111->f0x10a_8 != v112->f0x10a_8) {
                        v115 = v115 | 0x4044;
                    }
                }
                v121 = (void *)v112->f0x100_64;
                if (v121 == NULL) {
                    v122 = v115 | 0x8088;
                    v113 = v122 | 0x20000;
                } else {
                    v123 = (void *)v111->f0x100_64;
                    if (v123 == NULL) {
                        v115 = v115 | 0x8088;
                    } else if (*(uint64_u *)v121 != *(uint64_u *)v123) {
                        v115 = v115 | 0x8088;
                    } else if (v111->f0x10b_8 != v112->f0x10b_8) {
                        v115 = v115 | 0x8088;
                    }
                    v113 = v115 | 0x20000;
                }
            }
            v109->f0x10_64 = (uint64_t)v111;
            v109->f0x20_64 = v109->f0x20_64 | v113;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v109 = *(ptr_u *)v5;
        }
        v124 = *(ptr_u *)(*(uint64_u *)&g_14ab1a4a8 + 8);
        v109->f0x121a4_8 = 1;
        sub_14248ca90(v109, v124, 0);
        if (__builtin_expect(!!((*(uint32_u *)v109->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v109) != 0) {
                v125 = (void *)v109->f0x12198_64;
                while ((*(uint32_u *)v125 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v125, 0, 1);
                }
                sub_140056cb0(v109, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v126 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            *(uint64_u *)(*(uint64_u *)v5 + 0x12748) = 0;
            if (v126 != 0) {
                v127 = *(ptr_u *)&g_14aaf6bc8;
            } else {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                    v127 = *(ptr_u *)&g_14aaf6bc8;
                } else {
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                        v127 = *(ptr_u *)&g_14aaf6bc8;
                    } else {
                        sub_1455db994();
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                            v127 = *(ptr_u *)&g_14aaf6bc8;
                            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                sub_1455db994();
                            }
                        } else {
                            v127 = *(ptr_u *)&g_14aaf6bc8;
                        }
                    }
                }
            }
        } else {
            *(uint64_u *)(*(uint64_u *)v5 + 0x12748) = 0;
            v127 = *(ptr_u *)&g_14aaf6bc8;
        }
        v128 = *(ptr_u *)v5;
        v129 = v127->f0xc70_64 + (uint64_t)((*(uint32_u *)(v127->f0xc68_64 + v50) >> 15) & 0x1ff) * 24;
        v128->f0x12298_64 = v129 + 72;
        v130 = *(ptr_u *)(v127->f0xc60_64 + ((uint64_t)*(uint8_t *)(v129 + 77) << 3));
        v131 = (struct s_1439e5240_65 *)v128->f0x10_64;
        if (v131 != v130) {
            if (v130 == NULL || v131 == NULL) {
                v132 = 0x700002f0ff;
            } else {
                v133 = (void *)v131->f0xe8_64;
                if (v133 == NULL) {
                    v134 = 4113;
                } else {
                    v135 = (void *)v130->f0xe8_64;
                    if (v135 == NULL) {
                        v134 = 4113;
                    } else if (*(uint64_u *)v133 != *(uint64_u *)v135) {
                        v134 = 4113;
                    } else if (v130->f0x108_8 != v131->f0x108_8) {
                        v134 = 4113;
                    } else {
                        v134 = 0;
                    }
                }
                v136 = (void *)v131->f0xf0_64;
                if (v136 == NULL) {
                    v134 = v134 | 0x2022;
                } else {
                    v137 = (void *)v130->f0xf0_64;
                    if (v137 == NULL) {
                        v134 = v134 | 0x2022;
                    } else if (*(uint64_u *)v136 != *(uint64_u *)v137) {
                        v134 = v134 | 0x2022;
                    } else if (v130->f0x109_8 != v131->f0x109_8) {
                        v134 = v134 | 0x2022;
                    }
                }
                v138 = (void *)v131->f0xf8_64;
                if (v138 == NULL) {
                    v134 = v134 | 0x4044;
                } else {
                    v139 = (void *)v130->f0xf8_64;
                    if (v139 == NULL) {
                        v134 = v134 | 0x4044;
                    } else if (*(uint64_u *)v138 != *(uint64_u *)v139) {
                        v134 = v134 | 0x4044;
                    } else if (v130->f0x10a_8 != v131->f0x10a_8) {
                        v134 = v134 | 0x4044;
                    }
                }
                v140 = (void *)v131->f0x100_64;
                if (v140 == NULL) {
                    v141 = v134 | 0x8088;
                    v132 = v141 | 0x20000;
                } else {
                    v142 = (void *)v130->f0x100_64;
                    if (v142 == NULL) {
                        v134 = v134 | 0x8088;
                    } else if (*(uint64_u *)v140 != *(uint64_u *)v142) {
                        v134 = v134 | 0x8088;
                    } else if (v130->f0x10b_8 != v131->f0x10b_8) {
                        v134 = v134 | 0x8088;
                    }
                    v132 = v134 | 0x20000;
                }
            }
            v128->f0x10_64 = (uint64_t)v130;
            v128->f0x20_64 = v128->f0x20_64 | v132;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v128 = *(ptr_u *)v5;
        }
        v143 = *(ptr_u *)(*(uint64_u *)&g_14ab1a4a8 + 8);
        v128->f0x121a4_8 = 1;
        sub_14248ca90(v128, v143, 32);
        if (__builtin_expect(!!((*(uint32_u *)v128->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v128) != 0) {
                v144 = (void *)v128->f0x12198_64;
                while ((*(uint32_u *)v144 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v144, 0, 1);
                }
                sub_140056cb0(v128, __noarg, __noarg);
            }
        }
        v145 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v146 = v145->f0x8_8;
        if (v146 != 0) {
            v99 = v146;
        } else {
            sub_1455db994();
            v147 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
            v99 = v147->f0x8_8;
        }
        v101 = *(ptr_u *)v5;
        v101->f0x12748_64 = 0;
    }
    if (v99 == 0) {
        sub_1455db994();
        v101 = *(ptr_u *)v5;
    }
    sub_144fa7ab0(v101); return;
}

void sub_1439e63a0(void)
{
    uint32_t v1, v4, v6, v44, v48, v97;
    uint64_t v2, v3, v7, v15, v16, v18, v20, v23, v25, v32, v34, v39, v41, v43, v61, v62, v65, v66, v69,
        v70, v73, v75, v77, v79, v81, v83, v86, v88, v95, v109, v110;
    uint8_t v5, v36, v37, v72, v101;
    struct s_1439e63a0_34 *v8;
    struct s_1439e63a0_35 *v9, *v49;
    struct s_1439e63a0_36 *v10, *v14, *v19, *v42, *v45, *v46, *v52, *v55, *v58, *v60, *v64, *v68, *v78,
        *v82, *v98, *v105, *v108;
    struct s_1439e63a0_37 *v11;
    uint16_t v12, v13, v40, v59, v63, v67, v76;
    struct s_1439e63a0_39 *v17;
    struct s_1439e63a0_41 *v21, *v22, *v84, *v85;
    void *v24, *v26, *v27, *v28, *v29, *v30, *v31, *v33, *v47, *v87, *v89, *v90, *v91, *v92, *v93, *v94,
        *v96, *v99;
    struct s_1439e63a0_42 *v35;
    struct s_1439e63a0_43 *v38;
    struct s_1439e63a0_48 *v50;
    struct s_1439e63a0_49 *v51;
    struct s_1439e63a0_51 *v53;
    struct s_1439e63a0_52 *v54;
    struct s_1439e63a0_54 *v56;
    struct s_1439e63a0_55 *v57;
    struct s_1439e63a0_59 *v71;
    struct s_1439e63a0_61 *v74;
    struct s_1439e63a0_62 *v80;
    struct s_1439e63a0_66 *v100;
    struct s_1439e63a0_67 *v102;
    struct s_1439e63a0_68 *v103;
    struct s_1439e63a0_69 *v104;
    struct s_1439e63a0_71 *v106;
    struct s_1439e63a0_72 *v107;
    uint8_t local_54[18];

    v1 = *(uint32_u *)&g_14ab1a924;
    if (v1 == 0) {
        return;
    }
    v2 = (uint64_t)v1 * 272 - 272;
    v3 = 0;
    v4 = 0;
    for (;;) {
        v5 = *(uint8_t *)(g_14ab1a92c + v3);
        v6 = ((uint32_t)v5 ^ 1) + v4;
        if (v5 != 0) break;
        if (v2 != v3) {
            v3 = v3 + 272;
            v4 = v6;
        } else {
            break;
        }
    }
    if (v6 == 0) {
        v7 = v1;
    } else {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v8 = *(ptr_u *)&g_14aaf6ba0;
        *(uint16_u *)&local_54[16] = v8->f0x16_16;
        v9 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v10 = (struct s_1439e63a0_36 *)v9->f0x12a8_64;
        *(uint32_u *)&local_54[12] = v8->f0x12_32;
        v11 = (struct s_1439e63a0_37 *)v8->f0x8_64;
        if (v11 != NULL && (uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v10->f0x121a4_8 = 1;
            v12 = *(uint16_u *)&local_54[16];
            *(uint32_u *)local_54 = *(uint32_u *)&local_54[12];
            *(uint16_u *)&local_54[4] = v12;
            sub_144dbce00(v10, 1, v11, local_54, 261);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v13 = *(uint16_u *)&g_14aaf6b94;
        if (v13 != 0) {
            v14 = (struct s_1439e63a0_36 *)v9->f0x12a8_64;
            v15 = *(uint64_u *)&g_14aaf6ba0;
            v16 = (uint64_t)v14 + ((uint64_t)((uint32_t)v13 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v16 != v15) {
                *(uint64_u *)v16 = v15;
                v14->f0x20_64 = v14->f0x20_64 | ((uint64_t)16 << ((uint8_t)v13 & 3));
            }
        }
        v17 = *(ptr_u *)&g_14aaf6bb8;
        v18 = *(uint8_t *)&g_14aaf6bb4;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v19 = (struct s_1439e63a0_36 *)v9->f0x12a8_64;
        v20 = v17->f0xc70_64 + (uint64_t)((*(uint32_u *)(v17->f0xc68_64 + (v18 << 2)) >> 15) & 0x1ff) * 24;
        v19->f0x12298_64 = v20 + 168;
        v21 = *(ptr_u *)(v17->f0xc60_64 + ((uint64_t)*(uint8_t *)(v20 + 173) << 3));
        v22 = (struct s_1439e63a0_41 *)v19->f0x10_64;
        if (v22 != v21) {
            if (v21 == NULL || v22 == NULL) {
                v23 = 0x700002f0ff;
            } else {
                v24 = (void *)v22->f0xe8_64;
                if (v24 == NULL) {
                    v25 = 4113;
                } else {
                    v26 = (void *)v21->f0xe8_64;
                    if (v26 == NULL) {
                        v25 = 4113;
                    } else if (*(uint64_u *)v24 != *(uint64_u *)v26) {
                        v25 = 4113;
                    } else if (v21->f0x108_8 != v22->f0x108_8) {
                        v25 = 4113;
                    } else {
                        v25 = 0;
                    }
                }
                v27 = (void *)v22->f0xf0_64;
                if (v27 == NULL) {
                    v25 = v25 | 0x2022;
                } else {
                    v28 = (void *)v21->f0xf0_64;
                    if (v28 == NULL) {
                        v25 = v25 | 0x2022;
                    } else if (*(uint64_u *)v27 != *(uint64_u *)v28) {
                        v25 = v25 | 0x2022;
                    } else if (v21->f0x109_8 != v22->f0x109_8) {
                        v25 = v25 | 0x2022;
                    }
                }
                v29 = (void *)v22->f0xf8_64;
                if (v29 == NULL) {
                    v25 = v25 | 0x4044;
                } else {
                    v30 = (void *)v21->f0xf8_64;
                    if (v30 == NULL) {
                        v25 = v25 | 0x4044;
                    } else if (*(uint64_u *)v29 != *(uint64_u *)v30) {
                        v25 = v25 | 0x4044;
                    } else if (v21->f0x10a_8 != v22->f0x10a_8) {
                        v25 = v25 | 0x4044;
                    }
                }
                v31 = (void *)v22->f0x100_64;
                if (v31 == NULL) {
                    v32 = v25 | 0x8088;
                    v23 = v32 | 0x20000;
                } else {
                    v33 = (void *)v21->f0x100_64;
                    if (v33 == NULL) {
                        v25 = v25 | 0x8088;
                    } else if (*(uint64_u *)v31 != *(uint64_u *)v33) {
                        v25 = v25 | 0x8088;
                    } else if (v21->f0x10b_8 != v22->f0x10b_8) {
                        v25 = v25 | 0x8088;
                    }
                    v23 = v25 | 0x20000;
                }
            }
            v19->f0x10_64 = (uint64_t)v21;
            v19->f0x20_64 = v19->f0x20_64 | v23;
        }
        if (*(uint32_u *)&g_14ab1a924 == 0) {
            v7 = 0;
        } else {
            v34 = 0;
            do {
                v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v36 = v35->f0x8_8;
                if (((v36 == 0) & (v34 != 0)) != 1) {
                    v37 = v36;
                } else {
                    sub_1455db994();
                    v38 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v37 = v38->f0x8_8;
                }
                if (v37 == 0) {
                    sub_1455db994();
                }
                v39 = v34 * 272;
                v40 = *(uint16_u *)&g_14ab1a4e0;
                v41 = v39 + (uint64_t)g_14ab1a928;
                if (v40 != 0) {
                    v42 = (struct s_1439e63a0_36 *)v9->f0x12a8_64;
                    v43 = (uint32_t)v40 >> 2;
                    sub_144d9dcb0(v42, v40, sub_144e51990(v42, v40, (void *)&g_14ab1a938 + v39, (uint64_t)*(uint32_u *)(g_14ab1a934 + v39) << 2, 0, 42));
                    *(uint16_u *)((void *)v42 + (v43 << 1) + 0x6200) = 0;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v44 = *(uint32_u *)(g_14ab1a934 + v39);
                v45 = (struct s_1439e63a0_36 *)v9->f0x12a8_64;
                *(uint32_u *)local_54 = *(uint32_u *)v41;
                *(uint32_u *)&local_54[4] = v44;
                *(uint32_u *)&local_54[8] = 128;
                sub_144e89080(v45, local_54, 3, 0);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v46 = (struct s_1439e63a0_36 *)v9->f0x12a8_64;
                v46->f0x121a4_8 = 1;
                sub_140056a20(v46, 1, 1, 1);
                if ((*(uint32_u *)v46->f0x12198_64 & 0xc000000) != 0) goto continue_b57;
                if ((uint8_t)sub_144e88f60(v46) == 0) goto continue_b57;
                v47 = (void *)v46->f0x12198_64;
                while ((*(uint32_u *)v47 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v47, 0, 1);
                }
                sub_140056cb0(v46, __noarg, __noarg);
            continue_b57:
                v7 = *(uint32_u *)&g_14ab1a924;
                v34 = v34 + 1;
            } while (v34 < v7);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v7 = *(uint32_u *)&g_14ab1a924;
        }
        *(uint64_u *)(v9->f0x12a8_64 + 0x12748) = 0;
    }
    if (__builtin_expect(!!((uint32_t)v7 == v6), 0)) {
        v48 = v6;
    } else {
        sub_142495c30(*(uint64_u *)&g_14ab2b930);
        sub_142495fe0(*(uint64_u *)&g_14ab2b930, 3);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v49 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v50 = *(ptr_u *)&g_14ab1a558;
        if (v50 != NULL) {
            v51 = (struct s_1439e63a0_49 *)v50->f0x8_64;
            if ((uint16_t)(v51->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v52 = (struct s_1439e63a0_36 *)v49->f0x12a8_64;
                *(uint16_u *)&local_54[4] = v50->f0x16_16;
                *(uint32_u *)local_54 = v50->f0x12_32;
                v52->f0x121a4_8 = 1;
                sub_144dbce00(v52, 1, v51, local_54, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v53 = *(ptr_u *)&g_14ab2b938;
        if (v53 != NULL) {
            v54 = (struct s_1439e63a0_52 *)v53->f0x8_64;
            if ((uint16_t)(v54->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v55 = (struct s_1439e63a0_36 *)v49->f0x12a8_64;
                *(uint16_u *)&local_54[4] = v53->f0x16_16;
                *(uint32_u *)local_54 = v53->f0x12_32;
                v55->f0x121a4_8 = 1;
                sub_144dbce00(v55, 1, v54, local_54, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v56 = *(ptr_u *)&g_14ab1a560;
        if (v56 != NULL) {
            v57 = (struct s_1439e63a0_55 *)v56->f0x8_64;
            if ((uint16_t)(v57->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v58 = (struct s_1439e63a0_36 *)v49->f0x12a8_64;
                *(uint16_u *)&local_54[4] = v56->f0x16_16;
                *(uint32_u *)local_54 = v56->f0x12_32;
                v58->f0x121a4_8 = 1;
                sub_144dbce00(v58, 1, v57, local_54, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v59 = *(uint16_u *)&g_14ab1a5ce;
        if (v59 != 0) {
            v60 = (struct s_1439e63a0_36 *)v49->f0x12a8_64;
            v61 = *(uint64_u *)&g_14ab1a558;
            v62 = (uint64_t)v60 + ((uint64_t)((uint32_t)v59 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v62 != v61) {
                *(uint64_u *)v62 = v61;
                v60->f0x20_64 = v60->f0x20_64 | ((uint64_t)16 << ((uint8_t)v59 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v63 = *(uint16_u *)&g_14ab2b940;
        if (v63 != 0) {
            v64 = (struct s_1439e63a0_36 *)v49->f0x12a8_64;
            v65 = *(uint64_u *)&g_14ab2b938;
            v66 = (uint64_t)v64 + ((uint64_t)((uint32_t)v63 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v66 != v65) {
                *(uint64_u *)v66 = v65;
                v64->f0x20_64 = v64->f0x20_64 | ((uint64_t)16 << ((uint8_t)v63 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v67 = *(uint16_u *)&g_14ab1a5d0;
        if (v67 != 0) {
            v68 = (struct s_1439e63a0_36 *)v49->f0x12a8_64;
            v69 = *(uint64_u *)&g_14ab1a560;
            v70 = (uint64_t)v68 + ((uint64_t)((uint32_t)v67 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v70 != v69) {
                *(uint64_u *)v70 = v69;
                v68->f0x20_64 = v68->f0x20_64 | ((uint64_t)16 << ((uint8_t)v67 & 3));
            }
        }
        v71 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v72 = v71->f0x8_8;
        if (*(uint32_u *)&g_14ab1a924 != 0) {
            v73 = 0;
            do {
                if (v73 != 0) {
                    if (v72 != 0) goto L_b106;
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b106;
                    sub_1455db994();
                    v74 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v72 = v74->f0x8_8;
                }
                if (v72 == 0) {
                    sub_1455db994();
                }
            L_b106:
                v75 = v73 * 272;
                v76 = *(uint16_u *)&g_14ab1a4e0;
                v77 = v75 + (uint64_t)g_14ab1a928;
                if (v76 != 0) {
                    v78 = (struct s_1439e63a0_36 *)v49->f0x12a8_64;
                    v79 = (uint32_t)v76 >> 2;
                    sub_144d9dcb0(v78, v76, sub_144e51990(v78, v76, (void *)&g_14ab1a938 + v75, (uint64_t)*(uint32_u *)(g_14ab1a934 + v75) << 2, 0, 42));
                    *(uint16_u *)((void *)v78 + (v79 << 1) + 0x6200) = 0;
                }
                v80 = *(ptr_u *)&g_14aaf6bc0;
                v81 = *(uint8_t *)&g_14ab1a5c9;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v82 = (struct s_1439e63a0_36 *)v49->f0x12a8_64;
                v83 = v80->f0xc70_64 + (uint64_t)((*(uint32_u *)(v80->f0xc68_64 + (v81 << 2)) >> 15) & 0x1ff) * 24;
                v82->f0x12298_64 = v83;
                v84 = *(ptr_u *)(v80->f0xc60_64 + ((uint64_t)*(uint8_t *)(v83 + 5) << 3));
                v85 = (struct s_1439e63a0_41 *)v82->f0x10_64;
                if (v85 != v84) {
                    if (v84 == NULL || v85 == NULL) {
                        v86 = 0x700002f0ff;
                    } else {
                        v87 = (void *)v85->f0xe8_64;
                        if (v87 == NULL) {
                            v88 = 4113;
                        } else {
                            v89 = (void *)v84->f0xe8_64;
                            if (v89 == NULL) {
                                v88 = 4113;
                            } else if (*(uint64_u *)v87 != *(uint64_u *)v89) {
                                v88 = 4113;
                            } else if (v84->f0x108_8 != v85->f0x108_8) {
                                v88 = 4113;
                            } else {
                                v88 = 0;
                            }
                        }
                        v90 = (void *)v85->f0xf0_64;
                        if (v90 == NULL) {
                            v88 = v88 | 0x2022;
                        } else {
                            v91 = (void *)v84->f0xf0_64;
                            if (v91 == NULL) {
                                v88 = v88 | 0x2022;
                            } else if (*(uint64_u *)v90 != *(uint64_u *)v91) {
                                v88 = v88 | 0x2022;
                            } else if (v84->f0x109_8 != v85->f0x109_8) {
                                v88 = v88 | 0x2022;
                            }
                        }
                        v92 = (void *)v85->f0xf8_64;
                        if (v92 == NULL) {
                            v88 = v88 | 0x4044;
                        } else {
                            v93 = (void *)v84->f0xf8_64;
                            if (v93 == NULL) {
                                v88 = v88 | 0x4044;
                            } else if (*(uint64_u *)v92 != *(uint64_u *)v93) {
                                v88 = v88 | 0x4044;
                            } else if (v84->f0x10a_8 != v85->f0x10a_8) {
                                v88 = v88 | 0x4044;
                            }
                        }
                        v94 = (void *)v85->f0x100_64;
                        if (v94 == NULL) {
                            v95 = v88 | 0x8088;
                            v86 = v95 | 0x20000;
                        } else {
                            v96 = (void *)v84->f0x100_64;
                            if (v96 == NULL) {
                                v88 = v88 | 0x8088;
                            } else if (*(uint64_u *)v94 != *(uint64_u *)v96) {
                                v88 = v88 | 0x8088;
                            } else if (v84->f0x10b_8 != v85->f0x10b_8) {
                                v88 = v88 | 0x8088;
                            }
                            v86 = v88 | 0x20000;
                        }
                    }
                    v82->f0x10_64 = (uint64_t)v84;
                    v82->f0x20_64 = v82->f0x20_64 | v86;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v82 = (struct s_1439e63a0_36 *)v49->f0x12a8_64;
                }
                v97 = *(uint32_u *)(g_14ab1a934 + v75);
                *(uint32_u *)&local_54[4] = v97;
                *(uint32_u *)local_54 = *(uint32_u *)v77;
                sub_144e89080(v82, local_54, 2, 0);
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v98 = (struct s_1439e63a0_36 *)v49->f0x12a8_64;
                v98->f0x121a4_8 = 1;
                sub_140056a20(v98, 1, 1, 1);
                if (__builtin_expect(!!((*(uint32_u *)v98->f0x12198_64 & 0xc000000) == 0), 0)) {
                    if (__builtin_expect(!!((uint8_t)sub_144e88f60(v98) != 0), 0)) {
                        v99 = (void *)v98->f0x12198_64;
                        while ((*(uint32_u *)v99 & 0xe000000) != 0x2000000) {
                            sub_140037a50(v99, 0, 1);
                        }
                        sub_140056cb0(v98, __noarg, __noarg);
                    }
                }
                v100 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                v101 = v100->f0x8_8;
                if (v101 != 0) {
                    v72 = v101;
                } else {
                    sub_1455db994();
                    v102 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v72 = v102->f0x8_8;
                }
                v73 = v73 + 1;
                *(uint64_u *)(v49->f0x12a8_64 + 0x12748) = 0;
            } while (v73 < *(uint32_u *)&g_14ab1a924);
        }
        if (v72 == 0) {
            sub_1455db994();
        }
        v103 = *(ptr_u *)&g_14ab1a558;
        if (v103 != NULL) {
            v104 = (struct s_1439e63a0_69 *)v103->f0x8_64;
            if ((uint16_t)(v104->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v105 = (struct s_1439e63a0_36 *)v49->f0x12a8_64;
                *(uint16_u *)&local_54[4] = v103->f0x16_16;
                *(uint32_u *)local_54 = v103->f0x12_32;
                v105->f0x121a4_8 = 1;
                sub_144dbce00(v105, 1, v104, local_54, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v106 = *(ptr_u *)&g_14ab2b938;
        if (v106 != NULL) {
            v107 = (struct s_1439e63a0_72 *)v106->f0x8_64;
            if ((uint16_t)(v107->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v108 = (struct s_1439e63a0_36 *)v49->f0x12a8_64;
                *(uint16_u *)&local_54[4] = v106->f0x16_16;
                *(uint32_u *)local_54 = v106->f0x12_32;
                v108->f0x121a4_8 = 1;
                sub_144dbce00(v108, 1, v107, local_54, 261);
            }
        }
        v48 = *(uint32_u *)&g_14ab1a924;
    }
    if (v48 != 0) {
        v109 = (uint64_t)v48 * 272;
        v110 = 0;
        do {
            *(uint64_u *)(g_14ab1a930 + v110) = 64;
            v110 = v110 + 272;
        } while (v109 != v110);
    }
    *(uint32_u *)&g_14ab1a924 = 0;
    return;
}

void sub_1439e6fd0(void)
{
    uint32_t v1;
    uint64_t v2, v24, v25, v28, v29, v32, v33, v34, v37, v40, v41, v44, v45, v46, v49, v52, v54, v55,
        v58, v60, v61, v64, v66, v67, v70, v72, v73, v83, v86, v87, v88, v91, v93, v95, v98, v100, v107,
        v120, v122, v125, v127, v134, v136, v152, v153;
    struct s_1439e6fd0_36 *v3;
    struct s_1439e6fd0_38 *v4;
    struct s_1439e6fd0_39 *v5;
    struct s_1439e6fd0_35 *v6, *v9, *v12, *v15, *v18, *v21, *v23, *v27, *v31, *v36, *v39, *v43, *v48,
        *v53, *v59, *v65, *v71, *v75, *v79, *v82, *v90, *v94, *v112, *v115, *v121, *v137, *v138, *v142,
        *v145, *v148, *v151;
    struct s_1439e6fd0_41 *v7;
    struct s_1439e6fd0_42 *v8;
    struct s_1439e6fd0_44 *v10;
    struct s_1439e6fd0_45 *v11;
    struct s_1439e6fd0_47 *v13;
    struct s_1439e6fd0_48 *v14;
    struct s_1439e6fd0_50 *v16;
    struct s_1439e6fd0_51 *v17;
    struct s_1439e6fd0_53 *v19;
    struct s_1439e6fd0_54 *v20;
    uint16_t v22, v26, v30, v35, v38, v42, v47, v51, v57, v63, v69, v84, v89, v150;
    struct s_1439e6fd0_63 *v50;
    struct s_1439e6fd0_65 *v56;
    struct s_1439e6fd0_67 *v62;
    struct s_1439e6fd0_69 *v68;
    struct s_144e6cf90_0 *v74;
    struct s_1439e6fd0_71 *v76;
    struct s_1439e6fd0_72 *v77;
    struct s_144e6cf90_0 *v78;
    struct s_1439e6fd0_74 *v80;
    struct s_144e6cf90_0 *v81;
    struct s_1439e6fd0_76 *v85;
    struct s_1439e6fd0_78 *v92;
    struct s_1439e6fd0_80 *v96, *v97, *v123, *v124;
    void *v99, *v101, *v102, *v103, *v104, *v105, *v106, *v108, *v109, *v126, *v128, *v129, *v130, *v131,
        *v132, *v133, *v135, *v139;
    struct s_1439e6fd0_84 *v110;
    struct s_1439e6fd0_85 *v111;
    struct s_1439e6fd0_87 *v113;
    struct s_1439e6fd0_88 *v114;
    struct s_1439e6fd0_89 *v116;
    uint8_t v117, v118;
    struct s_1439e6fd0_90 *v119;
    struct s_1439e6fd0_98 *v140;
    struct s_1439e6fd0_99 *v141;
    struct s_1439e6fd0_101 *v143;
    struct s_1439e6fd0_102 *v144;
    struct s_1439e6fd0_104 *v146;
    struct s_1439e6fd0_105 *v147;
    struct s_1439e6fd0_106 *v149;
    uint8_t local_48[6];

    v1 = *(uint32_u *)&g_14ab1a5fc;
    if (__builtin_expect(!!((*(uint8_t *)&g_14ab3cba8 & 2) == 0 && *(uint32_u *)&g_14ab1a71c == 0), 1)) {
        *(uint32_u *)&g_14ab1a71c = 0;
        return;
    }
    if (v1 == 0) {
        *(uint32_u *)&g_14ab1a71c = 0;
        return;
    }
    if (*(uint64_u *)&g_14ab1a5a0 == 0) {
        *(uint32_u *)&g_14ab1a71c = 0;
        return;
    }
    if (*(uint64_u *)&g_14ab1a648 == 0) {
        *(uint32_u *)&g_14ab1a71c = 0;
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    sub_1450cc310(*(uint64_u *)v2);
    v3 = *(ptr_u *)&g_14ab2b930;
    if (v3 == NULL) {
        return;
    }
    sub_142495c30(v3);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v4 = *(ptr_u *)&g_14ab1a558;
    if (v4 != NULL) {
        v5 = (struct s_1439e6fd0_39 *)v4->f0x8_64;
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v6 = *(ptr_u *)v2;
            *(uint16_u *)&local_48[4] = v4->f0x16_16;
            *(uint32_u *)local_48 = v4->f0x12_32;
            v6->f0x121a4_8 = 1;
            sub_144dbce00(v6, 1, v5, local_48, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v7 = *(ptr_u *)&g_14ab1a560;
    if (v7 != NULL) {
        v8 = (struct s_1439e6fd0_42 *)v7->f0x8_64;
        if ((uint16_t)(v8->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v9 = *(ptr_u *)v2;
            *(uint16_u *)&local_48[4] = v7->f0x16_16;
            *(uint32_u *)local_48 = v7->f0x12_32;
            v9->f0x121a4_8 = 1;
            sub_144dbce00(v9, 1, v8, local_48, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v10 = *(ptr_u *)&g_14ab1a568;
    if (v10 != NULL) {
        v11 = (struct s_1439e6fd0_45 *)v10->f0x8_64;
        if ((uint16_t)(v11->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v12 = *(ptr_u *)v2;
            *(uint16_u *)&local_48[4] = v10->f0x16_16;
            *(uint32_u *)local_48 = v10->f0x12_32;
            v12->f0x121a4_8 = 1;
            sub_144dbce00(v12, 0, v11, local_48, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v13 = *(ptr_u *)&g_14ab1a578;
    if (v13 != NULL) {
        v14 = (struct s_1439e6fd0_48 *)v13->f0x8_64;
        if ((uint16_t)(v14->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v15 = *(ptr_u *)v2;
            *(uint16_u *)&local_48[4] = v13->f0x16_16;
            *(uint32_u *)local_48 = v13->f0x12_32;
            v15->f0x121a4_8 = 1;
            sub_144dbce00(v15, 0, v14, local_48, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = *(ptr_u *)&g_14ab1a550;
    if (v16 != NULL) {
        v17 = (struct s_1439e6fd0_51 *)v16->f0x8_64;
        if ((uint16_t)(v17->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v18 = *(ptr_u *)v2;
            *(uint16_u *)&local_48[4] = v16->f0x16_16;
            *(uint32_u *)local_48 = v16->f0x12_32;
            v18->f0x121a4_8 = 1;
            sub_144dbce00(v18, 1, v17, local_48, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v19 = *(ptr_u *)&g_14ab1a570;
    if (v19 != NULL) {
        v20 = (struct s_1439e6fd0_54 *)v19->f0x8_64;
        if ((uint16_t)(v20->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v21 = *(ptr_u *)v2;
            *(uint16_u *)&local_48[4] = v19->f0x16_16;
            *(uint32_u *)local_48 = v19->f0x12_32;
            v21->f0x121a4_8 = 1;
            sub_144dbce00(v21, 1, v20, local_48, 261);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v22 = *(uint16_u *)&g_14ab1a5cc;
    if (v22 != 0) {
        v23 = *(ptr_u *)v2;
        v24 = *(uint64_u *)&g_14ab1a550;
        v25 = (uint64_t)v23 + ((uint64_t)((uint32_t)v22 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v25 != v24) {
            *(uint64_u *)v25 = v24;
            v23->f0x20_64 = v23->f0x20_64 | ((uint64_t)16 << ((uint8_t)v22 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v26 = *(uint16_u *)&g_14ab1a5ce;
    if (v26 != 0) {
        v27 = *(ptr_u *)v2;
        v28 = *(uint64_u *)&g_14ab1a558;
        v29 = (uint64_t)v27 + ((uint64_t)((uint32_t)v26 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v29 != v28) {
            *(uint64_u *)v29 = v28;
            v27->f0x20_64 = v27->f0x20_64 | ((uint64_t)16 << ((uint8_t)v26 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v30 = *(uint16_u *)&g_14ab1a5d0;
    if (v30 != 0) {
        v31 = *(ptr_u *)v2;
        v32 = *(uint64_u *)&g_14ab1a560;
        v33 = (uint64_t)v31 + ((uint64_t)((uint32_t)v30 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v33 != v32) {
            *(uint64_u *)v33 = v32;
            v31->f0x20_64 = v31->f0x20_64 | ((uint64_t)16 << ((uint8_t)v30 & 3));
        }
    }
    v34 = *(uint64_u *)&g_14ab1a540;
    if (v34 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v34 = *(uint64_u *)&g_14ab1a540;
        }
        v35 = *(uint16_u *)&g_14ab1a5d2;
        if (v35 != 0) {
            v36 = *(ptr_u *)v2;
            v37 = (uint64_t)v36 + ((uint64_t)((uint32_t)v35 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v37 != v34) {
                *(uint64_u *)v37 = v34;
                v36->f0x20_64 = v36->f0x20_64 | ((uint64_t)16 << ((uint8_t)v35 & 3));
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v38 = *(uint16_u *)&g_14ab1a5d4;
    if (v38 != 0) {
        v39 = *(ptr_u *)v2;
        v40 = *(uint64_u *)&g_14ab1a570;
        v41 = (uint64_t)v39 + ((uint64_t)((uint32_t)v38 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v41 != v40) {
            *(uint64_u *)v41 = v40;
            v39->f0x20_64 = v39->f0x20_64 | ((uint64_t)16 << ((uint8_t)v38 & 3));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v42 = *(uint16_u *)&g_14ab1a5d6;
    if (v42 != 0) {
        v43 = *(ptr_u *)v2;
        v44 = *(uint64_u *)&g_14ab1a578;
        v45 = (uint64_t)v43 + ((uint64_t)((uint32_t)v42 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v45 != v44) {
            *(uint64_u *)v45 = v44;
            v43->f0x20_64 = v43->f0x20_64 | ((uint64_t)16 << ((uint8_t)v42 & 3));
        }
    }
    v46 = *(uint64_u *)&g_14ab2b938;
    if (v46 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v46 = *(uint64_u *)&g_14ab2b938;
        }
        v47 = *(uint16_u *)&g_14ab2b940;
        if (v47 != 0) {
            v48 = *(ptr_u *)v2;
            v49 = (uint64_t)v48 + ((uint64_t)((uint32_t)v47 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v49 != v46) {
                *(uint64_u *)v49 = v46;
                v48->f0x20_64 = v48->f0x20_64 | ((uint64_t)16 << ((uint8_t)v47 & 3));
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v50 = *(ptr_u *)&g_14ab1a5a8;
    v51 = *(uint16_u *)&g_14ab1a5ea;
    if (v50 == NULL) {
        v52 = 0;
    } else {
        v52 = v50->f0x28_64;
    }
    if (v51 != 0) {
        v53 = *(ptr_u *)v2;
        v54 = (uint32_t)v51 >> 2;
        v55 = (uint64_t)v53 + (v54 << 3) + 64;
        if (*(uint64_u *)v55 != v52) {
            *(uint64_u *)v55 = v52;
            v53->f0x20_64 = v53->f0x20_64 | ((uint64_t)1 << ((uint8_t)v51 & 3));
            sub_144d9dcb0(v53, v51, 0);
            *(uint16_u *)((void *)v53 + (v54 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v56 = *(ptr_u *)&g_14ab1a5b0;
    v57 = *(uint16_u *)&g_14ab1a5ec;
    if (v56 == NULL) {
        v58 = 0;
    } else {
        v58 = v56->f0x28_64;
    }
    if (v57 != 0) {
        v59 = *(ptr_u *)v2;
        v60 = (uint32_t)v57 >> 2;
        v61 = (uint64_t)v59 + (v60 << 3) + 64;
        if (*(uint64_u *)v61 != v58) {
            *(uint64_u *)v61 = v58;
            v59->f0x20_64 = v59->f0x20_64 | ((uint64_t)1 << ((uint8_t)v57 & 3));
            sub_144d9dcb0(v59, v57, 0);
            *(uint16_u *)((void *)v59 + (v60 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v62 = *(ptr_u *)&g_14ab1a5a0;
    v63 = *(uint16_u *)&g_14ab1a5e6;
    if (v62 == NULL) {
        v64 = 0;
    } else {
        v64 = v62->f0x28_64;
    }
    if (v63 != 0) {
        v65 = *(ptr_u *)v2;
        v66 = (uint32_t)v63 >> 2;
        v67 = (uint64_t)v65 + (v66 << 3) + 64;
        if (*(uint64_u *)v67 != v64) {
            *(uint64_u *)v67 = v64;
            v65->f0x20_64 = v65->f0x20_64 | ((uint64_t)1 << ((uint8_t)v63 & 3));
            sub_144d9dcb0(v65, v63, 0);
            *(uint16_u *)((void *)v65 + (v66 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v68 = *(ptr_u *)&g_14aaf6b60;
    v69 = *(uint16_u *)&g_14ab1a5e8;
    if (v68 == NULL) {
        v70 = 0;
    } else {
        v70 = v68->f0x28_64;
    }
    if (v69 != 0) {
        v71 = *(ptr_u *)v2;
        v72 = (uint32_t)v69 >> 2;
        v73 = (uint64_t)v71 + (v72 << 3) + 64;
        if (*(uint64_u *)v73 != v70) {
            *(uint64_u *)v73 = v70;
            v71->f0x20_64 = v71->f0x20_64 | ((uint64_t)1 << ((uint8_t)v69 & 3));
            sub_144d9dcb0(v71, v69, 0);
            *(uint16_u *)((void *)v71 + (v72 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v74 = *(ptr_u *)&g_14ab1a5b8;
    v75 = *(ptr_u *)v2;
    v76 = *(ptr_u *)((void *)v74 + ((uint64_t)(uint32_t)sub_144e6cf90(v74) << 3) + 64);
    if (v76 != NULL) {
        v77 = (struct s_1439e6fd0_72 *)v76->f0x8_64;
        if ((uint16_t)(v77->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_48[4] = v76->f0x16_16;
            *(uint32_u *)local_48 = v76->f0x12_32;
            v75->f0x121a4_8 = 1;
            sub_144dbce00(v75, 0, v77, local_48, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v78 = *(ptr_u *)&g_14ab1a5c0;
    v79 = *(ptr_u *)v2;
    v80 = *(ptr_u *)((void *)v78 + ((uint64_t)(uint32_t)sub_144e6cf90(v78) << 3));
    if (v80 != NULL) {
        if ((uint16_t)(v80->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v79->f0x121a4_8 = 1;
            *(uint32_u *)local_48 = 0xffffffff;
            *(uint16_u *)&local_48[4] = 0xffff;
            sub_144dbce00(v79, 0, v80, local_48, 259);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v81 = *(ptr_u *)&g_14ab1a5c0;
    v82 = *(ptr_u *)v2;
    v83 = sub_144e6cf90(v81);
    v84 = *(uint16_u *)&g_14ab1a4dc;
    v85 = *(ptr_u *)((void *)v81 + ((uint64_t)(uint32_t)v83 << 3));
    if (v85 == NULL) {
        v86 = 0;
    } else {
        v86 = v85->f0x28_64;
    }
    if (v84 != 0) {
        v87 = (uint32_t)v84 >> 2;
        v88 = (uint64_t)v82 + (v87 << 3) + 64;
        if (*(uint64_u *)v88 != v86) {
            *(uint64_u *)v88 = v86;
            v82->f0x20_64 = v82->f0x20_64 | ((uint64_t)1 << ((uint8_t)v84 & 3));
            sub_144d9dcb0(v82, v84, 0);
            *(uint16_u *)((void *)v82 + (v87 << 1) + 0x6200) = 0;
        }
    }
    if (*(uint64_u *)&g_14ab1a648 != 0) {
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v89 = *(uint16_u *)&g_14ab1a5e4;
        if (v89 != 0) {
            v90 = *(ptr_u *)v2;
            v91 = (uint32_t)v89 >> 2;
            sub_144d9dcc0(v90, v89, *(uint64_u *)&g_14ab1a648, (uint64_t)*(uint32_u *)&g_14ab1a650 * 120, 120, 0);
            sub_144d9dcb0(v90, v89, 0);
            *(uint16_u *)((void *)v90 + (v91 << 1) + 0x6200) = 0;
        }
    }
    if ((*(uint8_t *)&g_14ab3cba8 & 2) != 0) {
        sub_142496870(v3);
        v92 = *(ptr_u *)&g_14aaf6bc0;
        v93 = *(uint8_t *)&g_14ab1a5ca;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v94 = *(ptr_u *)v2;
        v95 = v92->f0xc70_64 + (uint64_t)((*(uint32_u *)(v92->f0xc68_64 + (v93 << 2)) >> 15) & 0x1ff) * 24;
        v94->f0x12298_64 = v95;
        v96 = *(ptr_u *)(v92->f0xc60_64 + ((uint64_t)*(uint8_t *)(v95 + 5) << 3));
        v97 = (struct s_1439e6fd0_80 *)v94->f0x10_64;
        if (v97 != v96) {
            if (v96 == NULL || v97 == NULL) {
                v98 = 0x700002f0ff;
            } else {
                v99 = (void *)v97->f0xe8_64;
                if (v99 == NULL) {
                    v100 = 4113;
                } else {
                    v101 = (void *)v96->f0xe8_64;
                    if (v101 == NULL) {
                        v100 = 4113;
                    } else if (*(uint64_u *)v99 != *(uint64_u *)v101) {
                        v100 = 4113;
                    } else if (v96->f0x108_8 != v97->f0x108_8) {
                        v100 = 4113;
                    } else {
                        v100 = 0;
                    }
                }
                v102 = (void *)v97->f0xf0_64;
                if (v102 == NULL) {
                    v100 = v100 | 0x2022;
                } else {
                    v103 = (void *)v96->f0xf0_64;
                    if (v103 == NULL) {
                        v100 = v100 | 0x2022;
                    } else if (*(uint64_u *)v102 != *(uint64_u *)v103) {
                        v100 = v100 | 0x2022;
                    } else if (v96->f0x109_8 != v97->f0x109_8) {
                        v100 = v100 | 0x2022;
                    }
                }
                v104 = (void *)v97->f0xf8_64;
                if (v104 == NULL) {
                    v100 = v100 | 0x4044;
                } else {
                    v105 = (void *)v96->f0xf8_64;
                    if (v105 == NULL) {
                        v100 = v100 | 0x4044;
                    } else if (*(uint64_u *)v104 != *(uint64_u *)v105) {
                        v100 = v100 | 0x4044;
                    } else if (v96->f0x10a_8 != v97->f0x10a_8) {
                        v100 = v100 | 0x4044;
                    }
                }
                v106 = (void *)v97->f0x100_64;
                if (v106 == NULL) {
                    v107 = v100 | 0x8088;
                    v98 = v107 | 0x20000;
                } else {
                    v108 = (void *)v96->f0x100_64;
                    if (v108 == NULL) {
                        v100 = v100 | 0x8088;
                    } else if (*(uint64_u *)v106 != *(uint64_u *)v108) {
                        v100 = v100 | 0x8088;
                    } else if (v96->f0x10b_8 != v97->f0x10b_8) {
                        v100 = v100 | 0x8088;
                    }
                    v98 = v100 | 0x20000;
                }
            }
            v94->f0x10_64 = (uint64_t)v96;
            v94->f0x20_64 = v94->f0x20_64 | v98;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v94 = *(ptr_u *)v2;
        }
        v94->f0x121a4_8 = 1;
        sub_140056a20(v94, 1, 1, 1);
        if (__builtin_expect(!!((*(uint32_u *)v94->f0x12198_64 & 0xc000000) == 0), 0)) {
            if ((uint8_t)sub_144e88f60(v94) != 0) {
                v109 = (void *)v94->f0x12198_64;
                while ((*(uint32_u *)v109 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v109, 0, 1);
                }
                sub_140056cb0(v94, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)(*(uint64_u *)v2 + 0x12748) = 0;
        sub_142495fe0(v3, 3);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v110 = *(ptr_u *)&g_14ab1a558;
        if (v110 != NULL) {
            v111 = (struct s_1439e6fd0_85 *)v110->f0x8_64;
            if ((uint16_t)(v111->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v112 = *(ptr_u *)v2;
                *(uint16_u *)&local_48[4] = v110->f0x16_16;
                *(uint32_u *)local_48 = v110->f0x12_32;
                v112->f0x121a4_8 = 1;
                sub_144dbce00(v112, 1, v111, local_48, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v113 = *(ptr_u *)&g_14ab1a560;
        if (v113 != NULL) {
            v114 = (struct s_1439e6fd0_88 *)v113->f0x8_64;
            if ((uint16_t)(v114->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v115 = *(ptr_u *)v2;
                *(uint16_u *)&local_48[4] = v113->f0x16_16;
                *(uint32_u *)local_48 = v113->f0x12_32;
                v115->f0x121a4_8 = 1;
                sub_144dbce00(v115, 1, v114, local_48, 261);
            }
        }
        *(uint8_t *)&g_14ab3cba8 = *(uint8_t *)&g_14ab3cba8 & 0xfd;
    }
    v116 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v117 = v116->f0x8_8;
    if (*(uint32_u *)&g_14ab1a71c == 0) {
        v118 = v117;
    } else {
        v119 = *(ptr_u *)&g_14aaf6bc0;
        v120 = *(uint8_t *)&g_14ab1a5ca;
        if (v117 == 0) {
            sub_1455db994();
        }
        v121 = *(ptr_u *)v2;
        v122 = v119->f0xc70_64 + (uint64_t)((*(uint32_u *)(v119->f0xc68_64 + (v120 << 2)) >> 15) & 0x1ff) * 24;
        v121->f0x12298_64 = v122 + 24;
        v123 = *(ptr_u *)(v119->f0xc60_64 + ((uint64_t)*(uint8_t *)(v122 + 29) << 3));
        v124 = (struct s_1439e6fd0_80 *)v121->f0x10_64;
        if (v124 != v123) {
            if (v123 == NULL || v124 == NULL) {
                v125 = 0x700002f0ff;
            } else {
                v126 = (void *)v124->f0xe8_64;
                if (v126 == NULL) {
                    v127 = 4113;
                } else {
                    v128 = (void *)v123->f0xe8_64;
                    if (v128 == NULL) {
                        v127 = 4113;
                    } else if (*(uint64_u *)v126 != *(uint64_u *)v128) {
                        v127 = 4113;
                    } else if (v123->f0x108_8 != v124->f0x108_8) {
                        v127 = 4113;
                    } else {
                        v127 = 0;
                    }
                }
                v129 = (void *)v124->f0xf0_64;
                if (v129 == NULL) {
                    v127 = v127 | 0x2022;
                } else {
                    v130 = (void *)v123->f0xf0_64;
                    if (v130 == NULL) {
                        v127 = v127 | 0x2022;
                    } else if (*(uint64_u *)v129 != *(uint64_u *)v130) {
                        v127 = v127 | 0x2022;
                    } else if (v123->f0x109_8 != v124->f0x109_8) {
                        v127 = v127 | 0x2022;
                    }
                }
                v131 = (void *)v124->f0xf8_64;
                if (v131 == NULL) {
                    v127 = v127 | 0x4044;
                } else {
                    v132 = (void *)v123->f0xf8_64;
                    if (v132 == NULL) {
                        v127 = v127 | 0x4044;
                    } else if (*(uint64_u *)v131 != *(uint64_u *)v132) {
                        v127 = v127 | 0x4044;
                    } else if (v123->f0x10a_8 != v124->f0x10a_8) {
                        v127 = v127 | 0x4044;
                    }
                }
                v133 = (void *)v124->f0x100_64;
                if (v133 == NULL) {
                    v134 = v127 | 0x8088;
                    v125 = v134 | 0x20000;
                } else {
                    v135 = (void *)v123->f0x100_64;
                    if (v135 == NULL) {
                        v127 = v127 | 0x8088;
                    } else if (*(uint64_u *)v133 != *(uint64_u *)v135) {
                        v127 = v127 | 0x8088;
                    } else if (v123->f0x10b_8 != v124->f0x10b_8) {
                        v127 = v127 | 0x8088;
                    }
                    v125 = v127 | 0x20000;
                }
            }
            v121->f0x10_64 = (uint64_t)v123;
            v121->f0x20_64 = v121->f0x20_64 | v125;
        }
        if (*(uint32_u *)&g_14ab1a71c != 0) {
            v136 = 0;
            do {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                v137 = *(ptr_u *)v2;
                *(uint32_u *)local_48 = *(uint32_u *)(g_14ab1a720 + (v136 << 2));
                sub_144e89080(v137, local_48, 1, 0);
                if (v136 != 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b218;
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b218;
                    sub_1455db994();
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) goto L_b218;
                    sub_1455db994();
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            L_b218:
                v138 = *(ptr_u *)v2;
                v138->f0x121a4_8 = 1;
                sub_140056a20(v138, 1, 1, 1);
                if ((*(uint32_u *)v138->f0x12198_64 & 0xc000000) != 0) goto continue_b220;
                if ((uint8_t)sub_144e88f60(v138) == 0) goto continue_b220;
                v139 = (void *)v138->f0x12198_64;
                while ((*(uint32_u *)v139 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v139, 0, 1);
                }
                sub_140056cb0(v138, __noarg, __noarg);
            continue_b220:
                v136 = v136 + 1;
            } while (v136 < *(uint32_u *)&g_14ab1a71c);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)(*(uint64_u *)v2 + 0x12748) = 0;
        *(uint32_u *)&g_14ab1a71c = 0;
        sub_142495fe0(v3, 3);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v140 = *(ptr_u *)&g_14ab1a550;
        if (v140 != NULL) {
            v141 = (struct s_1439e6fd0_99 *)v140->f0x8_64;
            if ((uint16_t)(v141->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v142 = *(ptr_u *)v2;
                *(uint16_u *)&local_48[4] = v140->f0x16_16;
                *(uint32_u *)local_48 = v140->f0x12_32;
                v142->f0x121a4_8 = 1;
                sub_144dbce00(v142, 1, v141, local_48, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v143 = *(ptr_u *)&g_14ab1a560;
        if (v143 != NULL) {
            v144 = (struct s_1439e6fd0_102 *)v143->f0x8_64;
            if ((uint16_t)(v144->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v145 = *(ptr_u *)v2;
                *(uint16_u *)&local_48[4] = v143->f0x16_16;
                *(uint32_u *)local_48 = v143->f0x12_32;
                v145->f0x121a4_8 = 1;
                sub_144dbce00(v145, 1, v144, local_48, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v146 = *(ptr_u *)&g_14ab1a558;
        if (v146 != NULL) {
            v147 = (struct s_1439e6fd0_105 *)v146->f0x8_64;
            if ((uint16_t)(v147->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v148 = *(ptr_u *)v2;
                *(uint16_u *)&local_48[4] = v146->f0x16_16;
                *(uint32_u *)local_48 = v146->f0x12_32;
                v148->f0x121a4_8 = 1;
                sub_144dbce00(v148, 1, v147, local_48, 261);
            }
        }
        v149 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v118 = v149->f0x8_8;
    }
    if (v118 == 0) {
        sub_1455db994();
    }
    v150 = *(uint16_u *)&g_14ab1a4d8;
    if (v150 != 0) {
        v151 = *(ptr_u *)v2;
        v152 = *(uint64_u *)&g_14ab1a568;
        v153 = (uint64_t)v151 + ((uint64_t)((uint32_t)v150 >> 2) << 3) + 0x39c0;
        if (*(uint64_u *)v153 != v152) {
            *(uint64_u *)v153 = v152;
            v151->f0x20_64 = v151->f0x20_64 | ((uint64_t)16 << ((uint8_t)v150 & 3));
        }
    }
    sub_1424962e0(v3, v3->f0x30_8);
    sub_142496270(v3, 1);
    sub_1439e8230();
    sub_1439e8d70(v3);
    sub_1424962a0(v3);
    sub_142495bf0(v3);
    sub_1439e9400(v3); return;
}

void sub_1439e8230(void)
{
    uint16_t v1, v58;
    uint64_t v2, v4, v5, v9, v10, v13, v15, v18, v20, v27, v39, v40, v43, v45, v52, v71, v73, v76, v78,
        v85;
    struct s_1439e8230_36 *v3, *v14, *v29, *v38, *v59, *v60, *v62, *v67, *v70, *v72;
    uint8_t v6, v8, v30, v34, v36;
    struct s_1439e8230_34 *v7, *v61, *v88;
    uint32_t v11, v54, v56, v57;
    bool v12;
    struct s_1439e8230_38 *v16, *v17, *v41, *v42, *v74, *v75;
    void *v19, *v21, *v22, *v23, *v24, *v25, *v26, *v28, *v44, *v46, *v47, *v48, *v49, *v50, *v51, *v53,
        *v77, *v79, *v80, *v81, *v82, *v83, *v84, *v86;
    struct s_1439e8230_42 *v31;
    struct s_1439e8230_43 *v32;
    struct s_1439e8230_44 *v33;
    struct s_1439e8230_47 *v35;
    struct s_1439e8230_46 *v37;
    struct s_1439e8230_48 *v55;
    struct s_1439e8230_55 *v63;
    struct s_1439e8230_56 *v64;
    struct s_1439e8230_58 *v65;
    struct s_1439e8230_59 *v66;
    struct s_1439e8230_61 *v68;
    struct s_1439e8230_62 *v69;
    struct s_14248ca90_1 *v87;
    uint32_t local_68;
    uint8_t local_64[36];

    if (*(uint64_u *)&g_14ab1a670 == 0) {
        return;
    }
    if (0.0f >= *(float_u *)&g_14ab2b928) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint16_u *)&g_14ab1a5e2;
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776;
    if (v1 != 0) {
        v3 = *(ptr_u *)v2;
        v4 = (uint32_t)v1 >> 2;
        sub_144d9dcc0(v3, v1, *(uint64_u *)&g_14ab1a670, (uint64_t)*(uint32_u *)&g_14ab1a678 << 3, 8, 0);
        sub_144d9dcb0(v3, v1, 0);
        *(uint16_u *)((void *)v3 + (v4 << 1) + 0x6200) = 0;
    }
    local_68 = 0;
    v5 = 0;
    v6 = 0;
    v7 = (struct s_1439e8230_34 *)(uint64_t)v1;
    v8 = 1;
    for (;;) {
        v9 = v5 << 2;
        v10 = v9 + (uint64_t)g_14ab1a67c;
        v11 = *(uint32_u *)v10;
        if (v11 == 0) goto continue_b144;
        *(uint64_u *)&local_64[28] = *(uint32_u *)(g_146520ac8 + v9);
        v12 = (v6 & 1) == 0;
        if (__builtin_expect(!!(!v12), 1)) {
            v7 = *(ptr_u *)&g_14aaf6bc0;
            v13 = *(uint8_t *)&g_14ab1a5c8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v14 = *(ptr_u *)v2;
            v15 = v7->f0xc70_64 + (uint64_t)((*(uint32_u *)(v7->f0xc68_64 + (v13 << 2)) >> 15) & 0x1ff) * 24;
            v14->f0x12298_64 = v15 + 96;
            v16 = *(ptr_u *)(v7->f0xc60_64 + ((uint64_t)*(uint8_t *)(v15 + 101) << 3));
            v17 = (struct s_1439e8230_38 *)v14->f0x10_64;
            if (__builtin_expect(!!(v17 != v16), 1)) {
                if (v16 == NULL || v17 == NULL) {
                    v18 = 0x700002f0ff;
                } else {
                    v19 = (void *)v17->f0xe8_64;
                    if (v19 == NULL) {
                        v20 = 4113;
                    } else {
                        v21 = (void *)v16->f0xe8_64;
                        if (v21 == NULL) {
                            v20 = 4113;
                        } else if (*(uint64_u *)v19 != *(uint64_u *)v21) {
                            v20 = 4113;
                        } else if (v16->f0x108_8 != v17->f0x108_8) {
                            v20 = 4113;
                        } else {
                            v20 = 0;
                        }
                    }
                    v22 = (void *)v17->f0xf0_64;
                    if (v22 == NULL) {
                        v20 = v20 | 0x2022;
                    } else {
                        v23 = (void *)v16->f0xf0_64;
                        if (v23 == NULL) {
                            v20 = v20 | 0x2022;
                        } else if (*(uint64_u *)v22 != *(uint64_u *)v23) {
                            v20 = v20 | 0x2022;
                        } else if (v16->f0x109_8 != v17->f0x109_8) {
                            v20 = v20 | 0x2022;
                        }
                    }
                    v24 = (void *)v17->f0xf8_64;
                    if (v24 == NULL) {
                        v20 = v20 | 0x4044;
                    } else {
                        v25 = (void *)v16->f0xf8_64;
                        if (v25 == NULL) {
                            v20 = v20 | 0x4044;
                        } else if (*(uint64_u *)v24 != *(uint64_u *)v25) {
                            v20 = v20 | 0x4044;
                        } else if (v16->f0x10a_8 != v17->f0x10a_8) {
                            v20 = v20 | 0x4044;
                        }
                    }
                    v26 = (void *)v17->f0x100_64;
                    if (v26 == NULL) {
                        v27 = v20 | 0x8088;
                        v18 = v27 | 0x20000;
                    } else {
                        v28 = (void *)v16->f0x100_64;
                        if (v28 == NULL) {
                            v20 = v20 | 0x8088;
                        } else if (*(uint64_u *)v26 != *(uint64_u *)v28) {
                            v20 = v20 | 0x8088;
                        } else if (v16->f0x10b_8 != v17->f0x10b_8) {
                            v20 = v20 | 0x8088;
                        }
                        v18 = v20 | 0x20000;
                    }
                }
                v14->f0x10_64 = (uint64_t)v16;
                v14->f0x20_64 = v14->f0x20_64 | v18;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v14 = *(ptr_u *)v2;
            }
            v14->f0x121a4_8 = 1;
            sub_140056a20(v14, 1, 1, 1);
            if ((*(uint32_u *)v14->f0x12198_64 & 0xc000000) == 0) {
                if (__builtin_expect(!!((uint8_t)sub_144e88f60(v14) != 0), 0)) {
                    v7 = (struct s_1439e8230_34 *)v14->f0x12198_64;
                    while ((v7->f0x0_32 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v7, 0, 1);
                    }
                    sub_140056cb0(v14, __noarg, __noarg);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v29 = *(ptr_u *)v2;
                v30 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
                v29->f0x12748_64 = 0;
                if (v30 == 0) {
                    sub_1455db994();
                    v29 = *(ptr_u *)v2;
                }
            } else {
                v29 = *(ptr_u *)v2;
                v29->f0x12748_64 = 0;
            }
            v31 = *(ptr_u *)&g_14ab1a578;
            if (v31 != NULL) {
                v32 = (struct s_1439e8230_43 *)v31->f0x8_64;
                if ((uint16_t)((uint32_t)v32->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_64[4] = v31->f0x16_16;
                    *(uint32_u *)local_64 = v31->f0x12_32;
                    v29->f0x121a4_8 = 1;
                    sub_144dbce00(v29, 1, v32, local_64, 261);
                }
            }
        }
        v33 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v34 = v33->f0x8_8;
        if (local_68 != 0) {
            if (v34 == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v35 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
                    v36 = v35->f0x8_8;
                    goto L_b53;
                }
            }
            v37 = *(ptr_u *)&g_14aaf6bc0;
            v7 = (struct s_1439e8230_34 *)(((uint64_t)v7 & 0xffffffffffffff00) | *(uint8_t *)&g_14ab1a5c8);
            goto L_b55;
        }
        v36 = v34;
    L_b53:
        v37 = *(ptr_u *)&g_14aaf6bc0;
        v7 = (struct s_1439e8230_34 *)(((uint64_t)v7 & 0xffffffffffffff00) | *(uint8_t *)&g_14ab1a5c8);
        if (v36 == 0) {
            sub_1455db994();
        }
    L_b55:
        v38 = *(ptr_u *)v2;
        v39 = (uint64_t)(uint32_t)(*(uint64_u *)&local_64[28] + ((*(uint32_u *)(v37->f0xc68_64 + ((uint64_t)(uint8_t)(uint64_t)v7 << 2)) >> 15) & 0x1ff) + 10) * 24;
        v40 = v37->f0xc70_64 + v39;
        v38->f0x12298_64 = v40;
        v41 = *(ptr_u *)(v37->f0xc60_64 + ((uint64_t)*(uint8_t *)(v40 + 5) << 3));
        v42 = (struct s_1439e8230_38 *)v38->f0x10_64;
        if (__builtin_expect(!!(v42 != v41), 1)) {
            if (v41 == NULL || v42 == NULL) {
                v43 = 0x700002f0ff;
            } else {
                v44 = (void *)v42->f0xe8_64;
                if (v44 == NULL) {
                    v45 = 4113;
                } else {
                    v46 = (void *)v41->f0xe8_64;
                    if (v46 == NULL) {
                        v45 = 4113;
                    } else if (*(uint64_u *)v44 != *(uint64_u *)v46) {
                        v45 = 4113;
                    } else if (v41->f0x108_8 != v42->f0x108_8) {
                        v45 = 4113;
                    } else {
                        v45 = 0;
                    }
                }
                v47 = (void *)v42->f0xf0_64;
                if (v47 == NULL) {
                    v45 = v45 | 0x2022;
                } else {
                    v48 = (void *)v41->f0xf0_64;
                    if (v48 == NULL) {
                        v45 = v45 | 0x2022;
                    } else if (*(uint64_u *)v47 != *(uint64_u *)v48) {
                        v45 = v45 | 0x2022;
                    } else if (v41->f0x109_8 != v42->f0x109_8) {
                        v45 = v45 | 0x2022;
                    }
                }
                v49 = (void *)v42->f0xf8_64;
                if (v49 == NULL) {
                    v45 = v45 | 0x4044;
                } else {
                    v50 = (void *)v41->f0xf8_64;
                    if (v50 == NULL) {
                        v45 = v45 | 0x4044;
                    } else if (*(uint64_u *)v49 != *(uint64_u *)v50) {
                        v45 = v45 | 0x4044;
                    } else if (v41->f0x10a_8 != v42->f0x10a_8) {
                        v45 = v45 | 0x4044;
                    }
                }
                v51 = (void *)v42->f0x100_64;
                if (v51 == NULL) {
                    v52 = v45 | 0x8088;
                    v43 = v52 | 0x20000;
                } else {
                    v53 = (void *)v41->f0x100_64;
                    if (v53 == NULL) {
                        v45 = v45 | 0x8088;
                    } else if (*(uint64_u *)v51 != *(uint64_u *)v53) {
                        v45 = v45 | 0x8088;
                    } else if (v41->f0x10b_8 != v42->f0x10b_8) {
                        v45 = v45 | 0x8088;
                    }
                    v43 = v45 | 0x20000;
                }
            }
            v38->f0x10_64 = (uint64_t)v41;
            v38->f0x20_64 = v38->f0x20_64 | v43;
        }
        v55 = *(ptr_u *)&g_14ab1a570;
        v54 = *(uint32_u *)&g_14ab2b928;
        *(uint64_u *)&local_64[20] = 0;
        *(uint32_u *)local_64 = 96;
        v56 = local_68;
        v57 = *(uint32_u *)v10;
        *(uint32_u *)&local_64[4] = v54;
        *(uint32_u *)&local_64[8] = *(uint32_u *)(v55->f0x8_64 + 8);
        *(uint32_u *)&local_64[12] = v56;
        *(uint32_u *)&local_64[16] = v57;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v58 = *(uint16_u *)&g_14ab1a5f0;
        if (__builtin_expect(!!(v58 != 0), 1)) {
            v59 = *(ptr_u *)v2;
            v7 = (struct s_1439e8230_34 *)(uint64_t)((uint32_t)v58 >> 2);
            sub_144da8e20(v59, v58, sub_144e3d460(v59, v58, local_64, 28));
            *(uint16_u *)((void *)v59 + ((uint64_t)v7 << 1) + 0x70c0) = 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
        }
        v60 = *(ptr_u *)v2;
        v60->f0x121a4_8 = 1;
        sub_140056a20(v60, (v11 + 63) >> 6, 1, 1);
        if ((*(uint32_u *)v60->f0x12198_64 & 0xc000000) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_144e88f60(v60) != 0), 0)) {
                v61 = (struct s_1439e8230_34 *)v60->f0x12198_64;
                while ((v61->f0x0_32 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v61, 0, 1);
                }
                sub_140056cb0(v60, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v62 = *(ptr_u *)v2;
        v62->f0x12748_64 = 0;
        if (__builtin_expect(!!(!v12), 1)) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v62 = *(ptr_u *)v2;
            }
            v63 = *(ptr_u *)&g_14ab1a550;
            if (v63 != NULL) {
                v64 = (struct s_1439e8230_56 *)v63->f0x8_64;
                if ((uint16_t)((uint32_t)v64->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    *(uint16_u *)&local_64[4] = v63->f0x16_16;
                    *(uint32_u *)local_64 = v63->f0x12_32;
                    v62->f0x121a4_8 = 1;
                    sub_144dbce00(v62, 1, v64, local_64, 261);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v65 = *(ptr_u *)&g_14ab1a570;
            if (v65 != NULL) {
                v66 = (struct s_1439e8230_59 *)v65->f0x8_64;
                if ((uint16_t)(v66->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v67 = *(ptr_u *)v2;
                    *(uint16_u *)&local_64[4] = v65->f0x16_16;
                    *(uint32_u *)local_64 = v65->f0x12_32;
                    v67->f0x121a4_8 = 1;
                    sub_144dbce00(v67, 1, v66, local_64, 261);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v68 = *(ptr_u *)&g_14ab1a578;
            if (v68 != NULL) {
                v69 = (struct s_1439e8230_62 *)v68->f0x8_64;
                if ((uint16_t)(v69->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                    v70 = *(ptr_u *)v2;
                    *(uint16_u *)&local_64[4] = v68->f0x16_16;
                    *(uint32_u *)local_64 = v68->f0x12_32;
                    v70->f0x121a4_8 = 1;
                    sub_144dbce00(v70, 1, v69, local_64, 262);
                }
            }
            v7 = *(ptr_u *)&g_14aaf6bc0;
            v71 = *(uint8_t *)&g_14ab1a5c8;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            v72 = *(ptr_u *)v2;
            v73 = v7->f0xc70_64 + (uint64_t)((*(uint32_u *)(v7->f0xc68_64 + (v71 << 2)) >> 15) & 0x1ff) * 24;
            v72->f0x12298_64 = v73 + 312;
            v74 = *(ptr_u *)(v7->f0xc60_64 + ((uint64_t)*(uint8_t *)(v73 + 317) << 3));
            v75 = (struct s_1439e8230_38 *)v72->f0x10_64;
            if (v75 != v74) {
                if (v74 == NULL || v75 == NULL) {
                    v76 = 0x700002f0ff;
                } else {
                    v77 = (void *)v75->f0xe8_64;
                    if (v77 == NULL) {
                        v78 = 4113;
                    } else {
                        v79 = (void *)v74->f0xe8_64;
                        if (v79 == NULL) {
                            v78 = 4113;
                        } else if (*(uint64_u *)v77 != *(uint64_u *)v79) {
                            v78 = 4113;
                        } else if (v74->f0x108_8 != v75->f0x108_8) {
                            v78 = 4113;
                        } else {
                            v78 = 0;
                        }
                    }
                    v80 = (void *)v75->f0xf0_64;
                    if (v80 == NULL) {
                        v78 = v78 | 0x2022;
                    } else {
                        v81 = (void *)v74->f0xf0_64;
                        if (v81 == NULL) {
                            v78 = v78 | 0x2022;
                        } else if (*(uint64_u *)v80 != *(uint64_u *)v81) {
                            v78 = v78 | 0x2022;
                        } else if (v74->f0x109_8 != v75->f0x109_8) {
                            v78 = v78 | 0x2022;
                        }
                    }
                    v82 = (void *)v75->f0xf8_64;
                    if (v82 == NULL) {
                        v78 = v78 | 0x4044;
                    } else {
                        v83 = (void *)v74->f0xf8_64;
                        if (v83 == NULL) {
                            v78 = v78 | 0x4044;
                        } else if (*(uint64_u *)v82 != *(uint64_u *)v83) {
                            v78 = v78 | 0x4044;
                        } else if (v74->f0x10a_8 != v75->f0x10a_8) {
                            v78 = v78 | 0x4044;
                        }
                    }
                    v84 = (void *)v75->f0x100_64;
                    if (v84 == NULL) {
                        v85 = v78 | 0x8088;
                        v76 = v85 | 0x20000;
                    } else {
                        v86 = (void *)v74->f0x100_64;
                        if (v86 == NULL) {
                            v78 = v78 | 0x8088;
                        } else if (*(uint64_u *)v84 != *(uint64_u *)v86) {
                            v78 = v78 | 0x8088;
                        } else if (v74->f0x10b_8 != v75->f0x10b_8) {
                            v78 = v78 | 0x8088;
                        }
                        v76 = v78 | 0x20000;
                    }
                }
                v72->f0x10_64 = (uint64_t)v74;
                v72->f0x20_64 = v72->f0x20_64 | v76;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v72 = *(ptr_u *)v2;
            }
            v87 = *(ptr_u *)(*(uint64_u *)&g_14ab1a578 + 8);
            v72->f0x121a4_8 = 1;
            sub_14248ca90(v72, v87, 0);
            if ((*(uint32_u *)v72->f0x12198_64 & 0xc000000) == 0) {
                if (__builtin_expect(!!((uint8_t)sub_144e88f60(v72) != 0), 0)) {
                    v88 = (struct s_1439e8230_34 *)v72->f0x12198_64;
                    while ((v88->f0x0_32 & 0xe000000) != 0x2000000) {
                        sub_140037a50(v88, 0, 1);
                    }
                    sub_140056cb0(v72, __noarg, __noarg);
                }
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            *(uint64_u *)(*(uint64_u *)v2 + 0x12748) = 0;
        }
        local_68 = local_68 + *(uint32_u *)v10;
    continue_b144:
        if ((v8 & 1) != 0) {
            v5 = 1;
            v6 = 1;
            v8 = 0;
        } else {
            break;
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    return;
}

void sub_1439e8d70(struct s_142495fe0_0 *a1)
{
    struct s_1439e8d70_34 *v1;
    struct s_1439e8d70_35 *v2;
    struct s_1439e8d70_36 *v3;
    struct s_1439e8d70_37 *v4, *v12, *v16, *v33, *v39;
    struct s_1439e8d70_38 *v5;
    uint8_t v6, v7, v34;
    struct s_1439e8d70_39 *v8;
    uint32_t v9, v31, v54;
    struct s_1439e8d70_40 *v10;
    uint16_t v11;
    uint64_t v13, v15, v17, v20, v22, v29, v38, v40, v43, v45, v52;
    struct s_1439e8d70_42 *v14;
    struct s_1439e8d70_44 *v18, *v19, *v41, *v42;
    void *v21, *v23, *v24, *v25, *v26, *v27, *v28, *v30, *v32, *v44, *v46, *v47, *v48, *v49, *v50, *v51,
        *v53, *v55;
    struct s_1439e8d70_50 *v35;
    struct s_1439e8d70_51 *v36;
    struct s_1439e8d70_52 *v37;
    uint8_t local_5c[28];
    uint8_t local_40[6];

    if (0.0f >= *(float_u *)&g_14ab2b928) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2 = *(ptr_u *)&g_14ab1a558;
    if (v2 != NULL) {
        v3 = (struct s_1439e8d70_36 *)v2->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4 = (struct s_1439e8d70_37 *)v1->f0x12a8_64;
            *(uint16_u *)&local_5c[4] = v2->f0x16_16;
            *(uint32_u *)local_5c = v2->f0x12_32;
            v4->f0x121a4_8 = 1;
            sub_144dbce00(v4, 1, v3, local_5c, 261);
        }
    }
    v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    v6 = v5->f0x8_8;
    if (v6 != 0) {
        v7 = v6;
    } else {
        sub_1455db994();
        v8 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
        v7 = v8->f0x8_8;
    }
    v10 = *(ptr_u *)&g_14ab1a570;
    v9 = *(uint32_u *)&g_14ab2b928;
    *(uint64_u *)&local_5c[20] = 0;
    *(uint32_u *)local_5c = 96;
    *(uint32_u *)&local_5c[4] = v9;
    *(uint32_u *)&local_5c[8] = *(uint32_u *)(v10->f0x8_64 + 8);
    if (v7 == 0) {
        sub_1455db994();
    }
    v11 = *(uint16_u *)&g_14ab1a5f0;
    if (v11 != 0) {
        v12 = (struct s_1439e8d70_37 *)v1->f0x12a8_64;
        v13 = (uint32_t)v11 >> 2;
        sub_144da8e20(v12, v11, sub_144e3d460(v12, v11, local_5c, 28));
        *(uint16_u *)((void *)v12 + (v13 << 1) + 0x70c0) = 0;
    }
    v14 = *(ptr_u *)&g_14aaf6bc0;
    v15 = *(uint8_t *)&g_14ab1a5c8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v16 = (struct s_1439e8d70_37 *)v1->f0x12a8_64;
    v17 = v14->f0xc70_64 + (uint64_t)((*(uint32_u *)(v14->f0xc68_64 + (v15 << 2)) >> 15) & 0x1ff) * 24;
    v16->f0x12298_64 = v17 + 360;
    v18 = *(ptr_u *)(v14->f0xc60_64 + ((uint64_t)*(uint8_t *)(v17 + 365) << 3));
    v19 = (struct s_1439e8d70_44 *)v16->f0x10_64;
    if (v19 != v18) {
        if (v18 == NULL || v19 == NULL) {
            v20 = 0x700002f0ff;
        } else {
            v21 = (void *)v19->f0xe8_64;
            if (__builtin_expect(!!(v21 == NULL), 1)) {
                v22 = 4113;
            } else {
                v23 = (void *)v18->f0xe8_64;
                if (v23 == NULL) {
                    v22 = 4113;
                } else if (*(uint64_u *)v21 != *(uint64_u *)v23) {
                    v22 = 4113;
                } else if (v18->f0x108_8 != v19->f0x108_8) {
                    v22 = 4113;
                } else {
                    v22 = 0;
                }
            }
            v24 = (void *)v19->f0xf0_64;
            if (v24 == NULL) {
                v22 = v22 | 0x2022;
            } else {
                v25 = (void *)v18->f0xf0_64;
                if (v25 == NULL) {
                    v22 = v22 | 0x2022;
                } else if (*(uint64_u *)v24 != *(uint64_u *)v25) {
                    v22 = v22 | 0x2022;
                } else if (v18->f0x109_8 != v19->f0x109_8) {
                    v22 = v22 | 0x2022;
                }
            }
            v26 = (void *)v19->f0xf8_64;
            if (v26 == NULL) {
                v22 = v22 | 0x4044;
            } else {
                v27 = (void *)v18->f0xf8_64;
                if (v27 == NULL) {
                    v22 = v22 | 0x4044;
                } else if (*(uint64_u *)v26 != *(uint64_u *)v27) {
                    v22 = v22 | 0x4044;
                } else if (v18->f0x10a_8 != v19->f0x10a_8) {
                    v22 = v22 | 0x4044;
                }
            }
            v28 = (void *)v19->f0x100_64;
            if (v28 == NULL) {
                v29 = v22 | 0x8088;
                v20 = v29 | 0x20000;
            } else {
                v30 = (void *)v18->f0x100_64;
                if (v30 == NULL) {
                    v22 = v22 | 0x8088;
                } else if (*(uint64_u *)v28 != *(uint64_u *)v30) {
                    v22 = v22 | 0x8088;
                } else if (v18->f0x10b_8 != v19->f0x10b_8) {
                    v22 = v22 | 0x8088;
                }
                v20 = v22 | 0x20000;
            }
        }
        v16->f0x10_64 = (uint64_t)v18;
        v16->f0x20_64 = v16->f0x20_64 | v20;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v16 = (struct s_1439e8d70_37 *)v1->f0x12a8_64;
    }
    v31 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab1a558 + 8) + 8);
    v16->f0x121a4_8 = 1;
    sub_140056a20(v16, (v31 + 63) >> 6, 1, 1);
    if (__builtin_expect(!!((*(uint32_u *)v16->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v16) != 0) {
            v32 = (void *)v16->f0x12198_64;
            while ((*(uint32_u *)v32 & 0xe000000) != 0x2000000) {
                sub_140037a50(v32, 0, 1);
            }
            sub_140056cb0(v16, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v33 = (struct s_1439e8d70_37 *)v1->f0x12a8_64;
        v34 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
        v33->f0x12748_64 = 0;
        if (v34 == 0) {
            sub_1455db994();
            v33 = (struct s_1439e8d70_37 *)v1->f0x12a8_64;
        }
    } else {
        v33 = (struct s_1439e8d70_37 *)v1->f0x12a8_64;
        v33->f0x12748_64 = 0;
    }
    v35 = *(ptr_u *)&g_14ab1a558;
    if (v35 != NULL) {
        v36 = (struct s_1439e8d70_51 *)v35->f0x8_64;
        if ((uint16_t)((uint32_t)v36->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_40[4] = v35->f0x16_16;
            *(uint32_u *)local_40 = v35->f0x12_32;
            v33->f0x121a4_8 = 1;
            sub_144dbce00(v33, 1, v36, local_40, 261);
        }
    }
    sub_142495fe0(a1, 3);
    v37 = *(ptr_u *)&g_14aaf6bc0;
    v38 = *(uint8_t *)&g_14ab1a5c8;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v39 = (struct s_1439e8d70_37 *)v1->f0x12a8_64;
    v40 = v37->f0xc70_64 + (uint64_t)((*(uint32_u *)(v37->f0xc68_64 + (v38 << 2)) >> 15) & 0x1ff) * 24;
    v39->f0x12298_64 = v40 + 384;
    v41 = *(ptr_u *)(v37->f0xc60_64 + ((uint64_t)*(uint8_t *)(v40 + 389) << 3));
    v42 = (struct s_1439e8d70_44 *)v39->f0x10_64;
    if (v42 != v41) {
        if (v41 == NULL || v42 == NULL) {
            v43 = 0x700002f0ff;
        } else {
            v44 = (void *)v42->f0xe8_64;
            if (v44 == NULL) {
                v45 = 4113;
            } else {
                v46 = (void *)v41->f0xe8_64;
                if (v46 == NULL) {
                    v45 = 4113;
                } else if (*(uint64_u *)v44 != *(uint64_u *)v46) {
                    v45 = 4113;
                } else if (v41->f0x108_8 != v42->f0x108_8) {
                    v45 = 4113;
                } else {
                    v45 = 0;
                }
            }
            v47 = (void *)v42->f0xf0_64;
            if (v47 == NULL) {
                v45 = v45 | 0x2022;
            } else {
                v48 = (void *)v41->f0xf0_64;
                if (v48 == NULL) {
                    v45 = v45 | 0x2022;
                } else if (*(uint64_u *)v47 != *(uint64_u *)v48) {
                    v45 = v45 | 0x2022;
                } else if (v41->f0x109_8 != v42->f0x109_8) {
                    v45 = v45 | 0x2022;
                }
            }
            v49 = (void *)v42->f0xf8_64;
            if (v49 == NULL) {
                v45 = v45 | 0x4044;
            } else {
                v50 = (void *)v41->f0xf8_64;
                if (v50 == NULL) {
                    v45 = v45 | 0x4044;
                } else if (*(uint64_u *)v49 != *(uint64_u *)v50) {
                    v45 = v45 | 0x4044;
                } else if (v41->f0x10a_8 != v42->f0x10a_8) {
                    v45 = v45 | 0x4044;
                }
            }
            v51 = (void *)v42->f0x100_64;
            if (v51 == NULL) {
                v52 = v45 | 0x8088;
                v43 = v52 | 0x20000;
            } else {
                v53 = (void *)v41->f0x100_64;
                if (v53 == NULL) {
                    v45 = v45 | 0x8088;
                } else if (*(uint64_u *)v51 != *(uint64_u *)v53) {
                    v45 = v45 | 0x8088;
                } else if (v41->f0x10b_8 != v42->f0x10b_8) {
                    v45 = v45 | 0x8088;
                }
                v43 = v45 | 0x20000;
            }
        }
        v39->f0x10_64 = (uint64_t)v41;
        v39->f0x20_64 = v39->f0x20_64 | v43;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v39 = (struct s_1439e8d70_37 *)v1->f0x12a8_64;
    }
    v54 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab1a558 + 8) + 8);
    v39->f0x121a4_8 = 1;
    sub_140056a20(v39, v54, 1, 1);
    if (__builtin_expect(!!((*(uint32_u *)v39->f0x12198_64 & 0xc000000) == 0), 0)) {
        if ((uint8_t)sub_144e88f60(v39) != 0) {
            v55 = (void *)v39->f0x12198_64;
            while ((*(uint32_u *)v55 & 0xe000000) != 0x2000000) {
                sub_140037a50(v55, 0, 1);
            }
            sub_140056cb0(v39, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)(v1->f0x12a8_64 + 0x12748) = 0;
    return;
}

void sub_1439e9400(struct s_142495fe0_0 *a1)
{
    uint8_t v1, v45, v114;
    struct s_1439e9400_35 *v2, *v67;
    struct s_1439e9400_53 *v3;
    struct s_1439e9400_54 *v4;
    struct s_1439e9400_33 *v5, *v8, *v11, *v14, *v16, *v19, *v20, *v23, *v24, *v28, *v44, *v50, *v70,
        *v73, *v76, *v78, *v82, *v86, *v90, *v97, *v113, *v119;
    struct s_1439e9400_56 *v6;
    struct s_1439e9400_57 *v7;
    struct s_1439e9400_59 *v9;
    struct s_1439e9400_60 *v10;
    struct s_1439e9400_61 *v12;
    struct s_1439e9400_63 *v13;
    uint16_t v15, v18, v22, v81, v85, v92;
    uint64_t v17, v21, v25, v27, v29, v32, v34, v41, v49, v51, v54, v56, v63, v83, v84, v87, v88, v91,
        v93, v94, v96, v98, v101, v103, v110, v118, v120, v123, v125, v132;
    struct s_1439e9400_67 *v26;
    struct s_1439e9400_52 *v30, *v31, *v52, *v53, *v99, *v100, *v121, *v122;
    void *v33, *v35, *v36, *v37, *v38, *v39, *v40, *v42, *v43, *v55, *v57, *v58, *v59, *v60, *v61, *v62,
        *v64, *v65, *v66, *v102, *v104, *v105, *v106, *v107, *v108, *v109, *v111, *v112, *v124, *v126,
        *v127, *v128, *v129, *v130, *v131, *v133, *v134;
    struct s_1439e9400_80 *v46;
    struct s_1439e9400_81 *v47;
    struct s_1439e9400_82 *v48;
    struct s_1439e9400_36 *v68;
    struct s_1439e9400_37 *v69;
    struct s_1439e9400_39 *v71;
    struct s_1439e9400_40 *v72;
    struct s_1439e9400_42 *v74;
    struct s_1439e9400_43 *v75;
    struct s_144e6cf90_0 *v77;
    struct s_1439e9400_45 *v79;
    struct s_1439e9400_46 *v80;
    struct s_144e6cf90_0 *v89;
    struct s_1439e9400_50 *v95;
    struct s_1439e9400_74 *v115;
    struct s_1439e9400_75 *v116;
    struct s_1439e9400_76 *v117;
    uint8_t local_30[6];

    v1 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
    if (*(uint8_t *)&g_14ab3cbc0 != 1) {
        if (v1 == 0) {
            sub_1455db994();
        }
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v3 = *(ptr_u *)&g_14ab1a558;
        if (v3 != NULL) {
            v4 = (struct s_1439e9400_54 *)v3->f0x8_64;
            if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v5 = (struct s_1439e9400_33 *)v2->f0x12a8_64;
                *(uint16_u *)&local_30[4] = v3->f0x16_16;
                *(uint32_u *)local_30 = v3->f0x12_32;
                v5->f0x121a4_8 = 1;
                sub_144dbce00(v5, 1, v4, local_30, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v6 = *(ptr_u *)&g_14ab1a548;
        if (v6 != NULL) {
            v7 = (struct s_1439e9400_57 *)v6->f0x8_64;
            if ((uint16_t)(v7->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v8 = (struct s_1439e9400_33 *)v2->f0x12a8_64;
                *(uint16_u *)&local_30[4] = v6->f0x16_16;
                *(uint32_u *)local_30 = v6->f0x12_32;
                v8->f0x121a4_8 = 1;
                sub_144dbce00(v8, 0, v7, local_30, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v9 = *(ptr_u *)&g_14ab1a568;
        if (v9 != NULL) {
            v10 = (struct s_1439e9400_60 *)v9->f0x8_64;
            if ((uint16_t)(v10->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v11 = (struct s_1439e9400_33 *)v2->f0x12a8_64;
                *(uint16_u *)&local_30[4] = v9->f0x16_16;
                *(uint32_u *)local_30 = v9->f0x12_32;
                v11->f0x121a4_8 = 1;
                sub_144dbce00(v11, 0, v10, local_30, 261);
            }
        }
        v12 = *(ptr_u *)&g_14ab1a540;
        if (v12 != NULL) {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v12 = *(ptr_u *)&g_14ab1a540;
                if (v12 == NULL) goto L_b71;
            }
            v13 = (struct s_1439e9400_63 *)v12->f0x8_64;
            if ((uint16_t)(v13->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v14 = (struct s_1439e9400_33 *)v2->f0x12a8_64;
                *(uint16_u *)&local_30[4] = v12->f0x16_16;
                *(uint32_u *)local_30 = v12->f0x12_32;
                v14->f0x121a4_8 = 1;
                sub_144dbce00(v14, 1, v13, local_30, 261);
                v12 = *(ptr_u *)&g_14ab1a540;
                if (v12 == NULL) goto L_b71;
            }
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                v12 = *(ptr_u *)&g_14ab1a540;
            }
            v15 = *(uint16_u *)&g_14ab1a5ee;
            if (v15 != 0) {
                v16 = (struct s_1439e9400_33 *)v2->f0x12a8_64;
                v17 = (uint64_t)v16 + ((uint64_t)((uint32_t)v15 >> 2) << 3) + 0x39c0;
                if (*(uint64_u *)v17 != (uint64_t)v12) {
                    *(ptr_u *)v17 = v12;
                    v16->f0x20_64 = v16->f0x20_64 | ((uint64_t)16 << ((uint8_t)v15 & 3));
                }
            }
        }
    L_b71:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v18 = *(uint16_u *)&g_14ab2b942;
        if (v18 != 0) {
            v19 = (struct s_1439e9400_33 *)v2->f0x12a8_64;
            v20 = *(ptr_u *)&g_14ab1a548;
            v21 = (uint64_t)v19 + ((uint64_t)((uint32_t)v18 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v21 != (uint64_t)v20) {
                *(ptr_u *)v21 = v20;
                v19->f0x20_64 = v19->f0x20_64 | ((uint64_t)16 << ((uint8_t)v18 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v22 = *(uint16_u *)&g_14ab1a4d8;
        if (v22 != 0) {
            v23 = (struct s_1439e9400_33 *)v2->f0x12a8_64;
            v24 = *(ptr_u *)&g_14ab1a568;
            v25 = (uint64_t)v23 + ((uint64_t)((uint32_t)v22 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v25 != (uint64_t)v24) {
                *(ptr_u *)v25 = v24;
                v23->f0x20_64 = v23->f0x20_64 | ((uint64_t)16 << ((uint8_t)v22 & 3));
            }
        }
        sub_142495fe0(a1, 1);
        v26 = *(ptr_u *)&g_14aaf6bc0;
        v27 = *(uint8_t *)&g_14ab1a5c8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v28 = (struct s_1439e9400_33 *)v2->f0x12a8_64;
        v29 = v26->f0xc70_64 + (uint64_t)((*(uint32_u *)(v26->f0xc68_64 + (v27 << 2)) >> 15) & 0x1ff) * 24;
        v28->f0x12298_64 = v29 + 480;
        v30 = *(ptr_u *)(v26->f0xc60_64 + ((uint64_t)*(uint8_t *)(v29 + 485) << 3));
        v31 = (struct s_1439e9400_52 *)v28->f0x10_64;
        if (__builtin_expect(!!(v31 != v30), 1)) {
            if (__builtin_expect(!!(v30 == NULL || v31 == NULL), 0)) {
                v32 = 0x700002f0ff;
            } else {
                v33 = (void *)v31->f0xe8_64;
                if (v33 == NULL) {
                    v34 = 4113;
                } else {
                    v35 = (void *)v30->f0xe8_64;
                    if (v35 == NULL) {
                        v34 = 4113;
                    } else if (*(uint64_u *)v33 != *(uint64_u *)v35) {
                        v34 = 4113;
                    } else if (v30->f0x108_8 != v31->f0x108_8) {
                        v34 = 4113;
                    } else {
                        v34 = 0;
                    }
                }
                v36 = (void *)v31->f0xf0_64;
                if (v36 == NULL) {
                    v34 = v34 | 0x2022;
                } else {
                    v37 = (void *)v30->f0xf0_64;
                    if (v37 == NULL) {
                        v34 = v34 | 0x2022;
                    } else if (*(uint64_u *)v36 != *(uint64_u *)v37) {
                        v34 = v34 | 0x2022;
                    } else if (v30->f0x109_8 != v31->f0x109_8) {
                        v34 = v34 | 0x2022;
                    }
                }
                v38 = (void *)v31->f0xf8_64;
                if (v38 == NULL) {
                    v34 = v34 | 0x4044;
                } else {
                    v39 = (void *)v30->f0xf8_64;
                    if (v39 == NULL) {
                        v34 = v34 | 0x4044;
                    } else if (*(uint64_u *)v38 != *(uint64_u *)v39) {
                        v34 = v34 | 0x4044;
                    } else if (v30->f0x10a_8 != v31->f0x10a_8) {
                        v34 = v34 | 0x4044;
                    }
                }
                v40 = (void *)v31->f0x100_64;
                if (v40 == NULL) {
                    v41 = v34 | 0x8088;
                    v32 = v41 | 0x20000;
                } else {
                    v42 = (void *)v30->f0x100_64;
                    if (v42 == NULL) {
                        v34 = v34 | 0x8088;
                    } else if (*(uint64_u *)v40 != *(uint64_u *)v42) {
                        v34 = v34 | 0x8088;
                    } else if (v30->f0x10b_8 != v31->f0x10b_8) {
                        v34 = v34 | 0x8088;
                    }
                    v32 = v34 | 0x20000;
                }
            }
            v28->f0x10_64 = (uint64_t)v30;
            v28->f0x20_64 = v28->f0x20_64 | v32;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v28 = (struct s_1439e9400_33 *)v2->f0x12a8_64;
        }
        v28->f0x121a4_8 = 1;
        sub_140056a20(v28, 1, 1, 1);
        if ((*(uint32_u *)v28->f0x12198_64 & 0xc000000) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_144e88f60(v28) != 0), 0)) {
                v43 = (void *)v28->f0x12198_64;
                while ((*(uint32_u *)v43 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v43, 0, 1);
                }
                sub_140056cb0(v28, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v44 = (struct s_1439e9400_33 *)v2->f0x12a8_64;
            v45 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v44->f0x12748_64 = 0;
            if (v45 == 0) {
                sub_1455db994();
                v44 = (struct s_1439e9400_33 *)v2->f0x12a8_64;
            }
        } else {
            v44 = (struct s_1439e9400_33 *)v2->f0x12a8_64;
            v44->f0x12748_64 = 0;
        }
        v46 = *(ptr_u *)&g_14ab1a548;
        if (v46 != NULL) {
            v47 = (struct s_1439e9400_81 *)v46->f0x8_64;
            if ((uint16_t)((uint32_t)v47->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_30[4] = v46->f0x16_16;
                *(uint32_u *)local_30 = v46->f0x12_32;
                v44->f0x121a4_8 = 1;
                sub_144dbce00(v44, 1, v47, local_30, 261);
            }
        }
        v48 = *(ptr_u *)&g_14aaf6bc0;
        v49 = *(uint8_t *)&g_14ab1a5c8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v50 = (struct s_1439e9400_33 *)v2->f0x12a8_64;
        v51 = v48->f0xc70_64 + (uint64_t)((*(uint32_u *)(v48->f0xc68_64 + (v49 << 2)) >> 15) & 0x1ff) * 24;
        v50->f0x12298_64 = v51 + 408;
        v52 = *(ptr_u *)(v48->f0xc60_64 + ((uint64_t)*(uint8_t *)(v51 + 413) << 3));
        v53 = (struct s_1439e9400_52 *)v50->f0x10_64;
        if (v53 != v52) {
            if (v52 == NULL || v53 == NULL) {
                v54 = 0x700002f0ff;
            } else {
                v55 = (void *)v53->f0xe8_64;
                if (v55 == NULL) {
                    v56 = 4113;
                } else {
                    v57 = (void *)v52->f0xe8_64;
                    if (v57 == NULL) {
                        v56 = 4113;
                    } else if (*(uint64_u *)v55 != *(uint64_u *)v57) {
                        v56 = 4113;
                    } else if (v52->f0x108_8 != v53->f0x108_8) {
                        v56 = 4113;
                    } else {
                        v56 = 0;
                    }
                }
                v58 = (void *)v53->f0xf0_64;
                if (v58 == NULL) {
                    v56 = v56 | 0x2022;
                } else {
                    v59 = (void *)v52->f0xf0_64;
                    if (v59 == NULL) {
                        v56 = v56 | 0x2022;
                    } else if (*(uint64_u *)v58 != *(uint64_u *)v59) {
                        v56 = v56 | 0x2022;
                    } else if (v52->f0x109_8 != v53->f0x109_8) {
                        v56 = v56 | 0x2022;
                    }
                }
                v60 = (void *)v53->f0xf8_64;
                if (v60 == NULL) {
                    v56 = v56 | 0x4044;
                } else {
                    v61 = (void *)v52->f0xf8_64;
                    if (v61 == NULL) {
                        v56 = v56 | 0x4044;
                    } else if (*(uint64_u *)v60 != *(uint64_u *)v61) {
                        v56 = v56 | 0x4044;
                    } else if (v52->f0x10a_8 != v53->f0x10a_8) {
                        v56 = v56 | 0x4044;
                    }
                }
                v62 = (void *)v53->f0x100_64;
                if (v62 == NULL) {
                    v63 = v56 | 0x8088;
                    v54 = v63 | 0x20000;
                } else {
                    v64 = (void *)v52->f0x100_64;
                    if (v64 == NULL) {
                        v56 = v56 | 0x8088;
                    } else if (*(uint64_u *)v62 != *(uint64_u *)v64) {
                        v56 = v56 | 0x8088;
                    } else if (v52->f0x10b_8 != v53->f0x10b_8) {
                        v56 = v56 | 0x8088;
                    }
                    v54 = v56 | 0x20000;
                }
            }
            v50->f0x10_64 = (uint64_t)v52;
            v50->f0x20_64 = v50->f0x20_64 | v54;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v50 = (struct s_1439e9400_33 *)v2->f0x12a8_64;
        }
        v50->f0x121a4_8 = 1;
        sub_140056a20(v50, 128, 1, 1);
        if ((*(uint32_u *)v50->f0x12198_64 & 0xc000000) != 0) {
            v65 = (void *)v2 + 4776;
        } else if ((uint8_t)sub_144e88f60(v50) != 0) {
            v66 = (void *)v50->f0x12198_64;
            while ((*(uint32_u *)v66 & 0xe000000) != 0x2000000) {
                sub_140037a50(v66, 0, 1);
            }
            v65 = (void *)v2 + 4776;
            sub_140056cb0(v50, __noarg, __noarg);
        } else {
            v65 = (void *)v2 + 4776;
        }
    } else {
        if (v1 == 0) {
            sub_1455db994();
        }
        v67 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v68 = *(ptr_u *)&g_14ab1a558;
        if (v68 != NULL) {
            v69 = (struct s_1439e9400_37 *)v68->f0x8_64;
            if ((uint16_t)(v69->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v70 = (struct s_1439e9400_33 *)v67->f0x12a8_64;
                *(uint16_u *)&local_30[4] = v68->f0x16_16;
                *(uint32_u *)local_30 = v68->f0x12_32;
                v70->f0x121a4_8 = 1;
                sub_144dbce00(v70, 1, v69, local_30, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v71 = *(ptr_u *)&g_14ab1a588;
        if (v71 != NULL) {
            v72 = (struct s_1439e9400_40 *)v71->f0x8_64;
            if ((uint16_t)(v72->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v73 = (struct s_1439e9400_33 *)v67->f0x12a8_64;
                *(uint16_u *)&local_30[4] = v71->f0x16_16;
                *(uint32_u *)local_30 = v71->f0x12_32;
                v73->f0x121a4_8 = 1;
                sub_144dbce00(v73, 1, v72, local_30, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v74 = *(ptr_u *)&g_14ab1a580;
        if (v74 != NULL) {
            v75 = (struct s_1439e9400_43 *)v74->f0x8_64;
            if ((uint16_t)(v75->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                v76 = (struct s_1439e9400_33 *)v67->f0x12a8_64;
                *(uint16_u *)&local_30[4] = v74->f0x16_16;
                *(uint32_u *)local_30 = v74->f0x12_32;
                v76->f0x121a4_8 = 1;
                sub_144dbce00(v76, 1, v75, local_30, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v77 = *(ptr_u *)&g_14ab1a5b8;
        v78 = (struct s_1439e9400_33 *)v67->f0x12a8_64;
        v79 = *(ptr_u *)((void *)v77 + ((uint64_t)(uint32_t)sub_144e6cf90(v77) << 3) + 64);
        if (v79 != NULL) {
            v80 = (struct s_1439e9400_46 *)v79->f0x8_64;
            if ((uint16_t)(v80->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_30[4] = v79->f0x16_16;
                *(uint32_u *)local_30 = v79->f0x12_32;
                v78->f0x121a4_8 = 1;
                sub_144dbce00(v78, 0, v80, local_30, 261);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v81 = *(uint16_u *)&g_14ab1a4da;
        if (v81 != 0) {
            v82 = (struct s_1439e9400_33 *)v67->f0x12a8_64;
            v83 = *(uint64_u *)&g_14ab1a588;
            v84 = (uint64_t)v82 + ((uint64_t)((uint32_t)v81 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v84 != v83) {
                *(uint64_u *)v84 = v83;
                v82->f0x20_64 = v82->f0x20_64 | ((uint64_t)16 << ((uint8_t)v81 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v85 = *(uint16_u *)&g_14ab1a5da;
        if (v85 != 0) {
            v86 = (struct s_1439e9400_33 *)v67->f0x12a8_64;
            v87 = *(uint64_u *)&g_14ab1a580;
            v88 = (uint64_t)v86 + ((uint64_t)((uint32_t)v85 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v88 != v87) {
                *(uint64_u *)v88 = v87;
                v86->f0x20_64 = v86->f0x20_64 | ((uint64_t)16 << ((uint8_t)v85 & 3));
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v89 = *(ptr_u *)&g_14ab1a5b8;
        v90 = (struct s_1439e9400_33 *)v67->f0x12a8_64;
        v91 = sub_144e6cf90(v89);
        v92 = *(uint16_u *)&g_14ab1a5d8;
        if (v92 != 0) {
            v93 = *(uint64_u *)((void *)v89 + ((uint64_t)(uint32_t)v91 << 3) + 64);
            v94 = (uint64_t)v90 + ((uint64_t)((uint32_t)v92 >> 2) << 3) + 0x39c0;
            if (*(uint64_u *)v94 != v93) {
                *(uint64_u *)v94 = v93;
                v90->f0x20_64 = v90->f0x20_64 | ((uint64_t)16 << ((uint8_t)v92 & 3));
            }
        }
        sub_142495fe0(a1, 1);
        v95 = *(ptr_u *)&g_14aaf6bc0;
        v96 = *(uint8_t *)&g_14ab1a5c8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v97 = (struct s_1439e9400_33 *)v67->f0x12a8_64;
        v98 = v95->f0xc70_64 + (uint64_t)((*(uint32_u *)(v95->f0xc68_64 + (v96 << 2)) >> 15) & 0x1ff) * 24;
        v97->f0x12298_64 = v98 + 456;
        v99 = *(ptr_u *)(v95->f0xc60_64 + ((uint64_t)*(uint8_t *)(v98 + 461) << 3));
        v100 = (struct s_1439e9400_52 *)v97->f0x10_64;
        if (__builtin_expect(!!(v100 != v99), 1)) {
            if (v99 == NULL || v100 == NULL) {
                v101 = 0x700002f0ff;
            } else {
                v102 = (void *)v100->f0xe8_64;
                if (v102 == NULL) {
                    v103 = 4113;
                } else {
                    v104 = (void *)v99->f0xe8_64;
                    if (v104 == NULL) {
                        v103 = 4113;
                    } else if (*(uint64_u *)v102 != *(uint64_u *)v104) {
                        v103 = 4113;
                    } else if (v99->f0x108_8 != v100->f0x108_8) {
                        v103 = 4113;
                    } else {
                        v103 = 0;
                    }
                }
                v105 = (void *)v100->f0xf0_64;
                if (v105 == NULL) {
                    v103 = v103 | 0x2022;
                } else {
                    v106 = (void *)v99->f0xf0_64;
                    if (v106 == NULL) {
                        v103 = v103 | 0x2022;
                    } else if (*(uint64_u *)v105 != *(uint64_u *)v106) {
                        v103 = v103 | 0x2022;
                    } else if (v99->f0x109_8 != v100->f0x109_8) {
                        v103 = v103 | 0x2022;
                    }
                }
                v107 = (void *)v100->f0xf8_64;
                if (v107 == NULL) {
                    v103 = v103 | 0x4044;
                } else {
                    v108 = (void *)v99->f0xf8_64;
                    if (v108 == NULL) {
                        v103 = v103 | 0x4044;
                    } else if (*(uint64_u *)v107 != *(uint64_u *)v108) {
                        v103 = v103 | 0x4044;
                    } else if (v99->f0x10a_8 != v100->f0x10a_8) {
                        v103 = v103 | 0x4044;
                    }
                }
                v109 = (void *)v100->f0x100_64;
                if (v109 == NULL) {
                    v110 = v103 | 0x8088;
                    v101 = v110 | 0x20000;
                } else {
                    v111 = (void *)v99->f0x100_64;
                    if (v111 == NULL) {
                        v103 = v103 | 0x8088;
                    } else if (*(uint64_u *)v109 != *(uint64_u *)v111) {
                        v103 = v103 | 0x8088;
                    } else if (v99->f0x10b_8 != v100->f0x10b_8) {
                        v103 = v103 | 0x8088;
                    }
                    v101 = v103 | 0x20000;
                }
            }
            v97->f0x10_64 = (uint64_t)v99;
            v97->f0x20_64 = v97->f0x20_64 | v101;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v97 = (struct s_1439e9400_33 *)v67->f0x12a8_64;
        }
        v97->f0x121a4_8 = 1;
        sub_140056a20(v97, 1, 1, 1);
        if ((*(uint32_u *)v97->f0x12198_64 & 0xc000000) == 0) {
            if ((uint8_t)sub_144e88f60(v97) != 0) {
                v112 = (void *)v97->f0x12198_64;
                while ((*(uint32_u *)v112 & 0xe000000) != 0x2000000) {
                    sub_140037a50(v112, 0, 1);
                }
                sub_140056cb0(v97, __noarg, __noarg);
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v113 = (struct s_1439e9400_33 *)v67->f0x12a8_64;
            v114 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            v113->f0x12748_64 = 0;
            if (v114 == 0) {
                sub_1455db994();
                v113 = (struct s_1439e9400_33 *)v67->f0x12a8_64;
            }
        } else {
            v113 = (struct s_1439e9400_33 *)v67->f0x12a8_64;
            v113->f0x12748_64 = 0;
        }
        v115 = *(ptr_u *)&g_14ab1a580;
        if (v115 != NULL) {
            v116 = (struct s_1439e9400_75 *)v115->f0x8_64;
            if ((uint16_t)((uint32_t)v116->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
                *(uint16_u *)&local_30[4] = v115->f0x16_16;
                *(uint32_u *)local_30 = v115->f0x12_32;
                v113->f0x121a4_8 = 1;
                sub_144dbce00(v113, 1, v116, local_30, 261);
            }
        }
        v117 = *(ptr_u *)&g_14aaf6bc0;
        v118 = *(uint8_t *)&g_14ab1a5c8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v119 = (struct s_1439e9400_33 *)v67->f0x12a8_64;
        v120 = v117->f0xc70_64 + (uint64_t)((*(uint32_u *)(v117->f0xc68_64 + (v118 << 2)) >> 15) & 0x1ff) * 24;
        v119->f0x12298_64 = v120 + 432;
        v121 = *(ptr_u *)(v117->f0xc60_64 + ((uint64_t)*(uint8_t *)(v120 + 437) << 3));
        v122 = (struct s_1439e9400_52 *)v119->f0x10_64;
        if (v122 != v121) {
            if (v121 == NULL || v122 == NULL) {
                v123 = 0x700002f0ff;
            } else {
                v124 = (void *)v122->f0xe8_64;
                if (v124 == NULL) {
                    v125 = 4113;
                } else {
                    v126 = (void *)v121->f0xe8_64;
                    if (v126 == NULL) {
                        v125 = 4113;
                    } else if (*(uint64_u *)v124 != *(uint64_u *)v126) {
                        v125 = 4113;
                    } else if (v121->f0x108_8 != v122->f0x108_8) {
                        v125 = 4113;
                    } else {
                        v125 = 0;
                    }
                }
                v127 = (void *)v122->f0xf0_64;
                if (v127 == NULL) {
                    v125 = v125 | 0x2022;
                } else {
                    v128 = (void *)v121->f0xf0_64;
                    if (v128 == NULL) {
                        v125 = v125 | 0x2022;
                    } else if (*(uint64_u *)v127 != *(uint64_u *)v128) {
                        v125 = v125 | 0x2022;
                    } else if (v121->f0x109_8 != v122->f0x109_8) {
                        v125 = v125 | 0x2022;
                    }
                }
                v129 = (void *)v122->f0xf8_64;
                if (v129 == NULL) {
                    v125 = v125 | 0x4044;
                } else {
                    v130 = (void *)v121->f0xf8_64;
                    if (v130 == NULL) {
                        v125 = v125 | 0x4044;
                    } else if (*(uint64_u *)v129 != *(uint64_u *)v130) {
                        v125 = v125 | 0x4044;
                    } else if (v121->f0x10a_8 != v122->f0x10a_8) {
                        v125 = v125 | 0x4044;
                    }
                }
                v131 = (void *)v122->f0x100_64;
                if (v131 == NULL) {
                    v132 = v125 | 0x8088;
                    v123 = v132 | 0x20000;
                } else {
                    v133 = (void *)v121->f0x100_64;
                    if (v133 == NULL) {
                        v125 = v125 | 0x8088;
                    } else if (*(uint64_u *)v131 != *(uint64_u *)v133) {
                        v125 = v125 | 0x8088;
                    } else if (v121->f0x10b_8 != v122->f0x10b_8) {
                        v125 = v125 | 0x8088;
                    }
                    v123 = v125 | 0x20000;
                }
            }
            v119->f0x10_64 = (uint64_t)v121;
            v119->f0x20_64 = v119->f0x20_64 | v123;
        }
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v119 = (struct s_1439e9400_33 *)v67->f0x12a8_64;
        }
        v119->f0x121a4_8 = 1;
        sub_140056a20(v119, 128, 1, 1);
        if (__builtin_expect(!!((*(uint32_u *)v119->f0x12198_64 & 0xc000000) != 0), 1)) {
            v65 = (void *)v67 + 4776;
        } else if ((uint8_t)sub_144e88f60(v119) == 0) {
            v65 = (void *)v67 + 4776;
        } else {
            v134 = (void *)v119->f0x12198_64;
            while ((*(uint32_u *)v134 & 0xe000000) != 0x2000000) {
                sub_140037a50(v134, 0, 1);
            }
            v65 = (void *)v67 + 4776;
            sub_140056cb0(v119, __noarg, __noarg);
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint64_u *)(*(uint64_u *)v65 + 0x12748) = 0;
    return;
}

void sub_1439ea440(void)
{
    void *v1;
    uint64_t v2;
    struct s_144e6cf90_0 *v3;
    struct s_1439ea440_35 *v4;
    struct s_1439ea440_41 *v5;
    uint8_t local_1e[6];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = (void *)*(uint64_t __seg_gs *)0x58;
    v2 = *(uint64_u *)v1 + 4776;
    sub_140369a50(*(uint64_u *)v2, 28);
    if (*(uint8_t *)(*(uint64_u *)(v1 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_1452d22e0(*(uint64_u *)v2, 36);
    sub_1417f97a0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
            }
        }
    }
    v3 = *(ptr_u *)&g_14aaf6b88;
    v4 = *(ptr_u *)v2;
    v5 = *(ptr_u *)((void *)v3 + ((uint64_t)(uint32_t)sub_144e6cf90(v3) << 3));
    if (v5 != NULL) {
        if ((uint16_t)(v5->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            v4->f0x121a4_8 = 1;
            *(uint32_u *)local_1e = 0xffffffff;
            *(uint16_u *)&local_1e[4] = 0xffff;
            sub_144dbce00(v4, 0, v5, local_1e, 257);
        }
    }
    sub_1439e63a0();
    sub_1439e44d0();
    sub_1439e6fd0();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_144fa7ab0(*(uint64_u *)v2);
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    sub_140369a50(*(uint64_u *)v2, 29); return;
}

void sub_1439ea600(void *a1, int64_t a2, uint64_t a3, struct s_1439ea600_3 *a4)
{
    int64_t v1, v2, v3, v5, v7, v19;
    uint64_t v4, v9, v11, v17, v25, v28;
    void *v6, *v8, *v10, *v12, *v13, *v14, *v15, *v16, *v18, *v20, *v21, *v23, *v26, *v27;
    uint32_t v22, v24;
    uint64_t local_48;

    v1 = a3 - 1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2 << 1;
        v5 = v4 + 1;
        v6 = a1 + a2 * 24;
        v7 = *(uint32_u *)(a1 + a2 * 48 + 64) < *(uint32_u *)(a1 + v5 * 24 + 16) ? (uint64_t)v5 : v4 + 2;
        v8 = a1 + v7 * 24;
        if (*(uint16_u *)(v6 + 10) != 0) {
            v9 = *(uint64_u *)v6;
            if (v9 != 0) {
                local_48 = a3;
                sub_144d9c130(v9);
            }
        }
        *(uint64_u *)v6 = *(uint64_u *)v8;
        v10 = v8 + 8;
        *(uint32_u *)(v6 + 8) = *(uint32_u *)v10;
        *(uint64_u *)v8 = 0;
        *(uint32_u *)v10 = 0;
        *(uint32_u *)(v6 + 16) = *(uint32_u *)(v8 + 16);
        *(uint16_u *)(v6 + 20) = *(uint16_u *)(v8 + 20);
        if (v7 >= v2) {
            v3 = v7;
        } else {
            do {
                v11 = v7 << 1;
                v3 = v11 + 1;
                if (*(uint32_u *)(a1 + v7 * 48 + 64) >= *(uint32_u *)(a1 + v3 * 24 + 16)) {
                    v3 = v11 + 2;
                }
                v12 = a1 + v3 * 24;
                v13 = a1 + v7 * 24;
                *(uint64_u *)v13 = *(uint64_u *)v12;
                v14 = v12 + 8;
                *(uint32_u *)(v13 + 8) = *(uint32_u *)v14;
                *(uint64_u *)v12 = 0;
                *(uint32_u *)v14 = 0;
                *(uint32_u *)(v13 + 16) = *(uint32_u *)(v12 + 16);
                *(uint16_u *)(v13 + 20) = *(uint16_u *)(v12 + 20);
                v7 = v3;
            } while (v7 < v2);
        }
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v15 = a1 + v1 * 24;
        v16 = a1 + v2 * 24;
        if (*(uint16_u *)(v16 + 10) != 0) {
            v17 = *(uint64_u *)v16;
            if (v17 != 0) {
                sub_144d9c130(v17);
            }
        }
        *(uint64_u *)v16 = *(uint64_u *)v15;
        v18 = v15 + 8;
        *(uint32_u *)(v16 + 8) = *(uint32_u *)v18;
        *(uint64_u *)v15 = 0;
        *(uint32_u *)v18 = 0;
        *(uint32_u *)(v16 + 16) = *(uint32_u *)(v15 + 16);
        *(uint16_u *)(v16 + 20) = *(uint16_u *)(v15 + 20);
        v3 = v1;
    }
    for (;;) {
        if (v3 <= a2) break;
        v19 = (v3 - 1) >> 1;
        v20 = a1 + v19 * 24;
        v21 = v20 + 16;
        v22 = *(uint32_u *)v21;
        if (v22 >= a4->f0x10_32) break;
        v23 = a1 + v3 * 24;
        if (*(uint16_u *)(v23 + 10) == 0) {
            v24 = v22;
            goto continue_b20;
        }
        v25 = *(uint64_u *)v23;
        if (v25 == 0) {
            v24 = v22;
        } else {
            sub_144d9c130(v25);
            v24 = *(uint32_u *)v21;
        }
    continue_b20:
        *(uint64_u *)v23 = *(uint64_u *)v20;
        v26 = v20 + 8;
        *(uint32_u *)(v23 + 8) = *(uint32_u *)v26;
        *(uint64_u *)v20 = 0;
        *(uint32_u *)v26 = 0;
        *(uint32_u *)(v23 + 16) = v24;
        *(uint16_u *)(v23 + 20) = *(uint16_u *)(v20 + 20);
        v3 = v19;
    }
    v27 = a1 + v3 * 24;
    if (*(uint16_u *)(v27 + 10) != 0) {
        v28 = *(uint64_u *)v27;
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
    }
    *(uint64_u *)v27 = a4->f0x0_64;
    *(uint32_u *)(v27 + 8) = a4->f0x8_32;
    a4->f0x0_64 = 0;
    a4->f0x8_32 = 0;
    *(uint32_u *)(v27 + 16) = a4->f0x10_32;
    *(uint16_u *)(v27 + 20) = a4->f0x14_16;
    return;
}

struct s_1439ea860_0 *sub_1439ea860(struct s_1439ea860_0 *a1, struct s_1439ea860_1 *a2, void *a3)
{
    struct s_1439eae10_1 *v1, *v5;
    struct s_1439ea860_1 *v2, *v4, *v12, *v15, *v23, *v27, *v48;
    uint64_t v3, v6, v7, v8, v9, v10, v11, v18, v22, v28, v37, v38, v42, v43, v47, v49, v62, v68, v69,
        v76;
    struct s_1439ea860_32 *v13, *v14, *v64;
    uint32_t v16, v17, v19, v20, v24, v26, v30, v32, v39, v40, v44, v45, v50, v51, v54, v56, v70, v71;
    uint16_t v21, v34, v41, v46, v52, v58, v72;
    void *v25, *v29, *v31, *v33, *v35, *v36, *v53, *v55, *v57, *v59, *v60, *v61, *v63, *v65, *v66, *v67,
        *v73, *v74, *v75;

    v1 = a3 - 24;
    v2 = (void *)a2 + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * -6148914691236517205) >> 1) * 24;
    v3 = (uint64_t)v1 - (uint64_t)a2;
    if ((int64_t)v3 < 961) {
        v4 = a2;
        v5 = v1;
    } else {
        v6 = (v3 >> 3) * 0xaaaaaaaaaaaaaaab + 1;
        v7 = v6 >> 3;
        v8 = (v6 & 0xfffffffffffffff8) * 3;
        v4 = (void *)a2 + v8;
        v9 = v7 << 1;
        sub_1439eae10(a2, v4, (void *)a2 + v7 * 48);
        v10 = -v7;
        v11 = (v10 << 3) + (v10 << 4);
        sub_1439eae10((void *)v2 + v11, v2, (void *)v2 + v8);
        v5 = (void *)v1 + v11;
        sub_1439eae10((void *)v1 + (((-v9 << 1) - v9) << 3), v5, v1);
    }
    sub_1439eae10(v4, v2, v5);
    v12 = v2;
    while ((uint64_t)v12 > (uint64_t)a2) {
        if (v12->f0x10_32 != *(uint32_u *)((void *)v12 - 8)) break;
        v12 = (void *)v12 - 24;
    }
    v13 = (void *)v2 + 24;
    while ((uint64_t)v13 < (uint64_t)a3) {
        if (v12->f0x10_32 != v13->f0x10_32) break;
        v13 = (void *)v13 + 24;
    }
    v14 = v13;
    v15 = v12;
    for (;;) {
        for (; (uint64_t)v14 < (uint64_t)a3; v14 = (uint64_t)v14 + 24) {
            v16 = v12->f0x10_32;
            v17 = v14->f0x10_32;
            if (v16 < v17) continue;
            if (v16 > v17) break;
            if (__builtin_expect(!!(v14 != v13), 0)) {
                v19 = v13->f0x8_64;
                v18 = v13->f0x0_64;
                v13->f0x0_64 = 0;
                v13->f0x8_32 = 0;
                v21 = v13->f0x14_16;
                v20 = v13->f0x10_32;
                v13->f0x0_64 = v14->f0x0_64;
                v13->f0x8_32 = v14->f0x8_32;
                v14->f0x0_64 = 0;
                v14->f0x8_32 = 0;
                v13->f0x10_32 = v14->f0x10_32;
                v13->f0x14_16 = v14->f0x14_16;
                if (__builtin_expect(!!(v14->f0xa_16 != 0), 1)) {
                    v22 = v14->f0x0_64;
                    if (v22 != 0) {
                        sub_144d9c130(v22);
                    }
                }
                v14->f0x0_64 = v18;
                v14->f0x8_32 = v19;
                v14->f0x10_32 = v20;
                v14->f0x14_16 = v21;
            }
            v13 = (void *)v13 + 24;
        }
        if ((uint64_t)v15 <= (uint64_t)a2) {
            v23 = v15;
        } else {
            do {
                v24 = v12->f0x10_32;
                v23 = (void *)v15 - 24;
                v25 = (void *)v15 - 8;
                v26 = *(uint32_u *)v25;
                if (v26 >= v24) {
                    if (v26 > v24) {
                        v23 = v15;
                        goto L_b35;
                    }
                    v27 = (void *)v12 - 24;
                    if (v15 == v12) {
                        v12 = v27;
                        goto continue_b31;
                    }
                    v28 = v27->f0x0_64;
                    v29 = (void *)v12 - 16;
                    v30 = *(uint64_u *)v29;
                    v27->f0x0_64 = 0;
                    *(uint32_u *)v29 = 0;
                    v31 = (void *)v12 - 8;
                    v32 = *(uint32_u *)v31;
                    v33 = (void *)v12 - 4;
                    v34 = *(uint16_u *)v33;
                    v27->f0x0_64 = v23->f0x0_64;
                    v35 = (void *)v15 - 16;
                    *(uint32_u *)v29 = *(uint32_u *)v35;
                    v23->f0x0_64 = 0;
                    *(uint32_u *)v35 = 0;
                    *(uint32_u *)v31 = *(uint32_u *)v25;
                    v36 = (void *)v15 - 4;
                    *(uint16_u *)v33 = *(uint16_u *)v36;
                    if (*(uint16_u *)((void *)v15 - 14) != 0) {
                        v37 = v23->f0x0_64;
                        if (v37 != 0) {
                            sub_144d9c130(v37);
                        }
                    }
                    v23->f0x0_64 = v28;
                    *(uint32_u *)v35 = v30;
                    *(uint32_u *)v25 = v32;
                    *(uint16_u *)v36 = v34;
                    v12 = v27;
                }
            continue_b31:
                v15 = v23;
            } while ((uint64_t)v15 > (uint64_t)a2);
        }
    L_b35:
        if (__builtin_expect(!!(v14 == a3 && v23 == a2), 1)) {
            a1->f0x0_64 = (uint64_t)v12;
            a1->f0x8_64 = (uint64_t)v13;
            return a1;
        }
        if (v23 == a2) {
            if (v13 != v14) {
                v38 = v12->f0x0_64;
                v39 = v12->f0x8_64;
                v12->f0x0_64 = 0;
                v12->f0x8_32 = 0;
                v40 = v12->f0x10_32;
                v41 = v12->f0x14_16;
                v12->f0x0_64 = v13->f0x0_64;
                v12->f0x8_32 = v13->f0x8_32;
                v13->f0x0_64 = 0;
                v13->f0x8_32 = 0;
                v12->f0x10_32 = v13->f0x10_32;
                v12->f0x14_16 = v13->f0x14_16;
                if (v13->f0xa_16 != 0) {
                    v42 = v13->f0x0_64;
                    if (v42 != 0) {
                        sub_144d9c130(v42);
                    }
                }
                v13->f0x0_64 = v38;
                v13->f0x10_32 = v40;
                v13->f0x8_32 = v39;
                v13->f0x14_16 = v41;
            }
            v43 = v12->f0x0_64;
            v44 = v12->f0x8_64;
            v12->f0x0_64 = 0;
            v12->f0x8_32 = 0;
            v45 = v12->f0x10_32;
            v46 = v12->f0x14_16;
            v12->f0x0_64 = v14->f0x0_64;
            v12->f0x8_32 = v14->f0x8_32;
            v14->f0x0_64 = 0;
            v14->f0x8_32 = 0;
            v12->f0x10_32 = v14->f0x10_32;
            v12->f0x14_16 = v14->f0x14_16;
            if (v14->f0xa_16 != 0) {
                v47 = v14->f0x0_64;
                if (v47 != 0) {
                    sub_144d9c130(v47);
                }
            }
            v14->f0x0_64 = v43;
            v14->f0x10_32 = v45;
            v14->f0x8_32 = v44;
            v14->f0x14_16 = v46;
            v13 = (void *)v13 + 24;
            v14 = (void *)v14 + 24;
            v12 = (void *)v12 + 24;
            v15 = a2;
        } else {
            v15 = (void *)v23 - 24;
            if (v14 == a3) {
                v48 = (void *)v12 - 24;
                if (__builtin_expect(!!(v23 == v12), 0)) {
                    v49 = v48->f0x0_64;
                    v50 = *(uint64_u *)((void *)v12 - 16);
                    v51 = *(uint32_u *)((void *)v12 - 8);
                    v52 = *(uint16_u *)((void *)v12 - 4);
                } else {
                    v49 = v15->f0x0_64;
                    v53 = (void *)v23 - 16;
                    v54 = *(uint64_u *)v53;
                    v15->f0x0_64 = 0;
                    *(uint32_u *)v53 = 0;
                    v55 = (void *)v23 - 8;
                    v56 = *(uint32_u *)v55;
                    v57 = (void *)v23 - 4;
                    v58 = *(uint16_u *)v57;
                    v15->f0x0_64 = v48->f0x0_64;
                    v59 = (void *)v12 - 16;
                    *(uint32_u *)v53 = *(uint32_u *)v59;
                    v48->f0x0_64 = 0;
                    *(uint32_u *)v59 = 0;
                    v60 = (void *)v12 - 8;
                    *(uint32_u *)v55 = *(uint32_u *)v60;
                    v61 = (void *)v12 - 4;
                    *(uint16_u *)v57 = *(uint16_u *)v61;
                    if (*(uint16_u *)((void *)v12 - 14) != 0) {
                        v62 = v48->f0x0_64;
                        if (v62 != 0) {
                            sub_144d9c130(v62);
                        }
                    }
                    *(uint32_u *)v60 = v56;
                    *(uint16_u *)v61 = v58;
                    v50 = v54;
                    v51 = v56;
                    v52 = v58;
                }
                v48->f0x0_64 = 0;
                v63 = (void *)v12 - 16;
                *(uint32_u *)v63 = 0;
                v64 = (void *)v13 - 24;
                v48->f0x0_64 = v64->f0x0_64;
                v65 = (void *)v13 - 16;
                *(uint32_u *)v63 = *(uint32_u *)v65;
                v64->f0x0_64 = 0;
                *(uint32_u *)v65 = 0;
                v66 = (void *)v13 - 8;
                *(uint32_u *)((void *)v12 - 8) = *(uint32_u *)v66;
                v67 = (void *)v13 - 4;
                *(uint16_u *)((void *)v12 - 4) = *(uint16_u *)v67;
                if (*(uint16_u *)((void *)v13 - 14) != 0) {
                    v68 = v64->f0x0_64;
                    if (v68 != 0) {
                        sub_144d9c130(v68);
                    }
                }
                v64->f0x0_64 = v49;
                *(uint32_u *)v65 = v50;
                *(uint32_u *)v66 = v51;
                *(uint16_u *)v67 = v52;
                v13 = v64;
                v12 = v48;
            } else {
                v69 = v14->f0x0_64;
                v70 = v14->f0x8_64;
                v14->f0x0_64 = 0;
                v14->f0x8_32 = 0;
                v71 = v14->f0x10_32;
                v72 = v14->f0x14_16;
                v14->f0x0_64 = v15->f0x0_64;
                v73 = (void *)v23 - 16;
                v14->f0x8_32 = *(uint32_u *)v73;
                v15->f0x0_64 = 0;
                *(uint32_u *)v73 = 0;
                v74 = (void *)v23 - 8;
                v14->f0x10_32 = *(uint32_u *)v74;
                v75 = (void *)v23 - 4;
                v14->f0x14_16 = *(uint16_u *)v75;
                if (*(uint16_u *)((void *)v23 - 14) != 0) {
                    v76 = v15->f0x0_64;
                    if (v76 != 0) {
                        sub_144d9c130(v76);
                    }
                }
                v15->f0x0_64 = v69;
                *(uint32_u *)v73 = v70;
                *(uint32_u *)v74 = v71;
                *(uint16_u *)v75 = v72;
                v14 = (void *)v14 + 24;
            }
        }
    }
}

void sub_1439eae10(struct s_1439eae10_0 *a1, struct s_1439eae10_1 *a2, struct s_1439eae10_2 *a3)
{
    uint32_t v1, v2, v4, v7;
    uint64_t v3, v6, v10, v12, v13;
    uint16_t v5, v8, v9, v11;

    v1 = a2->f0x10_32;
    if (v1 >= a1->f0x10_32) {
        v2 = v1;
    } else {
        v3 = a2->f0x0_64;
        v4 = a2->f0x8_64;
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        v5 = a2->f0x14_16;
        a2->f0x0_64 = a1->f0x0_64;
        a2->f0x8_32 = a1->f0x8_32;
        a1->f0x0_64 = 0;
        a1->f0x8_32 = 0;
        a2->f0x10_32 = a1->f0x10_32;
        a2->f0x14_16 = a1->f0x14_16;
        if (a1->f0xa_16 != 0) {
            v6 = a1->f0x0_64;
            if (v6 != 0) {
                sub_144d9c130(v6);
            }
        }
        a1->f0x0_64 = v3;
        a1->f0x8_32 = v4;
        a1->f0x10_32 = v1;
        a1->f0x14_16 = v5;
        v2 = a2->f0x10_32;
    }
    v7 = a3->f0x10_32;
    if (v7 >= v2) {
        return;
    }
    v9 = a3->f0xa_16;
    v8 = a3->f0x8_16;
    v10 = a3->f0x0_64;
    a3->f0x0_64 = 0;
    a3->f0x8_32 = 0;
    v11 = a3->f0x14_16;
    a3->f0x0_64 = a2->f0x0_64;
    a3->f0x8_32 = a2->f0x8_32;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    a3->f0x10_32 = a2->f0x10_32;
    a3->f0x14_16 = a2->f0x14_16;
    if (a2->f0xa_16 != 0) {
        v12 = a2->f0x0_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
    }
    a2->f0x0_64 = v10;
    a2->f0x8_16 = v8;
    a2->f0xa_16 = v9;
    a2->f0x10_32 = v7;
    a2->f0x14_16 = v11;
    if (v7 >= a1->f0x10_32) {
        return;
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    a2->f0x0_64 = a1->f0x0_64;
    a2->f0x8_32 = a1->f0x8_32;
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    a2->f0x10_32 = a1->f0x10_32;
    a2->f0x14_16 = a1->f0x14_16;
    if (a1->f0xa_16 != 0) {
        v13 = a1->f0x0_64;
        if (v13 != 0) {
            sub_144d9c130(v13);
        }
    }
    a1->f0x0_64 = v10;
    a1->f0x8_16 = v8;
    a1->f0xa_16 = v9;
    a1->f0x10_32 = v7;
    a1->f0x14_16 = v11;
    return;
}

int32_t sub_1439eaf70(int8_t a1)
{
    if (__builtin_expect(!!(a1 > -1), 0)) {
        return ((int32_t (*)(FD_ANYARGS))sub_1439e19b0)(*(uint64_u *)(g_14aaf4228 + ((uint64_t)(uint8_t)a1 << 3)), 160);
    }
    return 0;
}

void sub_1439eaf90(int8_t a1, uint32_t a2, uint8_t a3)
{
    if (__builtin_expect(!!(a1 > -1), 0)) {
        ((void (*)(FD_ANYARGS))sub_1439e1a20)(*(uint64_u *)(g_14aaf4228 + ((uint64_t)(uint8_t)a1 << 3)), a2, a3, 160); return;
    }
    return;
}

void sub_1439eafb0(void *a1, int64_t a2, uint64_t a3, struct s_1439eafb0_3 *a4)
{
    int64_t v1, v2, v3, v4, v6, v32;
    uint64_t v5, v19, v29, v42, v51;
    void *v7, *v8, *v12, *v13, *v17, *v21, *v22, *v23, *v27, *v31, *v33, *v36, *v40, *v44, *v45, *v49;
    uint32_t v9, v10, v11, v34, v35;
    v256_t v14, v15, v24, v25, v37, v38, v46, v47;
    struct s_1400b2470_0 *v16;
    uint16_t v18, v20, v28, v30, v41, v43, v50, v52;
    struct s_1400b2470_0 *v26;
    struct s_1400b2470_0 *v39;
    struct s_1400b2470_0 *v48;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a3 - 1;
    local_48 = a3;
    local_50 = v1;
    v2 = v1 >> 1;
    if (v2 <= a2) {
        v3 = a2;
    } else {
        v4 = a2;
        do {
            v5 = v4 << 1;
            v3 = v5 + 1;
            v6 = v5 + 2;
            v7 = a1 + v3 * 112;
            v8 = a1 + v6 * 112;
            v9 = *(uint32_u *)v8;
            v10 = *(uint32_u *)v7;
            if (v9 >= v10 && (v9 > v10 || *(uint32_u *)(v8 + 96) >= *(uint32_u *)(v7 + 96))) {
                v3 = v6;
                v11 = v9;
            } else {
                v11 = v10;
            }
            v12 = a1 + v4 * 112;
            *(uint32_u *)v12 = v11;
            v13 = a1 + v3 * 112;
            v14 = *(v256_u *)(v13 + 8);
            v15 = *(v256_u *)(v13 + 60);
            *(v256_u *)(v12 + 40) = *(v256_u *)(v13 + 40);
            *(v256_u *)(v12 + 8) = v14;
            *(v256_u *)(v12 + 60) = v15;
            v16 = (struct s_1400b2470_0 *)sub_144fab510();
            v17 = v12 + 92;
            v18 = *(uint16_u *)v17;
            if (v18 > 8963) goto continue_b9;
            v19 = ((uint64_t)v18 << 1) + (uint64_t)g_149e4a210;
            v20 = atomic_add16(v19, 0xffff);
            if (v20 == 1) {
                sub_1400b2470(v16, v18);
            }
        continue_b9:
            v21 = v13 + 92;
            *(uint16_u *)v17 = *(uint16_u *)v21;
            *(uint16_u *)v21 = 0xffff;
            *(uint8_t *)(v12 + 100) = *(uint8_t *)(v13 + 100);
            *(uint32_u *)(v12 + 96) = *(uint32_u *)(v13 + 96);
            v4 = v3;
        } while (v4 < v2);
    }
    if (((uint8_t)a3 & 1) == 0 && v3 == v2) {
        v22 = a1 + v2 * 112;
        v23 = a1 + v1 * 112;
        *(uint32_u *)v22 = *(uint32_u *)v23;
        v24 = *(v256_u *)(v23 + 8);
        v25 = *(v256_u *)(v23 + 60);
        *(v256_u *)(v22 + 40) = *(v256_u *)(v23 + 40);
        *(v256_u *)(v22 + 8) = v24;
        *(v256_u *)(v22 + 60) = v25;
        v26 = (struct s_1400b2470_0 *)sub_144fab510();
        v27 = v22 + 92;
        v28 = *(uint16_u *)v27;
        if (v28 <= 8963) {
            v29 = ((uint64_t)v28 << 1) + (uint64_t)g_149e4a210;
            v30 = atomic_add16(v29, 0xffff);
            if (v30 == 1) {
                sub_1400b2470(v26, v28);
            }
        }
        v31 = v23 + 92;
        *(uint16_u *)v27 = *(uint16_u *)v31;
        *(uint16_u *)v31 = 0xffff;
        *(uint8_t *)(v22 + 100) = *(uint8_t *)(v23 + 100);
        *(uint32_u *)(v22 + 96) = *(uint32_u *)(v23 + 96);
        v3 = v1;
    }
    for (;;) {
        if (v3 <= a2) break;
        v32 = (v3 - 1) >> 1;
        v33 = a1 + v32 * 112;
        v34 = *(uint32_u *)v33;
        v35 = a4->f0x0_32;
        if (v34 >= v35) {
            if (v34 <= v35) {
                if (*(uint32_u *)(v33 + 96) < a4->f0x60_32) goto L_b19;
            }
            break;
        }
    L_b19:
        v36 = a1 + v3 * 112;
        *(uint32_u *)v36 = v34;
        v37 = *(v256_u *)(v33 + 8);
        v38 = *(v256_u *)(v33 + 60);
        *(v256_u *)(v36 + 40) = *(v256_u *)(v33 + 40);
        *(v256_u *)(v36 + 8) = v37;
        *(v256_u *)(v36 + 60) = v38;
        v39 = (struct s_1400b2470_0 *)sub_144fab510();
        v40 = v36 + 92;
        v41 = *(uint16_u *)v40;
        if (v41 > 8963) goto continue_b22;
        v42 = ((uint64_t)v41 << 1) + (uint64_t)g_149e4a210;
        v43 = atomic_add16(v42, 0xffff);
        if (v43 == 1) {
            sub_1400b2470(v39, v41);
        }
    continue_b22:
        v44 = v33 + 92;
        *(uint16_u *)v40 = *(uint16_u *)v44;
        *(uint16_u *)v44 = 0xffff;
        *(uint8_t *)(v36 + 100) = *(uint8_t *)(v33 + 100);
        *(uint32_u *)(v36 + 96) = *(uint32_u *)(v33 + 96);
        v3 = v32;
    }
    v45 = a1 + v3 * 112;
    *(uint32_u *)v45 = a4->f0x0_32;
    v46 = *(v256_u *)((void *)a4 + 8);
    v47 = *(v256_u *)((void *)a4 + 60);
    *(v256_u *)(v45 + 40) = *(v256_u *)((void *)a4 + 40);
    *(v256_u *)(v45 + 8) = v46;
    *(v256_u *)(v45 + 60) = v47;
    v48 = (struct s_1400b2470_0 *)sub_144fab510();
    v49 = v45 + 92;
    v50 = *(uint16_u *)v49;
    if (v50 <= 8963) {
        v51 = ((uint64_t)v50 << 1) + (uint64_t)g_149e4a210;
        v52 = atomic_add16(v51, 0xffff);
        if (v52 == 1) {
            sub_1400b2470(v48, v50);
        }
    }
    *(uint16_u *)v49 = a4->f0x5c_16;
    a4->f0x5c_16 = 0xffff;
    *(uint8_t *)(v45 + 100) = a4->f0x64_8;
    *(uint32_u *)(v45 + 96) = a4->f0x60_32;
    return;
}

int8_t sub_1439eb2a0(uint32_t a1)
{
    uint32_t v1;
    uint8_t v2;
    struct s_1439eb2a0_32 *v3;
    uint64_t v4, v5;
    void *v6;

    v1 = *(uint32_u *)&g_14ab1a484;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = 0;
    } else {
        v3 = *(ptr_u *)&g_14ab1a488;
        if (__builtin_expect(!!(v3->f0x10_32 == a1), 0)) {
            v2 = 1;
        } else {
            v4 = (uint64_t)v1 - 1;
            v5 = 0;
            v6 = (void *)v3 + 40;
            for (;;) {
                if (v4 == v5) {
                    v5 = v1;
                    break;
                }
                v5 = v5 + 1;
                if (*(uint32_u *)v6 == a1) break;
                v6 = v6 + 24;
            }
            v2 = v5 < v1;
        }
    }
    return v2;
}

void sub_1439eb2f0(struct s_1439e4140_0 *a1, uint32_t a2)
{
    struct s_1439eb2f0_32 *v1;
    uint64_t v2, v4, v5;
    float v3;
    void *v6;

    sub_140004b40(&g_14ab1a460);
    if (a1 == NULL) {
        sub_144d9dab0(&g_14ab1a460); return;
    }
    v1 = (struct s_1439eb2f0_32 *)sub_141bcae50(a2);
    if (v1 != NULL) {
        v2 = sub_145351dc0(&g_14ab5cdc0, 1970);
        if (v1->f0x4_32 != 0) {
            v3 = (float)(int64_t)(uint64_t)((uint32_t)v2 - v1->f0x14_32) * 0.0033333334f;
            v4 = 0;
            v5 = 0;
            do {
                v6 = (void *)(v1->f0x8_64 + v4);
                sub_1439e4140(a1, v6, *(uint32_u *)(v6 + 148), v3 + *(float_u *)(v6 + 144));
                v5 = v5 + 1;
                v4 = v4 + 160;
            } while (v5 < v1->f0x4_32);
        }
    }
    sub_144d9dab0(&g_14ab1a460); return;
}
