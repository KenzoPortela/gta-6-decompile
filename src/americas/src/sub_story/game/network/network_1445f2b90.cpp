#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1445f2b90.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c50.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/network/network_14003bd40.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140059e60.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_1400720b0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/physics/physics_1400c3d00.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/vfx/vfx_1400fefa0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/weapons/weapons_1401ca7b0.h"
#include "americas/src/sub_story/game/peds/peds_14020ab20.h"
#include "americas/src/sub_story/game/scene/scene_140260450.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1402bc230.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/game/control/control_1402bc450.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/control/control_1402bf8d0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/control/control_1402c0250.h"
#include "americas/src/sub_story/game/text/text_140343750.h"
#include "americas/src/sub_story/game/system/system_14034c3d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041f4b0.h"
#include "americas/src/sub_story/game/network/network_14041fc70.h"
#include "americas/src/sub_story/game/peds/peds_140432f60.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/control/control_14044e720.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/network/network_14059d210.h"
#include "americas/src/sub_story/game/streaming/streaming_140607770.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/physics/physics_140773170.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/streaming/streaming_1408ff560.h"
#include "americas/src/sub_story/game/control/control_1409cfe30.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/streaming/streaming_140a20370.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa02d0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/renderer/renderer_140b57090.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/control/control_140bd38a0.h"
#include "americas/src/sub_story/game/system/system_140c91500.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/control/control_140d04520.h"
#include "americas/src/sub_story/game/control/control_140d047a0.h"
#include "americas/src/sub_story/game/control/control_140d047b0.h"
#include "americas/src/sub_story/game/control/control_140d04cd0.h"
#include "americas/src/sub_story/game/control/control_140d04ce0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/text/text_140d074e0.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/text/text_140d07760.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d45dd0.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/text/text_140e76630.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140fb24f0.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/control/control_141127a90.h"
#include "americas/src/sub_story/game/control/control_141127c60.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/network/network_141224430.h"
#include "americas/src/sub_story/game/text/text_141224480.h"
#include "americas/src/sub_story/game/text/text_1412aedc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b31e0.h"
#include "americas/src/sub_story/game/control/control_1412c7770.h"
#include "americas/src/sub_story/game/audio/audio_1412e00a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1413b5ca0.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/audio/audio_141559690.h"
#include "americas/src/sub_story/game/control/control_141559e50.h"
#include "americas/src/sub_story/game/network/network_141644c50.h"
#include "americas/src/sub_story/game/network/network_141645070.h"
#include "americas/src/sub_story/game/network/network_141645130.h"
#include "americas/src/sub_story/game/system/system_141661c00.h"
#include "americas/src/sub_story/game/peds/peds_1416fe5d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141722dd0.h"
#include "americas/src/sub_story/game/text/text_14174acf0.h"
#include "americas/src/sub_story/game/control/control_1417f3bf0.h"
#include "americas/src/sub_story/game/text/text_1418a1310.h"
#include "americas/src/sub_story/game/text/text_1418f7410.h"
#include "americas/src/sub_story/game/text/text_1419938e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1419cea10.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_141a30020.h"
#include "americas/src/sub_story/game/network/DELETE.h"
#include "americas/src/sub_story/game/network/network_141a49260.h"
#include "americas/src/sub_story/game/network/network_141a49310.h"
#include "americas/src/sub_story/game/network/network_141a4e540.h"
#include "americas/src/sub_story/game/control/control_141adc400.h"
#include "americas/src/sub_story/game/network/network_141b20cc0.h"
#include "americas/src/sub_story/3rdparty/scaleform/addEventListener.h"
#include "americas/src/sub_story/game/network/network_141b6c590.h"
#include "americas/src/sub_story/game/control/control_141bbef70.h"
#include "americas/src/sub_story/game/text/text_141be55b0.h"
#include "americas/src/sub_story/game/peds/peds_141c89010.h"
#include "americas/src/sub_story/game/weapons/weapons_141d16b00.h"
#include "americas/src/sub_story/game/frontend/frontend_1420feb60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_142100390.h"
#include "americas/src/sub_story/game/network/network_1421022e0.h"
#include "americas/src/sub_story/game/network/network_142156fb0.h"
#include "americas/src/sub_story/game/network/network_142157080.h"
#include "americas/src/sub_story/game/system/system_142213c90.h"
#include "americas/src/sub_story/game/peds/peds_143644f10.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458c6a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458c850.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14458ca90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144596970.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b3b10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b9d60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1c80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c1d00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c2b90.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c2fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c41b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d6250.h"
#include "americas/src/sub_story/3rdparty/scaleform/ArgumentError.h"
#include "americas/src/sub_story/3rdparty/scaleform/focusOut.h"
#include "americas/src/sub_story/game/network/network_1445f0c60.h"
#include "americas/src/sub_story/game/network/linkMouseOut.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d1ce80.h"
#include "americas/src/sub_story/game/control/control_144d2f1d0.h"
#include "americas/src/sub_story/game/text/text_144d34f80.h"
#include "americas/src/sub_story/game/text/text_144d3ea20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d87ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_144d87fe0.h"
#include "americas/src/sub_story/game/control/control_144d88030.h"
#include "americas/src/sub_story/game/control/control_144d88620.h"
#include "americas/src/sub_story/game/audio/audio_144d88830.h"
#include "americas/src/sub_story/game/control/control_144d88970.h"
#include "americas/src/sub_story/game/control/control_144d898e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/physics/physics_1451889f0.h"
#include "americas/src/sub_story/game/physics/physics_14518ab40.h"
#include "americas/src/sub_story/game/system/system_1451fa610.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/physics/physics_1453f0c50.h"
#include "americas/src/sub_story/game/control/control_145490040.h"
#include "americas/src/sub_story/game/control/control_145490090.h"
#include "americas/src/sub_story/game/network/network_145490100.h"
#include "americas/src/sub_story/game/peds/peds_1456adf40.h"
#include "americas/src/sub_story/game/network/network_1456adf60.h"
#include "americas/src/sub_story/game/peds/peds_1456ae1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456be510.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bf020.h"
#include "americas/src/sub_story/game/renderer/renderer_145710f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145710f70.h"
#include "americas/src/sub_story/3rdparty/scaleform/getStackTrace.h"
#include "americas/src/sub_story/game/streaming/streaming_145848700.h"
#include "americas/src/sub_story/game/network/network_1458576c0.h"
#include "americas/src/sub_story/game/audio/audio_1458bbc90.h"
#include "americas/src/sub_story/game/peds/peds_1459e5880.h"
#include "americas/src/sub_story/game/physics/physics_145a03440.h"
#include "americas/src/sub_story/game/renderer/renderer_145b86550.h"
#include "americas/src/sub_story/game/peds/peds_145bb0290.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1c0b0.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1c170.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1c6c0.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1c730.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1c7a0.h"
#include "americas/src/sub_story/game/frontend/frontend_145f1c870.h"

void sub_1445f2b90(struct s_1445f2b90_0 *a1, struct s_14503e5b0_0 *a2)
{
    if (a1->f0xe4_8 == 0) {
        sub_1408ff560(a1, a2, 2);
        a1->f0xb0_32 = 0;
        a1->f0xac_32 = a1->f0xc8_32;
    } else {
        a1->f0xe0_32 = 10;
    }
    return;
}

uint64_t class_14663f460::vf9(struct s_140596900_1 *a2, struct s_140ea9c60_2 *a3, void *a4, uint64_t a5)
{
    struct class_14663f460 *self = this;
    uint128_t xmm6;
    uint128_t v1, v11;
    struct s_1445f2be0_33 *v2;
    struct s_1445f2be0_34 *v3;
    struct s_1445f2be0_35 *v4;
    uint32_t v5, v18;
    struct s_140596d10_2 *v6;
    struct class_14663f450 *v7;
    uint64_t v8, v9, v12, v13, v20, v22;
    struct s_140596900_1 *v10;
    void *v14, *v15, *v19;
    struct s_140596d10_2 *v16;
    struct s_140596d10_0 *v17;
    struct s_1445f2be0_40 *v21;
    struct class_14663bde0 *v23;
    uint64_t local_130;
    uint8_t local_128[56];
    uint8_t local_e8[48];
    uint8_t local_b8[40];
    uint8_t local_88[48];

    v1 = v_eq32x4(xmm6, xmm6);
    *(uint128_t *)local_88 = v1;
    *(uint64_u *)&local_88[16] = 0;
    *(uint128_t *)local_b8 = v1;
    *(uint64_u *)&local_b8[16] = 0;
    *(uint128_t *)local_e8 = 0;
    *(uint64_u *)&local_e8[16] = 0;
    *(uint32_u *)&local_88[24] = 0;
    *(uint32_u *)&local_b8[24] = 0;
    v2 = ((struct s_1445f2be0_33 *)(*(ptr_u *)(self->f0x28_64 + 152)));
    v3 = (struct s_1445f2be0_34 *)v2->f0x300_64;
    local_130 = (uint64_t)v2;
    sub_140596900(v3, a2, ((struct s_140596900_2 *)(local_88)));
    sub_1445f2f20(((struct s_1401ca7b0_38 *)(local_e8)), 1);
    v4 = ((struct s_1445f2be0_35 *)(*(ptr_u *)local_e8));
    *(uint64_u *)&local_e8[8] = 1;
    *(uint128_u *)v4 = v1;
    v4->f0x10_64 = 0;
    v5 = *(uint32_u *)&local_88[24];
    v4->f0x18_32 = v5;
    v6 = ((struct s_140595c10_1 *)(*(ptr_u *)&local_88[32]));
    v4->f0x20_64 = (uint64_t)v6;
    v4->f0x28_64 = *(uint64_u *)&local_88[40];
    if (((uint8_t)v5 & 0x40) != 0) {
        v7 = ((struct class_14663f450 *)(*(ptr_u *)&local_88[16]));
        v4->f0x10_64 = (uint64_t)v7;
        sub_140596d10(v7, ((struct s_140596900_2 *)(v4)), v6);
    }
    if (*(uint32_u *)a4 == 0) {
        *(uint64_u *)&local_128[8] = *(uint64_u *)(*(uint64_u *)(local_130 + 768) + 16);
        *(ptr_u *)local_128 = local_b8;
        *(ptr_u *)&local_128[16] = local_88;
        v8 = 1;
        v9 = 0;
    } else {
        *(ptr_u *)&local_e8[32] = self;
        v10 = (struct s_140596900_1 *)a5;
        *(ptr_u *)&local_e8[40] = a3;
        v11 = v_eq32x4(v1, v1);
        v8 = 2;
        v12 = 48;
        for (;;) {
            *(uint128_t *)local_128 = v11;
            *(uint64_u *)&local_128[16] = 0;
            v13 = v8 - 1;
            *(uint32_u *)&local_128[24] = 0;
            sub_140596900(v3, v10, ((struct s_140596900_2 *)(local_128)));
            if (*(uint64_u *)&local_e8[16] <= v13) {
                sub_1445f2f20(((struct s_1401ca7b0_38 *)(local_e8)), (v8 >> 2) + v8);
            }
            *(uint64_u *)&local_e8[8] = v8;
            v4 = ((struct s_1445f2be0_35 *)(*(ptr_u *)local_e8));
            v14 = ((char *)((void *)v4)) + v12;
            *(uint128_u *)v14 = v11;
            v15 = ((char *)(v14)) + 16;
            *(uint64_u *)v15 = 0;
            *(uint32_u *)(((char *)(v14)) + 24) = *(uint32_u *)&local_128[24];
            v16 = ((struct s_140595c10_1 *)(*(ptr_u *)&local_128[32]));
            *(ptr_u *)(((char *)(v14)) + 32) = v16;
            *(uint64_u *)(((char *)(v14)) + 40) = *(uint64_u *)&local_128[40];
            if ((*(uint8_t *)&local_128[24] & 0x40) == 0) goto continue_b9;
            v17 = ((struct class_14663f450 *)(*(ptr_u *)&local_128[16]));
            *(ptr_u *)v15 = v17;
            sub_140596d10(v17, ((struct s_140596900_2 *)(v14)), v16);
            if ((*(uint8_t *)&local_128[24] & 0x40) != 0) {
                sub_140eaec00(((struct s_14041f4b0_38 *)(local_128)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_128[32])));
            }
        continue_b9:
            v18 = *(uint32_u *)a4;
            if (v13 < v18) {
                v10 = ((struct s_140596900_1 *)(((char *)((void *)v10)) + 32));
                v8 = v8 + 1;
                v12 = v12 + 48;
            } else {
                break;
            }
        }
        a3 = ((struct s_140ea9c60_2 *)(*(ptr_u *)&local_e8[40]));
        self = ((struct class_14663f460 *)(*(ptr_u *)&local_e8[32]));
        *(uint64_u *)&local_128[8] = *(uint64_u *)(*(uint64_u *)(local_130 + 768) + 16);
        *(ptr_u *)local_128 = local_b8;
        *(ptr_u *)&local_128[16] = local_88;
        v9 = v18 != 0 ? (uint64_t)v4 + 48 : 0;
    }
    *(uint64_u *)&local_128[32] = v9;
    *(ptr_u *)&local_128[24] = v4;
    *(uint32_u *)&local_128[40] = v8 - 1;
    *(uint64_u *)&local_128[48] = self->f0x50_64;
    v19 = (void *)self->f0x48_64;
    VCALL(v19, 1)(v19, local_128);
    sub_140ea9c60(((struct class_146634c98 *)(v3->f0x3b8_64)), ((struct s_140ea9c60_1 *)(local_b8)), a3);
    if ((*(uint8_t *)&local_b8[24] & 0x40) != 0) {
        sub_140eaec00(((struct s_14041f4b0_38 *)(local_b8)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_b8[32])));
    }
    if ((*(uint8_t *)&local_88[24] & 0x40) != 0) {
        sub_140eaec00(((struct s_14041f4b0_38 *)(local_88)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_88[32])));
    }
    v20 = v8 * 48;
    v21 = ((struct s_14041f4b0_38 *)(((char *)((void *)v4)) + v20 - 48));
    do {
        if ((v21->f0x18_8 & 0x40) != 0) {
            v20 = sub_140eaec00(v21, ((struct s_140595c10_1 *)(v21->f0x20_64)));
            v21->f0x10_64 = 0;
        }
        v21->f0x18_32 = 0;
        v21 = ((struct s_14041f4b0_38 *)(((char *)((void *)v21)) - 48));
        v8 = v8 - 1;
    } while (v8 != 0);
    v22 = *(uint64_u *)local_e8;
    if (v22 != 0) {
        v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v20 = v23->vt->vf12__purecall(v23, v22);
    }
    return v20;
}

void sub_1445f2f20(struct s_1445f2f20_0 *a1, uint64_t a2)
{
    uint128_t xmm6;
    uint64_t v1, v2, v4, v5, v8, v9, v10, v11, v14, v15, v25, v26, v29;
    struct class_14663bde0 *v3;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v7;
    void *v12, *v13, *v16, *v17, *v18, *v19, *v20, *v23, *v24, *v27, *v28;
    struct s_140596d10_2 *v21;
    struct s_140596d10_0 *v22;
    struct class_14663bde0 *v30;
    uint32_t local_60;
    uint32_t local_5c;

    if (a1->f0x10_64 == a2) {
        return;
    }
    if (a2 == 0) {
        v1 = a1->f0x0_64;
        if (v1 == 0) {
            v2 = 0;
            a1->f0x10_64 = v2;
            return;
        }
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, v1);
        v4 = 0;
        v2 = 0;
    } else {
        v2 = (a2 + 3) & 0xfffffffffffffffc;
        v5 = (v2 << 4) + (v2 << 5);
        if (a1->f0x0_64 == 0) {
            v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_5c = 2;
            v4 = v6->vt->vf10__purecall(v6, v5, &local_5c);
        } else {
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_60 = 2;
            v4 = v7->vt->vf10__purecall(v7, v5, &local_60);
            v8 = a1->f0x8_64;
            v9 = v8 >= v2 ? v2 : v8;
            if (v9 != 0) {
                if (v4 == 0) {
                    v10 = 0;
                    v11 = v9;
                    do {
                        v12 = (void *)(a1->f0x0_64 + v10);
                        v13 = ((char *)(v12)) + 24;
                        if ((*(uint8_t *)v13 & 0x40) != 0) {
                            sub_140eaec00(((struct s_14041f4b0_38 *)(v12)), ((struct s_140595c10_1 *)(*(uint64_u *)(((char *)(v12)) + 32))));
                            *(uint64_u *)(((char *)(v12)) + 16) = 0;
                        }
                        *(uint32_u *)v13 = 0;
                        v10 = v10 + 48;
                        v11 = v11 - 1;
                    } while (v11 != 0);
                } else {
                    v14 = 0;
                    v15 = v9;
                    do {
                        v16 = (void *)a1->f0x0_64;
                        v17 = (void *)(v4 + v14);
                        *(uint128_u *)v17 = v_eq32x4(xmm6, xmm6);
                        v18 = ((char *)(v17)) + 16;
                        *(uint64_u *)v18 = 0;
                        v19 = ((char *)(v16)) + v14;
                        v20 = ((char *)(v19)) + 24;
                        *(uint32_u *)(((char *)(v17)) + 24) = *(uint32_u *)v20;
                        v21 = ((struct s_140595c10_1 *)(*(ptr_u *)(((char *)(v19)) + 32)));
                        *(ptr_u *)(((char *)(v17)) + 32) = v21;
                        *(uint64_u *)(((char *)(v17)) + 40) = *(uint64_u *)(((char *)(v19)) + 40);
                        if (__builtin_expect(!!((*(uint8_t *)v20 & 0x40) != 0), 0)) {
                            v22 = ((struct class_14663f450 *)(*(ptr_u *)(((char *)(v19)) + 16)));
                            *(ptr_u *)v18 = v22;
                            sub_140596d10(v22, ((struct s_140596900_2 *)(v17)), v21);
                        }
                        v23 = (void *)(a1->f0x0_64 + v14);
                        v24 = ((char *)(v23)) + 24;
                        if ((*(uint8_t *)v24 & 0x40) != 0) {
                            sub_140eaec00(((struct s_14041f4b0_38 *)(v23)), ((struct s_140595c10_1 *)(*(uint64_u *)(((char *)(v23)) + 32))));
                            *(uint64_u *)(((char *)(v23)) + 16) = 0;
                        }
                        *(uint32_u *)v24 = 0;
                        v14 = v14 + 48;
                        v15 = v15 - 1;
                    } while (v15 != 0);
                }
            }
            v25 = a1->f0x8_64;
            v26 = (v9 << 4) + (v9 << 5);
            while (v9 < v25) {
                v27 = (void *)(a1->f0x0_64 + v26);
                v28 = ((char *)(v27)) + 24;
                if ((*(uint8_t *)v28 & 0x40) != 0) {
                    sub_140eaec00(((struct s_14041f4b0_38 *)(v27)), ((struct s_140595c10_1 *)(*(uint64_u *)(((char *)(v27)) + 32))));
                    *(uint64_u *)(((char *)(v27)) + 16) = 0;
                    v25 = a1->f0x8_64;
                }
                v9 = v9 + 1;
                *(uint32_u *)v28 = 0;
                v26 = v26 + 48;
            }
            v29 = a1->f0x0_64;
            if (v29 != 0) {
                v30 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v30->vt->vf12__purecall(v30, v29);
            }
        }
    }
    a1->f0x0_64 = v4;
    a1->f0x10_64 = v2;
    return;
}

struct class_14663f448 *class_14663f448::deleting_dtor(uint64_t a2)
{
    struct s_1445f3140_32 *v1;
    uint32_t v2;
    struct class_14663bde0 *v3;

    this->vt = ((struct class_14663f448_vtbl *)((void *)&g_14663f448));
    v1 = (struct s_1445f3140_32 *)this->f0x10_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, a2);
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if ((uint32_t)a2 != 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, this);
    }
    return this;
}

int32_t sub_1445f3190(struct s_1445f3190_0 *a1, struct s_1445f3190_1 *a2, void *a3)
{
    struct s_1445f3190_32 *v1;
    struct s_1445f3190_33 *v2;
    uint32_t v3, v4, v5, v10, v18, v19, v20, v21;
    bool v6, v8, v17;
    uint64_t v7, v12, v14, v16;
    struct s_1445f3190_34 *v9;
    struct s_1445f3190_35 *v11;
    void *v13;
    struct s_1445f3190_36 *v15;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint64_t local_68;
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint32_t local_50;

    v1 = (struct s_1445f3190_32 *)a1->f0x88_64;
    v2 = (struct s_1445f3190_33 *)sub_140ea9360(((struct class_146634c98 *)(a1->f0x3b8_64)), a3);
    local_a0 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(local_98)), &local_a0);
    sub_140ea93a0(((struct s_140a869e0_0 *)(local_60)), ((struct s_14059c4b0_33 *)(*(uint64_u *)(a1->f0x88_64 + 472))), ((struct s_14041fc70_0 *)(local_98)));
    v3 = *(uint32_u *)local_98;
    if ((v3 & 0x1e) >= 10) {
        if ((v3 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_98)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_98)));
        }
    }
    v4 = v2->f0x18_32;
    v2->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v2, __noarg);
    }
    *(uint64_u *)&local_88[8] = 0;
    *(uint128_t *)local_98 = 0;
    *(uint32_u *)local_88 = 0;
    sub_141127a90(a2, ((struct s_1405961f0_0 *)(local_98)), ((uint64_t)(local_60)), 0);
    v5 = *(uint32_u *)local_88;
    v6 = ((uint8_t)v5 & 0x1f) == 0;
    if (!v6) {
        v7 = *(uint64_u *)local_98;
        v8 = v7 < 2;
        if (v7 != 2 && (v8 & (uint8_t)v7) == 0) goto L_b21;
    }
    v9 = (struct s_1445f3190_34 *)a2->f0x28_64;
    v10 = v9->f0x90_32 - 31;
    if (v10 <= 4 && (v9->f0x88_8 & 0x20) == 0) {
        v11 = (struct s_1445f3190_35 *)a2->f0x88_64;
        if (v11 == NULL || ((uint32_t)v11->f0x6a_16 & 0x200) == 0) {
            v12 = 0;
        } else {
            v13 = ((char *)((void *)v11)) + ((uint64_t)v11->f0x6d_8 << 2);
            v14 = VCALL(v13, 5)(v13, v10);
            v12 = v14 == 0 ? v14 : v14 - 72;
        }
        v15 = (struct s_1445f3190_36 *)sub_140ea9360(((struct class_146634c98 *)(a1->f0x3b8_64)), a3);
        local_a0 = (uint64_t)v15;
        v15->f0x18_32 = v15->f0x18_32 + 1;
        sub_140ea98a0(((void *)(*(uint64_u *)(v12 + 24))), &local_68, &local_a0);
        v16 = local_68;
        sub_140ea94a0(&local_68);
        v17 = v16 != 0;
        v18 = ((uint64_t)&local_68 & 0xffffffffffffff00) | (uint8_t)v17;
        if (__builtin_expect(!!(!v17 && v1->f0xb8_8 == 1), 0)) {
            sub_14571e570(v1);
        }
        v19 = v15->f0x18_32;
        v15->f0x18_32 = v19 - 1;
        if (v19 == 1) {
            sub_140d0a190(v15, __noarg);
        }
        v20 = *(uint32_u *)local_88;
        goto L_b25;
    }
    if (v6) {
        v20 = v5;
        v18 = 0;
        goto L_b25;
    }
    v7 = *(uint64_u *)local_98;
L_b21:
    if (((v7 < 2) & (uint8_t)((uint32_t)v7 & 1)) == 0) {
        if (((uint8_t)v7 & 2) == 0) {
            v20 = v5;
            v18 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
        } else {
            v20 = v5;
            v18 = ((uint64_t)a3 & 0xffffffffffffff00) | (uint8_t)((v7 & 0xfffffffffffffffd) != 0);
        }
    } else {
        v20 = v5;
        v18 = 0;
    }
L_b25:
    if ((v20 & 0x1e) >= 10) {
        if ((v20 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
        }
    }
    v21 = local_50;
    if ((v21 & 0x1e) >= 10) {
        if ((v21 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_50)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_50)));
        }
    }
    sub_140a86af0(local_58);
    return v18;
}

void sub_1445f33e0(struct s_1445f33e0_0 *a1, struct s_140ea9560_0 *a2, void *a3, void *a4)
{
    struct s_1445f33e0_32 *v1;
    uint32_t v2, v3, v4;
    uint64_t local_78;
    uint32_t local_70;
    uint8_t local_50[8];
    uint8_t local_48[8];
    uint32_t local_40;

    v1 = (struct s_1445f33e0_32 *)sub_140ea9360(a2, a4);
    local_78 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_70)), &local_78);
    sub_140ea93a0(((struct s_140a869e0_0 *)(local_50)), ((struct s_14059c4b0_33 *)(a1->f0x1d8_64)), ((struct s_14041fc70_0 *)(&local_70)));
    v2 = local_70;
    if ((v2 & 0x1e) >= 10) {
        if ((v2 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_70)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_70)));
        }
    }
    v3 = v1->f0x18_32;
    v1->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_140d0a190(v1, __noarg);
    }
    VCALL(a3, 8)(a3, &local_70, local_50);
    v4 = local_40;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_40)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_40)));
        }
    }
    sub_140a86af0(local_48);
    return;
}

void sub_1445f34b0(struct s_1445f34b0_0 *a1)
{
    uint32_t v1;

    v1 = a1->f0x40_32;
    if (v1 == 0) {
        return;
    }
    sub_141496cc0(((struct s_140e76630_0 *)(((char *)((void *)a1)) + 64)), 0, v1, 0); return;
}

int8_t sub_1445f34d0(struct s_1445f34d0_0 *a1, struct s_1445f34d0_1 *a2)
{
    struct s_1445f34d0_32 *v1;
    uint32_t v2;
    void *v3;
    float v4, v5;
    uint8_t local_38[32];

    v1 = (struct s_1445f34d0_32 *)a1->f0x28_64;
    v2 = v1->f0x90_32 - 24;
    if (v2 <= 11) {
        if ((v1->f0x88_8 & 0x20) == 0) {
            v3 = (void *)a1->f0x88_64;
            sub_14538eaf0(((struct s_140185980_3 *)(local_38)));
            VCALL(v3, 62)(v3, local_38, v2);
            v4 = 0.05f * *(float_u *)&local_38[12];
            v5 = 0.05f * *(float_u *)&local_38[28];
            a2->f0x0_64 = *(uint64_u *)local_38;
            a2->f0x8_32 = *(uint32_u *)&local_38[8];
            a2->f0xc_f32 = v4;
            a2->f0x10_64 = *(uint64_u *)&local_38[16];
            a2->f0x18_32 = *(uint32_u *)&local_38[24];
            a2->f0x1c_f32 = v5;
            return 1;
        }
    }
    return 0;
}

int8_t sub_1445f3570(struct s_1445f3570_0 *a1, struct s_1445f3570_1 *a2)
{
    struct s_1445f3570_32 *v1;
    uint32_t v2, v5, v6;
    void *v3;
    struct s_1445f3570_33 *v4;
    uint64_t v7;
    float v8, v9;

    v1 = (struct s_1445f3570_32 *)a1->f0x28_64;
    v2 = v1->f0x90_32 - 24;
    if (v2 <= 11) {
        if ((v1->f0x88_8 & 0x20) == 0) {
            v3 = (void *)a1->f0x88_64;
            v4 = (struct s_1445f3570_33 *)VCALL(v3, 3)(v3, a2, v2);
            v5 = v4->f0x8_32;
            v6 = v4->f0x18_32;
            v7 = v4->f0x10_64;
            v8 = 0.05f * v4->f0xc_f32;
            v9 = 0.05f * v4->f0x1c_f32;
            a2->f0x0_64 = v4->f0x0_64;
            a2->f0x8_32 = v5;
            a2->f0xc_f32 = v8;
            a2->f0x10_64 = v7;
            a2->f0x18_32 = v6;
            a2->f0x1c_f32 = v9;
            return 1;
        }
    }
    return 0;
}

void sub_1445f3600(struct s_1445f3600_0 *a1, struct s_1445f3600_1 *a2)
{
    struct s_1445f3600_32 *v1;
    uint32_t v2;
    v256_t v3;
    struct s_1445f3600_33 *v4;
    float v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v22, v23, v24, v26, v27,
        v28;
    uint128_t v20, v29;
    double v21;
    uint64_t v25;
    uint8_t local_f8[32];
    uint8_t local_d8[64];
    uint8_t local_98[48];

    v1 = (struct s_1445f3600_32 *)a1->f0x28_64;
    v2 = v1->f0x90_32 - 24;
    if (v2 > 11) {
        return;
    }
    if ((v1->f0x88_8 & 0x20) != 0) {
        return;
    }
    if (!(3.4028235e38f >= as_f32(a2->f0x0_32 & 0x7fffffff))) {
        return;
    }
    if (!(3.4028235e38f >= as_f32(a2->f0x4_32 & 0x7fffffff))) {
        return;
    }
    if (!(3.4028235e38f >= as_f32(a2->f0x8_32 & 0x7fffffff)) || !(3.4028235e38f >= as_f32(a2->f0xc_32 & 0x7fffffff))) {
        return;
    }
    if (!(3.4028235e38f >= as_f32(a2->f0x10_32 & 0x7fffffff))) {
        return;
    }
    if (!(3.4028235e38f >= as_f32(a2->f0x14_32 & 0x7fffffff))) {
        return;
    }
    if (!(3.4028235e38f >= as_f32(a2->f0x18_32 & 0x7fffffff)) || !(3.4028235e38f >= as_f32(a2->f0x1c_32 & 0x7fffffff))) {
        return;
    }
    if (!(3.4028235e38f >= as_f32(a2->f0x20_32 & 0x7fffffff))) {
        return;
    }
    if (!(3.4028235e38f >= as_f32(a2->f0x24_32 & 0x7fffffff))) {
        return;
    }
    if (!(3.4028235e38f >= as_f32(a2->f0x28_32 & 0x7fffffff))) {
        return;
    }
    if (!(3.4028235e38f >= as_f32((uint32_t)((uint128_t)a2->f0x2c_32 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))) {
        return;
    }
    v3 = *(v256_u *)&a2->f0x10_32;
    v4 = (struct s_1445f3600_33 *)a1->f0x88_64;
    *(v256_u *)local_98 = *(v256_u *)a2;
    *(v256_u *)&local_98[16] = v3;
    *(uint32_u *)&local_98[12] = (uint32_t)sub_145389d90(*(uint32_u *)&local_98[12]);
    *(uint32_u *)&local_98[28] = (uint32_t)sub_145389d90(*(uint32_u *)&local_98[28]);
    *(uint32_u *)&local_98[44] = (uint32_t)sub_145389d90(*(uint32_u *)&local_98[44]);
    VCALL(v4, 6)(v4, local_98, v2);
    *(uint64_u *)local_f8 = 0;
    *(uint64_u *)&local_f8[8] = 0x4059000000000000;
    *(uint64_u *)&local_f8[16] = 0x4059000000000000;
    *(uint64_u *)&local_f8[24] = 0;
    sub_14538eaf0(((struct s_140185980_3 *)(local_d8)));
    sub_14059d210(v4, ((struct s_14059d210_1 *)(local_f8)));
    *(double_u *)&local_d8[32] = (double)a2->f0x2c_f32;
    v5 = a2->f0x8_f32;
    v6 = a2->f0x18_f32;
    v7 = a2->f0x28_f32;
    v8 = f32_fma(v7, v7, f32_fma(v6, v6, v5 * v5));
    v9 = as_f32(rsqrtss(as_u32(v8)));
    v10 = v9 * -0.5f * f32_fma(v9, v8 * v9, -3.0f);
    *(double_u *)&local_d8[40] = (double)f32_sqrt(v8) * 100.0;
    v11 = a2->f0x0_f32;
    v12 = a2->f0x10_f32;
    v13 = a2->f0x20_f32;
    v14 = f32_fma(v13, v13, f32_fma(v12, v12, v11 * v11));
    v15 = as_f32(rsqrtss(as_u32(v14)));
    v16 = v10 * v5;
    v17 = v15 * -0.5f * f32_fma(v15, v14 * v15, -3.0f);
    v18 = v17 * v12;
    v19 = v10 * v7;
    if (v18 > 0.998f || -0.998f > v18) {
        v20 = atan2f(v16, v19);
        v21 = 0.0;
    } else {
        v22 = a2->f0x4_f32;
        v23 = a2->f0x14_f32;
        v24 = a2->f0x24_f32;
        v25 = *(uint64_u *)atan2f;
        v26 = f32_fma(v24, v24, f32_fma(v23, v23, v22 * v22));
        v27 = as_f32(rsqrtss(as_u32(v26)));
        v28 = v23 * (v27 * -0.5f);
        v29 = (uint128_t)as_u32(v28 * f32_fma(v27, v26 * v27, -3.0f));
        v20 = ((fn_t)v25)(v17 * as_f32(as_u32(v13) ^ 0x80000000), v17 * v11, v28, -0.5f);
        v21 = (double)as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)v25))(v10 * as_f32(as_u32(v6) ^ 0x80000000), v29)) * 57.29577951308232;
    }
    *(double_u *)&local_d8[48] = v21;
    *(double_u *)&local_d8[56] = (double)as_f32((uint32_t)v20) * 57.29577951308232;
    sub_140595370(v4, ((struct s_140185e60_33 *)(local_f8)));
    return;
}

int8_t sub_1445f3980(struct s_1445f3980_0 *a1, struct s_1445f3980_1 *a2, uint32_t a3, uint8_t a4)
{
    struct s_1445f3980_32 *v1;
    struct s_1445f3980_33 *v2;
    uint64_t v3;

    v1 = (struct s_1445f3980_32 *)a2->f0x28_64;
    if (v1->f0x90_32 - 24 <= 11) {
        if ((v1->f0x88_8 & 0x20) == 0) {
            v2 = (struct s_1445f3980_33 *)a2->f0x88_64;
            if ((v2->f0x6b_8 & 4) != 0) {
                v3 = a3 - 1;
                VCALL(v2, 112)(v2, v3);
                VCALL(v2, 116)(v2, a4);
                sub_140b57250(((struct class_14663f010 *)(*(uint64_u *)(a1->f0x198_64 + 280))));
                sub_1402bc230(a1, 0);
                sub_1402bc230(a1, 1);
                sub_1402bc230(a1, 3);
                return 1;
            }
        }
    }
    return 0;
}

uint64_t class_14663e450::vf44(struct s_140596900_2 *a2, void *a3)
{
    struct s_1445f3a20_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint64_t local_48;
    uint32_t local_40;

    v1 = (struct s_1445f3a20_32 *)sub_140ea9360(((struct class_146634c98 *)(this->f0x3b8_64)), a3);
    local_48 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_40)), &local_48);
    sub_140596900(this, ((struct s_140596900_1 *)(&local_40)), a2);
    v2 = local_40;
    if ((v2 & 0x1e) < 10) {
        v3 = v2;
    } else if ((v2 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_40,   &v3);
    } else {
        v3 = sub_145282af0(((struct s_14041fc70_0 *)(&local_40)));
    }
    v4 = v1->f0x18_32;
    v1->f0x18_32 = v4 - 1;
    if (__builtin_expect(!!(v4 == 1), 1)) {
        v3 = ((uint64_t)(sub_140d0a190(v1, __noarg)));
    }
    return v3;
}

uint64_t class_14663e450::vf45(struct s_14041f4b0_38 *a2, void *a3)
{
    struct s_1445f3ab0_32 *v1;
    uint32_t v2, v4;
    uint64_t v3;
    uint64_t local_48;
    uint32_t local_40;

    v1 = (struct s_1445f3ab0_32 *)sub_1445c1c80(((struct class_146634c98 *)(this->f0x3b8_64)), a3, 0xffffffffffffffff);
    local_48 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    if ((a2->f0x18_8 & 0x40) != 0) {
        sub_140eaec00(a2, ((struct s_140595c10_1 *)(a2->f0x20_64)));
        a2->f0x10_64 = 0;
    }
    a2->f0x18_32 = 135;
    sub_140ea9340(((struct s_140ea9340_0 *)(&local_40)), &local_48);
    sub_140596900(this, ((struct s_140596900_1 *)(&local_40)), ((struct s_140596900_2 *)(a2)));
    v2 = local_40;
    if ((v2 & 0x1e) < 10) {
        v3 = v2;
    } else if ((v2 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_40,   &v3);
    } else {
        v3 = sub_145282af0(((struct s_14041fc70_0 *)(&local_40)));
    }
    v4 = v1->f0x18_32;
    v1->f0x18_32 = v4 - 1;
    if (__builtin_expect(!!(v4 == 1), 1)) {
        v3 = ((uint64_t)(sub_140d0a190(v1, __noarg)));
    }
    return v3;
}

void sub_1445f3b60(void *a1, ...)
{
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    struct _iobuf *v1;
    uint64_t v2;
    uint64_t local_20;
    uint8_t shadow_1[24];

    *(uint64_u *)shadow_1 = rdx;
    *(uint64_u *)&shadow_1[8] = r8;
    *(uint64_u *)&shadow_1[16] = r9;
    local_20 = (uint64_t)shadow_1;
    v1 = (struct _iobuf *)__acrt_iob_func(1);
    v2 = sub_14003bd40();
    __stdio_common_vfprintf(*(uint64_u *)v2, v1, a1, 0, shadow_1);
    return;
}

uint64_t class_14663e450::vf48(struct s_140596900_2 *a2, struct class_146568df0 *a3, uint64_t a4)
{
    void *v1;
    struct class_14663f460 *v2;
    uint64_t v3, v6;
    struct s_14503e5b0_0 *v4;
    uint32_t v5;
    uint32_t local_48;

    v1 = *(ptr_u *)(this->f0x88_64 + 72);
    v2 = (struct class_14663f460 *)VCALL(v1, 10)(v1, 88, 0);
    if (v2 == NULL) {
        v3 = (uint64_t)&local_48;
        v2 = NULL;
    } else {
        ((struct class_146732690 *)((struct class_146732690 *)v2))->ctor_2(((struct class_14663e220 *)(*(uint64_u *)(*(uint64_u *)(this->f0x88_64 + 536) + 208))));
        v2->vt = ((struct class_14663f460_vtbl *)((void *)&g_14663f460));
        v2->f0x48_64 = 0;
        if (a3 != NULL) {
            sub_14503e5b0(a3);
            v4 = (struct s_14503e5b0_0 *)v2->f0x48_64;
            if (v4 != NULL) {
                sub_14503e5c0(v4);
            }
        }
        v2->f0x48_64 = (uint64_t)a3;
        v2->f0x50_64 = a4;
        v3 = (uint64_t)&local_48;
    }
    *(uint32_u *)v3 = 0;
    *(uint64_u *)(v3 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v3)), v2);
    sub_140596900(this, ((struct s_140596900_1 *)(&local_48)), a2);
    v5 = local_48;
    if ((v5 & 0x1e) < 10) {
        v6 = v5;
    } else if ((v5 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_48,   &v6);
    } else {
        v6 = sub_145282af0(((struct s_14041fc70_0 *)(&local_48)));
    }
    return v6;
}

struct class_14663f460 *class_14663f460::vf2(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_14663f460_vtbl *)((void *)&g_14663f460));
    v1 = (struct s_14503e5c0_0 *)this->f0x48_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    ((struct class_146732690 *)((struct class_146732690 *)this))->ctor();
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}

int32_t class_14663f460__vf25(void)
{
    return 4095;
}

int32_t sub_1445f3d20(struct s_1445f3d20_0 *a1)
{
    return a1->f0x80_32;
}

uint64_t class_14663e1a0__vf12(uint64_t a1, struct s_145490090_0 *a2, struct s_1445f3d30_2 *a3)
{
    struct class_14663e320 *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint32_t local_30;

    v1 = (struct class_14663e320 *)sub_140d04ce0(a3->f0x80_32, ((void *)(*(uint64_u *)(a3->f0x98_64 + 72))));
    if (v1 == NULL) {
        v2 = (uint64_t)&local_30;
        v1 = NULL;
    } else {
        ((struct class_14663e320 *)(v1))->ctor(a3);
        v2 = (uint64_t)&local_30;
    }
    *(uint32_u *)v2 = 0;
    *(uint64_u *)(v2 + 8) = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(v2)), v1);
    sub_145490090(a2, ((struct s_140d5fa90_0 *)(&local_30)));
    v3 = local_30;
    if ((v3 & 0x1e) < 10) {
        v4 = v3;
    } else if ((v3 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(&local_30,   &v4);
    } else {
        v4 = sub_145282af0(((struct s_14041fc70_0 *)(&local_30)));
    }
    return v4;
}

void sub_1445f3dd0(uint64_t a1, void *a2, uint32_t a3, struct s_1445f3dd0_3 *a4, uint32_t a5)
{
    uint32_t v1, v3;
    struct s_145490090_0 *v2;
    uint8_t local_20[32];

    v1 = a5;
    if (__builtin_expect(!!(v1 - 11 > 1), 1)) {
        if (v1 != 13) {
            v2 = NULL;
        } else {
            v2 = ((struct s_14041fc70_0 *)(((char *)(a2)) + ((uint64_t)(a3 + 1) << 5)));
        }
    } else {
        v2 = ((struct s_14041fc70_0 *)(((char *)(a2)) + ((uint64_t)a3 << 5)));
    }
    if ((a4->f0x0_32 & 0x1f) != 3) {
        sub_145490090(v2, ((struct s_140d5fa90_0 *)(a4))); return;
    }
    v3 = a4->f0x10_32;
    *(uint32_u *)local_20 = 6;
    *(uint64_u *)&local_20[8] = 0;
    *(uint64_u *)&local_20[24] = a1;
    *(uint32_u *)&local_20[16] = v3;
    ((void (*)(FD_ANYARGS))sub_145490090)(v2, local_20, v3);
    return;
}

uint64_t sub_1445f3e50(struct s_1445f3e50_0 *a1, void *a2, uint64_t a3, uint32_t a4)
{
    uint64_t v1, v4, v5, v6, v7, v9, v11;
    struct s_1445f3e50_32 *v2;
    void *v3;
    struct s_145490090_0 *v8;
    uint32_t v10;
    uint8_t local_58[32];

    if (a4 == 13) {
        sub_140bd6cd0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 8)), ((uint64_t)(((char *)((void *)a1)) + 8)), a1->f0x10_64 + 1);
        v1 = a1->f0x8_64 + (a1->f0x10_64 << 5);
        *(uint32_u *)(v1 - 32) = 0;
        *(uint64_u *)(v1 - 24) = 0;
        v2 = ((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 8));
        v3 = ((char *)((void *)a1)) + 16;
        v4 = a1->f0x10_64;
        v5 = v4 + 1;
    } else if (a4 == 12) {
        v4 = a1->f0x10_64;
        sub_140bd6cd0(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 8)), ((uint64_t)(((char *)((void *)a1)) + 8)), v4 + 1);
        v6 = a1->f0x8_64 + (a1->f0x10_64 << 5);
        *(uint32_u *)(v6 - 32) = 0;
        *(uint64_u *)(v6 - 24) = 0;
        v2 = ((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 8));
        v5 = a1->f0x10_64 + 1;
        v3 = ((char *)((void *)a1)) + 16;
    } else {
        if (a4 != 11) {
            v4 = 0;
            goto L_b9;
        }
        v2 = ((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 8));
        v3 = ((char *)((void *)a1)) + 16;
        v4 = a1->f0x10_64;
        v5 = v4 + 1;
    }
    sub_140bd6cd0(v2, ((uint64_t)(v2)), v5);
    v7 = v2->f0x0_64 + (*(uint64_u *)v3 << 5);
    *(uint32_u *)(v7 - 32) = 0;
    *(uint64_u *)(v7 - 24) = 0;
L_b9:
    if ((*(uint32_u *)a3 & 0x1f) != 3) {
        v8 = (struct s_145490090_0 *)((v4 << 5) + a1->f0x8_64);
    } else {
        v9 = a1->f0x0_64;
        v10 = *(uint32_u *)(a3 + 16);
        *(uint32_u *)local_58 = 6;
        *(uint64_u *)&local_58[8] = 0;
        *(uint64_u *)&local_58[24] = v9;
        *(uint32_u *)&local_58[16] = v10;
        v8 = (struct s_145490090_0 *)((v4 << 5) + a1->f0x8_64);
        a3 = (uint64_t)local_58;
    }
    sub_145490090(v8, ((struct s_140d5fa90_0 *)(a3)));
    v11 = ((uint64_t)(a4 == 11) | 0xfffffffffffffffe) + a1->f0x10_64;
    *(uint64_u *)a2 = v11;
    return v11;
}

uint64_t class_14663e220::vf3()
{
    return *(uint64_u *)(*(uint64_u *)this->f0xd8_64 + 16);
}

void *sub_1445f3fc0(struct s_1445f3fc0_0 *a1, void *a2, struct s_1445f3fc0_2 *a3, void *a4)
{
    int64_t v1;
    uint64_t local_30;

    sub_1409d0020(a1, &local_30, ((struct s_1402bd670_32 *)(*(uint64_u *)a2)), ((struct s_14059c4b0_33 *)(a3->f0x8_64)));
    v1 = local_30;
    *(uint64_u *)a4 = v1;
    if (v1 <= -1) {
        sub_1409d0530(a1, ((uint64_t)(&local_30)), a2, a3);
        v1 = local_30;
        *(uint64_u *)a4 = v1;
    }
    return (void *)(a1->f0x10_64 + (((uint32_t)v1 - a1->f0x0_64) << 6) + 16);
}

struct class_14663e2a0 *class_14663e2a0::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

uint64_t class_14663e2a0::vf3()
{
    return *(uint64_u *)this->f0xd8_64;
}

uint64_t class_14663e2a0::vf7()
{
    void *v1;

    v1 = (void *)this->f0xa8_64;
    if (v1 == NULL) {
        return 64;
    }
    return VCALL(v1, 7)(v1);
}

struct class_14663e3f0 *class_14663e3f0::ctor(struct s_14041fc70_0 *a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1;

    this->f0x8_32 = 1;
    this->vt = ((struct class_14663e3f0_vtbl *)((void *)&g_14663e3f0));
    this->f0x10_32 = a2->f0x0_32;
    this->f0x18_64 = a2->f0x8_64;
    *(uint128_u *)(((char *)((void *)this)) + 32) = *(uint128_u *)(((char *)((void *)a2)) + 16);
    v1 = a2->f0x0_32;
    if ((v1 & 0x1e) >= 10) {
        if ((v1 >> 9) & 1) {
            sub_140d069b0(((void *)(a2->f0x8_64)));
        } else {
            sub_145490100(a2);
        }
    }
    *(v256_u *)(((char *)((void *)this)) + 80) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 48) = v256(0, 0, 0, 0);
    this->f0x70_64 = (uint64_t)a3 * 1000;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->f0x84_8 = 1;
    this->f0x85_8 = a4;
    return this;
}

struct class_14663e3f0 *class_14663e3f0::deleting_dtor(uint32_t a2)
{
    void *v1, *v6;
    uint64_t v2, v7;
    struct s_1445f4140_32 *v3;
    uint32_t v4, v9, v11;
    struct class_14663bde0 *v5;
    struct s_1445f4140_33 *v8;
    struct class_14663bde0 *v10;
    struct class_14663bde0 *v12;

    this->vt = ((struct class_14663e3f0_vtbl *)((void *)&g_14663e3f0));
    v1 = (void *)this->f0x50_64;
    v2 = this->f0x58_64;
    if (v2 != 0) {
        v3 = ((struct s_14041fc70_0 *)(((char *)(v1)) + (v2 << 5) - 32));
        do {
            v4 = v3->f0x0_32;
            if ((v4 & 0x1e) <= 9) goto continue_b3;
            if ((v4 >> 9) & 1) {
                sub_141a1bbd0(v3);
            } else {
                sub_145282af0(v3);
            }
        continue_b3:
            v3 = ((struct s_14041fc70_0 *)(((char *)((void *)v3)) - 32));
            v2 = v2 - 1;
        } while (v2 != 0);
        v1 = (void *)this->f0x50_64;
    }
    v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v5->vt->vf12__purecall(v5, v1);
    v6 = (void *)this->f0x38_64;
    v7 = this->f0x40_64;
    if (v7 != 0) {
        v8 = ((struct s_14041fc70_0 *)(((char *)(v6)) + (v7 << 5) - 32));
        do {
            v9 = v8->f0x0_32;
            if ((v9 & 0x1e) <= 9) goto continue_b11;
            if ((v9 >> 9) & 1) {
                sub_141a1bbd0(v8);
            } else {
                sub_145282af0(v8);
            }
        continue_b11:
            v8 = ((struct s_14041fc70_0 *)(((char *)((void *)v8)) - 32));
            v7 = v7 - 1;
        } while (v7 != 0);
        v6 = (void *)this->f0x38_64;
    }
    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v10->vt->vf12__purecall(v10, v6);
    sub_1445dbb40(((char *)((void *)this)) + 48);
    v11 = this->f0x10_32;
    if ((v11 & 0x1e) >= 10) {
        if ((v11 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 16)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 16)));
        }
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)this))->dtor();
    if (a2 != 0) {
        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v12->vt->vf12__purecall(v12, this);
    }
    return this;
}

uint64_t class_14663e3f0::vf1(struct s_14034c3e0_32 *a2)
{
    uint64_t v1;

    v1 = this->f0x70_64 + a2->f0x250_64;
    this->f0x78_64 = v1;
    return v1;
}

int8_t class_14663e3f0::vf2(struct s_1445f4270_1 *a2, float a3)
{
    uint64_t v1, v4, v5, v6, v9;
    struct s_144d2f4c0_0 *v2;
    struct s_1445f4270_32 *v3;
    uint32_t v7, v8, v10, v11;
    float v12;
    int64_t v13;
    uint8_t local_88[16];
    uint8_t local_68[16];

    if (this->f0x84_8 != 1) {
        return 0;
    }
    v1 = a2->f0x250_64;
    if (v1 < this->f0x78_64) {
        return 0;
    }
    v2 = (struct s_144d2f4c0_0 *)this->f0x30_64;
    if (v2 == NULL) {
        v3 = (struct s_1445f4270_32 *)a2->f0x18_64;
        *(uint32_u *)local_88 = 0;
        *(uint32_u *)local_68 = 0;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_68[8] = 0;
        v4 = this->f0x40_64;
        v5 = 0;
        v6 = v4;
        while (v6 != 0) {
            sub_145490090(((struct s_14041fc70_0 *)(this->f0x50_64 + v5)), ((struct s_140d5fa90_0 *)(this->f0x38_64 + v5)));
            v5 = v5 + 32;
            v6 = v6 - 1;
        }
        sub_1445f44f0(((struct s_1402bc1e0_32 *)(v3->f0x88_64)), ((struct s_1411feaf0_1 *)(((char *)((void *)this)) + 16)), ((uint64_t)(local_88)), ((struct s_140596330_34 *)(local_68)), (uint32_t)v4, this->f0x50_64);
        v7 = *(uint32_u *)local_68;
        if ((v7 & 0x1e) >= 10) {
            if ((v7 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
            }
        }
        v8 = *(uint32_u *)local_88;
        if ((v8 & 0x1e) < 10) {
            v9 = v8;
        } else if ((v8 >> 9) & 1) {
            ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_88,   &v9);
        } else {
            ((uint64_t (*)(FD_ANYARGS))sub_145282af0)(local_88,   &v9);
        }
    } else {
        v10 = this->f0x68_32;
        if (this->f0x6c_32 - 1 < v10) {
            v9 = v10;
        } else {
            this->f0x68_32 = v10 + 1;
            ((void (*)(FD_ANYARGS))sub_144d2f4c0)(v2,   &v9);
        }
    }
    if (this->f0x85_8 == 0) {
        v11 = this->f0x6c_32 - 1;
        if (v11 >= this->f0x68_32) {
            v12 = a3 * 1000000.0f;
            v13 = f32_to_i64_trunc(v12);
            v9 = sub_1445f4550(this, v1, (f32_to_i64_trunc(v12 - 9.223372e18f) & (v13 >> 63)) | v13);
            this->f0x78_64 = v9 == 0 ? v1 : this->f0x78_64 + v9;
            return 1;
        }
        v9 = v11;
    }
    this->f0x84_8 = 0;
    return 1;
}

void class_14663e3f0::vf4()
{
    this->f0x84_8 = 0;
    if (this->f0x30_64 != 0) {
        sub_1445dbb40(((char *)((void *)this)) + 48);
        this->f0x30_64 = 0;
    }
    return;
}

int8_t class_14663e3f0::vf5(struct s_1445f4440_1 *a2, uint64_t a3)
{
    uint32_t v1, v3;
    struct s_1445f4440_32 *v2;
    void *v4, *v7;
    struct s_1445f4440_34 *v5;
    struct s_1445f4440_36 *v6;
    struct s_1445f4440_37 *v8;

    v1 = this->f0x10_32;
    v3 = v1 & 0x1f;
    v2 = (struct s_1445f4440_32 *)this->f0x20_64;
    if (v3 == 10) {
        if (v2->f0x8_64 + 128 == (uint64_t)v2) goto L_b7;
    } else if (v3 == 12 && v2 == NULL) goto L_b7;
    v4 = (void *)sub_1453f0c50(((struct s_1402bc1e0_32 *)(*(uint64_u *)(a2->f0x18_64 + 136))), v1, v2);
    v5 = (struct s_1445f4440_34 *)VCALL(v4, 8)(v4);
    if (v5 != NULL && *(uint64_u *)(v5->f0xa0_64 + 376) == a3) {
        this->vt->vf4(this);
        return 1;
    }
L_b7:
    v6 = (struct s_1445f4440_36 *)this->f0x30_64;
    if (v6 != NULL) {
        v7 = (void *)v6->f0x28_64;
        v8 = (struct s_1445f4440_37 *)VCALL(v7, 8)(v7);
        if (v8 != NULL && *(uint64_u *)(v8->f0xa0_64 + 376) == a3) {
            this->vt->vf4(this);
            return 1;
        }
    }
    return 0;
}

void sub_1445f44f0(struct s_1445f44f0_0 *a1, struct s_1411feaf0_1 *a2, uint64_t a3, struct s_1411feaf0_3 *a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    uint32_t local_c;

    v1 = a6;
    local_c = a5;
    sub_1411feaf0(a1, a2, a3, a4, ((uint64_t)(&local_c)), v1, 0, 1);
    if (__builtin_expect(!!(a1->f0xb8_8 == 1), 0)) {
        sub_14571e570(a1);
    }
    return;
}

uint64_t sub_1445f4550(struct class_14663e3f0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4;

    if (a1->f0x6c_32 - 1 >= a1->f0x68_32) {
        v1 = a1->f0x70_64;
        v2 = a3 / 10;
        v3 = (v1 << 1) + (v1 << 3) >= a3 ? v1 : v2;
        if (v3 != 0) {
            v4 = a2 + v3 - a1->f0x78_64;
            return v4 - v4 % v3;
        }
    }
    return 0;
}

struct class_14663e3f0 *class_14663e3f0::ctor_2(struct s_140014c20_0 *a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;

    v1 = a5;
    this->f0x8_32 = 1;
    this->vt = ((struct class_14663e3f0_vtbl *)((void *)&g_14663e3f0));
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    this->f0x30_64 = (uint64_t)a2;
    if (a2 != NULL) {
        a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
    }
    *(v256_u *)(((char *)((void *)this)) + 72) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 56) = v256(0, 0, 0, 0);
    this->f0x68_32 = a4;
    this->f0x6c_32 = v1;
    this->f0x70_64 = (uint64_t)a3 * 1000;
    this->f0x78_64 = 0;
    this->f0x80_32 = 0;
    this->f0x84_16 = 1;
    return this;
}

void sub_1445f4640(struct class_14663e3f0 *a1, uint32_t a2, struct s_1445f4640_2 *a3)
{
    uint64_t v1, v2, v3, v5, v6;
    uint32_t v4;
    struct s_1445f4640_32 *v7;

    v1 = a2;
    v2 = v1;
    do {
        sub_141127430(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 56)), ((uint64_t)(((char *)((void *)a1)) + 56)), a1->f0x40_64 + 1);
        v3 = a1->f0x38_64 + (a1->f0x40_64 << 5);
        *(uint32_u *)(v3 - 32) = a3->f0x0_32;
        *(uint64_u *)(v3 - 24) = a3->f0x8_64;
        *(uint128_u *)(v3 - 16) = *(uint128_u *)(((char *)((void *)a3)) + 16);
        v4 = a3->f0x0_32;
        if ((v4 & 0x1e) <= 9) goto continue_1445f469e;
        if ((v4 >> 9) & 1) {
            sub_140d069b0(((void *)(a3->f0x8_64)));
        } else {
            sub_145490100(a3);
        }
    continue_1445f469e:
        a3 = ((struct s_14041fc70_0 *)(((char *)((void *)a3)) + 32));
        v2 = v2 - 1;
    } while (v2 != 0);
    v5 = a1->f0x58_64;
    sub_141127430(((struct s_1401ca7b0_38 *)(((char *)((void *)a1)) + 80)), ((uint64_t)(((char *)((void *)a1)) + 80)), v1);
    v6 = v1 - v5;
    if (v1 <= v5) {
        return;
    }
    v7 = (struct s_1445f4640_32 *)((v5 << 5) + a1->f0x50_64);
    do {
        if (v7 != NULL) {
            v7->f0x0_32 = 0;
            v7->f0x8_64 = 0;
        }
        v7 = ((struct s_140057970_32 *)(((char *)((void *)v7)) + 32));
        v6 = v6 - 1;
    } while (v6 != 0);
    return;
}

void sub_1445f4710(struct s_1445f4710_0 *a1)
{
    struct s_1445f4710_32 *v1;
    uint64_t v2, v4, v5, v8, v9;
    void *v3, *v6, *v7;
    struct class_14663bde0 *v10;

    v1 = (struct s_1445f4710_32 *)a1->f0x28_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x48_64;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x40_64;
    v4 = 0;
    for (;;) {
        v5 = v4 << 3;
        v6 = ((char *)(v3)) + v5;
        if (*(uint64_u *)v6 == (uint64_t)a1) break;
        v4 = v4 + 1;
        if (v2 == v4) {
            return;
        }
    }
    if (v2 != 1) {
        sub_140bd6970(v6);
        v7 = (void *)(v1->f0x40_64 + v5);
        memmove(v7, ((char *)(v7)) + 8, (~v4 + v1->f0x48_64) << 3);
        v8 = v1->f0x48_64 - 1;
    } else {
        sub_140bd6970(v3);
        if (v1->f0x50_64 >= 2) {
            v9 = v1->f0x40_64;
            if (v9 != 0) {
                v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v10->vt->vf12__purecall(v10, v9);
                v1->f0x40_64 = 0;
            }
            v1->f0x50_64 = 0;
        }
        v8 = 0;
    }
    v1->f0x48_64 = v8;
    return;
}

void sub_1445f47c0(void *a1, void *a2)
{
    struct s_1445f47c0_32 *v1;
    uint64_t v2, v5, v7;
    void *v3, *v4, *v6, *v8, *v10;
    int64_t v9;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = ((char *)((void *)v1)) + 16;
    v4 = v3;
    v5 = 0;
    do {
        if (*(uint64_u *)v4 != -2) break;
        v5 = v5 + 1;
        v4 = ((char *)(v4)) + 40;
    } while (v5 <= v2);
    if ((int64_t)v5 > (int64_t)v2) {
        return;
    }
    v6 = ((char *)((void *)v1)) + 56;
    for (;;) {
        v7 = v5 * 40;
        v8 = ((char *)(v3)) + v7;
        if (*(uint64_u *)(((char *)(v8)) + 32) == (uint64_t)a2) break;
        v9 = v5;
        v10 = ((char *)(v6)) + v7;
        for (;;) {
            v5 = v9 + 1;
            if (v5 > v2) break;
            if (*(uint64_u *)v10 == -2) {
                v9 = v5;
                v10 = ((char *)(v10)) + 40;
            } else {
                break;
            }
        }
        if (v9 >= (int64_t)v2) {
            return;
        }
    }
    sub_1402c0250(a1, ((struct s_140057c80_38 *)(*(uint64_u *)(((char *)(v8)) + 16))), ((struct s_1402c0250_2 *)(*(uint64_u *)(((char *)(v8)) + 24)))); return;
}

struct class_14663eae8 *class_14663eae8::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

int32_t sub_1445f4870(uint64_t a1, uint64_t a2, struct s_1445f4870_2 *a3, struct s_140ea9f40_0 *a4)
{
    return sub_1445f4ac0(((struct s_141127c60_0 *)(a3->f0x10_64)), a4);
}

uint64_t sub_1445f4880(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    struct s_1445f4880_32 *v1;
    struct s_1445f4880_33 *v2;
    uint32_t v3, v4, v5;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    local_28 = a2;
    local_20 = a4;
    local_18 = 0;
    sub_1445f4ab0(&local_18);
    v1 = (struct s_1445f4880_32 *)local_28;
    if (v1->f0xb8_8 != 0) {
        return (uint64_t)v1;
    }
    v2 = (struct s_1445f4880_33 *)local_20;
    v3 = local_18;
    v4 = v2->f0x0_32;
    if ((v4 & 0x1e) >= 10) {
        if (__builtin_expect(!!((v4 >> 9) & 1), 0)) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(v2)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(v2)));
        }
    }
    v5 = (v2->f0x0_32 & 0xffffffe0) | 2;
    v2->f0x0_32 = v5;
    v2->f0x10_32 = v3;
    return v5;
}

uint64_t sub_1445f48f0(uint64_t a1, struct s_1445f48f0_1 *a2, struct s_1445f48f0_2 *a3, uint64_t a4)
{
    struct s_1445f4960_0 *v1;
    struct s_1445f48f0_33 *v2;
    struct s_1445f48f0_34 *v3;
    struct s_1445f48f0_35 *v4;
    uint32_t v5;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    v1 = (struct s_1445f4960_0 *)a3->f0x10_64;
    local_20 = (uint64_t)a2;
    local_18 = a4;
    v2 = ((struct s_140007de0_32 *)(*(ptr_u *)(a2->f0x10_64 + 536)));
    local_10 = (uint64_t)v2 + 72;
    v2->f0x60_32 = v2->f0x60_32 + 1;
    sub_1445f4960(v1, &local_10);
    v3 = (struct s_1445f48f0_34 *)local_20;
    if (v3->f0xb8_8 == 0) {
        v3 = (struct s_1445f48f0_34 *)sub_1412c7770(((struct s_140ea9c60_2 *)(local_18)), &local_10);
    }
    v4 = (struct s_1445f48f0_35 *)local_10;
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        return ((uint64_t)(sub_140d0a190(v4, __noarg)));
    }
    return (uint64_t)v3;
}

void sub_1445f4960(struct s_1445f4960_0 *a1, void *a2)
{
    struct s_1445f4960_32 *v1;
    struct s_1445f4960_33 *v2;
    void *v3, *v4, *v7, *v8, *v16, *v17;
    uint32_t v5, v9, v14, v15, v18, v21, v24;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v10;
    uint64_t v11;
    struct s_1445f4960_36 *v12, *v13;
    struct class_14663bde0 *v19;
    struct s_1445f4960_37 *v20;
    struct class_14663bde0 *v22;
    struct s_1445f4960_38 *v23;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_1445f4960_32 *)a1->f0x28_64;
    VCALL(v1, 4)(v1, &local_30);
    sub_140d074e0(&local_40, ((void *)("[class ")));
    v2 = (struct s_1445f4960_33 *)local_30;
    sub_141725730(&local_28, ((void *)(v2->f0x0_64)), v2->f0x20_32);
    sub_140343750(((struct s_140343780_0 *)(&local_40)), ((struct s_140343780_0 *)(&local_38)), &local_28);
    v3 = (void *)(local_28 & 0xfffffffffffffffc);
    v4 = ((char *)(v3)) + 8;
    v5 = atomic_add32((uint64_t)v4, 0xffffffff);
    if (v5 == 1) {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v6->vt->vf12__purecall(v6, v3);
    }
    v7 = (void *)(local_40 & 0xfffffffffffffffc);
    v8 = ((char *)(v7)) + 8;
    v9 = atomic_add32((uint64_t)v8, 0xffffffff);
    if (v9 == 1) {
        v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v10->vt->vf12__purecall(v10, v7);
    }
    sub_1445d89d0(((struct s_140343780_0 *)(&local_38)), ((struct s_140343780_0 *)(&local_40)), ((void *)(&g_146786217)));
    v11 = local_40 & 0xfffffffffffffffc;
    v12 = (struct s_1445f4960_36 *)sub_140ea9560(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 152) + 16) + 536))), ((void *)(v11 + 12)), *(uint64_u *)v11 & 0x7fffffffffffffff);
    v12->f0x18_32 = v12->f0x18_32 + 2;
    v13 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        sub_140d0a190(v13, __noarg);
    }
    *(ptr_u *)a2 = v12;
    v15 = v12->f0x18_32;
    v12->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_140d0a190(v12, __noarg);
    }
    v16 = (void *)(local_40 & 0xfffffffffffffffc);
    v17 = ((char *)(v16)) + 8;
    v18 = atomic_add32((uint64_t)v17, 0xffffffff);
    if (v18 == 1) {
        v19 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v19->vt->vf12__purecall(v19, v16);
    }
    v20 = (struct s_1445f4960_37 *)(local_38 & 0xfffffffffffffffc);
    v21 = atomic_add32((uint64_t)&v20->f0x8_32, 0xffffffff);
    if (v21 == 1) {
        v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v22->vt->vf12__purecall(v22, v20);
        v20 = (struct s_1445f4960_37 *)__clobbered_rdx;
    }
    v23 = (struct s_1445f4960_38 *)local_30;
    v24 = v23->f0x18_32;
    v23->f0x18_32 = v24 - 1;
    if (v24 == 1) {
        sub_140d0a190(v23, ((uint64_t)(v20)));
    }
    return;
}

void sub_1445f4ab0(void *a1)
{
    *(uint32_u *)a1 = 1;
    return;
}

int32_t sub_1445f4ac0(struct s_141127c60_0 *a1, struct s_140ea9f40_0 *a2)
{
    return sub_140ea9f40(a2, ((struct class_14663e700 *)(sub_141127c60(a1))));
}

void *class_14663faf0__vf3(uint64_t a1, void *a2, void *a3, void *a4)
{
    *(uint8_t *)a3 = 1;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)a2 = 0;
    return a2;
}

void *sub_1445f4af0(uint64_t a1, void *a2, void *a3)
{
    *(uint8_t *)a3 = 0;
    *(uint8_t *)a2 = 0;
    return a2;
}

void *class_14663faf0__vf8(uint64_t a1, void *a2)
{
    *(uint8_t *)a2 = 0;
    return a2;
}

struct class_14663f5a0 *class_14663f5a0::vf0(uint32_t a2)
{
    struct s_14503e5c0_0 *v1;
    struct class_14663bde0 *v2;

    this->vt = ((struct class_14663f5a0_vtbl *)((void *)&g_14663f5a0));
    v1 = (struct s_14503e5c0_0 *)this->f0x38_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    if (a2 != 0) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2->vt->vf12__purecall(v2, this);
    }
    return this;
}

void sub_1445f4b60(struct s_1445f4b60_0 *a1)
{
    uint64_t v1, v3;
    void *v2;
    struct class_14663bde0 *v4;

    sub_1456ae070(a1);
    v1 = a1->f0x48_64;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x48_64 = 0;
        return;
    }
    v2 = (void *)(a1->f0x40_64 + (v1 << 3) - 8);
    do {
        sub_1409d0a30(v2);
        v2 = ((char *)(v2)) - 8;
        v1 = v1 - 1;
    } while (v1 != 0);
    if (a1->f0x50_64 >= 2) {
        v3 = a1->f0x40_64;
        if (v3 != 0) {
            v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v4->vt->vf12__purecall(v4, v3);
            a1->f0x40_64 = 0;
        }
        a1->f0x50_64 = 0;
    }
    a1->f0x48_64 = 0;
    return;
}

uint64_t sub_1445f4be0(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14663e450 *)((struct class_14663e450 *)((uint64_t)a1 - 72)))->vf0(a2)));
}

struct s_1445f4bf0_16 *sub_1445f4bf0(struct s_1445f4bf0_0 *a1, uint64_t a2)
{
    struct s_1445f4bf0_16 *v1;
    uint64_t v2, v3, v6, v7, v9, v10, v11;
    void *v4, *v8;
    struct s_1445f4bf0_32 *v5, *v12;

    v1 = (struct s_1445f4bf0_16 *)a1->f0x8d0_64;
    if (v1 == NULL) {
        return v1;
    }
    v2 = v1->f0x8_64;
    v3 = v2 & a2;
    v4 = ((char *)((void *)v1)) + v3 * 24;
    v5 = ((struct s_14020bbd0_32 *)(((char *)(v4)) + 16));
    v6 = v5->f0x0_64;
    if (v6 == -2) {
        return v1;
    }
    v7 = *(uint64_u *)(((char *)(v4)) + 24);
    if ((v2 & v7) != v3) {
        return v1;
    }
    v8 = ((char *)((void *)v1)) + 16;
    if (__builtin_expect(!!(v7 != a2), 1)) {
        v9 = v3;
        for (;;) {
            v10 = v5->f0x0_64;
            if (v10 == -1) {
                return v1;
            }
            v5 = ((struct s_14020bbd0_32 *)(((char *)(v8)) + v10 * 24));
            v11 = v5->f0x8_64;
            if (((v11 ^ a2) | ((v2 & v11) ^ v3)) != 0) {
                v9 = v10;
            } else {
                break;
            }
        }
        v6 = v5->f0x0_64;
        if (v3 != v10) {
            *(uint64_u *)(((char *)(v8)) + v9 * 24) = v6;
            goto L_b11;
        }
    }
    if (v6 != -1) {
        v5->f0x0_64 = 0xfffffffffffffffe;
        v12 = ((struct s_14020bbd0_32 *)(((char *)(v8)) + v6 * 24));
        v5->f0x0_64 = v12->f0x0_64;
        v5->f0x8_64 = v12->f0x8_64;
        v5->f0x10_32 = v12->f0x10_32;
        v5 = v12;
    }
L_b11:
    v5->f0x0_64 = 0xfffffffffffffffe;
    v1->f0x0_64 = v1->f0x0_64 - 1;
    return v1;
}

void sub_1445f4cc0(struct s_1445f4cc0_0 *a1, struct s_1445f4cc0_1 *a2)
{
    struct s_1445f4cc0_1 *v1;
    void *v2, *v4;
    uint64_t v3;
    uint32_t v5;
    struct class_14663bde0 *v6;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v8;

    v1 = (struct s_1445f4cc0_1 *)a1->f0x0_64;
    if (v1 == a2) {
        a1->f0x8_8 = a2 != NULL;
        return;
    }
    if (v1 != NULL) {
        if (a1->f0x8_8 == 1) {
            a1->f0x8_8 = 0;
            v2 = (void *)v1->f0x0_64;
            v3 = v1->f0x8_64;
            if (v3 != 0) {
                do {
                    v4 = *(ptr_u *)(((char *)(v2)) + (v3 << 3) - 8);
                    if (v4 == NULL) goto continue_b7;
                    v5 = *(uint32_u *)v4;
                    *(uint32_u *)v4 = v5 - 1;
                    if (v5 == 1) {
                        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v6->vt->vf12__purecall(v6, v4);
                    }
                continue_b7:
                    v3 = v3 - 1;
                } while (v3 != 0);
                v2 = (void *)v1->f0x0_64;
            }
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v7->vt->vf12__purecall(v7, v2);
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v8->vt->vf12__purecall(v8, v1);
        }
    }
    a1->f0x0_64 = (uint64_t)a2;
    a1->f0x8_8 = a2 != NULL;
    return;
}

uint64_t sub_1445f4d50(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14663e450 *)((struct class_14663e450 *)((uint64_t)a1 - 64)))->vf0(a2)));
}

void sub_1445f4d60(struct s_1445f4d60_0 *a1, uint64_t a2, struct s_1445f4d60_2 *a3, uint64_t a4)
{
    void *v1, *v2, *v12;
    uint64_t v3, v10, v11;
    struct s_1445f4d60_32 *v4;
    struct s_1445f4d60_33 *v5, *v9;
    uint32_t v6, v8;
    struct class_14663bde0 *v7;
    struct s_1445f4d60_34 *v13, *v14;
    struct s_144d88970_0 *v15, *v16;

    v1 = ((char *)((void *)a1)) - 48;
    v2 = *(ptr_u *)v1;
    v3 = (uint64_t)v2 + ((uint32_t)((uint64_t)*(uint8_t *)(((char *)(v2)) + (uint32_t)(int8_t)a3->f0x11_8 + 0x52a4) * 3) << 5) + 0x4cc8;
    v4 = ((struct s_1402bf040_32 *)(*(ptr_u *)v3));
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v5 = NULL;
    } else {
        v5 = (struct s_1445f4d60_33 *)v4->f0x8_64;
        if (v5 == NULL) {
            v6 = v4->f0x0_32;
            v4->f0x0_32 = v6 - 1;
            if (v6 == 1) {
                v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v7->vt->vf12__purecall(v7, v4);
                v2 = *(ptr_u *)v1;
                a4 = (uint32_t)a4;
            }
            *(uint64_u *)v3 = 0;
            v5 = NULL;
        } else {
            v8 = v5->f0x8_32;
            if (v8 == 0) {
                v5 = NULL;
            } else {
                v5->f0x8_32 = v8 + 1;
            }
        }
    }
    if (((uint32_t)a4 >> ((uint32_t)*(uint8_t *)(((char *)(v2)) + (uint32_t)(int8_t)a3->f0x11_8 + 0x52a4) & 0x1f)) & 1) {
        if (v5 == NULL) {
            return;
        }
        sub_145189ef0(v5); return;
    }
    if (v5 == NULL) {
        v9 = (struct s_1445f4d60_33 *)a1->f0x158_64;
        v10 = 40;
        v11 = 0xffffffffffffffb8;
    } else {
        v9 = v5;
        v10 = 8;
        v11 = 0xffffffffffffffc8;
    }
    v12 = ((char *)((void *)v9)) + ((uint64_t)v9->f0x6d_8 << 2);
    v13 = (struct s_1445f4d60_34 *)((fn_t)*(uint64_u *)(*(uint64_u *)v12 + v10))(v12);
    v14 = (struct s_1445f4d60_34 *)(v13 == NULL ? (uint64_t)v13 : v11 + (uint64_t)v13);
    v15 = (struct s_144d88970_0 *)v14->f0x10_64;
    if (v15 == NULL) {
        v15 = (struct s_144d88970_0 *)v14->f0x8_64;
    }
    v16 = (struct s_144d88970_0 *)(((uint8_t)(uint64_t)v15 & 1) == 0 ? (uint64_t)v15 : (uint64_t)v15 - 1);
    if (v16 != NULL) {
        sub_144d88970(v16, a3, ((struct s_140d047b0_32 *)(v5)));
    }
    if (v5 == NULL) {
        return;
    }
    sub_145189ef0(v5); return;
}

uint64_t sub_1445f4e80(void *a1, uint32_t a2)
{
    return ((uint64_t)(((struct class_14663e450 *)((struct class_14663e450 *)((uint64_t)a1 - 40)))->vf0(a2)));
}

int32_t sub_1445f4e90(struct s_1445f4e90_0 *a1)
{
    if (a1->f0x8_32 == 2) {
        a1->f0x8_32 = 1;
    }
    return 0;
}

uint64_t class_14663e450::vf3(uint64_t a2, uint64_t a3)
{
    struct s_1445f4ea0_32 *v1, *v4;
    struct s_1445f4ea0_33 *v2;
    struct s_1445f4ea0_34 *v3;
    void *v5, *v14, *v19;
    uint64_t v6, v7;
    struct s_140d05540_0 *v8, *v10;
    struct s_1445f4ea0_35 *v9;
    uint8_t v11;
    int32_t v12, v15, v16, v18;
    int32_t v13;
    struct s_1445f4ea0_36 *v17;
    uint64_t local_40;
    uint8_t local_38[16];

    v1 = (struct s_1445f4ea0_32 *)this->f0x198_64;
    if (v1 != NULL) {
        v2 = (struct s_1445f4ea0_33 *)this->f0x88_64;
        if (v2 != NULL) {
            if (v2->f0x3f8_8 == 1) {
                if (v1->f0x128_32 != 0) {
                    v3 = (struct s_1445f4ea0_34 *)this->f0x1a0_64;
                    *(ptr_u *)local_38 = v3;
                    v3->f0x18_32 = v3->f0x18_32 + 1;
                    sub_1445f93d0(this, local_38, a3);
                    a2 = (uint32_t)a2;
                    sub_144d88830(&local_40, ((struct s_1402bc1e0_32 *)(this->f0x88_64)), local_38, a2);
                    v4 = (struct s_1445f4ea0_32 *)this->f0x198_64;
                    v5 = ((char *)((void *)v4)) + ((uint64_t)v4->f0x6d_8 << 2);
                    v6 = VCALL(v5, 1)(v5);
                    v7 = v6 == 0 ? v6 : v6 - 56;
                    v8 = ((struct class_14663e700 *)(*(ptr_u *)(v7 + 16)));
                    if (v8 == NULL) {
                        v8 = ((struct class_14663e700 *)(*(ptr_u *)(v7 + 8)));
                    }
                    v9 = (struct s_1445f4ea0_35 *)local_40;
                    v10 = (struct s_140d05540_0 *)(((uint8_t)(uint64_t)v8 & 1) == 0 ? (uint64_t)v8 : (uint64_t)v8 - 1);
                    if (v10 == NULL) {
                        v11 = 1;
                    } else if ((uint8_t)sub_140d05540(v10, ((struct s_140d04670_34 *)(v9)), ((struct class_14663d2d0 *)(this->f0x198_64))) == 0) {
                        v11 = 0;
                    } else {
                        v11 = 1;
                    }
                    if (__builtin_expect(!!(((((uint8_t)(uint64_t)v9 & 1) == 0) & (v9 != NULL)) == 1), 1)) {
                        v12 = v9->f0x8_32;
                        if ((v12 & 0x3fffff) != 0) {
                            v13 = v12 - 1;
                            v9->f0x8_32 = v13;
                            v14 = (void *)(v9->f0x20_64 & 0xfffffffffffffffc);
                            if (((uint32_t)v13 & 0x3fffff) == 0) {
                                if (((uint32_t)v13 >> 24) & 1) {
                                    v15 = (uint32_t)v13 | 0x800000;
                                    v9->f0x8_32 = v15;
                                } else {
                                    v9->f0x8_32 = (uint32_t)v13 & 0x8ec00000;
                                    if (v13 <= -1) {
                                        sub_140d05660(v14, v9);
                                    }
                                    VCALL(v9, 2)(v9, 1);
                                }
                            } else if (((uint32_t)v13 & 0x70000000) != 0x30000000) {
                                if (((uint32_t)v13 & 0x81000000) == 0) {
                                    sub_14044e720(((struct s_14044e720_0 *)(v14)), v9, 0);
                                } else {
                                    v16 = ((uint32_t)v13 & 0x8fffffff) | 0x30000000;
                                    v9->f0x8_32 = v16;
                                }
                            }
                        }
                    }
                    v17 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_38));
                    v18 = v17->f0x18_32;
                    v17->f0x18_32 = v18 - 1;
                    if (v18 == 1) {
                        v17 = (struct s_1445f4ea0_36 *)sub_140d0a190(v17, a2);
                    }
                    if (v11 == 0) {
                        return (uint64_t)v17;
                    }
                    a3 = (uint32_t)a3;
                }
            }
        }
    }
    v17 = (struct s_1445f4ea0_36 *)this->f0x10_64;
    v19 = *(ptr_u *)(((char *)((void *)v17)) + 552);
    if (v19 == NULL) {
        return (uint64_t)v17;
    }
    *(uint8_t *)&local_38[4] = 0;
    *(uint32_u *)local_38 = 23;
    *(uint32_u *)&local_38[8] = a3;
    *(uint32_u *)&local_38[12] = a2;
    v17 = (struct s_1445f4ea0_36 *)VCALL(v19, 1)(v19, v17, local_38);
    return (uint64_t)v17;
}

void class_14663e450::vf10()
{
    sub_1445f2b90(((struct s_14044e720_0 *)(*(uint64_u *)(this->f0x80_64 + 32))), ((struct class_146568df0 *)(*(uint64_u *)(this->f0x10_64 + 56)))); return;
}

struct s_14018d010_32 *class_14663e450::vf12(uint32_t a2)
{
    struct s_1445f50e0_16 *v1;

    v1 = ((struct s_14018d010_32 *)(*(ptr_u *)(this->f0x80_64 + 32)));
    v1->f0xe0_32 = a2 != 2 ? ((uint32_t)(a2 == 1) << 4) | 8 : 40;
    return v1;
}

void class_14663e450::vf13(uint32_t a2)
{
    void *v1, *v3, *v4, *v17, *v21, *v23, *v28, *v35, *v45, *v46, *v47, *v48, *v60, *v71, *v73, *v84,
        *v85, *v86, *v100, *v108, *v110, *v113, *v115, *v116, *v140, *v143, *v146;
    uint64_t v2, v32, v44, v50, v51, v53, v61, v62, v64, v67, v68, v69, v74, v75, v83, v87, v92, v96,
        v101, v128, v133, v138, v141, v142, v147, v148, v159;
    struct s_1445f5110_32 *v5, *v157;
    struct s_1445f5110_33 *v6;
    uint32_t v7, v9, v12, v14, v16, v29, v80, v81, v82, v90, v93, v95, v107, v109, v111, v120, v151, v155,
        v160;
    struct class_14663bde0 *v8;
    struct s_1445f5110_34 *v10;
    struct s_1445f5110_35 *v11, *v20;
    struct class_14663bde0 *v13;
    struct class_14663e450 *v15;
    struct s_1445f5110_36 *v18;
    uint8_t v19, v31, v33, v34, v36, v37, v38, v39, v40, v41, v42, v43, v55, v56, v57, v58, v59, v76,
        v77, v78, v89, v102, v103, v105, v106, v112, v121, v122, v129, v136, v137, v149, v152, v153;
    struct s_140d05220_0 *v22;
    bool v24, v127, v130, v139, v145, v156;
    struct class_14663e450 *v25;
    struct s_1445f5110_37 *v26;
    struct s_1445f5110_38 *v27, *v30;
    uint64_t v49, v131;
    struct s_1445c2fe0_1 *v52;
    struct s_1445f5110_39 *v54;
    v256_t v63, v65, v66, v70;
    struct s_145189ef0_0 *v72;
    struct s_145189ef0_0 *v79;
    struct s_145189ef0_0 *v88;
    struct s_1445f5110_40 *v91;
    struct s_1445f5110_41 *v94;
    float v97, v98;
    uint128_t v99;
    struct s_145189ef0_0 *v104;
    struct s_1445f5110_43 *v114, *v124, *v134, *v135, *v144, *v154;
    struct s_145189ef0_0 *v117;
    struct s_145189ef0_0 *v118;
    struct s_1445f5110_44 *v119;
    struct s_1445f5110_45 *v123;
    struct s_145f1c170_0 *v125;
    struct s_1445f5110_46 *v126;
    struct class_14663e450 *v132;
    struct s_145189ef0_0 *v150;
    struct s_145189ef0_0 *v158;
    struct class_14663bde0 *v161;
    struct s_145189ef0_0 *v162;
    uint8_t local_105;
    uint32_t local_104;
    uint8_t local_100[40];
    uint8_t local_d8[56];
    uint64_t local_a0;
    uint8_t local_98[48];

    v1 = (void *)this->f0x10_64;
    v2 = a2;
    *(ptr_u *)&local_d8[24] = this;
    local_104 = a2;
    v3 = (void *)(a2 > 5 ? 0 : (uint64_t)v1 + v2 * 80 + 8696);
    v4 = ((char *)(v3)) + 16;
    v5 = ((struct s_1445f5110_32 *)(*(ptr_u *)v4));
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_1445f5110_33 *)v5->f0x8_64;
        if (v6 == NULL) {
            v7 = v5->f0x0_32;
            v5->f0x0_32 = v7 - 1;
            if (v7 == 1) {
                v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v8->vt->vf12__purecall(v8, v5);
            }
            *(uint64_u *)v4 = 0;
            v6 = NULL;
        } else {
            v9 = v6->f0x8_32;
            if (v9 == 0) {
                v6 = NULL;
            } else {
                v6->f0x8_32 = v9 + 1;
            }
        }
    }
    v10 = ((struct s_1402bf040_32 *)(*(ptr_u *)v3));
    if (v10 == NULL) {
        v11 = NULL;
    } else {
        v11 = (struct s_1445f5110_35 *)v10->f0x8_64;
        if (v11 == NULL) {
            v12 = v10->f0x0_32;
            v10->f0x0_32 = v12 - 1;
            if (v12 == 1) {
                v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v13->vt->vf12__purecall(v13, v10);
            }
            *(uint64_u *)v3 = 0;
            v11 = NULL;
        } else {
            v14 = v11->f0x8_32;
            if (v14 == 0) {
                v11 = NULL;
            } else {
                v11->f0x8_32 = v14 + 1;
            }
        }
    }
    v15 = ((struct class_14663e450 *)(*(ptr_u *)&local_d8[24]));
    v16 = local_104;
    *(uint128_t *)local_98 = 0;
    *(uint16_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[20] = 0;
    *(uint64_u *)&local_98[36] = 0;
    *(uint32_u *)&local_98[44] = 0xffffffff;
    v17 = (void *)v15->f0x10_64;
    sub_1445b6510(v17, v16, ((struct s_1445b6510_2 *)(local_98)));
    v18 = ((struct s_1445f5110_36 *)(*(ptr_u *)local_98));
    v19 = (v18 != NULL) & (*(uint32_u *)&local_98[44] == v16);
    if (v19 != 1) {
        v20 = v11;
    } else if ((v18->f0xb9_8 & 0x10) != 0) {
        v20 = v11;
    } else {
        v20 = ((struct class_14663d2d0 *)(*(ptr_u *)&local_98[8]));
        if (v20 == NULL) {
            sub_1445cd590(((struct class_146636ac0 *)(v17)), local_104, v11);
            v20 = v11;
        } else {
            v21 = ((char *)((void *)v20)) + ((uint64_t)v20->f0x6d_8 << 2);
            v22 = (struct s_140d05220_0 *)VCALL(v21, 1)(v21, v19, local_98);
            if ((uint8_t)sub_140d05220(((struct s_140d047b0_0 *)(v22 == NULL ? (uint64_t)v22 : (uint64_t)v22 - 56))) == 0) {
                v23 = *(ptr_u *)(*(uint64_u *)&local_d8[24] + 16);
                sub_1445cd590(((struct class_146636ac0 *)(v23)), local_104, v11);
                v20 = v11;
            } else {
                v20->f0x8_32 = v20->f0x8_32 + 1;
                if (v11 != NULL) {
                    sub_145189ef0(v11);
                }
            }
        }
    }
    if (v6 != NULL) {
        if ((v6->f0x6a_8 & 0x10) != 0) {
            sub_145189ef0(((struct class_14663d2d0 *)(v6)));
            v6 = NULL;
        }
    }
    if (v20 != NULL) {
        if ((v20->f0x6a_8 & 0x10) != 0) {
            sub_145189ef0(v20);
            v20 = NULL;
        }
    }
    *(ptr_u *)&local_d8[32] = v20;
    v24 = v6 == NULL;
    if (!v24) {
        v6->f0x8_32 = v6->f0x8_32 + 1;
    }
    v25 = ((struct class_14663e450 *)(*(ptr_u *)&local_d8[24]));
    sub_1445c41c0(((void *)(local_104 < 6 ? v25->f0x10_64 + v2 * 1672 + 9192 : 0)), local_100);
    v26 = (struct s_1445f5110_37 *)v25->f0x88_64;
    v27 = ((struct s_1445f5110_38 *)(*(ptr_u *)&local_d8[32]));
    v28 = ((char *)(v3)) + 52;
    v29 = *(uint32_u *)v28;
    if (v27 != NULL) {
        v30 = v27;
    } else {
        v30 = ((struct s_1445f5110_38 *)(*(ptr_u *)(*(uint64_u *)&local_d8[24] + 408)));
    }
    v31 = *(uint8_t *)local_100;
    v32 = ((uint64_t)v20 & 0xffffffffffffff00) | v31;
    v33 = v26->f0x3f8_8;
    v34 = v33;
    *(uint32_u *)&local_100[20] = *(uint32_u *)(((char *)(v3)) + 48) ^ v29;
    if (((uint8_t)v29 & 1) != 0) {
        v35 = ((char *)(v3)) + 76;
        v36 = *(uint8_t *)v35;
        v37 = v36;
        if ((v36 & 4) != 0) {
            if ((void *)v27 != v6) {
                if (!v24) {
                    v38 = v6->f0xc0_8;
                    if (v38 == 0) {
                        v39 = 255;
                    } else {
                        v40 = v38 - 1;
                        v6->f0xc0_8 = v40;
                        v39 = v40;
                    }
                    *(uint32_u *)local_100 = 0x10000;
                    *(uint8_t *)&local_100[19] = 0;
                    *(uint64_u *)&local_100[4] = 0;
                    *(uint8_t *)&local_100[12] = 0;
                    *(uint8_t *)&local_100[17] = local_104;
                    *(uint8_t *)&local_100[16] = v39;
                    *(uint8_t *)&local_100[18] = v31;
                    VCALL(v6, 102)(v6, local_100);
                    v37 = *(uint8_t *)v35;
                }
                v41 = v37 & 0xfb;
                *(uint8_t *)v35 = v41;
            }
        } else if ((void *)v27 == v6) {
            if (!v24) {
                v42 = v6->f0xc0_8;
                v6->f0xc0_8 = (((uint64_t)v29 & 0xffffffffffffff00) | v42) + 1;
                *(uint32_u *)local_100 = 0x8000;
                *(uint8_t *)&local_100[19] = 0;
                *(uint64_u *)&local_100[4] = 0;
                *(uint8_t *)&local_100[12] = 0;
                *(uint8_t *)&local_100[17] = local_104;
                *(uint8_t *)&local_100[16] = v42;
                *(uint8_t *)&local_100[18] = v31;
                VCALL(v6, 102)(v6, local_100);
                v37 = *(uint8_t *)v35;
            }
            v43 = v37 | 4;
            *(uint8_t *)v35 = v43;
        }
    }
    *(ptr_u *)&local_d8[40] = v6;
    local_105 = v31;
    *(ptr_u *)&local_100[24] = v30;
    if ((void *)v27 != v6) {
        v44 = v2 * 224;
        v45 = *(ptr_u *)&local_d8[24];
        *(uint8_t *)&local_100[32] = v33;
        v46 = ((char *)(v45)) + v44;
        v47 = ((char *)(v46)) + 976;
        v48 = ((char *)(v46)) + 984;
        v49 = *(uint64_u *)v48;
        if (v49 < 1) {
            v50 = v49;
            v51 = v49;
        } else {
            *(uint64_u *)&local_d8[48] = v2;
            v50 = v49;
            for (;;) {
                v52 = ((struct s_1445c2fe0_1 *)(*(ptr_u *)&local_d8[32]));
                v53 = *(uint64_u *)v47 + (v50 << 3) - 8;
                v54 = ((struct s_1445f5110_39 *)(*(ptr_u *)v53));
                if (v52 != NULL) {
                    if ((void *)v54 == v52) break;
                    v44 = sub_1445c2fe0(v54, v52);
                    if ((uint8_t)v44 != 0) break;
                }
                v55 = v54->f0xc0_8;
                if (v55 == 0) {
                    v56 = 255;
                } else {
                    v57 = v55 - 1;
                    v54->f0xc0_8 = v57;
                    v56 = v57;
                }
                v58 = local_104;
                *(uint32_u *)local_100 = 0x4000;
                *(uint8_t *)&local_100[19] = 0;
                *(uint64_u *)&local_100[4] = 0;
                *(uint8_t *)&local_100[12] = 0;
                *(uint8_t *)&local_100[17] = v58;
                v59 = local_105;
                *(uint8_t *)&local_100[16] = v56;
                *(uint8_t *)&local_100[18] = v59;
                v60 = *(ptr_u *)v53;
                v61 = v50 - 1;
                VCALL(v60, 102)(v60, local_100);
                if (__builtin_expect(!!(v50 <= 1), 1)) {
                    v50 = 0;
                    break;
                }
                v44 = v50;
                v50 = v61;
            }
            v51 = *(uint64_u *)v48;
            v6 = ((struct s_1445f5110_33 *)(*(ptr_u *)&local_d8[40]));
            v32 = local_105;
            v2 = *(uint64_u *)&local_d8[48];
        }
        v62 = v49 - v50;
        sub_145f1c170(((struct s_1445f5110_46 *)(v47)), ((uint64_t)(v47)), v51 - v62);
        if (v51 < v62) {
            v63 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
            v64 = (3 - v62) & 0xfffffffffffffffc;
            v65 = zext256_64(~v62);
            v66 = xor256(v_shuffle64x4(v65, v65, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
            v67 = (v51 << 3) + *(uint64_u *)v47;
            v68 = 0;
            do {
                v69 = v68 + 4;
                v70 = xor256(or256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v68), zext256_64(v68), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v66), v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(v67 + 16), (uint128_t)(v67 + 24), 0, 2), v_shuffle64x2((uint128_t)v67, (uint128_t)(v67 + 8), 0, 2)), v256(0, 0, 0, 0))), v_eq32x8(v63, v63));
                __unknown("unlifted vpmaskmovq mem=rw",   v67,   0.0,   trunc128_256(v70),   0,   extract128_256(v70, 128));
                v67 = v67 + 32;
                v68 = v69;
            } while (v64 != v68);
        }
        v30 = ((struct s_1445f5110_38 *)(*(ptr_u *)&local_100[24]));
        v34 = *(uint8_t *)&local_100[32];
        if (__builtin_expect(!!(v6 != NULL), 1)) {
            v6->f0x8_32 = v6->f0x8_32 + 1;
            v71 = ((char *)(v46)) + 1000;
            v72 = ((struct class_14663d2d0 *)(*(ptr_u *)v71));
            if (v72 != NULL) {
                sub_145189ef0(v72);
            }
            *(ptr_u *)v71 = v6;
            v73 = ((char *)((void *)v6)) + ((uint64_t)v6->f0x6d_8 << 2);
            v74 = VCALL(v73, 1)(v73);
            v75 = (v74 == 0 ? v74 : v74 - 56) + 64;
            v76 = *(uint8_t *)v75;
            if (v76 == 0) {
                v77 = 255;
            } else {
                v78 = v76 - 1;
                *(uint8_t *)v75 = v78;
                v77 = v78;
            }
            *(uint32_u *)local_100 = 0x100000b;
            *(uint8_t *)&local_100[19] = 0;
            *(uint64_u *)&local_100[4] = 0;
            *(uint8_t *)&local_100[12] = 0;
            *(uint8_t *)&local_100[17] = local_104;
            *(uint8_t *)&local_100[16] = v77;
            *(uint8_t *)&local_100[18] = v32;
            VCALL(v6, 102)(v6, local_100);
            v79 = ((struct class_14663d2d0 *)(*(ptr_u *)v71));
            if (v79 != NULL) {
                sub_145189ef0(v79);
            }
            *(uint64_u *)v71 = 0;
        }
    }
    v80 = *(uint32_u *)&local_100[20];
    *(uint64_u *)&local_100[32] = *(uint64_u *)&local_d8[24] + v2 * 224 + 976;
    v81 = 0;
    v82 = v34 == 0 ? (uint32_t)1 : 16;
    do {
        if (!((v80 >> (v81 & 0x1f)) & 1)) goto continue_b96;
        if ((*(uint32_u *)v28 & ((uint32_t)1 << ((uint8_t)v81 & 0x1f))) == 0) goto continue_b96;
        v83 = sub_1445f9300(*(uint64_u *)&local_100[32], v81);
        v84 = ((char *)(v3)) + 24;
        v85 = *(ptr_u *)v84;
        v86 = ((char *)(v3)) + 32;
        v87 = *(uint64_u *)v86;
        *(uint64_u *)&local_d8[48] = v83;
        sub_1445cc750(v85, v87, local_100, v81);
        v88 = ((struct class_14663d2d0 *)(*(ptr_u *)local_100));
        if (__builtin_expect(!!(v88 == NULL), 0)) {
            v89 = local_104;
        } else {
            sub_145189ef0(v88);
            v90 = local_104;
            *(uint32_u *)local_100 = 4096;
            *(uint8_t *)&local_100[19] = 0;
            *(uint64_u *)&local_100[4] = 0;
            *(uint8_t *)&local_100[12] = v81;
            *(uint8_t *)&local_100[17] = v90;
            *(uint8_t *)&local_100[16] = 0;
            *(uint8_t *)&local_100[18] = v32;
            sub_1445cc750(((void *)(*(uint64_u *)v84)), *(uint64_u *)v86, local_d8, v81);
            v91 = ((struct class_14663d2d0 *)(*(ptr_u *)local_d8));
            VCALL(v91, 102)(v91, local_100);
            v30 = ((struct s_1445f5110_38 *)(*(ptr_u *)&local_100[24]));
            sub_145189ef0(v91);
            v89 = v90;
        }
        *(uint32_u *)local_100 = 32;
        *(uint8_t *)&local_100[19] = 0;
        *(uint64_u *)&local_100[4] = 0;
        *(uint8_t *)&local_100[12] = v81;
        *(uint8_t *)&local_100[17] = v89;
        *(uint8_t *)&local_100[16] = 0;
        *(uint8_t *)&local_100[18] = v32;
        VCALL(v30, 102)(v30, local_100);
        v32 = (uint32_t)v32;
        if ((*(uint8_t *)(((char *)(v3)) + 76) & 4) != 0) {
            v92 = sub_141726310();
            v93 = mulhi_u64(v92, 0x4189374bc6a7f0);
            v94 = ((struct s_1445f5110_41 *)(*(ptr_u *)&local_d8[48]));
            v95 = v94->f0x0_32;
            if (v95 == 0) {
                v96 = 0;
            } else {
                v97 = 0.05f * *(float_u *)(((char *)(v3)) + 60);
                if (v95 + 300 < v93) {
                    v96 = 0;
                } else {
                    v98 = 0.05f * v94->f0x4_f32;
                    v99 = insert128(0x3d4ccccd, as_u32(v98), 0, 32);
                    if (f32_to_i32_trunc(v98) != f32_to_i32_trunc(0.05f * *(float_u *)(((char *)(v3)) + 56))) {
                        v96 = 0;
                    } else if (f32_to_i32_trunc(0.05f * v94->f0x8_f32) != f32_to_i32_trunc(v97)) {
                        v96 = 0;
                    } else {
                        v100 = ((char *)((void *)v30)) + ((uint64_t)v30->f0x6d_8 << 2);
                        v101 = VCALL(v100, 1)(v100, v92, v99);
                        if (__builtin_expect(!!((*(uint8_t *)((v101 == 0 ? v101 : v101 - 56) + 65) & 2) != 0), 1)) {
                            v102 = local_104;
                            v103 = local_105;
                            v32 = (v32 & 0xffffffffffffff00) | v103;
                            *(uint32_u *)local_d8 = 0x100000d;
                            *(uint8_t *)&local_d8[19] = 0;
                            *(uint64_u *)&local_d8[4] = 0;
                            *(uint8_t *)&local_d8[12] = v81;
                            *(uint8_t *)&local_d8[17] = v102;
                            *(uint8_t *)&local_d8[16] = 0;
                            *(uint8_t *)&local_d8[18] = v103;
                            VCALL(v30, 102)(v30, local_d8);
                            v93 = 0;
                            goto L_b94;
                        }
                        v96 = (v32 & 0xffffffffffffff00) | 1;
                    }
                }
            }
            sub_1445cc750(((void *)(*(uint64_u *)v84)), *(uint64_u *)v86, local_d8, v81);
            v104 = ((struct class_14663d2d0 *)(*(ptr_u *)local_d8));
            if (v104 != NULL) {
                sub_145189ef0(v104);
            }
            v30 = ((struct s_1445f5110_38 *)(*(ptr_u *)&local_100[24]));
            if ((void *)v30 == v104) {
                v105 = local_104;
                v106 = local_105;
                v107 = ((uint64_t)v104 & 0xffffffffffffff00) | v106;
                *(uint32_u *)local_d8 = 0x100000c;
                *(uint8_t *)&local_d8[19] = 0;
                *(uint64_u *)&local_d8[4] = 0;
                *(uint8_t *)&local_d8[12] = v81;
                *(uint8_t *)&local_d8[17] = v105;
                *(uint8_t *)&local_d8[16] = 0;
                v108 = *(ptr_u *)&local_100[24];
                *(uint8_t *)&local_d8[18] = v106;
                ((fn_t)*(uint64_u *)(*(uint64_u *)v108 + 816))(*(uint64_u *)&local_100[24], local_d8);
                v32 = v107;
                v30 = ((struct s_1445f5110_38 *)(*(ptr_u *)&local_100[24]));
                if ((uint8_t)v96 != 0) {
                    v93 = 0;
                }
            } else {
                v32 = (v96 & 0xffffffffffffff00) | local_105;
                if ((uint8_t)v96 != 0) {
                    v93 = 0;
                }
            }
        L_b94:
            v94->f0x0_32 = v93;
            v94->f0x4_64 = *(uint64_u *)(((char *)(v3)) + 56);
        }
        sub_1445cc4e0(((struct s_140bd4780_0 *)(v3)), v81, 0, __noarg);
        v82 = v82;
        v80 = *(uint32_u *)&local_100[20];
    continue_b96:
        v109 = v81 + 1;
        v81 = v109;
    } while (v82 != v81);
    v110 = ((char *)(v3)) + 72;
    v111 = *(uint32_u *)v110;
    v112 = local_104;
    if (v111 != 0) {
        *(uint32_u *)local_100 = 0x100000e;
        *(uint64_u *)&local_100[4] = 0;
        *(uint8_t *)&local_100[12] = 0;
        *(uint8_t *)&local_100[17] = v112;
        *(uint8_t *)&local_100[16] = 0;
        *(uint8_t *)&local_100[18] = v32;
        *(uint8_t *)&local_100[19] = v111;
        VCALL(v30, 102)(v30, local_100);
        v80 = *(uint32_u *)&local_100[20];
    }
    v113 = ((char *)(v3)) + 76;
    v114 = ((struct s_1445f5110_43 *)(*(ptr_u *)&local_d8[40]));
    if ((*(uint8_t *)v113 & 8) != 0) {
        *(uint32_u *)local_100 = 8;
        *(uint64_u *)&local_100[4] = 0;
        *(uint8_t *)&local_100[12] = 0;
        *(uint8_t *)&local_100[17] = v112;
        *(uint8_t *)&local_100[16] = 0;
        *(uint8_t *)&local_100[18] = local_105;
        *(uint8_t *)&local_100[19] = *(uint8_t *)v110;
        VCALL(v30, 102)(v30, local_100);
        v115 = ((char *)(v3)) + 24;
        v116 = ((char *)(v3)) + 32;
        sub_1445cc750(((void *)(*(uint64_u *)v115)), *(uint64_u *)v116, local_d8, 0);
        v117 = ((struct class_14663d2d0 *)(*(ptr_u *)local_d8));
        if (v117 != NULL) {
            sub_1445cc750(((void *)(*(uint64_u *)v115)), *(uint64_u *)v116, &local_a0, 0);
            v118 = (struct s_145189ef0_0 *)local_a0;
            if (v118 != NULL) {
                sub_145189ef0(v118);
            }
            sub_145189ef0(v117);
            if ((uint64_t)v118 != *(uint64_u *)&local_100[24]) {
                sub_1445cc750(((void *)(*(uint64_u *)v115)), *(uint64_u *)v116, local_d8, 0);
                v119 = ((struct class_14663d2d0 *)(*(ptr_u *)local_d8));
                v120 = ((uint32_t (*)(FD_ANYARGS))VCALL(v119, 83))(v119);
                sub_145189ef0(v119);
                v121 = local_104;
                if (v120 == 4) {
                    *(uint32_u *)local_d8 = 8;
                    *(uint8_t *)&local_d8[19] = 0;
                    *(uint64_u *)&local_d8[4] = 0;
                    *(uint8_t *)&local_d8[12] = 0;
                    *(uint8_t *)&local_d8[17] = v121;
                    v122 = local_105;
                    *(uint8_t *)&local_d8[16] = 0;
                    *(uint8_t *)&local_d8[18] = v122;
                    sub_1445cc750(((void *)(*(uint64_u *)v115)), *(uint64_u *)v116, &local_a0, 0);
                    v123 = (struct s_1445f5110_45 *)local_a0;
                    VCALL(v123, 101)(v123, local_d8);
                    sub_145189ef0(((struct class_14663d2d0 *)(v123)));
                }
            }
        }
        v80 = *(uint32_u *)&local_100[20];
    }
    v124 = ((struct s_1445f5110_43 *)(*(ptr_u *)&local_d8[32]));
    if (v124 == v114) {
        v125 = ((struct s_1445f5110_46 *)(*(ptr_u *)&local_100[32]));
        if (v124 == NULL) {
            sub_145f1c170(v125, ((uint64_t)(v125)), 0);
            v80 = *(uint32_u *)&local_100[20];
        }
    } else {
        v126 = ((struct s_1445f5110_46 *)(*(ptr_u *)&local_100[32]));
        v127 = v124 == NULL;
        if (!v127) {
            v124->f0x8_32 = v124->f0x8_32 + 1;
        }
        if (v114 != NULL) {
            sub_145189ef0(((struct class_14663d2d0 *)(v114)));
            v80 = *(uint32_u *)&local_100[20];
        }
        if (__builtin_expect(!!(!v127), 1)) {
            v128 = v126->f0x8_64;
            v129 = local_105;
            v130 = v128 == 0;
            if (!v130) {
                v131 = v128;
                while (v131 >= 1) {
                    if (*(uint64_u *)(v126->f0x0_64 + (v131 << 3) - 8) == (uint64_t)v124) goto L_b140;
                    v131 = v131 - 1;
                }
            }
            v132 = ((struct class_14663e450 *)(*(ptr_u *)&local_d8[24]));
            v124->f0x8_32 = v124->f0x8_32 + 1;
            v133 = v132->f0x198_64;
            *(uint64_u *)&local_100[24] = v133;
            if ((uint64_t)v124 == v133) {
                v134 = v124;
                sub_145189ef0(((struct class_14663d2d0 *)(v124)));
                v124 = v134;
            } else {
                v126 = ((struct s_1445f5110_46 *)(*(ptr_u *)&local_100[32]));
                do {
                    if (!v130) {
                        v133 = v126->f0x0_64;
                        if (*(uint64_u *)(v133 + (v128 << 3) - 8) == (uint64_t)v124) {
                            v135 = ((struct s_1445f5110_43 *)(*(ptr_u *)&local_d8[32]));
                            sub_145189ef0(((struct class_14663d2d0 *)(v124)));
                            v124 = v135;
                            goto L_b140;
                        }
                    }
                    v136 = v124->f0xc0_8;
                    v124->f0xc0_8 = ((v133 & 0xffffffffffffff00) | v136) + 1;
                    v137 = local_104;
                    *(uint32_u *)local_100 = 8192;
                    *(uint8_t *)&local_100[19] = 0;
                    *(uint64_u *)&local_100[4] = 0;
                    *(uint8_t *)&local_100[12] = 0;
                    *(uint8_t *)&local_100[17] = v137;
                    *(uint8_t *)&local_100[16] = v136;
                    *(uint8_t *)&local_100[18] = v129;
                    VCALL(v124, 102)(v124, local_100);
                    v138 = v126->f0x8_64;
                    v139 = v138 == -1;
                    sub_145f1c170(v126, ((uint64_t)(v126)), v138 + 1);
                    v140 = (void *)v126->f0x0_64;
                    if (((v140 == NULL) | v139) == 0) {
                        *(uint64_u *)(((char *)(v140)) + (v138 << 3)) = 0;
                    }
                    v141 = *(uint64_u *)(*(uint64_u *)&local_100[32] + 8) - 1;
                    v142 = v141 - v128;
                    if (v141 > v128) {
                        v143 = ((char *)(v140)) + (v128 << 3);
                        memmove(((char *)(v143)) + 8, v143, v142 << 3);
                        v140 = *(ptr_u *)*(uint64_u *)&local_100[32];
                    }
                    v129 = local_105;
                    if (v140 != NULL) {
                        v124->f0x8_32 = v124->f0x8_32 + 1;
                        *(ptr_u *)(((char *)(v140)) + (v128 << 3)) = v124;
                    }
                    v144 = (struct s_1445f5110_43 *)v124->f0x38_64;
                    v145 = v144 == NULL;
                    if (!v145) {
                        v144->f0x8_32 = v144->f0x8_32 + 1;
                    }
                    ((void (*)(FD_ANYARGS))sub_145189ef0)(v124,   &v133);
                    v124 = v144;
                } while (!v145 && (uint64_t)v124 != *(uint64_u *)&local_100[24]);
                v124 = ((struct s_1445f5110_43 *)(*(ptr_u *)&local_d8[32]));
                v126 = ((struct s_1445f5110_46 *)(*(ptr_u *)&local_100[32]));
                if (v144 != NULL) {
                    sub_145189ef0(((struct class_14663d2d0 *)(v144)));
                }
            }
        L_b140:
            v146 = ((char *)((void *)v124)) + ((uint64_t)v124->f0x6d_8 << 2);
            v147 = VCALL(v146, 1)(v146);
            v148 = (v147 == 0 ? v147 : v147 - 56) + 64;
            v149 = *(uint8_t *)v148;
            *(uint8_t *)v148 = ((v147 & 0xffffffffffffff00) | v149) + 1;
            *(uint32_u *)local_100 = 0x100000a;
            *(uint8_t *)&local_100[19] = 0;
            *(uint64_u *)&local_100[4] = 0;
            *(uint8_t *)&local_100[12] = 0;
            *(uint8_t *)&local_100[17] = local_104;
            *(uint8_t *)&local_100[16] = v149;
            *(uint8_t *)&local_100[18] = v129;
            VCALL(v124, 102)(v124, local_100);
            v150 = (struct s_145189ef0_0 *)v126->f0x18_64;
            if (v150 != NULL) {
                sub_145189ef0(v150);
            }
            v80 = *(uint32_u *)&local_100[20];
            v126->f0x18_64 = 0;
        }
        *(uint8_t *)v113 = *(uint8_t *)v113 | 4;
        v114 = v124;
    }
    v151 = 0;
    do {
        if (!((v80 >> (v151 & 0x1f)) & 1)) goto continue_b150;
        if ((*(uint32_u *)v28 & ((uint32_t)1 << ((uint8_t)v151 & 0x1f))) != 0) goto continue_b150;
        v152 = local_104;
        v153 = local_105;
        *(uint32_u *)local_100 = 16;
        *(uint8_t *)&local_100[19] = 0;
        *(uint64_u *)&local_100[4] = 0;
        *(uint8_t *)&local_100[17] = v152;
        *(uint8_t *)&local_100[16] = 0;
        *(uint8_t *)&local_100[18] = v153;
        if (v114 != NULL) {
            v154 = v114;
        } else {
            v154 = ((struct s_1445f5110_43 *)(*(ptr_u *)(*(uint64_u *)&local_d8[24] + 408)));
        }
        *(uint8_t *)&local_100[12] = v151;
        VCALL(v154, 102)(v154, local_100);
        sub_1445cc4e0(((struct s_140bd4780_0 *)(v3)), v151, ((struct class_14663d2d0 *)(v154)), __noarg);
        *(uint8_t *)v113 = *(uint8_t *)v113 | 4;
        v80 = *(uint32_u *)&local_100[20];
    continue_b150:
        v155 = v151 + 1;
        v151 = v155;
    } while (v82 != v151);
    v156 = v114 == NULL;
    if (v156) {
        v157 = ((struct s_1445f5110_32 *)(*(ptr_u *)v4));
        v158 = ((struct class_14663d2d0 *)(*(ptr_u *)&local_d8[40]));
        if (v157 == NULL) {
            v159 = 0;
            goto L_b159;
        }
        v159 = 0;
    } else {
        v159 = ((uint64_t)(sub_141b43370(((struct class_14663d2d0 *)(v114)))));
        v157 = ((struct s_1445f5110_32 *)(*(ptr_u *)v4));
        v158 = ((struct class_14663d2d0 *)(*(ptr_u *)&local_d8[40]));
        if (v157 == NULL) goto L_b159;
    }
    v160 = v157->f0x0_32;
    v157->f0x0_32 = v160 - 1;
    if (v160 == 1) {
        v161 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v161->vt->vf12__purecall(v161, v157);
    }
L_b159:
    *(uint8_t *)v113 = *(uint8_t *)v113 & 0xf7;
    *(uint64_u *)v4 = v159;
    *(uint32_u *)v110 = 0;
    if (v158 != NULL) {
        sub_145189ef0(v158);
    }
    v162 = ((struct class_14663d2d0 *)(*(ptr_u *)&local_d8[32]));
    if (v162 != NULL) {
        sub_145189ef0(v162);
    }
    if (!v156) {
        sub_145189ef0(((struct class_14663d2d0 *)(v114)));
    }
    return;
}

void class_14663e450::vf20(struct s_1445b3ec0_1 *a2, uint64_t a3, uint64_t a4)
{
    sub_1445b3ff0(((struct class_146636ac0 *)(this->f0x10_64)), a2, a3, a4); return;
}

int32_t class_14663e450::vf22(struct s_1400b5480_35 *a2, struct s_1400b5480_35 *a3, uint32_t a4, uint32_t a5, uint64_t a6)
{
    uint64_t v1;
    uint32_t v2;
    void *v3;
    struct s_1445f0720_0 *v4;

    v1 = a6;
    v2 = a5;
    if (a2 == NULL) {
        a2 = (struct s_1445f5e90_1 *)this->f0x198_64;
    }
    v3 = ((char *)((void *)a2)) + ((uint64_t)a2->f0x6d_8 << 2);
    v4 = (struct s_1445f0720_0 *)VCALL(v3, 1)(v3);
    return sub_1445f0720(((struct s_1445f0720_0 *)(v4 == NULL ? (uint64_t)v4 : (uint64_t)v4 - 56)), a3, a4, v2, v1);
}

uint64_t class_14663e450::vf23()
{
    struct class_14663da30 *v1;

    v1 = (struct class_14663da30 *)this->f0x198_64;
    return v1->vt->vf74(v1);
}

void class_14663e450::vf24(struct s_1445f5f10_1 *a2)
{
    void *v1, *v7, *v8, *v9, *v12, *v13, *v14, *v19, *v20, *v21, *v24, *v25, *v26;
    uint64_t v2, v4, v6;
    struct s_1445f5f10_32 *v3;
    struct s_1445f5f10_33 *v5;
    uint32_t v10, v15, v17, v18, v22, v27;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v16;
    struct class_14663bde0 *v23;
    struct class_14663bde0 *v28;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (void *)a2->f0x28_64;
    if (v1 == NULL) {
        this->vt->vf62(this, a2);
    } else {
        v2 = *(uint64_u *)v1 & 0xfffffffffffffffc;
        v3 = (struct s_1445f5f10_32 *)sub_140ea9560(((struct class_146634c98 *)(this->f0x3b8_64)), ((void *)(v2 + 12)), *(uint64_u *)v2 & 0x7fffffffffffffff);
        local_30 = (uint64_t)v3;
        v3->f0x18_32 = v3->f0x18_32 + 1;
        v4 = *(uint64_u *)a2->f0x30_64 & 0xfffffffffffffffc;
        v5 = (struct s_1445f5f10_33 *)sub_140ea9560(((struct class_146634c98 *)(this->f0x3b8_64)), ((void *)(v4 + 12)), *(uint64_u *)v4 & 0x7fffffffffffffff);
        local_38 = (uint64_t)v5;
        v5->f0x18_32 = v5->f0x18_32 + 1;
        v6 = this->sub_1445f91c0(&local_30, &local_38);
        if (v6 != -1) {
            sub_144d88970(((struct class_14663e700 *)(*(uint64_u *)(*(uint64_u *)this->f0x70_64 + (v6 << 3)))), ((struct s_1402bd790_1 *)(a2)), 0);
        }
        v7 = (void *)a2->f0x28_64;
        if (v7 != NULL) {
            v8 = (void *)(*(uint64_u *)v7 & 0xfffffffffffffffc);
            v9 = ((char *)(v8)) + 8;
            v10 = atomic_add32((uint64_t)v9, 0xffffffff);
            if (v10 == 1) {
                v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v11->vt->vf12__purecall(v11, v8);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 8);
        }
        v12 = (void *)a2->f0x30_64;
        if (v12 != NULL) {
            v13 = (void *)(*(uint64_u *)v12 & 0xfffffffffffffffc);
            v14 = ((char *)(v13)) + 8;
            v15 = atomic_add32((uint64_t)v14, 0xffffffff);
            if (v15 == 1) {
                v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v16->vt->vf12__purecall(v16, v13);
            }
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 8);
        }
        v17 = v5->f0x18_32;
        v5->f0x18_32 = v17 - 1;
        if (v17 == 1) {
            sub_140d0a190(v5, __noarg);
        }
        v18 = v3->f0x18_32;
        v3->f0x18_32 = v18 - 1;
        if (v18 == 1) {
            sub_140d0a190(v3, __noarg);
        }
    }
    v19 = (void *)a2->f0x18_64;
    if (v19 != NULL) {
        v20 = (void *)(*(uint64_u *)v19 & 0xfffffffffffffffc);
        v21 = ((char *)(v20)) + 8;
        v22 = atomic_add32((uint64_t)v21, 0xffffffff);
        if (v22 == 1) {
            v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v23->vt->vf12__purecall(v23, v20);
        }
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v19, 8);
    }
    v24 = (void *)a2->f0x20_64;
    if (v24 == NULL) {
        return;
    }
    v25 = (void *)(*(uint64_u *)v24 & 0xfffffffffffffffc);
    v26 = ((char *)(v25)) + 8;
    v27 = atomic_add32((uint64_t)v26, 0xffffffff);
    if (v27 == 1) {
        v28 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v28->vt->vf12__purecall(v28, v25);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v24, 8); return;
}

void class_14663e450::vf25(struct s_1402bd790_1 *a2, uint32_t a3)
{
    struct s_1445f60c0_32 *v1, *v4;
    uint64_t v2;
    uint64_t v3, v9, v10;
    void *v5, *v6, *v7;
    struct s_1445f60c0_33 *v8;
    struct class_14663bde0 *v11;

    v1 = (struct s_1445f60c0_32 *)this->f0x50_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    if (v2 - 1 < 0) {
        return;
    }
    v3 = -v2;
    do {
        v4 = (struct s_1445f60c0_32 *)this->f0x50_64;
        v5 = (void *)v4->f0x0_64;
        v6 = ((char *)(v5)) + (v2 << 3);
        v7 = ((char *)(v6)) - 8;
        v8 = ((struct class_14663e700 *)(*(ptr_u *)v7));
        if (v8 == NULL) {
            v9 = v4->f0x8_64;
            if (v9 != 1) {
                memmove(v7, v6, (v9 + v3) << 3);
                v10 = v4->f0x8_64 - 1;
            } else {
                if (v4->f0x10_64 >= 2) {
                    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v11->vt->vf12__purecall(v11, v5, v9);
                    v4->f0x0_64 = 0;
                    v4->f0x10_64 = 0;
                }
                v10 = 0;
            }
            v4->f0x8_64 = v10;
        } else if (v8->f0x80_32 == a3) {
            sub_144d88970(v8, a2, 0); return;
        }
        v2 = v2 - 1;
        v3 = v3 + 1;
    } while (v2 > 0);
    return;
}

void class_14663e450::vf26(struct s_1402bd790_1 *a2, uint32_t a3)
{
    struct s_1445f61a0_32 *v1, *v4;
    uint64_t v2;
    uint64_t v3, v9, v10;
    void *v5, *v6, *v7;
    struct s_1445f61a0_33 *v8;
    struct class_14663bde0 *v11;

    v1 = (struct s_1445f61a0_32 *)this->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    if (v2 - 1 < 0) {
        return;
    }
    v3 = -v2;
    do {
        v4 = (struct s_1445f61a0_32 *)this->f0x60_64;
        v5 = (void *)v4->f0x0_64;
        v6 = ((char *)(v5)) + (v2 << 3);
        v7 = ((char *)(v6)) - 8;
        v8 = ((struct class_14663e700 *)(*(ptr_u *)v7));
        if (v8 == NULL) {
            v9 = v4->f0x8_64;
            if (v9 != 1) {
                memmove(v7, v6, (v9 + v3) << 3);
                v10 = v4->f0x8_64 - 1;
            } else {
                if (v4->f0x10_64 >= 2) {
                    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v11->vt->vf12__purecall(v11, v5, v9);
                    v4->f0x0_64 = 0;
                    v4->f0x10_64 = 0;
                }
                v10 = 0;
            }
            v4->f0x8_64 = v10;
        } else if (v8->f0x80_32 == a3) {
            sub_144d88970(v8, a2, 0); return;
        }
        v2 = v2 - 1;
        v3 = v3 + 1;
    } while (v2 > 0);
    return;
}

void class_14663e450::vf27(uint8_t a2)
{
    sub_1445f9070(((struct s_140007210_32 *)(this->f0x190_64)), 0x1000012 - (uint32_t)a2); return;
}

uint64_t class_14663e450::vf35(void *a2)
{
    struct s_140ea99f0_0 *v1;
    struct class_14663fa58 *v2;
    struct s_1445f62a0_33 *v3;
    uint32_t v4;
    uint64_t local_28;

    v1 = ((struct s_140d047b0_32 *)(*(ptr_u *)(this->f0x10_64 + 88)));
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (struct class_14663fa58 *)VCALL(a2, 10)(a2, 48, 0);
        if (v2 != NULL) {
            *(v256_u *)&v2->f0x8_32 = v256(0, 0, 0, 0);
            v2->f0x8_32 = 1;
            v2->f0x28_64 = 0;
            v2->vt = ((struct class_14663fa58_vtbl *)((void *)&g_14663fa58));
            sub_140eb6650(((char *)((void *)v2)) + 16);
            v2->f0x28_64 = 0;
            *(uint128_u *)(((char *)((void *)v2)) + 24) = 0;
        }
        sub_140ea99f0(v1, &local_28);
        v3 = (struct s_1445f62a0_33 *)local_28;
        sub_140ebba60(((struct s_140343780_0 *)(((char *)((void *)v2)) + 16)), ((void *)(v3->f0x0_64)));
        v4 = v3->f0x18_32;
        v3->f0x18_32 = v4 - 1;
        if (v4 == 1) {
            sub_140d0a190(v3, __noarg);
        }
        sub_1445c2b90(((struct s_1411a4570_1 *)(v1)), v2, a2);
    }
    return (uint64_t)v2;
}

void class_14663e450::vf36(struct s_1445f6360_1 *a2, struct class_146636410 *a3)
{
    uint64_t rbp;
    struct s_14503e5c0_0 *v1;
    void *v2, *v6, *v7, *v10, *v11, *v14, *v15, *v18, *v19, *v23, *v31, *v32, *v33, *v40, *v41, *v44,
        *v45, *v48, *v49, *v52, *v53, *v56, *v57, *v64, *v69, *v70, *v71, *v74, *v76, *v78, *v87, *v88,
        *v89, *v92, *v94, *v108, *v118, *v119;
    uint8_t v3, v77, v106;
    uint64_t v4, v5, v61, v66, v67, v68, v84, v101;
    uint32_t v8, v12, v16, v20, v24, v30, v34, v38, v42, v46, v50, v54, v58, v72, v96, v116, v120;
    struct class_14663bde0 *v9;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v17;
    struct class_14663bde0 *v21;
    struct s_1445f6360_46 *v22;
    struct s_1445f6360_48 *v25, *v115;
    struct class_14663bde0 *v26, *v117;
    struct class_146636ac0 *v27, *v65;
    struct s_1445f6360_32 *v28;
    struct class_14663da30 *v29;
    struct class_14663bde0 *v35;
    bool v36, v110;
    struct s_1445ccb40_1 *v37;
    struct s_1445f6360_34 *v39;
    struct class_14663bde0 *v43;
    struct class_14663bde0 *v47;
    struct class_14663bde0 *v51;
    struct class_14663bde0 *v55;
    struct class_14663bde0 *v59;
    struct s_1445f6360_39 *v60, *v62, *v79, *v113, *v114;
    struct class_146638538 *v63;
    struct class_14663bde0 *v73;
    struct class_14674a830 *v75;
    struct s_1445f6360_35 *v80, *v112;
    struct s_1445f6360_37 *v81;
    struct s_1445f6360_40 *v82;
    struct s_1445f6360_43 *v83;
    struct class_146634c20 *v85, *v97;
    struct s_1445f6360_41 *v86;
    struct s_1445f6360_44 *v90, *v91;
    struct s_1445f6360_45 *v93;
    struct s_140d04520_0 *v95;
    struct s_1445f6360_38 *v98;
    struct s_1445f6360_42 *v99, *v104;
    struct s_1445f6360_36 *v100;
    struct s_1407d50f0_0 *v102;
    struct s_140d07710_0 *v103;
    struct s_1445f6360_47 *v105;
    struct s_141723f80_0 *v107;
    struct s_140d04520_0 *v109;
    struct s_140d07710_0 *v111;
    struct class_14663bde0 *v121;
    uint64_t local_4a8;
    uint32_t local_49c;
    uint64_t local_498;
    uint8_t local_490[8];
    uint8_t local_488[24];
    uint32_t local_470;
    uint64_t local_468;
    uint64_t local_460;
    uint32_t local_458;
    uint32_t local_454;
    uint64_t local_450;
    uint8_t local_448[8];
    uint64_t local_440;
    uint8_t local_438[40];

    if (a2->f0x25_8 != 0) {
        return;
    }
    if (__builtin_expect(!!((a2->f0x10_8 & 0x24) != 0), 0)) {
        sub_140ebb920(&local_4a8);
        *(uint64_u *)&local_488[16] = 0;
        local_49c = 0;
        *(uint128_t *)local_488 = 0;
        sub_140ebb920(&local_498);
        sub_1418f7410(((struct class_146636ac0 *)(this->f0x10_64)), ((struct s_140343780_0 *)(&local_498)));
        local_470 = 4;
        sub_1451fa610(&local_468, ((struct s_140343780_0 *)(((char *)((void *)a2)) + 24)));
        sub_1451fa610(&local_460, ((struct s_140343780_0 *)(&local_498)));
        sub_140ebb920(local_490);
        sub_141a30020(((void *)(*(uint64_u *)(a3->f0x10_64 + 24))), ((struct s_140343780_0 *)(local_490)), ((struct s_1401d85a0_41 *)(&local_470)));
        if ((uint8_t)sub_14586e270(*(uint64_u *)local_490) == 0) {
            v1 = (struct s_14503e5c0_0 *)sub_1445c83a0(((void *)(*(uint64_u *)(a3->f0x10_64 + 16))), (*(uint64_u *)local_490 & 0xfffffffffffffffc) + 12);
            if (v1 != NULL) {
                v2 = *(ptr_u *)*(uint64_u *)(a2->f0x30_64 + 168);
                if ((uint8_t)sub_144d1d000(v2) == 0) {
                    if ((uint8_t)sub_144d1d020(v2) == 0) {
                        if ((uint8_t)sub_144d1d040(v2) == 0) {
                            sub_14503e5c0(v1);
                            v3 = 0;
                            goto L_b119;
                        }
                        sub_1445ce5f0(((struct s_1401ca7b0_38 *)(local_488)), v1, &local_49c);
                        sub_14503e5c0(v1);
                        v3 = 0;
                        goto L_b119;
                    }
                    v4 = 0;
                    sub_1445ce470(((struct s_140343780_0 *)(&local_4a8)), v1, &local_49c, v4);
                } else {
                    v5 = (__clobbered_r9 & 0xffffffffffffff00) | 1;
                    sub_1445ce470(((struct s_140343780_0 *)(&local_4a8)), v1, &local_49c, v5);
                }
                sub_14503e5c0(v1);
                v3 = 0;
                goto L_b119;
            }
        }
        sub_140b5b640(local_448, 1024, ((void *)("Can't open %s")), (*(uint64_u *)local_490 & 0xfffffffffffffffc) + 12);
        sub_144d88030(((struct s_1402bf8d0_44 *)(a2->f0x30_64)), local_448);
        v3 = 1;
    L_b119:
        v6 = (void *)(*(uint64_u *)local_490 & 0xfffffffffffffffc);
        v7 = ((char *)(v6)) + 8;
        v8 = atomic_add32((uint64_t)v7, 0xffffffff);
        if (v8 == 1) {
            v9 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v9->vt->vf12__purecall(v9, v6);
        }
        v10 = (void *)(local_460 & 0xfffffffffffffffc);
        v11 = ((char *)(v10)) + 8;
        v12 = atomic_add32((uint64_t)v11, 0xffffffff);
        if (v12 == 1) {
            v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v13->vt->vf12__purecall(v13, v10);
        }
        v14 = (void *)(local_468 & 0xfffffffffffffffc);
        v15 = ((char *)(v14)) + 8;
        v16 = atomic_add32((uint64_t)v15, 0xffffffff);
        if (v16 == 1) {
            v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v17->vt->vf12__purecall(v17, v14);
        }
        v18 = (void *)(local_498 & 0xfffffffffffffffc);
        v19 = ((char *)(v18)) + 8;
        v20 = atomic_add32((uint64_t)v19, 0xffffffff);
        if (v20 == 1) {
            v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v21->vt->vf12__purecall(v21, v18);
        }
        if (v3 == 0) {
            v22 = (struct s_1445f6360_46 *)a2->f0x30_64;
            v23 = *(ptr_u *)v22->f0xa8_64;
            if ((uint8_t)sub_144d1d000(v23) == 0) {
                if ((uint8_t)sub_144d1d020(v23) == 0) {
                    if ((uint8_t)sub_144d1d040(v23) != 0) {
                        sub_144d1d530(v22, ((struct s_140045f20_0 *)(local_488)));
                    }
                } else {
                    sub_144d1d4a0(v22, ((void *)((local_4a8 & 0xfffffffffffffffc) + 12)));
                }
            } else {
                sub_144d1d2f0(v22, ((void *)((local_4a8 & 0xfffffffffffffffc) + 12)));
            }
            sub_144d1d150(v22);
            v24 = local_49c;
            sub_144d1d060(((struct class_14663e700 *)(v22)), v24, v24);
            sub_144d1d220(v22);
        }
        v25 = ((struct class_14663e700 *)(*(ptr_u *)local_488));
        if (v25 != NULL) {
            v26 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v26->vt->vf12__purecall(v26, v25);
        }
    } else {
        sub_1451fa610(&local_4a8, ((struct s_140343780_0 *)(((char *)((void *)a2)) + 24)));
        sub_140ebb920(&local_498);
        v27 = (struct class_146636ac0 *)this->f0x10_64;
        v28 = (struct s_1445f6360_32 *)v27->f0x50_64;
        v29 = (struct class_14663da30 *)v27->f0x58_64;
        v30 = *(uint32_u *)(v28->f0x60_64 + 40);
        if (v29 != NULL) {
            v31 = (void *)v29->vt->vf68(v29, v28);
            VCALL(v31, 11)(v31, local_448);
            if ((*(uint8_t *)local_448 & 0x10) != 0) {
                sub_142100390(((struct s_140343780_0 *)(local_448)), &local_4a8);
                sub_140eaf680(((struct s_140343780_0 *)(&local_498)), ((struct s_140343780_0 *)(local_448)));
                v32 = (void *)(*(uint64_u *)local_448 & 0xfffffffffffffffc);
                v33 = ((char *)(v32)) + 8;
                v34 = atomic_add32((uint64_t)v33, 0xffffffff);
                if (v34 == 1) {
                    v35 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v35->vt->vf12__purecall(v35, v32);
                }
            }
        }
        *(uint8_t *)local_490 = 0;
        v36 = (uint8_t)sub_141a49310(&local_4a8, local_490, 0) == 0;
        if (v36) {
            v37 = (struct s_1445ccb40_1 *)a2->f0x40_64;
            v38 = ((uint32_t)a2->f0x24_8 << 21) | v30 | 0x10001;
            if (v37 == NULL) {
                sub_140ebb920(local_488);
                sub_1418f7410(((struct class_146636ac0 *)(this->f0x10_64)), ((struct s_140343780_0 *)(local_488)));
                if (sub_140d41470(local_498) != 0) {
                    *(uint32_u *)local_448 = 3;
                    sub_1451fa610(&local_440, ((struct s_140343780_0 *)(&local_498)));
                    sub_1451fa610(local_438, ((struct s_140343780_0 *)(local_488)));
                    v39 = (struct s_1445f6360_34 *)sub_141d16b00(a3, ((struct s_1401d85a0_41 *)(local_448)), v38, 0);
                    v40 = (void *)(*(uint64_u *)local_438 & 0xfffffffffffffffc);
                    v41 = ((char *)(v40)) + 8;
                    v42 = atomic_add32((uint64_t)v41, 0xffffffff);
                    if (v42 == 1) {
                        v43 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v43->vt->vf12__purecall(v43, v40);
                    }
                    v44 = (void *)(local_440 & 0xfffffffffffffffc);
                    v45 = ((char *)(v44)) + 8;
                    v46 = atomic_add32((uint64_t)v45, 0xffffffff);
                    if (v46 == 1) {
                        v47 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v47->vt->vf12__purecall(v47, v44);
                    }
                    if (v39 != NULL) goto L_b31;
                }
                *(uint32_u *)local_448 = 3;
                sub_1451fa610(&local_440, ((struct s_140343780_0 *)(&local_4a8)));
                sub_1451fa610(local_438, ((struct s_140343780_0 *)(local_488)));
                v39 = (struct s_1445f6360_34 *)sub_141d16b00(a3, ((struct s_1401d85a0_41 *)(local_448)), v38, 0);
                v48 = (void *)(*(uint64_u *)local_438 & 0xfffffffffffffffc);
                v49 = ((char *)(v48)) + 8;
                v50 = atomic_add32((uint64_t)v49, 0xffffffff);
                if (v50 == 1) {
                    v51 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v51->vt->vf12__purecall(v51, v48);
                }
                v52 = (void *)(local_440 & 0xfffffffffffffffc);
                v53 = ((char *)(v52)) + 8;
                v54 = atomic_add32((uint64_t)v53, 0xffffffff);
                if (v54 == 1) {
                    v55 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v55->vt->vf12__purecall(v55, v52);
                }
            L_b31:
                v56 = (void *)(*(uint64_u *)local_488 & 0xfffffffffffffffc);
                v57 = ((char *)(v56)) + 8;
                v58 = atomic_add32((uint64_t)v57, 0xffffffff);
                if (v58 == 1) {
                    v59 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v59->vt->vf12__purecall(v59, v56);
                }
            } else {
                v39 = (struct s_1445f6360_34 *)sub_1445ccb40(a3, v37, v38);
            }
            if (v39 == NULL) {
                sub_144d87fe0(((struct s_142156fb0_0 *)(a2->f0x28_64)), (local_4a8 & 0xfffffffffffffffc) + 12);
                v60 = (struct s_1445f6360_39 *)a2->f0x50_64;
                if (v60 == NULL) goto L_b110;
                VCALL(v60, 3)(v60);
                goto L_b110;
            }
            if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v39, 4))(v39)   == -1), 0)) {
                sub_141c89010(this, ((struct s_141c891b0_0 *)(v39)));
                v61 = 0;
            } else {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v39, 4))(v39)   < 9 || (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v39->f0x60_64 + 24) + 64) + 208) & 8) == 0) {
                    sub_144d87fe0(((struct s_142156fb0_0 *)(a2->f0x28_64)), (local_4a8 & 0xfffffffffffffffc) + 12);
                    v62 = (struct s_1445f6360_39 *)a2->f0x50_64;
                    if (v62 == NULL) {
                        sub_140d07710(v39);
                        goto L_b110;
                    }
                    VCALL(v62, 3)(v62);
                    sub_140d07710(v39);
                    goto L_b110;
                }
                sub_141c89010(this, ((struct s_141c891b0_0 *)(v39)));
                v61 = 0;
            }
        } else {
            v63 = (struct class_146638538 *)a3->f0x10_64;
            v64 = (void *)v63->f0x20_64;
            if (v64 == NULL) {
                sub_144d87fe0(((struct s_142156fb0_0 *)(a2->f0x28_64)), (local_4a8 & 0xfffffffffffffffc) + 12);
                v61 = (rbp & 0xffffffffffffff00) | 1;
                v39 = NULL;
            } else {
                v65 = (struct class_146636ac0 *)this->f0x10_64;
                v66 = v65->f0x48_64;
                *(uint32_u *)local_448 = 0;
                local_440 = v66;
                *(uint64_u *)local_438 = 0x100000001;
                *(v256_u *)&local_438[8] = v256(0, 0, 0, 0);
                v67 = a3->f0x30_64;
                *(uint64_u *)&local_438[16] = v63->f0x10_64;
                *(uint64_u *)&local_438[24] = v67;
                v68 = local_4a8;
                *(ptr_u *)&local_438[32] = v65;
                sub_140d074e0(local_488, ((void *)((v68 & 0xfffffffffffffffc) + 12)));
                v69 = (void *)VCALL(v64, 1)(v64, local_448, local_488);
                v70 = (void *)(*(uint64_u *)local_488 & 0xfffffffffffffffc);
                v71 = ((char *)(v70)) + 8;
                v72 = atomic_add32((uint64_t)v71, 0xffffffff);
                if (v72 == 1) {
                    v73 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v73->vt->vf12__purecall(v73, v70);
                }
                if (v69 == NULL) {
                    sub_144d87fe0(((struct s_142156fb0_0 *)(a2->f0x28_64)), (local_4a8 & 0xfffffffffffffffc) + 12);
                    goto L_b110;
                }
                v74 = *(ptr_u *)(this->f0x10_64 + 72);
                v75 = (struct class_14674a830 *)VCALL(v74, 10)(v74, 104, 0);
                v75->vt = ((struct class_14674a830_vtbl *)((void *)&g_14674a860));
                v75->f0x8_32 = 1;
                *(uint128_u *)(((char *)((void *)v75)) + 16) = 0;
                v75->vt = ((struct class_14674a830_vtbl *)((void *)&g_14674a830));
                v75->f0x28_32 = 1;
                v75->f0x30_64 = 0;
                v75->f0x20_64 = (uint64_t)&g_14674aa20;
                *(uint128_u *)(((char *)((void *)v75)) + 56) = 0;
                v75->f0x48_64 = 0;
                v75->f0x20_64 = (uint64_t)&g_14674a880;
                sub_140438820(((char *)((void *)v75)) + 80);
                v76 = (void *)v75->f0x18_64;
                v77 = ((void *)v76 == &v75->f0x20_64) | (v76 == NULL);
                if (v77 == 0) {
                    VCALL(v76, 2)(v76, v77);
                }
                VCALL(v69, 1)(v69);
                v78 = (void *)v75->f0x48_64;
                if (v78 != NULL) {
                    VCALL(v78, 2)(v78);
                }
                v75->f0x48_64 = (uint64_t)v69;
                v75->f0x18_64 = (uint64_t)&v75->f0x20_64;
                v75->f0x60_32 = 1;
                v39 = (struct s_1445f6360_34 *)sub_1445cd290(((struct class_146636ac0 *)(this->f0x10_64)), v75, (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)local_490, ((void *)((local_4a8 & 0xfffffffffffffffc) + 12)), ((uint64_t)(a3)));
                sub_140d07710(((struct class_146568df0 *)(v75)));
                VCALL(v69, 2)(v69);
                if (v39 != NULL) {
                    sub_141c89010(this, ((struct s_141c891b0_0 *)(v39)));
                    v61 = 0;
                } else {
                    v61 = (rbp & 0xffffffffffffff00) | 1;
                    v39 = NULL;
                }
            }
        }
        sub_141adc400(((struct class_14663e700 *)(*(uint64_u *)(a2->f0x28_64 + 160))));
        v79 = (struct s_1445f6360_39 *)a2->f0x50_64;
        if (v79 != NULL) {
            VCALL(v79, 1)(v79);
        }
        if ((uint8_t)v61 == 0) {
            v80 = (struct s_1445f6360_35 *)a2->f0x28_64;
            v81 = ((struct s_142156fb0_0 *)(*(ptr_u *)(v39->f0x60_64 + 24)));
            v82 = (struct s_1445f6360_40 *)v80->f0x88_64;
            if (v81->f0x38_32 != 2) {
                v83 = (struct s_1445f6360_43 *)this->f0x88_64;
                if (v83 != NULL) {
                    sub_1408ff560(((struct s_14044e720_0 *)(v83->f0x30_64)), ((struct class_146568df0 *)(*(uint64_u *)(this->f0x10_64 + 56))), 0);
                    v81 = ((struct s_142156fb0_0 *)(*(ptr_u *)(v39->f0x60_64 + 24)));
                    v80 = (struct s_1445f6360_35 *)a2->f0x28_64;
                }
                v84 = *(uint32_u *)(v81->f0x40_64 + 80);
                sub_141a4e540(((struct class_14663e700 *)(v80->f0xa0_64)), v84, v84);
                *(uint64_u *)local_448 = *(uint64_u *)(v39->f0x60_64 + 24);
                local_440 = (uint64_t)v39;
                *(uint64_u *)local_438 = 0;
                v85 = (struct class_146634c20 *)this->f0x18_64;
                local_458 = 0;
                v86 = (struct s_1445f6360_41 *)v85->vt->vf4(v85, this->f0x10_64, local_448, 0, &local_458, 3);
                sub_1419938e0(v86);
                v86->f0x88_8 = v86->f0x88_8 | 1;
                VCALL(v86, 75)(v86);
                sub_140d05c40(v86);
                v87 = ((char *)((void *)v86)) + ((uint64_t)v86->f0x6d_8 << 2);
                *(uint64_u *)(((char *)(v87)) + 40) = sub_1445f8eb0(((struct s_140a20370_33 *)(this->f0x88_64)), ((struct s_1445f8eb0_1 *)(*(uint64_u *)(a2->f0x28_64 + 160))), v82);
                VCALL(v87, 27)(v87, 0);
                VCALL(v86, 40)(v86, 55.0);
                v88 = ((char *)(v87)) + 8;
                v89 = ((char *)(v87)) + 16;
                if (__builtin_expect(!!((*(uint64_u *)v88 | *(uint64_u *)v89) == 0), 1)) {
                    if ((uint8_t)sub_140ebb720(((struct s_140d047b0_0 *)(v87))) != 0) {
                        v90 = ((struct s_1402bf8d0_44 *)(*(ptr_u *)v89));
                        if (v90 == NULL) {
                            v90 = ((struct s_1402bf8d0_44 *)(*(ptr_u *)v88));
                        }
                        v91 = (struct s_1445f6360_44 *)(((uint8_t)(uint64_t)v90 & 1) == 0 ? (uint64_t)v90 : (uint64_t)v90 - 1);
                        sub_141723f80(v91, ((struct class_14663e700 *)(*(uint64_u *)(a2->f0x28_64 + 160))));
                        sub_140ebacd0(((struct s_140d047b0_0 *)(v87)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
                        v92 = (void *)v91->f0x28_64;
                        v93 = (struct s_1445f6360_45 *)VCALL(v92, 8)(v92);
                        if (v93 != NULL) {
                            v93->f0x150_64 = (uint64_t)v86;
                        }
                    }
                }
                v94 = ((char *)((void *)v82)) + ((uint64_t)v82->f0x6d_8 << 2);
                v95 = (struct s_140d04520_0 *)VCALL(v94, 5)(v94);
                sub_140d04520(((struct s_140d04520_0 *)(v95 == NULL ? (uint64_t)v95 : (uint64_t)v95 - 72)), v86);
                this->vt->vf40(this, v86);
                v96 = (uint32_t)((struct class_146637080 *)((struct class_146637080 *)v86))->vf105((v86->f0xb8_32 & 0x600000) == 0x200000);
                if (v96 == -1) {
                    v86->f0xba_8 = v86->f0xba_8 | 0x40;
                } else if (v96 == 1) {
                    sub_14518ab40(v86);
                }
                this->vt->vf7(this);
                v86->f0x8_32 = v86->f0x8_32 + 1;
                sub_145189ef0(v86);
            } else {
                *(ptr_u *)local_448 = v81;
                local_440 = (uint64_t)v39;
                *(uint64_u *)local_438 = 0;
                v97 = (struct class_146634c20 *)this->f0x18_64;
                local_454 = 0x40000;
                v86 = (struct s_1445f6360_41 *)v97->vt->vf4(v97, this->f0x10_64, local_448, 0, &local_454, 8);
                local_470 = 0;
                local_468 = 0;
                v98 = ((struct s_1418a1310_41 *)(*(ptr_u *)(*(uint64_u *)(v39->f0x60_64 + 24) + 64)));
                *(uint32_u *)local_488 = 0;
                if ((uint8_t)sub_140d07760(((struct s_1407d6180_32 *)(v98)), ((struct s_14025ea20_1 *)(&local_470)), local_488) != 0) {
                    if (local_470 == 0) {
                        v99 = (struct s_1445f6360_42 *)local_468;
                    } else {
                        v100 = (struct s_1445f6360_36 *)v39->f0x60_64;
                        v101 = local_468;
                        *(uint128_t *)local_488 = 0;
                        if ((v100->f0x68_8 & 1) == 0) {
                            sub_1420feb60(((struct s_140288030_1 *)(((char *)((void *)v100)) + 48)), ((struct s_140d097d0_1 *)(local_488)), v101);
                            v99 = ((struct class_146568df0 *)(*(ptr_u *)local_488));
                        } else if (v100->f0x38_32 <= (uint32_t)v101) {
                            sub_1420feb60(((struct s_140288030_1 *)(((char *)((void *)v100)) + 48)), ((struct s_140d097d0_1 *)(local_488)), v101);
                            v99 = ((struct class_146568df0 *)(*(ptr_u *)local_488));
                        } else {
                            v61 = v100->f0x40_64 + ((uint64_t)(uint32_t)v101 << 4);
                            v102 = ((struct class_146568df0 *)(*(ptr_u *)v61));
                            if (v102 != NULL) {
                                sub_1407d50f0(v102);
                            }
                            v103 = ((struct class_146568df0 *)(*(ptr_u *)local_488));
                            if (v103 != NULL) {
                                sub_140d07710(v103);
                            }
                            v99 = ((struct class_146568df0 *)(*(ptr_u *)v61));
                            *(uint128_t *)local_488 = *(uint128_u *)v61;
                        }
                        if (v99 != NULL) {
                            sub_140d07710(v99);
                        }
                    }
                    if (v99 != NULL) {
                        if ((((uint32_t (*)(FD_ANYARGS))VCALL(v99, 2))(v99)   & 0xff00) == 256) {
                            sub_1407d50f0(v99);
                            v104 = (struct s_1445f6360_42 *)v86->f0xd0_64;
                            if (v104 != NULL) {
                                sub_140d07710(v104);
                            }
                            v86->f0xd0_64 = (uint64_t)v99;
                            v105 = ((struct s_140d047b0_0 *)(((char *)((void *)v86)) + ((uint64_t)v86->f0x6d_8 << 2)));
                            v106 = 0;
                            goto L_b87;
                        }
                    }
                }
                if (v86 == NULL) {
                    v105 = NULL;
                    v106 = 1;
                } else {
                    v105 = ((struct s_140d047b0_0 *)(((char *)((void *)v86)) + ((uint64_t)v86->f0x6d_8 << 2)));
                    v106 = 0;
                }
            L_b87:
                v105->f0x28_64 = sub_1445f8eb0(((struct s_140a20370_33 *)(this->f0x88_64)), ((struct s_1445f8eb0_1 *)(*(uint64_u *)(a2->f0x28_64 + 160))), v82);
                if ((v105->f0x8_64 | v105->f0x10_64) == 0) {
                    if ((uint8_t)sub_140ebb720(v105) != 0) {
                        v107 = (struct s_141723f80_0 *)v105->f0x10_64;
                        if (v107 == NULL) {
                            v107 = (struct s_141723f80_0 *)v105->f0x8_64;
                        }
                        sub_141723f80(((struct s_1402bf8d0_44 *)(((uint8_t)(uint64_t)v107 & 1) == 0 ? (uint64_t)v107 : (uint64_t)v107 - 1)), ((struct class_14663e700 *)(*(uint64_u *)(a2->f0x28_64 + 160))));
                        sub_140ebacd0(v105, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                    }
                }
                v108 = ((char *)((void *)v82)) + ((uint64_t)v82->f0x6d_8 << 2);
                v109 = (struct s_140d04520_0 *)VCALL(v108, 5)(v108);
                sub_140d04520(((struct s_140d04520_0 *)(v109 == NULL ? (uint64_t)v109 : (uint64_t)v109 - 72)), v86);
                v110 = v106 != 0;
                if (!v110) {
                    v86->f0x8_32 = v86->f0x8_32 + 1;
                }
                if (local_470 == 0) {
                    v111 = (struct s_140d07710_0 *)local_468;
                    if (v111 != NULL) {
                        sub_140d07710(v111);
                    }
                }
                if (!v110) {
                    sub_145189ef0(v86);
                }
            }
        } else {
            v86 = NULL;
        }
        v112 = (struct s_1445f6360_35 *)a2->f0x28_64;
        if (v36) {
            v113 = (struct s_1445f6360_39 *)a2->f0x50_64;
            if (v113 != NULL) {
                sub_14503e5b0(((struct class_146568df0 *)(v113)));
            }
            local_450 = (uint64_t)v113;
            sub_142157080(v112, v86, &local_450);
            sub_142156fb0(((struct s_142156fb0_0 *)(a2->f0x28_64)));
        } else {
            sub_141559eb0(((struct class_14663e700 *)(v112->f0xa0_64)), v86);
            v114 = (struct s_1445f6360_39 *)a2->f0x50_64;
            if (v114 != NULL) {
                VCALL(v114, 2)(v114);
            }
            sub_141559e60(((struct class_14663e700 *)(*(uint64_u *)(a2->f0x28_64 + 160))));
        }
        if (v86 != NULL) {
            sub_145189ef0(v86);
        }
        if (v39 != NULL) {
            sub_140d07710(v39);
        }
    L_b110:
        v115 = (struct s_1445f6360_48 *)(local_498 & 0xfffffffffffffffc);
        v116 = atomic_add32((uint64_t)&v115->f0x8_32, 0xffffffff);
        if (v116 == 1) {
            v117 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v117->vt->vf12__purecall(v117, v115);
        }
    }
    v118 = (void *)(local_4a8 & 0xfffffffffffffffc);
    v119 = ((char *)(v118)) + 8;
    v120 = atomic_add32((uint64_t)v119, 0xffffffff);
    if (v120 == 1) {
        v121 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v121->vt->vf12__purecall(v121, v118);
    }
    return;
}

void class_14663e450__vf37(uint64_t a1, struct s_1445f7000_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint8_t a6)
{
    struct s_1445f7000_32 *v1;
    uint32_t v2, v7;
    void *v3, *v5, *v6;
    uint64_t v4;
    struct class_14663bde0 *v8;
    uint64_t local_428;

    if (a6 == 0) {
        sub_140b5b640(&local_428, 1024, ((void *)("Can't open %s")), *(uint64_u *)*(uint64_u *)sub_14036b6c0(((void *)(a2->f0x38_64))));
        sub_144d88030(((struct s_1402bf8d0_44 *)(a2->f0x30_64)), &local_428);
    } else {
        v1 = (struct s_1445f7000_32 *)a2->f0x30_64;
        v2 = a5;
        v3 = *(ptr_u *)v1->f0xa8_64;
        if ((uint8_t)sub_144d1d000(v3) == 0) {
            if ((uint8_t)sub_144d1d020(v3) != 0) {
                sub_144d1d4a0(((struct s_1402bf8d0_44 *)(v1)), ((void *)((*(uint64_u *)a4 & 0xfffffffffffffffc) + 12)));
            }
        } else {
            sub_140ebb920(&local_428);
            v4 = *(uint64_u *)a4 & 0xfffffffffffffffc;
            sub_1445c1e10(((void *)(v4 + 12)), *(uint64_u *)v4 & 0x7fffffffffffffff, ((struct s_140343780_0 *)(&local_428)));
            sub_144d1d2f0(((struct s_1402bf8d0_44 *)(a2->f0x30_64)), ((void *)((local_428 & 0xfffffffffffffffc) + 12)));
            v5 = (void *)(local_428 & 0xfffffffffffffffc);
            v6 = ((char *)(v5)) + 8;
            v7 = atomic_add32((uint64_t)v6, 0xffffffff);
            if (v7 == 1) {
                v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v8->vt->vf12__purecall(v8, v5);
            }
        }
        sub_144d1d150(((struct s_1402bf8d0_44 *)(a2->f0x30_64)));
        sub_144d1d060(((struct class_14663e700 *)(a2->f0x30_64)), v2, v2);
        sub_144d1d220(((struct s_1402bf8d0_44 *)(a2->f0x30_64)));
    }
    return;
}

void class_14663e450__vf38(uint64_t a1, struct s_1445f7130_1 *a2, uint64_t a3, struct s_144d1d530_1 *a4, uint64_t a5, uint8_t a6)
{
    uint32_t v1;
    uint8_t local_418[1032];

    if (a6 == 0) {
        sub_140b5b640(local_418, 1024, ((void *)("Can't open %s")), *(uint64_u *)*(uint64_u *)sub_14036b6c0(((void *)(a2->f0x38_64))));
        sub_144d88030(((struct s_1402bf8d0_44 *)(a2->f0x30_64)), local_418);
        return;
    }
    v1 = a5;
    sub_144d1d530(((struct s_1402bf8d0_44 *)(a2->f0x30_64)), a4);
    sub_144d1d150(((struct s_1402bf8d0_44 *)(a2->f0x30_64)));
    sub_144d1d060(((struct class_14663e700 *)(a2->f0x30_64)), v1, v1);
    sub_144d1d220(((struct s_1402bf8d0_44 *)(a2->f0x30_64))); return;
}

int32_t class_14663e450::vf51(uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v7, v10, v11, v15, v19, v23, v24, v28, v29, v32, v33, v35, v36, v37;
    uint64_t v2, v6, v9, v13, v14, v17, v21, v26, v31, v34;
    struct s_1445f71d0_32 *v3;
    struct s_1445f71d0_33 *v4;
    uint128_t v5;
    void *v8, *v12, *v16, *v20, *v25, *v30;
    double v18;
    struct s_1445f71d0_37 *v22;
    struct s_1445f71d0_36 *v27;
    uint8_t local_d8[16];
    uint8_t local_c8[64];
    uint8_t local_88[16];
    uint8_t local_68[24];
    uint64_t local_48;

    v1 = a6;
    v2 = a4;
    *(ptr_u *)&local_c8[56] = a3;
    *(uint32_u *)local_68 = 0;
    *(uint64_u *)local_d8 = 0;
    *(uint64_u *)&local_68[8] = 0;
    if ((uint8_t)this->sub_141be55b0(((struct s_14041fc70_0 *)(local_68)), a3) != 0 && (*(uint32_u *)local_68 & 0x1f) == 12) {
        v3 = ((struct s_1445f71d0_32 *)(*(ptr_u *)&local_68[16]));
        if (v3 != NULL) {
            v4 = (struct s_1445f71d0_33 *)v3->f0x28_64;
            if (v4->f0x90_32 == 7 && (v4->f0x88_8 & 0x20) == 0) {
                v3->f0x8_32 = (v3->f0x8_32 + 1) & 0x8fffffff;
                ((uint64_t (*)(FD_ANYARGS))sub_1417f3cb0)(local_d8,   &v5);
                *(ptr_u *)local_d8 = v3;
                *(uint32_u *)&local_d8[12] = 0;
                goto L_b9;
            }
        }
    }
    v6 = ((uint64_t (*)(FD_ANYARGS))sub_1412aee80)(*(uint64_u *)(*(uint64_u *)(this->f0x88_64 + 584) + 208), &local_48,   &v5);
    v3 = (struct s_1445f71d0_32 *)local_48;
    *(uint32_u *)&local_d8[12] = (v6 & 0xffffffffffffff00) | 1;
    if (v3 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_1417f3cb0)(local_d8,   &v5);
        *(ptr_u *)local_d8 = v3;
    }
L_b9:
    v7 = v1 + a4;
    if (__builtin_expect(!!(v7 > v3->f0x40_32), 0)) {
        ((void (*)(FD_ANYARGS))sub_145bb0290)(((char *)((void *)v3)) + 64, v7,   &v5);
        v3 = ((struct s_1445f71d0_32 *)(((char *)((void *)v3)) + 64));
    }
    if (a2 <= 5) {
        v3 = (struct s_1445f71d0_32 *)a5;
        switch ((uint64_t)a2) {
        case 0:
            if (v1 != 0) {
                v8 = (void *)(*(uint64_u *)local_d8 + 64);
                v9 = 0;
                do {
                    v10 = *(uint32_u *)(((char *)((void *)v3)) + (v9 << 2));
                    *(uint32_u *)local_c8 = 2;
                    *(uint64_u *)&local_c8[8] = 0;
                    *(uint32_u *)&local_c8[16] = v10;
                    ((void (*)(FD_ANYARGS))sub_14174acf0)(v8, (uint32_t)(v2 + v9), local_c8,   &v5);
                    v11 = *(uint32_u *)local_c8;
                    if ((v11 & 0x1e) < 10) goto continue_b18;
                    if ((v11 >> 9) & 1) {
                        v5 = sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
                    } else {
                        ((uint64_t (*)(FD_ANYARGS))sub_145282af0)(local_c8,   &v5);
                    }
                continue_b18:
                    v9 = v9 + 1;
                } while (v1 != v9);
            }
            break;
        case 1:
            if (v1 != 0) {
                v12 = (void *)(*(uint64_u *)local_d8 + 64);
                v13 = 0;
                do {
                    v14 = *(uint64_u *)(((char *)((void *)v3)) + (v13 << 3));
                    *(uint32_u *)local_c8 = 4;
                    *(uint64_u *)&local_c8[8] = 0;
                    *(uint64_u *)&local_c8[16] = v14;
                    ((void (*)(FD_ANYARGS))sub_14174acf0)(v12, (uint32_t)(v2 + v13), local_c8,   &v5);
                    v15 = *(uint32_u *)local_c8;
                    if ((v15 & 0x1e) < 10) goto continue_b54;
                    if ((v15 >> 9) & 1) {
                        v5 = sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
                    } else {
                        ((uint64_t (*)(FD_ANYARGS))sub_145282af0)(local_c8,   &v5);
                    }
                continue_b54:
                    v13 = v13 + 1;
                } while (v1 != v13);
            }
            break;
        case 2:
            if (v1 != 0) {
                v16 = (void *)(*(uint64_u *)local_d8 + 64);
                v17 = 0;
                do {
                    v18 = (double)*(float_u *)(((char *)((void *)v3)) + (v17 << 2));
                    *(uint32_u *)local_c8 = 4;
                    *(uint64_u *)&local_c8[8] = 0;
                    *(double_u *)&local_c8[16] = v18;
                    ((void (*)(FD_ANYARGS))sub_14174acf0)(v16, (uint32_t)(v2 + v17), local_c8,   &v5);
                    v19 = *(uint32_u *)local_c8;
                    if ((v19 & 0x1e) < 10) goto continue_b36;
                    if ((v19 >> 9) & 1) {
                        v5 = sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
                    } else {
                        ((uint64_t (*)(FD_ANYARGS))sub_145282af0)(local_c8,   &v5);
                    }
                continue_b36:
                    v17 = v17 + 1;
                } while (v1 != v17);
            }
            break;
        case 3:
            if (v1 != 0) {
                v20 = (void *)(*(uint64_u *)local_d8 + 64);
                v21 = 0;
                do {
                    v22 = (struct s_1445f71d0_37 *)sub_140ea9360(((struct class_146634c98 *)(this->f0x3b8_64)), ((void *)(*(uint64_u *)(((char *)((void *)v3)) + (v21 << 3)))));
                    *(ptr_u *)local_88 = v22;
                    v22->f0x18_32 = v22->f0x18_32 + 1;
                    sub_140ea9340(((struct s_140ea9340_0 *)(local_c8)), local_88);
                    ((void (*)(FD_ANYARGS))sub_14174acf0)(v20, (uint32_t)(v2 + v21), local_c8,   &v5);
                    v23 = *(uint32_u *)local_c8;
                    if ((v23 & 0x1e) >= 10) {
                        if ((v23 >> 9) & 1) {
                            v5 = sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
                        } else {
                            ((uint64_t (*)(FD_ANYARGS))sub_145282af0)(local_c8,   &v5);
                        }
                    }
                    v24 = v22->f0x18_32;
                    v22->f0x18_32 = v24 - 1;
                    if (v24 == 1) {
                        ((struct s_140d0a190_0 * (*)(FD_ANYARGS))sub_140d0a190)(v22, __noarg,   &v5);
                    }
                    v21 = v21 + 1;
                } while (v1 != v21);
            }
            break;
        case 4:
            if (v1 != 0) {
                v25 = (void *)(*(uint64_u *)local_d8 + 64);
                v26 = 0;
                do {
                    v27 = (struct s_1445f71d0_36 *)sub_1445c1c80(((struct class_146634c98 *)(this->f0x3b8_64)), ((void *)(*(uint64_u *)(((char *)((void *)v3)) + (v26 << 3)))), 0xffffffffffffffff);
                    *(ptr_u *)local_88 = v27;
                    v27->f0x18_32 = v27->f0x18_32 + 1;
                    sub_140ea9340(((struct s_140ea9340_0 *)(local_c8)), local_88);
                    ((void (*)(FD_ANYARGS))sub_14174acf0)(v25, (uint32_t)(v2 + v26), local_c8,   &v5);
                    v28 = *(uint32_u *)local_c8;
                    if ((v28 & 0x1e) >= 10) {
                        if ((v28 >> 9) & 1) {
                            v5 = sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
                        } else {
                            ((uint64_t (*)(FD_ANYARGS))sub_145282af0)(local_c8,   &v5);
                        }
                    }
                    v29 = v27->f0x18_32;
                    v27->f0x18_32 = v29 - 1;
                    if (v29 == 1) {
                        ((struct s_140d0a190_0 * (*)(FD_ANYARGS))sub_140d0a190)(v27, __noarg,   &v5);
                    }
                    v26 = v26 + 1;
                } while (v1 != v26);
            }
            break;
        case 5:
            if (v1 != 0) {
                v30 = (void *)(*(uint64_u *)local_d8 + 64);
                v31 = v1;
                do {
                    *(uint32_u *)local_c8 = 0;
                    *(uint64_u *)&local_c8[8] = 0;
                    sub_140ea9c60(((struct class_146634c98 *)(this->f0x3b8_64)), ((struct s_140ea9c60_1 *)(v3)), ((struct s_140ea9c60_2 *)(local_c8)));
                    ((void (*)(FD_ANYARGS))sub_14174acf0)(v30, (uint32_t)v2, local_c8,   &v5);
                    v32 = *(uint32_u *)local_c8;
                    if ((v32 & 0x1e) < 10) goto continue_b62;
                    if ((v32 >> 9) & 1) {
                        v5 = sub_141a1bbd0(((struct s_14041fc70_0 *)(local_c8)));
                    } else {
                        ((uint64_t (*)(FD_ANYARGS))sub_145282af0)(local_c8,   &v5);
                    }
                continue_b62:
                    v3 = ((struct s_1445f71d0_32 *)(((char *)((void *)v3)) + 48));
                    v2 = (uint32_t)v2 + 1;
                    v31 = v31 - 1;
                } while (v31 != 0);
            }
            break;
        default:
            __unreachable();
        }
    }
    if (__builtin_expect(!!(*(uint8_t *)&local_d8[12] == 0), 0)) {
        v33 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    } else {
        v34 = *(uint64_u *)local_d8;
        v35 = a7;
        *(uint32_u *)local_88 = 0;
        *(uint64_u *)&local_88[8] = 0;
        sub_140d04cd0(((struct s_1409d5650_0 *)(local_88)), ((void *)(v34)));
        *(uint64_u *)local_d8 = 0;
        *(uint128_t *)local_c8 = v_eq32x4(v5, v5);
        *(uint64_u *)&local_c8[16] = 0;
        *(uint32_u *)&local_c8[24] = 0;
        sub_140596900(this, ((struct s_140596900_1 *)(local_88)), ((struct s_140596900_2 *)(local_c8)));
        v33 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf49)(this, *(uint64_u *)&local_c8[56], local_c8, v35);
        if ((*(uint8_t *)&local_c8[24] & 0x40) != 0) {
            sub_140eaec00(((struct s_14041f4b0_38 *)(local_c8)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_c8[32])));
        }
        v36 = *(uint32_u *)local_88;
        if ((v36 & 0x1e) >= 10) {
            if ((v36 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
            }
        }
    }
    v37 = *(uint32_u *)local_68;
    if ((v37 & 0x1e) >= 10) {
        if ((v37 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_68)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_68)));
        }
    }
    sub_1417f3cb0(local_d8);
    return v33;
}

int32_t class_14663e450::vf52(void *a2, uint32_t a3, uint32_t a4)
{
    struct s_1445f7710_32 *v1;
    struct s_1445f7710_33 *v2;
    uint32_t v3, v6, v7;
    void *v4;
    uint128_t v5;
    uint8_t local_b0[24];
    uint8_t local_90[16];
    uint64_t local_70;
    uint8_t local_68[40];

    *(uint32_u *)local_b0 = 0;
    *(uint64_u *)&local_b0[8] = 0;
    if ((uint8_t)this->sub_141be55b0(((struct s_14041fc70_0 *)(local_b0)), a2) != 0 && (*(uint32_u *)local_b0 & 0x1f) == 12) {
        v1 = ((struct s_1445f7710_32 *)(*(ptr_u *)&local_b0[16]));
        if (v1 != NULL) {
            v2 = (struct s_1445f7710_33 *)v1->f0x28_64;
            if (__builtin_expect(!!(v2->f0x90_32 == 7 && (v2->f0x88_8 & 0x20) == 0), 0)) {
                v3 = ((uint64_t)this & 0xffffffffffffff00) | 1;
                if (v1->f0x40_32 == a3) goto L_b6;
                sub_145bb0290(((struct s_140e76630_0 *)(((char *)((void *)v1)) + 64)), a3);
                goto L_b6;
            }
        }
    }
    sub_1412aee80(((struct class_14663e220 *)(*(uint64_u *)(*(uint64_u *)(this->f0x88_64 + 584) + 208))), &local_70);
    v4 = (void *)local_70;
    ((void (*)(FD_ANYARGS))sub_145bb0290)(((char *)(v4)) + 64, a3,   &v5);
    *(uint32_u *)local_90 = 0;
    *(uint64_u *)&local_90[8] = 0;
    sub_140d04cd0(((struct s_1409d5650_0 *)(local_90)), v4);
    *(uint128_t *)local_68 = v_eq32x4(v5, v5);
    *(uint64_u *)&local_68[16] = 0;
    *(uint32_u *)&local_68[24] = 0;
    sub_140596900(this, ((struct s_140596900_1 *)(local_90)), ((struct s_140596900_2 *)(local_68)));
    v3 = ((uint32_t (*)(FD_ANYARGS))this->vt->vf49)(this, a2, local_68, a4);
    if ((*(uint8_t *)&local_68[24] & 0x40) != 0) {
        sub_140eaec00(((struct s_14041f4b0_38 *)(local_68)), ((struct s_140595c10_1 *)(*(uint64_u *)&local_68[32])));
    }
    v6 = *(uint32_u *)local_90;
    if (__builtin_expect(!!((v6 & 0x1e) >= 10), 0)) {
        if ((v6 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_90)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_90)));
        }
    }
L_b6:
    v7 = *(uint32_u *)local_b0;
    if ((v7 & 0x1e) >= 10) {
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_b0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_b0)));
        }
    }
    return v3;
}

int32_t class_14663e450::vf53(void *a2)
{
    uint32_t v1, v4;
    struct s_1445f78b0_32 *v2;
    struct s_1445f78b0_33 *v3;
    uint8_t local_28[24];

    *(uint32_u *)local_28 = 0;
    *(uint64_u *)&local_28[8] = 0;
    if ((uint8_t)this->sub_141be55b0(((struct s_14041fc70_0 *)(local_28)), a2) == 0) {
        v1 = 0;
    } else {
        v2 = ((struct s_1445f78b0_32 *)(*(ptr_u *)&local_28[16]));
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = (struct s_1445f78b0_33 *)v2->f0x28_64;
            if (v3->f0x90_32 != 7 || (v3->f0x88_8 & 0x20) != 0) {
                v1 = 0;
            } else {
                v1 = v2->f0x40_32;
            }
        }
    }
    v4 = *(uint32_u *)local_28;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_28)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_28)));
        }
    }
    return v1;
}

int32_t class_14663e450::vf54(uint32_t a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6)
{
    uint64_t v1, v7, v14, v20, v22, v27, v28, v29, v32, v46, v47, v48, v53, v54, v61, v68, v69, v73, v75,
        v76, v78, v82, v85;
    uint32_t v2, v10, v11, v13, v16, v17, v18, v19, v24, v36, v37, v41, v42, v45, v51, v52, v60, v62,
        v63, v64, v65, v71, v81, v84;
    struct s_1445f7930_32 *v3;
    struct s_1445f7930_33 *v4;
    struct s_1445f7930_34 *v5;
    void *v6, *v8, *v30, *v38, *v39, *v49, *v57, *v58, *v66, *v70, *v74, *v79;
    struct s_1445f7930_36 *v9;
    struct s_1445f7930_37 *v12;
    struct s_1445f7930_38 *v15;
    struct s_1445f7930_51 *v21;
    struct s_1445f8a00_0 *v23;
    struct s_1445f7930_45 *v25;
    bool v26;
    struct s_1445f7930_46 *v31;
    struct s_1445f7930_47 *v33;
    struct s_1445f7930_48 *v34;
    struct s_1445f7930_49 *v35;
    struct s_1445f7930_50 *v40;
    struct s_1445f7930_39 *v43;
    struct s_1445f8a00_0 *v44;
    struct s_1445f7930_40 *v50;
    struct s_1445f7930_41 *v55;
    struct s_1445f7930_42 *v56;
    struct s_1445f7930_43 *v59;
    struct class_14663bde0 *v67;
    struct s_1445f7930_53 *v72;
    struct s_1445f7930_54 *v77;
    struct s_1445f7930_55 *v80;
    struct s_1445f7930_52 *v83;
    struct s_1445f7930_44 *v86;
    float v87;
    double v88;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_74;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_60[24];

    v1 = a4;
    *(uint32_u *)local_60 = 0;
    *(uint64_u *)&local_60[8] = 0;
    if (__builtin_expect(!!((uint8_t)this->sub_141be55b0(((struct s_14041fc70_0 *)(local_60)), a3) == 0), 0)) {
        v2 = 0;
    } else if ((*(uint32_u *)local_60 & 0x1f) != 12) {
        v2 = 0;
    } else {
        v3 = ((struct s_1445f7930_32 *)(*(ptr_u *)&local_60[16]));
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_1445f7930_33 *)v3->f0x28_64;
            if (__builtin_expect(!!(v4->f0x90_32 != 7), 0)) {
                v2 = 0;
            } else if ((v4->f0x88_8 & 0x20) != 0) {
                v2 = 0;
            } else {
                v5 = (struct s_1445f7930_34 *)sub_1445ce840(((struct class_146636ac0 *)(this->f0x10_64)));
                v5->f0x30_32 = 0;
                v6 = ((char *)((void *)v5)) + 16;
                local_80 = (uint64_t)v5;
                v7 = v5->f0x18_64;
                local_88 = (uint64_t)v6;
                sub_1445f8a00(((struct s_1401ca7b0_38 *)(v6)), v6, 1);
                if (v7 == 0) {
                    v8 = *(ptr_u *)local_88;
                    if (v8 != NULL) {
                        v9 = ((struct s_140003730_35 *)(*(ptr_u *)(local_80 + 40)));
                        *(ptr_u *)v8 = v9;
                        v9->f0x18_32 = v9->f0x18_32 + 1;
                    }
                }
                v2 = (v7 & 0xffffffffffffff00) | 1;
                if (__builtin_expect(!!(a2 <= 5), 0)) {
                    v10 = v3->f0x40_64;
                    v11 = a6;
                    v12 = (struct s_1445f7930_37 *)a5;
                    switch ((uint64_t)a2) {
                    case 0:
                        v13 = v10 < v11 ? v10 : v11;
                        if (__builtin_expect(!!(v13 != 0), 0)) {
                            v14 = 0;
                            do {
                                v15 = (struct s_1445f7930_38 *)sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)v3)) + 64)), (uint32_t)(v1 + v14));
                                v16 = v15->f0x0_32 & 0x1f;
                                if (v16 == 0) {
                                    v17 = v16;
                                } else {
                                    v17 = v15->f0x10_32;
                                }
                                *(uint32_u *)(((char *)((void *)v12)) + (v14 << 2)) = v17;
                                v14 = v14 + 1;
                            } while (v13 != v14);
                            v18 = v13;
                            goto L_b38;
                        }
                        break;
                    case 1:
                        v19 = v10 < v11 ? v10 : v11;
                        if (v19 != 0) {
                            v20 = 0;
                            do {
                                v21 = (struct s_1445f7930_51 *)sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)v3)) + 64)), (uint32_t)(v1 + v20));
                                if ((v21->f0x0_8 & 0x1f) == 0) {
                                    v22 = 0;
                                } else {
                                    v22 = v21->f0x10_64;
                                }
                                *(uint64_u *)(((char *)((void *)v12)) + (v20 << 3)) = v22;
                                v20 = v20 + 1;
                            } while (v19 != v20);
                        }
                        break;
                    case 2:
                        v18 = v10 < v11 ? v10 : v11;
                        goto L_b38;
                    case 3:
                        v23 = (struct s_1445f8a00_0 *)local_88;
                        v24 = v10 < v11 ? v10 : v11;
                        v25 = (struct s_1445f7930_45 *)local_80;
                        v26 = v24 == 0;
                        v27 = v24 + v26;
                        v28 = v25->f0x18_64;
                        sub_1445f8a00(v23, v23, v27);
                        v29 = v27 - v28;
                        if (v27 > v28) {
                            v30 = (void *)((v28 << 3) + v25->f0x10_64);
                            do {
                                if (v30 != NULL) {
                                    v31 = (struct s_1445f7930_46 *)v25->f0x28_64;
                                    *(ptr_u *)v30 = v31;
                                    v31->f0x18_32 = v31->f0x18_32 + 1;
                                }
                                v30 = ((char *)(v30)) + 8;
                                v29 = v29 - 1;
                            } while (v29 != 0);
                        }
                        if (!v26) {
                            local_88 = v24;
                            v32 = 0;
                            do {
                                v33 = (struct s_1445f7930_47 *)sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)v3)) + 64)), (uint32_t)(v1 + v32));
                                if ((v33->f0x0_8 & 0x1f) == 0) {
                                    *(uint64_u *)(((char *)((void *)v12)) + (v32 << 3)) = 0;
                                } else {
                                    v34 = (struct s_1445f7930_48 *)v33->f0x10_64;
                                    v35 = (struct s_1445f7930_49 *)local_80;
                                    v36 = v34->f0x18_32;
                                    *(uint64_u *)(((char *)((void *)v12)) + (v32 << 3)) = v34->f0x0_64;
                                    v37 = v35->f0x30_32;
                                    v35->f0x30_32 = v37 + 1;
                                    v38 = (void *)v35->f0x10_64;
                                    v34->f0x18_32 = v36 + 2;
                                    v39 = ((char *)(v38)) + ((uint64_t)v37 << 3);
                                    v40 = ((struct s_1402bd670_32 *)(*(ptr_u *)v39));
                                    v41 = v40->f0x18_32;
                                    v40->f0x18_32 = v41 - 1;
                                    if (v41 == 1) {
                                        sub_140d0a190(v40, ((uint64_t)(v35)));
                                        v35 = (struct s_1445f7930_49 *)__clobbered_rdx;
                                    }
                                    *(ptr_u *)v39 = v34;
                                    v42 = v34->f0x18_32;
                                    v34->f0x18_32 = v42 - 1;
                                    if (v42 == 1) {
                                        sub_140d0a190(v34, ((uint64_t)(v35)));
                                    }
                                }
                                v32 = v32 + 1;
                            } while (local_88 != v32);
                        }
                        break;
                    case 4:
                        v43 = (struct s_1445f7930_39 *)local_80;
                        v44 = (struct s_1445f8a00_0 *)local_88;
                        v45 = v10 < v11 ? v10 : v11;
                        local_74 = v45;
                        v46 = v45 + (v45 == 0);
                        v47 = v43->f0x18_64;
                        sub_1445f8a00(v44, v44, v46);
                        v48 = v46 - v47;
                        if (v46 > v47) {
                            v49 = (void *)((v47 << 3) + v43->f0x10_64);
                            do {
                                if (v49 != NULL) {
                                    v50 = (struct s_1445f7930_40 *)v43->f0x28_64;
                                    *(ptr_u *)v49 = v50;
                                    v50->f0x18_32 = v50->f0x18_32 + 1;
                                }
                                v49 = ((char *)(v49)) + 8;
                                v48 = v48 - 1;
                            } while (v48 != 0);
                        }
                        if (v10 == 0) {
                            v51 = v43->f0x8_32;
                            v52 = 0;
                        } else {
                            local_70 = v10;
                            v53 = 0;
                            v54 = 0;
                            do {
                                v55 = (struct s_1445f7930_41 *)sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)v3)) + 64)), (uint32_t)(v1 + v53));
                                if ((v55->f0x0_8 & 0x1f) == 0) goto continue_b34;
                                v56 = (struct s_1445f7930_42 *)v55->f0x10_64;
                                v57 = *(ptr_u *)local_88;
                                v56->f0x18_32 = v56->f0x18_32 + 2;
                                v58 = ((char *)(v57)) + (v53 << 3);
                                v59 = ((struct s_1402bd670_32 *)(*(ptr_u *)v58));
                                v60 = v59->f0x18_32;
                                v59->f0x18_32 = v60 - 1;
                                if (v60 == 1) {
                                    sub_140d0a190(v59, __noarg);
                                }
                                *(ptr_u *)v58 = v56;
                                v61 = sub_140d42760(((struct s_140d42660_33 *)(v56)));
                                v62 = v56->f0x18_32;
                                v56->f0x18_32 = v62 - 1;
                                v54 = (uint32_t)(v54 + v61 + 1);
                                if (v62 == 1) {
                                    sub_140d0a190(v56, __noarg);
                                }
                            continue_b34:
                                v53 = v53 + 1;
                            } while (local_70 != v53);
                            v43 = (struct s_1445f7930_39 *)local_80;
                            v63 = (uint32_t)((v54 << 1) + 4095) & 0xfffff000;
                            v64 = v43->f0x8_32;
                            if (v64 < v63) {
                                v52 = v63;
                                goto L_b76;
                            }
                            v51 = v64;
                            v52 = v63;
                        }
                        v65 = v51 - v52;
                        if (v51 <= v52 || v65 < 4097) {
                            v66 = (void *)v43->f0x0_64;
                            goto L_b81;
                        }
                    L_b76:
                        v67 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v68 = v43->f0x0_64;
                        v69 = v52;
                        v70 = (void *)(uint64_t)v67->vt;
                        if (v68 == 0) {
                            v66 = (void *)((struct class_14663bde0_vtbl *)v70)->vf10__purecall(v67, v69, 0);
                        } else {
                            v66 = (void *)((struct class_14663bde0_vtbl *)v70)->vf11__purecall(v67, v68, v69);
                        }
                        v43->f0x0_64 = (uint64_t)v66;
                        v43->f0x8_32 = v52;
                    L_b81:
                        v71 = local_74;
                        v72 = (struct s_1445f7930_53 *)local_88;
                        if (v71 != 0) {
                            v73 = 0;
                            v74 = v66;
                            do {
                                v75 = v73 << 3;
                                local_68 = *(uint64_u *)*(uint64_u *)(v72->f0x0_64 + v75);
                                for (;;) {
                                    v76 = sub_140d42820(&local_68);
                                    if ((uint32_t)v76 == 0) break;
                                    *(uint16_u *)v66 = v76;
                                    v66 = ((char *)(v66)) + 2;
                                }
                                *(uint16_u *)v66 = 0;
                                v66 = ((char *)(v66)) + 2;
                                *(ptr_u *)(((char *)((void *)v12)) + v75) = v74;
                                v73 = v73 + 1;
                                v74 = v66;
                            } while (v73 != v71);
                        }
                        v77 = (struct s_1445f7930_54 *)local_80;
                        v78 = v77->f0x18_64;
                        sub_1445f8a00(v72, v72, 1);
                        if (v78 == 0) {
                            v79 = (void *)v72->f0x0_64;
                            if (v79 != NULL) {
                                v80 = (struct s_1445f7930_55 *)v77->f0x28_64;
                                *(ptr_u *)v79 = v80;
                                v80->f0x18_32 = v80->f0x18_32 + 1;
                            }
                        }
                        break;
                    case 5:
                        v81 = v10 < v11 ? v10 : v11;
                        if (v81 != 0) {
                            v82 = v81;
                            do {
                                v83 = (struct s_1445f7930_52 *)sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)v3)) + 64)), (uint32_t)v1);
                                if ((v12->f0x18_8 & 0x40) != 0) {
                                    sub_140eaec00(v12, ((struct s_140595c10_1 *)(v12->f0x20_64)));
                                    v12->f0x10_64 = 0;
                                }
                                v12->f0x18_32 = 0;
                                if ((v83->f0x0_8 & 0x1f) != 0) {
                                    sub_140596900(this, ((struct s_140596900_1 *)(v83)), ((struct s_140596900_2 *)(v12)));
                                }
                                v1 = (uint32_t)v1 + 1;
                                v12 = ((struct s_14041f4b0_38 *)(((char *)((void *)v12)) + 48));
                                v82 = v82 - 1;
                            } while (v82 != 0);
                        }
                        break;
                    default:
                        __unreachable();
                    }
                }
            }
        }
    }
L_b17:
    v84 = *(uint32_u *)local_60;
    if ((v84 & 0x1e) >= 10) {
        if ((v84 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_60)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_60)));
        }
    }
    return v2;
L_b38:
    if (v18 == 0) goto L_b17;
    v85 = 0;
    do {
        v86 = (struct s_1445f7930_44 *)sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)v3)) + 64)), (uint32_t)(v1 + v85));
        if ((v86->f0x0_8 & 0x1f) == 0) {
            v87 = 0.0f;
        } else {
            v88 = v86->f0x10_f64;
            v87 = (float)v88;
        }
        *(float_u *)(((char *)((void *)v12)) + (v85 << 2)) = v87;
        v85 = v85 + 1;
    } while (v18 != v85);
    goto L_b17;
}

int32_t class_14663e450::vf55(void *a2)
{
    uint64_t v1;
    uint32_t v2;
    uint8_t local_30[16];

    *(uint32_u *)local_30 = 0;
    *(uint64_u *)&local_30[8] = 0;
    v1 = this->sub_141be55b0(((struct s_14041fc70_0 *)(local_30)), a2);
    v2 = *(uint32_u *)local_30;
    if ((v2 & 0x1e) < 10) {
        return v1;
    }
    if ((v2 >> 9) & 1) {
        sub_141a1bbd0(((struct s_14041fc70_0 *)(local_30)));
    } else {
        sub_145282af0(((struct s_14041fc70_0 *)(local_30)));
    }
    return (uint64_t)(uint32_t)v1;
}

uint64_t class_14663e450::vf56()
{
    uint64_t rdx;
    uint64_t r8;
    uint64_t r9;
    void *v1;
    uint64_t local_18;
    uint64_t local_8;
    uint8_t stack_arg_0[8];

    local_8 = (uint64_t)stack_arg_0;
    v1 = (void *)(uint64_t)this->vt;
    local_18 = (uint64_t)stack_arg_0;
    return ((struct class_14663e450_vtbl *)v1)->vf58(this, rdx, r8, r9);
}

int32_t class_14663e450::vf57(void *a2, struct s_140596900_2 *a3, struct s_140ea9c60_1 *a4, uint32_t a5)
{
    uint64_t rbp;
    uint32_t v1, v13, v15, v20, v22;
    bool v2;
    uint64_t v3, v5, v7, v8, v9, v12, v18, v19;
    uint8_t v4, v17;
    struct class_14663bde0 *v6;
    struct s_1411feaf0_1 *v10;
    struct s_1445f7ed0_32 *v11, *v14, *v16;
    struct class_14663bde0 *v21;
    uint8_t local_2c0[16];
    uint32_t local_29c;
    uint8_t local_298[16];
    uint8_t local_278[568];

    v1 = a5;
    v2 = v1 < 11;
    if (v2) {
        if (v1 == 0) {
            v3 = (uint64_t)local_278;
            v4 = 1;
            goto L_b10;
        }
        v5 = v1;
        v3 = (uint64_t)local_278;
    } else {
        v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3 = v6->vt->vf14__purecall(v6, this, (uint64_t)v1 << 5, 0);
        if (v3 == 0) {
            v7 = v1;
            do {
                sub_140ea9c60(((struct class_146634c98 *)(this->f0x3b8_64)), a4, 0);
                a4 = ((struct s_140ea9c60_1 *)(((char *)((void *)a4)) + 48));
                v7 = v7 - 1;
            } while (v7 != 0);
            v3 = 0;
            v4 = 0;
            goto L_b10;
        }
        v5 = v1;
    }
    v8 = v5 << 5;
    rbp = 0;
    do {
        v9 = v3 + rbp;
        *(uint32_u *)v9 = 0;
        *(uint64_u *)(v9 + 8) = 0;
        sub_140ea9c60(((struct class_146634c98 *)(this->f0x3b8_64)), a4, ((struct s_140ea9c60_2 *)(v9)));
        rbp = rbp + 32;
        a4 = ((struct s_140ea9c60_1 *)(((char *)((void *)a4)) + 48));
    } while (v8 != rbp);
    v4 = 0;
L_b10:
    *(uint32_u *)local_2c0 = 0;
    *(uint64_u *)&local_2c0[8] = 0;
    if (__builtin_expect(!!(this->f0xc0_64 != 0), 1)) {
        v10 = (struct s_1411feaf0_1 *)this->sub_1445f8910(a2);
        if (v10 != NULL) {
            v11 = (struct s_1445f7ed0_32 *)this->f0x88_64;
            sub_140d3d9e0();
            *(uint32_u *)local_298 = v1;
            v12 = sub_1411feaf0(v11, v10, ((uint64_t)(&g_149e31260)), ((struct s_140596330_34 *)(local_2c0)), ((uint64_t)(local_298)), v3, 0, 1);
            goto L_b22;
        }
    }
    *(uint32_u *)local_298 = 0;
    *(uint64_u *)&local_298[8] = 0;
    if (__builtin_expect(!!((uint8_t)this->sub_141be55b0(((struct s_14041fc70_0 *)(local_298)), a2) == 0), 1)) {
        v13 = 0;
    } else {
        v14 = (struct s_1445f7ed0_32 *)this->f0x88_64;
        sub_140d3d9e0();
        local_29c = v1;
        sub_1411feaf0(v14, ((struct s_1411feaf0_1 *)(local_298)), ((uint64_t)(&g_149e31260)), ((struct s_140596330_34 *)(local_2c0)), ((uint64_t)(&local_29c)), v3, 0, 1);
        v13 = (rbp & 0xffffffffffffff00) | 1;
    }
    v15 = *(uint32_u *)local_298;
    if ((v15 & 0x1e) < 10) {
        v12 = v15;
    } else if ((v15 >> 9) & 1) {
        ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(local_298,   &v12);
    } else {
        v12 = sub_145282af0(((struct s_14041fc70_0 *)(local_298)));
    }
    if ((uint8_t)v13 != 0) {
    L_b22:
        v16 = (struct s_1445f7ed0_32 *)this->f0x88_64;
        v17 = v16->f0xb8_8;
        v13 = ((uint64_t)(uint32_t)((v12 & 0xffffffffffffff00) | v17) & 0xffffffffffffff00) | (v17 ^ 1);
        if (__builtin_expect(!!(v17 == 1), 0)) {
            sub_14571e570(v16);
        } else if (a3 != NULL) {
            sub_140596900(this, ((struct s_140596900_1 *)(local_2c0)), a3);
        }
    }
    if (v4 == 0) {
        v18 = v3;
        v19 = v1;
        do {
            v20 = *(uint32_u *)v18;
            if ((v20 & 0x1e) < 10) goto continue_b31;
            if ((v20 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(v18)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(v18)));
            }
        continue_b31:
            v18 = v18 + 32;
            v19 = v19 - 1;
        } while (v19 != 0);
    }
    if (__builtin_expect(!!(!v2), 1)) {
        v21 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v21->vt->vf12__purecall(v21, v3);
    }
    v22 = *(uint32_u *)local_2c0;
    if ((v22 & 0x1e) >= 10) {
        if ((v22 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_2c0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_2c0)));
        }
    }
    return v13;
}

int32_t class_14663e450::vf58(void *a2, struct s_140596900_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v4;
    uint64_t v3;
    struct s_1411feaf0_1 *v5;
    struct s_1445f8170_32 *v6, *v9, *v11;
    uint32_t v7, v8, v10, v12, v14;
    struct s_1445f8170_33 *v13;
    struct class_14663bde0 *v15;
    uint8_t local_a0[16];
    uint8_t local_80[16];
    uint32_t local_5c;
    uint8_t local_58[24];

    v1 = (void *)a5;
    *(uint128_t *)local_58 = 0;
    *(uint64_u *)&local_58[16] = 0;
    this->sub_1445f8480(((struct s_1401ca7b0_38 *)(local_58)), a4, v1);
    v2 = *(ptr_u *)local_58;
    v3 = *(uint64_u *)&local_58[8];
    *(uint32_u *)local_80 = 0;
    *(uint64_u *)&local_80[8] = 0;
    v4 = (uint32_t)v3 == 0 ? NULL : v2;
    if (this->f0xc0_64 != 0) {
        v5 = (struct s_1411feaf0_1 *)this->sub_1445f8910(a2);
        if (v5 != NULL) {
            v6 = (struct s_1445f8170_32 *)this->f0x88_64;
            sub_140d3d9e0();
            *(uint32_u *)local_a0 = v3;
            sub_1411feaf0(v6, v5, ((uint64_t)(&g_149e31260)), ((struct s_140596330_34 *)(local_80)), ((uint64_t)(local_a0)), ((uint64_t)(v4)), 0, 1);
            goto L_b11;
        }
    }
    *(uint32_u *)local_a0 = 0;
    *(uint64_u *)&local_a0[8] = 0;
    if ((uint8_t)this->sub_141be55b0(((struct s_14041fc70_0 *)(local_a0)), a2) == 0) {
        v7 = *(uint32_u *)local_a0;
        if ((v7 & 0x1e) < 10) {
            v8 = 0;
            goto L_b17;
        }
        if ((v7 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a0)));
            v8 = 0;
            goto L_b17;
        }
        sub_145282af0(((struct s_14041fc70_0 *)(local_a0)));
        v8 = 0;
        goto L_b17;
    }
    v9 = (struct s_1445f8170_32 *)this->f0x88_64;
    sub_140d3d9e0();
    local_5c = v3;
    sub_1411feaf0(v9, ((struct s_1411feaf0_1 *)(local_a0)), ((uint64_t)(&g_149e31260)), ((struct s_140596330_34 *)(local_80)), ((uint64_t)(&local_5c)), ((uint64_t)(v4)), 0, 1);
    v10 = *(uint32_u *)local_a0;
    if ((v10 & 0x1e) >= 10) {
        if ((v10 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a0)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_a0)));
        }
    }
L_b11:
    v11 = (struct s_1445f8170_32 *)this->f0x88_64;
    if (v11->f0xb8_8 == 1) {
        sub_14571e570(v11);
        v8 = 0;
    } else if (a3 == NULL) {
        v8 = 1;
    } else {
        sub_140596900(this, ((struct s_140596900_1 *)(local_80)), a3);
        v8 = 1;
    }
L_b17:
    v12 = *(uint32_u *)local_80;
    if ((v12 & 0x1e) >= 10) {
        if ((v12 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_80)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(local_80)));
        }
    }
    if (v3 != 0) {
        v13 = ((struct s_14041fc70_0 *)(((char *)(v2)) + (v3 << 5) - 32));
        do {
            v14 = v13->f0x0_32;
            if ((v14 & 0x1e) <= 9) goto continue_b24;
            if ((v14 >> 9) & 1) {
                sub_141a1bbd0(v13);
            } else {
                sub_145282af0(v13);
            }
        continue_b24:
            v13 = ((struct s_14041fc70_0 *)(((char *)((void *)v13)) - 32));
            v3 = v3 - 1;
        } while (v3 != 0);
        v2 = *(ptr_u *)local_58;
    }
    if (v2 != NULL) {
        v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v15->vt->vf12__purecall(v15, v2);
    }
    return v8;
}

void class_14663e450::vf62(struct s_1402bd790_1 *a2)
{
    struct s_1445f83c0_32 *v1, *v4;
    uint64_t v2;
    uint64_t v3, v9;
    void *v5, *v6, *v7;
    struct s_144d88970_0 *v8;
    struct class_14663bde0 *v10;

    v1 = (struct s_1445f83c0_32 *)this->f0x60_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    if (v2 - 1 < 0) {
        return;
    }
    v3 = -v2;
    do {
        v4 = (struct s_1445f83c0_32 *)this->f0x60_64;
        v5 = (void *)v4->f0x0_64;
        v6 = ((char *)(v5)) + (v2 << 3);
        v7 = ((char *)(v6)) - 8;
        v8 = ((struct class_14663e700 *)(*(ptr_u *)v7));
        if (v8 == NULL) {
            v9 = v4->f0x8_64;
            if (v9 != 1) {
                memmove(v7, v6, (v9 + v3) << 3);
                v4->f0x8_64 = v4->f0x8_64 - 1;
            } else {
                if (v4->f0x10_64 >= 2) {
                    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v10->vt->vf12__purecall(v10, v5, v9);
                    v4->f0x0_64 = 0;
                    v4->f0x10_64 = 0;
                }
                v4->f0x8_64 = 0;
            }
        } else {
            sub_144d88970(v8, a2, 0);
        }
        v2 = v2 - 1;
        v3 = v3 + 1;
    } while (v2 > 0);
    return;
}

void class_14663e450::sub_1445f8480(struct s_1401ca7b0_38 *a2, void *a3, void *a4)
{
    uint64_t rax;
    struct s_14503e5c0_0 *v1;
    uint64_t v2, v5, v20, v24, v25, v29, v31;
    struct s_1445f8480_33 *v3;
    uint32_t v4, v8, v10, v11, v12, v13, v14, v18, v19, v22, v26, v27, v28, v30;
    struct class_14663bde0 *v6;
    int8_t v7, v23;
    void *v9, *v15, *v16, *v21;
    struct s_1445f8480_32 *v17;
    uint8_t local_a8[32];
    uint8_t local_88[32];
    uint8_t local_68[16];

    *(ptr_u *)&local_68[8] = this;
    sub_140433170(local_a8);
    v1 = ((struct class_146568df0 *)(*(ptr_u *)local_a8));
    if (v1 != NULL) {
        ((void (*)(FD_ANYARGS))sub_14503e5c0)(v1,   &rax);
    }
    v2 = a2->f0x8_64;
    if (__builtin_expect(!!(v2 != 0), 0)) {
        v3 = (struct s_1445f8480_33 *)((v2 << 5) + a2->f0x0_64 - 32);
        do {
            v4 = v3->f0x0_32;
            if ((v4 & 0x1e) <= 9) {
                rax = v4;
                goto continue_b64;
            }
            if ((v4 >> 9) & 1) {
                ((uint128_t (*)(FD_ANYARGS))sub_141a1bbd0)(v3,   &rax);
            } else {
                ((uint64_t (*)(FD_ANYARGS))sub_145282af0)(v3,   &rax);
            }
        continue_b64:
            v3 = ((struct s_1400beae0_2 *)(((char *)((void *)v3)) - 32));
            v2 = v2 - 1;
        } while (v2 != 0);
        if (a2->f0x10_64 >= 2) {
            v5 = a2->f0x0_64;
            if (v5 != 0) {
                v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                v6->vt->vf12__purecall(v6, v5,   &rax);
                a2->f0x0_64 = 0;
            }
            a2->f0x10_64 = 0;
        }
    }
    a2->f0x8_64 = 0;
    if (a3 == NULL) {
        return;
    }
    *(uint32_u *)local_a8 = 0;
    *(uint64_u *)&local_a8[8] = 0;
    v7 = *(uint8_t *)a3;
    v8 = 0;
    for (;;) {
    continue_b5:
        if (v7 == 37) {
            v9 = ((char *)(a3)) + 2;
            v10 = (uint32_t)*(uint8_t *)(((char *)(a3)) + 1) - 98;
            if (v10 <= 19) {
                switch ((uint64_t)v10) {
                case 0:
                    v11 = *(uint32_u *)a4;
                    if (__builtin_expect(!!((v8 & 0x1e) >= 10), 0)) {
                        if ((v8 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
                        }
                    }
                    v12 = (*(uint32_u *)local_a8 & 0xffffffe0) + 1;
                    *(uint32_u *)local_a8 = v12;
                    *(uint8_t *)&local_a8[16] = v11 != 0;
                    v8 = v12;
                    a4 = ((char *)(a4)) + 8;
                    goto L_b29;
                case 1: case 3: case 5: case 7: case 8: case 9: case 11: case 13: case 14: case 15: case 16: case 18:
                    break;
                case 2:
                    v13 = *(uint32_u *)a4;
                    if (__builtin_expect(!!((v8 & 0x1e) >= 10), 0)) {
                        if ((v8 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
                        }
                    }
                    v14 = (*(uint32_u *)local_a8 & 0xffffffe0) | 2;
                    *(uint32_u *)local_a8 = v14;
                    *(uint32_u *)&local_a8[16] = v13;
                    v8 = v14;
                    a4 = ((char *)(a4)) + 8;
                    goto L_b29;
                case 4:
                    goto L_b27;
                case 6:
                    v15 = ((char *)(a3)) + 3;
                    if (*(uint8_t *)v9 == 102) {
                        v9 = v15;
                        goto L_b27;
                    }
                    v9 = v15;
                    break;
                case 10:
                    v16 = ((char *)(a3)) + 3;
                    if (__builtin_expect(!!(*(uint8_t *)v9 == 115), 1)) {
                        v17 = (struct s_1445f8480_32 *)sub_1445c1c80(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)&local_68[8] + 952))), ((void *)(*(uint64_u *)a4)), 0xffffffffffffffff);
                        v9 = v16;
                        goto L_b32;
                    }
                    v9 = v16;
                    break;
                case 12:
                    if (__builtin_expect(!!((v8 & 0x1e) >= 10), 0)) {
                        if ((v8 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
                        }
                    }
                    v18 = *(uint32_u *)local_a8;
                    v19 = (v18 & 0xffffffe0) | 0xc;
                    *(uint32_u *)local_a8 = v19;
                    *(uint64_u *)&local_a8[16] = 0;
                    sub_1421022e0(a2, a2->f0x8_64 + 1);
                    v20 = a2->f0x0_64 + (a2->f0x8_64 << 5);
                    *(uint32_u *)(v20 - 32) = v19;
                    v21 = *(ptr_u *)&local_a8[8];
                    *(ptr_u *)(v20 - 24) = v21;
                    *(uint128_u *)(v20 - 16) = *(uint128_u *)&local_a8[16];
                    if (__builtin_expect(!!((v18 >> 9) & 1), 0)) {
                        sub_140d069b0(v21);
                        v8 = v19;
                    } else {
                        sub_145490100(((struct s_14041fc70_0 *)(local_a8)));
                        v8 = v19;
                    }
                    break;
                case 17:
                    v17 = (struct s_1445f8480_32 *)sub_140ea9360(((struct class_146634c98 *)(*(uint64_u *)(*(uint64_u *)&local_68[8] + 952))), ((void *)(*(uint64_u *)a4)));
                    goto L_b32;
                case 19:
                    if (__builtin_expect(!!((v8 & 0x1e) > 9), 0)) {
                        if ((v8 >> 9) & 1) {
                            sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
                        } else {
                            sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
                        }
                    }
                    v22 = *(uint32_u *)local_a8 & 0xffffffe0;
                    *(uint32_u *)local_a8 = v22;
                    v8 = v22;
                    goto L_b29;
                default:
                    __unreachable();
                }
            }
        } else {
            if (v7 == 0) {
                if ((v8 & 0x1e) < 10) break;
                if ((v8 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
                    break;
                }
                sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
                break;
            }
            v9 = ((char *)(a3)) + 1;
        }
    L_b40:
        a3 = v9;
        for (;;) {
            v23 = *(uint8_t *)a3;
            if (__builtin_expect(!!(v23 > 44 || !(((uint64_t)0x100100000200 >> ((uint64_t)v23 & 0x3f)) & 1)), 0)) {
                v7 = v23;
                goto continue_b5;
            }
            a3 = ((char *)(a3)) + 1;
        }
    L_b32:
        *(ptr_u *)local_68 = v17;
        v17->f0x18_32 = v17->f0x18_32 + 1;
        sub_140ea9340(((struct s_140ea9340_0 *)(local_88)), local_68);
        sub_1421022e0(a2, a2->f0x8_64 + 1);
        v24 = a2->f0x0_64 + (a2->f0x8_64 << 5);
        *(uint32_u *)(v24 - 32) = *(uint32_u *)local_88;
        v25 = *(uint64_u *)&local_88[8];
        *(uint64_u *)(v24 - 24) = v25;
        *(uint128_u *)(v24 - 16) = *(uint128_u *)&local_88[16];
        v26 = *(uint32_u *)local_88;
        if ((v26 & 0x1e) > 9) {
            if ((v26 >> 9) & 1) {
                sub_140d069b0(((void *)(*(uint64_u *)&local_88[8])));
            } else {
                sub_145490100(((struct s_14041fc70_0 *)(local_88)));
                v25 = __clobbered_rdx;
            }
        }
        v27 = *(uint32_u *)local_88;
        if ((v27 & 0x1e) >= 10) {
            if ((v27 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_88)));
                v25 = __clobbered_rdx;
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_88)));
                v25 = __clobbered_rdx;
            }
        }
        v28 = v17->f0x18_32;
        v17->f0x18_32 = v28 - 1;
        if (v28 == 1) {
            sub_140d0a190(v17, v25);
        }
        a4 = ((char *)(a4)) + 8;
        goto L_b40;
    L_b27:
        v29 = *(uint64_u *)a4;
        if (__builtin_expect(!!((v8 & 0x1e) > 9), 0)) {
            if ((v8 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(local_a8)));
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(local_a8)));
            }
        }
        v30 = (*(uint32_u *)local_a8 & 0xffffffe0) | 4;
        *(uint32_u *)local_a8 = v30;
        *(uint64_u *)&local_a8[16] = v29;
        v8 = v30;
        a4 = ((char *)(a4)) + 8;
    L_b29:
        sub_1421022e0(a2, a2->f0x8_64 + 1);
        v31 = a2->f0x0_64 + (a2->f0x8_64 << 5);
        *(uint32_u *)(v31 - 32) = v8;
        *(uint64_u *)(v31 - 24) = *(uint64_u *)&local_a8[8];
        *(uint128_u *)(v31 - 16) = *(uint128_u *)&local_a8[16];
        goto L_b40;
    }
    return;
}

void *class_14663e450::sub_1445f8910(void *a2)
{
    void *v1, *v8, *v9, *v11;
    struct s_1445f8910_32 *v2;
    int32_t v3, v6, v7;
    struct s_1445f8910_33 *v4;
    int64_t v5;
    struct s_1445f8910_34 *v10;
    struct s_1445f8910_35 *v12;
    bool v13;

    if (this->f0xc0_64 == 0) {
        v1 = NULL;
    } else {
        v2 = (struct s_1445f8910_32 *)sub_140ea9360(((struct class_146634c98 *)(this->f0x3b8_64)), a2);
        v3 = v2->f0x18_32;
        v2->f0x18_32 = v3 + 1;
        v4 = ((struct s_140007210_32 *)(*(ptr_u *)this->f0xc0_64));
        if (v4 == NULL) {
            v5 = 0xffffffffffffffff;
        } else {
            v6 = v4->f0x8_64;
            v7 = v2->f0x1c_32 & v6;
            v8 = ((char *)((void *)v4)) + (uint64_t)v7 * 48;
            v9 = ((char *)(v8)) + 16;
            if (*(uint64_u *)v9 == -2) {
                v5 = 0xffffffffffffffff;
            } else {
                v10 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v8)) + 24)));
                if ((v10->f0x1c_32 & v6) != v7) {
                    v5 = 0xffffffffffffffff;
                } else if ((void *)v10 == v2) {
                    v5 = v7;
                } else {
                    v11 = ((char *)((void *)v4)) + 16;
                    for (;;) {
                        v5 = *(uint64_u *)v9;
                        if (v5 == -1) break;
                        v9 = ((char *)(v11)) + v5 * 48;
                        v12 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v9)) + 8)));
                        if ((void *)v12 == v2 && (v12->f0x1c_32 & v6) == v7) goto L_b11;
                    }
                    v5 = 0xffffffffffffffff;
                }
            }
        }
    L_b11:
        v2->f0x18_32 = v3;
        v13 = v5 < 0;
        v1 = (void *)(v13 ? 0 : (v13 ? 0 : (uint64_t)v4 + v5 * 48 + 24) + 8);
        if (v3 == 0) {
            sub_140d0a190(v2, ((uint64_t)(v4)));
        }
    }
    return v1;
}

void sub_1445f8a00(struct s_1445f8a00_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v13;
    void *v8, *v9;
    struct s_1445f8a00_32 *v10;
    uint32_t v11;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v14;
    uint8_t local_30[4];
    uint8_t local_2c[4];

    v1 = a1->f0x8_64;
    if (v1 <= a3) {
        v2 = a1->f0x10_64;
        if (v2 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v3 = (a3 >> 2) + a3;
        if (v2 == v3) {
            a1->f0x8_64 = a3;
            return;
        }
        v4 = a1->f0x0_64;
        v5 = (v3 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 3;
        if (v4 == 0) {
            v7 = (uint64_t)local_2c;
            goto L_b13;
        }
    } else {
        v8 = (void *)a1->f0x0_64;
        v9 = a2;
        do {
            v10 = ((struct s_1402bd670_32 *)(*(ptr_u *)(((char *)(v8)) + (v1 << 3) - 8)));
            v11 = v10->f0x18_32;
            v10->f0x18_32 = v11 - 1;
            if (v11 == 1) {
                sub_140d0a190(v10, ((uint64_t)(v9)));
                v9 = (void *)__clobbered_rdx;
            }
            v1 = v1 - 1;
        } while (a3 != v1);
        if (a1->f0x10_64 >> 1 <= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v4 = a1->f0x0_64;
        v5 = (a3 + 3) & 0xfffffffffffffffc;
        v6 = v5 << 3;
        if (v4 == 0) {
            v7 = (uint64_t)local_30;
            goto L_b13;
        }
    }
    v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v13 = v12->vt->vf11__purecall(v12, v4, v6);
    goto L_b14;
L_b13:
    v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    *(uint32_u *)v7 = 323;
    v13 = v14->vt->vf14__purecall(v14, a2, v6, v7);
L_b14:
    a1->f0x0_64 = v13;
    a1->f0x10_64 = v5;
    a1->f0x8_64 = a3;
    return;
}

void class_14663e450::sub_1445f8ae0(void *a2, void *a3, struct s_14041fc70_0 *a4, uint32_t a5)
{
    uint32_t v1, v5;
    void *v2;
    struct class_14663fa18 *v3;
    struct s_1445f8ae0_32 *v4;

    v1 = a5;
    if (*(uint32_u *)(*(uint64_u *)a3 + 32) == 0) {
        return;
    }
    v2 = *(ptr_u *)(this->f0x10_64 + 72);
    v3 = (struct class_14663fa18 *)VCALL(v2, 10)(v2, 64, 0);
    if (v3 == NULL) {
        return;
    }
    v4 = ((struct s_1409ecc10_32 *)(*(ptr_u *)a3));
    v3->f0x8_64 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    v3->f0x10_64 = 0;
    v3->f0x18_8 = v1 == 2;
    v3->vt = ((struct class_14663fa18_vtbl *)((void *)&g_14663fa18));
    v3->f0x20_32 = a4->f0x0_32;
    v3->f0x28_64 = a4->f0x8_64;
    *(uint128_u *)(((char *)((void *)v3)) + 48) = *(uint128_u *)(((char *)((void *)a4)) + 16);
    v5 = a4->f0x0_32;
    if ((v5 & 0x1e) >= 10) {
        if ((v5 >> 9) & 1) {
            sub_140d069b0(((void *)(a4->f0x8_64)));
        } else {
            sub_145490100(a4);
        }
    }
    sub_1445cd730(((struct class_146636ac0 *)(this->f0x10_64)), a2, v3); return;
}

struct class_14663fa18 *class_14663fa18::vf0(uint64_t a2)
{
    uint32_t v1, v4;
    uint64_t v2;
    struct s_1445f8bb0_32 *v3;
    struct class_14663bde0 *v5;

    this->vt = ((struct class_14663fa18_vtbl *)((void *)&g_14663fa18));
    v1 = this->f0x20_32;
    if ((v1 & 0x1e) < 10) {
        v2 = a2;
    } else if ((v1 >> 9) & 1) {
        sub_141a1bbd0(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 32)));
        v2 = __clobbered_rdx;
    } else {
        sub_145282af0(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 32)));
        v2 = __clobbered_rdx;
    }
    this->vt = ((struct class_14663fa18_vtbl *)((void *)&g_14663fa28));
    v3 = (struct s_1445f8bb0_32 *)this->f0x8_64;
    v4 = v3->f0x18_32;
    v3->f0x18_32 = v4 - 1;
    if (v4 == 1) {
        sub_140d0a190(v3, v2);
    }
    if ((uint32_t)a2 != 0) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5->vt->vf12__purecall(v5, this);
    }
    return this;
}

void class_14663fa18::vf1(struct s_1445f8c20_1 *a2)
{
    struct s_1445f8c20_32 *v1, *v2;
    uint32_t v3;

    v1 = (struct s_1445f8c20_32 *)a2->f0x8_64;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_1445f8c20_32 *)this->f0x8_64;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_140d0a190(v2, ((uint64_t)(a2)));
    }
    this->f0x8_64 = (uint64_t)v1;
    this->f0x18_8 = a2->f0x18_8;
    sub_145490090(((struct s_14041fc70_0 *)(((char *)((void *)this)) + 32)), ((struct s_140d5fa90_0 *)(((char *)((void *)a2)) + 32))); return;
}

struct class_14663fa28 *class_14663fa28::vf0(uint64_t a2)
{
    struct s_1445f8c70_32 *v1;
    uint32_t v2;
    struct class_14663bde0 *v3;

    this->vt = ((struct class_14663fa28_vtbl *)((void *)&g_14663fa28));
    v1 = (struct s_1445f8c70_32 *)this->f0x8_64;
    v2 = v1->f0x18_32;
    v1->f0x18_32 = v2 - 1;
    if (v2 == 1) {
        sub_140d0a190(v1, a2);
    }
    if ((uint32_t)a2 != 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, this);
    }
    return this;
}

int8_t class_14663fa28::vf1(struct s_1445f8c20_1 *a2)
{
    struct s_1445f8cc0_32 *v1, *v2;
    uint32_t v3;
    uint8_t v4;

    v1 = (struct s_1445f8cc0_32 *)a2->f0x8_64;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = (struct s_1445f8cc0_32 *)this->f0x8_64;
    v3 = v2->f0x18_32;
    v2->f0x18_32 = v3 - 1;
    if (v3 == 1) {
        sub_140d0a190(v2, ((uint64_t)(a2)));
    }
    this->f0x8_64 = (uint64_t)v1;
    v4 = a2->f0x18_8;
    this->f0x18_8 = v4;
    return v4;
}

void sub_1445f8d00(void *a1)
{
    uint64_t rdx;
    struct s_1445f8d00_32 *v1;
    int64_t v2, v3, v4;
    void *v5, *v6;
    uint32_t v7, v9;
    struct s_1445f8d00_33 *v8;
    struct class_14663bde0 *v10;

    v1 = ((struct s_140007210_32 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = 32;
    v4 = 0;
    do {
        v5 = (void *)(*(uint64_u *)a1 + v3);
        v6 = ((char *)(v5)) - 16;
        if (*(uint64_u *)v6 == -2) goto continue_b10;
        v7 = *(uint32_u *)v5;
        if ((v7 & 0x1e) >= 10) {
            if ((v7 >> 9) & 1) {
                sub_141a1bbd0(((struct s_14041fc70_0 *)(v5)));
                rdx = __clobbered_rdx;
            } else {
                sub_145282af0(((struct s_14041fc70_0 *)(v5)));
                rdx = __clobbered_rdx;
            }
        }
        v8 = ((struct s_1402bd670_32 *)(*(ptr_u *)(((char *)(v5)) - 8)));
        v9 = v8->f0x18_32;
        v8->f0x18_32 = v9 - 1;
        if (v9 == 1) {
            sub_140d0a190(v8, rdx);
            rdx = __clobbered_rdx;
        }
        *(uint64_u *)v6 = 0xfffffffffffffffe;
    continue_b10:
        v4 = v4 + 1;
        v3 = v3 + 48;
    } while (v4 <= v2);
    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v10->vt->vf12__purecall(v10, *(uint64_u *)a1);
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1445f8da0(void *a1, uint64_t a2)
{
    struct s_1445f8da0_32 *v1, *v16;
    uint32_t v2, v3, v12, v15;
    void *v4, *v5, *v8, *v11, *v13;
    uint64_t v6, v9, v10;
    struct s_1445f8da0_33 *v7;
    uint128_t v14;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    v3 = *(uint32_u *)(a2 + 28) & v2;
    v4 = ((char *)((void *)v1)) + (uint64_t)v3 * 24;
    v5 = ((char *)(v4)) + 16;
    v6 = *(uint64_u *)v5;
    if (v6 == -2) {
        return;
    }
    v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)(((char *)(v4)) + 24)));
    if ((v7->f0x1c_32 & v2) != v3) {
        return;
    }
    v8 = ((char *)((void *)v1)) + 16;
    if ((uint64_t)v7 != a2) {
        v9 = v3;
        for (;;) {
            v10 = *(uint64_u *)v5;
            if (__builtin_expect(!!(v10 == -1), 1)) {
                return;
            }
            v5 = ((char *)(v8)) + v10 * 24;
            v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)(((char *)(v5)) + 8)));
            if ((uint64_t)v7 != a2 || (v7->f0x1c_32 & v2) != v3) {
                v9 = v10;
            } else {
                break;
            }
        }
        v6 = *(uint64_u *)v5;
        if (v3 != v10) {
            *(uint64_u *)(((char *)(v8)) + v9 * 24) = v6;
            a2 = v9 * 3;
            v11 = v5;
            goto L_b15;
        }
    }
    if (v6 == -1) {
        v11 = v5;
    } else {
        v12 = v7->f0x18_32;
        v7->f0x18_32 = v12 - 1;
        a2 = v6 * 3;
        v11 = ((char *)(v8)) + v6 * 24;
        if (v12 == 1) {
            sub_140d0a190(v7, a2);
            a2 = __clobbered_rdx;
        }
        *(uint64_u *)v5 = 0xfffffffffffffffe;
        *(uint64_u *)v5 = *(uint64_u *)v11;
        v13 = ((char *)(v11)) + 8;
        v14 = *(uint128_u *)v13;
        v7 = ((struct s_1402bd670_32 *)(*(ptr_u *)v13));
        v7->f0x18_32 = v7->f0x18_32 + 1;
        *(uint128_u *)(((char *)(v5)) + 8) = v14;
    }
L_b15:
    v15 = v7->f0x18_32;
    v7->f0x18_32 = v15 - 1;
    if (v15 == 1) {
        sub_140d0a190(v7, a2);
    }
    *(uint64_u *)v11 = 0xfffffffffffffffe;
    v16 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    v16->f0x0_64 = v16->f0x0_64 - 1;
    return;
}

uint64_t sub_1445f8eb0(struct s_1445f8eb0_0 *a1, struct s_1445f8eb0_1 *a2, struct s_1445f8eb0_2 *a3)
{
    bool v1;
    struct s_1445f8eb0_33 *v2;
    struct s_1445f8eb0_32 *v3;
    struct s_1445f0c60_0 *v4;
    uint64_t local_18;

    v1 = a2 == NULL;
    if (!v1) {
        v2 = (struct s_1445f8eb0_33 *)a2->f0x98_64;
        if (v2 != NULL) {
            return (uint64_t)v2;
        }
    }
    if (a3 == NULL) {
        v3 = NULL;
    } else {
        v3 = ((struct s_1445f8eb0_32 *)(((char *)((void *)a3)) + ((uint64_t)a3->f0x6d_8 << 2)));
    }
    if (a1 == NULL) {
        return a2->f0x98_64;
    }
    v4 = (struct s_1445f0c60_0 *)v3->f0x28_64;
    if (v4 == NULL) {
        return a1->f0x1c8_64;
    }
    sub_1445f0c60(v4, &local_18);
    if (v1) {
        v2 = (struct s_1445f8eb0_33 *)local_18;
    } else {
        v2 = (struct s_1445f8eb0_33 *)local_18;
        if (v2 != NULL) {
            v2->f0x8_32 = (v2->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_140bd6970(((char *)((void *)a2)) + 152);
        a2->f0x98_64 = (uint64_t)v2;
    }
    sub_140bd6970(&local_18);
    return (uint64_t)v2;
}

void sub_1445f8f60(void *a1, uint64_t a2, struct s_1445f8f60_2 *a3, uint64_t a4)
{
    struct s_1445f8f60_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v11, v14, v15;
    void *v7, *v8, *v10, *v12, *v13, *v16;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        v2 = v1->f0x0_64;
        v3 = v1->f0x8_64;
        if (v2 * 5 > (v3 << 2) + 4) {
            v4 = (v3 + 1) << 1;
            sub_141c89410(a1, ((void *)(a2)), ((void *)(v4)));
            v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
            v2 = v1->f0x0_64;
            v3 = v1->f0x8_64;
        }
    } else {
        v5 = 8;
        sub_141c89410(a1, ((void *)(a2)), ((void *)(v5)));
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        v2 = v1->f0x0_64;
        v3 = v1->f0x8_64;
    }
    v6 = a4 & v3;
    v1->f0x0_64 = v2 + 1;
    v7 = ((char *)((void *)v1)) + v6 * 24;
    v8 = ((char *)(v7)) + 16;
    v9 = *(uint64_u *)v8;
    if (v9 != -2) {
        v10 = ((char *)((void *)v1)) + 16;
        v11 = v6;
        do {
            v11 = (v11 + 1) & v3;
            v12 = ((char *)(v10)) + v11 * 24;
        } while (*(uint64_u *)v12 != -2);
        v13 = ((char *)(v7)) + 24;
        v14 = *(uint64_u *)v13;
        v15 = v3 & v14;
        if (v15 != v6) {
            do {
                v16 = ((char *)(v10)) + v15 * 24;
                v15 = *(uint64_u *)v16;
            } while (v15 != v6);
            *(uint64_u *)v12 = v9;
            *(uint64_u *)(((char *)(v12)) + 8) = v14;
            *(uint32_u *)(((char *)(v12)) + 16) = *(uint32_u *)(((char *)(v7)) + 32);
            *(uint64_u *)v16 = v11;
            v11 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v12 = v9;
            *(uint64_u *)(((char *)(v12)) + 8) = v14;
            *(uint32_u *)(((char *)(v12)) + 16) = *(uint32_u *)(((char *)(v7)) + 32);
        }
        *(uint128_u *)v13 = *(uint128_u *)a3;
        *(uint64_u *)v8 = v11;
    } else {
        *(uint64_u *)v8 = 0xffffffffffffffff;
        *(uint64_u *)(((char *)(v7)) + 24) = a3->f0x0_64;
        *(uint32_u *)(((char *)(v7)) + 32) = a3->f0x8_32;
    }
    return;
}

void sub_1445f9070(struct s_1445f9070_0 *a1, uint32_t a2)
{
    uint64_t v1, v10, v11;
    int64_t v2, v7;
    void *v3, *v4, *v6;
    int32_t v5, v8;
    struct s_1445f9070_32 *v9;
    struct s_1445f9070_33 *v12;
    struct s_1445f9070_34 *v13;
    uint32_t v14, v16;
    struct class_14663bde0 *v15;
    uint8_t local_4c[20];

    if (__builtin_expect(!!(a1 == NULL), 1)) {
        return;
    }
    v1 = a1->f0x8_64;
    v2 = (uint32_t)v1 & a2;
    v3 = ((char *)((void *)a1)) + (v2 << 5);
    v4 = ((char *)(v3)) + 16;
    if (*(uint64_u *)v4 == -2) {
        return;
    }
    v5 = *(uint32_u *)(((char *)(v3)) + 24);
    if ((v1 & v5) != (uint64_t)v2) {
        return;
    }
    v6 = ((char *)((void *)a1)) + 16;
    if (__builtin_expect(!!((uint32_t)v5 != a2), 0)) {
        do {
            v7 = *(uint64_u *)v4;
            if (v7 == -1) {
                return;
            }
            v4 = ((char *)(v6)) + (v7 << 5);
            v8 = *(uint32_u *)(((char *)(v4)) + 8);
        } while ((uint32_t)v8 != a2 || (v8 & v1) != (uint64_t)v2);
        if (v7 <= -1) {
            return;
        }
        v2 = v7;
    }
    v9 = ((struct s_1401ca7b0_38 *)(*(ptr_u *)(((char *)(v6)) + (v2 << 5) + 16)));
    if (v9->f0x8_64 == 0) {
        return;
    }
    v10 = 0;
    do {
        v11 = v9->f0x0_64 + (v10 << 3);
        v12 = ((struct s_1402bf040_32 *)(*(ptr_u *)v11));
        if (v12 != NULL) {
            v13 = (struct s_1445f9070_34 *)v12->f0x8_64;
            if (v13 == NULL) {
                v14 = v12->f0x0_32;
                v12->f0x0_32 = v14 - 1;
                if (v14 == 1) {
                    v15 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v15->vt->vf12__purecall(v15, v12);
                }
                *(uint64_u *)v11 = 0;
            } else {
                v16 = v13->f0x8_32;
                if (v16 != 0) {
                    *(uint32_u *)local_4c = a2;
                    *(uint8_t *)&local_4c[12] = 0;
                    *(uint64_u *)&local_4c[4] = 0;
                    *(uint32_u *)&local_4c[16] = 0xff00;
                    v13->f0x8_32 = v16 + 1;
                    sub_1415597f0(((struct s_140d047b0_0 *)(((char *)((void *)v13)) + ((uint64_t)v13->f0x6d_8 << 2))), ((struct s_1402bd790_1 *)(local_4c)));
                    v10 = v10 + 1;
                    sub_145189ef0(v13);
                    continue;
                }
            }
        }
        sub_145f1c0b0(v9, v10);
    } while (v10 < v9->f0x8_64);
    return;
}

uint64_t class_14663e450::sub_1445f91c0(void *a2, void *a3)
{
    struct s_1445f91c0_32 *v1, *v5;
    uint64_t v2, v4, v9, v10;
    uint64_t v3;
    void *v6, *v7;
    struct s_1445f91c0_33 *v8;
    struct class_14663bde0 *v11;
    struct s_1445f91c0_34 *v12;
    struct s_1445f91c0_35 *v13;

    v1 = (struct s_1445f91c0_32 *)this->f0x70_64;
    if (v1 == NULL) {
        return 0xffffffffffffffff;
    }
    v2 = v1->f0x8_64;
    v3 = v2 - 1;
    if (v3 < 0) {
        return 0xffffffffffffffff;
    }
    v4 = -v2;
    for (;;) {
        v5 = (struct s_1445f91c0_32 *)this->f0x70_64;
        v6 = (void *)v5->f0x0_64;
        v7 = ((char *)(v6)) + (v3 << 3);
        v8 = ((struct s_1445f91c0_33 *)(*(ptr_u *)v7));
        if (v8 == NULL) {
            v9 = v5->f0x8_64;
            if (v9 != 1) {
                memmove(v7, ((char *)(v7)) + 8, (v9 + v4) << 3);
                v10 = v5->f0x8_64 - 1;
            } else {
                if (v5->f0x10_64 >= 2) {
                    v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v11->vt->vf12__purecall(v11, v6, v9);
                    v5->f0x0_64 = 0;
                    v5->f0x10_64 = 0;
                }
                v10 = 0;
            }
            v5->f0x8_64 = v10;
        } else {
            if (*(uint64_u *)a2 != v8->f0x80_64) goto continue_b14;
            v12 = ((struct s_14003aff0_32 *)(*(ptr_u *)a3));
            v13 = (struct s_1445f91c0_35 *)v8->f0x88_64;
            if ((void *)v12 == v13 || (v12->f0x20_32 == 0 && (uint64_t)v13 == v13->f0x8_64 + 128)) {
                return v3;
            }
        }
    continue_b14:
        if (v3 > 0) {
            v3 = v3 - 1;
            v4 = v4 + 1;
        } else {
            break;
        }
    }
    return 0xffffffffffffffff;
}

uint64_t sub_1445f92c0(void *a1)
{
    return ((uint64_t)(sub_1456adf40(((struct class_14663cd20 *)(((char *)(a1)) - 72)))));
}

int32_t sub_1445f92d0(void *a1, struct s_145710f70_1 *a2)
{
    return sub_145710f70(((struct class_14663d150 *)(((char *)(a1)) - 72)), a2);
}

void sub_1445f92e0(void *a1)
{
    sub_145710f30(((struct class_14663d150 *)(((char *)(a1)) - 72))); return;
}

uint64_t sub_1445f92f0(void *a1)
{
    return ((uint64_t)(sub_1456adf40(((struct class_14663cd20 *)(((char *)(a1)) - 56)))));
}

uint64_t sub_1445f9300(uint64_t a1, uint32_t a2)
{
    int64_t v1;
    uint32_t v2;

    v1 = a2;
    if (!(a2 < 5)) {
        v2 = f32_to_i64_trunc(as_f32((uint32_t)as_u128(logf((float)v1))));
    } else {
        v2 = *(uint32_u *)(g_14663e6a0 + (v1 << 2));
    }
    return a1 + (uint64_t)v2 * 12 + 32;
}

void sub_1445f9340(struct s_1445f9340_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5, v6;
    struct class_14663bde0 *v3;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v8;
    uint32_t local_14;

    if (a1->f0x10_64 == a3) {
        return;
    }
    if (a3 == 0) {
        v1 = a1->f0x0_64;
        if (v1 == 0) {
            v2 = 0;
            a1->f0x10_64 = v2;
            return;
        }
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, v1);
        v4 = 0;
        v2 = 0;
    } else {
        v2 = (a3 + 3) & 0xfffffffffffffffc;
        v5 = a1->f0x0_64;
        v6 = v2 << 3;
        if (v5 == 0) {
            v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            local_14 = 323;
            v4 = v7->vt->vf14__purecall(v7, a2, v6, &local_14);
        } else {
            v8 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v4 = v8->vt->vf11__purecall(v8, v5, v6);
        }
    }
    a1->f0x0_64 = v4;
    a1->f0x10_64 = v2;
    return;
}

void sub_1445f93d0(void *a1, void *a2, uint32_t a3)
{
    struct s_140d3da50_0 *v1;
    void *v2;
    uint64_t v3;
    struct s_1445f93d0_32 *v4, *v5;
    uint32_t v6, v7;

    v1 = (struct s_140d3da50_0 *)VCALL(a1, 60)(a1);
    if (a3 > 3) {
        v2 = (void *)"auto";
        v3 = 4;
    } else {
        switch ((uint64_t)a3) {
        case 0:
            v2 = (void *)"arrow";
            v3 = 5;
            break;
        case 1:
            v2 = (void *)"hand";
            v3 = 4;
            break;
        case 2:
            v2 = (void *)"ibeam";
            v3 = 5;
            break;
        case 3:
            v2 = (void *)"button";
            v3 = 6;
            break;
        default:
            __unreachable();
        }
    }
    v4 = (struct s_1445f93d0_32 *)sub_140d3da50(v1, v2, v3, 0);
    v4->f0x18_32 = v4->f0x18_32 + 2;
    v5 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
    v6 = v5->f0x18_32;
    v5->f0x18_32 = v6 - 1;
    if (v6 == 1) {
        sub_140d0a190(v5, __noarg);
    }
    *(ptr_u *)a2 = v4;
    v7 = v4->f0x18_32;
    v4->f0x18_32 = v7 - 1;
    if (__builtin_expect(!!(v7 == 1), 0)) {
        sub_140d0a190(v4, __noarg); return;
    }
    return;
}

void sub_1445f9480(void *a1, struct s_1445f9480_1 *a2)
{
    uint32_t v1, v2;

    v1 = (uint32_t)sub_145490040(a1);
    a2->f0x18_32 = v1;
    a2->f0x20_64 = *(uint64_u *)a1;
    v2 = v1;
    while (v2 != 0) {
        sub_145490040(a1);
        v2 = v2 - 1;
    }
    return;
}

void *class_14663ea80::vf7(void *a2, uint32_t a3)
{
    void *v1, *v2;
    struct class_1467310f0 *v3;

    v1 = (void *)this->f0x130_64;
    v2 = *(ptr_u *)(this->f0x28_64 + 72);
    v3 = (struct class_1467310f0 *)VCALL(v2, 10)(v2, 224, 0);
    if (v3 != NULL) {
        ((struct class_1467310f0 *)(v3))->ctor(this, ((struct s_140057970_32 *)(((char *)(v1)) + (uint64_t)a3 * 80)));
    }
    *(ptr_u *)a2 = v3;
    return a2;
}

uint64_t sub_1445f9530(struct s_1445f9530_0 *a1, struct s_1445f9530_1 *a2)
{
    int32_t v1, v2;
    void *v3, *v4, *v6;
    struct s_1445f9530_32 *v5;
    uint64_t v7;
    struct s_1445f9530_33 *v8;

    if (a1 == NULL) {
        return 0xffffffffffffffff;
    }
    v1 = a1->f0x8_64;
    v2 = a2->f0x1c_32 & v1;
    v3 = ((char *)((void *)a1)) + (uint64_t)v2 * 24;
    v4 = ((char *)(v3)) + 16;
    if (*(uint64_u *)v4 == -2) {
        return 0xffffffffffffffff;
    }
    v5 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v3)) + 24)));
    if ((v5->f0x1c_32 & v1) != v2) {
        return 0xffffffffffffffff;
    }
    if ((void *)v5 == a2) {
        return v2;
    }
    v6 = ((char *)((void *)a1)) + 16;
    do {
        v7 = *(uint64_u *)v4;
        if (v7 == -1) {
            return 0xffffffffffffffff;
        }
        v4 = ((char *)(v6)) + v7 * 24;
        v8 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v4)) + 8)));
    } while ((void *)v8 != a2 || (v8->f0x1c_32 & v1) != v2);
    return v7;
}

void sub_1445f95a0(void *a1, struct s_1445f95a0_1 *a2)
{
    struct s_1445f95a0_32 *v1, *v18;
    uint64_t v2, v3, v6, v8, v9, v10, v11;
    void *v4, *v7;
    struct s_1445f95a0_33 *v5, *v12;
    struct s_1445f95a0_34 *v13, *v16;
    uint32_t v14, v17;
    struct s_1445f95a0_35 *v15;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        return;
    }
    v2 = a2->f0x2_8 + (a2->f0x3_8 + (a2->f0x4_8 + (a2->f0x5_8 + (a2->f0x6_8 + (uint64_t)a2->f0x7_8 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    v3 = ((uint64_t)a2->f0x0_8 + 0xaeb265043c16cb05 + (a2->f0x1_8 + v2 * 0x1003f) * 0x1003f) & v1->f0x8_64;
    v4 = ((char *)((void *)v1)) + (v3 << 5);
    v5 = ((struct s_1445f95a0_33 *)(((char *)(v4)) + 16));
    if (v5->f0x0_64 == -2) {
        return;
    }
    if (*(uint64_u *)(((char *)(v4)) + 24) != v3) {
        return;
    }
    v6 = a2->f0x0_64;
    v7 = ((char *)((void *)v1)) + 16;
    v8 = v3;
    v9 = v3;
    v10 = 0xffffffffffffffff;
    for (;;) {
        if (v9 != v3) {
            v11 = v5->f0x0_64;
        } else {
            v11 = v5->f0x0_64;
            if (v5->f0x10_64 == v6) {
                if (__builtin_expect(!!(v3 != v8), 0)) {
                    *(uint64_u *)(((char *)(v7)) + (v10 << 5)) = v11;
                    v12 = v5;
                } else if (v11 == -1) {
                    v12 = v5;
                } else {
                    v13 = (struct s_1445f95a0_34 *)v5->f0x18_64;
                    v11 = v11 << 5;
                    v12 = ((struct s_1445f95a0_33 *)(((char *)(v7)) + v11));
                    v14 = v13->f0x18_32;
                    v13->f0x18_32 = v14 - 1;
                    if (v14 == 1) {
                        sub_140d0a190(v13, v11);
                        v11 = __clobbered_rdx;
                    }
                    v5->f0x0_64 = 0xfffffffffffffffe;
                    *(uint128_u *)v5 = *(uint128_u *)v12;
                    v15 = (struct s_1445f95a0_35 *)v12->f0x18_64;
                    *(uint128_u *)&v5->f0x10_64 = *(uint128_u *)&v12->f0x10_64;
                    v15->f0x18_32 = v15->f0x18_32 + 1;
                }
                v16 = (struct s_1445f95a0_34 *)v12->f0x18_64;
                v17 = v16->f0x18_32;
                v16->f0x18_32 = v17 - 1;
                if (v17 == 1) {
                    sub_140d0a190(v16, v11);
                }
                v12->f0x0_64 = 0xfffffffffffffffe;
                v18 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
                v18->f0x0_64 = v18->f0x0_64 - 1;
                break;
            }
        }
        if (v11 == -1) break;
        v5 = ((struct s_1445f95a0_33 *)(((char *)(v7)) + (v11 << 5)));
        v9 = *(uint64_u *)(((char *)((void *)v5)) + 8);
        v10 = v8;
        v8 = v11;
    }
    return;
}

void sub_1445f9720(void *a1, struct s_1445f9760_1 *a2, struct s_1445f9720_2 *a3)
{
    uint128_t local_28;

    local_28 = 0;
    sub_1445f9760(a1, a2, a3, &local_28);
    a3->f0x10_32 = (uint32_t)sub_145490040(a1);
    return;
}

void sub_1445f9760(void *a1, struct s_1445f9760_1 *a2, void *a3, void *a4)
{
    uint32_t v1;
    uint128_t v2;
    uint128_t local_28;

    v1 = (uint32_t)sub_145490040(a1);
    if (v1 == 0) {
        v2 = *(uint128_u *)a4;
    } else {
        sub_140d3eeb0(*(uint64_u *)(a2->f0x40_64 + ((uint64_t)v1 << 3)), ((struct s_140045f20_0 *)(&local_28)));
        v2 = local_28;
    }
    *(uint128_u *)a3 = v2;
    return;
}

void sub_1445f97b0(struct s_1445f97b0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v8, v9, v10, v11, v13, v14;
    struct class_14663bde0 *v7;
    struct class_14663bde0 *v12;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = a1->f0x10_64;
    if (a1->f0x8_64 <= a3) {
        if (v1 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v2 = (a3 >> 2) + a3;
        if (v1 == v2) {
            a1->f0x8_64 = a3;
            return;
        }
        if (v2 == 0) goto L_b10;
        v3 = a1->f0x0_64;
        v4 = (v2 + 3) & 0xfffffffffffffffc;
        v5 = v4 << 4;
        if (v3 == 0) {
            v6 = (uint64_t)local_1c;
            goto L_b14;
        }
    } else {
        if (__builtin_expect(!!(v1 >> 1 <= a3), 1)) {
            a1->f0x8_64 = a3;
            return;
        }
        if (a3 == 0) goto L_b10;
        v3 = a1->f0x0_64;
        v4 = (a3 + 3) & 0xfffffffffffffffc;
        v5 = v4 << 4;
        if (v3 == 0) {
            v6 = (uint64_t)local_20;
            goto L_b14;
        }
    }
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v8 = v7->vt->vf11__purecall(v7, v3, v5);
    a1->f0x10_64 = v4;
    a1->f0x0_64 = v8;
    a1->f0x8_64 = a3;
    return;
L_b14:
    *(uint32_u *)v6 = 2;
    v9 = VCALL(a2, 10)(a2, v5, v6);
    a1->f0x0_64 = v9;
    a1->f0x10_64 = v4;
    a1->f0x8_64 = a3;
    return;
L_b10:
    v10 = a1->f0x0_64;
    if (v10 == 0) {
        v11 = 0;
        a1->f0x8_64 = a3;
        a1->f0x10_64 = v11;
        return;
    }
    v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v12->vt->vf12__purecall(v12, v10);
    v13 = 0;
    v14 = 0;
    a1->f0x0_64 = v13;
    a1->f0x8_64 = a3;
    a1->f0x10_64 = v14;
    return;
}

struct class_146749940 *class_146749940::deleting_dtor(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->dtor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

__regs_t sub_1445f98d0(struct s_1445f98d0_0 *a1, void *a2, struct s_1445f98d0_2 *a3)
{
    void *v1, *v12, *v13, *v15, *v18, *v19, *v23, *v24, *v25, *v27, *v28, *v31, *v34, *v36;
    struct class_14663bde0 *v2;
    struct s_1445f98d0_32 *v3, *v37, *v42;
    struct s_1445f98d0_33 *v4;
    uint32_t v5, v11, v21, v33, v35, v39, v43;
    uint64_t v6, v7, v9, v10, v22, v30, v41;
    int64_t v8, v16, v26;
    struct s_1445f98d0_34 *v14;
    struct s_1445f98d0_35 *v17;
    struct s_1445f98d0_37 *v20;
    struct s_1445f98d0_36 *v29;
    struct s_145490090_0 *v32;
    struct s_1445f98d0_38 *v38;
    uint128_t v40;

    v1 = (void *)a1->f0xc0_64;
    if (v1 == NULL) {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1 = (void *)v2->vt->vf10__purecall(v2, 8, 0);
        if (v1 != NULL) {
            *(uint64_u *)v1 = 0;
        }
        a1->f0xc0_64 = (uint64_t)v1;
    }
    v3 = ((struct s_140567160_44 *)(*(ptr_u *)a2));
    v4 = ((struct s_140007b80_0 *)(*(ptr_u *)v1));
    v5 = v3->f0x1c_32;
    if (v4 == NULL) {
        v6 = 8;
        sub_1445f9be0(v1, v1, ((void *)(v6)));
        v4 = ((struct s_140007b80_0 *)(*(ptr_u *)v1));
        v7 = v4->f0x8_64;
        v8 = v5 & (uint32_t)v7;
        v9 = v4->f0x0_64;
        v10 = *(uint64_u *)(((char *)((void *)v4)) + v8 * 48 + 16);
    } else {
        v7 = v4->f0x8_64;
        v11 = (uint32_t)v7 & v5;
        v12 = ((char *)((void *)v4)) + (uint64_t)v11 * 48;
        v13 = ((char *)(v12)) + 16;
        v10 = *(uint64_u *)v13;
        if (v10 != -2) {
            v14 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v12)) + 24)));
            if ((v14->f0x1c_32 & (uint32_t)v7) == v11) {
                v15 = ((char *)((void *)v4)) + 16;
                if ((void *)v14 == v3) {
                    v16 = v11;
                } else {
                    for (;;) {
                        v16 = *(uint64_u *)v13;
                        if (v16 == -1) goto L_1445f99a3;
                        v13 = ((char *)(v15)) + v16 * 48;
                        v17 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v13)) + 8)));
                        if ((void *)v17 == v3 && (v17->f0x1c_32 & (uint32_t)v7) == v11) {
                            if (v16 > -1) break;
                            goto L_1445f99a3;
                        }
                    }
                }
                v3->f0x18_32 = v3->f0x18_32 + 1;
                v18 = ((char *)(v15)) + v16 * 48;
                v19 = ((char *)(v18)) + 8;
                v20 = ((struct s_1402bd670_32 *)(*(ptr_u *)v19));
                v21 = v20->f0x18_32;
                v20->f0x18_32 = v21 - 1;
                if (v21 == 1) {
                    sub_140d0a190(v20, ((uint64_t)(v15)));
                }
                *(ptr_u *)v19 = v3;
                return __tailcall(sub_145490090(((struct s_14041fc70_0 *)(((char *)(v18)) + 16)), a3));
            }
        }
    L_1445f99a3:
        v9 = v4->f0x0_64;
        if (v9 * 5 <= (v7 << 2) + 4) {
            v8 = v11;
        } else {
            v22 = (v7 + 1) << 1;
            sub_1445f9be0(v1, v1, ((void *)(v22)));
            v4 = ((struct s_140007b80_0 *)(*(ptr_u *)v1));
            v7 = v4->f0x8_64;
            v8 = v5 & (uint32_t)v7;
            v9 = v4->f0x0_64;
            v10 = *(uint64_u *)(((char *)((void *)v4)) + v8 * 48 + 16);
        }
    }
    v4->f0x0_64 = v9 + 1;
    v23 = ((char *)((void *)v4)) + v8 * 48;
    v24 = ((char *)(v23)) + 16;
    if (v10 != -2) {
        v25 = ((char *)((void *)v4)) + 16;
        v26 = v8;
        do {
            v26 = (v26 + 1) & v7;
            v27 = ((char *)(v25)) + v26 * 48;
        } while (*(uint64_u *)v27 != -2);
        v28 = ((char *)(v23)) + 24;
        v29 = ((struct s_140567160_44 *)(*(ptr_u *)v28));
        v30 = (uint32_t)v7 & v29->f0x1c_32;
        if (v30 != (uint64_t)v8) {
            do {
                v31 = ((char *)(v25)) + v30 * 48;
                v30 = *(uint64_u *)v31;
            } while (v30 != (uint64_t)v8);
            *(uint64_u *)v27 = v10;
            *(ptr_u *)(((char *)(v27)) + 8) = v29;
            v29->f0x18_32 = v29->f0x18_32 + 1;
            v32 = ((struct s_14041fc70_0 *)(((char *)(v23)) + 32));
            v33 = *(uint32_u *)v32;
            *(uint32_u *)(((char *)(v27)) + 16) = v33;
            v34 = *(ptr_u *)(((char *)(v23)) + 40);
            *(ptr_u *)(((char *)(v27)) + 24) = v34;
            *(uint128_u *)(((char *)(v27)) + 32) = *(uint128_u *)(((char *)(v23)) + 48);
            if (__builtin_expect(!!((v33 & 0x1e) >= 10), 1)) {
                if ((v33 >> 9) & 1) {
                    sub_140d069b0(v34);
                } else {
                    sub_145490100(v32);
                    v27 = (void *)__clobbered_rdx;
                }
            }
            *(uint64_u *)v31 = v26;
            v26 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v27 = v10;
            *(ptr_u *)(((char *)(v27)) + 8) = v29;
            v29->f0x18_32 = v29->f0x18_32 + 1;
            v32 = ((struct s_14041fc70_0 *)(((char *)(v23)) + 32));
            v35 = *(uint32_u *)v32;
            *(uint32_u *)(((char *)(v27)) + 16) = v35;
            v36 = *(ptr_u *)(((char *)(v23)) + 40);
            *(ptr_u *)(((char *)(v27)) + 24) = v36;
            *(uint128_u *)(((char *)(v27)) + 32) = *(uint128_u *)(((char *)(v23)) + 48);
            if ((v35 & 0x1e) >= 10) {
                if ((v35 >> 9) & 1) {
                    sub_140d069b0(v36);
                } else {
                    sub_145490100(v32);
                    v27 = (void *)__clobbered_rdx;
                }
            }
        }
        v37 = ((struct s_140567160_44 *)(*(ptr_u *)a2));
        v37->f0x18_32 = v37->f0x18_32 + 1;
        v38 = ((struct s_1402bd670_32 *)(*(ptr_u *)v28));
        v39 = v38->f0x18_32;
        v38->f0x18_32 = v39 - 1;
        if (v39 == 1) {
            sub_140d0a190(v38, ((uint64_t)(v27)));
        }
        *(ptr_u *)v28 = v37;
        ((void (*)(FD_ANYARGS))sub_145490090)(v32, a3,   &v40,   &v41);
        *(uint64_u *)v24 = v26;
    } else {
        *(uint64_u *)v24 = 0xffffffffffffffff;
        v42 = ((struct s_140567160_44 *)(*(ptr_u *)a2));
        *(ptr_u *)(((char *)(v23)) + 24) = v42;
        v42->f0x18_32 = v42->f0x18_32 + 1;
        *(uint32_u *)(((char *)(v23)) + 32) = a3->f0x0_32;
        *(uint64_u *)(((char *)(v23)) + 40) = a3->f0x8_64;
        v40 = *(uint128_u *)(((char *)((void *)a3)) + 16);
        *(uint128_u *)(((char *)(v23)) + 48) = v40;
        v43 = a3->f0x0_32;
        if ((v43 & 0x1e) >= 10) {
            if ((v43 >> 9) & 1) {
                return __tailcall(sub_140d069b0(((void *)(a3->f0x8_64))));
            }
            return __tailcall(sub_145490100(((struct s_14041fc70_0 *)(a3))));
        }
        v41 = v43;
    }
    return __regs(  v41,   v40);
}

void sub_1445f9be0(void *a1, void *a2, void *a3)
{
    struct s_1445f9be0_32 *v1, *v22, *v37;
    uint64_t v2, v3, v4, v11, v12, v14, v15, v16, v17, v18, v19, v21, v23, v31, v38, v39, v40, v45, v46,
        v47, v48, v49, v53, v55, v60, v65;
    void *v5, *v6, *v29, *v41, *v43, *v51, *v52, *v54, *v56, *v57, *v61, *v64, *v67, *v72, *v73, *v75;
    uint32_t v7, v9, v44, v50, v59, v63, v66, v70, v74, v76, v78;
    struct s_1445f9be0_33 *v8;
    struct class_14663bde0 *v10;
    uint8_t v13;
    struct class_14663bde0 *v20;
    uint128_t v24, v26, v28, v30, v32, v35;
    v256_t v25, v27, v33, v34, v36;
    struct s_1445f9be0_34 *v42;
    struct s_1445f9be0_37 *v58;
    struct s_145490090_0 *v62;
    struct s_1445f9be0_38 *v68;
    struct s_1445f9be0_39 *v69;
    struct s_1445f9be0_36 *v71;
    struct s_1445f9be0_40 *v77;
    struct class_14663bde0 *v79;
    uint8_t local_98[24];
    uint32_t local_7c;

    *(ptr_u *)&local_98[8] = a2;
    if (a3 == NULL) {
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v1 == NULL) {
            return;
        }
        v2 = v1->f0x8_64;
        v3 = 32;
        v4 = 0;
        do {
            v5 = (void *)(*(uint64_u *)a1 + v3);
            v6 = ((char *)(v5)) - 16;
            if (*(uint64_u *)v6 == -2) goto continue_b16;
            v7 = *(uint32_u *)v5;
            if ((v7 & 0x1e) >= 10) {
                if ((v7 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(v5)));
                    a2 = (void *)__clobbered_rdx;
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(v5)));
                    a2 = (void *)__clobbered_rdx;
                }
            }
            v8 = ((struct s_1402bd670_32 *)(*(ptr_u *)(((char *)(v5)) - 8)));
            v9 = v8->f0x18_32;
            v8->f0x18_32 = v9 - 1;
            if (v9 == 1) {
                sub_140d0a190(v8, ((uint64_t)(a2)));
                a2 = (void *)__clobbered_rdx;
            }
            *(uint64_u *)v6 = 0xfffffffffffffffe;
        continue_b16:
            v4 = v4 + 1;
            v3 = v3 + 48;
        } while (v4 <= v2);
        v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v10->vt->vf12__purecall(v10, *(uint64_u *)a1);
        *(uint64_u *)a1 = 0;
    } else {
        if ((uint64_t)a3 < 8) {
            v11 = 8;
        } else {
            v12 = (uint64_t)a3 - 1;
            if ((uint64_t)a3 > 0x100000000) {
                if ((uint64_t)a3 > 0x1000000000000) {
                    if ((uint64_t)a3 > 0x100000000000000) {
                        v13 = *(uint8_t *)(g_14674a6f0 + (v12 >> 56)) + 56;
                    } else {
                        v14 = v12 >> 48;
                        v13 = *(uint8_t *)(g_14674a6f0 + v14) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v15 = v12 >> 40;
                    v13 = *(uint8_t *)(g_14674a6f0 + v15) + 40;
                } else {
                    v16 = v12 >> 32;
                    v13 = *(uint8_t *)(g_14674a6f0 + v16) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x1000000), 0)) {
                    v17 = v12 >> 24;
                    v13 = *(uint8_t *)(g_14674a6f0 + v17) + 24;
                } else {
                    v18 = v12 >> 16;
                    v13 = *(uint8_t *)(g_14674a6f0 + v18) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v19 = v12 >> 8;
                v13 = *(uint8_t *)(g_14674a6f0 + v19) + 8;
            } else {
                v13 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v11 = (uint64_t)2 << (v13 & 0x3f);
        }
        v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v21 = *(uint64_u *)&local_98[8];
        local_7c = 324;
        v22 = (struct s_1445f9be0_32 *)v20->vt->vf14__purecall(v20, v21, (v11 << 4) + (v11 << 5) + 16, &local_7c);
        v23 = v11 - 1;
        v24 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        *(ptr_u *)local_98 = v22;
        v22->f0x0_64 = 0;
        v22->f0x8_64 = v23;
        v25 = v_shuffle64x4(zext256_64(v23), zext256_64(v23), 0, 0, 0, 0);
        v26 = trunc128_256(v25) ^ u128(0x8000000000000000, 0x8000000000000000);
        v27 = xor256(v25, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v28 = u128(0x1, 0x0);
        v29 = ((char *)((void *)v22)) + 16;
        v30 = u128(0x3, 0x2);
        v31 = (v11 + 3) & 0xfffffffffffffffc;
        do {
            v32 = v_sgt64x2(v28 ^ u128(0x8000000000000000, 0x8000000000000000), v26);
            if (((uint8_t)~(uint32_t)v32 & 1) != 0) {
                *(uint64_u *)v29 = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v32, v32, 2, 2, 2, 2) ^ v24) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v29)) + 48) = 0xfffffffffffffffe;
            }
            v33 = concat256_128(v30, v28);
            v34 = v_sgt64x4(xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v27);
            v35 = extract64_256(v34, 128);
            if (((uint8_t)((v_shuffle64x2(v35, v35, 0, 0) ^ v24) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v29)) + 96) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v34, 128), extract128_256(v34, 128), 2, 2, 2, 2) ^ v24) >> 96) & 1) != 0) {
                *(uint64_u *)(((char *)(v29)) + 144) = 0xfffffffffffffffe;
            }
            v36 = v_add64x4(v33, v256(0x4, 0x4, 0x4, 0x4));
            v28 = trunc128_256(v36);
            v29 = ((char *)(v29)) + 192;
            v30 = extract128_256(v36, 128);
            v31 = v31 - 4;
        } while (v31 != 0);
        v37 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v37 == NULL) {
            *(ptr_u *)a1 = v22;
            return;
        }
        v38 = v37->f0x8_64;
        *(ptr_u *)&local_98[16] = a1;
        v39 = 0;
        do {
            v40 = *(uint64_u *)a1 + v39 * 48;
            v41 = (void *)(v40 + 16);
            if (*(uint64_u *)v41 == -2) goto continue_b76;
            v42 = ((struct s_140007b80_0 *)(*(ptr_u *)local_98));
            v43 = (void *)(v40 + 24);
            v44 = *(uint32_u *)(*(uint64_u *)v43 + 28);
            if (v42 == NULL) {
                v45 = 8;
                sub_1445f9be0(local_98, ((void *)(*(uint64_u *)&local_98[8])), ((void *)(v45)));
                v42 = ((struct s_140007b80_0 *)(*(ptr_u *)local_98));
                v46 = v42->f0x0_64;
                v47 = v42->f0x8_64;
                v48 = __clobbered_rdx;
            } else {
                v46 = v42->f0x0_64;
                v47 = v42->f0x8_64;
                v48 = (v47 << 2) + 4;
                if (v46 * 5 > v48) {
                    v49 = (v47 + 1) << 1;
                    sub_1445f9be0(local_98, ((void *)(*(uint64_u *)&local_98[8])), ((void *)(v49)));
                    v42 = ((struct s_140007b80_0 *)(*(ptr_u *)local_98));
                    v46 = v42->f0x0_64;
                    v47 = v42->f0x8_64;
                    v48 = __clobbered_rdx;
                }
            }
            v50 = v44 & (uint32_t)v47;
            v42->f0x0_64 = v46 + 1;
            v51 = ((char *)((void *)v42)) + (uint64_t)v50 * 48;
            v52 = ((char *)(v51)) + 16;
            v53 = *(uint64_u *)v52;
            if (v53 != -2) {
                v54 = ((char *)((void *)v42)) + 16;
                v55 = v50;
                do {
                    v55 = (v55 + 1) & v47;
                    v56 = ((char *)(v54)) + v55 * 48;
                } while (*(uint64_u *)v56 != -2);
                v57 = ((char *)(v51)) + 24;
                v58 = ((struct s_140567160_44 *)(*(ptr_u *)v57));
                v59 = (uint32_t)v47 & v58->f0x1c_32;
                if (v59 != v50) {
                    v60 = v59;
                    do {
                        v61 = ((char *)(v54)) + v60 * 48;
                        v60 = *(uint64_u *)v61;
                    } while (v60 != v50);
                    *(uint64_u *)v56 = v53;
                    *(ptr_u *)(((char *)(v56)) + 8) = v58;
                    v58->f0x18_32 = v58->f0x18_32 + 1;
                    v62 = ((struct s_14041fc70_0 *)(((char *)(v51)) + 32));
                    v63 = *(uint32_u *)v62;
                    *(uint32_u *)(((char *)(v56)) + 16) = v63;
                    v64 = *(ptr_u *)(((char *)(v51)) + 40);
                    *(ptr_u *)(((char *)(v56)) + 24) = v64;
                    *(uint128_u *)(((char *)(v56)) + 32) = *(uint128_u *)(((char *)(v51)) + 48);
                    if ((v63 & 0x1e) < 10) {
                        v65 = v63;
                    } else if ((v63 >> 9) & 1) {
                        sub_140d069b0(v64);
                        v65 = v63;
                    } else {
                        sub_145490100(v62);
                        v65 = __clobbered_rdx;
                    }
                    *(uint64_u *)v61 = v55;
                    v55 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v56 = v53;
                    *(ptr_u *)(((char *)(v56)) + 8) = v58;
                    v58->f0x18_32 = v58->f0x18_32 + 1;
                    v62 = ((struct s_14041fc70_0 *)(((char *)(v51)) + 32));
                    v66 = *(uint32_u *)v62;
                    *(uint32_u *)(((char *)(v56)) + 16) = v66;
                    v67 = *(ptr_u *)(((char *)(v51)) + 40);
                    *(ptr_u *)(((char *)(v56)) + 24) = v67;
                    *(uint128_u *)(((char *)(v56)) + 32) = *(uint128_u *)(((char *)(v51)) + 48);
                    if ((v66 & 0x1e) < 10) {
                        v65 = v66;
                    } else if ((v66 >> 9) & 1) {
                        sub_140d069b0(v67);
                        v65 = v66;
                    } else {
                        sub_145490100(v62);
                        v65 = __clobbered_rdx;
                    }
                }
                v68 = ((struct s_140003730_35 *)(*(ptr_u *)v43));
                v68->f0x18_32 = v68->f0x18_32 + 1;
                v69 = ((struct s_1402bd670_32 *)(*(ptr_u *)v57));
                v70 = v69->f0x18_32;
                v69->f0x18_32 = v70 - 1;
                if (v70 == 1) {
                    sub_140d0a190(v69, v65);
                }
                *(ptr_u *)v57 = v68;
                sub_145490090(v62, ((struct s_140d5fa90_0 *)(v40 + 32)));
                *(uint64_u *)v52 = v55;
                v48 = __clobbered_rdx;
            } else {
                *(uint64_u *)v52 = 0xffffffffffffffff;
                v71 = ((struct s_140003730_35 *)(*(ptr_u *)v43));
                *(ptr_u *)(((char *)(v51)) + 24) = v71;
                v71->f0x18_32 = v71->f0x18_32 + 1;
                v72 = (void *)(v40 + 32);
                *(uint32_u *)(((char *)(v51)) + 32) = *(uint32_u *)v72;
                v73 = (void *)(v40 + 40);
                *(uint64_u *)(((char *)(v51)) + 40) = *(uint64_u *)v73;
                *(uint128_u *)(((char *)(v51)) + 48) = *(uint128_u *)(v40 + 48);
                v74 = *(uint32_u *)v72;
                if ((v74 & 0x1e) >= 10) {
                    if ((v74 >> 9) & 1) {
                        sub_140d069b0(((void *)(*(uint64_u *)v73)));
                    } else {
                        sub_145490100(((struct s_14041fc70_0 *)(v72)));
                        v48 = __clobbered_rdx;
                    }
                }
            }
            v75 = (void *)(v40 + 32);
            v76 = *(uint32_u *)v75;
            if ((v76 & 0x1e) >= 10) {
                if ((v76 >> 9) & 1) {
                    sub_141a1bbd0(((struct s_14041fc70_0 *)(v75)));
                    v48 = __clobbered_rdx;
                } else {
                    sub_145282af0(((struct s_14041fc70_0 *)(v75)));
                    v48 = __clobbered_rdx;
                }
            }
            v77 = ((struct s_1402bd670_32 *)(*(ptr_u *)v43));
            v78 = v77->f0x18_32;
            v77->f0x18_32 = v78 - 1;
            if (v78 == 1) {
                sub_140d0a190(v77, v48);
            }
            *(uint64_u *)v41 = 0xfffffffffffffffe;
            a1 = *(ptr_u *)&local_98[16];
        continue_b76:
            v39 = v39 + 1;
        } while (v39 <= v38);
        v79 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v79->vt->vf12__purecall(v79, *(uint64_u *)a1);
        v22 = ((struct s_140007b80_0 *)(*(ptr_u *)local_98));
        *(ptr_u *)a1 = v22;
    }
    return;
}

void sub_1445fa190(struct s_1445fa190_0 *a1, struct class_1467298c0 *a2)
{
    void *v1;
    struct s_1445fa190_34 *v2;
    struct s_1445fa190_32 *v3;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v12, v14, v15, v16, v18, v19;
    struct class_14663bde0 *v11;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v17;
    uint32_t local_24;

    if (a1->f0x50_64 == 0) {
        v1 = *(ptr_u *)(a1->f0x10_64 + 72);
        v2 = (struct s_1445fa190_34 *)VCALL(v1, 10)(v1, 24, 0);
        if (v2 != NULL) {
            v2->f0x10_64 = 0;
            *(uint128_u *)v2 = 0;
        }
        sub_145848b90(((struct s_140086830_43 *)(((char *)((void *)a1)) + 80)), v2);
    }
    v3 = (struct s_1445fa190_32 *)a1->f0x50_64;
    if (sub_1445fa2d0(v3, a2) != -1) {
        return;
    }
    v4 = v3->f0x8_64;
    v5 = v3->f0x10_64;
    v6 = v4 + 1;
    if (v4 != -1) {
        if (v5 >= v6) goto L_b19;
        v7 = (v6 >> 2) + v6;
        if (v5 == v7) goto L_b19;
        if (v7 != 0) {
            v8 = v3->f0x0_64;
            v9 = (v7 + 3) & 0xfffffffffffffffc;
            v10 = v9 << 3;
            if (v8 == 0) {
                v11 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                local_24 = 2;
                v12 = v11->vt->vf14__purecall(v11, v3, v10, &local_24);
                v3->f0x0_64 = v12;
                v3->f0x10_64 = v9;
                goto L_b19;
            }
            v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v14 = v13->vt->vf11__purecall(v13, v8, v10);
            v3->f0x0_64 = v14;
            v3->f0x10_64 = v9;
            goto L_b19;
        }
    } else if (v5 >> 1 <= v6) goto L_b19;
    v15 = v3->f0x0_64;
    if (v15 == 0) {
        v16 = 0;
        v3->f0x10_64 = v16;
    } else {
        v17 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v17->vt->vf12__purecall(v17, v15);
        v18 = 0;
        v19 = 0;
        v3->f0x0_64 = v18;
        v3->f0x10_64 = v19;
    }
L_b19:
    v3->f0x8_64 = v6;
    *(ptr_u *)(v3->f0x0_64 + (v6 << 3) - 8) = a2;
    return;
}

uint64_t sub_1445fa2d0(struct s_1445fa2d0_0 *a1, struct class_1467298c0 *a2)
{
    uint64_t v1, v3;
    void *v2;

    if (a1 == NULL) {
        return 0xffffffffffffffff;
    }
    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return 0xffffffffffffffff;
    }
    v2 = (void *)a1->f0x0_64;
    v3 = 0;
    while (*(uint64_u *)(((char *)(v2)) + (v3 << 3)) != (uint64_t)a2) {
        v3 = v3 + 1;
        if (v1 == v3) {
            return 0xffffffffffffffff;
        }
    }
    return v3;
}

void sub_1445fa300(struct s_1445fa300_0 *a1, struct class_1467298c0 *a2)
{
    uint64_t v1;

    v1 = sub_1445fa2d0(a1, a2);
    if (v1 != -1) {
        *(uint64_u *)(a1->f0x0_64 + (v1 << 3)) = 0;
    }
    return;
}

void sub_1445fa330(struct s_1445fa330_0 *a1)
{
    void *v1, *v4;
    uint64_t v2;
    struct class_14663bde0 *v3;
    uint32_t v5;
    struct class_14663bde0 *v6;

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x8_64;
    if (v2 == 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v3->vt->vf12__purecall(v3, v1); return;
    }
    do {
        v4 = *(ptr_u *)(((char *)(v1)) + (v2 << 3) - 8);
        if (v4 == NULL) goto continue_b5;
        v5 = *(uint32_u *)v4;
        *(uint32_u *)v4 = v5 - 1;
        if (v5 == 1) {
            v6 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v6->vt->vf12__purecall(v6, v4);
        }
    continue_b5:
        v2 = v2 - 1;
    } while (v2 != 0);
    v1 = (void *)a1->f0x0_64;
    v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v3->vt->vf12__purecall(v3, v1); return;
}

void sub_1445fa390(void *a1, uint64_t a2, struct s_1445fa390_2 *a3, uint64_t a4)
{
    struct s_1445fa390_32 *v1;
    uint64_t v2, v3, v6, v8, v12, v20, v26;
    void *v4, *v5, *v7, *v9, *v10, *v13, *v14, *v15, *v18, *v19, *v21, *v24, *v25, *v27, *v32;
    int32_t v11;
    struct s_1445fa390_33 *v16;
    uint8_t v17;
    uint32_t v22, v28;
    struct class_14663bde0 *v23;
    struct class_14663bde0 *v29;
    struct class_14663bde0 *v30;
    struct class_14663bde0 *v31;

    sub_145857800(a1, a2);
    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    v2 = v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v3 = a4 & v2;
    v4 = ((char *)((void *)v1)) + (v3 << 5);
    v5 = ((char *)(v4)) + 16;
    v6 = *(uint64_u *)v5;
    if (v6 != -2) {
        v7 = ((char *)((void *)v1)) + 16;
        v8 = v3;
        do {
            v8 = (v8 + 1) & v2;
            v9 = ((char *)(v7)) + (v8 << 5);
        } while (*(uint64_u *)v9 != -2);
        v10 = ((char *)(v4)) + 24;
        v11 = *(uint32_u *)v10;
        v12 = v2 & v11;
        if (v12 != v3) {
            do {
                v13 = ((char *)(v7)) + (v12 << 5);
                v12 = *(uint64_u *)v13;
            } while (v12 != v3);
            *(uint64_u *)v9 = v6;
            *(uint32_u *)(((char *)(v9)) + 8) = v11;
            v14 = ((char *)(v9)) + 16;
            *(uint64_u *)v14 = 0;
            v15 = ((char *)(v4)) + 40;
            *(uint8_t *)(((char *)(v9)) + 24) = *(uint8_t *)v15;
            *(uint8_t *)v15 = 0;
            v16 = ((struct s_140045f20_0 *)(*(ptr_u *)(((char *)(v4)) + 32)));
            *(ptr_u *)v14 = v16;
            *(uint64_u *)v13 = v8;
            *(uint32_u *)v10 = a3->f0x0_32;
            if (v10 == a3) {
                v8 = 0xffffffffffffffff;
                *(uint64_u *)v5 = v8;
                return;
            }
            v17 = a3->f0x10_8;
            a3->f0x10_8 = 0;
            v18 = (void *)a3->f0x8_64;
            if (v16 == v18) {
                v8 = 0xffffffffffffffff;
                *(uint8_t *)(((char *)(v4)) + 40) = v17;
                *(uint64_u *)v5 = v8;
                return;
            }
            if (__builtin_expect(!!(v16 == NULL), 0)) {
                v8 = 0xffffffffffffffff;
                *(ptr_u *)(((char *)(v4)) + 32) = v18;
                goto L_b28;
            }
            if (*(uint8_t *)v15 != 1) {
                v8 = 0xffffffffffffffff;
                *(ptr_u *)(((char *)(v4)) + 32) = v18;
                goto L_b28;
            }
            *(uint8_t *)v15 = 0;
            v19 = (void *)v16->f0x0_64;
            v20 = v16->f0x8_64;
            if (v20 == 0) {
                v8 = 0xffffffffffffffff;
            } else {
                do {
                    v21 = *(ptr_u *)(((char *)(v19)) + (v20 << 3) - 8);
                    if (v21 == NULL) goto continue_b24;
                    v22 = *(uint32_u *)v21;
                    *(uint32_u *)v21 = v22 - 1;
                    if (v22 == 1) {
                        v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v23->vt->vf12__purecall(v23, v21);
                    }
                continue_b24:
                    v20 = v20 - 1;
                } while (v20 != 0);
                v8 = 0xffffffffffffffff;
                v19 = (void *)v16->f0x0_64;
            }
        } else {
            *(uint64_u *)v9 = v6;
            *(uint32_u *)(((char *)(v9)) + 8) = v11;
            v24 = ((char *)(v9)) + 16;
            *(uint64_u *)v24 = 0;
            v25 = ((char *)(v4)) + 40;
            *(uint8_t *)(((char *)(v9)) + 24) = *(uint8_t *)v25;
            *(uint8_t *)v25 = 0;
            v16 = ((struct s_140045f20_0 *)(*(ptr_u *)(((char *)(v4)) + 32)));
            *(ptr_u *)v24 = v16;
            *(uint32_u *)v10 = a3->f0x0_32;
            if (v10 == a3) {
                *(uint64_u *)v5 = v8;
                return;
            }
            v17 = a3->f0x10_8;
            a3->f0x10_8 = 0;
            v18 = (void *)a3->f0x8_64;
            if (v16 == v18) goto L_b28;
            if (v16 == NULL) {
                *(ptr_u *)(((char *)(v4)) + 32) = v18;
                *(uint8_t *)(((char *)(v4)) + 40) = v17;
                *(uint64_u *)v5 = v8;
                return;
            }
            if (*(uint8_t *)v25 != 1) {
                *(ptr_u *)(((char *)(v4)) + 32) = v18;
                goto L_b28;
            }
            *(uint8_t *)v25 = 0;
            v19 = (void *)v16->f0x0_64;
            v26 = v16->f0x8_64;
            if (v26 != 0) {
                do {
                    v27 = *(ptr_u *)(((char *)(v19)) + (v26 << 3) - 8);
                    if (v27 == NULL) goto continue_b13;
                    v28 = *(uint32_u *)v27;
                    *(uint32_u *)v27 = v28 - 1;
                    if (v28 == 1) {
                        v29 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        v29->vt->vf12__purecall(v29, v27);
                    }
                continue_b13:
                    v26 = v26 - 1;
                } while (v26 != 0);
                v19 = (void *)v16->f0x0_64;
            }
        }
        v30 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v30->vt->vf12__purecall(v30, v19);
        v31 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v31->vt->vf12__purecall(v31, v16);
        *(ptr_u *)(((char *)(v4)) + 32) = v18;
    L_b28:
        *(uint8_t *)(((char *)(v4)) + 40) = v17;
        *(uint64_u *)v5 = v8;
        return;
    }
    *(uint64_u *)v5 = 0xffffffffffffffff;
    *(uint32_u *)(((char *)(v4)) + 24) = a3->f0x0_32;
    v32 = ((char *)(v4)) + 32;
    *(uint64_u *)v32 = 0;
    *(uint8_t *)(((char *)(v4)) + 40) = a3->f0x10_8;
    a3->f0x10_8 = 0;
    *(uint64_u *)v32 = a3->f0x8_64;
    return;
}

struct class_14663fa38 *class_14663fa38::vf0(uint32_t a2)
{
    void *v1, *v2;
    uint32_t v3;
    struct class_14663bde0 *v4;
    struct class_14663bde0 *v5;

    this->vt = ((struct class_14663fa38_vtbl *)((void *)&g_14663fa38));
    v1 = (void *)(this->f0x18_64 & 0xfffffffffffffffc);
    v2 = ((char *)(v1)) + 8;
    v3 = atomic_add32((uint64_t)v2, 0xffffffff);
    if (v3 == 1) {
        v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4->vt->vf12__purecall(v4, v1);
    }
    if (a2 != 0) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5->vt->vf12__purecall(v5, this);
    }
    return this;
}

struct class_14663e6b8 *class_14663e6b8::ctor_2(struct s_1400f2190_33 *a2, struct s_140014c20_0 *a3)
{
    struct class_14663e6b8 *self = this;
    void *v1, *v2, *v3;
    uint32_t v4;
    struct class_14663bde0 *v5;
    struct s_14503e5c0_0 *v6;
    struct class_14663bde0 *v7;
    struct s_1445fa5e0_32 *v8;
    struct s_145f1c6c0_0 *v9;
    struct s_1445fa5e0_33 *v10;
    uint32_t local_34;
    uint64_t local_30;

    sub_140d074e0(&local_30, ((void *)(&g_14678d1bb)));
    v1 = ((char *)((void *)self)) + 24;
    self->vt = ((struct class_14663e6b8_vtbl *)((void *)&g_14663fa38));
    sub_140ebb920(v1);
    *(uint128_u *)(((char *)((void *)self)) + 8) = 0;
    sub_140eaf680(((struct s_140343780_0 *)(v1)), ((struct s_140343780_0 *)(&local_30)));
    self->f0x20_32 = 0xffffffff;
    self->f0x24_16 = 0;
    v2 = (void *)(local_30 & 0xfffffffffffffffc);
    v3 = ((char *)(v2)) + 8;
    v4 = atomic_add32((uint64_t)v3, 0xffffffff);
    if (v4 == 1) {
        v5 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v5->vt->vf12__purecall(v5, v2);
    }
    self->vt = ((struct class_14663e6b8_vtbl *)((void *)&g_14663e6b8));
    *(v256_u *)&self->f0x28_64 = v256(0, 0, 0, 0);
    self->f0x48_8 = 1;
    self->f0x50_64 = 0;
    if (a3 == NULL) {
        self->f0x58_8 = 1;
    } else {
        a3->f0x8_32 = (a3->f0x8_32 + 1) & 0x8fffffff;
        sub_141a49260(((char *)((void *)self)) + 40);
        self->f0x28_64 = (uint64_t)a3;
        v6 = (struct s_14503e5c0_0 *)self->f0x50_64;
        self->f0x58_8 = 1;
        if (v6 != NULL) {
            sub_14503e5c0(v6);
        }
    }
    self->f0x50_64 = 0;
    v7 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    local_34 = 2;
    v8 = (struct s_1445fa5e0_32 *)v7->vt->vf14__purecall(v7, self, 24, &local_34);
    if (v8 == NULL) {
        v9 = ((struct s_140086830_43 *)(((char *)((void *)self)) + 64));
        v8 = NULL;
    } else {
        v8->f0x10_64 = 0;
        *(uint128_u *)v8 = 0;
        v9 = ((struct s_140086830_43 *)(((char *)((void *)self)) + 64));
    }
    sub_145f1c6c0(v9, v8);
    sub_1445ba920(((struct s_1401ca7b0_38 *)(self->f0x40_64)), a2->f0x48_32);
    v10 = (struct s_1445fa5e0_33 *)self->f0x40_64;
    memcpy(((void *)(v10->f0x0_64)), ((void *)(a2->f0x50_64)), v10->f0x8_64);
    return self;
}

struct class_14663e6c0 *class_14663e6c0::ctor(struct class_14663e6b8 *a2, uint64_t a3)
{
    void *v1, *v3, *v7;
    uint8_t v2;
    struct class_14663bde0 *v4;
    struct class_146636d50 *v5, *v6;
    struct s_1445fa740_35 *v8;
    uint32_t local_24;

    ((struct class_146636d70 *)((struct class_146636d70 *)this))->ctor(a2, a3);
    this->vt = ((struct class_14663e6c0_vtbl *)((void *)&g_14663e6c0));
    this->f0x28_64 = 0;
    this->f0x30_8 = 0;
    this->f0x38_8 = 0;
    this->f0x34_32 = 0;
    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x18_64 + 24) + 16) + 88);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)VCALL(v1, 68)(v1);
        VCALL(v3, 11)(v3, &local_24);
        v2 = (local_24 & 0x10) >> 4;
    }
    v4 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v5 = (struct class_146636d50 *)v4->vt->vf10__purecall(v4, 80, 0);
    ((struct class_146636d50 *)(v5))->ctor(((struct s_1445cef50_1 *)(this->f0x18_64)), ((struct s_140343780_0 *)(((char *)((void *)a2)) + 24)), v2, a2->f0x24_8);
    v6 = (struct class_146636d50 *)this->f0x28_64;
    if (v6 != NULL) {
        sub_14503e5c0(((struct class_146568df0 *)(v6)));
    }
    this->f0x28_64 = (uint64_t)v5;
    v7 = (void *)(this->f0x18_64 + 16);
    v8 = (struct s_1445fa740_35 *)VCALL(v7, 3)(v7, 24);
    VCALL(v8, 1)(v8, this->f0x28_64);
    sub_14503e5c0(v8);
    return this;
}

struct class_14663e6c0 *class_14663e6c0::vf0(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->ctor_2();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

int32_t class_14663e6c0::vf1()
{
    uint64_t rsi;
    uint64_t v1, v42, v45;
    struct s_1445fa860_33 *v2;
    uint32_t v3, v14, v32, v35;
    bool v4;
    struct s_1445fa860_34 *v5;
    struct s_1445fa860_40 *v6, *v11, *v33, *v36, *v54;
    struct s_1445fa860_41 *v7, *v12, *v13, *v34, *v55;
    struct s_1445fa860_36 *v8;
    struct s_14503e5c0_0 *v9;
    struct s_14503e5c0_0 *v10;
    struct s_1445fa860_37 *v15, *v16, *v44;
    struct s_1445fa860_38 *v17, *v37;
    struct s_1445fa860_43 *v18, *v38;
    struct s_1445fa860_44 *v19, *v24;
    void *v20, *v22, *v25, *v26, *v27, *v28, *v30, *v39, *v52;
    struct s_1445fa860_45 *v21;
    struct s_1445fa860_42 *v23;
    struct s_141723f80_0 *v29;
    struct s_140d04520_0 *v31;
    struct s_1445fa860_46 *v40;
    struct s_1445fa860_39 *v41;
    struct s_1445fa860_47 *v43, *v48;
    struct s_1407d50f0_0 *v46;
    struct s_140d07710_0 *v47;
    struct s_1445fa860_48 *v49;
    uint8_t v50;
    struct s_141723f80_0 *v51;
    struct s_140d04520_0 *v53;
    struct s_140d07710_0 *v56;
    uint8_t local_98[16];
    uint8_t local_88[16];
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[24];
    uint64_t local_50;
    uint64_t local_48;

    v1 = sub_1445cf290(((struct class_146636d50 *)(this->f0x28_64)));
    v2 = (struct s_1445fa860_33 *)this->f0x20_64;
    v3 = (rsi & 0xffffffffffffff00) | 1;
    v4 = (uint8_t)v1 == 0;
    if (__builtin_expect(!!(!v4 && v2->f0x25_8 != 0), 0)) {
        return v3;
    }
    if (!v4) {
        v5 = ((struct s_1445fa860_34 *)(*(ptr_u *)(this->f0x28_64 + 64)));
        if (v5 == NULL) {
            v6 = (struct s_1445fa860_40 *)v2->f0x28_64;
            sub_144d87fe0(v6, *(uint64_u *)*(uint64_u *)sub_14036b6c0(((void *)(v2->f0x38_64))));
            v7 = (struct s_1445fa860_41 *)v2->f0x50_64;
            if (v7 != NULL) {
                VCALL(v7, 3)(v7);
            }
            v2->f0x58_8 = 0;
            return v3;
        }
        v8 = ((struct s_1445fa860_36 *)(*(ptr_u *)(this->f0x18_64 + 24)));
        if (v2->f0x58_8 == 1) {
            if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 4))(v5)   != -1) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 4))(v5)   < 9 || (*(uint8_t *)(*(uint64_u *)(*(uint64_u *)(v5->f0x60_64 + 24) + 64) + 208) & 8) == 0) {
                    *(uint8_t *)(this->f0x20_64 + 37) = 1;
                    sub_140433170(local_68);
                    v9 = ((struct class_146568df0 *)(*(ptr_u *)local_68));
                    if (v9 != NULL) {
                        sub_14503e5c0(v9);
                        if (v2->f0x24_8 == 0) {
                            sub_140433170(local_68);
                            v10 = ((struct class_146568df0 *)(*(ptr_u *)local_68));
                            if (v10 != NULL) {
                                sub_14503e5c0(v10);
                            }
                        }
                    }
                    v11 = (struct s_1445fa860_40 *)v2->f0x28_64;
                    sub_144d87fe0(v11, *(uint64_u *)*(uint64_u *)sub_14036b6c0(((void *)(v2->f0x38_64))));
                    v12 = (struct s_1445fa860_41 *)v2->f0x50_64;
                    if (v12 == NULL) {
                        return v3;
                    }
                    VCALL(v12, 3)(v12);
                    return v3;
                }
            }
            sub_141adc400(((struct class_14663e700 *)(*(uint64_u *)(v2->f0x28_64 + 160))));
            v13 = (struct s_1445fa860_41 *)v2->f0x50_64;
            if (v13 != NULL) {
                VCALL(v13, 1)(v13);
            }
            v2->f0x58_8 = 0;
            sub_141c89010(((struct class_14663e450 *)(v8)), ((struct s_141c891b0_0 *)(v5)));
        }
        if (this->f0x30_8 == 0) {
            this->f0x30_8 = 1;
        }
        if (this->f0x34_32 != *(uint32_u *)(v5->f0x60_64 + 228)) {
            v14 = *(uint32_u *)(v5->f0x60_64 + 228);
            this->f0x34_32 = v14;
            sub_141a4e540(((struct class_14663e700 *)(*(uint64_u *)(v2->f0x28_64 + 160))), v14, *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(v5->f0x60_64 + 24) + 64) + 80));
        }
        v15 = (struct s_1445fa860_37 *)v5->f0x60_64;
        if (this->f0x38_8 == 0) {
            v16 = (struct s_1445fa860_37 *)v5->f0x60_64;
            if ((v15->f0xd0_32 >> 8) & 1) {
                v17 = (struct s_1445fa860_38 *)v16->f0x18_64;
                if (v17->f0x38_32 == 1) {
                    v18 = ((struct s_1445f6360_40 *)(*(ptr_u *)(v2->f0x28_64 + 136)));
                    v19 = (struct s_1445fa860_44 *)v8->f0x88_64;
                    if (v19 != NULL) {
                        sub_1408ff560(((struct s_14044e720_0 *)(v19->f0x30_64)), ((struct class_146568df0 *)(*(uint64_u *)(this->f0x18_64 + 56))), 0);
                        v17 = ((struct s_1445fa860_38 *)(*(ptr_u *)(v5->f0x60_64 + 24)));
                    }
                    *(ptr_u *)local_68 = v17;
                    *(ptr_u *)&local_68[8] = v5;
                    *(uint64_u *)&local_68[16] = 0;
                    v20 = (void *)v8->f0x18_64;
                    local_6c = 0;
                    v21 = (struct s_1445fa860_45 *)VCALL(v20, 4)(v20, this->f0x18_64, local_68, 0, &local_6c, 3);
                    sub_1419938e0(v21);
                    v21->f0x88_8 = v21->f0x88_8 | 1;
                    VCALL(v21, 75)(v21);
                    sub_140d05c40(v21);
                    v22 = ((char *)((void *)v21)) + ((uint64_t)v21->f0x6d_8 << 2);
                    v23 = ((struct class_14663e700 *)(*(ptr_u *)(v2->f0x28_64 + 160)));
                    if (v23 == NULL) {
                        v24 = (struct s_1445fa860_44 *)v8->f0x88_64;
                        if (v24 != NULL) {
                            v25 = ((char *)((void *)v24)) + 456;
                            *(uint64_u *)(((char *)(v22)) + 40) = *(uint64_u *)v25;
                        }
                    } else {
                        v26 = ((char *)((void *)v23)) + 152;
                        *(uint64_u *)(((char *)(v22)) + 40) = *(uint64_u *)v26;
                    }
                    VCALL(v22, 27)(v22, 0);
                    VCALL(v21, 40)(v21, 55.0);
                    v27 = ((char *)(v22)) + 8;
                    v28 = ((char *)(v22)) + 16;
                    if ((*(uint64_u *)v27 | *(uint64_u *)v28) == 0) {
                        if ((uint8_t)sub_140ebb720(((struct s_140d047b0_0 *)(v22))) != 0) {
                            v29 = ((struct s_1402bf8d0_44 *)(*(ptr_u *)v28));
                            if (v29 == NULL) {
                                v29 = ((struct s_1402bf8d0_44 *)(*(ptr_u *)v27));
                            }
                            sub_141723f80(((struct s_1402bf8d0_44 *)(((uint8_t)(uint64_t)v29 & 1) == 0 ? (uint64_t)v29 : (uint64_t)v29 - 1)), ((struct class_14663e700 *)(*(uint64_u *)(v2->f0x28_64 + 160))));
                            sub_140ebacd0(((struct s_140d047b0_0 *)(v22)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
                        }
                    }
                    v30 = ((char *)((void *)v18)) + ((uint64_t)v18->f0x6d_8 << 2);
                    v31 = (struct s_140d04520_0 *)VCALL(v30, 5)(v30);
                    sub_140d04520(((struct s_140d04520_0 *)(v31 == NULL ? (uint64_t)v31 : (uint64_t)v31 - 72)), v21);
                    VCALL(v8, 40)(v8, v21);
                    v32 = (uint32_t)((struct class_146637080 *)((struct class_146637080 *)v21))->vf105((v21->f0xb8_32 & 0x600000) == 0x200000);
                    if (v32 == -1) {
                        v21->f0xba_8 = v21->f0xba_8 | 0x40;
                    } else if (v32 == 1) {
                        sub_14518ab40(v21);
                    }
                    VCALL(v8, 7)(v8);
                    v33 = (struct s_1445fa860_40 *)v2->f0x28_64;
                    v34 = (struct s_1445fa860_41 *)v2->f0x50_64;
                    if (v34 != NULL) {
                        sub_14503e5b0(v34);
                    }
                    local_48 = (uint64_t)v34;
                    sub_142157080(v33, v21, &local_48);
                    sub_145189ef0(v21);
                    v16 = (struct s_1445fa860_37 *)v5->f0x60_64;
                }
                this->f0x38_8 = 1;
                v15 = v16;
            } else {
                v15 = v16;
            }
        }
        v35 = v15->f0xd0_32 & 0xf;
        if (__builtin_expect(!!(v35 < 2), 0)) {
            return 0;
        }
        if (__builtin_expect(!!(v35 - 3 <= 1), 1)) {
            v36 = (struct s_1445fa860_40 *)v2->f0x28_64;
            sub_144d87fe0(v36, *(uint64_u *)*(uint64_u *)sub_14036b6c0(((void *)(v2->f0x38_64))));
            v2->f0x58_8 = 0;
            sub_1445faf10(((struct s_1445faf10_0 *)(v8)), ((struct s_1445cd000_0 *)(v5)));
            return v3;
        }
        if (v35 != 2) {
            return v3;
        }
        v37 = ((struct s_1445fa860_38 *)(*(ptr_u *)(v5->f0x60_64 + 24)));
        if (v37->f0x38_32 != 2) {
            sub_142156fb0(((struct s_142156fb0_0 *)(v2->f0x28_64)));
            return v3;
        }
        v38 = ((struct s_1445f6360_40 *)(*(ptr_u *)(v2->f0x28_64 + 136)));
        *(ptr_u *)local_68 = v37;
        *(ptr_u *)&local_68[8] = v5;
        *(uint64_u *)&local_68[16] = 0;
        v39 = (void *)v8->f0x18_64;
        local_70 = 0x40000;
        v40 = (struct s_1445fa860_46 *)VCALL(v39, 4)(v39, v8->f0x10_64, local_68, 0, &local_70, 8);
        *(uint32_u *)local_98 = 0;
        *(uint64_u *)&local_98[8] = 0;
        v41 = ((struct s_1445fa860_39 *)(*(ptr_u *)(*(uint64_u *)(v5->f0x60_64 + 24) + 64)));
        *(uint32_u *)local_88 = 0;
        if ((uint8_t)sub_140d07760(((struct s_1407d6180_32 *)(v41)), ((struct s_14025ea20_1 *)(local_98)), local_88) == 0) {
            v42 = 0;
        } else {
            if (*(uint32_u *)local_98 == 0) {
                v43 = ((struct class_146568df0 *)(*(ptr_u *)&local_98[8]));
                v42 = 0;
            } else {
                v44 = (struct s_1445fa860_37 *)v5->f0x60_64;
                v45 = *(uint64_u *)&local_98[8];
                *(uint128_t *)local_88 = 0;
                if ((v44->f0x68_8 & 1) == 0) {
                    sub_1420feb60(((struct s_140288030_1 *)(((char *)((void *)v44)) + 48)), ((struct s_140d097d0_1 *)(local_88)), v45);
                    v43 = ((struct class_146568df0 *)(*(ptr_u *)local_88));
                    v42 = 0;
                } else if (v44->f0x38_32 <= (uint32_t)v45) {
                    sub_1420feb60(((struct s_140288030_1 *)(((char *)((void *)v44)) + 48)), ((struct s_140d097d0_1 *)(local_88)), v45);
                    v43 = ((struct class_146568df0 *)(*(ptr_u *)local_88));
                    v42 = 0;
                } else {
                    v42 = v44->f0x40_64 + ((uint64_t)(uint32_t)v45 << 4);
                    v46 = ((struct class_146568df0 *)(*(ptr_u *)v42));
                    if (v46 != NULL) {
                        sub_1407d50f0(v46);
                    }
                    v47 = ((struct class_146568df0 *)(*(ptr_u *)local_88));
                    if (v47 != NULL) {
                        sub_140d07710(v47);
                    }
                    v43 = ((struct class_146568df0 *)(*(ptr_u *)v42));
                    *(uint128_t *)local_88 = *(uint128_u *)v42;
                }
                if (v43 != NULL) {
                    sub_140d07710(v43);
                }
            }
            if (v43 != NULL) {
                if ((((uint32_t (*)(FD_ANYARGS))VCALL(v43, 2))(v43)   & 0xff00) == 256) {
                    sub_1407d50f0(v43);
                    v48 = (struct s_1445fa860_47 *)v40->f0xd0_64;
                    if (v48 != NULL) {
                        sub_140d07710(v48);
                    }
                    v40->f0xd0_64 = (uint64_t)v43;
                    v49 = ((struct s_140d047b0_0 *)(((char *)((void *)v40)) + ((uint64_t)v40->f0x6d_8 << 2)));
                    v50 = 0;
                    goto L_b77;
                }
            }
        }
        if (v40 == NULL) {
            v49 = NULL;
            v50 = 1;
        } else {
            v49 = ((struct s_140d047b0_0 *)(((char *)((void *)v40)) + ((uint64_t)v40->f0x6d_8 << 2)));
            v50 = 0;
        }
    L_b77:
        if ((v49->f0x8_64 | v49->f0x10_64) == 0) {
            v49->f0x28_64 = *(uint64_u *)(*(uint64_u *)(v2->f0x28_64 + 160) + 152);
            if ((uint8_t)sub_140ebb720(v49) != 0) {
                v51 = (struct s_141723f80_0 *)v49->f0x10_64;
                if (v51 == NULL) {
                    v51 = (struct s_141723f80_0 *)v49->f0x8_64;
                }
                sub_141723f80(((struct s_1402bf8d0_44 *)(((uint8_t)(uint64_t)v51 & 1) == 0 ? (uint64_t)v51 : (uint64_t)v51 - 1)), ((struct class_14663e700 *)(*(uint64_u *)(v2->f0x28_64 + 160))));
                sub_140ebacd0(v49, (__clobbered_rdx & 0xffffffffffffff00) | 1);
            }
        }
        v52 = ((char *)((void *)v38)) + ((uint64_t)v38->f0x6d_8 << 2);
        v53 = (struct s_140d04520_0 *)VCALL(v52, 5)(v52);
        sub_140d04520(((struct s_140d04520_0 *)(v53 == NULL ? (uint64_t)v53 : (uint64_t)v53 - 72)), v40);
        v54 = (struct s_1445fa860_40 *)v2->f0x28_64;
        v55 = (struct s_1445fa860_41 *)v2->f0x50_64;
        if (v55 != NULL) {
            sub_14503e5b0(v55);
        }
        local_50 = (uint64_t)v55;
        sub_142157080(v54, v40, &local_50);
        if (*(uint32_u *)local_98 == 0) {
            v56 = ((struct class_146568df0 *)(*(ptr_u *)&local_98[8]));
            if (v56 != NULL) {
                sub_140d07710(v56);
            }
        }
        if (v50 == 0) {
            sub_145189ef0(v40);
        }
        sub_142156fb0(((struct s_142156fb0_0 *)(v2->f0x28_64)));
        return v3;
    }
    if (v2->f0x58_8 == 1) {
        sub_141adc400(((struct class_14663e700 *)(*(uint64_u *)(v2->f0x28_64 + 160))));
        v2->f0x58_8 = 0;
    }
    return 0;
}

int8_t class_14663e6c0::vf2()
{
    return sub_1445cf290(((struct class_146636d50 *)(this->f0x28_64)));
}

int8_t sub_1445faf10(struct s_1445faf10_0 *a1, struct s_1445cd000_0 *a2)
{
    struct s_1445faf10_32 *v1;
    int64_t v2;
    int64_t v3, v5, v7, v9, v10, v11, v12, v13;
    uint32_t v4;
    void *v6;
    struct s_1445faf10_33 *v8, *v14;

    v1 = (struct s_1445faf10_32 *)a1->f0x918_64;
    v2 = sub_145f1c730(v1, a2);
    if (v2 < 0) {
        return 0;
    }
    v3 = (uint64_t)v1 + v2 * 24 + 32;
    v4 = *(uint32_u *)v3;
    *(uint32_u *)v3 = v4 - 1;
    if (v4 != 1) {
        return 0;
    }
    v5 = v1->f0x8_64;
    v6 = ((char *)((void *)v1)) + 16;
    v7 = v5 & (uint64_t)a2;
    v8 = ((struct s_14020bbd0_32 *)(((char *)(v6)) + v7 * 24));
    v9 = v8->f0x0_64;
    if (v9 == -2) {
        sub_1445cd000(a2, ((uint64_t)(((char *)((void *)a1)) + 72)));
        return 1;
    }
    v10 = v8->f0x8_64;
    if ((v5 & v10) != v7) {
        sub_1445cd000(a2, ((uint64_t)(((char *)((void *)a1)) + 72)));
        return 1;
    }
    if (__builtin_expect(!!(v10 != (uint64_t)a2), 1)) {
        v11 = v7;
        for (;;) {
            v12 = v8->f0x0_64;
            if (v12 == -1) {
                sub_1445cd000(a2, ((uint64_t)(((char *)((void *)a1)) + 72)));
                return 1;
            }
            v8 = ((struct s_14020bbd0_32 *)(((char *)(v6)) + v12 * 24));
            v13 = v8->f0x8_64;
            if (((v13 ^ (uint64_t)a2) | ((v5 & v13) ^ v7)) != 0) {
                v11 = v12;
            } else {
                break;
            }
        }
        v9 = v8->f0x0_64;
        if (v7 != v12) {
            *(uint64_u *)(((char *)(v6)) + v11 * 24) = v9;
            goto L_b13;
        }
    }
    if (v9 != -1) {
        v8->f0x0_64 = 0xfffffffffffffffe;
        v14 = ((struct s_14020bbd0_32 *)(((char *)(v6)) + v9 * 24));
        v8->f0x0_64 = v14->f0x0_64;
        v8->f0x8_64 = v14->f0x8_64;
        v8->f0x10_32 = v14->f0x10_32;
        v8 = v14;
    }
L_b13:
    v8->f0x0_64 = 0xfffffffffffffffe;
    v1->f0x0_64 = v1->f0x0_64 - 1;
    sub_1445cd000(a2, ((uint64_t)(((char *)((void *)a1)) + 72)));
    return 1;
}

void class_14663e6c0::ctor_2()
{
    struct s_14503e5c0_0 *v1;

    this->vt = ((struct class_14663e6c0_vtbl *)((void *)&g_14663e6c0));
    v1 = (struct s_14503e5c0_0 *)this->f0x28_64;
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    ((struct class_146636d70 *)((struct class_146636d70 *)this))->ctor_2(); return;
}

void sub_1445fb040(struct s_1445fb040_0 *a1, struct class_14663e6b8 *a2)
{
    uint8_t v1;
    void *v2, *v4;
    struct class_146636d70 *v3;
    uint64_t v5, v9, v10;
    struct s_1445fb040_33 *v6;
    struct class_14663e6b8 *v7;
    struct s_1445fb040_34 *v8;

    v1 = a2->f0x10_32;
    if ((v1 & 4) != 0) {
        v2 = *(ptr_u *)(a1->f0x10_64 + 72);
        v3 = (struct class_146636d70 *)VCALL(v2, 10)(v2, 56, 0);
        if (v3 == NULL) {
            a2->vt->vf0(a2, 1); return;
        }
        ((struct class_146636db0 *)((struct class_146636db0 *)v3))->ctor(a2, a1->f0x10_64);
    } else {
        v4 = *(ptr_u *)(a1->f0x10_64 + 72);
        v5 = *(uint64_u *)(*(uint64_u *)v4 + 80);
        if ((v1 & 0x20) != 0) {
            v3 = (struct class_146636d70 *)((fn_t)v5)(v4, 56, 0);
            if (v3 == NULL) {
                a2->vt->vf0(a2, 1); return;
            }
            ((struct class_146636df0 *)((struct class_146636df0 *)v3))->ctor(a2, a1->f0x10_64);
        } else {
            v3 = (struct class_146636d70 *)((fn_t)v5)(v4, 64, 0);
            if (v3 == NULL) {
                a2->vt->vf0(a2, 1); return;
            }
            ((struct class_14663e6c0 *)((struct class_14663e6c0 *)v3))->ctor(a2, a1->f0x10_64);
            v6 = ((struct class_146636db0 *)(*(ptr_u *)(a1->f0x10_64 + 0x52e0)));
            if (v6 == NULL) {
                sub_1445cd250(((struct s_141a48fc0_32 *)(a1->f0x10_64)), v3); return;
            }
            v7 = (struct class_14663e6b8 *)v3->f0x20_64;
            do {
                v8 = (struct s_1445fb040_34 *)v6->f0x20_64;
                v9 = v8->f0x28_64;
                if (v9 == 0 || v9 != v7->f0x28_64) {
                    v10 = v8->f0x30_64;
                    if (v10 == 0 || v10 != v7->f0x30_64) goto continue_b10;
                }
                v8->f0x25_8 = 1;
            continue_b10:
                v6 = (struct s_1445fb040_33 *)v6->f0x8_64;
            } while (v6 != NULL);
        }
    }
    sub_1445cd250(((struct s_141a48fc0_32 *)(a1->f0x10_64)), v3); return;
}

struct class_14663e6b8 *sub_1445fb160(struct s_1445fb160_0 *a1, struct s_1445fa5e0_1 *a2, struct s_1445fa5e0_2 *a3)
{
    void *v1;
    struct class_14663e6b8 *v2;

    v1 = *(ptr_u *)(a1->f0x10_64 + 72);
    v2 = (struct class_14663e6b8 *)VCALL(v1, 10)(v1, 96, 0);
    if (v2 == NULL) {
        return v2;
    }
    ((struct class_14663e6b8 *)(v2))->ctor_2(a2, a3);
    return ((struct class_14663e6b8 *)(sub_141a49100(((struct s_141a49100_0 *)(a1->f0x10_64)), v2)));
}

struct s_1445fb1c0_16 *sub_1445fb1c0(struct s_1445fb1c0_0 *a1, void *a2)
{
    struct s_1445fb1c0_32 *v1;
    struct s_1445fb1c0_33 *v2;
    struct s_1445fb1c0_16 *v3;

    v1 = (struct s_1445fb1c0_32 *)a1->f0x52e0_64;
    for (;;) {
        if (v1 == NULL) break;
        v2 = (struct s_1445fb1c0_33 *)v1->f0x20_64;
        if (v2->f0x28_64 == (uint64_t)a2) {
            v2->f0x25_8 = 1;
        }
        v1 = (struct s_1445fb1c0_32 *)v1->f0x8_64;
    }
    v3 = (struct s_1445fb1c0_16 *)a1->f0x28_64;
    for (; v3 != NULL; v3 = ((struct s_1445fb1c0_16 *)(v3->f0x8_64))) {
        if (v3->f0x28_64 == (uint64_t)a2) {
            v3->f0x25_8 = 1;
        }
    }
    return v3;
}

void sub_1445fb200(struct s_1445fb200_0 *a1, struct s_1445fb200_1 *a2, uint8_t a3, uint8_t a4)
{
    void *rbx;
    struct s_1445fb200_32 *v1;
    struct s_1445fb200_33 *v2, *v6;
    struct s_1445fb200_34 *v3, *v7;
    struct s_1445fb200_35 *v4;
    uint32_t v5, v25, v27;
    struct s_1445fb200_36 *v8;
    uint8_t v9, v10;
    void *v11, *v16, *v28, *v31, *v33, *v40, *v41, *v46, *v48, *v50, *v51, *v53;
    struct s_1407d50f0_0 *v12;
    bool v13;
    struct s_1445fb200_38 *v14;
    uint64_t v15, v17, v18, v19, v21, v22, v34, v35, v39, v42, v43, v44, v47;
    struct s_1445fb200_39 *v20;
    struct s_1445fb200_40 *v23;
    struct s_1445fb200_41 *v24;
    struct class_14663bde0 *v26;
    struct s_144d89af0_0 *v29, *v30;
    struct s_1445fb200_43 *v32;
    struct s_144d89af0_0 *v36, *v37;
    struct s_144591c80_0 *v38;
    struct s_1445fb200_45 *v45;
    struct s_145189ef0_0 *v49;
    struct s_1445fb200_46 *v52;
    struct s_145189ef0_0 *v54;
    struct s_1402beb30_1 *v55;
    uint8_t local_71;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_48;

    v1 = (struct s_1445fb200_32 *)a2->f0xa0_64;
    local_71 = a4;
    *(ptr_u *)local_58 = v1;
    if (v1 != NULL) {
        v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
    }
    v2 = (struct s_1445fb200_33 *)v1->f0x88_64;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = (struct s_1445fb200_34 *)v2->f0x88_64;
        if (v3 != NULL) {
            v3->f0x8_32 = v3->f0x8_32 + 1;
        }
    }
    v4 = (struct s_1445fb200_35 *)sub_140d3da50(((struct class_146634c98 *)(a1->f0x3b8_64)), ((void *)("unload")), 6, 0);
    local_48 = (uint64_t)v4;
    v4->f0x18_32 = v4->f0x18_32 + 1;
    sub_140d047a0(((struct s_1402bc1e0_32 *)(v1->f0x40_64)), &local_60, &local_48, 0);
    v5 = v4->f0x18_32;
    v4->f0x18_32 = v5 - 1;
    if (v5 == 1) {
        sub_140d0a190(v4, __noarg);
    }
    v6 = (struct s_1445fb200_33 *)v1->f0x88_64;
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = (struct s_1445fb200_34 *)v6->f0x88_64;
    }
    sub_140d05540(v1, ((struct s_140d04670_34 *)(local_60)), v7);
    sub_144d88620(((struct s_1402bfcf0_34 *)(v1->f0x98_64)));
    sub_140d055a0(&local_60);
    sub_140ead380(local_58);
    sub_144d87ec0(((struct class_14663e700 *)(a2->f0xa0_64)));
    sub_1445fb1c0(((struct s_1445fb1c0_0 *)(a1->f0x10_64)), a2);
    v8 = (struct s_1445fb200_36 *)a2->f0x88_64;
    local_70 = (uint64_t)a1;
    if (((v8 == NULL) | (v3 != NULL)) != 0) {
        local_68 = (uint64_t)v8;
        if (v3 == NULL) {
            v9 = local_71;
            v10 = 0;
            v3 = NULL;
            goto L_b80;
        }
    } else {
        a2 = (struct s_1445fb200_1 *)v8->f0xe0_64;
        if ((uint32_t)(uint64_t)a2 == 0) {
            v9 = local_71;
            v10 = 0;
            v3 = NULL;
            goto L_b80;
        }
        v11 = (void *)v8->f0xd8_64;
        local_68 = (uint64_t)v8;
        v3 = (struct s_1445fb200_34 *)sub_140fb2680(v11, ((uint64_t)(a2)), 0);
        if (v3 == NULL) {
            v9 = local_71;
            v10 = 0;
            v3 = NULL;
            goto L_b80;
        }
        v3->f0x8_32 = v3->f0x8_32 + 1;
        v8 = NULL;
        rbx = NULL;
    }
    VCALL(v3, 77)(v3, a2, v8);
    VCALL(v3, 61)(v3);
    v12 = (struct s_1407d50f0_0 *)VCALL(v3, 68)(v3);
    v13 = v12 == NULL;
    if (!v13) {
        sub_1407d50f0(v12);
        if (((uint8_t)sub_1445faf10(((struct s_1445faf10_0 *)(local_70)), ((struct s_1445cd000_0 *)(v12))) & a3) == 1) {
            v14 = ((struct s_140007210_32 *)(*(ptr_u *)(local_70 + 400)));
            if (v14 != NULL) {
                v15 = v14->f0x8_64;
                v16 = ((char *)((void *)v14)) + 16;
                v17 = 0;
                for (;;) {
                    if (*(uint64_u *)v16 != -2) break;
                    v17 = v17 + 1;
                    if (v17 > v15) break;
                    v16 = ((char *)(v16)) + 32;
                }
                do {
                    v18 = v14->f0x8_64;
                    if ((int64_t)v17 > (int64_t)v18) break;
                    v19 = v17 << 5;
                    v20 = ((struct s_1401ca7b0_38 *)(*(ptr_u *)(((char *)((void *)v14)) + v19 + 32)));
                    if (v20 != NULL) {
                        if (v20->f0x8_64 != 0) {
                            v21 = 0;
                            do {
                                v22 = v20->f0x0_64 + (v21 << 3);
                                v23 = ((struct s_1402bf040_32 *)(*(ptr_u *)v22));
                                if (v23 != NULL) {
                                    v24 = (struct s_1445fb200_41 *)v23->f0x8_64;
                                    if (v24 == NULL) {
                                        v25 = v23->f0x0_32;
                                        v23->f0x0_32 = v25 - 1;
                                        if (v25 == 1) {
                                            v26 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                                            v26->vt->vf12__purecall(v26, v23);
                                        }
                                        *(uint64_u *)v22 = 0;
                                    } else {
                                        v27 = v24->f0x8_32;
                                        if (v27 != 0) {
                                            v24->f0x8_32 = v27 + 1;
                                            if (__builtin_expect(!!(VCALL(v24, 68)(v24, v23)   == (uint64_t)v12), 0)) {
                                                sub_145f1c0b0(v20, v21);
                                                v28 = ((char *)((void *)v24)) + ((uint64_t)v24->f0x6d_8 << 2);
                                                v29 = ((struct s_1400720b0_37 *)(*(ptr_u *)(((char *)(v28)) + 16)));
                                                if (v29 == NULL) {
                                                    v29 = ((struct s_1400720b0_37 *)(*(ptr_u *)(((char *)(v28)) + 8)));
                                                }
                                                v30 = (struct s_144d89af0_0 *)(((uint8_t)(uint64_t)v29 & 1) == 0 ? (uint64_t)v29 : (uint64_t)v29 - 1);
                                                if (v30 != NULL) {
                                                    sub_144d89af0(v30, v12);
                                                }
                                            } else {
                                                v21 = v21 + 1;
                                            }
                                            sub_145189ef0(v24);
                                            continue;
                                        }
                                    }
                                }
                                v21 = v21 + 1;
                            } while (v21 < v20->f0x8_64);
                            v14 = ((struct s_140007210_32 *)(*(ptr_u *)(local_70 + 400)));
                            v18 = v14->f0x8_64;
                        }
                    }
                    if ((int64_t)v17 > (int64_t)v18) continue;
                    v17 = v17 + 1;
                    v31 = ((char *)((void *)v14)) + v19 + 48;
                    while (v17 <= v18) {
                        if (*(uint64_u *)v31 != -2) break;
                        v17 = v17 + 1;
                        v31 = ((char *)(v31)) + 32;
                    }
                } while (v14 != NULL);
            }
            a1 = (struct s_1445fb200_0 *)local_70;
            v32 = (struct s_1445fb200_43 *)a1->f0x198_64;
            v33 = ((char *)((void *)v32)) + ((uint64_t)v32->f0x6d_8 << 2);
            v34 = VCALL(v33, 5)(v33);
            v35 = v34 == 0 ? v34 : v34 - 72;
            v36 = ((struct s_1400720b0_37 *)(*(ptr_u *)(v35 + 16)));
            if (v36 == NULL) {
                v36 = ((struct s_1400720b0_37 *)(*(ptr_u *)(v35 + 8)));
            }
            v37 = (struct s_144d89af0_0 *)(((uint8_t)(uint64_t)v36 & 1) == 0 ? (uint64_t)v36 : (uint64_t)v36 - 1);
            if (v37 != NULL) {
                sub_144d89af0(v37, v12);
            }
            sub_1445cd6c0(((struct s_1445cd650_0 *)(a1->f0x10_64)), v12);
            sub_1445cead0(((struct s_1445cead0_0 *)(a1->f0x10_64)), v12);
            v38 = ((struct s_144591c80_0 *)(*(ptr_u *)(a1->f0x80_64 + 40)));
            if (v38 != NULL) {
                *(ptr_u *)local_58 = (void *)&g_14663fa48;
                *(ptr_u *)&local_58[8] = v12;
                sub_144591c80(v38, local_58);
            }
            rbx = ((char *)((void *)a1)) + 976;
            v39 = 0;
            do {
                v40 = ((char *)(rbx)) + v39 * 224;
                v41 = ((char *)(v40)) + 8;
                v42 = *(uint64_u *)v41;
                if (v42 != 0) {
                    v43 = 0;
                    do {
                        v44 = v43 << 3;
                        v45 = ((struct class_14663d2d0 *)(*(ptr_u *)(*(uint64_u *)v40 + v44)));
                        if (v45 == NULL) {
                            v43 = v43 + 1;
                        } else {
                            v45->f0x8_32 = v45->f0x8_32 + 1;
                            v46 = ((char *)((void *)v45)) + ((uint64_t)v45->f0x6d_8 << 2);
                            if ((uint8_t)sub_1445efe60(((struct s_1400095a0_32 *)(*(uint64_u *)(((char *)(v46)) + 8))), ((struct s_1400095a0_32 *)(*(uint64_u *)(((char *)(v46)) + 16))), v12) == 0) {
                                v43 = v43 + 1;
                            } else {
                                v47 = *(uint64_u *)v41;
                                if (v47 != 1) {
                                    v48 = *(ptr_u *)v40;
                                    v49 = ((struct class_14663d2d0 *)(*(ptr_u *)(((char *)(v48)) + v44)));
                                    if (v49 != NULL) {
                                        sub_145189ef0(v49);
                                        v48 = *(ptr_u *)v40;
                                        v47 = *(uint64_u *)v41;
                                    }
                                    v50 = ((char *)(v48)) + v44;
                                    memmove(v50, ((char *)(v50)) + 8, (~v43 + v47) << 3);
                                    *(uint64_u *)v41 = *(uint64_u *)v41 - 1;
                                } else {
                                    sub_145f1c170(((struct s_1445f5110_46 *)(v40)), ((uint64_t)(v40)), 0);
                                }
                            }
                            sub_145189ef0(v45);
                            v42 = *(uint64_u *)v41;
                        }
                    } while (v43 < v42);
                }
                v51 = ((char *)(v40)) + 24;
                v52 = ((struct s_1400b5480_35 *)(*(ptr_u *)v51));
                if (v52 == NULL) goto continue_b73;
                v53 = ((char *)((void *)v52)) + ((uint64_t)v52->f0x6d_8 << 2);
                if ((uint8_t)sub_1445efe60(((struct s_1400095a0_32 *)(*(uint64_u *)(((char *)(v53)) + 8))), ((struct s_1400095a0_32 *)(*(uint64_u *)(((char *)(v53)) + 16))), v12) == 0) goto continue_b73;
                v54 = ((struct class_14663d2d0 *)(*(ptr_u *)v51));
                if (v54 != NULL) {
                    sub_145189ef0(v54);
                }
                *(uint64_u *)v51 = 0;
            continue_b73:
                v39 = v39 + 1;
            } while (v39 != 6);
        }
    }
    sub_140d46280(((struct class_14663cd20 *)(((char *)((void *)v3)) + ((uint64_t)v3->f0x6d_8 << 2))));
    v55 = (struct s_1402beb30_1 *)local_68;
    if (v55 != NULL) {
        sub_1402beb30(((struct s_1402bcf00_0 *)(((char *)((void *)v55)) + 216)), v55);
    }
    v9 = local_71;
    v10 = 1;
    if (!v13) {
        sub_140d07710(v12);
    }
L_b80:
    if (__builtin_expect(!!(v9 != 0), 1)) {
        *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(local_70 + 136) + 48) + 224) = 10;
    }
    if (((~v10 | (uint8_t)(uint64_t)v3) & 1) == 0) {
        sub_145189ef0(v3);
    }
    return;
}

int8_t class_14663fa48::vf1(struct s_1445fb720_1 *a2)
{
    uint64_t rax;
    struct s_1445fb720_32 *v1, *v2;

    if ((a2->f0x4d_8 & 8) == 0) {
        return 1;
    }
    v1 = (struct s_1445fb720_32 *)a2->f0x38_64;
    if (v1 != NULL) {
        sub_14503e5b0(((struct class_146568df0 *)(v1)));
        v2 = (struct s_1445fb720_32 *)a2->f0x38_64;
        if (v2 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v2)));
            rax = v2->f0x38_64;
            if (__builtin_expect(!!(rax == this->f0x8_64), 0)) {
                return 0;
            }
        }
    }
    return 1;
}

uint64_t sub_1445fb770(struct s_1445fb770_0 *a1, void *a2, uint32_t a3)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    if ((uint32_t)strcmp(a2, ((void *)("arrow"))) == 0) {
        v1 = 0;
    } else if ((uint32_t)strcmp(a2, ((void *)("button"))) == 0) {
        v1 = 3;
    } else if ((uint32_t)strcmp(a2, ((void *)("hand"))) == 0) {
        v1 = 1;
    } else {
        v1 = (uint32_t)-(int32_t)((uint32_t)strcmp(a2, ((void *)("ibeam"))) != 0) | 2;
    }
    v2 = a3;
    v3 = a3 < 6 ? a1->f0x10_64 + v2 * 80 + 8696 : 0;
    v4 = VCALL(a1, 3)(a1, v2, v1);
    *(uint32_u *)(v3 + 64) = v1;
    *(uint32_u *)(v3 + 68) = v1;
    return v4;
}

void sub_1445fb830(struct s_1445fb830_0 *a1, void *a2, uint32_t a3)
{
    sub_1445f93d0(a1, a2, *(uint32_u *)((a3 < 6 ? a1->f0x10_64 + (uint64_t)a3 * 80 + 8696 : 0) + 64)); return;
}

void sub_1445fb860(struct s_1445fb860_0 *a1, void *a2)
{
    struct s_1445fb860_32 *v1;
    struct s_14458c6a0_0 *v2;

    v1 = (struct s_1445fb860_32 *)a1->f0x10_64;
    v2 = (struct s_14458c6a0_0 *)v1->f0x28_64;
    if (v2 != NULL) {
        sub_14458c850(v2, 1);
        sub_14458c6a0(((struct class_14663fa40 *)(*(uint64_u *)(a1->f0x10_64 + 40))), 1);
        v1 = (struct s_1445fb860_32 *)a1->f0x10_64;
    }
    sub_1445f2b90(((struct s_14044e720_0 *)(v1->f0x20_64)), 0);
    a1->f0x20_64 = VCALL(a2, 20)(a2);
    return;
}

uint64_t sub_1445fb8c0(struct s_1445fb8c0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3;

    v1 = a1->f0x28_64;
    v2 = v1 - a3;
    if (v1 <= a3 || v1 <= a1->f0x18_64) {
        return v2;
    }
    a1->f0x28_64 = v2;
    v3 = *(uint64_u *)(*(uint64_u *)a2 + 48);
    return ((fn_t)v3)(a2, v2, v3, v1);
}

void *sub_1445fb8f0(struct s_1445fb9c0_0 *a1, struct s_1445fb8f0_1 *a2, struct s_141126cc0_1 *a3, struct s_140d3e790_0 *a4)
{
    void *v1, *v4;
    uint64_t v2, v5, v6;
    struct s_1445fb8f0_34 *v3;
    struct s_1445fb8f0_32 *v7;
    struct s_1445fb8f0_33 *v8;

    v1 = (void *)sub_141126cc0(a1, a3, a4);
    if (v1 == NULL) {
        v2 = a2->f0x8_64;
        while (v2 != 0) {
            v3 = ((struct s_1445fb8f0_34 *)(*(ptr_u *)(a2->f0x0_64 + (v2 << 3) - 8)));
            v4 = (void *)sub_1445fb9c0(a1, ((struct s_14002eb40_36 *)(v3->f0x28_64)), a3, a4, ((uint64_t)(v3)));
            if (v4 != NULL) {
                return v4;
            }
            v2 = v2 - 1;
        }
    } else {
        v5 = VCALL(v1, 8)(v1);
        v6 = a2->f0x8_64;
        if (v6 == 0) {
            return NULL;
        }
        do {
            v7 = ((struct s_1445fb8f0_32 *)(*(ptr_u *)(a2->f0x0_64 + (v6 << 3) - 8)));
            v8 = (struct s_1445fb8f0_33 *)v7->f0x28_64;
            if (v5 == VCALL(v8, 8)(v8)) {
                v4 = (void *)sub_1445fb9c0(a1, ((struct s_14002eb40_36 *)(v8)), a3, a4, ((uint64_t)(v7)));
                if (v4 != NULL) {
                    return v4;
                }
            }
            v6 = v6 - 1;
        } while (v6 != 0);
    }
    return NULL;
}

uint64_t sub_1445fb9c0(struct s_1445fb9c0_0 *a1, struct s_1445fb9c0_1 *a2, struct s_1445fb9c0_2 *a3, struct s_140d3e790_0 *a4, uint64_t a5)
{
    struct s_1445fb9c0_33 *v1;
    uint64_t v2, v4, v5, v6, v7, v9, v10, v11, v13, v16, v17, v20, v21;
    struct s_1445fb9c0_34 *v3;
    struct s_1445fb9c0_37 *v8;
    uint32_t v12, v23;
    bool v14;
    struct s_1445fb9c0_35 *v15, *v19;
    struct s_1445fb9c0_38 *v18;
    struct s_1445fb9c0_39 *v22;
    uint8_t local_58[16];
    uint8_t local_48[8];

    v1 = ((struct class_146634c98 *)(*(ptr_u *)(a1->f0x10_64 + 536)));
    *(ptr_u *)local_58 = ((char *)((void *)v1)) + 72;
    v1->f0x60_32 = v1->f0x60_32 + 1;
    sub_141126550(((struct s_140aa0d40_1 *)(((char *)((void *)a3)) + 16)), local_48, local_58);
    if (*(uint8_t *)local_48 != 1) {
        v2 = 0;
    } else if ((a3->f0x0_8 & 2) != 0) {
        v3 = (struct s_1445fb9c0_34 *)a3->f0x8_64;
        v4 = ((uint64_t)(sub_145f1c7a0(((struct s_145f1c7a0_0 *)(((char *)((void *)a2)) + 40)), ((struct s_1402bd670_32 *)(*(uint64_u *)local_58)))));
        v5 = v3->f0x30_64;
        *(ptr_u *)&local_58[8] = v3;
        if (v5 == 0) {
            v2 = 0;
        } else if (v4 == 0) {
            v6 = 0;
            for (;;) {
                v2 = ((uint64_t)(sub_140d3e660(a1, local_58, ((struct s_1402c0250_2 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_58[8] + 40) + (v6 << 3)))), a4)));
                if (v2 != 0) break;
                v6 = v6 + 1;
                if (v5 == v6) {
                    v2 = 0;
                    goto L_b25;
                }
            }
        } else {
            v7 = 0;
            do {
                v8 = ((struct s_1402c0250_2 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_58[8] + 40) + (v7 << 3))));
                v9 = a2->f0x28_64;
                v10 = v8->f0x28_64;
                v11 = v10 << 60;
                v12 = (int32_t)((uint32_t)v10 << 28) >> 28;
                v13 = *(uint32_u *)v4;
                for (;;) {
                    v14 = v9 <= v13;
                    if (v14) {
                        v15 = ((struct s_1445fb9c0_35 *)(((char *)((void *)a2)) + 40));
                        v16 = v9;
                    } else {
                        v15 = ((struct s_1445fb9c0_35 *)(((char *)((void *)a2)) + 40));
                        do {
                            v15 = (struct s_1445fb9c0_35 *)v15->f0x8_64;
                            v16 = v15->f0x0_64;
                        } while (v16 > v13);
                    }
                    v17 = v15->f0x10_64 + (((uint32_t)v13 - v16) << 6);
                    v18 = ((struct s_1409d0020_35 *)(*(ptr_u *)(v17 + 24)));
                    if (v18->f0x28_64 << 60 == v11) {
                        if (v12 == 3) {
                            if ((void *)v8 != v18) goto L_1445fbafe;
                        } else if (v12 != 1 && v18->f0x38_64 != v8->f0x38_64) goto L_1445fbafe;
                        v2 = ((uint64_t)(sub_1413b60c0(((struct s_14110bfe0_0 *)(v17 + 16)), a1)));
                        if (v2 == 0) break;
                        goto L_b25;
                    }
                L_1445fbafe:
                    if (v14) {
                        v19 = ((struct s_1445fb9c0_35 *)(((char *)((void *)a2)) + 40));
                        v20 = v9;
                        goto continue_b19;
                    }
                    v19 = ((struct s_1445fb9c0_35 *)(((char *)((void *)a2)) + 40));
                    do {
                        v19 = (struct s_1445fb9c0_35 *)v19->f0x8_64;
                        v20 = v19->f0x0_64;
                    } while (v20 > v13);
                continue_b19:
                    v13 = *(uint64_u *)(v19->f0x10_64 + ((v13 - v20) << 6) + 8);
                    if ((int64_t)v13 <= -1) break;
                }
                v2 = ((uint64_t)(sub_140d3e660(a1, local_58, v8, a4)));
                if (v2 != 0) goto L_b25;
                v7 = v7 + 1;
            } while (v7 != v5);
            v2 = 0;
        }
    } else {
        v21 = a5;
        *(uint64_u *)local_48 = 0;
        v2 = sub_1445fbbd0(((struct class_14663e220 *)(a2)), local_58, ((struct s_14059c4b0_33 *)(a3->f0x8_64)), local_48, v21);
    }
L_b25:
    v22 = ((struct s_1402bd670_32 *)(*(ptr_u *)local_58));
    v23 = v22->f0x18_32;
    v22->f0x18_32 = v23 - 1;
    if (v23 == 1) {
        sub_140d0a190(v22, __noarg);
    }
    return v2;
}

uint64_t sub_1445fbbd0(struct s_1445fbbd0_0 *a1, void *a2, struct s_141126350_2 *a3, void *a4, uint64_t a5)
{
    struct s_1413b60c0_0 *v1;

    v1 = (struct s_1413b60c0_0 *)sub_141126350(a1, a2, a3, a4, a5);
    if (v1 == NULL) {
        return 0;
    }
    return ((uint64_t)(sub_1413b60c0(v1, ((struct s_1402bc1e0_32 *)(a1->f0x98_64)))));
}

void sub_1445fbc10(struct s_145b86550_0 *a1, void *a2)
{
    sub_145b86550(a1, a2, ((struct s_14005c700_37 *)(&g_14673ca80))); return;
}

struct s_1445fbc20_1 *sub_1445fbc20(uint64_t a1, struct s_1445fbc20_1 *a2, struct s_1445fbc20_2 *a3)
{
    uint32_t v1;
    void *v2;

    v1 = a3->f0x0_32;
    a2->f0x0_32 = v1;
    v2 = (void *)a3->f0x8_64;
    a2->f0x8_64 = (uint64_t)v2;
    *(uint128_u *)(((char *)((void *)a2)) + 16) = *(uint128_u *)(((char *)((void *)a3)) + 16);
    if ((v1 & 0x1e) >= 10) {
        if ((v1 >> 9) & 1) {
            sub_140d069b0(v2);
        } else {
            sub_145490100(a3);
        }
    }
    return a2;
}

struct s_1445fbc70_0 *sub_1445fbc70(struct s_1445fbc70_0 *a1)
{
    a1->f0x0_64 = 0xffffffff00000000;
    *(v256_u *)(((char *)((void *)a1)) + 8) = v256(0, 0, 0, 0);
    a1->f0x28_64 = 0;
    return a1;
}

struct s_1445fbca0_0 *sub_1445fbca0(struct s_1445fbca0_0 *a1, struct s_1445fbca0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v11;
    struct s_1445fbca0_32 *v5;
    struct s_1445fbca0_33 *v6;
    void *v7;
    struct s_1445fbca0_34 *v8;
    struct s_1445fbca0_35 *v9, *v10;

    if ((void *)a1 == a2) {
        return a1;
    }
    v1 = (a1->f0x0_32 & 0xfffffffc) | (a2->f0x0_32 & 3);
    a1->f0x0_32 = v1;
    v2 = (v1 & 0xfffffff3) | (a2->f0x0_32 & 0xc);
    a1->f0x0_32 = v2;
    v3 = (v2 & 0xffffffcf) | (a2->f0x0_32 & 0x30);
    a1->f0x0_32 = v3;
    v4 = (v3 & 0xfffff83f) | (a2->f0x0_32 & 0x7c0);
    a1->f0x0_32 = v4;
    a1->f0x0_32 = (v4 & 0x7ff) | (a2->f0x0_32 & 0xfffff800);
    a1->f0x4_32 = a2->f0x4_32;
    v5 = (struct s_1445fbca0_32 *)a2->f0x8_64;
    if (v5 != NULL) {
        v5->f0x8_32 = (v5->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_140d3e8f0(((char *)((void *)a1)) + 8);
    a1->f0x8_64 = a2->f0x8_64;
    v6 = (struct s_1445fbca0_33 *)a2->f0x10_64;
    if (v6 != NULL) {
        v6->f0x8_32 = (v6->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_1409d0970(((char *)((void *)a1)) + 16);
    v7 = ((char *)((void *)a1)) + 24;
    a1->f0x10_64 = a2->f0x10_64;
    v8 = (struct s_1445fbca0_34 *)a2->f0x18_64;
    if (v8 != NULL) {
        v8->f0x8_32 = (v8->f0x8_32 + 1) & 0x8fffffff;
    }
    sub_1409d0a30(v7);
    *(uint128_u *)v7 = *(uint128_u *)&a2->f0x18_64;
    v9 = (struct s_1445fbca0_35 *)a2->f0x28_64;
    if (v9 != NULL) {
        v9->f0x18_32 = v9->f0x18_32 + 1;
    }
    v10 = (struct s_1445fbca0_35 *)a1->f0x28_64;
    if (v10 != NULL) {
        v11 = v10->f0x18_32;
        v10->f0x18_32 = v11 - 1;
        if (v11 == 1) {
            sub_140d0a190(v10, __noarg);
            v9 = (struct s_1445fbca0_35 *)a2->f0x28_64;
        }
    }
    a1->f0x28_64 = (uint64_t)v9;
    return a1;
}

void sub_1445fbdb0(struct s_1445fbdb0_0 *a1, uint64_t a2, void *a3, struct s_1445fbdb0_3 *a4)
{
    sub_1445fbca0(((struct s_1445fbca0_0 *)(a1->f0x10_64 + (((uint32_t)a2 - a1->f0x0_64) << 6) + 16)), a4);
    sub_1445fbe10(a1, a2, ((struct s_1402bd670_32 *)(*(uint64_u *)a3)));
    sub_1409d0910(((struct s_1409cfe30_32 *)(a1)), a4->f0x0_32, a4->f0x4_32); return;
}

void sub_1445fbe10(struct s_1445fbe10_0 *a1, uint64_t a2, struct s_1445fbe10_2 *a3)
{
    uint64_t v1, v2, v3, v11;
    struct s_1445fbe10_32 *v4;
    bool v5;
    uint32_t v6, v8, v13;
    int64_t v7, v10;
    struct s_1445fbe10_33 *v9;
    struct s_1445fbe10_34 *v12;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_40[16];

    v1 = (uint32_t)a2 - a1->f0x0_64;
    v2 = v1 << 6;
    v3 = a1->f0x10_64 + v2;
    v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)v3));
    if ((void *)v4 == a3) {
        return;
    }
    v5 = a3 == NULL;
    if (!v5) {
        a3->f0x18_32 = a3->f0x18_32 + 1;
    }
    if (v4 != NULL) {
        v6 = v4->f0x18_32;
        v4->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_140d0a190(v4, a2);
        }
    }
    *(ptr_u *)v3 = a3;
    if (!v5) {
        a3->f0x18_32 = a3->f0x18_32 + 1;
    }
    v7 = sub_145f1c870(((struct s_140007210_32 *)(a1->f0x40_64)), a3);
    if (!v5) {
        v8 = a3->f0x18_32;
        a3->f0x18_32 = v8 - 1;
        if (v8 == 1) {
            sub_140d0a190(a3, ((uint64_t)(a3)));
        }
    }
    if (v7 >= 0) {
        v9 = (struct s_1445fbe10_33 *)a1->f0x40_64;
        if (v9 != NULL) {
            v10 = ~(v7 >> 63) & v7;
            if (v10 <= (int64_t)v9->f0x8_64) {
                v11 = (uint64_t)v9 + v10 * 24 + 32;
                *(uint64_u *)(a1->f0x10_64 + v2 + 8) = *(uint32_u *)v11;
                *(uint32_u *)v11 = (uint32_t)v1 + a1->f0x0_32;
                return;
            }
        }
    }
    local_4c = (uint32_t)v1 + a1->f0x0_32;
    if (!v5) {
        a3->f0x18_32 = a3->f0x18_32 + 1;
    }
    *(ptr_u *)local_40 = &local_48;
    local_48 = (uint64_t)a3;
    *(ptr_u *)&local_40[8] = &local_4c;
    sub_1409d0ca0(((char *)((void *)a1)) + 64, ((char *)((void *)a1)) + 64, ((struct s_140095400_0 *)(local_40)), a3->f0x1c_32);
    v12 = (struct s_1445fbe10_34 *)local_48;
    if (v12 != NULL) {
        v13 = v12->f0x18_32;
        v12->f0x18_32 = v13 - 1;
        if (v13 == 1) {
            sub_140d0a190(v12, __noarg);
        }
    }
    *(uint64_u *)(a1->f0x10_64 + v2 + 8) = 0xffffffffffffffff;
    return;
}

void sub_1445fbf30(void *a1, uint64_t a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7)
{
    uint8_t v1;
    uint64_t v2;
    struct s_1412b31e0_2 *v3;
    struct s_1445fbf30_32 *v4;
    void *v5;
    uint32_t v6;
    uint64_t local_60;
    uint8_t local_58[48];

    v1 = a7;
    v2 = a6;
    v3 = (struct s_1412b31e0_2 *)a5;
    v4 = ((struct s_1402bd670_32 *)(*(ptr_u *)a3));
    v5 = ((char *)(a1)) + 40;
    if (v4 == NULL) {
        local_60 = 0;
        sub_1412b31e0(((struct s_1412b31e0_0 *)(local_58)), ((void *)(a4)), v3, v2, (uint32_t)v1 | 4, ((uint64_t)(&local_60)));
        sub_1445fbdb0(((struct s_1445fbdb0_0 *)(v5)), a2, a3, ((struct s_1445fbca0_1 *)(local_58)));
        sub_1409d08c0(((struct s_1409d08c0_0 *)(local_58)));
    } else {
        v4->f0x18_32 = v4->f0x18_32 + 1;
        local_60 = (uint64_t)v4;
        sub_1412b31e0(((struct s_1412b31e0_0 *)(local_58)), ((void *)(a4)), v3, v2, (uint32_t)v1 | 4, ((uint64_t)(&local_60)));
        sub_1445fbdb0(((struct s_1445fbdb0_0 *)(v5)), a2, a3, ((struct s_1445fbca0_1 *)(local_58)));
        sub_1409d08c0(((struct s_1409d08c0_0 *)(local_58)));
        v6 = v4->f0x18_32;
        v4->f0x18_32 = v6 - 1;
        if (v6 == 1) {
            sub_140d0a190(v4, __noarg);
        }
    }
    return;
}

void sub_1445fc010(struct class_146731890 *a1, void *a2, void *a3, uint32_t a4)
{
    struct s_1445fc010_32 *v1;
    uint32_t v2, v5;
    uint64_t v3;
    void *v4;
    uint32_t local_70;
    uint64_t local_68;
    uint8_t local_60[48];

    v1 = ((struct s_1402bd670_32 *)(*(ptr_u *)a2));
    if (v1 == NULL) {
        local_68 = 0;
        sub_140df0740(((struct s_140df0740_0 *)(local_60)), a3, 0, 4, ((uint64_t)(&local_68)));
        sub_1409d0530(((struct s_1409cfe30_32 *)(((char *)((void *)a1)) + 40)), ((uint64_t)(&local_70)), a2, ((struct s_1409d0530_3 *)(local_60)));
        sub_1409d08c0(((struct s_1409d08c0_0 *)(local_60)));
    } else {
        v1->f0x18_32 = v1->f0x18_32 + 1;
        local_68 = (uint64_t)v1;
        sub_140df0740(((struct s_140df0740_0 *)(local_60)), a3, 0, 4, ((uint64_t)(&local_68)));
        sub_1409d0530(((struct s_1409cfe30_32 *)(((char *)((void *)a1)) + 40)), ((uint64_t)(&local_70)), a2, ((struct s_1409d0530_3 *)(local_60)));
        sub_1409d08c0(((struct s_1409d08c0_0 *)(local_60)));
        v2 = v1->f0x18_32;
        v1->f0x18_32 = v2 - 1;
        if (v2 == 1) {
            sub_140d0a190(v1, __noarg);
        }
    }
    v3 = a1->f0x38_64 + ((local_70 - a1->f0x28_64) << 6);
    v4 = (void *)(v3 + 16);
    v5 = (*(uint32_u *)v4 & 0xfffff83f) | ((a4 & 0x1f) << 6);
    *(uint32_u *)v4 = v5;
    *(uint32_u *)(v3 + 20) = 0;
    sub_1409d0910(((struct s_1409cfe30_32 *)(((char *)((void *)a1)) + 40)), v5, 0);
    return;
}

struct class_1467288e0 *class_1467288e0::vf2(uint32_t a2)
{
    struct class_14663bde0 *v1;

    this->vt = ((struct class_1467288e0_vtbl *)((void *)&g_1467288e0));
    sub_140bd82d0(((char *)((void *)this)) + 208);
    ((struct class_14663e8c0 *)((struct class_14663e8c0 *)this))->ctor();
    if (a2 != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v1->vt->vf12__purecall(v1, this);
    }
    return this;
}

uint64_t sub_1445fc170(struct s_1445fc170_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0xd0_64;
    return VCALL(v1, 3)(v1);
}

uint64_t class_14663e950::vf26(struct class_14663e700 *a2)
{
    return sub_141644c60(((struct class_14663e7d0 *)(this)), a2);
}

void *sub_1445fc190(struct s_1445fc190_0 *a1, uint32_t a2)
{
    struct s_1445fc190_32 *v1, *v12;
    int64_t v2, v6, v7;
    void *v3, *v5, *v9, *v19, *v20, *v22, *v24, *v27, *v28, *v29, *v31;
    struct s_1445fc190_33 *v4;
    struct s_1445fc190_34 *v8;
    struct s_1445fc190_35 *v10;
    bool v11;
    uint64_t v13, v14, v15, v16, v17, v18, v21, v23, v25, v26;
    struct s_1445fc190_37 *v30;
    struct s_1445fc190_36 *v32;
    uint64_t local_28;

    v1 = (struct s_1445fc190_32 *)a1->f0xf8_64;
    if (v1 != NULL) {
        v2 = ((uint64_t)(a2 & 0xff) + 0xb8908ffcb768f005 + (((a2 >> 8) & 0xff) + (((a2 >> 16) & 0xff) + (uint64_t)((a2 >> 24) * 0x1003f)) * 0x1003f) * 0x1003f) & v1->f0x8_64;
        v3 = ((char *)((void *)v1)) + (v2 << 5);
        v4 = ((struct s_140c91f00_32 *)(((char *)(v3)) + 16));
        if (v4->f0x0_64 != -2) {
            if (*(uint64_u *)(((char *)(v3)) + 24) == (uint64_t)v2) {
                v5 = ((char *)((void *)v1)) + 16;
                v6 = v2;
                v7 = v2;
                for (;;) {
                    if (v6 == v2 && v4->f0x10_32 == a2) {
                        if (v7 < 0) break;
                        return *(ptr_u *)(((char *)(v5)) + (v7 << 5) + 24);
                    }
                    v7 = v4->f0x0_64;
                    if (v7 == -1) break;
                    v4 = ((struct s_140c91f00_32 *)(((char *)(v5)) + (v7 << 5)));
                    v6 = *(uint64_u *)(((char *)((void *)v4)) + 8);
                }
            }
        }
    }
    v8 = (struct s_1445fc190_34 *)a1->f0x28_64;
    v9 = (void *)v8->f0x48_64;
    v10 = (struct s_1445fc190_35 *)VCALL(v9, 10)(v9, 264, 0);
    v11 = v10 == NULL;
    if (!v11) {
        ((struct class_146732910 *)((struct class_146732910 *)v10))->ctor_2(a1, a2);
    }
    if (__builtin_expect(!!(v8->f0xb8_8 == 1), 1)) {
        return (void *)v8->f0x2a8_64;
    }
    local_28 = (uint64_t)v10;
    v12 = (struct s_1445fc190_32 *)a1->f0xf8_64;
    v13 = (a2 & 0xff) + (((a2 >> 8) & 0xff) + (((a2 >> 16) & 0xff) + (uint64_t)((a2 >> 24) + 0x150a2c3b) * 0x1003f) * 0x1003f) * 0x1003f;
    if (v12 == NULL) {
        v14 = 8;
        sub_1445fc480(((char *)((void *)a1)) + 248, ((char *)((void *)a1)) + 248, ((void *)(v14)));
        v12 = (struct s_1445fc190_32 *)a1->f0xf8_64;
        v15 = v12->f0x0_64;
        v16 = v12->f0x8_64;
    } else {
        v15 = v12->f0x0_64;
        v16 = v12->f0x8_64;
        if (v15 * 5 > (v16 << 2) + 4) {
            v17 = (v16 + 1) << 1;
            sub_1445fc480(((char *)((void *)a1)) + 248, ((char *)((void *)a1)) + 248, ((void *)(v17)));
            v12 = (struct s_1445fc190_32 *)a1->f0xf8_64;
            v15 = v12->f0x0_64;
            v16 = v12->f0x8_64;
        }
    }
    v18 = v13 & v16;
    v12->f0x0_64 = v15 + 1;
    v19 = ((char *)((void *)v12)) + (v18 << 5);
    v20 = ((char *)(v19)) + 16;
    v21 = *(uint64_u *)v20;
    if (v21 != -2) {
        v22 = ((char *)((void *)v12)) + 16;
        v23 = v18;
        do {
            v23 = (v23 + 1) & v16;
            v24 = ((char *)(v22)) + (v23 << 5);
        } while (*(uint64_u *)v24 != -2);
        v25 = *(uint64_u *)(((char *)(v19)) + 24);
        if (v25 != v18) {
            v26 = v25;
            do {
                v27 = ((char *)(v22)) + (v26 << 5);
                v26 = *(uint64_u *)v27;
            } while (v26 != v18);
            *(uint64_u *)v24 = v21;
            *(uint64_u *)(((char *)(v24)) + 8) = v25;
            v28 = ((char *)(v19)) + 32;
            *(uint32_u *)(((char *)(v24)) + 16) = *(uint32_u *)v28;
            v29 = ((char *)(v19)) + 40;
            v30 = ((struct s_140014c20_0 *)(*(ptr_u *)v29));
            *(ptr_u *)(((char *)(v24)) + 24) = v30;
            if (v30 != NULL) {
                v30->f0x8_32 = (v30->f0x8_32 + 1) & 0x8fffffff;
            }
            *(uint32_u *)v28 = a2;
            *(uint64_u *)v27 = v23;
            v23 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v24 = v21;
            *(uint64_u *)(((char *)(v24)) + 8) = v18;
            v31 = ((char *)(v19)) + 32;
            *(uint32_u *)(((char *)(v24)) + 16) = *(uint32_u *)v31;
            v29 = ((char *)(v19)) + 40;
            v32 = ((struct s_140014c20_0 *)(*(ptr_u *)v29));
            *(ptr_u *)(((char *)(v24)) + 24) = v32;
            if (v32 != NULL) {
                v32->f0x8_32 = (v32->f0x8_32 + 1) & 0x8fffffff;
            }
            *(uint32_u *)v31 = a2;
        }
        if (!v11) {
            v10->f0x8_32 = (v10->f0x8_32 + 1) & 0x8fffffff;
        }
        sub_1456bfda0(v29);
        *(uint64_u *)(((char *)(v19)) + 40) = local_28;
        *(uint64_u *)v20 = v23;
    } else {
        *(uint64_u *)v20 = 0xffffffffffffffff;
        *(uint32_u *)(((char *)(v19)) + 32) = a2;
        *(ptr_u *)(((char *)(v19)) + 40) = v10;
        if (!v11) {
            v10->f0x8_32 = (v10->f0x8_32 + 1) & 0x8fffffff;
        }
    }
    *(uint64_u *)(((char *)(v19)) + 24) = v18;
    sub_1456bfda0(&local_28);
    return (void *)v10;
}

void sub_1445fc480(void *a1, void *a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v11, v13, v21, v28, v29, v30, v33, v34, v35, v37, v38, v39,
        v40, v41, v42, v45, v47, v49, v50;
    uint8_t v3;
    struct class_14663bde0 *v10;
    struct s_1445fc480_32 *v12, *v27;
    uint128_t v14, v16, v18, v20, v22, v25;
    v256_t v15, v17, v23, v24, v26;
    void *v19, *v31, *v36, *v43, *v44, *v46, *v48, *v51, *v54, *v55;
    struct s_1445fc480_33 *v32;
    struct s_1445fc480_36 *v52;
    struct s_1445fc480_35 *v53;
    struct s_1445fc480_37 *v56;
    struct s_1445fc480_34 *v57;
    struct class_14663bde0 *v58;
    uint8_t local_98[24];
    uint32_t local_7c;

    *(ptr_u *)&local_98[16] = a2;
    if (a3 == NULL) {
        sub_1456ae1e0(a1); return;
    }
    if ((uint64_t)a3 < 8) {
        v1 = 8;
    } else {
        v2 = (uint64_t)a3 - 1;
        if ((uint64_t)a3 > 0x100000000) {
            if ((uint64_t)a3 > 0x1000000000000) {
                if ((uint64_t)a3 > 0x100000000000000) {
                    v3 = *(uint8_t *)(g_14674a6f0 + (v2 >> 56)) + 56;
                } else {
                    v4 = v2 >> 48;
                    v3 = *(uint8_t *)(g_14674a6f0 + v4) + 48;
                }
            } else if ((uint64_t)a3 > 0x10000000000) {
                v5 = v2 >> 40;
                v3 = *(uint8_t *)(g_14674a6f0 + v5) + 40;
            } else {
                v6 = v2 >> 32;
                v3 = *(uint8_t *)(g_14674a6f0 + v6) + 32;
            }
        } else if ((uint64_t)a3 > 0x10000) {
            if ((uint64_t)a3 > 0x1000000) {
                v7 = v2 >> 24;
                v3 = *(uint8_t *)(g_14674a6f0 + v7) + 24;
            } else {
                v8 = v2 >> 16;
                v3 = *(uint8_t *)(g_14674a6f0 + v8) + 16;
            }
        } else if ((uint64_t)a3 > 256) {
            v9 = v2 >> 8;
            v3 = *(uint8_t *)(g_14674a6f0 + v9) + 8;
        } else {
            v3 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
        }
        v1 = (uint64_t)2 << (v3 & 0x3f);
    }
    v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    v11 = *(uint64_u *)&local_98[16];
    local_7c = 341;
    v12 = (struct s_1445fc480_32 *)v10->vt->vf14__purecall(v10, v11, (v1 << 5) | 0x10, &local_7c);
    v13 = v1 - 1;
    *(ptr_u *)local_98 = v12;
    v12->f0x0_64 = 0;
    v14 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v12->f0x8_64 = v13;
    v15 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
    v16 = trunc128_256(v15) ^ u128(0x8000000000000000, 0x8000000000000000);
    v17 = xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v18 = u128(0x1, 0x0);
    v19 = ((char *)((void *)v12)) + 112;
    v20 = u128(0x3, 0x2);
    v21 = (v1 + 3) & 0xfffffffffffffffc;
    do {
        v22 = v_sgt64x2(v18 ^ u128(0x8000000000000000, 0x8000000000000000), v16);
        if (((uint8_t)~(uint32_t)v22 & 1) != 0) {
            *(uint64_u *)(((char *)(v19)) - 96) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v22, v22, 2, 2, 2, 2) ^ v14) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v19)) - 64) = 0xfffffffffffffffe;
        }
        v23 = concat256_128(v20, v18);
        v24 = v_sgt64x4(xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
        v25 = extract64_256(v24, 128);
        if (((uint8_t)((v_shuffle64x2(v25, v25, 0, 0) ^ v14) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v19)) - 32) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v24, 128), extract128_256(v24, 128), 2, 2, 2, 2) ^ v14) >> 96) & 1) != 0) {
            *(uint64_u *)v19 = 0xfffffffffffffffe;
        }
        v26 = v_add64x4(v23, v256(0x4, 0x4, 0x4, 0x4));
        v18 = trunc128_256(v26);
        v19 = ((char *)(v19)) + 128;
        v20 = extract128_256(v26, 128);
        v21 = v21 - 4;
    } while (v21 != 0);
    v27 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v27 != NULL) {
        v28 = v27->f0x8_64;
        v29 = 0;
        do {
            v30 = *(uint64_u *)a1 + (v29 << 5);
            v31 = (void *)(v30 + 16);
            if (*(uint64_u *)v31 == -2) goto continue_b32;
            v32 = ((struct s_140007b80_0 *)(*(ptr_u *)local_98));
            v33 = *(uint8_t *)(v30 + 35);
            v34 = *(uint8_t *)(v30 + 34);
            v35 = *(uint8_t *)(v30 + 33);
            v36 = (void *)(v30 + 32);
            v37 = *(uint8_t *)v36;
            if (v32 == NULL) {
                v38 = 8;
                sub_1445fc480(local_98, ((void *)(*(uint64_u *)&local_98[16])), ((void *)(v38)));
                v32 = ((struct s_140007b80_0 *)(*(ptr_u *)local_98));
                v39 = v32->f0x0_64;
                v40 = v32->f0x8_64;
            } else {
                v39 = v32->f0x0_64;
                v40 = v32->f0x8_64;
                if (v39 * 5 > (v40 << 2) + 4) {
                    v41 = (v40 + 1) << 1;
                    sub_1445fc480(local_98, ((void *)(*(uint64_u *)&local_98[16])), ((void *)(v41)));
                    v32 = ((struct s_140007b80_0 *)(*(ptr_u *)local_98));
                    v39 = v32->f0x0_64;
                    v40 = v32->f0x8_64;
                }
            }
            v32->f0x0_64 = v39 + 1;
            v42 = (v37 + 0xb8908ffcb768f005 + (v35 + (v34 + v33 * 0x1003f) * 0x1003f) * 0x1003f) & v40;
            v43 = ((char *)((void *)v32)) + (v42 << 5);
            v44 = ((char *)(v43)) + 16;
            v45 = *(uint64_u *)v44;
            if (v45 != -2) {
                v46 = ((char *)((void *)v32)) + 16;
                v47 = v42;
                do {
                    v47 = (v47 + 1) & v40;
                    v48 = ((char *)(v46)) + (v47 << 5);
                } while (*(uint64_u *)v48 != -2);
                v49 = *(uint64_u *)(((char *)(v43)) + 24);
                if (v49 != v42) {
                    v50 = v49;
                    do {
                        v51 = ((char *)(v46)) + (v50 << 5);
                        v50 = *(uint64_u *)v51;
                    } while (v50 != v42);
                    *(uint64_u *)v48 = v45;
                    *(uint64_u *)(((char *)(v48)) + 8) = v49;
                    *(uint32_u *)(((char *)(v48)) + 16) = *(uint32_u *)(((char *)(v43)) + 32);
                    v52 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v43)) + 40)));
                    *(ptr_u *)(((char *)(v48)) + 24) = v52;
                    if (v52 != NULL) {
                        v52->f0x8_32 = (v52->f0x8_32 + 1) & 0x8fffffff;
                    }
                    *(uint64_u *)v51 = v47;
                    v47 = 0xffffffffffffffff;
                } else {
                    *(uint64_u *)v48 = v45;
                    *(uint64_u *)(((char *)(v48)) + 8) = v42;
                    *(uint32_u *)(((char *)(v48)) + 16) = *(uint32_u *)(((char *)(v43)) + 32);
                    v53 = ((struct s_140014c20_0 *)(*(ptr_u *)(((char *)(v43)) + 40)));
                    *(ptr_u *)(((char *)(v48)) + 24) = v53;
                    if (v53 != NULL) {
                        v53->f0x8_32 = (v53->f0x8_32 + 1) & 0x8fffffff;
                    }
                }
                *(uint32_u *)(((char *)(v43)) + 32) = *(uint32_u *)v36;
                if (v44 != v31) {
                    v54 = (void *)(v30 + 40);
                    v55 = ((char *)(v43)) + 40;
                    *(ptr_u *)&local_98[8] = v54;
                    v56 = ((struct s_140014c20_0 *)(*(ptr_u *)v54));
                    if (v56 != NULL) {
                        v56->f0x8_32 = (v56->f0x8_32 + 1) & 0x8fffffff;
                    }
                    sub_1456bfda0(v55);
                    *(uint64_u *)v55 = *(uint64_u *)*(uint64_u *)&local_98[8];
                }
                *(uint64_u *)v44 = v47;
            } else {
                *(uint64_u *)v44 = 0xffffffffffffffff;
                *(uint32_u *)(((char *)(v43)) + 32) = *(uint32_u *)v36;
                v57 = ((struct s_140014c20_0 *)(*(ptr_u *)(v30 + 40)));
                *(ptr_u *)(((char *)(v43)) + 40) = v57;
                if (v57 != NULL) {
                    v57->f0x8_32 = (v57->f0x8_32 + 1) & 0x8fffffff;
                }
            }
            *(uint64_u *)(((char *)(v43)) + 24) = v42;
            sub_1456bfda0(((void *)(v30 + 40)));
            *(uint64_u *)v31 = 0xfffffffffffffffe;
        continue_b32:
            v29 = v29 + 1;
        } while (v29 <= v28);
        v58 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v58->vt->vf12__purecall(v58, *(uint64_u *)a1);
        v12 = ((struct s_140007b80_0 *)(*(ptr_u *)local_98));
    }
    *(ptr_u *)a1 = v12;
    *(uint64_u *)local_98 = 0;
    sub_1456ae1e0(local_98);
    return;
}

void sub_1445fc960(void *a1, struct s_1445fc960_1 *a2, void *a3)
{
    uint32_t v1;
    void *v2;
    uint8_t v3;
    uint64_t v4;
    double v5;
    uint8_t local_18[8];

    v1 = a2->f0x20_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        *(uint8_t *)a1 = 0;
        return;
    }
    v2 = (void *)a2->f0x0_64;
    v3 = *(uint8_t *)v2;
    if (v3 == 48) {
        *(uint8_t *)a1 = v1 == 1;
        *(uint32_u *)a3 = 0;
        return;
    }
    if ((uint8_t)(v3 - 48) > 9) {
        *(uint8_t *)a1 = 0;
        return;
    }
    if (v1 != 1) {
        v4 = 1;
        do {
            if ((uint8_t)(*(uint8_t *)(((char *)(v2)) + v4) - 48) > 9) {
                *(uint8_t *)a1 = 0;
                return;
            }
            v4 = v4 + 1;
        } while (v1 != v4);
    }
    v5 = as_f64((uint64_t)strtod(v2, local_18));
    if (4294967295.0 >= v5) {
        *(uint32_u *)a3 = f64_to_i64_trunc(v5);
        *(uint8_t *)a1 = 1;
        return;
    }
    *(uint8_t *)a1 = 0;
    return;
}

void sub_1445fc9f0(void *a1, struct s_1458bbc90_1 *a2, void *a3)
{
    double v1;
    uint8_t v2;
    uint8_t local_29;
    uint64_t local_28;

    sub_1458bbc90(&local_29, a2, &local_28);
    v1 = as_f64(local_28);
    v2 = (4294967295.0 >= v1) & local_29;
    if (v2 == 1) {
        *(uint32_u *)a3 = f64_to_i64_trunc(v1);
    }
    *(uint8_t *)a1 = v2;
    return;
}

uint64_t sub_1445fca50(struct s_1445fca50_0 *a1, struct s_1445fca50_1 *a2)
{
    uint64_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v11, v13, v15, v16, v19, v21, v23, v24, v26;
    struct s_1445fca50_32 *v4;
    struct class_14663bde0 *v12;
    struct class_14663bde0 *v14;
    void *v17, *v18;
    struct class_14663bde0 *v20;
    struct class_14663bde0 *v22;
    struct class_14663bde0 *v25;
    struct s_1445fca50_33 *v27;
    uint32_t local_54;
    uint8_t local_50[16];

    v1 = a1->f0x20_64;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        v2 = 0;
        do {
            v4 = ((struct s_140014c20_0 *)(*(ptr_u *)(a1->f0x18_64 + (v3 << 3))));
            if (v4 == NULL) goto continue_b25;
            *(ptr_u *)local_50 = v4;
            v4->f0x8_32 = (v4->f0x8_32 + 1) & 0x8fffffff;
            v5 = a2->f0x8_64;
            v6 = v5 + 1;
            if (v5 != -1) {
                v7 = a2->f0x10_64;
                if (v7 >= v6) goto L_b22;
                v8 = (v6 >> 2) + v6;
                if (v7 == v8) goto L_b22;
                if (v8 != 0) {
                    v9 = a2->f0x0_64;
                    v10 = (v8 + 3) & 0xfffffffffffffffc;
                    v11 = v10 << 3;
                    if (__builtin_expect(!!(v9 == 0), 0)) {
                        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_54 = 2;
                        v13 = v12->vt->vf10__purecall(v12, v11, &local_54);
                        a2->f0x0_64 = v13;
                        goto L_b21;
                    }
                    v14 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v15 = v14->vt->vf11__purecall(v14, v9, v11);
                    a2->f0x0_64 = v15;
                    goto L_b21;
                }
                v16 = a2->f0x0_64;
            } else {
                v17 = (void *)a2->f0x0_64;
                *(uint64_u *)&local_50[8] = v2;
                v18 = ((char *)(v17)) - 16;
                v19 = 0xffffffffffffffff;
                do {
                    sub_1409d0a30(v18);
                    v18 = ((char *)(v18)) - 8;
                    v19 = v19 - 1;
                } while (v19 != 0);
                v2 = *(uint64_u *)&local_50[8];
                if (a2->f0x10_64 >> 1 <= v6) goto L_b22;
                v16 = a2->f0x0_64;
                if (v5 != -1) {
                    if (v16 == 0) {
                        v20 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                        local_54 = 2;
                        v21 = v20->vt->vf10__purecall(v20, 0, &local_54);
                        v10 = 0;
                        a2->f0x0_64 = v21;
                        goto L_b21;
                    }
                    v22 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
                    v23 = v22->vt->vf11__purecall(v22, v16, 0);
                    v10 = 0;
                    a2->f0x0_64 = v23;
                    goto L_b21;
                }
            }
            if (__builtin_expect(!!(v16 == 0), 0)) {
                v24 = 0;
                a2->f0x10_64 = v24;
                goto L_b22;
            }
            v25 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v25->vt->vf12__purecall(v25, v16);
            v26 = 0;
            v10 = 0;
            a2->f0x0_64 = v26;
        L_b21:
            a2->f0x10_64 = v10;
        L_b22:
            a2->f0x8_64 = v6;
            v27 = ((struct s_140014c20_0 *)(*(ptr_u *)local_50));
            *(ptr_u *)(a2->f0x0_64 + (v6 << 3) - 8) = v27;
            if (v27 != NULL) {
                v27->f0x8_32 = (v27->f0x8_32 + 1) & 0x8fffffff;
            }
            sub_1409d0a30(local_50);
            v2 = v2 + 1;
        continue_b25:
            v3 = v3 + 1;
        } while (v3 != v1);
    }
    return v2;
}

void sub_1445fcc20(struct s_1445fcc20_0 *a1, void *a2, struct s_141126550_0 *a3)
{
    uint8_t local_1[1];

    *(ptr_u *)a2 = ((char *)((void *)a1)) + 72;
    a1->f0x60_32 = a1->f0x60_32 + 1;
    sub_141126550(a3, local_1, a2);
    return;
}

void sub_1445fcc50(struct s_1445fcc50_0 *a1, void *a2, struct s_1445fcc50_2 *a3)
{
    struct s_1445fcc50_32 *v1, *v35;
    struct s_1445fcc50_33 *v2, *v15, *v34;
    uint64_t v3, v20, v23, v24, v25, v32, v49, v51;
    int32_t v4, v16, v17, v27, v28, v36, v37, v38, v48;
    void *v5, *v6, *v8, *v12, *v18, *v22, *v30, *v31, *v33, *v39, *v40, *v42, *v45, *v46, *v50, *v52;
    struct s_1445fcc50_34 *v7;
    uint64_t v9, v43;
    struct s_1445fcc50_35 *v10;
    struct s_1445fcc50_36 *v11;
    struct s_1445fcc50_37 *v13;
    struct s_1445fcc50_38 *v14, *v29;
    struct s_1445fcc50_39 *v19, *v26;
    struct s_1445fcc50_40 *v21;
    struct s_1445fcc50_41 *v41;
    struct s_1445fcc50_42 *v44;
    struct s_1445fcc50_43 *v47;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[16];

    v1 = (struct s_1445fcc50_32 *)a1->f0x2f0_64;
    if (v1 != NULL) {
        v2 = ((struct s_140567160_44 *)(*(ptr_u *)a2));
        v3 = v1->f0x8_64;
        v4 = v2->f0x1c_32 & (uint32_t)v3;
        v5 = ((char *)((void *)v1)) + (uint64_t)v4 * 24;
        v6 = ((char *)(v5)) + 16;
        if (*(uint64_u *)v6 != -2) {
            v7 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v5)) + 24)));
            if (__builtin_expect(!!((v7->f0x1c_32 & (uint32_t)v3) == v4), 0)) {
                v8 = ((char *)((void *)v1)) + 16;
                if ((void *)v7 == v2) {
                    v9 = v4;
                } else {
                    for (;;) {
                        v9 = *(uint64_u *)v6;
                        if (v9 == -1) goto L_b8;
                        v6 = ((char *)(v8)) + v9 * 24;
                        v10 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v6)) + 8)));
                        if ((void *)v10 == v2 && (v10->f0x1c_32 & (uint32_t)v3) == v4) {
                            if (v9 > -1) break;
                            goto L_b8;
                        }
                    }
                }
                v11 = ((struct s_1400095a0_32 *)(*(ptr_u *)(((char *)(v8)) + v9 * 24 + 16)));
                local_50 = (uint64_t)v11;
                if ((void *)v11 == a3) {
                    return;
                }
                v12 = (void *)v11->f0x28_64;
                v13 = (struct s_1445fcc50_37 *)VCALL(v12, 8)(v12, v3, v4, v6);
                if (v13 != NULL) {
                    v14 = (struct s_1445fcc50_38 *)v13->f0x148_64;
                    if (v14 != NULL) {
                        v15 = ((struct s_140567160_44 *)(*(ptr_u *)a2));
                        v16 = v14->f0x8_64;
                        v17 = v15->f0x1c_32 & v16;
                        v18 = ((char *)((void *)v14)) + ((uint64_t)v17 << 4);
                        v19 = ((struct s_1445fcc50_39 *)(((char *)(v18)) + 16));
                        v20 = v19->f0x0_64;
                        if (v20 != -2) {
                            v21 = ((struct s_1402bd670_32 *)(*(ptr_u *)(((char *)(v18)) + 24)));
                            if ((v21->f0x1c_32 & v16) == v17) {
                                v22 = ((char *)((void *)v14)) + 16;
                                if (__builtin_expect(!!((void *)v21 != v15), 1)) {
                                    v23 = v17;
                                    for (;;) {
                                        v24 = v19->f0x0_64;
                                        if (v24 == -1) goto L_b34;
                                        v19 = ((struct s_1445fcc50_39 *)(((char *)(v22)) + (v24 << 4)));
                                        v21 = (struct s_1445fcc50_40 *)v19->f0x8_64;
                                        if ((void *)v21 == v15 && (v21->f0x1c_32 & v16) == v17) {
                                            v20 = v19->f0x0_64;
                                            if (v17 == v24) break;
                                            *(uint64_u *)(((char *)(v22)) + (v23 << 4)) = v20;
                                            v20 = 0xffffffffffffffff;
                                            break;
                                        }
                                        v23 = v24;
                                    }
                                }
                                if (v20 == -1) {
                                    v25 = v17;
                                    v26 = v19;
                                } else {
                                    v26 = ((struct s_1445fcc50_39 *)(((char *)(v22)) + (v20 << 4)));
                                    v27 = v21->f0x18_32;
                                    v21->f0x18_32 = v27 - 1;
                                    if (__builtin_expect(!!(v27 != 1), 1)) {
                                        v25 = v17;
                                    } else {
                                        sub_140d0a190(v21, v17);
                                        v25 = __clobbered_rdx;
                                    }
                                    v19->f0x0_64 = 0xfffffffffffffffe;
                                    v19->f0x0_64 = v26->f0x0_64;
                                    v21 = (struct s_1445fcc50_40 *)v26->f0x8_64;
                                    v19->f0x8_64 = (uint64_t)v21;
                                    v21->f0x18_32 = v21->f0x18_32 + 1;
                                }
                                v28 = v21->f0x18_32;
                                v21->f0x18_32 = v28 - 1;
                                if (v28 == 1) {
                                    sub_140d0a190(v21, v25);
                                }
                                v26->f0x0_64 = 0xfffffffffffffffe;
                                v29 = (struct s_1445fcc50_38 *)v13->f0x148_64;
                                v29->f0x0_64 = v29->f0x0_64 - 1;
                            }
                        }
                    }
                }
            L_b34:
                v30 = ((char *)((void *)a1)) + 760;
                sub_1445f95a0(v30, ((struct s_1445e2850_1 *)(&local_50)));
                v31 = (void *)a3->f0x28_64;
                v32 = VCALL(v31, 8)(v31);
                if (v32 != 0) {
                    v33 = (void *)(v32 + 328);
                    sub_1445fcfb0(v33, v33, a2, *(uint32_u *)(*(uint64_u *)a2 + 28));
                }
                *(ptr_u *)local_48 = a2;
                local_58 = (uint64_t)a3;
                *(ptr_u *)&local_48[8] = &local_58;
                v34 = ((struct s_140567160_44 *)(*(ptr_u *)a2));
                v36 = v34->f0x1c_32;
                v35 = (struct s_1445fcc50_32 *)a1->f0x2f0_64;
                if (v35 == NULL) {
                    sub_1445fd690(((char *)((void *)a1)) + 752, ((char *)((void *)a1)) + 752, ((struct s_140095400_0 *)(local_48)), v36);
                } else {
                    v37 = v35->f0x8_64;
                    v38 = v37 & v36;
                    v39 = ((char *)((void *)v35)) + (uint64_t)v38 * 24;
                    v40 = ((char *)(v39)) + 16;
                    if (*(uint64_u *)v40 == -2) {
                        sub_1445fd690(((char *)((void *)a1)) + 752, ((char *)((void *)a1)) + 752, ((struct s_140095400_0 *)(local_48)), v36);
                    } else {
                        v41 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v39)) + 24)));
                        if ((v41->f0x1c_32 & v37) != v38) {
                            sub_1445fd690(((char *)((void *)a1)) + 752, ((char *)((void *)a1)) + 752, ((struct s_140095400_0 *)(local_48)), v36);
                        } else {
                            v42 = ((char *)((void *)v35)) + 16;
                            if ((void *)v41 == v34) {
                                v43 = v38;
                            } else {
                                do {
                                    v43 = *(uint64_u *)v40;
                                    if (v43 == -1) {
                                        sub_1445fd690(((char *)((void *)a1)) + 752, ((char *)((void *)a1)) + 752, ((struct s_140095400_0 *)(local_48)), v36);
                                        goto L_b45;
                                    }
                                    v40 = ((char *)(v42)) + v43 * 24;
                                    v44 = ((struct s_140057c80_38 *)(*(ptr_u *)(((char *)(v40)) + 8)));
                                } while ((void *)v44 != v34 || (v44->f0x1c_32 & v37) != v38);
                                if (v43 <= -1) {
                                    sub_1445fd690(((char *)((void *)a1)) + 752, ((char *)((void *)a1)) + 752, ((struct s_140095400_0 *)(local_48)), v36);
                                    goto L_b45;
                                }
                            }
                            v34->f0x18_32 = v34->f0x18_32 + 1;
                            v45 = ((char *)(v42)) + v43 * 24;
                            v46 = ((char *)(v45)) + 8;
                            v47 = ((struct s_1402bd670_32 *)(*(ptr_u *)v46));
                            v48 = v47->f0x18_32;
                            v47->f0x18_32 = v48 - 1;
                            if (v48 == 1) {
                                sub_140d0a190(v47, v38);
                            }
                            *(ptr_u *)v46 = v34;
                            *(uint64_u *)(((char *)(v45)) + 16) = local_58;
                        }
                    }
                }
            L_b45:
                local_58 = (uint64_t)a3;
                *(ptr_u *)local_48 = &local_58;
                *(ptr_u *)&local_48[8] = a2;
                v49 = (uint64_t)local_48;
                sub_1445fd410(v30, v30, ((struct s_1445fd410_2 *)(v49)));
                return;
            }
        }
    }
L_b8:
    v50 = (void *)a3->f0x28_64;
    v51 = VCALL(v50, 8)(v50);
    if (v51 != 0) {
        v52 = (void *)(v51 + 328);
        sub_1445fcfb0(v52, v52, a2, *(uint32_u *)(*(uint64_u *)a2 + 28));
    }
    *(ptr_u *)local_48 = a2;
    local_50 = (uint64_t)a3;
    *(ptr_u *)&local_48[8] = &local_50;
    sub_1445fd690(((char *)((void *)a1)) + 752, ((char *)((void *)a1)) + 752, ((struct s_140095400_0 *)(local_48)), *(uint32_u *)(*(uint64_u *)a2 + 28));
    *(ptr_u *)local_48 = &local_50;
    local_50 = (uint64_t)a3;
    *(ptr_u *)&local_48[8] = a2;
    v30 = ((char *)((void *)a1)) + 760;
    v49 = (uint64_t)local_48;
    sub_1445fd410(v30, v30, ((struct s_1445fd410_2 *)(v49)));
    return;
}

void sub_1445fcfb0(void *a1, void *a2, void *a3, uint64_t a4)
{
    struct s_1445fcfb0_32 *v1, *v30, *v45;
    uint64_t v2, v4, v5, v6, v7, v8, v9, v10, v14, v16, v18, v20, v22, v24, v27, v31, v39, v46, v47, v48,
        v54, v55, v58, v60, v64;
    uint8_t v3, v15, v17, v19, v21, v23, v25, v26, v28;
    struct s_1445fcfb0_38 *v11;
    uint32_t v12, v52, v68;
    struct class_14663bde0 *v13;
    struct class_14663bde0 *v29;
    uint128_t v32, v34, v36, v38, v40, v43;
    v256_t v33, v35, v41, v42, v44;
    void *v37, *v49, *v50, *v56, *v57, *v59, *v61, *v62, *v65;
    struct s_1445fcfb0_37 *v51;
    struct class_14663bde0 *v53;
    struct s_1445fcfb0_34 *v63;
    struct s_1445fcfb0_33 *v66, *v69;
    struct s_1445fcfb0_35 *v67;
    uint8_t local_90[16];
    uint32_t local_7c;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        v2 = 7;
        v3 = *(uint8_t *)(g_14674a6f0 + v2);
        v4 = (uint64_t)2 << (v3 & 0x3f);
    } else {
        v5 = v1->f0x8_64;
        v6 = (v5 << 2) + 4;
        if (v1->f0x0_64 * 5 <= v6) goto L_b2;
        v7 = (v5 + 1) << 1;
        if (v7 == 0) {
            v8 = 16;
            v9 = 0;
            do {
                v10 = *(uint64_u *)a1 + v8;
                if (*(uint64_u *)v10 == -2) goto continue_b57;
                v11 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v10 + 8)));
                v12 = v11->f0x18_32;
                v11->f0x18_32 = v12 - 1;
                if (v12 == 1) {
                    sub_140d0a190(v11, v6);
                    v6 = __clobbered_rdx;
                }
                *(uint64_u *)v10 = 0xfffffffffffffffe;
            continue_b57:
                v9 = v9 + 1;
                v8 = v8 + 16;
            } while (v9 <= v5);
            v13 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v13->vt->vf12__purecall(v13, *(uint64_u *)a1);
            __trap("bp");
        }
        if (v7 > 7) {
            v14 = v7 - 1;
            if (v7 > 0x100000000) {
                if (__builtin_expect(!!(v7 > 0x1000000000000), 1)) {
                    if (v7 > 0x100000000000000) {
                        v15 = *(uint8_t *)(g_14674a6f0 + (v14 >> 56)) + 56;
                        v4 = (uint64_t)2 << (v15 & 0x3f);
                    } else {
                        v16 = v14 >> 48;
                        v17 = *(uint8_t *)(g_14674a6f0 + v16) + 48;
                        v4 = (uint64_t)2 << (v17 & 0x3f);
                    }
                } else if (v7 > 0x10000000000) {
                    v18 = v14 >> 40;
                    v19 = *(uint8_t *)(g_14674a6f0 + v18) + 40;
                    v4 = (uint64_t)2 << (v19 & 0x3f);
                } else {
                    v20 = v14 >> 32;
                    v21 = *(uint8_t *)(g_14674a6f0 + v20) + 32;
                    v4 = (uint64_t)2 << (v21 & 0x3f);
                }
            } else if (v7 > 0x10000) {
                if (__builtin_expect(!!(v7 > 0x1000000), 0)) {
                    v22 = v14 >> 24;
                    v23 = *(uint8_t *)(g_14674a6f0 + v22) + 24;
                    v4 = (uint64_t)2 << (v23 & 0x3f);
                } else {
                    v24 = v14 >> 16;
                    v25 = *(uint8_t *)(g_14674a6f0 + v24) + 16;
                    v4 = (uint64_t)2 << (v25 & 0x3f);
                }
            } else if (v7 < 257) {
                v26 = *(uint8_t *)(g_14674a6f0 + v14);
                v4 = (uint64_t)2 << (v26 & 0x3f);
            } else {
                v27 = v14 >> 8;
                v28 = *(uint8_t *)(g_14674a6f0 + v27) + 8;
                v4 = (uint64_t)2 << (v28 & 0x3f);
            }
        } else {
            v4 = 8;
        }
    }
    v29 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
    *(uint64_u *)&local_90[8] = a4;
    local_7c = 341;
    v30 = (struct s_1445fcfb0_32 *)v29->vt->vf14__purecall(v29, a2, (v4 << 4) | 0x10, &local_7c);
    v31 = v4 - 1;
    *(ptr_u *)local_90 = v30;
    v30->f0x0_64 = 0;
    v32 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
    v30->f0x8_64 = v31;
    v33 = v_shuffle64x4(zext256_64(v31), zext256_64(v31), 0, 0, 0, 0);
    v34 = trunc128_256(v33) ^ u128(0x8000000000000000, 0x8000000000000000);
    v35 = xor256(v33, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
    v36 = u128(0x1, 0x0);
    v37 = ((char *)((void *)v30)) + 64;
    v38 = u128(0x3, 0x2);
    v39 = (v4 + 3) & 0xfffffffffffffffc;
    do {
        v40 = v_sgt64x2(v36 ^ u128(0x8000000000000000, 0x8000000000000000), v34);
        if (((uint8_t)~(uint32_t)v40 & 1) != 0) {
            *(uint64_u *)(((char *)(v37)) - 48) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(v40, v40, 2, 2, 2, 2) ^ v32) >> 32) & 1) != 0) {
            *(uint64_u *)(((char *)(v37)) - 32) = 0xfffffffffffffffe;
        }
        v41 = concat256_128(v38, v36);
        v42 = v_sgt64x4(xor256(v41, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v35);
        v43 = extract64_256(v42, 128);
        if (((uint8_t)((v_shuffle64x2(v43, v43, 0, 0) ^ v32) >> 64) & 1) != 0) {
            *(uint64_u *)(((char *)(v37)) - 16) = 0xfffffffffffffffe;
        }
        if (((uint8_t)((v_shuffle32x4(extract128_256(v42, 128), extract128_256(v42, 128), 2, 2, 2, 2) ^ v32) >> 96) & 1) != 0) {
            *(uint64_u *)v37 = 0xfffffffffffffffe;
        }
        v44 = v_add64x4(v41, v256(0x4, 0x4, 0x4, 0x4));
        v36 = trunc128_256(v44);
        v37 = ((char *)(v37)) + 64;
        v38 = extract128_256(v44, 128);
        v39 = v39 - 4;
    } while (v39 != 0);
    v45 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v45 != NULL) {
        v46 = v45->f0x8_64;
        v47 = 24;
        v48 = 0;
        do {
            v49 = (void *)(*(uint64_u *)a1 + v47);
            v50 = ((char *)(v49)) - 8;
            if (*(uint64_u *)v50 == -2) goto continue_b35;
            sub_1445fcfb0(local_90, a2, v49, *(uint32_u *)(*(uint64_u *)v49 + 28));
            v51 = ((struct s_1402bd670_32 *)(*(ptr_u *)v49));
            v52 = v51->f0x18_32;
            v51->f0x18_32 = v52 - 1;
            if (v52 == 1) {
                sub_140d0a190(v51, __noarg);
            }
            *(uint64_u *)v50 = 0xfffffffffffffffe;
        continue_b35:
            v48 = v48 + 1;
            v47 = v47 + 16;
        } while (v48 <= v46);
        v53 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v53->vt->vf12__purecall(v53, *(uint64_u *)a1);
        v30 = ((struct s_140007b80_0 *)(*(ptr_u *)local_90));
    }
    *(ptr_u *)a1 = v30;
    *(uint64_u *)local_90 = 0;
    sub_145a037c0(local_90);
    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    a4 = *(uint64_u *)&local_90[8];
L_b2:
    v54 = v1->f0x8_64;
    v1->f0x0_64 = v1->f0x0_64 + 1;
    v55 = a4 & v54;
    v56 = ((char *)((void *)v1)) + (v55 << 4);
    v57 = ((char *)(v56)) + 16;
    v58 = *(uint64_u *)v57;
    if (v58 != -2) {
        v59 = ((char *)((void *)v1)) + 16;
        v60 = v55;
        do {
            v60 = (v60 + 1) & v54;
            v61 = ((char *)(v59)) + (v60 << 4);
        } while (*(uint64_u *)v61 != -2);
        v62 = ((char *)(v56)) + 24;
        v63 = ((struct s_140567160_44 *)(*(ptr_u *)v62));
        v64 = (uint32_t)v54 & v63->f0x1c_32;
        if (v64 != v55) {
            do {
                v65 = ((char *)(v59)) + (v64 << 4);
                v64 = *(uint64_u *)v65;
            } while (v64 != v55);
            *(uint64_u *)v61 = v58;
            *(ptr_u *)(((char *)(v61)) + 8) = v63;
            *(uint64_u *)v65 = v60;
            v63->f0x18_32 = v63->f0x18_32 + 1;
            v60 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v61 = v58;
            *(ptr_u *)(((char *)(v61)) + 8) = v63;
            v63->f0x18_32 = v63->f0x18_32 + 1;
        }
        v66 = ((struct s_140003730_35 *)(*(ptr_u *)a3));
        v66->f0x18_32 = v66->f0x18_32 + 1;
        v67 = ((struct s_1402bd670_32 *)(*(ptr_u *)v62));
        v68 = v67->f0x18_32;
        v67->f0x18_32 = v68 - 1;
        if (v68 == 1) {
            sub_140d0a190(v67, v58);
        }
        *(ptr_u *)v62 = v66;
        *(uint64_u *)v57 = v60;
    } else {
        *(uint64_u *)v57 = 0xffffffffffffffff;
        v69 = ((struct s_140003730_35 *)(*(ptr_u *)a3));
        *(ptr_u *)(((char *)(v56)) + 24) = v69;
        v69->f0x18_32 = v69->f0x18_32 + 1;
    }
    return;
}

void sub_1445fd410(void *a1, void *a2, struct s_1445fd410_2 *a3)
{
    struct s_1445fd410_32 *v1;
    uint64_t v2, v3, v5, v6, v8, v9, v15, v21, v27, v28;
    struct s_1445fd410_33 *v4;
    int64_t v7, v13, v14, v25;
    void *v10, *v12, *v16, *v18, *v22, *v23, *v24, *v26, *v29, *v30, *v31, *v35, *v36;
    struct s_1445fd410_34 *v11;
    struct s_1445fd410_35 *v17, *v33, *v38, *v40;
    struct s_1445fd410_36 *v19;
    uint32_t v20, v34, v39;
    struct s_1445fd410_38 *v32;
    struct s_1445fd410_37 *v37;

    v1 = (struct s_1445fd410_32 *)a3->f0x0_64;
    v2 = v1->f0x2_8 + (v1->f0x3_8 + (v1->f0x4_8 + (v1->f0x5_8 + (v1->f0x6_8 + (uint64_t)v1->f0x7_8 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
    v3 = (uint64_t)v1->f0x0_8 + 0xaeb265043c16cb05 + (v1->f0x1_8 + v2 * 0x1003f) * 0x1003f;
    v4 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v4 == NULL) {
        v5 = 8;
        sub_1445fdc40(a1, ((uint64_t)(a2)), ((void *)(v5)));
        v4 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        v6 = v4->f0x8_64;
        v7 = v3 & v6;
        v8 = v4->f0x0_64;
        v9 = *(uint64_u *)(((char *)((void *)v4)) + (v7 << 5) + 16);
    } else {
        v6 = v4->f0x8_64;
        v7 = v6 & v3;
        v10 = ((char *)((void *)v4)) + (v7 << 5);
        v11 = ((struct s_140014c50_0 *)(((char *)(v10)) + 16));
        v9 = v11->f0x0_64;
        if (v9 != -2) {
            if (*(uint64_u *)(((char *)(v10)) + 24) == (uint64_t)v7) {
                v12 = ((char *)((void *)v4)) + 16;
                v13 = v7;
                v14 = v7;
                for (;;) {
                    if (v13 == v7) {
                        v15 = v1->f0x0_64;
                        if (v11->f0x10_64 == v15) {
                            if (v14 < 0) break;
                            v16 = ((char *)(v12)) + (v14 << 5);
                            *(uint64_u *)(((char *)(v16)) + 16) = v15;
                            v17 = ((struct s_140003730_35 *)(*(ptr_u *)a3->f0x8_64));
                            v17->f0x18_32 = v17->f0x18_32 + 1;
                            v18 = ((char *)(v16)) + 24;
                            v19 = ((struct s_1402bd670_32 *)(*(ptr_u *)v18));
                            v20 = v19->f0x18_32;
                            v19->f0x18_32 = v20 - 1;
                            if (v20 == 1) {
                                sub_140d0a190(v19, ((uint64_t)(a2)));
                            }
                            *(ptr_u *)v18 = v17;
                            return;
                        }
                    }
                    v14 = v11->f0x0_64;
                    if (v14 == -1) break;
                    v11 = ((struct s_140014c50_0 *)(((char *)(v12)) + (v14 << 5)));
                    v13 = *(uint64_u *)(((char *)((void *)v11)) + 8);
                }
            }
        }
        v8 = v4->f0x0_64;
        if (v8 * 5 > (v6 << 2) + 4) {
            v21 = (v6 + 1) << 1;
            sub_1445fdc40(a1, ((uint64_t)(a2)), ((void *)(v21)));
            v4 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
            v6 = v4->f0x8_64;
            v7 = v3 & v6;
            v8 = v4->f0x0_64;
            v9 = *(uint64_u *)(((char *)((void *)v4)) + (v7 << 5) + 16);
        }
    }
    v4->f0x0_64 = v8 + 1;
    v22 = ((char *)((void *)v4)) + (v7 << 5);
    v23 = ((char *)(v22)) + 16;
    if (v9 != -2) {
        v24 = ((char *)((void *)v4)) + 16;
        v25 = v7;
        do {
            v25 = (v25 + 1) & v6;
            v26 = ((char *)(v24)) + (v25 << 5);
        } while (*(uint64_u *)v26 != -2);
        v27 = *(uint64_u *)(((char *)(v22)) + 24);
        if (v27 != (uint64_t)v7) {
            v28 = v27;
            do {
                v29 = ((char *)(v24)) + (v28 << 5);
                v28 = *(uint64_u *)v29;
            } while (v28 != (uint64_t)v7);
            *(uint64_u *)v26 = v9;
            *(uint64_u *)(((char *)(v26)) + 8) = v27;
            v30 = ((char *)(v22)) + 32;
            v31 = ((char *)(v22)) + 40;
            v32 = ((struct s_1402bd670_32 *)(*(ptr_u *)v31));
            *(uint128_u *)(((char *)(v26)) + 16) = *(uint128_u *)v30;
            v32->f0x18_32 = v32->f0x18_32 + 1;
            *(uint64_u *)v29 = v25;
            *(uint64_u *)v30 = *(uint64_u *)a3->f0x0_64;
            v33 = ((struct s_140003730_35 *)(*(ptr_u *)a3->f0x8_64));
            v33->f0x18_32 = v33->f0x18_32 + 1;
            v34 = v32->f0x18_32;
            v32->f0x18_32 = v34 - 1;
            if (v34 == 1) {
                sub_140d0a190(v32, ((uint64_t)(v26)));
            }
            *(ptr_u *)v31 = v33;
            v25 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v26 = v9;
            *(uint64_u *)(((char *)(v26)) + 8) = v7;
            v35 = ((char *)(v22)) + 32;
            v36 = ((char *)(v22)) + 40;
            v37 = ((struct s_1402bd670_32 *)(*(ptr_u *)v36));
            *(uint128_u *)(((char *)(v26)) + 16) = *(uint128_u *)v35;
            v37->f0x18_32 = v37->f0x18_32 + 1;
            *(uint64_u *)v35 = *(uint64_u *)a3->f0x0_64;
            v38 = ((struct s_140003730_35 *)(*(ptr_u *)a3->f0x8_64));
            v38->f0x18_32 = v38->f0x18_32 + 1;
            v39 = v37->f0x18_32;
            v37->f0x18_32 = v39 - 1;
            if (v39 == 1) {
                sub_140d0a190(v37, ((uint64_t)(v26)));
            }
            *(ptr_u *)v36 = v38;
        }
        *(uint64_u *)v23 = v25;
    } else {
        *(uint64_u *)v23 = 0xffffffffffffffff;
        *(uint64_u *)(((char *)(v22)) + 32) = *(uint64_u *)a3->f0x0_64;
        v40 = ((struct s_140003730_35 *)(*(ptr_u *)a3->f0x8_64));
        *(ptr_u *)(((char *)(v22)) + 40) = v40;
        v40->f0x18_32 = v40->f0x18_32 + 1;
    }
    *(uint64_u *)(((char *)(v22)) + 24) = v7;
    return;
}

void sub_1445fd690(void *a1, void *a2, struct s_1445fd690_2 *a3, uint64_t a4)
{
    struct s_1445fd690_32 *v1;
    uint64_t v2, v3, v4, v5, v6, v9, v11, v15;
    void *v7, *v8, *v10, *v12, *v13, *v16;
    struct s_1445fd690_34 *v14;
    struct s_1445fd690_33 *v17, *v20;
    struct s_1445fd690_35 *v18;
    uint32_t v19;

    v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
    if (v1 == NULL) {
        v2 = 8;
        sub_1445fd7d0(a1, ((uint64_t)(a2)), ((void *)(v2)));
        v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        v3 = v1->f0x0_64;
        v4 = v1->f0x8_64;
    } else {
        v3 = v1->f0x0_64;
        v4 = v1->f0x8_64;
        if (v3 * 5 > (v4 << 2) + 4) {
            v5 = (v4 + 1) << 1;
            sub_1445fd7d0(a1, ((uint64_t)(a2)), ((void *)(v5)));
            v1 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
            v3 = v1->f0x0_64;
            v4 = v1->f0x8_64;
        }
    }
    v6 = a4 & v4;
    v1->f0x0_64 = v3 + 1;
    v7 = ((char *)((void *)v1)) + v6 * 24;
    v8 = ((char *)(v7)) + 16;
    v9 = *(uint64_u *)v8;
    if (v9 != -2) {
        v10 = ((char *)((void *)v1)) + 16;
        v11 = v6;
        do {
            v11 = (v11 + 1) & v4;
            v12 = ((char *)(v10)) + v11 * 24;
        } while (*(uint64_u *)v12 != -2);
        v13 = ((char *)(v7)) + 24;
        v14 = ((struct s_140567160_44 *)(*(ptr_u *)v13));
        v15 = (uint32_t)v4 & v14->f0x1c_32;
        if (v15 != v6) {
            do {
                v16 = ((char *)(v10)) + v15 * 24;
                v15 = *(uint64_u *)v16;
            } while (v15 != v6);
            *(uint64_u *)v12 = v9;
            *(ptr_u *)(((char *)(v12)) + 8) = v14;
            v14->f0x18_32 = v14->f0x18_32 + 1;
            *(uint64_u *)(((char *)(v12)) + 16) = *(uint64_u *)(((char *)(v7)) + 32);
            *(uint64_u *)v16 = v11;
            v11 = 0xffffffffffffffff;
        } else {
            *(uint64_u *)v12 = v9;
            *(ptr_u *)(((char *)(v12)) + 8) = v14;
            v14->f0x18_32 = v14->f0x18_32 + 1;
            *(uint64_u *)(((char *)(v12)) + 16) = *(uint64_u *)(((char *)(v7)) + 32);
        }
        v17 = ((struct s_140003730_35 *)(*(ptr_u *)a3->f0x0_64));
        v17->f0x18_32 = v17->f0x18_32 + 1;
        v18 = ((struct s_1402bd670_32 *)(*(ptr_u *)v13));
        v19 = v18->f0x18_32;
        v18->f0x18_32 = v19 - 1;
        if (v19 == 1) {
            sub_140d0a190(v18, ((uint64_t)(v12)));
        }
        *(ptr_u *)v13 = v17;
        *(uint64_u *)(((char *)(v7)) + 32) = *(uint64_u *)a3->f0x8_64;
        *(uint64_u *)v8 = v11;
    } else {
        *(uint64_u *)v8 = 0xffffffffffffffff;
        v20 = ((struct s_140003730_35 *)(*(ptr_u *)a3->f0x0_64));
        *(ptr_u *)(((char *)(v7)) + 24) = v20;
        v20->f0x18_32 = v20->f0x18_32 + 1;
        *(uint64_u *)(((char *)(v7)) + 32) = *(uint64_u *)a3->f0x8_64;
    }
    return;
}

void sub_1445fd7d0(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v11, v13, v21, v28, v29, v30, v31, v32, v36, v37, v38, v39,
        v43, v44, v49, v55, v60, v61, v62, v63;
    uint8_t v3;
    struct class_14663bde0 *v10;
    struct s_1445fd7d0_32 *v12, *v27, *v59;
    uint128_t v14, v16, v18, v20, v22, v25, v54;
    v256_t v15, v17, v23, v24, v26;
    void *v19, *v33, *v34, *v41, *v42, *v45, *v46, *v50;
    uint32_t v35, v40, v48, v53, v57, v65;
    struct s_1445fd7d0_36 *v47;
    struct s_1445fd7d0_37 *v51;
    struct s_1445fd7d0_38 *v52;
    struct s_1445fd7d0_39 *v56;
    struct class_14663bde0 *v58;
    struct s_1445fd7d0_33 *v64;
    struct class_14663bde0 *v66;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_7c;

    if (__builtin_expect(!!(a3 != NULL), 0)) {
        local_90 = a2;
        if ((uint64_t)a3 < 8) {
            v1 = 8;
        } else {
            v2 = (uint64_t)a3 - 1;
            if ((uint64_t)a3 > 0x100000000) {
                if ((uint64_t)a3 > 0x1000000000000) {
                    if ((uint64_t)a3 > 0x100000000000000) {
                        v3 = *(uint8_t *)(g_14674a6f0 + (v2 >> 56)) + 56;
                    } else {
                        v4 = v2 >> 48;
                        v3 = *(uint8_t *)(g_14674a6f0 + v4) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v5 = v2 >> 40;
                    v3 = *(uint8_t *)(g_14674a6f0 + v5) + 40;
                } else {
                    v6 = v2 >> 32;
                    v3 = *(uint8_t *)(g_14674a6f0 + v6) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if (__builtin_expect(!!((uint64_t)a3 > 0x1000000), 0)) {
                    v7 = v2 >> 24;
                    v3 = *(uint8_t *)(g_14674a6f0 + v7) + 24;
                } else {
                    v8 = v2 >> 16;
                    v3 = *(uint8_t *)(g_14674a6f0 + v8) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v9 = v2 >> 8;
                v3 = *(uint8_t *)(g_14674a6f0 + v9) + 8;
            } else {
                v3 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v1 = (uint64_t)2 << (v3 & 0x3f);
        }
        v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v11 = local_90;
        local_7c = 329;
        v12 = (struct s_1445fd7d0_32 *)v10->vt->vf14__purecall(v10, v11, v1 * 24 + 16, &local_7c);
        v13 = v1 - 1;
        local_88 = (uint64_t)v12;
        v12->f0x0_64 = 0;
        v14 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v12->f0x8_64 = v13;
        v15 = v_shuffle64x4(zext256_64(v13), zext256_64(v13), 0, 0, 0, 0);
        v16 = trunc128_256(v15) ^ u128(0x8000000000000000, 0x8000000000000000);
        v17 = xor256(v15, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v18 = u128(0x1, 0x0);
        v19 = ((char *)((void *)v12)) + 16;
        v20 = u128(0x3, 0x2);
        v21 = (v1 + 3) & 0xfffffffffffffffc;
        do {
            v22 = v_sgt64x2(v18 ^ u128(0x8000000000000000, 0x8000000000000000), v16);
            if (((uint8_t)~(uint32_t)v22 & 1) != 0) {
                *(uint64_u *)v19 = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v22, v22, 2, 2, 2, 2) ^ v14) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v19)) + 24) = 0xfffffffffffffffe;
            }
            v23 = concat256_128(v20, v18);
            v24 = v_sgt64x4(xor256(v23, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v17);
            v25 = extract64_256(v24, 128);
            if (((uint8_t)((v_shuffle64x2(v25, v25, 0, 0) ^ v14) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v19)) + 48) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v24, 128), extract128_256(v24, 128), 2, 2, 2, 2) ^ v14) >> 96) & 1) != 0) {
                *(uint64_u *)(((char *)(v19)) + 72) = 0xfffffffffffffffe;
            }
            v26 = v_add64x4(v23, v256(0x4, 0x4, 0x4, 0x4));
            v18 = trunc128_256(v26);
            v19 = ((char *)(v19)) + 96;
            v20 = extract128_256(v26, 128);
            v21 = v21 - 4;
        } while (v21 != 0);
        v27 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v27 != NULL) {
            v28 = v27->f0x8_64;
            v29 = 0;
            v30 = local_90;
            v31 = __clobbered_rdx;
            do {
                v32 = *(uint64_u *)a1 + v29 * 24;
                v33 = (void *)(v32 + 16);
                if (*(uint64_u *)v33 == -2) goto continue_b59;
                v34 = (void *)(v32 + 24);
                v35 = *(uint32_u *)(*(uint64_u *)v34 + 28);
                if (v12 == NULL) {
                    v36 = 8;
                    sub_1445fd7d0(&local_88, v30, ((void *)(v36)));
                    v12 = (struct s_1445fd7d0_32 *)local_88;
                    v31 = __clobbered_rdx;
                } else {
                    v37 = v12->f0x8_64;
                    if (v12->f0x0_64 * 5 > (v37 << 2) + 4) {
                        v38 = (v37 + 1) << 1;
                        sub_1445fd7d0(&local_88, v30, ((void *)(v38)));
                        v12 = (struct s_1445fd7d0_32 *)local_88;
                        v31 = __clobbered_rdx;
                    }
                }
                v39 = v12->f0x8_64;
                v12->f0x0_64 = v12->f0x0_64 + 1;
                v40 = v35 & (uint32_t)v39;
                v41 = ((char *)((void *)v12)) + (uint64_t)v40 * 24;
                v42 = ((char *)(v41)) + 16;
                v43 = *(uint64_u *)v42;
                if (__builtin_expect(!!(v43 != -2), 0)) {
                    v31 = (uint64_t)v12 + 16;
                    v44 = v40;
                    do {
                        v44 = (v44 + 1) & v39;
                        v45 = (void *)(v31 + v44 * 24);
                    } while (*(uint64_u *)v45 != -2);
                    v46 = ((char *)(v41)) + 24;
                    v47 = ((struct s_140567160_44 *)(*(ptr_u *)v46));
                    v48 = (uint32_t)v39 & v47->f0x1c_32;
                    if (v48 != v40) {
                        v49 = v48;
                        do {
                            v50 = (void *)(v31 + v49 * 24);
                            v49 = *(uint64_u *)v50;
                        } while (v49 != v40);
                        *(uint64_u *)v45 = v43;
                        *(ptr_u *)(((char *)(v45)) + 8) = v47;
                        v47->f0x18_32 = v47->f0x18_32 + 1;
                        *(uint64_u *)(((char *)(v45)) + 16) = *(uint64_u *)(((char *)(v41)) + 32);
                        *(uint64_u *)v50 = v44;
                        v44 = 0xffffffffffffffff;
                    } else {
                        *(uint64_u *)v45 = v43;
                        *(ptr_u *)(((char *)(v45)) + 8) = v47;
                        v47->f0x18_32 = v47->f0x18_32 + 1;
                        *(uint64_u *)(((char *)(v45)) + 16) = *(uint64_u *)(((char *)(v41)) + 32);
                    }
                    v51 = ((struct s_140003730_35 *)(*(ptr_u *)v34));
                    v51->f0x18_32 = v51->f0x18_32 + 1;
                    v52 = ((struct s_1402bd670_32 *)(*(ptr_u *)v46));
                    v53 = v52->f0x18_32;
                    v52->f0x18_32 = v53 - 1;
                    if (v53 == 1) {
                        sub_140d0a190(v52, v31);
                        v31 = __clobbered_rdx;
                    }
                    *(ptr_u *)v46 = v51;
                    *(uint64_u *)(((char *)(v41)) + 32) = *(uint64_u *)(v32 + 32);
                    *(uint64_u *)v42 = v44;
                    v30 = local_90;
                } else {
                    v54 = *(uint128_u *)v34;
                    *(uint64_u *)v42 = 0xffffffffffffffff;
                    v55 = *(uint64_u *)v34 + 24;
                    *(uint32_u *)v55 = *(uint32_u *)v55 + 1;
                    *(uint128_u *)(((char *)(v41)) + 24) = v54;
                }
                v56 = ((struct s_1402bd670_32 *)(*(ptr_u *)v34));
                v57 = v56->f0x18_32;
                v56->f0x18_32 = v57 - 1;
                if (v57 == 1) {
                    sub_140d0a190(v56, v31);
                    v31 = __clobbered_rdx;
                }
                *(uint64_u *)v33 = 0xfffffffffffffffe;
            continue_b59:
                v29 = v29 + 1;
            } while (v29 <= v28);
            v58 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v58->vt->vf12__purecall(v58, *(uint64_u *)a1);
        }
        *(ptr_u *)a1 = v12;
        local_88 = 0;
        sub_1456be510(&local_88);
    } else {
        v59 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v59 == NULL) {
            return;
        }
        v60 = v59->f0x8_64;
        v61 = 16;
        v62 = 0;
        do {
            v63 = *(uint64_u *)a1 + v61;
            if (*(uint64_u *)v63 == -2) goto continue_b7;
            v64 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v63 + 8)));
            v65 = v64->f0x18_32;
            v64->f0x18_32 = v65 - 1;
            if (v65 == 1) {
                sub_140d0a190(v64, a2);
                a2 = __clobbered_rdx;
            }
            *(uint64_u *)v63 = 0xfffffffffffffffe;
        continue_b7:
            v62 = v62 + 1;
            v61 = v61 + 24;
        } while (v62 <= v60);
        v66 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v66->vt->vf12__purecall(v66, *(uint64_u *)a1);
        *(uint64_u *)a1 = 0;
    }
    return;
}

void sub_1445fdc40(void *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7, v8, v9, v12, v20, v27, v28, v29, v32, v33, v34, v35, v36, v37, v38,
        v40, v41, v42, v43, v44, v45, v46, v49, v51, v52, v53, v67, v68, v69, v70;
    uint8_t v3;
    struct class_14663bde0 *v10;
    struct s_1445fdc40_32 *v11, *v26, *v66;
    uint128_t v13, v15, v17, v19, v21, v24;
    v256_t v14, v16, v22, v23, v25;
    void *v18, *v30, *v39, *v47, *v48, *v50, *v54, *v55, *v59;
    struct s_1445fdc40_34 *v31;
    struct s_1445fdc40_38 *v56;
    struct s_1445fdc40_37 *v57;
    uint32_t v58, v61, v64, v72;
    struct s_1445fdc40_36 *v60;
    struct s_1445fdc40_35 *v62;
    struct s_1445fdc40_39 *v63;
    struct class_14663bde0 *v65;
    struct s_1445fdc40_33 *v71;
    struct class_14663bde0 *v73;
    uint8_t local_b0[48];
    uint32_t local_7c;

    if (__builtin_expect(!!(a3 != NULL), 0)) {
        if ((uint64_t)a3 < 8) {
            v1 = 8;
        } else {
            v2 = (uint64_t)a3 - 1;
            if ((uint64_t)a3 > 0x100000000) {
                if ((uint64_t)a3 > 0x1000000000000) {
                    if (__builtin_expect(!!((uint64_t)a3 > 0x100000000000000), 0)) {
                        v3 = *(uint8_t *)(g_14674a6f0 + (v2 >> 56)) + 56;
                    } else {
                        v4 = v2 >> 48;
                        v3 = *(uint8_t *)(g_14674a6f0 + v4) + 48;
                    }
                } else if ((uint64_t)a3 > 0x10000000000) {
                    v5 = v2 >> 40;
                    v3 = *(uint8_t *)(g_14674a6f0 + v5) + 40;
                } else {
                    v6 = v2 >> 32;
                    v3 = *(uint8_t *)(g_14674a6f0 + v6) + 32;
                }
            } else if ((uint64_t)a3 > 0x10000) {
                if ((uint64_t)a3 > 0x1000000) {
                    v7 = v2 >> 24;
                    v3 = *(uint8_t *)(g_14674a6f0 + v7) + 24;
                } else {
                    v8 = v2 >> 16;
                    v3 = *(uint8_t *)(g_14674a6f0 + v8) + 16;
                }
            } else if ((uint64_t)a3 > 256) {
                v9 = v2 >> 8;
                v3 = *(uint8_t *)(g_14674a6f0 + v9) + 8;
            } else {
                v3 = *(uint8_t *)(g_14674a6ef + (uint64_t)a3);
            }
            v1 = (uint64_t)2 << (v3 & 0x3f);
        }
        v10 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_7c = 329;
        v11 = (struct s_1445fdc40_32 *)v10->vt->vf14__purecall(v10, a2, (v1 << 5) | 0x10, &local_7c);
        v12 = v1 - 1;
        *(ptr_u *)local_b0 = v11;
        v11->f0x0_64 = 0;
        v13 = v_eq32x4(__clobbered_xmm3, __clobbered_xmm3);
        v11->f0x8_64 = v12;
        v14 = v_shuffle64x4(zext256_64(v12), zext256_64(v12), 0, 0, 0, 0);
        v15 = trunc128_256(v14) ^ u128(0x8000000000000000, 0x8000000000000000);
        v16 = xor256(v14, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v17 = u128(0x1, 0x0);
        v18 = ((char *)((void *)v11)) + 112;
        v19 = u128(0x3, 0x2);
        v20 = (v1 + 3) & 0xfffffffffffffffc;
        do {
            v21 = v_sgt64x2(v17 ^ u128(0x8000000000000000, 0x8000000000000000), v15);
            if (((uint8_t)~(uint32_t)v21 & 1) != 0) {
                *(uint64_u *)(((char *)(v18)) - 96) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(v21, v21, 2, 2, 2, 2) ^ v13) >> 32) & 1) != 0) {
                *(uint64_u *)(((char *)(v18)) - 64) = 0xfffffffffffffffe;
            }
            v22 = concat256_128(v19, v17);
            v23 = v_sgt64x4(xor256(v22, v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v16);
            v24 = extract64_256(v23, 128);
            if (((uint8_t)((v_shuffle64x2(v24, v24, 0, 0) ^ v13) >> 64) & 1) != 0) {
                *(uint64_u *)(((char *)(v18)) - 32) = 0xfffffffffffffffe;
            }
            if (((uint8_t)((v_shuffle32x4(extract128_256(v23, 128), extract128_256(v23, 128), 2, 2, 2, 2) ^ v13) >> 96) & 1) != 0) {
                *(uint64_u *)v18 = 0xfffffffffffffffe;
            }
            v25 = v_add64x4(v22, v256(0x4, 0x4, 0x4, 0x4));
            v17 = trunc128_256(v25);
            v18 = ((char *)(v18)) + 128;
            v19 = extract128_256(v25, 128);
            v20 = v20 - 4;
        } while (v20 != 0);
        v26 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v26 != NULL) {
            *(uint64_u *)&local_b0[40] = a2;
            v27 = v26->f0x8_64;
            *(ptr_u *)&local_b0[16] = a1;
            *(uint64_u *)&local_b0[8] = v27;
            v28 = 0;
            do {
                v29 = *(uint64_u *)a1 + (v28 << 5);
                v30 = (void *)(v29 + 16);
                if (*(uint64_u *)v30 == -2) goto continue_b60;
                v31 = ((struct s_140007b80_0 *)(*(ptr_u *)local_b0));
                v32 = *(uint8_t *)(v29 + 39);
                v33 = *(uint8_t *)(v29 + 38);
                v34 = *(uint8_t *)(v29 + 37);
                v35 = *(uint8_t *)(v29 + 36);
                v36 = *(uint8_t *)(v29 + 35);
                v37 = *(uint8_t *)(v29 + 34);
                v38 = *(uint8_t *)(v29 + 33);
                v39 = (void *)(v29 + 32);
                v40 = *(uint8_t *)v39;
                if (v31 == NULL) {
                    *(uint64_u *)&local_b0[24] = v32;
                    *(uint64_u *)&local_b0[32] = v38;
                    v41 = 8;
                    sub_1445fdc40(local_b0, *(uint64_u *)&local_b0[40], ((void *)(v41)));
                    v31 = ((struct s_140007b80_0 *)(*(ptr_u *)local_b0));
                    v32 = *(uint64_u *)&local_b0[24];
                    v42 = v31->f0x0_64;
                    v43 = v31->f0x8_64;
                    v38 = *(uint64_u *)&local_b0[32];
                } else {
                    v42 = v31->f0x0_64;
                    v43 = v31->f0x8_64;
                    if (__builtin_expect(!!(v42 * 5 > (v43 << 2) + 4), 0)) {
                        *(uint64_u *)&local_b0[24] = v32;
                        *(uint64_u *)&local_b0[32] = v38;
                        v44 = (v43 + 1) << 1;
                        sub_1445fdc40(local_b0, *(uint64_u *)&local_b0[40], ((void *)(v44)));
                        v31 = ((struct s_140007b80_0 *)(*(ptr_u *)local_b0));
                        v32 = *(uint64_u *)&local_b0[24];
                        v42 = v31->f0x0_64;
                        v38 = *(uint64_u *)&local_b0[32];
                        v43 = v31->f0x8_64;
                    }
                }
                v31->f0x0_64 = v42 + 1;
                v45 = (v38 + (v37 + (v36 + (v35 + (v34 + (v33 + v32 * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f) * 0x1003f;
                v46 = (v40 + 0xaeb265043c16cb05 + v45) & v43;
                v47 = ((char *)((void *)v31)) + (v46 << 5);
                v48 = ((char *)(v47)) + 16;
                v49 = *(uint64_u *)v48;
                if (v49 != -2) {
                    a1 = *(ptr_u *)&local_b0[16];
                    v50 = ((char *)((void *)v31)) + 16;
                    v51 = v46;
                    do {
                        v51 = (v51 + 1) & v43;
                        v45 = (uint64_t)v50 + (v51 << 5);
                    } while (*(uint64_u *)v45 != -2);
                    v52 = *(uint64_u *)(((char *)(v47)) + 24);
                    if (v52 != v46) {
                        v53 = v52;
                        do {
                            v54 = ((char *)(v50)) + (v53 << 5);
                            v53 = *(uint64_u *)v54;
                        } while (v53 != v46);
                        *(uint64_u *)v45 = v49;
                        *(uint64_u *)(v45 + 8) = v52;
                        v55 = ((char *)(v47)) + 32;
                        v56 = ((struct s_1402bd670_32 *)(*(ptr_u *)(((char *)(v47)) + 40)));
                        *(uint128_u *)(v45 + 16) = *(uint128_u *)v55;
                        v56->f0x18_32 = v56->f0x18_32 + 1;
                        *(uint64_u *)v55 = *(uint64_u *)v39;
                        *(uint64_u *)v54 = v51;
                        v57 = ((struct s_140003730_35 *)(*(ptr_u *)(v29 + 40)));
                        v57->f0x18_32 = v57->f0x18_32 + 1;
                        v58 = v56->f0x18_32;
                        v56->f0x18_32 = v58 - 1;
                        if (v58 == 1) {
                            sub_140d0a190(v56, v45);
                            v45 = __clobbered_rdx;
                        }
                        v51 = 0xffffffffffffffff;
                    } else {
                        *(uint64_u *)v45 = v49;
                        *(uint64_u *)(v45 + 8) = v46;
                        v59 = ((char *)(v47)) + 32;
                        v60 = ((struct s_1402bd670_32 *)(*(ptr_u *)(((char *)(v47)) + 40)));
                        *(uint128_u *)(v45 + 16) = *(uint128_u *)v59;
                        v60->f0x18_32 = v60->f0x18_32 + 1;
                        *(uint64_u *)v59 = *(uint64_u *)v39;
                        v57 = ((struct s_140003730_35 *)(*(ptr_u *)(v29 + 40)));
                        v57->f0x18_32 = v57->f0x18_32 + 1;
                        v61 = v60->f0x18_32;
                        v60->f0x18_32 = v61 - 1;
                        if (v61 == 1) {
                            sub_140d0a190(v60, v45);
                            v45 = __clobbered_rdx;
                        }
                    }
                    *(ptr_u *)(((char *)(v47)) + 40) = v57;
                    *(uint64_u *)v48 = v51;
                } else {
                    a1 = *(ptr_u *)&local_b0[16];
                    *(uint64_u *)v48 = 0xffffffffffffffff;
                    v62 = ((struct s_140003730_35 *)(*(ptr_u *)(v29 + 40)));
                    *(uint128_u *)(((char *)(v47)) + 32) = *(uint128_u *)v39;
                    v62->f0x18_32 = v62->f0x18_32 + 1;
                }
                *(uint64_u *)(((char *)(v47)) + 24) = v46;
                v27 = *(uint64_u *)&local_b0[8];
                v63 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v29 + 40)));
                v64 = v63->f0x18_32;
                v63->f0x18_32 = v64 - 1;
                if (v64 == 1) {
                    sub_140d0a190(v63, v45);
                }
                *(uint64_u *)v30 = 0xfffffffffffffffe;
            continue_b60:
                v28 = v28 + 1;
            } while (v28 <= v27);
            v65 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v65->vt->vf12__purecall(v65, *(uint64_u *)a1);
            v11 = ((struct s_140007b80_0 *)(*(ptr_u *)local_b0));
        }
        *(ptr_u *)a1 = v11;
        *(uint64_u *)local_b0 = 0;
        sub_1456bff00(local_b0);
    } else {
        v66 = ((struct s_140007b80_0 *)(*(ptr_u *)a1));
        if (v66 == NULL) {
            return;
        }
        v67 = v66->f0x8_64;
        v68 = 16;
        v69 = 0;
        do {
            v70 = *(uint64_u *)a1 + v68;
            if (*(uint64_u *)v70 == -2) goto continue_b7;
            v71 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v70 + 24)));
            v72 = v71->f0x18_32;
            v71->f0x18_32 = v72 - 1;
            if (v72 == 1) {
                sub_140d0a190(v71, a2);
                a2 = __clobbered_rdx;
            }
            *(uint64_u *)v70 = 0xfffffffffffffffe;
        continue_b7:
            v69 = v69 + 1;
            v68 = v68 + 32;
        } while (v69 <= v67);
        v73 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v73->vt->vf12__purecall(v73, *(uint64_u *)a1);
        *(uint64_u *)a1 = 0;
    }
    return;
}
