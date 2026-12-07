#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142dd2d60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_14003b570.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006cfb0.h"
#include "americas/src/sub_story/game/scene/scene_140071ee0.h"
#include "americas/src/sub_story/game/audio/audio_1400738c0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1400856c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/network/network_1400f9050.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140155f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140164010.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a2420.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1401da720.h"
#include "americas/src/sub_story/game/audio/audio_1401f01a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1402096b0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/peds/peds_14023a120.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/renderer/renderer_140314900.h"
#include "americas/src/sub_story/game/renderer/renderer_14036a5a0.h"
#include "americas/src/sub_story/game/camera/camera_14037d510.h"
#include "americas/src/sub_story/game/audio/audio_14037d680.h"
#include "americas/src/sub_story/game/camera/camera_14037d730.h"
#include "americas/src/sub_story/game/task/ai_1403b3c50.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_14040ebd0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/camera/camera_1404caea0.h"
#include "americas/src/sub_story/game/network/network_140550d70.h"
#include "americas/src/sub_story/game/audio/audio_14055fef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14063af30.h"
#include "americas/src/sub_story/game/audio/audio_140661620.h"
#include "americas/src/sub_story/game/task/ai_1406983f0.h"
#include "americas/src/sub_story/game/network/network_1406afe30.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/audio/audio_14076b190.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/physics/physics_140833d60.h"
#include "americas/src/sub_story/game/script/script_14087d240.h"
#include "americas/src/sub_story/game/streaming/streaming_140947ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_14094d020.h"
#include "americas/src/sub_story/game/system/system_140ac14e0.h"
#include "americas/src/sub_story/game/audio/audio_140acc3f0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/audio/audio_140ae34f0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b882c0.h"
#include "americas/src/sub_story/game/peds/peds_140c0f450.h"
#include "americas/src/sub_story/game/peds/peds_140c7bd70.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/peds/peds_140fb21f0.h"
#include "americas/src/sub_story/game/scene/scene_141012f20.h"
#include "americas/src/sub_story/game/vfx/vfx_14105dcc0.h"
#include "americas/src/sub_story/game/text/text_141153a10.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/physics/physics_1412482a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141276650.h"
#include "americas/src/sub_story/game/peds/peds_141310540.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/audio/audio_14136bc50.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/system/system_14146d9d0.h"
#include "americas/src/sub_story/game/network/network_141494ec0.h"
#include "americas/src/sub_story/game/network/network_141494f00.h"
#include "americas/src/sub_story/game/peds/peds_1414b4a40.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d550.h"
#include "americas/src/sub_story/game/task/ai_141522d20.h"
#include "americas/src/sub_story/game/audio/audio_1415448d0.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/network/network_141642390.h"
#include "americas/src/sub_story/game/system/system_14165ef50.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/frontend/frontend_141680cb0.h"
#include "americas/src/sub_story/game/peds/peds_141702a90.h"
#include "americas/src/sub_story/game/text/text_14189e190.h"
#include "americas/src/sub_story/game/stats/stats_1418b63b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1418c7190.h"
#include "americas/src/sub_story/game/animation/animation_1418d57b0.h"
#include "americas/src/sub_story/game/network/network_141910080.h"
#include "americas/src/sub_story/game/network/network_141924d20.h"
#include "americas/src/sub_story/game/system/system_1419449f0.h"
#include "americas/src/sub_story/game/network/network_141956c40.h"
#include "americas/src/sub_story/game/script/script_1419694b0.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/task/ai_141a0af40.h"
#include "americas/src/sub_story/game/network/network_141a6ec70.h"
#include "americas/src/sub_story/game/network/network_141a6efb0.h"
#include "americas/src/sub_story/game/network/network_141a6efe0.h"
#include "americas/src/sub_story/game/stats/stats_141a90df0.h"
#include "americas/src/sub_story/game/frontend/frontend_141aad000.h"
#include "americas/src/sub_story/game/vfx/vfx_141b10810.h"
#include "americas/src/sub_story/game/streaming/streaming_141b143f0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b14530.h"
#include "americas/src/sub_story/game/system/system_141b7d590.h"
#include "americas/src/sub_story/game/peds/peds_141c3d480.h"
#include "americas/src/sub_story/game/streaming/streaming_141c832b0.h"
#include "americas/src/sub_story/game/network/network_141d40120.h"
#include "americas/src/sub_story/game/network/network_141de9210.h"
#include "americas/src/sub_story/game/audio/audio_141fdc700.h"
#include "americas/src/sub_story/game/scene/scene_141fde1b0.h"
#include "americas/src/sub_story/game/scene/scene_141fe8630.h"
#include "americas/src/sub_story/game/task/ai_142037c40.h"
#include "americas/src/sub_story/game/control/control_1423329e0.h"
#include "americas/src/sub_story/game/peds/peds_1424d34e0.h"
#include "americas/src/sub_story/game/scene/scene_1426b8920.h"
#include "americas/src/sub_story/game/scene/scene_1426b8970.h"
#include "americas/src/sub_story/game/task/ai_1426cebd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14270feb0.h"
#include "americas/src/sub_story/game/text/text_1427e0d90.h"
#include "americas/src/sub_story/game/audio/audio_142880e10.h"
#include "americas/src/sub_story/game/scene/scene_14296c5a0.h"
#include "americas/src/sub_story/game/script/script_142aea6f0.h"
#include "americas/src/sub_story/game/peds/peds_142c14830.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd190.h"
#include "americas/src/sub_story/game/peds/peds_142dcd740.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd780.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd7e0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd820.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd850.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd890.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd8c0.h"
#include "americas/src/sub_story/game/frontend/frontend_142dcd900.h"
#include "americas/src/sub_story/game/peds/peds_142dcd970.h"
#include "americas/src/sub_story/game/script/script_142f04300.h"
#include "americas/src/sub_story/game/script/script_142f65de0.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/text/text_1437e84d0.h"
#include "americas/src/sub_story/game/peds/peds_143c03af0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da2350.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/peds/peds_144eb12a0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd5630.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_145109ec0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/task/ai_145226d60.h"
#include "americas/src/sub_story/game/audio/audio_14528ff20.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/scene_145351a80.h"
#include "americas/src/sub_story/game/script/script_1453c6490.h"
#include "americas/src/sub_story/game/peds/peds_1454387b0.h"
#include "americas/src/sub_story/game/peds/peds_14546e580.h"
#include "americas/src/sub_story/game/animation/animation_14550f150.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/stats/stats_1457e22d0.h"
#include "americas/src/sub_story/game/streaming/streaming_14584a1b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ab570.h"
#include "americas/src/sub_story/game/network/network_145b34640.h"
#include "americas/src/sub_story/game/peds/peds_145b93da0.h"
#include "americas/src/sub_story/game/peds/peds_145b944d0.h"
#include "americas/src/sub_story/game/physics/physics_145ba5e10.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb2d70.h"
#include "americas/src/sub_story/game/renderer/renderer_145d0ff50.h"
#include "americas/src/sub_story/game/vfx/vfx_145e73e70.h"
#include "americas/src/sub_story/game/scene/scene_145ecb9a0.h"
#include "americas/src/sub_story/game/scene/scene_145ecba70.h"
#include "americas/src/sub_story/game/scene/scene_145ecbab0.h"
#include "americas/src/sub_story/game/scene/scene_145ecbaf0.h"
#include "americas/src/sub_story/game/scene/scene_145ecbb20.h"

void sub_142dd2d60(uint64_t a1, struct s_142dd2d70_0 *a2)
{
    sub_142dd2d70(a2); return;
}

void sub_142dd2d70(struct s_142dd2d70_0 *a1)
{
    void *v1, *v3, *v6, *v10, *v15, *v17, *v20, *v24;
    uint32_t v2, v4, v5, v7, v9, v11, v16, v18, v19, v21, v23, v25;
    struct s_142dd2f10_0 *v8;
    uint64_t v12, v13, v14;
    struct s_142dd30e0_0 *v22;

    v1 = (void *)a1->f0x70_64;
    v2 = a1->f0x6c_32;
    v3 = v1;
    v4 = v2;
    while (v4 != 0) {
        if (*(uint32_u *)v3 != 0) {
            v5 = v4 - 1;
            *(uint32_u *)v3 = 0;
            a1->f0x6c_32 = v5;
            v4 = v5;
        }
        v3 = ((char *)(v3)) + 48;
    }
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a1->f0x68_32 = 0;
    a1->f0x70_64 = 0;
    v6 = (void *)a1->f0x60_64;
    v7 = a1->f0x5c_32;
    if (v7 != 0) {
        v8 = ((struct s_142dd2f10_0 *)(((char *)(v6)) + 16));
        v9 = v7;
        do {
            v10 = ((char *)((void *)v8)) - 16;
            if (*(uint32_u *)v10 != 0) {
                *(uint32_u *)v10 = 0;
                sub_142dd2f10(v8);
                v11 = a1->f0x5c_32 - 1;
                a1->f0x5c_32 = v11;
                v9 = v11;
            }
            v8 = ((struct s_142dd2f10_0 *)(((char *)((void *)v8)) + 80));
        } while (v9 != 0);
        v6 = (void *)a1->f0x60_64;
    }
    if (v6 != NULL) {
        sub_144d9c130(((uint64_t)(v6)));
    }
    a1->f0x58_32 = 0;
    a1->f0x60_64 = 0;
    sub_142dd2f90(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 72)));
    v12 = a1->f0x50_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    a1->f0x50_64 = 0;
    sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)a1)) + 56)));
    v13 = a1->f0x40_64;
    if (v13 != 0) {
        sub_144d9c130(v13);
    }
    a1->f0x40_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)a1)) + 40)));
    v14 = a1->f0x30_64;
    if (v14 != 0) {
        sub_144d9c130(v14);
    }
    a1->f0x28_32 = 0;
    a1->f0x30_64 = 0;
    v15 = (void *)a1->f0x20_64;
    v16 = a1->f0x1c_32;
    v17 = v15;
    v18 = v16;
    while (v18 != 0) {
        if (*(uint32_u *)v17 != 0) {
            v19 = v18 - 1;
            *(uint32_u *)v17 = 0;
            a1->f0x1c_32 = v19;
            v18 = v19;
        }
        v17 = ((char *)(v17)) + 8;
    }
    if (v15 != NULL) {
        sub_144d9c130(((uint64_t)(v15)));
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    v20 = (void *)a1->f0x8_64;
    v21 = a1->f0x4_32;
    if (v21 != 0) {
        v22 = ((struct s_142dd30e0_0 *)(((char *)(v20)) + 16));
        v23 = v21;
        do {
            v24 = ((char *)((void *)v22)) - 16;
            if (*(uint32_u *)v24 != 0) {
                *(uint32_u *)v24 = 0;
                sub_142dd30e0(v22);
                v25 = a1->f0x4_32 - 1;
                a1->f0x4_32 = v25;
                v23 = v25;
            }
            v22 = ((struct s_142dd30e0_0 *)(((char *)((void *)v22)) + 400));
        } while (v23 != 0);
        v20 = (void *)a1->f0x8_64;
    }
    if (v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142dd2f10(struct s_142dd2f10_0 *a1)
{
    uint64_t v1, v4, v5;
    void *v2;
    uint32_t v3;

    v1 = a1->f0x38_64;
    if (v1 != 0) {
        sub_142dd2f10(((struct s_142dd2f10_0 *)(v1)));
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
    }
    v2 = (void *)a1->f0x10_64;
    v3 = a1->f0xc_32;
    if (v3 != 0) {
        v4 = (uint64_t)v3 << 4;
        v5 = 0;
        do {
            sub_140164010(((void *)(*(uint64_u *)(((char *)(v2)) + v5))));
            v5 = v5 + 16;
        } while (v4 != v5);
        v2 = (void *)a1->f0x10_64;
    }
    a1->f0xc_32 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    a1->f0x8_32 = 0;
    a1->f0x10_64 = 0;
    return;
}

void sub_142dd2f90(struct s_142dd2f90_0 *a1)
{
    void *v1, *v4, *v6, *v7, *v8, *v9, *v10, *v11, *v15, *v16, *v18;
    uint32_t v2, v12;
    uint64_t v3, v5, v13, v14, v17, v19;
    uint64_t local_50;
    uint64_t local_48;

    v1 = (void *)a1->f0x8_64;
    v2 = a1->f0x0_32;
    if (v2 != 0) {
        local_50 = (uint64_t)a1;
        v3 = (uint64_t)v2 * 400 + (uint64_t)v1;
        local_48 = v3;
        do {
            v4 = ((char *)(v1)) + 16;
            v5 = 0;
            do {
                v6 = ((char *)(v1)) + v5;
                if (sub_overflow_s8(0, *(uint8_t *)v6)) goto continue_b15;
                *(uint8_t *)v6 = 128;
                v7 = ((char *)(v4)) + v5 * 24;
                v8 = ((char *)(v7)) + 8;
                v9 = ((char *)(v7)) + 16;
                v10 = *(ptr_u *)v9;
                v11 = ((char *)(v7)) + 12;
                v12 = *(uint32_u *)v11;
                if (v12 != 0) {
                    v13 = ((uint64_t)v12 << 4) + ((uint64_t)v12 << 5);
                    v14 = 0;
                    do {
                        v15 = ((char *)(v10)) + v14;
                        *(uint32_u *)(((char *)(v15)) + 28) = 0;
                        v16 = ((char *)(v15)) + 32;
                        v17 = *(uint64_u *)v16;
                        if (v17 != 0) {
                            sub_144d9c130(v17);
                        }
                        *(uint32_u *)(((char *)(v15)) + 24) = 0;
                        *(uint64_u *)v16 = 0;
                        *(uint32_u *)(((char *)(v15)) + 12) = 0;
                        v18 = ((char *)(v15)) + 16;
                        v19 = *(uint64_u *)v18;
                        if (v19 != 0) {
                            sub_144d9c130(v19);
                        }
                        *(uint32_u *)(((char *)(v15)) + 8) = 0;
                        *(uint64_u *)v18 = 0;
                        v14 = v14 + 48;
                    } while (v13 != v14);
                    v10 = *(ptr_u *)v9;
                }
                *(uint32_u *)v11 = 0;
                if (v10 != NULL) {
                    sub_144d9c130(((uint64_t)(v10)));
                }
                *(uint32_u *)v8 = 0;
                *(uint64_u *)v9 = 0;
            continue_b15:
                v5 = v5 + 1;
            } while (v5 != 16);
            v1 = ((char *)(v1)) + 400;
        } while ((uint64_t)v1 != v3);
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

void sub_142dd30e0(struct s_142dd30e0_0 *a1)
{
    uint64_t v1, v2, v5, v6, v25, v27, v34, v39, v44, v47, v48, v65, v66, v67, v68;
    void *v3, *v7, *v8, *v9, *v10, *v11, *v12, *v13, *v14, *v15, *v16, *v17, *v18, *v19, *v20, *v21, *v22,
        *v23, *v26, *v28, *v29, *v30, *v31, *v32, *v35, *v36, *v37, *v40, *v41, *v42, *v45, *v49, *v50,
        *v51, *v52, *v53, *v54, *v55, *v56, *v57, *v58, *v59, *v60, *v61, *v62, *v63, *v64;
    uint32_t v4, v24, v33, v38, v43, v46;
    uint64_t local_48;

    a1->f0x174_32 = 0;
    v1 = a1->f0x178_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x170_32 = 0;
    a1->f0x178_64 = 0;
    a1->f0x164_32 = 0;
    v2 = a1->f0x168_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x160_32 = 0;
    a1->f0x168_64 = 0;
    v3 = (void *)a1->f0x158_64;
    v4 = a1->f0x150_32;
    if (v4 != 0) {
        v5 = ((uint64_t)v4 << 4) + ((uint64_t)v4 << 7);
        v6 = 0;
        do {
            v7 = ((char *)(v3)) + v6;
            if (!sub_overflow_s8(0, *(uint8_t *)v7)) {
                *(uint8_t *)v7 = 128;
            }
            v8 = ((char *)(v7)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v8)) {
                *(uint8_t *)v8 = 128;
            }
            v9 = ((char *)(v7)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v9)) {
                *(uint8_t *)v9 = 128;
            }
            v10 = ((char *)(v7)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v10)) {
                *(uint8_t *)v10 = 128;
            }
            v11 = ((char *)(v7)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v11)) {
                *(uint8_t *)v11 = 128;
            }
            v12 = ((char *)(v7)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v12)) {
                *(uint8_t *)v12 = 128;
            }
            v13 = ((char *)(v7)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v13)) {
                *(uint8_t *)v13 = 128;
            }
            v14 = ((char *)(v7)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v14)) {
                *(uint8_t *)v14 = 128;
            }
            v15 = ((char *)(v7)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v15)) {
                *(uint8_t *)v15 = 128;
            }
            v16 = ((char *)(v7)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v16)) {
                *(uint8_t *)v16 = 128;
            }
            v17 = ((char *)(v7)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v17)) {
                *(uint8_t *)v17 = 128;
            }
            v18 = ((char *)(v7)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v7)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v7)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v7)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v7)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v6 = v6 + 144;
        } while (v5 != v6);
        v3 = (void *)a1->f0x158_64;
    }
    a1->f0x154_32 = 0;
    if (v3 != NULL) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    a1->f0x150_32 = 0;
    a1->f0x158_64 = 0;
    v23 = (void *)a1->f0x140_64;
    v24 = a1->f0x138_32;
    if (v24 != 0) {
        local_48 = (uint64_t)a1;
        v25 = (uint64_t)v24 * 1424 + (uint64_t)v23;
        do {
            v26 = ((char *)(v23)) + 16;
            v27 = 0;
            do {
                v28 = ((char *)(v23)) + v27;
                if (sub_overflow_s8(0, *(uint8_t *)v28)) goto continue_b65;
                *(uint8_t *)v28 = 128;
                v29 = ((char *)(v26)) + v27 * 88;
                v30 = ((char *)(v29)) + 72;
                v31 = *(ptr_u *)v30;
                v32 = ((char *)(v29)) + 68;
                v33 = *(uint32_u *)v32;
                if (v33 != 0) {
                    v34 = ((uint64_t)v33 << 3) + ((uint64_t)v33 << 5);
                    do {
                        VCALL(v31, 0)(v31, 0);
                        v31 = ((char *)(v31)) + 40;
                        v34 = v34 - 40;
                    } while (v34 != 0);
                    v31 = *(ptr_u *)v30;
                }
                *(uint32_u *)v32 = 0;
                if (v31 != NULL) {
                    sub_144d9c130(((uint64_t)(v31)));
                }
                *(uint32_u *)(((char *)(v29)) + 64) = 0;
                *(uint64_u *)v30 = 0;
                v35 = ((char *)(v29)) + 56;
                v36 = *(ptr_u *)v35;
                v37 = ((char *)(v29)) + 52;
                v38 = *(uint32_u *)v37;
                if (v38 != 0) {
                    v39 = (uint64_t)v38 * 56;
                    do {
                        VCALL(v36, 0)(v36, 0);
                        v36 = ((char *)(v36)) + 56;
                        v39 = v39 - 56;
                    } while (v39 != 0);
                    v36 = *(ptr_u *)v35;
                }
                *(uint32_u *)v37 = 0;
                if (v36 != NULL) {
                    sub_144d9c130(((uint64_t)(v36)));
                }
                *(uint32_u *)(((char *)(v29)) + 48) = 0;
                *(uint64_u *)v35 = 0;
                v40 = ((char *)(v29)) + 40;
                v41 = *(ptr_u *)v40;
                v42 = ((char *)(v29)) + 36;
                v43 = *(uint32_u *)v42;
                if (v43 != 0) {
                    v44 = (uint64_t)v43 * 56;
                    do {
                        VCALL(v41, 0)(v41, 0);
                        v41 = ((char *)(v41)) + 56;
                        v44 = v44 - 56;
                    } while (v44 != 0);
                    v41 = *(ptr_u *)v40;
                }
                *(uint32_u *)v42 = 0;
                if (v41 != NULL) {
                    sub_144d9c130(((uint64_t)(v41)));
                }
                *(uint32_u *)(((char *)(v29)) + 32) = 0;
                *(uint64_u *)v40 = 0;
            continue_b65:
                v27 = v27 + 1;
            } while (v27 != 16);
            v23 = ((char *)(v23)) + 1424;
        } while ((uint64_t)v23 != v25);
        v23 = (void *)a1->f0x140_64;
    }
    a1->f0x13c_32 = 0;
    if (v23 != NULL) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    a1->f0x138_32 = 0;
    a1->f0x140_64 = 0;
    v45 = (void *)a1->f0x130_64;
    v46 = a1->f0x128_32;
    if (v46 != 0) {
        v47 = (uint64_t)v46 * 336;
        v48 = 0;
        do {
            v49 = ((char *)(v45)) + v48;
            if (!sub_overflow_s8(0, *(uint8_t *)v49)) {
                *(uint8_t *)v49 = 128;
            }
            v50 = ((char *)(v49)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v50)) {
                *(uint8_t *)v50 = 128;
            }
            v51 = ((char *)(v49)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v51)) {
                *(uint8_t *)v51 = 128;
            }
            v52 = ((char *)(v49)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v52)) {
                *(uint8_t *)v52 = 128;
            }
            v53 = ((char *)(v49)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v53)) {
                *(uint8_t *)v53 = 128;
            }
            v54 = ((char *)(v49)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v54)) {
                *(uint8_t *)v54 = 128;
            }
            v55 = ((char *)(v49)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v55)) {
                *(uint8_t *)v55 = 128;
            }
            v56 = ((char *)(v49)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v56)) {
                *(uint8_t *)v56 = 128;
            }
            v57 = ((char *)(v49)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v57)) {
                *(uint8_t *)v57 = 128;
            }
            v58 = ((char *)(v49)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v58)) {
                *(uint8_t *)v58 = 128;
            }
            v59 = ((char *)(v49)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v59)) {
                *(uint8_t *)v59 = 128;
            }
            v60 = ((char *)(v49)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v60)) {
                *(uint8_t *)v60 = 128;
            }
            v61 = ((char *)(v49)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v61)) {
                *(uint8_t *)v61 = 128;
            }
            v62 = ((char *)(v49)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v62)) {
                *(uint8_t *)v62 = 128;
            }
            v63 = ((char *)(v49)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v63)) {
                *(uint8_t *)v63 = 128;
            }
            v64 = ((char *)(v49)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v64)) {
                *(uint8_t *)v64 = 128;
            }
            v48 = v48 + 336;
        } while (v47 != v48);
        v45 = (void *)a1->f0x130_64;
    }
    a1->f0x12c_32 = 0;
    if (v45 != NULL) {
        sub_144d9c130(((uint64_t)(v45)));
    }
    a1->f0x128_32 = 0;
    a1->f0x130_64 = 0;
    if (a1->f0xea_16 != 0) {
        v65 = a1->f0xe0_64;
        if (v65 != 0) {
            sub_144d9c130(v65);
        }
    }
    if (a1->f0x52_16 != 0) {
        v66 = a1->f0x48_64;
        if (v66 != 0) {
            sub_144d9c130(v66);
        }
    }
    if (a1->f0x42_16 != 0) {
        v67 = a1->f0x38_64;
        if (v67 != 0) {
            sub_144d9c130(v67);
        }
    }
    a1->f0x1c_32 = 0;
    v68 = a1->f0x20_64;
    if (v68 != 0) {
        sub_144d9c130(v68);
    }
    a1->f0x18_32 = 0;
    a1->f0x20_64 = 0;
    return;
}

struct class_14659e650 *sub_142dd35b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a22500));
}

struct s_1458ab570_0 *sub_142dd35c0(void)
{
    struct s_1458ab570_0 *v1;

    v1 = (struct s_1458ab570_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(72, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1458ab570(v1);
    }
    return v1;
}

void sub_142dd35f0(uint64_t a1, struct s_142dd35f0_1 *a2)
{
    uint64_t v1, v2, v3;
    void *v4, *v6;
    uint32_t v5, v7, v8;

    sub_142dd2f90(((struct s_140003fc0_0 *)(((char *)((void *)a2)) + 56)));
    v1 = a2->f0x40_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x40_64 = 0;
    sub_140c10c20(((struct s_140c10c20_0 *)(((char *)((void *)a2)) + 40)));
    v2 = a2->f0x30_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a2->f0x30_64 = 0;
    sub_140c7bd70(((struct s_140054850_0 *)(((char *)((void *)a2)) + 24)));
    v3 = a2->f0x20_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    v4 = (void *)a2->f0x10_64;
    v5 = a2->f0xc_32;
    v6 = v4;
    v7 = v5;
    while (v7 != 0) {
        if (*(uint32_u *)v6 != 0) {
            *(uint32_u *)v6 = 0;
            v8 = v7 - 1;
            a2->f0xc_32 = v8;
            v7 = v8;
        }
        v6 = ((char *)(v6)) + 8;
    }
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a2->f0x8_32 = 0;
    a2->f0x10_64 = 0;
    return;
}

struct class_14659e650 *sub_142dd3690(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a22188));
}

void sub_142dd36a0(uint64_t a1, struct s_142dd36a0_1 *a2)
{
    void *v1, *v5, *v6, *v8;
    uint32_t v2;
    uint64_t v3, v4, v7, v9;

    v1 = (void *)a2->f0x8_64;
    v2 = a2->f0x4_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 48;
        v4 = 0;
        do {
            v5 = ((char *)(v1)) + v4;
            *(uint32_u *)(((char *)(v5)) + 28) = 0;
            v6 = ((char *)(v5)) + 32;
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                sub_144d9c130(v7);
            }
            *(uint32_u *)(((char *)(v5)) + 24) = 0;
            *(uint64_u *)v6 = 0;
            *(uint32_u *)(((char *)(v5)) + 12) = 0;
            v8 = ((char *)(v5)) + 16;
            v9 = *(uint64_u *)v8;
            if (v9 != 0) {
                sub_144d9c130(v9);
            }
            *(uint32_u *)(((char *)(v5)) + 8) = 0;
            *(uint64_u *)v8 = 0;
            v4 = v4 + 48;
        } while (v3 != v4);
        v1 = (void *)a2->f0x8_64;
    }
    a2->f0x4_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x0_32 = 0;
    a2->f0x8_64 = 0;
    return;
}

struct class_14659e650 *sub_142dd3740(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a220b8));
}

struct s_142dd3750_16 *sub_142dd3750(void)
{
    struct s_142dd3750_16 *v1;

    v1 = (struct s_142dd3750_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x0_32 = 0;
        v1->f0x28_32 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
    }
    return v1;
}

uint128_t sub_142dd3780(uint128_t a1, struct s_142dd3780_1 *a2)
{
    if (a2 != NULL) {
        a2->f0x0_32 = 0;
        a2->f0x28_32 = 0;
        *(v256_u *)(((char *)((void *)a2)) + 8) = v256(0, 0, 0, 0);
        a1 = 0;
    }
    return a1;
}

struct class_14659e650 *sub_142dd37a0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a21f30));
}

struct class_14659e650 *sub_142dd37b0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a21eb0));
}

struct class_14659e650 *sub_142dd37c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a21e38));
}

struct class_14659e650 *sub_142dd37d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a21d38));
}

struct s_1419c9f10_0 *sub_142dd37e0(void)
{
    struct s_1419c9f10_0 *v1;

    v1 = (struct s_1419c9f10_0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(384, 16);
    if (v1 != NULL) {
        sub_1419c9f10(v1);
    }
    return v1;
}

void sub_142dd3810(uint64_t a1, struct s_142dd30e0_0 *a2)
{
    sub_142dd30e0(a2); return;
}

struct class_14659e650 *sub_142dd3820(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a21460));
}

void sub_142dd3830(uint64_t a1, struct s_141c832b0_0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_141c832b0(a2); return;
}

void sub_142dd3840(uint64_t a1, struct s_142dd3840_1 *a2)
{
    uint64_t v1;

    a2->f0x1c_32 = 0;
    v1 = a2->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    return;
}

struct class_14659e650 *sub_142dd3870(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a21288));
}

struct class_14659e650 *sub_142dd3880(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a211f8));
}

void *sub_142dd3890(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_14584a1b0(v1);
    }
    return v1;
}

struct class_14659e650 *sub_142dd38c0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a21100));
}

void *sub_142dd38d0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        sub_1414b4a50(v1);
    }
    return v1;
}

void sub_142dd3900(uint64_t a1, struct s_142dd3900_1 *a2)
{
    void *v1, *v4, *v7;
    uint32_t v2, v5, v8;
    uint64_t v3, v6, v9;

    v1 = (void *)a2->f0x40_64;
    v2 = a2->f0x3c_32;
    if (v2 != 0) {
        v3 = (uint64_t)v2 * 40;
        do {
            VCALL(v1, 0)(v1, 0);
            v1 = ((char *)(v1)) + 40;
            v3 = v3 - 40;
        } while (v3 != 0);
        v1 = (void *)a2->f0x40_64;
    }
    a2->f0x3c_32 = 0;
    if (v1 != NULL) {
        sub_144d9c130(((uint64_t)(v1)));
    }
    a2->f0x38_32 = 0;
    a2->f0x40_64 = 0;
    v4 = (void *)a2->f0x30_64;
    v5 = a2->f0x2c_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 * 56;
        do {
            VCALL(v4, 0)(v4, 0);
            v4 = ((char *)(v4)) + 56;
            v6 = v6 - 56;
        } while (v6 != 0);
        v4 = (void *)a2->f0x30_64;
    }
    a2->f0x2c_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a2->f0x28_32 = 0;
    a2->f0x30_64 = 0;
    v7 = (void *)a2->f0x20_64;
    v8 = a2->f0x1c_32;
    if (v8 != 0) {
        v9 = (uint64_t)v8 * 56;
        do {
            VCALL(v7, 0)(v7, 0);
            v7 = ((char *)(v7)) + 56;
            v9 = v9 - 56;
        } while (v9 != 0);
        v7 = (void *)a2->f0x20_64;
    }
    a2->f0x1c_32 = 0;
    if (v7 != NULL) {
        sub_144d9c130(((uint64_t)(v7)));
    }
    a2->f0x18_32 = 0;
    a2->f0x20_64 = 0;
    return;
}

struct class_14659e650 *sub_142dd39e0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a20e08));
}

struct class_14659e650 *sub_142dd39f0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a20d60));
}

void sub_142dd3a00(uint64_t a1, struct s_142dd2f10_0 *a2)
{
    sub_142dd2f10(a2); return;
}

struct class_14659e650 *sub_142dd3a10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a20b40));
}

struct class_14637fec8 *sub_142dd3a20(void)
{
    struct class_14637fec8 *v1;

    v1 = (struct class_14637fec8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(40, 8);
    if (v1 != NULL) {
        ((struct class_14637fec8 *)(v1))->ctor();
    }
    return v1;
}

struct class_14637fec8 *class_14637fec8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 40);
    }
    return this;
}

struct class_14659e650 *class_14637fec8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a20a70));
}

void class_14637fec8::dtor()
{
    void *v1;
    uint64_t v2;

    this->vt = ((struct class_14637fec8_vtbl *)((void *)&g_14637fec8));
    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->vt = ((struct class_14637fec8_vtbl *)((void *)&g_14637feb8));
    this->f0x14_32 = 0;
    v2 = this->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    return;
}

struct class_14637feb8 *class_14637feb8::deleting_dtor(uint32_t a2)
{
    uint64_t v1;

    this->vt = ((struct class_14637feb8_vtbl *)((void *)&g_14637feb8));
    this->f0x14_32 = 0;
    v1 = this->f0x18_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x10_32 = 0;
    this->f0x18_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

struct class_14659e650 *class_14637feb8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a209e8));
}

struct class_14637feb8 *sub_142dd3b60(void)
{
    struct class_14637feb8 *v1;

    v1 = (struct class_14637feb8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        ((struct class_14637feb8 *)(v1))->ctor();
    }
    return v1;
}

void sub_142dd3b90(uint64_t a1, struct class_14637feb8 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14637feb8 *)(a2))->ctor(); return;
}

struct class_14659e650 *sub_142dd3ba0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a208c8));
}

struct class_14637fea8 *sub_142dd3bb0(void)
{
    struct class_14637fea8 *v1;

    v1 = (struct class_14637fea8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14637fea8 *)(v1))->ctor();
    }
    return v1;
}

struct class_14637fea8 *class_14637fea8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_14659e650 *class_14637fea8__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a20848));
}

void class_14637fea8::dtor()
{
    void *v1;
    uint64_t v2, v3;

    this->vt = ((struct class_14637fea8_vtbl *)((void *)&g_14637fea8));
    v1 = (void *)this->f0x30_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    this->vt = ((struct class_14637fea8_vtbl *)((void *)&g_146380970));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 24)));
    v2 = this->f0x20_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x20_64 = 0;
    sub_141680cb0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    v3 = this->f0x10_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x10_64 = 0;
    return;
}

struct class_146380970 *class_146380970::deleting_dtor(uint32_t a2)
{
    uint64_t v1, v2;

    this->vt = ((struct class_146380970_vtbl *)((void *)&g_146380970));
    sub_14087d240(((struct s_1400598b0_0 *)(((char *)((void *)this)) + 24)));
    v1 = this->f0x20_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0x20_64 = 0;
    sub_141680cb0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 8)));
    v2 = this->f0x10_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x10_64 = 0;
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 48);
    }
    return this;
}

struct class_14659e650 *class_146380970__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a207c0));
}

struct class_146380970 *sub_142dd3d20(void)
{
    struct class_146380970 *v1;

    v1 = (struct class_146380970 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->vt = ((struct class_146380970_vtbl *)((void *)&g_146380970));
        v1->f0x28_32 = 0;
        *(v256_u *)(((char *)((void *)v1)) + 8) = v256(0, 0, 0, 0);
    }
    return v1;
}

void sub_142dd3d60(uint64_t a1, struct class_146380970 *a2)
{
    if (a2 != NULL) {
        a2->vt = ((struct class_146380970_vtbl *)((void *)&g_146380970));
        a2->f0x28_32 = 0;
        *(v256_u *)(((char *)((void *)a2)) + 8) = v256(0, 0, 0, 0);
    }
    return;
}

struct class_14659e650 *sub_142dd3d80(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a205f0));
}

void *sub_142dd3d90(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(64, 16);
    if (v1 != NULL) {
        sub_14002fc20(v1);
    }
    return v1;
}

struct class_14637fe98 *sub_142dd3dc0(void)
{
    struct class_14637fe98 *v1;

    v1 = (struct class_14637fe98 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_14637fe98 *)(v1))->ctor();
    }
    return v1;
}

struct class_14637fe98 *class_14637fe98::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 56);
    }
    return this;
}

struct class_14659e650 *class_14637fe98__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a204d0));
}

void class_14637fe98::dtor()
{
    void *v1;

    this->vt = ((struct class_14637fe98_vtbl *)((void *)&g_14637fe98));
    v1 = (void *)this->f0x30_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

struct class_14659e650 *class_14637fe88__vf1(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146a20430));
}

struct class_14637fe88 *sub_142dd3e70(void)
{
    struct class_14637fe88 *v1;

    v1 = (struct class_14637fe88 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        ((struct class_14637fe88 *)(v1))->ctor();
    }
    return v1;
}

void sub_142dd3ea0(uint64_t a1, struct class_14637fe88 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14637fe88 *)(a2))->ctor(); return;
}

void *sub_142dd3eb0(void)
{
    void *v1;

    v1 = (void *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_1457e22d0(v1);
    }
    return v1;
}

void sub_142dd3ee0(uint64_t a1, struct s_142dd3ef0_0 *a2)
{
    sub_142dd3ef0(a2); return;
}

void sub_142dd3ef0(struct s_142dd3ef0_0 *a1)
{
    uint32_t v1, v6, v13, v15, v16;
    void *v2, *v4, *v5, *v7, *v8, *v9, *v10, *v11, *v12, *v14;
    uint64_t v3;

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v3 = 0;
    } else {
        v4 = v2;
        v3 = 0;
        while (*(uint64_u *)v4 == 0) {
            v3 = v3 + 1;
            if (v1 == v3) goto L_b12;
            v4 = ((char *)(v4)) + 16;
        }
    }
    if (__builtin_expect(!!((uint32_t)v3 != v1), 1)) {
        for (;;) {
            v5 = *(ptr_u *)(((char *)(v2)) + ((uint64_t)(uint32_t)v3 << 4) + 8);
            if (v5 != NULL) {
                VCALL(v5, 0)(v5, 1);
            }
            for (;;) {
                v6 = (uint32_t)v3 + 1;
                if (v6 >= v1) {
                    if (v6 == v1) goto L_b12;
                    v3 = v6;
                } else {
                    if (*(uint64_u *)(((char *)(v2)) + ((uint64_t)v6 << 4)) != 0) break;
                    v3 = v6;
                }
            }
            v3 = v6;
        }
    }
L_b12:
    v7 = (void *)a1->f0x10_64;
    if (v7 != NULL) {
        VCALL(v7, 0)(v7, 1);
    }
    v8 = (void *)a1->f0x18_64;
    if (v8 != NULL) {
        VCALL(v8, 0)(v8, 1);
    }
    v9 = (void *)a1->f0x20_64;
    if (v9 != NULL) {
        VCALL(v9, 0)(v9, 1);
    }
    v10 = (void *)a1->f0x28_64;
    if (v10 != NULL) {
        VCALL(v10, 0)(v10, 1);
    }
    v11 = (void *)a1->f0x30_64;
    if (v11 != NULL) {
        VCALL(v11, 0)(v11, 1);
    }
    v12 = (void *)a1->f0x8_64;
    v13 = a1->f0x4_32;
    v14 = v12;
    v15 = v13;
    while (v15 != 0) {
        if (*(uint64_u *)v14 != 0) {
            v16 = v15 - 1;
            *(uint64_u *)v14 = 0;
            a1->f0x4_32 = v16;
            v15 = v16;
        }
        v14 = ((char *)(v14)) + 16;
    }
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    a1->f0x0_32 = 0;
    a1->f0x8_64 = 0;
    return;
}

void sub_142dd4010(void)
{
    int32_t v1, v46;
    uint64_t v2, v9, v11, v13, v15, v18, v19, v21, v22, v25, v27, v35, v36, v38, v44, v45, v47, v48, v50,
        v53, v57, v58, v60, v61, v65, v66, v69, v70, v71, v72, v77, v85, v89, v92, v94, v95, v96, v97;
    void *v3, *v17, *v23, *v26, *v28, *v29, *v30, *v31, *v32, *v33, *v37, *v39, *v41, *v56, *v59, *v63,
        *v67, *v68, *v90;
    struct s_14167f710_0 *v4;
    struct s_142dd4010_32 *v5;
    uint32_t v6, v7, v8, v10, v12, v16, v24, v34, v40, v42, v43, v91;
    bool v14, v75, v83;
    struct s_142dd4010_33 *v20;
    struct s_14546e580_0 *v49;
    uint16_t v51, v55, v62;
    struct s_142dd4010_34 *v52, *v54;
    struct s_142dd4010_35 *v64;
    struct s_142dd4010_36 *v73, *v74;
    struct s_142dd4010_37 *v76;
    struct s_142dd4010_46 *v78;
    struct s_142dd4010_42 *v79;
    struct s_142dd4010_38 *v80;
    struct s_142dd4010_39 *v81, *v82;
    struct s_142dd4010_40 *v84;
    struct s_142dd4010_47 *v86;
    struct s_142dd4010_44 *v87;
    struct s_142dd4010_41 *v88;
    struct s_1450cb0e0_0 *v93;
    uint64_t local_48;

    sub_142dd4990(1, 0, 0);
    v1 = *(uint32_u *)&g_14ab76970;
    if (v1 != 0) {
        v2 = ((int64_t)v1 << 3) + (uint64_t)g_14ab767f0;
        v3 = (void *)g_14ab767f0;
        do {
            v4 = ((struct s_1401b13b0_0 *)(*(ptr_u *)v3));
            if (v4 == NULL) goto continue_b7;
            sub_14167f710(v4);
            v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_147c342c8));
            v6 = ((uint64_t)v4 - v5->f0x0_64) / v5->f0x8_32;
            v7 = ((*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0x7f000000) | v6) + 0x1000000;
            v8 = (v7 & 0x7f000000) != 0 ? v7 : (v6 & 0xffffff) | 0x1000000;
            v9 = v5->f0x20_64;
            v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
            v12 = v8 & 0x7f000000;
            v11 = v8 & 0xffffff;
            for (;;) {
                *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0xffffff) | v12;
                v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
                v14 = v9 == v13;
                if (v9 != v13) {
                    v9 = v14 ? v9 : v13;
                } else {
                    break;
                }
            }
            if (v5->f0x18_64 != 0) {
                sub_140189080(v5, v4);
            }
        continue_b7:
            *(uint64_u *)v3 = 0;
            v3 = ((char *)(v3)) + 8;
        } while ((uint64_t)v3 != v2);
    }
    *(uint32_u *)&g_14ab76970 = 0;
    if (*(uint16_u *)&g_14ab7698a <= 47) {
        sub_145d10260(48, *(uint16_u *)&g_14ab76988);
    }
    *(uint64_u *)&g_14ab769a0 = 0;
    v15 = *(uint64_u *)&g_14ab769a8;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    *(uint64_u *)&g_14ab769a8 = 0;
    *(uint32_u *)&g_14ab769b0 = 0;
    v16 = *(uint32_u *)&g_14ab76d2c;
    if (v16 != 0) {
        v17 = *(ptr_u *)&g_14ab76d30;
        v18 = (uint64_t)v16 << 3;
        v19 = 0;
        do {
            v20 = ((struct s_140096f50_41 *)(*(ptr_u *)(((char *)(v17)) + v19)));
            if (v20 != NULL) {
                sub_14094d020(((void *)(v20->f0x38_64)));
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v20, 64);
            }
            v19 = v19 + 8;
        } while (v18 != v19);
    }
    sub_1418b6790();
    *(uint32_u *)&g_14ab76d2c = 0;
    v21 = *(uint64_u *)&g_14ab76d30;
    if (v21 != 0) {
        sub_144d9c130(v21);
    }
    *(uint32_u *)&g_14ab76d28 = 0;
    *(uint64_u *)&g_14ab76d30 = 0;
    sub_1415448d0(&g_14ab76d20);
    *(uint32_u *)&g_14ab76d0c = 0;
    v22 = *(uint64_u *)&g_14ab76d10;
    if (v22 != 0) {
        sub_144d9c130(v22);
    }
    *(uint32_u *)&g_14ab76d08 = 0;
    *(uint64_u *)&g_14ab76d10 = 0;
    v23 = *(ptr_u *)&g_14ab76d00;
    v24 = *(uint32_u *)&g_14ab76cf8;
    if (v24 != 0) {
        v25 = (uint64_t)v24 * 400 + (uint64_t)v23;
        local_48 = v25;
        do {
            v26 = ((char *)(v23)) + 16;
            v27 = 0;
            do {
                v28 = ((char *)(v23)) + v27;
                if (sub_overflow_s8(0, *(uint8_t *)v28)) goto continue_b34;
                *(uint8_t *)v28 = 128;
                v29 = ((char *)(v26)) + v27 * 24;
                v30 = ((char *)(v29)) + 8;
                v31 = ((char *)(v29)) + 16;
                v32 = *(ptr_u *)v31;
                v33 = ((char *)(v29)) + 12;
                v34 = *(uint32_u *)v33;
                if (v34 != 0) {
                    v35 = (uint64_t)v34 << 3;
                    v36 = 0;
                    do {
                        v37 = *(ptr_u *)(((char *)(v32)) + v36);
                        if (v37 != NULL) {
                            VCALL(v37, 0)(v37, 1);
                        }
                        v36 = v36 + 8;
                    } while (v35 != v36);
                    v32 = *(ptr_u *)v31;
                }
                *(uint32_u *)v33 = 0;
                if (v32 != NULL) {
                    sub_144d9c130(((uint64_t)(v32)));
                }
                *(uint32_u *)v30 = 0;
                *(uint64_u *)v31 = 0;
            continue_b34:
                v27 = v27 + 1;
            } while (v27 != 16);
            v23 = ((char *)(v23)) + 400;
        } while ((uint64_t)v23 != v25);
        v23 = *(ptr_u *)&g_14ab76d00;
    }
    *(uint32_u *)&g_14ab76cfc = 0;
    if (v23 != NULL) {
        sub_144d9c130(((uint64_t)(v23)));
    }
    *(uint32_u *)&g_14ab76cf8 = 0;
    *(uint64_u *)&g_14ab76d00 = 0;
    sub_145ba5e10(((struct s_140003fc0_0 *)(&g_14ab76ce0)));
    v38 = *(uint64_u *)&g_14ab76ce8;
    if (v38 != 0) {
        sub_144d9c130(v38);
    }
    *(uint64_u *)&g_14ab76ce8 = 0;
    v39 = *(ptr_u *)&g_14ab76cd8;
    v40 = *(uint32_u *)&g_14ab76cd4;
    v41 = v39;
    v42 = v40;
    while (v42 != 0) {
        if (*(uint64_u *)v41 != 0) {
            v43 = v42 - 1;
            *(uint64_u *)v41 = 0;
            *(uint32_u *)&g_14ab76cd4 = v43;
            v42 = v43;
        }
        v41 = ((char *)(v41)) + 16;
    }
    if (v39 != NULL) {
        sub_144d9c130(((uint64_t)(v39)));
    }
    *(uint32_u *)&g_14ab76cd0 = 0;
    *(uint64_u *)&g_14ab76cd8 = 0;
    if (*(uint16_u *)&g_14ab76cca != 0) {
        v44 = *(uint64_u *)&g_14ab76cc0;
        if (v44 != 0) {
            sub_144d9c130(v44);
        }
    }
    if (*(uint16_u *)&g_14ab76cba != 0) {
        v45 = *(uint64_u *)&g_14ab76cb0;
        if (v45 != 0) {
            sub_144d9c130(v45);
        }
    }
    v46 = *(uint32_u *)&g_14ab76ca8;
    if (v46 != 0) {
        v47 = (int64_t)v46 << 3;
        v48 = 0;
        do {
            v49 = ((struct s_1403b3ee0_32 *)(*(ptr_u *)(g_14ab76c80 + v48)));
            if (v49 != NULL) {
                sub_140b882c0(v49);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v49, 96);
            }
            v48 = v48 + 8;
        } while (v47 != v48);
    }
    *(uint32_u *)&g_14ab76ca8 = 0;
    *(uint64_u *)&g_14ab76bd0 = 5;
    sub_142dd4a80();
    sub_14087d240(((struct s_1400598b0_0 *)(&g_14ab76ba8)));
    v50 = *(uint64_u *)&g_14ab76bb0;
    if (v50 != 0) {
        sub_144d9c130(v50);
    }
    *(uint64_u *)&g_14ab76bb0 = 0;
    sub_142dd2d70(((struct s_142dd2d70_0 *)(&g_14ab76b30)));
    v51 = *(uint16_u *)&g_14ab76b2a;
    if (v51 != 0) {
        v52 = ((struct s_141956d60_34 *)(*(ptr_u *)&g_14ab76b20));
        v53 = ((uint32_t)v51 << 5) + (uint64_t)v52;
        v54 = v52;
        do {
            v55 = v54->f0x1a_16;
            if (v55 == 0) goto continue_b71;
            v56 = (void *)v54->f0x10_64;
            v57 = (uint64_t)((uint32_t)v55 << 3) * 3;
            v58 = 0;
            do {
                v59 = ((char *)(v56)) + v58;
                if (*(uint16_u *)(((char *)(v59)) + 18) == 0) goto continue_b68;
                v60 = *(uint64_u *)(((char *)(v59)) + 8);
                if (v60 != 0) {
                    sub_144d9c130(v60);
                }
            continue_b68:
                v58 = v58 + 24;
            } while (v57 != v58);
            if (v56 != NULL) {
                sub_144d9c130(((uint64_t)(v56)));
            }
        continue_b71:
            v54 = ((struct s_141956d60_34 *)(((char *)((void *)v54)) + 32));
        } while ((uint64_t)v54 != v53);
        if (v52 != NULL) {
            sub_144d9c130(((uint64_t)(v52)));
        }
    }
    sub_142dcd240(((struct s_142dcd190_1 *)(&g_14ab76b08)));
    v61 = *(uint64_u *)&g_14ab76b10;
    if (v61 != 0) {
        sub_144d9c130(v61);
    }
    *(uint64_u *)&g_14ab76b10 = 0;
    v62 = *(uint16_u *)&g_14ab76b02;
    if (v62 != 0) {
        v63 = *(ptr_u *)&g_14ab76af8;
        v64 = ((struct s_140003fc0_0 *)(((char *)(v63)) + 24));
        v65 = (uint64_t)((uint32_t)v62 << 3) * 5;
        do {
            sub_142881590(v64);
            v66 = v64->f0x8_64;
            if (v66 != 0) {
                sub_144d9c130(v66);
            }
            v67 = ((char *)((void *)v64)) - 16;
            v64->f0x0_32 = 0;
            v64->f0x8_64 = 0;
            sub_142880f10(((struct s_142880f10_0 *)(v67)));
            v68 = ((char *)((void *)v64)) - 8;
            v69 = *(uint64_u *)v68;
            if (v69 != 0) {
                sub_144d9c130(v69);
            }
            *(uint32_u *)v67 = 0;
            *(uint64_u *)v68 = 0;
            v64 = ((struct s_140003fc0_0 *)(((char *)((void *)v64)) + 40));
            v65 = v65 - 40;
        } while (v65 != 0);
        if (v63 != NULL) {
            sub_144d9c130(((uint64_t)(v63)));
        }
    }
    sub_142881590(((struct s_140003fc0_0 *)(&g_14ab76ae0)));
    v70 = *(uint64_u *)&g_14ab76ae8;
    if (v70 != 0) {
        sub_144d9c130(v70);
    }
    *(uint32_u *)&g_14ab76ae0 = 0;
    *(uint64_u *)&g_14ab76ae8 = 0;
    sub_142880f10(((struct s_142880f10_0 *)(&g_14ab76ad0)));
    v71 = *(uint64_u *)&g_14ab76ad8;
    if (v71 != 0) {
        sub_144d9c130(v71);
    }
    *(uint32_u *)&g_14ab76ad0 = 0;
    *(uint64_u *)&g_14ab76ad8 = 0;
    if (*(uint16_u *)&g_14ab76aca != 0) {
        v72 = *(uint64_u *)&g_14ab76ac0;
        if (v72 != 0) {
            sub_144d9c130(v72);
        }
    }
    sub_142dd3ef0(((struct s_142dd3ef0_0 *)(&g_14ab76a88)));
    sub_142dcd980(((struct s_142dcd980_0 *)(&g_14ab76a40)));
    v73 = ((struct s_142dd4010_36 *)(*(ptr_u *)&g_14ab76a38));
    if (v73 != NULL) {
        v74 = (struct s_142dd4010_36 *)atomic_cas64((uint64_t)&g_14ab76a38, (uint64_t)v73, 0);
        v75 = v73 == v74;
        if (__builtin_expect(!!((uint64_t)v73 == (v75 ? (uint64_t)v73 : (uint64_t)v74)), 0)) {
            v76 = (struct s_142dd4010_37 *)v73->f0x18_64;
            while (v76 != NULL) {
                v77 = v76->f0x8_64;
                if (((v77 == (uint64_t)&g_14ab76a18) & (v77 != v76->f0x18_64)) == 1) {
                    v76->f0x8_64 = *(uint64_u *)&g_14ab76a28;
                    v76->f0x28_8 = v76->f0x28_8 & 0xfe;
                }
                v76 = (struct s_142dd4010_37 *)v76->f0x0_64;
            }
            if (__builtin_expect(!!(v73->f0x0_64 != (uint64_t)&g_14ab76a18), 1)) {
                if (__builtin_expect(!!(v73->f0x8_64 == (uint64_t)&g_14ab76a18), 0)) {
                    v73->f0x8_64 = *(uint64_u *)&g_14ab76a30;
                    *(uint64_u *)&g_14ab76a30 = 0;
                    v78 = (struct s_142dd4010_46 *)v73->f0x8_64;
                    if (v78 != NULL) {
                        v78->f0x10_64 = 0;
                    }
                } else {
                    v79 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_14ab76a28));
                    *(ptr_u *)(*(uint64_u *)&g_14ab76a30 + 16) = v79;
                    v79->f0x18_64 = *(uint64_u *)&g_14ab76a30;
                    *(uint128_u *)&g_14ab76a28 = 0;
                }
            } else {
                *(uint64_u *)&g_14ab76a28 = 0;
                v73->f0x0_64 = *(uint64_u *)&g_14ab76a28;
                v80 = (struct s_142dd4010_38 *)v73->f0x0_64;
                if (v80 != NULL) {
                    v80->f0x18_64 = 0;
                } else {
                    v73->f0x8_64 = 0;
                }
            }
            v73->f0x10_64 = v73->f0x10_64 - 1;
        }
    }
    v81 = ((struct s_142dd4010_39 *)(*(ptr_u *)&g_14ab76a10));
    if (v81 != NULL) {
        v82 = (struct s_142dd4010_39 *)atomic_cas64((uint64_t)&g_14ab76a10, (uint64_t)v81, 0);
        v83 = v81 == v82;
        if (__builtin_expect(!!((uint64_t)v81 == (v83 ? (uint64_t)v81 : (uint64_t)v82)), 0)) {
            v84 = (struct s_142dd4010_40 *)v81->f0x18_64;
            while (v84 != NULL) {
                v85 = v84->f0x8_64;
                if (((v85 == (uint64_t)&g_14ab769f0) & (v85 != v84->f0x18_64)) == 1) {
                    v84->f0x8_64 = *(uint64_u *)&g_14ab76a00;
                    v84->f0x28_8 = v84->f0x28_8 & 0xfe;
                }
                v84 = (struct s_142dd4010_40 *)v84->f0x0_64;
            }
            if (__builtin_expect(!!(v81->f0x0_64 != (uint64_t)&g_14ab769f0), 1)) {
                if (__builtin_expect(!!(v81->f0x8_64 == (uint64_t)&g_14ab769f0), 0)) {
                    v81->f0x8_64 = *(uint64_u *)&g_14ab76a08;
                    *(uint64_u *)&g_14ab76a08 = 0;
                    v86 = (struct s_142dd4010_47 *)v81->f0x8_64;
                    if (v86 != NULL) {
                        v86->f0x10_64 = 0;
                    }
                } else {
                    v87 = ((struct s_140014c60_34 *)(*(ptr_u *)&g_14ab76a00));
                    *(ptr_u *)(*(uint64_u *)&g_14ab76a08 + 16) = v87;
                    v87->f0x18_64 = *(uint64_u *)&g_14ab76a08;
                    *(uint128_t *)&g_14ab76a00 = 0;
                }
            } else {
                *(uint64_u *)&g_14ab76a00 = 0;
                v81->f0x0_64 = *(uint64_u *)&g_14ab76a00;
                v88 = (struct s_142dd4010_41 *)v81->f0x0_64;
                if (v88 != NULL) {
                    v88->f0x18_64 = 0;
                } else {
                    v81->f0x8_64 = 0;
                }
            }
            v81->f0x10_64 = v81->f0x10_64 - 1;
        }
    }
    *(uint32_u *)&g_14ab769dc = 0;
    v89 = *(uint64_u *)&g_14ab769e0;
    if (v89 != 0) {
        sub_144d9c130(v89);
    }
    *(uint32_u *)&g_14ab769d8 = 0;
    *(uint64_u *)&g_14ab769e0 = 0;
    v90 = *(ptr_u *)&g_14ab769d0;
    v91 = *(uint32_u *)&g_14ab769cc;
    if (v91 != 0) {
        v92 = (uint64_t)v91 << 5;
        do {
            v93 = ((struct s_1400016d0_33 *)(*(ptr_u *)v90));
            if (v93 != NULL) {
                sub_1450cb0e0(v93, v90);
            }
            *(uint64_u *)v90 = 0;
            v90 = ((char *)(v90)) + 32;
            v92 = v92 - 32;
        } while (v92 != 0);
        v90 = *(ptr_u *)&g_14ab769d0;
    }
    *(uint32_u *)&g_14ab769cc = 0;
    if (v90 != NULL) {
        sub_144d9c130(((uint64_t)(v90)));
    }
    *(uint32_u *)&g_14ab769c8 = 0;
    *(uint64_u *)&g_14ab769d0 = 0;
    *(uint32_u *)&g_14ab769bc = 0;
    v94 = *(uint64_u *)&g_14ab769c0;
    if (v94 != 0) {
        sub_144d9c130(v94);
    }
    *(uint32_u *)&g_14ab769b8 = 0;
    *(uint64_u *)&g_14ab769c0 = 0;
    if (*(uint16_u *)&g_14ab769b2 != 0) {
        v95 = *(uint64_u *)&g_14ab769a8;
        if (v95 != 0) {
            sub_144d9c130(v95);
        }
    }
    *(uint32_u *)&g_14ab76994 = 0;
    v96 = *(uint64_u *)&g_14ab76998;
    if (v96 != 0) {
        sub_144d9c130(v96);
    }
    *(uint32_u *)&g_14ab76990 = 0;
    *(uint64_u *)&g_14ab76998 = 0;
    if (*(uint16_u *)&g_14ab7698a != 0) {
        v97 = *(uint64_u *)&g_14ab76980;
        if (v97 != 0) {
            sub_144d9c130(v97); return;
        }
    }
    return;
}

void sub_142dd4990(uint8_t a1, uint8_t a2, uint8_t a3)
{
    struct s_142dd4990_32 *v1;
    uint32_t v2, v3, v5, v9;
    uint64_t v4, v6, v7, v8, v11, v12;
    int32_t v10;
    uint8_t local_41;

    v1 = ((struct s_1401da720_32 *)(*(ptr_u *)&g_1499ab1d0));
    if (v1 != NULL) {
        v2 = v1->f0xc_32;
        v3 = 0;
        while (v2 != v3) {
            v4 = v1->f0x0_64;
            v5 = v3 & 0x1ffff;
            if (((v4 == 0) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v5 << 2)) & v1->f0x30_32) != 0)) == 0) {
                v6 = v5 * v1->f0x8_32;
                local_41 = 1;
                v7 = ((uint64_t)(sub_144da2350(((void *)(v4 + v6 + 408)))));
                v8 = sub_1453c6a60(&local_41);
                (void)(atomic_xchg8(v7, (uint8_t)v8));
            }
            v9 = v3 + 1;
            v3 = v9;
        }
    }
    v10 = *(uint32_u *)&g_14ab76970;
    if (v10 != 0) {
        v11 = (int64_t)v10 << 3;
        v12 = 0;
        do {
            sub_1418c7190(*(uint32_u *)(*(uint64_u *)(g_14ab767f0 + v12) + 388), a1, a2, a3);
            v12 = v12 + 8;
        } while (v11 != v12);
    }
    if (a1 != 0) {
        sub_142dd4b50(0);
    }
    return;
}

void sub_142dd4a80(void)
{
    uint32_t v1, v4;
    void *v2;
    uint64_t v3, v5;
    struct s_142dd4b10_0 *v6;

    v1 = *(uint32_u *)&g_14ab76bc4;
    v2 = *(ptr_u *)&g_14ab76bc8;
    if (v1 != 0) {
        v3 = 0;
        v4 = v1;
        do {
            v5 = v3 << 3;
            v6 = ((struct s_141944a70_32 *)(*(ptr_u *)(((char *)(v2)) + v5)));
            if (v6 != NULL) {
                sub_142dd4b10(v6);
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 96);
                *(uint64_u *)(*(uint64_u *)&g_14ab76bc8 + v5) = 0;
                v4 = *(uint32_u *)&g_14ab76bc4;
                v2 = *(ptr_u *)&g_14ab76bc8;
            }
            v3 = v3 + 1;
        } while (v3 < v4);
    }
    *(uint32_u *)&g_14ab76bc4 = 0;
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint32_u *)&g_14ab76bc0 = 0;
    *(uint64_u *)&g_14ab76bc8 = 0;
    return;
}

void sub_142dd4b10(struct s_142dd4b10_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0xe8_32;
    if (v1 != -1) {
        sub_141276940(v1);
    }
    v2 = a1->f0x150_64;
    if (v2 == 0) {
        return;
    }
    ((fn_t)v2)(((char *)((void *)a1)) + 240); return;
}

void sub_142dd4b50(uint32_t a1)
{
    uint32_t v1, v3, v4, v5, v8, v10, v18, v19, v20, v21, v23, v25, v26, v27, v30, v31, v33, v34, v35,
        v36, v37;
    void *v2, *v24, *v32;
    uint64_t v6, v13, v14, v16, v22, v28, v38;
    struct s_142dd4b50_32 *v7;
    int16_t v9, v11;
    int32_t v12, v15, v17;
    struct s_142dd4b50_33 *v29;

    v1 = *(uint32_u *)&g_14ab76ae0;
    v2 = *(ptr_u *)&g_14ab76ae8;
    v3 = v1 << 4;
    if (v3 == 0) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf) * 80;
    if (v6 != (uint64_t)(v1 & 0xfffffff) * 1296) {
        v7 = ((struct s_140085e10_32 *)(((char *)(v2)) + (v6 + 16)));
        v8 = v3;
        do {
            v9 = v7->f0x48_16;
            if (v9 != 0) {
                v10 = 0;
                v11 = v9;
                do {
                    if (*(uint32_u *)(v7->f0x40_64 + (uint64_t)v10 * 12) >= a1) {
                        v12 = (uint32_t)v11 - 1;
                        if (v12 <= (int32_t)v10) {
                            v11 = v12;
                        } else {
                            v13 = (uint16_t)v10;
                            v14 = v13 * 12 + 20;
                            do {
                                v15 = (uint32_t)v13 + 1;
                                v16 = v7->f0x40_64 + v14;
                                *(uint64_u *)(v16 - 20) = *(uint64_u *)(v16 - 8);
                                *(uint32_u *)(v16 - 12) = *(uint32_u *)v16;
                                v17 = (uint32_t)v7->f0x48_16 - 1;
                                v13 = (uint32_t)v15;
                                v14 = v14 + 12;
                            } while (v17 > v15);
                            v11 = v17;
                        }
                        v7->f0x48_16 = v11;
                    } else {
                        v10 = v10 + 1;
                    }
                } while (v10 < v11);
                if (v11 != 0) {
                    if (v4 == v8) {
                        v8 = v4;
                        goto continue_b33;
                    }
                    for (;;) {
                        v18 = v4 + 1;
                        if (v18 >= v8) {
                            if (v18 == v8) break;
                            v4 = v18;
                        } else {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v18 >> 4) * 1296 + (v18 & 0xf)))) {
                                v4 = v18;
                                goto continue_b33;
                            }
                            v4 = v18;
                        }
                    }
                    v4 = v8;
                    goto continue_b33;
                }
            }
            if (v4 != v8) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf)))) break;
                    v19 = v4 + 1;
                    if (v8 == v19) {
                        v4 = v8;
                        break;
                    }
                    v4 = v19;
                }
            }
            sub_142dd4ed0(v4);
            v2 = *(ptr_u *)&g_14ab76ae8;
            v20 = *(uint32_u *)&g_14ab76ae0 << 4;
            if (v4 != v20) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v2)) + (uint64_t)(v4 >> 4) * 1296 + (v4 & 0xf)))) {
                        v8 = v20;
                        break;
                    }
                    v21 = v4 + 1;
                    if (v20 == v21) {
                        v8 = v20;
                        v4 = v8;
                        break;
                    }
                    v4 = v21;
                }
            } else {
                v8 = v4;
            }
        continue_b33:
            v22 = (v4 & 0xf) * 80 + ((uint64_t)(v4 >> 4) * 1296 + (uint64_t)v2);
            v7 = (struct s_142dd4b50_32 *)(v22 + 16);
        } while (v22 != (uint64_t)(*(uint32_u *)&g_14ab76ae0 & 0xfffffff) * 1296 + *(uint64_u *)&g_14ab76ae8);
    }
    v23 = *(uint32_u *)&g_14ab76ad0;
    v24 = *(ptr_u *)&g_14ab76ad8;
    v25 = v23 << 4;
    if (v25 == 0) {
        v26 = 0;
    } else {
        v26 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 1808 + (v26 & 0xf)))) break;
            v27 = v26 + 1;
            if (v25 == v27) {
                v26 = v25;
                break;
            }
            v26 = v27;
        }
    }
    v28 = (uint64_t)(v26 >> 4) * 1808 + (v26 & 0xf) * 112;
    if (__builtin_expect(!!(v28 == (uint64_t)(v23 & 0xfffffff) * 1808), 1)) {
        return;
    }
    v29 = ((struct s_1400beae0_2 *)(((char *)(v24)) + (v28 + 16)));
    v30 = v25;
    v31 = v23;
    v32 = v24;
    do {
        if (__builtin_expect(!!(v29->f0x18_32 >= a1), 0)) {
            if (v26 != v30) {
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 1808 + (v26 & 0xf)))) break;
                    v33 = v26 + 1;
                    if (v30 == v33) {
                        v26 = v30;
                        break;
                    }
                    v26 = v33;
                }
            }
            v34 = v29->f0x0_32;
            sub_142dd5160(v26);
            v24 = *(ptr_u *)&g_14ab76ad8;
            v35 = *(uint32_u *)&g_14ab76ad0 << 4;
            if (v26 == v35) {
                sub_145b34640(v34);
                v31 = *(uint32_u *)&g_14ab76ad0;
                v32 = *(ptr_u *)&g_14ab76ad8;
                v30 = v35;
            } else {
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v26 >> 4) * 1808 + (v26 & 0xf)))) {
                        sub_145b34640(v34);
                        v31 = *(uint32_u *)&g_14ab76ad0;
                        v32 = *(ptr_u *)&g_14ab76ad8;
                        v30 = v35;
                        goto continue_b51;
                    }
                    v36 = v26 + 1;
                    v26 = v36;
                } while (v35 != v26);
                v26 = v35;
                sub_145b34640(v34);
                v31 = *(uint32_u *)&g_14ab76ad0;
                v32 = *(ptr_u *)&g_14ab76ad8;
                v30 = v35;
            }
        } else if (v26 != v30) {
            for (;;) {
                v37 = v26 + 1;
                if (v37 >= v30) {
                    if (v37 == v30) break;
                    v26 = v37;
                } else {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v24)) + (uint64_t)(v37 >> 4) * 1808 + (v37 & 0xf)))) {
                        v26 = v37;
                        goto continue_b51;
                    }
                    v26 = v37;
                }
            }
            v26 = v30;
        } else {
            v30 = v26;
        }
    continue_b51:
        v38 = (uint64_t)(v26 & 0xf) * 112 + ((uint64_t)(v26 >> 4) * 1808 + (uint64_t)v24);
        v29 = (struct s_142dd4b50_33 *)(v38 + 16);
    } while (v38 != (uint64_t)(v31 & 0xfffffff) * 1808 + (uint64_t)v32);
    return;
}

void sub_142dd4ed0(uint32_t a1)
{
    uint32_t v1, v2, v3, v9, v10, v11, v12, v15, v16, v17, v18, v26, v27;
    uint64_t v4, v6, v14, v19, v20, v22, v24, v28, v32, v35, v36, v37, v38;
    void *v5, *v7, *v21, *v29, *v30, *v33, *v34;
    uint128_t v8, v25;
    struct s_142dd4ed0_32 *v13;
    v256_t v23, v31;

    v1 = a1 >> 4;
    v2 = v1;
    v3 = a1 & 0xf;
    for (;;) {
        v4 = v1;
        v5 = *(ptr_u *)&g_14ab76ae8;
        v6 = v4 * 1296;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_14ab76ae0;
            v12 = v11 - 1;
            v13 = ((struct s_142dd4ed0_32 *)(((char *)(v7)) + 16));
            v14 = 0;
            while ((v15 = v13->f0x0_32, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, v2 - v18 + (v2 < v18 ? v11 : 0) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b18;
                }
                v13 = ((struct s_142dd4ed0_32 *)(((char *)((void *)v13)) + 80));
            }
            v20 = v3;
            v21 = ((char *)(v5)) + (uint64_t)v2 * 1296;
            *(uint8_t *)(((char *)(v21)) + v20) = *(uint8_t *)(((char *)(v7)) + v14);
            v22 = v20 * 80 + (uint64_t)v21;
            *(uint32_u *)(v22 + 16) = v13->f0x0_32;
            v23 = *(v256_u *)(((char *)((void *)v13)) + 28);
            *(v256_u *)(v22 + 32) = *(v256_u *)(((char *)((void *)v13)) + 16);
            *(v256_u *)(v22 + 44) = v23;
            if (*(uint16_u *)(v22 + 90) != 0) {
                v24 = *(uint64_u *)(v22 + 80);
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
            }
            *(uint64_u *)(v22 + 80) = v13->f0x40_64;
            *(uint32_u *)(v22 + 88) = v13->f0x48_32;
            v13->f0x40_64 = 0;
            v13->f0x48_32 = 0;
            v7 = (void *)(*(uint64_u *)&g_14ab76ae8 + v6);
            v25 = *(uint128_t *)v7;
            v26 = movemask8x16(v_select8x16(v25, v_neg8x16(v25), v25) & v_ne8x16(v25, 0));
            v19 = v26 == 0 ? 16 : ctz32(v26);
        } else {
            v19 = v10;
            v14 = v3;
        }
        v27 = v19 - 1;
        if (v27 != (uint32_t)v14) {
            v28 = (uint32_t)v14;
            v29 = ((char *)(v7)) + v28 * 80;
            *(uint8_t *)(((char *)(v7)) + v28) = *(uint8_t *)(((char *)(v7)) + v27);
            v30 = ((char *)(v7)) + (uint64_t)v27 * 80;
            *(uint32_u *)(((char *)(v29)) + 16) = *(uint32_u *)(((char *)(v30)) + 16);
            v31 = *(v256_u *)(((char *)(v30)) + 44);
            *(v256_u *)(((char *)(v29)) + 32) = *(v256_u *)(((char *)(v30)) + 32);
            *(v256_u *)(((char *)(v29)) + 44) = v31;
            if (*(uint16_u *)(((char *)(v29)) + 90) != 0) {
                v32 = *(uint64_u *)(((char *)(v29)) + 80);
                if (v32 != 0) {
                    sub_144d9c130(v32);
                }
            }
            v33 = ((char *)(v30)) + 80;
            *(uint64_u *)(((char *)(v29)) + 80) = *(uint64_u *)v33;
            v34 = ((char *)(v30)) + 88;
            *(uint32_u *)(((char *)(v29)) + 88) = *(uint32_u *)v34;
            *(uint64_u *)v33 = 0;
            *(uint32_u *)v34 = 0;
            v2 = v4;
            v3 = v27;
        } else {
            v2 = v4;
            v3 = v14;
        }
    L_b18:
        if ((uint32_t)v19 != 16) {
            v5 = *(ptr_u *)&g_14ab76ae8;
            break;
        }
        v1 = (v1 + 1) & (*(uint32_u *)&g_14ab76ae0 - 1);
    }
    v35 = (uint64_t)v2 * 1296 + (uint64_t)v5;
    v36 = v3;
    *(uint8_t *)(v36 + v35) = 128;
    v37 = v36 * 80 + v35;
    if (*(uint16_u *)(v37 + 90) != 0) {
        v38 = *(uint64_u *)(v37 + 80);
        if (v38 != 0) {
            sub_144d9c130(v38);
        }
    }
    *(uint32_u *)&g_14ab76ae4 = *(uint32_u *)&g_14ab76ae4 - 1;
    return;
}

void sub_142dd5160(uint32_t a1)
{
    uint32_t v1, v3, v4, v9, v10, v11, v12, v15, v16, v17, v18, v28, v29, v35, v38, v39, v41, v42, v51,
        v54, v55, v57, v58, v68, v71, v72, v74, v75, v84, v87, v88, v90, v91, v98, v99, v106, v112, v118,
        v124, v133, v138, v143, v148;
    void *v2, *v7, *v21, *v23, *v24, *v25, *v27, *v30, *v32, *v33, *v34, *v37, *v40, *v43, *v46, *v47,
        *v48, *v49, *v50, *v53, *v56, *v59, *v61, *v63, *v64, *v65, *v66, *v67, *v70, *v73, *v76, *v79,
        *v80, *v81, *v82, *v83, *v86, *v89, *v92, *v95, *v96, *v101, *v102, *v103, *v104, *v105, *v108,
        *v109, *v110, *v111, *v114, *v115, *v116, *v117, *v120, *v121, *v122, *v123, *v126, *v130, *v131,
        *v132, *v135, *v136, *v137, *v140, *v141, *v142, *v145, *v146, *v147, *v150;
    uint64_t v5, v6, v14, v19, v20, v22, v26, v31, v36, v44, v45, v52, v60, v62, v69, v77, v78, v85, v93,
        v94, v100, v107, v113, v119, v125, v127, v128, v129, v134, v139, v144, v149, v151;
    uint128_t v8, v97;
    struct s_142dd5160_32 *v13;
    uint32_t local_44;

    v1 = a1 >> 4;
    v2 = *(ptr_u *)&g_14ab76ad8;
    v3 = v1;
    v4 = a1 & 0xf;
    for (;;) {
        v5 = v1;
        v6 = v5 * 1808;
        v7 = ((char *)(v2)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v1 != v3), 1)) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_14ab76ad0;
            v12 = v11 - 1;
            v13 = ((struct s_142dd5160_32 *)(((char *)(v7)) + 16));
            v14 = 0;
            while ((v15 = v13->f0x0_32, v16 = ((v15 >> 16) ^ v15) * 0x85ebca6b, v17 = ((v16 >> 13) ^ v16) * 0xc2b2ae35, v18 = ((v17 >> 7) ^ (v17 >> 23)) & v12, v3 - v18 + (v3 < v18 ? v11 : 0) > (v1 < v18 ? v11 : 0) + (v1 - v18))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v19 = v10;
                    goto L_b118;
                }
                v13 = ((struct s_142dd5160_32 *)(((char *)((void *)v13)) + 112));
            }
            v20 = v4;
            v21 = ((char *)(v2)) + (uint64_t)v3 * 1808;
            *(uint8_t *)(((char *)(v21)) + v20) = *(uint8_t *)(((char *)(v7)) + v14);
            v22 = v20 * 112 + (uint64_t)v21;
            v23 = (void *)(v22 + 16);
            *(uint32_u *)v23 = v13->f0x0_32;
            if (v13 != v23) {
                v24 = (void *)(v22 + 28);
                *(uint32_u *)v24 = 0;
                v25 = (void *)(v22 + 32);
                v26 = *(uint64_u *)v25;
                if (__builtin_expect(!!(v26 != 0), 0)) {
                    sub_144d9c130(v26);
                }
                v27 = (void *)(v22 + 24);
                *(uint32_u *)v27 = 0;
                v28 = v13->f0xc_32;
                v29 = v13->f0x8_32;
                if (__builtin_expect(!!(((v29 != 0) | (v28 == 0)) != 1), 0)) {
                    *(uint32_u *)v27 = 0;
                    *(uint64_u *)v25 = 0;
                    v30 = (void *)sub_144d9c140(4, (uint64_t)v28 << 2);
                    *(ptr_u *)v25 = v30;
                    if (v30 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v27 = v28;
                    memcpy(v30, ((void *)(v13->f0x10_64)), (uint64_t)v13->f0xc_32 << 2);
                    v31 = *(uint64_u *)v25;
                    *(uint64_u *)v27 = v13->f0x8_64;
                    v13->f0x8_64 = 0;
                    if (v31 != 0) {
                        sub_144d9c130(v31);
                    }
                } else {
                    *(uint32_u *)v27 = v29;
                    *(uint32_u *)v24 = v28;
                    v13->f0xc_32 = 0;
                }
                *(uint64_u *)v25 = v13->f0x10_64;
                *(uint64_u *)v25 = 0;
                v13->f0x10_64 = 0;
                v13->f0x8_32 = 0;
                *(uint32_u *)(v22 + 40) = v13->f0x18_32;
                v32 = (void *)(v22 + 56);
                v33 = *(ptr_u *)v32;
                v34 = (void *)(v22 + 52);
                v35 = *(uint32_u *)v34;
                if (v35 != 0) {
                    v36 = ((uint64_t)v35 << 3) + ((uint64_t)v35 << 4);
                    do {
                        VCALL(v33, 0)(v33, 0);
                        v33 = ((char *)(v33)) + 24;
                        v36 = v36 - 24;
                    } while (v36 != 0);
                    v33 = *(ptr_u *)v32;
                }
                *(uint32_u *)v34 = 0;
                if (v33 != NULL) {
                    sub_144d9c130(((uint64_t)(v33)));
                }
                v37 = (void *)(v22 + 48);
                *(uint32_u *)v37 = 0;
                v38 = v13->f0x24_32;
                v39 = v13->f0x20_32;
                if (((v39 != 0) | (v38 == 0)) != 1) {
                    *(uint64_u *)v32 = 0;
                    *(uint32_u *)v37 = 0;
                    v40 = (void *)sub_144d9c140(8, ((uint64_t)v38 << 3) + ((uint64_t)v38 << 4));
                    *(ptr_u *)v32 = v40;
                    if (v40 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v37 = v38;
                    v41 = v13->f0x24_32;
                    if (v41 == 0) {
                        v42 = 0;
                    } else {
                        v43 = (void *)v13->f0x28_64;
                        v44 = ((uint64_t)v41 << 3) + ((uint64_t)v41 << 4);
                        v45 = 0;
                        do {
                            v46 = ((char *)(v40)) + v45;
                            if (v46 != NULL) {
                                v47 = ((char *)(v43)) + v45;
                                *(uint8_t *)(((char *)(v46)) + 8) = *(uint8_t *)(((char *)(v47)) + 8);
                                *(ptr_u *)v46 = (void *)&g_146622f78;
                                *(uint32_u *)(((char *)(v46)) + 16) = *(uint32_u *)(((char *)(v47)) + 16);
                            }
                            v45 = v45 + 24;
                        } while (v44 != v45);
                        do {
                            VCALL(v43, 0)(v43, 0);
                            v43 = ((char *)(v43)) + 24;
                            v44 = v44 - 24;
                        } while (v44 != 0);
                        v42 = v13->f0x24_32;
                        v40 = *(ptr_u *)v32;
                    }
                    *(uint32_u *)v37 = v13->f0x20_32;
                    v13->f0x20_32 = 0;
                    *(uint32_u *)v34 = v42;
                    v13->f0x24_32 = 0;
                    if (v40 != NULL) {
                        sub_144d9c130(((uint64_t)(v40)));
                    }
                } else {
                    *(uint32_u *)v37 = v39;
                    *(uint32_u *)v34 = v38;
                    v13->f0x24_32 = 0;
                }
                *(uint64_u *)v32 = 0;
                *(uint64_u *)v32 = v13->f0x28_64;
                v13->f0x28_64 = 0;
                v13->f0x20_32 = 0;
                v48 = (void *)(v22 + 72);
                v49 = *(ptr_u *)v48;
                v50 = (void *)(v22 + 68);
                v51 = *(uint32_u *)v50;
                if (v51 != 0) {
                    v52 = ((uint64_t)v51 << 3) + ((uint64_t)v51 << 4);
                    do {
                        VCALL(v49, 0)(v49, 0);
                        v49 = ((char *)(v49)) + 24;
                        v52 = v52 - 24;
                    } while (v52 != 0);
                    v49 = *(ptr_u *)v48;
                }
                *(uint32_u *)v50 = 0;
                if (v49 != NULL) {
                    sub_144d9c130(((uint64_t)(v49)));
                }
                v53 = (void *)(v22 + 64);
                *(uint32_u *)v53 = 0;
                v54 = v13->f0x34_32;
                v55 = v13->f0x30_32;
                if (((v55 != 0) | (v54 == 0)) != 1) {
                    *(uint64_u *)v48 = 0;
                    *(uint32_u *)v53 = 0;
                    v56 = (void *)sub_144d9c140(8, ((uint64_t)v54 << 3) + ((uint64_t)v54 << 4));
                    *(ptr_u *)v48 = v56;
                    if (v56 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v53 = v54;
                    v57 = v13->f0x34_32;
                    if (v57 == 0) {
                        v58 = 0;
                    } else {
                        v59 = (void *)v13->f0x38_64;
                        v60 = ((uint64_t)v57 << 3) + ((uint64_t)v57 << 4);
                        v61 = ((char *)(v59)) + 16;
                        v62 = 0;
                        do {
                            v63 = ((char *)(v56)) + v62;
                            if (v63 != NULL) {
                                v64 = ((char *)(v61)) + v62;
                                *(uint8_t *)(((char *)(v63)) + 8) = *(uint8_t *)(((char *)(v64)) - 8);
                                *(ptr_u *)v63 = (void *)&g_146622f88;
                                *(uint32_u *)(((char *)(v63)) + 16) = *(uint32_u *)v64;
                                *(uint8_t *)(((char *)(v63)) + 20) = *(uint8_t *)(((char *)(v64)) + 4);
                            }
                            v62 = v62 + 24;
                        } while (v60 != v62);
                        do {
                            VCALL(v59, 0)(v59, 0);
                            v59 = ((char *)(v59)) + 24;
                            v60 = v60 - 24;
                        } while (v60 != 0);
                        v58 = v13->f0x34_32;
                        v56 = *(ptr_u *)v48;
                    }
                    *(uint32_u *)v53 = v13->f0x30_32;
                    v13->f0x30_32 = 0;
                    *(uint32_u *)v50 = v58;
                    v13->f0x34_32 = 0;
                    if (v56 != NULL) {
                        sub_144d9c130(((uint64_t)(v56)));
                    }
                } else {
                    *(uint32_u *)v53 = v55;
                    *(uint32_u *)v50 = v54;
                    v13->f0x34_32 = 0;
                }
                *(uint64_u *)v48 = 0;
                *(uint64_u *)v48 = v13->f0x38_64;
                v13->f0x38_64 = 0;
                v13->f0x30_32 = 0;
                v65 = (void *)(v22 + 88);
                v66 = *(ptr_u *)v65;
                v67 = (void *)(v22 + 84);
                v68 = *(uint32_u *)v67;
                if (v68 != 0) {
                    v69 = ((uint64_t)v68 << 3) + ((uint64_t)v68 << 4);
                    do {
                        VCALL(v66, 0)(v66, 0);
                        v66 = ((char *)(v66)) + 24;
                        v69 = v69 - 24;
                    } while (v69 != 0);
                    v66 = *(ptr_u *)v65;
                }
                *(uint32_u *)v67 = 0;
                if (v66 != NULL) {
                    sub_144d9c130(((uint64_t)(v66)));
                }
                v70 = (void *)(v22 + 80);
                *(uint32_u *)v70 = 0;
                v71 = v13->f0x44_32;
                v72 = v13->f0x40_32;
                if (((v72 != 0) | (v71 == 0)) != 1) {
                    *(uint64_u *)v65 = 0;
                    *(uint32_u *)v70 = 0;
                    v73 = (void *)sub_144d9c140(8, ((uint64_t)v71 << 3) + ((uint64_t)v71 << 4));
                    *(ptr_u *)v65 = v73;
                    if (v73 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v70 = v71;
                    v74 = v13->f0x44_32;
                    if (v74 == 0) {
                        v75 = 0;
                    } else {
                        v76 = (void *)v13->f0x48_64;
                        v77 = ((uint64_t)v74 << 3) + ((uint64_t)v74 << 4);
                        v78 = 0;
                        do {
                            v79 = ((char *)(v73)) + v78;
                            if (v79 != NULL) {
                                v80 = ((char *)(v76)) + v78;
                                *(uint8_t *)(((char *)(v79)) + 8) = *(uint8_t *)(((char *)(v80)) + 8);
                                *(ptr_u *)v79 = (void *)&g_146622f98;
                                *(uint32_u *)(((char *)(v79)) + 16) = *(uint32_u *)(((char *)(v80)) + 16);
                            }
                            v78 = v78 + 24;
                        } while (v77 != v78);
                        do {
                            VCALL(v76, 0)(v76, 0);
                            v76 = ((char *)(v76)) + 24;
                            v77 = v77 - 24;
                        } while (v77 != 0);
                        v75 = v13->f0x44_32;
                        v73 = *(ptr_u *)v65;
                    }
                    *(uint32_u *)v70 = v13->f0x40_32;
                    v13->f0x40_32 = 0;
                    *(uint32_u *)v67 = v75;
                    v13->f0x44_32 = 0;
                    if (v73 != NULL) {
                        sub_144d9c130(((uint64_t)(v73)));
                    }
                } else {
                    *(uint32_u *)v70 = v72;
                    *(uint32_u *)v67 = v71;
                    v13->f0x44_32 = 0;
                }
                *(uint64_u *)v65 = 0;
                *(uint64_u *)v65 = v13->f0x48_64;
                v13->f0x48_64 = 0;
                v13->f0x40_32 = 0;
                *(uint128_u *)(v22 + 96) = *(uint128_u *)(((char *)((void *)v13)) + 80);
                v81 = (void *)(v22 + 120);
                v82 = *(ptr_u *)v81;
                v83 = (void *)(v22 + 116);
                v84 = *(uint32_u *)v83;
                if (v84 != 0) {
                    v85 = ((uint64_t)v84 << 3) + ((uint64_t)v84 << 4);
                    do {
                        VCALL(v82, 0)(v82, 0);
                        v82 = ((char *)(v82)) + 24;
                        v85 = v85 - 24;
                    } while (v85 != 0);
                    v82 = *(ptr_u *)v81;
                }
                *(uint32_u *)v83 = 0;
                if (v82 != NULL) {
                    sub_144d9c130(((uint64_t)(v82)));
                }
                v86 = (void *)(v22 + 112);
                *(uint32_u *)v86 = 0;
                v87 = v13->f0x64_32;
                v88 = v13->f0x60_32;
                if (((v88 != 0) | (v87 == 0)) != 1) {
                    *(uint64_u *)v81 = 0;
                    *(uint32_u *)v86 = 0;
                    v89 = (void *)sub_144d9c140(8, ((uint64_t)v87 << 3) + ((uint64_t)v87 << 4));
                    *(ptr_u *)v81 = v89;
                    if (v89 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v86 = v87;
                    v90 = v13->f0x64_32;
                    if (v90 == 0) {
                        v91 = 0;
                    } else {
                        v92 = (void *)v13->f0x68_64;
                        v93 = ((uint64_t)v90 << 3) + ((uint64_t)v90 << 4);
                        v94 = 0;
                        do {
                            v95 = ((char *)(v89)) + v94;
                            if (v95 != NULL) {
                                v96 = ((char *)(v92)) + v94;
                                *(uint8_t *)(((char *)(v95)) + 8) = *(uint8_t *)(((char *)(v96)) + 8);
                                *(ptr_u *)v95 = (void *)&g_146622fa8;
                                *(uint32_u *)(((char *)(v95)) + 16) = *(uint32_u *)(((char *)(v96)) + 16);
                            }
                            v94 = v94 + 24;
                        } while (v93 != v94);
                        do {
                            VCALL(v92, 0)(v92, 0);
                            v92 = ((char *)(v92)) + 24;
                            v93 = v93 - 24;
                        } while (v93 != 0);
                        v91 = v13->f0x64_32;
                        v89 = *(ptr_u *)v81;
                    }
                    *(uint32_u *)v86 = v13->f0x60_32;
                    v13->f0x60_32 = 0;
                    *(uint32_u *)v83 = v91;
                    v13->f0x64_32 = 0;
                    if (v89 != NULL) {
                        sub_144d9c130(((uint64_t)(v89)));
                    }
                } else {
                    *(uint32_u *)v86 = v88;
                    *(uint32_u *)v83 = v87;
                    v13->f0x64_32 = 0;
                }
                *(uint64_u *)v81 = 0;
                *(uint64_u *)v81 = v13->f0x68_64;
                v13->f0x68_64 = 0;
                v13->f0x60_32 = 0;
            }
            v2 = *(ptr_u *)&g_14ab76ad8;
            v7 = ((char *)(v2)) + v6;
            v97 = *(uint128_t *)v7;
            v98 = movemask8x16(v_select8x16(v97, v_neg8x16(v97), v97) & v_ne8x16(v97, 0));
            v19 = v98 == 0 ? 16 : ctz32(v98);
        } else {
            v19 = v10;
            v14 = v4;
        }
        v99 = v19 - 1;
        if (v99 != (uint32_t)v14) {
            local_44 = v99;
            v100 = (uint32_t)v14;
            *(uint8_t *)(((char *)(v7)) + v100) = *(uint8_t *)(((char *)(v7)) + v99);
            v101 = ((char *)(v7)) + (uint64_t)v99 * 112;
            v102 = ((char *)(v7)) + v100 * 112;
            *(uint32_u *)(((char *)(v102)) + 16) = *(uint32_u *)(((char *)(v101)) + 16);
            sub_140641050(((struct s_140641050_0 *)(((char *)(v102)) + 24)), ((struct s_140058f30_0 *)(((char *)(v101)) + 24)));
            *(uint32_u *)(((char *)(v102)) + 40) = *(uint32_u *)(((char *)(v101)) + 40);
            v103 = ((char *)(v102)) + 56;
            v104 = *(ptr_u *)v103;
            v105 = ((char *)(v102)) + 52;
            v106 = *(uint32_u *)v105;
            if (v106 != 0) {
                v107 = ((uint64_t)v106 << 3) + ((uint64_t)v106 << 4);
                do {
                    VCALL(v104, 0)(v104, 0);
                    v104 = ((char *)(v104)) + 24;
                    v107 = v107 - 24;
                } while (v107 != 0);
                v104 = *(ptr_u *)v103;
            }
            *(uint32_u *)v105 = 0;
            if (v104 != NULL) {
                sub_144d9c130(((uint64_t)(v104)));
            }
            v108 = ((char *)(v102)) + 48;
            *(uint64_u *)v103 = 0;
            *(uint32_u *)v108 = 0;
            sub_142dd5ca0(((struct s_142dd5ca0_0 *)(v108)), ((struct s_142dd5ca0_1 *)(((char *)(v101)) + 48)));
            v109 = ((char *)(v102)) + 72;
            v110 = *(ptr_u *)v109;
            v111 = ((char *)(v102)) + 68;
            v112 = *(uint32_u *)v111;
            if (v112 != 0) {
                v113 = ((uint64_t)v112 << 3) + ((uint64_t)v112 << 4);
                do {
                    VCALL(v110, 0)(v110, 0);
                    v110 = ((char *)(v110)) + 24;
                    v113 = v113 - 24;
                } while (v113 != 0);
                v110 = *(ptr_u *)v109;
            }
            *(uint32_u *)v111 = 0;
            if (v110 != NULL) {
                sub_144d9c130(((uint64_t)(v110)));
            }
            v114 = ((char *)(v102)) + 64;
            *(uint64_u *)v109 = 0;
            *(uint32_u *)v114 = 0;
            sub_142dd5dd0(((struct s_142dd5dd0_0 *)(v114)), ((struct s_142dd5dd0_1 *)(((char *)(v101)) + 64)));
            v115 = ((char *)(v102)) + 88;
            v116 = *(ptr_u *)v115;
            v117 = ((char *)(v102)) + 84;
            v118 = *(uint32_u *)v117;
            if (v118 != 0) {
                v119 = ((uint64_t)v118 << 3) + ((uint64_t)v118 << 4);
                do {
                    VCALL(v116, 0)(v116, 0);
                    v116 = ((char *)(v116)) + 24;
                    v119 = v119 - 24;
                } while (v119 != 0);
                v116 = *(ptr_u *)v115;
            }
            *(uint32_u *)v117 = 0;
            if (v116 != NULL) {
                sub_144d9c130(((uint64_t)(v116)));
            }
            v120 = ((char *)(v102)) + 80;
            *(uint64_u *)v115 = 0;
            *(uint32_u *)v120 = 0;
            sub_142dd5f00(((struct s_142dd5f00_0 *)(v120)), ((struct s_142dd5f00_1 *)(((char *)(v101)) + 80)));
            *(uint128_u *)(((char *)(v102)) + 96) = *(uint128_u *)(((char *)(v101)) + 96);
            v121 = ((char *)(v102)) + 120;
            v122 = *(ptr_u *)v121;
            v123 = ((char *)(v102)) + 116;
            v124 = *(uint32_u *)v123;
            if (v124 != 0) {
                v125 = ((uint64_t)v124 << 3) + ((uint64_t)v124 << 4);
                do {
                    VCALL(v122, 0)(v122, 0);
                    v122 = ((char *)(v122)) + 24;
                    v125 = v125 - 24;
                } while (v125 != 0);
                v122 = *(ptr_u *)v121;
            }
            *(uint32_u *)v123 = 0;
            if (v122 != NULL) {
                sub_144d9c130(((uint64_t)(v122)));
            }
            v126 = ((char *)(v102)) + 112;
            *(uint64_u *)v121 = 0;
            *(uint32_u *)v126 = 0;
            sub_142dd6030(((struct s_142dd6030_0 *)(v126)), ((struct s_142dd6030_1 *)(((char *)(v101)) + 112)));
            v2 = *(ptr_u *)&g_14ab76ad8;
            v3 = v5;
            v4 = v99;
        } else {
            v3 = v5;
            v4 = v14;
        }
    L_b118:
        if ((uint32_t)v19 != 16) break;
        v1 = (v1 + 1) & (*(uint32_u *)&g_14ab76ad0 - 1);
    }
    v127 = (uint64_t)v3 * 1808 + (uint64_t)v2;
    v128 = v4;
    *(uint8_t *)(v128 + v127) = 128;
    v129 = v128 * 112 + v127;
    v130 = (void *)(v129 + 120);
    v131 = *(ptr_u *)v130;
    v132 = (void *)(v129 + 116);
    v133 = *(uint32_u *)v132;
    if (v133 != 0) {
        v134 = ((uint64_t)v133 << 3) + ((uint64_t)v133 << 4);
        do {
            VCALL(v131, 0)(v131, 0);
            v131 = ((char *)(v131)) + 24;
            v134 = v134 - 24;
        } while (v134 != 0);
        v131 = *(ptr_u *)v130;
    }
    *(uint32_u *)v132 = 0;
    if (v131 != NULL) {
        sub_144d9c130(((uint64_t)(v131)));
    }
    *(uint32_u *)(v129 + 112) = 0;
    *(uint64_u *)v130 = 0;
    v135 = (void *)(v129 + 88);
    v136 = *(ptr_u *)v135;
    v137 = (void *)(v129 + 84);
    v138 = *(uint32_u *)v137;
    if (v138 != 0) {
        v139 = ((uint64_t)v138 << 3) + ((uint64_t)v138 << 4);
        do {
            VCALL(v136, 0)(v136, 0);
            v136 = ((char *)(v136)) + 24;
            v139 = v139 - 24;
        } while (v139 != 0);
        v136 = *(ptr_u *)v135;
    }
    *(uint32_u *)v137 = 0;
    if (v136 != NULL) {
        sub_144d9c130(((uint64_t)(v136)));
    }
    *(uint32_u *)(v129 + 80) = 0;
    *(uint64_u *)v135 = 0;
    v140 = (void *)(v129 + 72);
    v141 = *(ptr_u *)v140;
    v142 = (void *)(v129 + 68);
    v143 = *(uint32_u *)v142;
    if (v143 != 0) {
        v144 = ((uint64_t)v143 << 3) + ((uint64_t)v143 << 4);
        do {
            VCALL(v141, 0)(v141, 0);
            v141 = ((char *)(v141)) + 24;
            v144 = v144 - 24;
        } while (v144 != 0);
        v141 = *(ptr_u *)v140;
    }
    *(uint32_u *)v142 = 0;
    if (v141 != NULL) {
        sub_144d9c130(((uint64_t)(v141)));
    }
    *(uint32_u *)(v129 + 64) = 0;
    *(uint64_u *)v140 = 0;
    v145 = (void *)(v129 + 56);
    v146 = *(ptr_u *)v145;
    v147 = (void *)(v129 + 52);
    v148 = *(uint32_u *)v147;
    if (v148 != 0) {
        v149 = ((uint64_t)v148 << 3) + ((uint64_t)v148 << 4);
        do {
            VCALL(v146, 0)(v146, 0);
            v146 = ((char *)(v146)) + 24;
            v149 = v149 - 24;
        } while (v149 != 0);
        v146 = *(ptr_u *)v145;
    }
    *(uint32_u *)v147 = 0;
    if (v146 != NULL) {
        sub_144d9c130(((uint64_t)(v146)));
    }
    *(uint32_u *)(v129 + 48) = 0;
    *(uint64_u *)v145 = 0;
    *(uint32_u *)(v129 + 28) = 0;
    v150 = (void *)(v129 + 32);
    v151 = *(uint64_u *)v150;
    if (v151 != 0) {
        sub_144d9c130(v151);
    }
    *(uint32_u *)(v129 + 24) = 0;
    *(uint64_u *)v150 = 0;
    *(uint32_u *)&g_14ab76ad4 = *(uint32_u *)&g_14ab76ad4 - 1;
    return;
}

void sub_142dd5ca0(struct s_142dd5ca0_0 *a1, struct s_142dd5ca0_1 *a2)
{
    uint32_t v1, v2, v7;
    struct s_142dd5ca0_32 *v3, *v10;
    uint64_t v4, v5, v6, v11;
    void *v8;
    struct class_146622f78 *v9;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 == 0 || a2->f0x0_32 != 0), 0)) {
        v2 = v1;
    } else {
        if (a1->f0x0_32 >= v1) {
            v3 = (struct s_142dd5ca0_32 *)a2->f0x8_64;
            v4 = (uint64_t)v1 * 3;
        } else {
            v5 = a1->f0x8_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v6 = sub_144d9c140(8, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4));
            a1->f0x8_64 = v6;
            if (v6 == 0) {
                __trap("bp");
            }
            v7 = a2->f0x4_32;
            a1->f0x0_32 = v1;
            if (v7 == 0) {
                v2 = 0;
                goto L_b15;
            }
            v3 = (struct s_142dd5ca0_32 *)a2->f0x8_64;
            v4 = (uint64_t)v7 * 3;
        }
        v8 = ((char *)((void *)v3)) + (v4 << 3);
        v9 = (struct class_146622f78 *)a1->f0x8_64;
        v10 = v3;
        do {
            if (v9 != NULL) {
                v9->f0x8_8 = v10->f0x8_8;
                v9->vt = ((struct class_146622f78_vtbl *)((void *)&g_146622f78));
                v9->f0x10_32 = v10->f0x10_32;
            }
            v10 = ((struct s_141c3d480_57 *)(((char *)((void *)v10)) + 24));
            v9 = ((struct class_146622f78 *)(((char *)((void *)v9)) + 24));
        } while (v10 != v8);
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = ((struct s_141c3d480_57 *)(((char *)((void *)v3)) + 24));
        } while (v3 != v8);
        v2 = a2->f0x4_32;
    }
L_b15:
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = v2;
    a2->f0x0_32 = 0;
    a2->f0x4_32 = 0;
    v11 = a1->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_142dd5dd0(struct s_142dd5dd0_0 *a1, struct s_142dd5dd0_1 *a2)
{
    uint32_t v1, v6;
    struct s_142dd5dd0_32 *v2, *v9;
    uint64_t v3, v4, v5, v10;
    void *v7;
    struct class_146622f88 *v8;

    v1 = a2->f0x4_32;
    if (v1 != 0 && a2->f0x0_32 == 0) {
        if (a1->f0x0_32 >= v1) {
            v2 = (struct s_142dd5dd0_32 *)a2->f0x8_64;
            v3 = (uint64_t)v1 * 3;
        } else {
            v4 = a1->f0x8_64;
            if (v4 != 0) {
                sub_144d9c130(v4);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v5 = sub_144d9c140(8, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4));
            a1->f0x8_64 = v5;
            if (v5 == 0) {
                __trap("bp");
            }
            a1->f0x0_32 = v1;
            v6 = a2->f0x4_32;
            if (v6 == 0) goto L_b13;
            v2 = (struct s_142dd5dd0_32 *)a2->f0x8_64;
            v3 = (uint64_t)v6 * 3;
        }
        v7 = ((char *)((void *)v2)) + (v3 << 3);
        v8 = (struct class_146622f88 *)a1->f0x8_64;
        v9 = v2;
        do {
            if (v8 != NULL) {
                v8->f0x8_8 = v9->f0x8_8;
                v8->vt = ((struct class_146622f88_vtbl *)((void *)&g_146622f88));
                v8->f0x10_32 = v9->f0x10_32;
                v8->f0x14_8 = v9->f0x14_8;
            }
            v9 = ((struct s_142dd5dd0_32 *)(((char *)((void *)v9)) + 24));
            v8 = ((struct class_146622f88 *)(((char *)((void *)v8)) + 24));
        } while (v9 != v7);
        do {
            VCALL(v2, 0)(v2, 0);
            v2 = ((struct s_142dd5dd0_32 *)(((char *)((void *)v2)) + 24));
        } while (v2 != v7);
    }
L_b13:
    a1->f0x0_64 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    v10 = a1->f0x8_64;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_142dd5f00(struct s_142dd5f00_0 *a1, struct s_142dd5f00_1 *a2)
{
    uint32_t v1, v2, v7;
    struct s_142dd5f00_32 *v3, *v10;
    uint64_t v4, v5, v6, v11;
    void *v8;
    struct class_146622f98 *v9;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 == 0 || a2->f0x0_32 != 0), 0)) {
        v2 = v1;
    } else {
        if (a1->f0x0_32 >= v1) {
            v3 = (struct s_142dd5f00_32 *)a2->f0x8_64;
            v4 = (uint64_t)v1 * 3;
        } else {
            v5 = a1->f0x8_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v6 = sub_144d9c140(8, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4));
            a1->f0x8_64 = v6;
            if (v6 == 0) {
                __trap("bp");
            }
            v7 = a2->f0x4_32;
            a1->f0x0_32 = v1;
            if (v7 == 0) {
                v2 = 0;
                goto L_b15;
            }
            v3 = (struct s_142dd5f00_32 *)a2->f0x8_64;
            v4 = (uint64_t)v7 * 3;
        }
        v8 = ((char *)((void *)v3)) + (v4 << 3);
        v9 = (struct class_146622f98 *)a1->f0x8_64;
        v10 = v3;
        do {
            if (v9 != NULL) {
                v9->f0x8_8 = v10->f0x8_8;
                v9->vt = ((struct class_146622f98_vtbl *)((void *)&g_146622f98));
                v9->f0x10_32 = v10->f0x10_32;
            }
            v10 = ((struct s_141c3d480_57 *)(((char *)((void *)v10)) + 24));
            v9 = ((struct class_146622f98 *)(((char *)((void *)v9)) + 24));
        } while (v10 != v8);
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = ((struct s_141c3d480_57 *)(((char *)((void *)v3)) + 24));
        } while (v3 != v8);
        v2 = a2->f0x4_32;
    }
L_b15:
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = v2;
    a2->f0x0_32 = 0;
    a2->f0x4_32 = 0;
    v11 = a1->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

void sub_142dd6030(struct s_142dd6030_0 *a1, struct s_142dd6030_1 *a2)
{
    uint32_t v1, v2, v7;
    struct s_142dd6030_32 *v3, *v10;
    uint64_t v4, v5, v6, v11;
    void *v8;
    struct class_146622fa8 *v9;

    v1 = a2->f0x4_32;
    if (__builtin_expect(!!(v1 == 0 || a2->f0x0_32 != 0), 0)) {
        v2 = v1;
    } else {
        if (a1->f0x0_32 >= v1) {
            v3 = (struct s_142dd6030_32 *)a2->f0x8_64;
            v4 = (uint64_t)v1 * 3;
        } else {
            v5 = a1->f0x8_64;
            if (v5 != 0) {
                sub_144d9c130(v5);
            }
            a1->f0x8_64 = 0;
            a1->f0x0_32 = 0;
            v6 = sub_144d9c140(8, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4));
            a1->f0x8_64 = v6;
            if (v6 == 0) {
                __trap("bp");
            }
            v7 = a2->f0x4_32;
            a1->f0x0_32 = v1;
            if (v7 == 0) {
                v2 = 0;
                goto L_b15;
            }
            v3 = (struct s_142dd6030_32 *)a2->f0x8_64;
            v4 = (uint64_t)v7 * 3;
        }
        v8 = ((char *)((void *)v3)) + (v4 << 3);
        v9 = (struct class_146622fa8 *)a1->f0x8_64;
        v10 = v3;
        do {
            if (v9 != NULL) {
                v9->f0x8_8 = v10->f0x8_8;
                v9->vt = ((struct class_146622fa8_vtbl *)((void *)&g_146622fa8));
                v9->f0x10_32 = v10->f0x10_32;
            }
            v10 = ((struct s_141c3d480_57 *)(((char *)((void *)v10)) + 24));
            v9 = ((struct class_146622fa8 *)(((char *)((void *)v9)) + 24));
        } while (v10 != v8);
        do {
            VCALL(v3, 0)(v3, 0);
            v3 = ((struct s_141c3d480_57 *)(((char *)((void *)v3)) + 24));
        } while (v3 != v8);
        v2 = a2->f0x4_32;
    }
L_b15:
    a1->f0x0_32 = a2->f0x0_32;
    a1->f0x4_32 = v2;
    a2->f0x0_32 = 0;
    a2->f0x4_32 = 0;
    v11 = a1->f0x8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    a1->f0x8_64 = 0;
    a1->f0x8_64 = a2->f0x8_64;
    a2->f0x8_64 = 0;
    a2->f0x0_32 = 0;
    return;
}

struct s_142dd6160_0 *sub_142dd6160(struct s_142dd6160_0 *a1, struct s_142dd6160_1 *a2)
{
    void *v1;

    *(uint128_t *)a1 = *(uint128_t *)(((char *)((void *)a2)) + 416);
    *(uint128_t *)(((char *)((void *)a1)) + 16) = *(uint128_t *)(((char *)((void *)a2)) + 432);
    *(uint128_t *)(((char *)((void *)a1)) + 32) = *(uint128_t *)(((char *)((void *)a2)) + 448);
    a1->f0x30_32 = a2->f0x1d0_32;
    v1 = (void *)a2->f0x1d8_64;
    a1->f0x38_64 = ((uint64_t)(sub_141153a10(v1, ((struct class_14659e650 *)(VCALL(v1, 27)(v1))))));
    return a1;
}

void sub_142dd61d0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v9, v10, v13, v15, v16, v17, v18;
    void *v7, *v11, *v14;
    uint128_t v8, v12;
    uint64_t v19;

    v1 = *(uint32_u *)&g_14ab76ad0;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = v1 - 1;
        v4 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
        v5 = ((v4 >> 13) ^ v4) * 0xc2b2ae35;
        v6 = (v5 >> 16) ^ v5;
        v7 = *(ptr_u *)&g_14ab76ad8;
        v8 = (uint8_t)v6 & 0x7f;
        v9 = v6 >> 7;
        for (;;) {
            v10 = v9 & v3;
            v11 = ((char *)(v7)) + (uint64_t)v10 * 1808;
            v12 = *(uint128_t *)v11;
            v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (__builtin_expect(!!(v13 != 0), 0)) {
                v14 = ((char *)(v11)) + 16;
                v15 = (uint16_t)v13;
                for (;;) {
                    v16 = ctz32(v15);
                    if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 112) == a1) {
                        v17 = v16 | (v10 << 4);
                        if (v17 == -1) {
                            v2 = 0xffffffff;
                            goto break_b11;
                        }
                        sub_142dd5160(v17);
                        v2 = v17;
                        goto break_b11;
                    }
                    v18 = (v15 - 1) & v15;
                    if (v18 == 0) break;
                    v15 = v18;
                }
            }
            if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) {
                v2 = 0xffffffff;
                break;
            }
            v9 = v10 + 1;
        }
    }
break_b11:
    v19 = sub_145ecb9a0(a1);
    if ((uint32_t)v19 != -1) {
        sub_142dd4ed0((uint32_t)v19);
    }
    if (__builtin_expect(!!(((uint32_t)v19 & v2) != -1), 0)) {
        sub_145b34640(a1); return;
    }
    return;
}

void sub_142dd62c0(struct s_142dd62c0_0 *a1)
{
    uint8_t v1;
    uint32_t v2, v10, v12, v13, v17, v20, v21, v27, v31, v35, v39, v73, v79, v80, v84, v86, v90, v92,
        v93, v94, v97;
    uint64_t v3, v7, v9, v16, v18, v23, v29, v33, v37, v41, v44, v45, v48, v49, v52, v53, v56, v57, v61,
        v62, v66, v67, v71, v72, v74, v87, v89, v91, v99;
    void *v4, *v5, *v8, *v14, *v19, *v22, *v26, *v28, *v30, *v32, *v34, *v36, *v38, *v40, *v43, *v47,
        *v51, *v55, *v60, *v65, *v70, *v75, *v76, *v88, *v100, *v101;
    uint16_t v6, v42, v46, v50, v54, v59, v64, v69, v85, v98;
    struct s_142dd62c0_34 *v11;
    struct s_142dd62c0_35 *v15;
    struct s_142dd62c0_36 *v24;
    bool v25;
    struct s_142dd62c0_37 *v58;
    struct s_142dd62c0_38 *v63;
    struct s_142dd62c0_39 *v68;
    struct s_142dd62c0_40 *v77;
    struct s_142dd62c0_41 *v78;
    v256_t v81;
    uint128_t v82, v83;
    struct s_14189e190_0 *v95;
    struct s_142dd62c0_46 *v96;
    uint8_t local_b1;
    uint64_t local_b0;
    uint8_t local_a4[12];
    uint8_t local_98[16];
    uint32_t local_7c;
    uint8_t local_78[53];

    *(uint32_u *)local_a4 = 0;
    if (__builtin_expect(!!((uint32_t)sub_141a6ec70(a1, ((uint64_t)(local_a4))) == 0), 1)) {
        return;
    }
    sub_14528ff20(((struct s_14528ff20_0 *)(local_78)), a1->f0x184_32);
    v1 = *(uint8_t *)&local_78[52];
    *(ptr_u *)&local_a4[4] = ((char *)((void *)a1)) + 388;
    local_b1 = v1;
    sub_145b944d0(((struct s_1400155c0_1 *)(local_98)), ((char *)((void *)a1)) + 388);
    v2 = *(uint32_u *)&local_98[12];
    v3 = (uint64_t)(v2 & 0xf) * 112 + ((uint64_t)(v2 >> 4) * 1808 + *(uint64_u *)local_98);
    v4 = (void *)(v3 + 24);
    *(uint32_u *)(v3 + 40) = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
    v5 = (void *)(v3 + 28);
    *(uint32_u *)v5 = 0;
    local_b0 = (uint64_t)a1;
    v6 = a1->f0xf8_16;
    if (v6 != 0) {
        v7 = (uint32_t)v6 << 3;
        v8 = *(ptr_u *)(local_b0 + 240);
        v9 = 0;
        do {
            v10 = *(uint32_u *)(*(uint64_u *)(((char *)(v8)) + v9) + 16);
            if (v10 == 0x1ffff) goto continue_b17;
            v11 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v12 = v10 & 0x1ffff;
            v13 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v12 << 2));
            if ((~v13 & v11->f0x30_32) != 0) goto continue_b17;
            if ((v13 & 0x7fe0000) != (v10 & 0xfffe0000)) goto continue_b17;
            v14 = (void *)v11->f0x0_64;
            if (v14 == NULL) goto continue_b17;
            v15 = (struct s_142dd62c0_35 *)sub_144e23c00(*(uint32_u *)(((char *)(v14)) + v12 * v11->f0x8_32 + 156));
            if (v15 == NULL) goto continue_b17;
            v16 = sub_140c89640(v15->f0x48_32);
            v17 = *(uint32_u *)v5;
            if (__builtin_expect(!!(v17 != *(uint32_u *)v4), 0)) {
                v18 = v17;
                v19 = *(ptr_u *)(v3 + 32);
            } else {
                v20 = (v17 < 2 ? 1 : v17 >> 1) + v17;
                v19 = (void *)sub_144d9c140(4, (uint64_t)v20 << 2);
                v21 = *(uint32_u *)v5;
                if (v21 != 0) {
                    memcpy(v19, ((void *)(*(uint64_u *)(v3 + 32))), (uint64_t)v21 << 2);
                }
                v22 = (void *)(v3 + 32);
                v23 = *(uint64_u *)v22;
                if (v23 != 0) {
                    sub_144d9c130(v23);
                }
                *(ptr_u *)v22 = v19;
                *(uint32_u *)v4 = v20;
                v18 = *(uint32_u *)v5;
            }
            *(uint32_u *)v5 = v18 + 1;
            *(uint32_u *)(((char *)(v19)) + ((uint64_t)(uint32_t)v18 << 2)) = v16;
        continue_b17:
            v9 = v9 + 8;
        } while (v7 != v9);
    }
    v24 = (struct s_142dd62c0_36 *)local_b0;
    v25 = local_b1 == 0;
    if (v25 || *(uint8_t *)&local_78[17] == 1) {
        v26 = (void *)(v3 + 52);
        v27 = *(uint32_u *)v26;
        if (v27 != 0) {
            v28 = *(ptr_u *)(v3 + 56);
            v29 = ((uint64_t)v27 << 3) + ((uint64_t)v27 << 4);
            do {
                VCALL(v28, 0)(v28, 0);
                v28 = ((char *)(v28)) + 24;
                v29 = v29 - 24;
            } while (v29 != 0);
        }
        *(uint32_u *)v26 = 0;
        if (v25) goto L_b26;
    }
    if (*(uint8_t *)&local_78[20] == 1) {
        if (!(*(float_u *)&local_78[28] >= 1.0f)) goto L_b30;
    L_b26:
        v30 = (void *)(v3 + 68);
        v31 = *(uint32_u *)v30;
        if (v31 != 0) {
            v32 = *(ptr_u *)(v3 + 72);
            v33 = ((uint64_t)v31 << 3) + ((uint64_t)v31 << 4);
            do {
                VCALL(v32, 0)(v32, 0);
                v32 = ((char *)(v32)) + 24;
                v33 = v33 - 24;
            } while (v33 != 0);
        }
        *(uint32_u *)v30 = 0;
        if (v25) goto L_b31;
    }
L_b30:
    if (*(uint8_t *)&local_78[33] == 1) {
    L_b31:
        v34 = (void *)(v3 + 84);
        v35 = *(uint32_u *)v34;
        if (v35 != 0) {
            v36 = *(ptr_u *)(v3 + 88);
            v37 = ((uint64_t)v35 << 3) + ((uint64_t)v35 << 4);
            do {
                VCALL(v36, 0)(v36, 0);
                v36 = ((char *)(v36)) + 24;
                v37 = v37 - 24;
            } while (v37 != 0);
        }
        *(uint32_u *)v34 = 0;
        if (v25) {
            *(uint64_u *)(v3 + 96) = 0;
            goto L_b40;
        }
    }
    if (*(uint8_t *)&local_78[35] == 1) {
        *(uint64_u *)(v3 + 96) = 0;
    }
    if (*(uint8_t *)&local_78[38] != 1) goto L_b44;
L_b40:
    *(uint64_u *)(v3 + 104) = 0;
    v38 = (void *)(v3 + 116);
    v39 = *(uint32_u *)v38;
    if (v39 != 0) {
        v40 = *(ptr_u *)(v3 + 120);
        v41 = ((uint64_t)v39 << 3) + ((uint64_t)v39 << 4);
        do {
            VCALL(v40, 0)(v40, 0);
            v40 = ((char *)(v40)) + 24;
            v41 = v41 - 24;
        } while (v41 != 0);
    }
    *(uint32_u *)v38 = 0;
L_b44:
    v42 = v24->f0x28_16;
    if (v42 != 0) {
        v43 = (void *)v24->f0x20_64;
        v44 = (uint32_t)v42 << 3;
        v45 = 0;
        do {
            sub_145ecba70(((struct s_145ecba70_0 *)(*(uint64_u *)(((char *)(v43)) + v45))), v4);
            v45 = v45 + 8;
        } while (v44 != v45);
    }
    v46 = v24->f0x58_16;
    if (v46 != 0) {
        v47 = (void *)v24->f0x50_64;
        v48 = (uint32_t)v46 << 3;
        v49 = 0;
        do {
            sub_145ecbab0(((struct s_145ecbab0_0 *)(*(uint64_u *)(((char *)(v47)) + v49))), v4);
            v49 = v49 + 8;
        } while (v48 != v49);
    }
    v50 = v24->f0x88_16;
    if (v50 != 0) {
        v51 = (void *)v24->f0x80_64;
        v52 = (uint32_t)v50 << 3;
        v53 = 0;
        do {
            sub_142dd9870(((struct s_142dd9870_0 *)(*(uint64_u *)(((char *)(v51)) + v53))), v4);
            v53 = v53 + 8;
        } while (v52 != v53);
    }
    v54 = v24->f0x98_16;
    if (v54 != 0) {
        v55 = (void *)v24->f0x90_64;
        v56 = (uint32_t)v54 << 3;
        v57 = 0;
        do {
            v58 = ((struct s_142dd62c0_37 *)(*(ptr_u *)(((char *)(v55)) + v57)));
            sub_145ecbaf0((uint8_t)v58->f0x58_32, v58->f0x118_8, ((struct s_140055dd0_32 *)(v4)));
            v57 = v57 + 8;
        } while (v56 != v57);
    }
    v59 = v24->f0xa8_16;
    if (v59 != 0) {
        v60 = (void *)v24->f0xa0_64;
        v61 = (uint32_t)v59 << 3;
        v62 = 0;
        do {
            v63 = ((struct s_142dd62c0_38 *)(*(ptr_u *)(((char *)(v60)) + v62)));
            sub_142dd98b0((uint8_t)v63->f0x58_32, v63->f0xd0_32, ((struct s_14007cb10_16 *)(v4)));
            v62 = v62 + 8;
        } while (v61 != v62);
    }
    v64 = v24->f0xb8_16;
    if (v64 != 0) {
        v65 = (void *)v24->f0xb0_64;
        v66 = (uint32_t)v64 << 3;
        v67 = 0;
        do {
            v68 = ((struct s_142dd62c0_39 *)(*(ptr_u *)(((char *)(v65)) + v67)));
            sub_145ecbb20((uint8_t)v68->f0x58_32, v68->f0xf8_32, ((struct s_140082520_32 *)(v4)));
            v67 = v67 + 8;
        } while (v66 != v67);
    }
    v69 = v24->f0xd8_16;
    if (v69 != 0) {
        v70 = (void *)v24->f0xd0_64;
        v71 = (uint32_t)v69 << 3;
        v72 = 0;
        do {
            sub_142dd98e0(((struct s_142dd98e0_0 *)(*(uint64_u *)(((char *)(v70)) + v72))), v4);
            v72 = v72 + 8;
        } while (v71 != v72);
    }
    sub_145b93da0(((struct s_1400155c0_1 *)(local_98)), ((void *)(*(uint64_u *)&local_a4[4])));
    v73 = *(uint32_u *)&local_98[12];
    v74 = (v73 & 0xf) * 80 + ((uint64_t)(v73 >> 4) * 1296 + *(uint64_u *)local_98);
    v75 = (void *)(v74 + 32);
    v76 = (void *)(v74 + 88);
    if (*(uint16_u *)v76 == 0) {
        v77 = (struct s_142dd62c0_40 *)local_b0;
        *(uint32_u *)v75 = v77->f0x2a4_32;
        *(uint128_t *)(v74 + 48) = *(uint128_t *)(((char *)((void *)v77)) + 416);
        *(uint32_u *)(v74 + 64) = v77->f0x294_32;
        *(uint32_u *)(v74 + 68) = v77->f0x290_32;
        *(uint32_u *)(v74 + 72) = v77->f0x1d4_32;
    }
    v78 = (struct s_142dd62c0_41 *)local_b0;
    sub_1401b13b0(v78, &local_7c);
    sub_14055fef0(((struct s_14002aae0_0 *)(local_98)));
    *(uint32_u *)local_98 = (uint32_t)sub_145351dc0(((struct s_14012ea30_0 *)(&g_14ab5cdc0)), 1970);
    *(uint32_u *)&local_98[4] = *(uint32_u *)local_a4;
    v79 = local_7c;
    v80 = *(uint32_u *)&local_98[8];
    v81 = and256(xor256(v_ashr32x8(v_shlv32x8(v_shuffle32x8(zext256_32(v79), zext256_32(v79), 0, 0, 0, 0, 0, 0, 0, 0), *(v256_u *)&g_146167e60), 31), v_shuffle32x8(zext256_32(v80), zext256_32(v80), 0, 0, 0, 0, 0, 0, 0, 0)), *(v256_u *)&g_14615cfa0);
    v82 = trunc128_256(v81) | extract128_256(v81, 128);
    v83 = v82 ^ v_shuffle32x4(v82, v82, 2, 3, 2, 3);
    v84 = ((uint32_t)(v83 ^ v_shuffle32x4(v83, v83, 1, 1, 1, 1)) | (((v79 >> 14) ^ v80) & 0x200)) ^ ((v80 & 0xfffffffe) | ((v79 >> 19) & 1));
    if ((v79 >> 23) & 1) {
        v85 = v78->f0xf8_16;
        if (v85 == 0) {
            v86 = 0;
        } else {
            v87 = (uint32_t)v85 << 3;
            v88 = *(ptr_u *)(local_b0 + 240);
            v89 = 0;
            v90 = 0;
            do {
                v91 = v89 + 8;
                v92 = v90 + *(uint32_u *)(*(uint64_u *)(((char *)(v88)) + v89) + 40);
                v89 = v91;
                v90 = v92;
            } while (v87 != v89);
            v86 = (uint32_t)(v92 > 9) << 10;
        }
        v93 = (v84 & 0xfffffbff) | v86;
    } else {
        v93 = v84;
    }
    v94 = (v93 & 0xfffff7ff) | ((v79 & 0x10) << 7);
    *(uint32_u *)&local_98[8] = v94;
    if (((uint8_t)v79 & 4) != 0) {
        v95 = (struct s_14189e190_0 *)sub_140698610(*(uint32_u *)(local_b0 + 660));
        if (v95 != NULL) {
            v96 = (struct s_142dd62c0_46 *)sub_14189e190(v95, *(uint32_u *)(local_b0 + 664));
            if (v96 == NULL) {
                v97 = 0;
            } else {
                v97 = -(uint32_t)v96->f0x48_8 & 0x1000;
            }
            *(uint32_u *)&local_98[8] = (v94 & 0xffffefff) | v97;
        }
    }
    v98 = *(uint16_u *)v76;
    if (v98 != *(uint16_u *)(v74 + 90)) {
        v99 = v98;
    } else {
        sub_141fdc700(((struct s_140145b90_0 *)(v74 + 80)), (uint64_t)v98 + 16, v98);
        v99 = *(uint16_u *)v76;
    }
    v100 = *(ptr_u *)(v74 + 80);
    *(uint16_u *)v76 = v99 + 1;
    v101 = ((char *)(v100)) + (uint64_t)(uint16_t)v99 * 12;
    *(uint64_u *)v101 = *(uint64_u *)local_98;
    *(uint32_u *)(((char *)(v101)) + 8) = *(uint32_u *)&local_98[8];
    sub_145b34640(*(uint32_u *)*(uint64_u *)&local_a4[4]);
    return;
}

void sub_142dd6950(struct s_142dd6950_0 *a1)
{
    uint32_t v1, v3, v5, v7, v9, v11;
    struct s_142dd6950_32 *v2;
    uint8_t v4, v6, v8, v10, v12;
    uint8_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    if ((int32_t)sub_142dd72e0(((void *)(a1->f0xf0_64)), a1->f0xf8_16, 2) < 1) {
        return;
    }
    v1 = a1->f0x2d8_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_142dd6950_32 *)sub_141522d20(*(uint32_u *)&g_149e25070, ((void *)(*(uint64_u *)&g_149e25078)), v1);
    if (v2 == NULL) {
        return;
    }
    local_3c = 0;
    local_44 = 0;
    local_48 = 0;
    local_4c = 0;
    local_50 = 0;
    sub_142dd8d50(((struct s_140314900_32 *)(v2->f0x8_64)), &local_3c, &local_44, &local_48, ((uint64_t)(&local_4c)), ((uint64_t)(&local_50)));
    v3 = local_3c;
    if (v3 == 0) {
        v4 = 0;
    } else if ((*(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)(v3 >> 5) << 2) + 16) >> (v3 & 0x1f)) & 1) {
        v4 = 0;
    } else if ((uint8_t)sub_142dd8dc0(a1) == 0) {
        v4 = 0;
    } else {
        sub_14165ef50(v2, v3);
        v4 = 1;
    }
    v5 = local_44;
    if (__builtin_expect(!!(v5 == 0), 0)) {
        v6 = 0;
    } else if ((*(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)(v5 >> 5) << 2) + 16) >> (v5 & 0x1f)) & 1) {
        v6 = 0;
    } else if ((uint8_t)sub_142dd9230(a1) == 0) {
        v6 = 0;
    } else {
        sub_14165ef50(v2, v5);
        v6 = 1;
    }
    v7 = local_48;
    if (__builtin_expect(!!(v7 == 0), 0)) {
        v8 = 0;
    } else if ((*(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)(v7 >> 5) << 2) + 16) >> (v7 & 0x1f)) & 1) {
        v8 = 0;
    } else if ((uint8_t)sub_142dd93e0(a1) == 0) {
        v8 = 0;
    } else {
        sub_14165ef50(v2, v7);
        v8 = 1;
    }
    v9 = local_4c;
    if (__builtin_expect(!!(v9 == 0), 0)) {
        v10 = 0;
    } else if ((*(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)(v9 >> 5) << 2) + 16) >> (v9 & 0x1f)) & 1) {
        v10 = 0;
    } else if ((uint8_t)sub_142dd9490(a1) == 0) {
        v10 = 0;
    } else {
        sub_14165ef50(v2, v9);
        v10 = 1;
    }
    v11 = local_50;
    if (__builtin_expect(!!(v11 == 0), 0)) {
        v12 = 0;
    } else if ((*(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)(v11 >> 5) << 2) + 16) >> (v11 & 0x1f)) & 1) {
        v12 = 0;
    } else if ((uint8_t)sub_142dd9590(a1) == 0) {
        v12 = 0;
    } else {
        sub_14165ef50(v2, v11);
        v12 = 1;
    }
    sub_1401b13b0(a1, &local_54);
    if (__builtin_expect(!!((uint8_t)sub_140083270(a1->f0x18c_32) == 0), 1)) {
        if ((v8 | v6 | v10 | v12 | v4 | ((local_54 & 4) >> 2)) != 1) {
            return;
        }
    }
    sub_142dd95e0(a1, &local_40);
    sub_143331ac0(((struct s_140001440_32 *)(*(uint64_u *)&g_14ab56e38)), a1->f0x2d8_32, local_40, v6, v8, v10, v12, v4);
    return;
}

void sub_142dd6b90(struct s_142dd6b90_0 *a1)
{
    uint16_t v1;
    void *v2, *v9, *v12;
    uint64_t v3, v4, v7, v10, v11, v14;
    struct s_142dd6b90_32 *v5;
    uint32_t v6, v8, v13;
    uint32_t local_2c;

    v1 = a1->f0x58_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x50_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            v5 = ((struct s_140834180_0 *)(*(ptr_u *)(((char *)(v2)) + v4)));
            if (v5->f0xf0_32 == 0) goto continue_b3;
            VCALL(v5, 73)(v5, &local_2c);
            v6 = local_2c;
            v7 = ((uint64_t)(sub_141d40120(v6)));
            if (v7 != 0 && *(uint8_t *)(v7 + 121) == 1 && *(uint8_t *)(v7 + 119) == 0) {
                sub_142dd8790(v6);
                sub_142dd87d0(local_2c);
            }
        continue_b3:
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    v8 = a1->f0x3c4_32;
    if (v8 == 0) {
        a1->f0x3c4_32 = 0;
        return;
    }
    v9 = (void *)a1->f0x3c8_64;
    v10 = (uint64_t)v8 << 2;
    v11 = 0;
    for (;;) {
        v12 = ((char *)(v9)) + v11;
        v13 = *(uint32_u *)v12;
        v14 = ((uint64_t)(sub_141d40120(v13)));
        if (__builtin_expect(!!(v14 != 0 && *(uint8_t *)(v14 + 121) == 1 && *(uint8_t *)(v14 + 119) == 0), 0)) {
            sub_142dd8790(v13);
            sub_142dd87d0(*(uint32_u *)v12);
        }
        v11 = v11 + 4;
        if (v10 == v11) break;
    }
    a1->f0x3c4_32 = 0;
    return;
}

int32_t sub_142dd6c80(struct s_142dd6c80_0 *a1)
{
    struct s_142dd6c80_32 *v1;
    uint32_t v2;

    v1 = (struct s_142dd6c80_32 *)a1->f0x168_64;
    if (v1 != NULL) {
        v1->f0x14_8 = 0;
        v1->f0x8_32 = v1->f0x4_32;
        v1->f0x10_32 = 0x3f800000;
    }
    a1->f0x3a4_8 = 0;
    v2 = a1->f0x3ac_32;
    a1->f0x398_32 = a1->f0x394_32;
    a1->f0x3a0_32 = 0x3f800000;
    a1->f0x3bc_8 = 0;
    a1->f0x3b0_32 = v2;
    a1->f0x3b8_32 = 0x3f800000;
    a1->f0x48c_8 = 0;
    return 0;
}

void sub_142dd6cf0(uint32_t a1)
{
    struct s_141397680_0 *v1;

    sub_14151d550(a1);
    v1 = (struct s_141397680_0 *)sub_1413975d0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_1413975b0(v1); return;
}

void sub_142dd6d20(struct s_142dd6d20_0 *a1)
{
    struct s_142dd6d20_32 *v1;
    int32_t v2;
    uint64_t v3, v4;
    struct s_142dd6d20_33 *v5;
    struct s_143023440_0 *v6;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = (struct s_142dd6d20_32 *)a1->f0x438_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x34_32 == 0) {
        return;
    }
    v2 = *(uint32_u *)&g_14ab76970;
    if (v2 == 0) {
        return;
    }
    v3 = (int64_t)v2 << 3;
    v4 = 0;
    do {
        v5 = ((struct s_1401b13b0_0 *)(*(ptr_u *)(g_14ab767f0 + v4)));
        if (a1->f0x184_32 == v5->f0x184_32) goto continue_b8;
        sub_140ae4080(a1->f0x294_32, a1->f0x2b8_32, &local_3c);
        sub_140ae4080(v5->f0x294_32, v5->f0x2b8_32, &local_40);
        if (local_3c != local_40) goto continue_b8;
        v6 = (struct s_143023440_0 *)sub_141aad000(v5);
        if (v6 != NULL) {
            sub_143023440(v6, ((struct class_1463b8190 *)(a1->f0x438_64)));
        }
    continue_b8:
        v4 = v4 + 8;
    } while (v3 != v4);
    return;
}

int32_t sub_142dd6df0(uint32_t a1)
{
    uint32_t v1;
    int32_t v2;
    uint64_t v3, v4;
    struct s_142dd6df0_32 *v5;
    uint32_t local_34;

    if (a1 == 0) {
        v1 = 0;
    } else {
        v2 = *(uint32_u *)&g_14ab76970;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = (int64_t)v2 << 3;
            v4 = 0;
            v1 = 0;
            do {
                v5 = ((struct s_142dd6df0_32 *)(*(ptr_u *)(g_14ab767f0 + v4)));
                sub_140ae4080(v5->f0x294_32, v5->f0x2b8_32, &local_34);
                v1 = v1 + (local_34 == a1);
                v4 = v4 + 8;
            } while (v3 != v4);
        }
    }
    return v1;
}

void sub_142dd6e70(struct s_142dd6e70_0 *a1)
{
    uint32_t v1, v7, v9, v10, v17, v19, v20, v26, v33, v34, v35, v37, v39, v40, v41, v42, v44, v45, v48;
    uint16_t v2, v12, v14;
    void *v3, *v11, *v13, *v15, *v21, *v22, *v29, *v31, *v36, *v46;
    uint64_t v4, v5, v23, v27, v28;
    struct s_142dd6e70_32 *v6;
    struct s_142dd6e70_33 *v8;
    struct s_142dd6e70_34 *v16, *v32;
    struct s_142dd6e70_35 *v18;
    struct s_142dd6e70_36 *v24;
    uint8_t v25;
    struct s_142dd6e70_38 *v30;
    struct s_142dd6e70_39 *v38;
    struct s_142dd6e70_41 *v43;
    struct s_142dd6e70_42 *v47;
    uint32_t local_44;

    if ((a1->f0x218_8 & 1) == 0) {
        return;
    }
    if ((int32_t)sub_142dd72e0(((void *)(a1->f0xf0_64)), a1->f0xf8_16, 2) < 1) {
        return;
    }
    sub_1401b13b0(a1, &local_44);
    v1 = local_44;
    if (((uint8_t)~v1 & 0xc) != 0) {
        return;
    }
    v2 = a1->f0xf8_16;
    if (v2 == 0) {
        if (!((v1 >> 12) & 1)) {
            sub_143331d10();
            return;
        }
    } else {
        v3 = (void *)a1->f0xf0_64;
        v4 = (uint32_t)v2 << 3;
        v5 = 0;
        do {
            v6 = ((struct s_140003340_34 *)(*(ptr_u *)(((char *)(v3)) + v5)));
            if (v6 == NULL) goto continue_b11;
            v7 = v6->f0x10_32;
            if (v7 == 0x1ffff) goto continue_b11;
            v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
            v9 = v7 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) != 0) goto continue_b11;
            if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b11;
            v11 = (void *)v8->f0x0_64;
            if (v11 != NULL) {
                if ((uint8_t)sub_1454387b0(*(uint32_u *)(((char *)(v11)) + v9 * v8->f0x8_32 + 156)) != 0) {
                    return;
                }
            }
        continue_b11:
            v5 = v5 + 8;
        } while (v4 != v5);
        v12 = a1->f0xf8_16;
        v13 = (void *)a1->f0xf0_64;
        if (!((v1 >> 12) & 1)) {
            v14 = v12;
            goto L_b35;
        }
        if (v12 != 0) {
            v15 = ((char *)(v13)) + ((uint64_t)v12 << 3);
            do {
                v16 = ((struct s_140003340_34 *)(*(ptr_u *)v13));
                if (v16 == NULL) goto continue_b30;
                v17 = v16->f0x10_32;
                if (v17 == 0x1ffff) goto continue_b30;
                v18 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v19 = v17 & 0x1ffff;
                v20 = *(uint32_u *)(v18->f0x28_64 + ((uint64_t)v19 << 2));
                if ((~v20 & v18->f0x30_32) != 0) goto continue_b30;
                if ((v20 & 0x7fe0000) != (v17 & 0xfffe0000)) goto continue_b30;
                v21 = (void *)v18->f0x0_64;
                if (v21 == NULL) goto continue_b30;
                v22 = ((char *)(v21)) + v19 * v18->f0x8_32;
                if ((uint8_t)sub_142dd7320(a1, ((struct s_1400016d0_33 *)(v22)), 0, 0) != 0) {
                    return;
                }
                v23 = ((uint64_t)(sub_144f68b80(*(uint32_u *)(((char *)(v22)) + 156))));
                if (v23 == 0) goto continue_b30;
                v24 = (struct s_142dd6e70_36 *)sub_14550f150(((void *)(v23)), 0);
                v25 = v24->f0x1_8;
                if (v25 == 0) goto continue_b30;
                v26 = a1->f0x184_32;
                v27 = (uint64_t)((uint32_t)v25 << 7) * 3;
                v28 = 0;
                do {
                    v29 = ((char *)((void *)v24)) + v28;
                    if (*(uint32_u *)(((char *)(v29)) + 228) != v26) goto continue_b29;
                    if ((uint8_t)sub_1406618e0(*(uint32_u *)(*(uint64_u *)(((char *)(v29)) + 352) + 12), 4) != 0 && (*(uint8_t *)(((char *)(v29)) + 242) & 4) != 0 && (*(uint8_t *)(((char *)(v29)) + 126) != 0 || (*(uint8_t *)(((char *)(v29)) + 192) & 1) != 0)) {
                        return;
                    }
                continue_b29:
                    v28 = v28 + 384;
                } while (v27 != v28);
            continue_b30:
                v13 = ((char *)(v13)) + 8;
            } while (v13 != v15);
        }
    }
    if (((uint8_t)v1 & 0x10) != 0) {
        return;
    }
    v14 = a1->f0xf8_16;
    v13 = (void *)a1->f0xf0_64;
L_b35:
    if (v14 == 0) {
        sub_143331d10();
    } else {
        v30 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v31 = ((char *)(v13)) + ((uint64_t)v14 << 3);
        for (;;) {
            v32 = ((struct s_140003340_34 *)(*(ptr_u *)v13));
            if (v32 == NULL) goto continue_b58;
            v33 = v32->f0x10_32;
            if (v33 == 0x1ffff) goto continue_b58;
            v34 = v33 & 0x1ffff;
            v35 = *(uint32_u *)(v30->f0x28_64 + ((uint64_t)v34 << 2));
            if ((~v35 & v30->f0x30_32) != 0) goto continue_b58;
            if ((v35 & 0x7fe0000) != (v33 & 0xfffe0000)) goto continue_b58;
            v36 = (void *)v30->f0x0_64;
            if (v36 == NULL) goto continue_b58;
            v37 = *(uint32_u *)(((char *)(v36)) + v34 * v30->f0x8_32 + 156);
            if ((uint8_t)sub_144da28f0(v37) == 0) {
                if ((uint8_t)sub_145226d60(v37) == 0) goto continue_b58;
            }
            v38 = (struct s_142dd6e70_39 *)sub_144f3f020(v37);
            if (v38 == NULL) goto continue_b58;
            v39 = (uint32_t)sub_1437e8a20(((struct s_140014650_34 *)(v38->f0x30_64)));
            if (v39 == 0) goto continue_b58;
            v40 = 0;
            do {
                v41 = *(uint32_u *)(((char *)(sub_144eb12a0(v38, v40))) + 8);
                if (v41 == 0x1ffff) goto continue_b49;
                v42 = v41 & 0x1ffff;
                if (v42 == 0x1ffff) goto continue_b49;
                v43 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v41 >> 17) & 0x1f) << 3))));
                if (v43 == NULL) goto continue_b49;
                v44 = *(uint32_u *)(v43->f0x28_64 + ((uint64_t)v42 << 2));
                if (((v44 >> 17) & 0x3ff) != v41 >> 22) goto continue_b49;
                v45 = v43->f0x30_32;
                if ((v44 & v45) != v45) goto continue_b49;
                v46 = (void *)v43->f0x0_64;
                if (v46 == NULL) goto continue_b49;
                v47 = (struct s_142dd6e70_42 *)sub_142dd7440(*(uint32_u *)(((char *)(v46)) + v42 * v43->f0x8_32 + 156));
                if (v47 == NULL) goto continue_b49;
                if ((uint8_t)sub_143c03af0(v47->f0x14_32, ((void *)(v47->f0x18_64))) != 0) {
                    return;
                }
            continue_b49:
                v48 = v40 + 1;
                v40 = v48;
            } while (v39 != v40);
        continue_b58:
            v13 = ((char *)(v13)) + 8;
            if (v13 == v31) {
                sub_143331d10();
                return;
            }
        }
    }
    return;
}

int8_t sub_142dd7240(struct s_142dd7240_0 *a1, uint64_t a2, struct s_142dd7240_2 *a3, void *a4)
{
    struct s_140fb21f0_0 *v1;
    uint64_t v2, v5, v7, v8, v9;
    struct s_142dd7240_32 *v3;
    uint32_t v4;
    void *v6;
    uint128_t v10;
    uint8_t v11;
    uint128_t local_28;

    v1 = (struct s_140fb21f0_0 *)a1->f0x10_64;
    v2 = sub_144e3f230(*(uint32_u *)a4, a1->f0x8_32);
    if ((uint8_t)v2 == 0) {
        return 2;
    }
    if ((a3->f0x14_8 & 1) == 0) {
        v3 = (struct s_142dd7240_32 *)a1->f0x0_64;
        v4 = v3->f0x174_32;
        if (v4 == 0) {
            v5 = v4;
            return 1;
        }
        v7 = a3->f0x0_64;
        v6 = (void *)v3->f0x178_64;
        v5 = (uint64_t)v4 << 3;
        v8 = 0;
        while (*(uint64_u *)(((char *)(v6)) + v8) != v7) {
            v8 = v8 + 8;
            if (v5 == v8) {
                return 1;
            }
        }
    }
    v9 = a3->f0xc_64;
    v10 = a3->f0x8_32;
    local_28 = v_shuffle32x4(v_shuffle32x4(insert128(v10, v9, 64, 64), (uint128_t)v9, 0, 2, 5, 7), v10, 0, 1, 2, 4);
    v5 = sub_140fb21f0(v1, &local_28);
    if ((uint8_t)v5 == 0) {
        v11 = 1;
    } else {
        v11 = 0;
    }
    return v11;
}

int32_t sub_142dd72e0(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_142dd72e0_32 *v4;

    if (a2 == 0) {
        return 0;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    v3 = 0;
    do {
        v4 = ((struct s_14003aff0_32 *)(*(ptr_u *)(((char *)(a1)) + v2)));
        if (v4 != NULL) {
            v3 = v3 + ((v4->f0x20_32 >> (a3 & 0x1f)) & 1);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return v3;
}

int32_t sub_142dd7320(struct s_142dd7320_0 *a1, struct s_1402096b0_0 *a2, void *a3, void *a4)
{
    uint64_t rsi;
    uint64_t v1, v5, v6;
    struct s_142dd7550_0 *v2;
    uint16_t v3;
    void *v4, *v7;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (__builtin_expect(!!(a1->f0x18c_32 == 7), 1)) {
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = (struct s_142dd7550_0 *)a1->f0x160_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_142dd74b0(v2, a2) != 0) {
            if (__builtin_expect(!!(a3 != NULL), 1)) {
                *(uint8_t *)a3 = (uint8_t)sub_142dd7510(((struct s_14167f710_32 *)(a1->f0x160_64)), a2);
            }
            if (a4 == NULL) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            *(uint8_t *)a4 = (uint8_t)sub_142dd7530(((struct s_14167f710_32 *)(a1->f0x160_64)), a2);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
        }
    }
    v3 = a1->f0x68_16;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)a1->f0x60_64;
        v5 = (uint32_t)v3 << 3;
        v6 = 0;
        v1 = 0;
        for (;;) {
            v7 = (void *)(*(uint64_u *)(((char *)(v4)) + v6) + 192);
            if ((uint8_t)sub_142dd74b0(((struct s_14167f710_32 *)(v7)), a2) != 0) {
                if (a3 != NULL) {
                    if (__builtin_expect(!!((uint8_t)sub_142dd7510(((struct s_14167f710_32 *)(v7)), a2) != 0), 0)) {
                        *(uint8_t *)a3 = 1;
                    }
                }
                v1 = (v1 & 0xffffffffffffff00) | 1;
                if (a4 != NULL) {
                    if (__builtin_expect(!!((uint8_t)sub_142dd7530(((struct s_14167f710_32 *)(v7)), a2) != 0), 0)) {
                        *(uint8_t *)a4 = 1;
                    }
                }
            }
            v6 = v6 + 8;
            if (__builtin_expect(!!(v5 == v6), 1)) {
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
        }
    }
    v1 = 0;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void *sub_142dd7440(uint32_t a1)
{
    uint64_t v1, v5;
    uint32_t v2;
    int8_t v3;
    uint16_t v4;

    v1 = (uint64_t)((a1 >> 17) & 0x1f) * 568;
    v2 = *(uint32_u *)(g_14abbf3c4 + v1);
    if (v2 != 0) {
        v3 = *(uint8_t *)(g_14abbf421 + v1);
        if (v3 != 255) {
            v4 = *(uint16_u *)(*(uint64_u *)(g_14abbf3d0 + v1) + ((uint64_t)(v2 * (a1 & 0x1ffff) + v3) << 1));
            if (__builtin_expect(!!(v4 != 0xffff), 0)) {
                v5 = *(uint64_u *)(g_14abbf3e0 + v1) + ((uint32_t)v3 << 4);
                return (void *)(v4 * *(uint64_u *)(v5 + 8) + *(uint64_u *)v5);
            }
        }
    }
    return NULL;
}

int32_t sub_142dd74b0(struct s_142dd7550_0 *a1, struct s_1402096b0_0 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    uint128_t v3;

    v1 = sub_142dd7530(a1, a2);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 == 0) {
        if (!(as_f32((uint32_t)sub_142dd7620(a1, a2)) > 0.0f)) {
            ((void (*)(FD_ANYARGS))sub_142dd77c0)(a1, a2, __noarg, __noarg,   &v3);
            if (!(as_f32((uint32_t)v3) > 0.0f)) {
                v2 = 0;
            }
        }
    }
    return v2;
}

int8_t sub_142dd7510(struct s_142dd7550_0 *a1, void *a2)
{
    struct s_142dd7510_32 *v1;
    uint8_t v2;

    v1 = (struct s_142dd7510_32 *)sub_142dd7550(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xc5_8;
    }
    return v2;
}

int8_t sub_142dd7530(struct s_142dd7550_0 *a1, void *a2)
{
    struct s_142dd7530_32 *v1;
    uint8_t v2;

    v1 = (struct s_142dd7530_32 *)sub_142dd7550(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0xc4_8;
    }
    return v2;
}

void *sub_142dd7550(struct s_142dd7550_0 *a1, void *a2)
{
    uint32_t v1, v3, v6, v7;
    uint64_t v2, v4;
    struct s_142dd7550_32 *v5;
    int32_t v8, v10;
    bool v9;

    if (a1->f0x10_16 == 0) {
        return NULL;
    }
    v1 = 0;
    do {
        v2 = a1->f0x8_64 + (uint64_t)v1 * 224;
        v3 = *(uint32_u *)v2;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) goto continue_142dd75de;
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) goto continue_142dd75de;
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (__builtin_expect(!!(((v6 >> 17) & 0x3ff) == v3 >> 22 && (v7 = v5->f0x30_32, (v6 & v7) == v7) && (uint32_t)v4 * v5->f0x8_32 + v5->f0x0_64 == (uint64_t)a2), 1)) {
            return (void *)(v2 + 16);
        }
    continue_142dd75de:
        v8 = v1 + 1;
        v9 = v8 >= a1->f0x10_16;
        v10 = v9 ? 0 : v8;
        a1 = v9 ? NULL : a1;
        v1 = v10;
    } while (((a1 != NULL) | (v1 != 0)) != 0);
    return NULL;
}

float sub_142dd7620(struct s_142dd7620_0 *a1, struct s_142dd7620_1 *a2)
{
    uint32_t v1, v2, v4, v7, v8;
    uint64_t v3, v5;
    struct s_142dd7620_32 *v6;
    uint128_t v9;
    int32_t v10, v12;
    bool v11;
    uint8_t local_c8[95];

    if (sub_144efb270(a2->f0x9c_32) == 0) {
        return as_f32((uint32_t)0xbf800000);
    }
    *(v256_u *)&local_c8[56] = v256(0, 0, 0, 0);
    *(v256_u *)&local_c8[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_c8 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_c8[88] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint16_u *)&local_c8[92] = 0;
    *(uint8_t *)&local_c8[94] = 0;
    sub_144fd5630(((struct s_140128cb0_0 *)(local_c8)), a2, 1, 1, 1);
    if (a1->f0x10_16 == 0) {
        return as_f32((uint32_t)0xbf800000);
    }
    v1 = 0;
    v2 = 0xbf800000;
    do {
        v3 = a1->f0x8_64 + (uint64_t)v1 * 224;
        v4 = *(uint32_u *)v3;
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 == 0x1ffff) goto continue_b11;
        v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
        if (v6 == NULL) goto continue_b11;
        v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
        if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b11;
        v8 = v6->f0x30_32;
        if ((v7 & v8) != v8 || (uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64 != (uint64_t)a2 || *(uint8_t *)(v3 + 130) != 1) goto continue_b11;
        v9 = sub_14037daf0(((struct s_140128cb0_0 *)(local_c8)), ((struct s_140081150_35 *)(v3 + 36)));
        if (__builtin_expect(!!(as_f32((uint32_t)v9) > as_f32(v2)), 0)) {
            if (as_f32((uint32_t)v9) >= 1.0f) {
                return as_f32((uint32_t)v9);
            }
            v2 = v9;
        }
    continue_b11:
        v10 = v1 + 1;
        v11 = v10 >= a1->f0x10_16;
        v12 = v11 ? 0 : v10;
        a1 = v11 ? NULL : a1;
        v1 = v12;
    } while (((a1 != NULL) | (v1 != 0)) != 0);
    return as_f32((uint32_t)(uint128_t)v2);
}

void sub_142dd77c0(struct s_142dd77c0_0 *a1, struct s_1402096b0_0 *a2, uint64_t a3, uint32_t a4)
{
    uint32_t v1, v4, v7, v8;
    float v2;
    uint64_t v3, v5;
    struct s_142dd77c0_32 *v6;
    uint128_t v9;
    int32_t v10, v12;
    bool v11;
    uint8_t local_b0[32];
    uint8_t local_90[33];

    *(uint64_u *)local_b0 = 0;
    *(uint32_u *)&local_b0[8] = 23;
    *(uint128_u *)&local_b0[12] = 0;
    *(uint32_u *)&local_b0[28] = 0x1ffff;
    sub_14037d510(((struct s_1400601e0_33 *)(local_90)));
    *(uint32_u *)&local_90[12] = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    *(uint64_u *)&local_90[16] = 0;
    *(uint8_t *)&local_90[32] = *(uint8_t *)&local_90[32] & 0xf8;
    sub_145bb3250(((struct s_140086070_2 *)(local_b0)), a2, 0, a4);
    if (a1->f0x10_16 != 0) {
        v1 = 0;
        v2 = -1.0f;
        do {
            v3 = a1->f0x8_64 + (uint64_t)v1 * 224;
            v4 = *(uint32_u *)v3;
            v5 = (uint64_t)v4 & 0x1ffff;
            if (v5 == 0x1ffff) goto continue_b10;
            v6 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3))));
            if (v6 == NULL) goto continue_b10;
            v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
            if (((v7 >> 17) & 0x3ff) != v4 >> 22) goto continue_b10;
            v8 = v6->f0x30_32;
            if ((v7 & v8) != v8 || (uint32_t)v5 * v6->f0x8_32 + v6->f0x0_64 != (uint64_t)a2 || (*(uint8_t *)(v3 + 200) & 1) == 0) goto continue_b10;
            v9 = sub_14037d680(((struct s_140086070_2 *)(local_b0)), ((struct s_140086070_33 *)(v3 + 136)));
            if (as_f32((uint32_t)v9) > v2) {
                if (as_f32((uint32_t)v9) >= 1.0f) {
                    return;
                }
                v2 = as_f32((uint32_t)v9);
            }
        continue_b10:
            v10 = v1 + 1;
            v11 = v10 >= a1->f0x10_16;
            v12 = v11 ? 0 : v10;
            a1 = v11 ? NULL : a1;
            v1 = v12;
        } while (((a1 != NULL) | (v1 != 0)) != 0);
    }
    return;
}

void sub_142dd7950(struct s_142dd7950_0 *a1, uint32_t a2)
{
    struct s_142dd86f0_0 *v1;
    struct s_14006cfb0_0 *v2;
    uint32_t v3;

    if (a1->f0xf8_32 == a2) {
        return;
    }
    a1->f0xf8_32 = a2;
    VCALL(a1, 55)(a1);
    sub_1412482a0(a1);
    if (a2 == 2) {
        v1 = (struct s_142dd86f0_0 *)a1->f0x10_64;
        if (v1 != NULL) {
            sub_142dd86f0(v1);
        }
        v2 = (struct s_14006cfb0_0 *)VCALL(a1, 71)(a1);
        if (v2 != NULL) {
            sub_141b10810(a1, v2, a1->f0xf8_32); return;
        }
    } else if (a2 == 1) {
        v3 = *(uint32_u *)&g_14abbef40;
        a1->f0xe0_32 = v3;
        a1->f0xe4_32 = v3;
        a1->f0xe8_32 = 0;
    }
    return;
}

void sub_142dd79f0(struct s_142dd79f0_0 *a1, uint32_t a2)
{
    if (a1->f0xc0_32 != a2) {
        a1->f0xc0_32 = a2;
        VCALL(a1, 55)(a1);
        sub_1412482a0(a1); return;
    }
    return;
}

void sub_142dd7a30(struct s_142dd7a30_0 *a1)
{
    struct s_145110cd0_2 *v1;
    struct s_1451fcd90_0 *v2;
    int32_t v3, v6, v7, v9;
    uint64_t v4, v5, v8, v12;
    struct s_145e73e70_16 *v10, *v11;
    uint64_t local_420;
    uint8_t local_418[16];
    uint8_t local_408[20];
    uint32_t local_3f0;
    uint8_t local_3e8[16];
    uint8_t local_3d8[752];
    uint8_t local_5e[29];

    v1 = (struct s_145110cd0_2 *)VCALL(a1, 71)(a1);
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)local_408 = 0;
    *(uint64_u *)&local_408[8] = 0xffffffff00000000;
    *(uint32_u *)&local_408[16] = 0;
    sub_142dd7c40(((struct s_1401b13b0_0 *)(a1->f0x10_64)), ((struct s_142332a60_0 *)(a1->f0x18_64)), local_3d8);
    if ((uint8_t)sub_14132ad80(((struct s_14132ad80_0 *)(local_408)), *(uint32_u *)local_3d8) == 0) {
        return;
    }
    v2 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_408));
    v3 = (uint32_t)sub_1451fcdb0(v2);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        local_420 = 0xffffffffffffffff;
    } else if (v2 == NULL) {
        local_420 = 0xffffffffffffffff;
    } else {
        v4 = 0;
        v5 = v3 - 1;
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = (uint32_t)sub_1451fcd90(v2, v6);
            if (v7 < 0xae186d86) {
                v4 = v6 + 1;
            } else {
                if (v7 == 0xae186d86) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_420)), v2, *(uint32_u *)&local_408[12], v6);
                    goto L_b12;
                }
                v5 = v6 - 1;
            }
        } while ((int32_t)v4 <= (int32_t)v5);
        local_420 = 0xffffffffffffffff;
    }
L_b12:
    v8 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(&local_420)), ((struct s_140196350_32 *)(local_3d8)));
    if (*(uint32_u *)local_3d8 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_3d8 = v8 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_3d8)), ((struct s_140196350_32 *)(local_418)));
    v9 = *(uint32_u *)local_418;
    sub_145213ee0(((struct s_140196350_32 *)(&local_420)), ((struct s_140196350_32 *)(&local_3f0)));
    if (v9 == local_3f0) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    VCALL(a1, 15)(a1, local_418);
    *(uint128_t *)local_3d8 = *(uint128_t *)local_418;
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 8;
    *(ptr_u *)&local_3d8[696] = (void *)&g_14ab73a30;
    *(uint32_u *)&local_3d8[672] = 5000;
    v10 = (struct s_145e73e70_16 *)sub_1404cdb00(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        VCALL(a1, 15)(a1, local_3e8);
        v11 = (struct s_145e73e70_16 *)sub_145e73e70(v1, local_3e8);
        if (v11 != NULL) {
            *(ptr_u *)&local_3d8[744] = v11;
        }
    } else {
        *(ptr_u *)&local_3d8[744] = v10;
    }
    v12 = local_420;
    *(uint32_u *)local_418 = 0;
    *(uint16_u *)&local_418[4] = 0xffff;
    *(uint8_t *)&local_418[6] = 15;
    sub_1404a75b0(((struct class_1465fb480 *)(&g_14a9ecd60)), v12, ((struct s_1409d8bb0_32 *)(local_418)), ((uint64_t)(local_3d8)));
    sub_144de1380(local_5e);
    return;
}

void sub_142dd7c40(struct s_142dd7c40_0 *a1, struct s_142dd7c40_1 *a2, void *a3)
{
    uint32_t v1, v2;

    if (a1 != NULL) {
        v1 = a1->f0x2a0_32;
        if (v1 != 0) {
            v2 = v1;
            *(uint32_u *)a3 = v2;
            return;
        }
    }
    if (a2 == NULL) {
        v2 = 0x80f7d327;
        *(uint32_u *)a3 = v2;
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 8)   == 0) {
        v2 = 0x80f7d327;
        *(uint32_u *)a3 = v2;
        return;
    }
    v2 = a2->f0x90_32;
    *(uint32_u *)a3 = v2;
    return;
}

int8_t sub_142dd7c90(struct s_142dd7c90_0 *a1)
{
    float v1;
    uint64_t v2;

    if (a1->f0xe0_32 != 0) {
        v1 = *(float_u *)sub_142dd7f00(a1);
        if (v1 > -1.0f) {
            v2 = sub_144dc06c0(a1->f0xe0_32);
            return (uint32_t)v2 > (uint32_t)f32_to_i64_trunc(v1 * 1000.0f);
        }
    }
    return 0;
}

void sub_142dd7cf0(struct s_142dd7cf0_0 *a1)
{
    struct s_145110cd0_2 *v1;
    struct s_1451fcd90_0 *v2;
    int32_t v3, v6, v7, v9;
    uint64_t v4, v5, v8, v12;
    struct s_145e73e70_16 *v10, *v11;
    uint64_t local_420;
    uint8_t local_418[16];
    uint8_t local_408[20];
    uint32_t local_3f0;
    uint8_t local_3e8[16];
    uint8_t local_3d8[752];
    uint8_t local_5e[29];

    v1 = (struct s_145110cd0_2 *)VCALL(a1, 71)(a1);
    if (v1 == NULL) {
        return;
    }
    *(uint64_u *)local_408 = 0;
    *(uint64_u *)&local_408[8] = 0xffffffff00000000;
    *(uint32_u *)&local_408[16] = 0;
    sub_142dd8590(((struct class_14637d720 *)(a1->f0x10_64)), ((struct s_140ae4040_0 *)(a1->f0x18_64)), local_3d8);
    if ((uint8_t)sub_14132ad80(((struct s_14132ad80_0 *)(local_408)), *(uint32_u *)local_3d8) == 0) {
        return;
    }
    v2 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_408));
    v3 = (uint32_t)sub_1451fcdb0(v2);
    if (__builtin_expect(!!(v3 == 0), 0)) {
        local_420 = 0xffffffffffffffff;
    } else if (v2 == NULL) {
        local_420 = 0xffffffffffffffff;
    } else {
        v4 = 0;
        v5 = v3 - 1;
        do {
            v6 = (uint32_t)(v4 + v5) >> 1;
            v7 = (uint32_t)sub_1451fcd90(v2, v6);
            if (v7 < 0x71fdb3e7) {
                v4 = v6 + 1;
            } else {
                if (v7 == 0x71fdb3e7) {
                    sub_145213f90(((struct s_140196350_32 *)(&local_420)), v2, *(uint32_u *)&local_408[12], v6);
                    goto L_b12;
                }
                v5 = v6 - 1;
            }
        } while ((int32_t)v4 <= (int32_t)v5);
        local_420 = 0xffffffffffffffff;
    }
L_b12:
    v8 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(&local_420)), ((struct s_140196350_32 *)(local_3d8)));
    if (*(uint32_u *)local_3d8 - 1 > 0xfffffffc) {
        return;
    }
    *(uint64_u *)local_3d8 = v8 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_3d8)), ((struct s_140196350_32 *)(local_418)));
    v9 = *(uint32_u *)local_418;
    sub_145213ee0(((struct s_140196350_32 *)(&local_420)), ((struct s_140196350_32 *)(&local_3f0)));
    if (v9 == local_3f0) {
        return;
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3d8)));
    VCALL(a1, 15)(a1, local_418);
    *(uint128_t *)local_3d8 = *(uint128_t *)local_418;
    *(uint8_t *)&local_5e[28] = *(uint8_t *)&local_5e[28] | 8;
    *(ptr_u *)&local_3d8[696] = (void *)&g_14ab73a30;
    *(uint32_u *)&local_3d8[672] = 5000;
    v10 = (struct s_145e73e70_16 *)sub_1404cdb00(v1, (__clobbered_rdx & 0xffffffffffffff00) | 1);
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        VCALL(a1, 15)(a1, local_3e8);
        v11 = (struct s_145e73e70_16 *)sub_145e73e70(v1, local_3e8);
        if (v11 != NULL) {
            *(ptr_u *)&local_3d8[744] = v11;
        }
    } else {
        *(ptr_u *)&local_3d8[744] = v10;
    }
    v12 = local_420;
    *(uint32_u *)local_418 = 0;
    *(uint16_u *)&local_418[4] = 0xffff;
    *(uint8_t *)&local_418[6] = 15;
    sub_1404a75b0(((struct class_1465fb480 *)(&g_14a9ecd60)), v12, ((struct s_1409d8bb0_32 *)(local_418)), ((uint64_t)(local_3d8)));
    sub_144de1380(local_5e);
    return;
}

void *sub_142dd7f00(struct s_142dd7f00_0 *a1)
{
    struct s_142dd7f00_33 *v1;
    uint32_t v2, v5, v7, v9, v10, v13, v15, v16, v17, v19;
    struct s_142dd7f00_34 *v3;
    struct s_142dd7f00_35 *v4;
    void *v6, *v11, *v14;
    uint128_t v8, v12;
    uint64_t v18;

    v1 = (struct s_142dd7f00_33 *)a1->f0x18_64;
    if (v1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 9)   != 0) {
            v2 = v1->f0x8c_32;
            if (v2 == 0) {
                return ((char *)((void *)v1)) + 144;
            }
            v3 = (struct s_142dd7f00_34 *)a1->f0x10_64;
            if (v3 == NULL) {
                return ((char *)((void *)v1)) + 144;
            }
            v4 = (struct s_142dd7f00_35 *)sub_140698610(v3->f0x294_32);
            if (v4 == NULL) {
                return ((char *)((void *)v1)) + 144;
            }
            v5 = v4->f0x128_32;
            if (v5 == 0) {
                return ((char *)((void *)v1)) + 144;
            }
            v6 = (void *)v4->f0x130_64;
            v7 = v5 - 1;
            v8 = (uint8_t)v2 & 0x7f;
            v9 = v2 >> 7;
            for (;;) {
                v10 = v9 & v7;
                v11 = ((char *)(v6)) + (uint64_t)v10 * 336;
                v12 = *(uint128_t *)v11;
                v13 = movemask8x16(v_eq8x16(v12, v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (v13 != 0) {
                    v14 = ((char *)(v11)) + 16;
                    v15 = (uint16_t)v13;
                    do {
                        v16 = ctz32(v15);
                        if (*(uint32_u *)(((char *)(v14)) + (uint64_t)v16 * 20) != v2) goto continue_142dd7fbf;
                        v17 = (v10 << 4) | v16;
                        v18 = v17 != -1 ? (uint64_t)v6 + (uint64_t)(v17 >> 4) * 336 + (uint64_t)(v16 & 0xf) * 20 + 16 : 0;
                        if (v17 == -1) {
                            return ((char *)((void *)v1)) + 144;
                        }
                        return (void *)(v18 + 4);
                    continue_142dd7fbf:
                        v19 = (v15 - 1) & v15;
                        v15 = v19;
                    } while (v15 != 0);
                }
                if (movemask8x16(v_select8x16(v12, v_neg8x16(v12), v12) & v_ne8x16(v12, 0)) != 0) break;
                v9 = v10 + 1;
            }
            return ((char *)((void *)v1)) + 144;
        }
    }
    if (*(int32_u *)&g_147c34270 <= *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
        return (void *)&g_147c34260;
    }
    sub_1455db8cc(&g_147c34270);
    if (*(uint32_u *)&g_147c34270 != -1) {
        return (void *)&g_147c34260;
    }
    sub_14584a1b0(&g_147c34260);
    sub_1455db934(&g_147c34270);
    return (void *)&g_147c34260;
}

void sub_142dd8080(struct s_142dd8080_0 *a1)
{
    struct s_142dd8080_32 *v1;
    struct s_142dd8080_33 *v2, *v40, *v55;
    bool v3;
    uint32_t v4, v5, v6, v8, v10, v11, v14, v18, v20, v22, v23, v25, v26, v27, v28, v29, v31, v33, v34,
        v35, v37, v38, v42, v43, v45, v46, v48, v50, v51, v52, v54, v57, v58, v59, v60;
    struct s_142dd8080_34 *v7;
    void *v9, *v13, *v39, *v49;
    uint64_t v12, v21, v32;
    struct s_142dd8080_37 *v15;
    struct s_142dd8080_38 *v16;
    struct s_144f01450_0 *v17;
    struct s_142dd8080_40 *v19;
    struct s_142dd8080_39 *v24;
    struct s_142dd8080_41 *v30;
    struct s_142dd8080_42 *v36;
    struct s_142dd8080_43 *v41;
    struct s_142dd8080_44 *v44;
    struct s_142dd8080_45 *v47;
    struct s_1450cb0e0_0 *v53;
    struct s_142dd8080_35 *v56;
    uint8_t local_230[32];
    uint8_t local_210[8];
    uint8_t local_208[16];
    uint8_t local_1f8[16];
    uint64_t local_1e8;
    uint8_t local_e8[64];
    uint8_t local_a8[56];
    uint8_t local_70[56];

    v1 = (struct s_142dd8080_32 *)a1->f0x10_64;
    v2 = (struct s_142dd8080_33 *)VCALL(a1, 71)(a1);
    v3 = v1 == NULL;
    if (!v3) {
        if (v1->f0x168_64 != 0) {
            if ((uint8_t)sub_140ae4040(((struct s_140ae4040_0 *)(a1->f0x18_64))) != 0) {
                v5 = v1->f0x184_32;
                v4 = a1->f0x58_32;
                VCALL(a1, 15)(a1, local_1f8);
                ((struct class_1462837e0 *)((struct class_1462837e0 *)&local_1e8))->ctor_2(local_1f8, v5, v4);
                v6 = a1->f0xfc_32;
                if (v6 != 0x1ffff) {
                    v7 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                    v8 = v6 & 0x1ffff;
                    v9 = (void *)v7->f0x28_64;
                    v10 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v8 << 2));
                    if ((~v10 & v7->f0x30_32) == 0) {
                        if ((v10 & 0x7fe0000) == (v6 & 0xfffe0000) && v7->f0x0_64 != 0) {
                            v11 = v7->f0x8_32;
                            v12 = (v8 * v11 / v11) & 0x1ffff;
                            v13 = ((char *)(v9)) + (v12 << 2);
                            v14 = (*(uint32_u *)v13 & 0xfffe0000) | (uint32_t)v12;
                            *(uint32_u *)&local_e8[48] = v14;
                            goto L_b39;
                        }
                    }
                }
                v15 = ((struct s_140001440_32 *)(*(ptr_u *)(v1->f0x168_64 + 40)));
                if (__builtin_expect(!!(v15 != NULL), 0)) {
                    v16 = (struct s_142dd8080_38 *)sub_1406e5ea0(((void *)(v1->f0xf0_64)), v1->f0xf8_16, v15, 0);
                    if (v16 == NULL) {
                        v17 = (struct s_144f01450_0 *)sub_144f013e0(v15->f0x9c_32);
                        if (v17 == NULL) {
                            v18 = 0x1ffff;
                            *(uint32_u *)&local_e8[48] = v18;
                            goto L_b39;
                        }
                        v19 = (struct s_142dd8080_40 *)sub_144f01450(v17);
                        if (v19 == NULL) {
                            v20 = 0x1ffff;
                            *(uint32_u *)&local_e8[48] = v20;
                            goto L_b39;
                        }
                        ((void * (*)(FD_ANYARGS))sub_140133280)(local_230, 1, 1, 0);
                        if ((uint8_t)sub_144f3ad40(v19) == 0) {
                            v21 = 0;
                        } else {
                            v21 = ((uint64_t)(sub_144f200a0(v19->f0x68_32)));
                        }
                        sub_140133500(*(uint8_t *)local_230, *(uint8_t *)&local_230[1]);
                    } else {
                        v22 = v16->f0x10_32;
                        if (v22 == 0x1ffff) {
                            v23 = 0x1ffff;
                            *(uint32_u *)&local_e8[48] = v23;
                            goto L_b39;
                        }
                        v24 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v25 = v22 & 0x1ffff;
                        v26 = *(uint32_u *)(v24->f0x28_64 + ((uint64_t)v25 << 2));
                        if ((~v26 & v24->f0x30_32) != 0) {
                            v27 = 0x1ffff;
                            *(uint32_u *)&local_e8[48] = v27;
                            goto L_b39;
                        }
                        if ((v26 & 0x7fe0000) != (v22 & 0xfffe0000)) {
                            v28 = 0x1ffff;
                            *(uint32_u *)&local_e8[48] = v28;
                            goto L_b39;
                        }
                        v21 = v25 * v24->f0x8_32 + v24->f0x0_64;
                    }
                    if (v21 == 0) {
                        v29 = 0x1ffff;
                        *(uint32_u *)&local_e8[48] = v29;
                    } else {
                        v30 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                        v31 = (uint32_t)((v21 - v30->f0x0_64) / v30->f0x8_32) & 0x1ffff;
                        v32 = (v31 << 2) + v30->f0x28_64;
                        v33 = v31;
                        v34 = (*(uint32_u *)v32 & 0xfffe0000) | v33;
                        *(uint32_u *)&local_e8[48] = v34;
                    }
                }
            L_b39:
                if (v2 == NULL) {
                    v35 = *(uint32_u *)&local_e8[48];
                    if (v35 != 0x1ffff) {
                        v36 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v37 = v35 & 0x1ffff;
                        v38 = *(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2));
                        if ((~v38 & v36->f0x30_32) == 0) {
                            if ((v38 & 0x7fe0000) == (v35 & 0xfffe0000)) {
                                v39 = (void *)v36->f0x0_64;
                                if (v39 != NULL) {
                                    v40 = ((struct s_1400016d0_33 *)(((char *)(v39)) + v37 * v36->f0x8_32));
                                    *(uint32_u *)&local_e8[60] = v40->f0xa0_32;
                                }
                            }
                        }
                    }
                } else {
                    *(uint32_u *)&local_e8[60] = v2->f0xa0_32;
                }
                sub_140dbdf50(((struct s_140185da0_0 *)(local_70)));
                sub_140dbe000(((struct class_14625c0a0 *)(&local_1e8)), ((struct s_140057960_0 *)(local_70)));
                v41 = ((struct s_140948260_0 *)(*(ptr_u *)&g_14a9e9058));
                v42 = v41->f0x80_32;
                if (v42 != 0) {
                    v43 = v1->f0x468_32;
                    v44 = ((struct s_142dd8080_44 *)(*(ptr_u *)(v41->f0x78_64 + ((uint64_t)(v43 % v42) << 3))));
                    for (; v44 != NULL; v44 = ((struct s_142dd8080_44 *)(v44->f0x199e0_64))) {
                        if (v44->f0x0_32 != v43) continue;
                        if ((v44->f0x199c8_8 & 1) != 0) break;
                        v45 = *(uint32_u *)&local_e8[48];
                        if (v45 == 0x1ffff) {
                            v46 = 0x1ffff;
                        } else {
                            v47 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
                            v48 = v45 & 0x1ffff;
                            v49 = (void *)v47->f0x28_64;
                            v50 = *(uint32_u *)(((char *)(v49)) + ((uint64_t)v48 << 2));
                            if ((~v50 & v47->f0x30_32) != 0) {
                                v46 = 0x1ffff;
                            } else if ((v50 & 0x7fe0000) != (v45 & 0xfffe0000) || v47->f0x0_64 == 0) {
                                v46 = 0x1ffff;
                            } else {
                                v51 = v47->f0x8_32;
                                v52 = (v48 * v51 / v51) & 0x1ffff;
                                v46 = (*(uint32_u *)(((char *)(v49)) + ((uint64_t)v52 << 2)) & 0xfffe0000) | v52;
                            }
                        }
                        *(uint32_u *)local_210 = v43;
                        *(uint32_u *)&local_210[4] = v46;
                        *(ptr_u *)local_230 = local_210;
                        *(ptr_u *)&local_230[8] = (void *)sub_142dd8620;
                        *(ptr_u *)&local_230[16] = (void *)sub_1401167b0;
                        *(ptr_u *)&local_230[24] = (void *)sub_140004380;
                        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_230)));
                        break;
                    }
                }
                local_1e8 = (uint64_t)&g_1467149b0;
                v53 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_e8));
                goto L_b19;
            }
        }
    }
    v54 = a1->f0xfc_32;
    if (v54 == 0x1ffff) {
        v55 = NULL;
    } else {
        v56 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v57 = v54 & 0x1ffff;
        v58 = *(uint32_u *)(v56->f0x28_64 + ((uint64_t)v57 << 2));
        if ((~v58 & v56->f0x30_32) != 0) {
            v55 = NULL;
        } else if ((v58 & 0x7fe0000) != (v54 & 0xfffe0000)) {
            v55 = NULL;
        } else {
            v55 = (struct s_142dd8080_33 *)(v57 * v56->f0x8_32 + v56->f0x0_64);
        }
    }
    v59 = a1->f0x58_32;
    if (v3) {
        v60 = 0;
    } else {
        v60 = v1->f0x184_32;
    }
    VCALL(a1, 15)(a1, local_208);
    ((struct class_146283d50 *)((struct class_146283d50 *)&local_1e8))->ctor_2(v2, local_208, v55, v60, v59);
    if (v2 != NULL) {
        *(uint32_u *)&local_e8[60] = v2->f0xa0_32;
    } else if (v55 != NULL) {
        *(uint32_u *)&local_e8[60] = v55->f0xa0_32;
    }
    sub_140dbdf50(((struct s_140185da0_0 *)(local_a8)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_1e8)), ((struct s_140057960_0 *)(local_a8)));
    local_1e8 = (uint64_t)&g_1467149b0;
    v53 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_e8));
L_b19:
    if (v53 != NULL) {
        sub_1450cb0e0(v53, local_e8);
    }
    *(uint64_u *)local_e8 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_1e8))->dtor();
    return;
}

void sub_142dd8550(struct s_142dd8550_0 *a1, void *a2)
{
    uint32_t v1, v2;

    if (a1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 9)   != 0) {
            v1 = a1->f0x80_32;
            if (v1 != 0) {
                v2 = v1;
                *(uint32_u *)a2 = v2;
                return;
            }
        }
    }
    v2 = 0x11de9f6c;
    *(uint32_u *)a2 = v2;
    return;
}

uint64_t sub_142dd8590(struct s_142dd8590_0 *a1, struct s_142dd8590_1 *a2, void *a3)
{
    uint32_t v1, v3;
    uint64_t v2;

    if (a1 != NULL) {
        v1 = a1->f0x2a0_32;
        if (v1 != 0) {
            v2 = v1;
            *(uint32_u *)a3 = v2;
            return v2;
        }
    }
    if (a2 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 9)   != 0) {
            v3 = a2->f0x88_32;
            if (v3 != 0) {
                v2 = v3;
                *(uint32_u *)a3 = v2;
                return v2;
            }
        }
    }
    v2 = 0x80f7d327;
    *(uint32_u *)a3 = v2;
    return v2;
}

void sub_142dd85e0(struct s_142dd85e0_0 *a1, void *a2)
{
    uint32_t v1, v2;

    if (a1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 1))(a1, 9)   != 0) {
            v1 = a1->f0x84_32;
            if (v1 != 0) {
                v2 = v1;
                *(uint32_u *)a2 = v2;
                return;
            }
        }
    }
    v2 = 0x34cd0874;
    *(uint32_u *)a2 = v2;
    return;
}

void sub_142dd8620(struct s_142dd8620_0 *a1)
{
    struct s_142dd8620_32 *v1;
    uint32_t v2, v3, v5, v9, v10;
    struct s_142dd8620_33 *v4;
    void *v6;
    uint64_t v7;
    struct s_142dd8620_34 *v8;
    uint8_t local_d8[200];

    v1 = ((struct s_140948260_0 *)(*(ptr_u *)&g_14a9e9058));
    v2 = v1->f0x80_32;
    if (v2 == 0) {
        return;
    }
    v3 = a1->f0x0_32;
    v4 = ((struct s_142dd8620_33 *)(*(ptr_u *)(v1->f0x78_64 + ((uint64_t)(v3 % v2) << 3))));
    for (;;) {
        if (v4 == NULL) break;
        if (v4->f0x0_32 != v3) goto continue_142dd865d;
        v5 = a1->f0x4_32;
        v6 = ((char *)((void *)v4)) + 16;
        if (v5 == 0x1ffff) {
            v7 = 0;
        } else {
            v8 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v9 = v5 & 0x1ffff;
            v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
            if ((~v10 & v8->f0x30_32) != 0) {
                v7 = 0;
            } else if ((v10 & 0x7fe0000) != (v5 & 0xfffe0000)) {
                v7 = 0;
            } else {
                v7 = v9 * v8->f0x8_32 + v8->f0x0_64;
            }
        }
        sub_1424d34e0(((struct class_1461f6018 *)(local_d8)), 13, 0, v7, 1);
        sub_141642440(((struct s_14167eb70_0 *)(v6)), ((struct s_141642440_1 *)(local_d8)));
        break;
    continue_142dd865d:
        v4 = (struct s_142dd8620_33 *)v4->f0x199e0_64;
    }
    return;
}

void sub_142dd86f0(struct s_142dd86f0_0 *a1)
{
    struct s_142dd86f0_32 *v1;

    if (a1->f0x168_64 != 0) {
        if ((uint8_t)sub_142dd8740(((void *)(a1->f0xb0_64)), a1->f0xb8_16) == 0) {
            v1 = (struct s_142dd86f0_32 *)a1->f0x168_64;
            v1->f0x18_32 = 1;
            v1->f0x14_8 = 0;
        }
    }
    return;
}

int8_t sub_142dd8740(void *a1, uint16_t a2)
{
    uint64_t v1, v2, v4;
    struct s_142dd8740_32 *v3;

    if (a2 == 0) {
        return 0;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    for (;;) {
        v3 = ((struct s_140ae3e90_32 *)(*(ptr_u *)(((char *)(a1)) + v2)));
        v4 = sub_140ae4040(((struct s_140ae4040_0 *)(v3->f0x18_64)));
        if ((uint8_t)v4 != 0 && v3->f0xf8_32 != 2) break;
        v2 = v2 + 8;
        if (v1 == v2) {
            return 0;
        }
    }
    return 1;
}

void sub_142dd8790(uint32_t a1)
{
    struct s_142dd8790_32 *v1;

    v1 = (struct s_142dd8790_32 *)sub_141d40120(a1);
    if (v1 != NULL) {
        if (v1->f0x79_8 == 1) {
            v1->f0x7b_8 = v1->f0x7b_8 + 1;
            sub_141b14530(v1, *(uint32_u *)&g_14ab76cf0, a1); return;
        }
    }
    return;
}

void sub_142dd87d0(uint32_t a1)
{
    uint32_t v1, v3, v5, v6, v9, v11, v12, v13, v14;
    void *v2, *v7, *v10;
    uint128_t v4, v8;

    v1 = *(uint32_u *)&g_14ab76cf8;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab76d00;
    v3 = v1 - 1;
    v4 = (uint8_t)a1 & 0x7f;
    v5 = a1 >> 7;
    for (;;) {
        v6 = v5 & v3;
        v7 = ((char *)(v2)) + (uint64_t)v6 * 400;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_eq8x16(v8, v_shuffle8x16(v4, v4, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v9 != 0) {
            v10 = ((char *)(v7)) + 16;
            v11 = (uint16_t)v9;
            do {
                v12 = ctz32(v11);
                if (*(uint32_u *)(((char *)(v10)) + (uint64_t)v12 * 24) != a1) goto continue_142dd8832;
                v13 = v12 | (v6 << 4);
                if (v13 == -1) {
                    return;
                }
                sub_142dd8870(v13); return;
            continue_142dd8832:
                v14 = (v11 - 1) & v11;
                v11 = v14;
            } while (v11 != 0);
        }
        if (movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0)) != 0) break;
        v5 = v6 + 1;
    }
    return;
}

void sub_142dd8870(uint32_t a1)
{
    int32_t v1, v2, v3, v9, v10, v11, v12, v15, v23, v28, v29, v31, v32, v42, v49, v55, v58, v59, v76;
    uint64_t v4, v6, v14, v16, v24, v25, v34, v35, v38, v39, v43, v50, v51, v61, v62, v65, v66, v70, v77,
        v78;
    void *v5, *v7, *v17, *v18, *v19, *v20, *v21, *v22, *v26, *v27, *v30, *v33, *v36, *v37, *v40, *v44,
        *v45, *v46, *v47, *v48, *v52, *v53, *v54, *v56, *v57, *v60, *v63, *v64, *v67, *v68, *v69, *v71,
        *v72, *v73, *v74, *v75, *v79;
    uint128_t v8, v41;
    struct s_142dd8870_32 *v13;
    uint32_t local_44;

    v1 = a1 & 0xf;
    v2 = a1 >> 4;
    local_44 = v1;
    v3 = v2;
    for (;;) {
        v4 = v2;
        v5 = *(ptr_u *)&g_14ab76d00;
        v6 = v4 * 400;
        v7 = ((char *)(v5)) + v6;
        v8 = *(uint128_t *)v7;
        v9 = movemask8x16(v_select8x16(v8, v_neg8x16(v8), v8) & v_ne8x16(v8, 0));
        v10 = v9 == 0 ? 16 : ctz32(v9);
        if (__builtin_expect(!!(v2 != v3), 0)) {
            if (v10 == 0) break;
            v11 = *(uint32_u *)&g_14ab76cf8;
            v12 = v11 + 0x1ffffff;
            v13 = ((struct s_14076b190_32 *)(((char *)(v7)) + 16));
            v14 = 0;
            while ((v15 = (v13->f0x0_32 >> 7) & v12, v3 - v15 + (v3 < v15 ? v11 : 0) > (v2 < v15 ? v11 : 0) + (v2 - v15))) {
                v14 = v14 + 1;
                if (v10 == v14) {
                    v16 = v10;
                    goto L_b63;
                }
                v13 = ((struct s_14076b190_32 *)(((char *)((void *)v13)) + 24));
            }
            v17 = ((char *)(v5)) + (uint64_t)v3 * 400;
            *(uint8_t *)(((char *)(v17)) + v1) = *(uint8_t *)(((char *)(v7)) + v14);
            v18 = ((char *)(v17)) + (uint64_t)v1 * 24;
            v19 = ((char *)(v18)) + 16;
            *(uint32_u *)v19 = v13->f0x0_32;
            if (v13 != v19) {
                v20 = ((char *)(v18)) + 32;
                v21 = *(ptr_u *)v20;
                v22 = ((char *)(v18)) + 28;
                v23 = *(uint32_u *)v22;
                if (v23 != 0) {
                    v24 = (uint64_t)v23 << 3;
                    v25 = 0;
                    do {
                        v26 = *(ptr_u *)(((char *)(v21)) + v25);
                        if (v26 != NULL) {
                            VCALL(v26, 0)(v26, 1);
                        }
                        v25 = v25 + 8;
                    } while (v24 != v25);
                    v21 = *(ptr_u *)v20;
                }
                *(uint32_u *)v22 = 0;
                if (v21 != NULL) {
                    sub_144d9c130(((uint64_t)(v21)));
                }
                *(uint64_u *)v20 = 0;
                v27 = ((char *)(v18)) + 24;
                *(uint32_u *)v27 = 0;
                v28 = v13->f0xc_32;
                v29 = v13->f0x8_32;
                if (__builtin_expect(!!(((v29 != 0) | (v28 == 0)) != 1), 1)) {
                    v30 = (void *)sub_144d9c140(8, (uint64_t)v28 << 3);
                    *(ptr_u *)v20 = v30;
                    if (__builtin_expect(!!(v30 == NULL), 1)) {
                        __trap("bp");
                    }
                    *(uint32_u *)v27 = v28;
                    v31 = v13->f0xc_32;
                    if (v31 == 0) {
                        v32 = 0;
                    } else {
                        v33 = (void *)v13->f0x10_64;
                        v34 = (uint64_t)v31 << 3;
                        v35 = 0;
                        do {
                            v36 = ((char *)(v30)) + v35;
                            if (v36 != NULL) {
                                v37 = ((char *)(v33)) + v35;
                                v38 = *(uint64_u *)v37;
                                *(uint64_u *)v37 = 0;
                                *(uint64_u *)v36 = v38;
                            }
                            v35 = v35 + 8;
                        } while (v34 != v35);
                        v39 = 0;
                        do {
                            v40 = *(ptr_u *)(((char *)(v33)) + v39);
                            if (v40 != NULL) {
                                VCALL(v40, 0)(v40, 1);
                            }
                            v39 = v39 + 8;
                        } while (v34 != v39);
                        v32 = v13->f0xc_32;
                        v30 = *(ptr_u *)v20;
                    }
                    v13->f0x8_32 = 0;
                    *(uint32_u *)v27 = v13->f0x8_32;
                    *(uint32_u *)v22 = v32;
                    v13->f0xc_32 = 0;
                    if (v30 != NULL) {
                        sub_144d9c130(((uint64_t)(v30)));
                    }
                } else {
                    *(uint32_u *)v27 = v29;
                    *(uint32_u *)v22 = v28;
                    v13->f0xc_32 = 0;
                }
                *(uint64_u *)v20 = v13->f0x10_64;
                *(uint64_u *)v20 = 0;
                v13->f0x10_64 = 0;
                v13->f0x8_32 = 0;
            }
            v7 = (void *)(*(uint64_u *)&g_14ab76d00 + v6);
            v41 = *(uint128_t *)v7;
            v42 = movemask8x16(v_select8x16(v41, v_neg8x16(v41), v41) & v_ne8x16(v41, 0));
            v16 = v42 == 0 ? 16 : ctz32(v42);
        } else {
            v16 = v10;
            v14 = v1;
        }
        v1 = v16 - 1;
        if (v1 != (uint32_t)v14) {
            local_44 = v1;
            v43 = (uint32_t)v14;
            v44 = ((char *)(v7)) + v43 * 24;
            *(uint8_t *)(((char *)(v7)) + v43) = *(uint8_t *)(((char *)(v7)) + v1);
            v45 = ((char *)(v7)) + (uint64_t)v1 * 24;
            *(uint32_u *)(((char *)(v44)) + 16) = *(uint32_u *)(((char *)(v45)) + 16);
            v46 = ((char *)(v44)) + 32;
            v47 = *(ptr_u *)v46;
            v48 = ((char *)(v44)) + 28;
            v49 = *(uint32_u *)v48;
            if (__builtin_expect(!!(v49 != 0), 1)) {
                v50 = (uint64_t)v49 << 3;
                v51 = 0;
                do {
                    v52 = *(ptr_u *)(((char *)(v47)) + v51);
                    if (v52 != NULL) {
                        VCALL(v52, 0)(v52, 1);
                    }
                    v51 = v51 + 8;
                } while (v50 != v51);
                v47 = *(ptr_u *)v46;
            }
            *(uint32_u *)v48 = 0;
            if (v47 != NULL) {
                sub_144d9c130(((uint64_t)(v47)));
            }
            *(uint64_u *)v46 = 0;
            v53 = ((char *)(v44)) + 24;
            *(uint32_u *)v53 = 0;
            v54 = ((char *)(v45)) + 28;
            v55 = *(uint32_u *)v54;
            if (v55 != 0) {
                v56 = ((char *)(v45)) + 24;
                if (*(uint32_u *)v56 == 0) {
                    *(uint64_u *)v46 = 0;
                    *(uint32_u *)v53 = 0;
                    v57 = (void *)sub_144d9c140(8, (uint64_t)v55 << 3);
                    *(ptr_u *)v46 = v57;
                    if (v57 == NULL) {
                        __trap("bp");
                    }
                    *(uint32_u *)v53 = v55;
                    v58 = *(uint32_u *)v54;
                    if (v58 == 0) {
                        v59 = 0;
                    } else {
                        v60 = *(ptr_u *)(((char *)(v45)) + 32);
                        v61 = (uint64_t)v58 << 3;
                        v62 = 0;
                        do {
                            v63 = ((char *)(v57)) + v62;
                            if (v63 != NULL) {
                                v64 = ((char *)(v60)) + v62;
                                v65 = *(uint64_u *)v64;
                                *(uint64_u *)v64 = 0;
                                *(uint64_u *)v63 = v65;
                            }
                            v62 = v62 + 8;
                        } while (v61 != v62);
                        v66 = 0;
                        do {
                            v67 = *(ptr_u *)(((char *)(v60)) + v66);
                            if (v67 != NULL) {
                                VCALL(v67, 0)(v67, 1);
                            }
                            v66 = v66 + 8;
                        } while (v61 != v66);
                        v59 = *(uint32_u *)v54;
                        v57 = *(ptr_u *)v46;
                    }
                    *(uint32_u *)v56 = 0;
                    *(uint32_u *)v53 = *(uint32_u *)v56;
                    *(uint32_u *)v48 = v59;
                    *(uint32_u *)v54 = 0;
                    if (v57 == NULL) goto L_b62;
                    sub_144d9c130(((uint64_t)(v57)));
                    goto L_b62;
                }
            }
            v68 = ((char *)(v45)) + 24;
            *(uint32_u *)v53 = *(uint32_u *)v68;
            *(uint32_u *)v68 = 0;
            *(uint32_u *)v48 = v55;
            *(uint32_u *)v54 = 0;
        L_b62:
            *(uint64_u *)v46 = 0;
            v69 = ((char *)(v45)) + 32;
            *(uint64_u *)v69 = 0;
            *(uint64_u *)v46 = *(uint64_u *)v69;
            *(uint32_u *)(((char *)(v45)) + 24) = 0;
            v3 = v4;
        } else {
            local_44 = v14;
            v3 = v4;
            v1 = v14;
        }
    L_b63:
        if ((uint32_t)v16 != 16) {
            v5 = *(ptr_u *)&g_14ab76d00;
            break;
        }
        v2 = (v2 + 1) & (*(uint32_u *)&g_14ab76cf8 - 1);
    }
    v70 = (uint64_t)v3 * 400 + (uint64_t)v5;
    *(uint8_t *)(v1 + v70) = 128;
    v71 = (void *)(v70 + (uint64_t)v1 * 24);
    v72 = ((char *)(v71)) + 24;
    v73 = ((char *)(v71)) + 32;
    v74 = *(ptr_u *)v73;
    v75 = ((char *)(v71)) + 28;
    v76 = *(uint32_u *)v75;
    if (v76 != 0) {
        v77 = (uint64_t)v76 << 3;
        v78 = 0;
        do {
            v79 = *(ptr_u *)(((char *)(v74)) + v78);
            if (v79 != NULL) {
                VCALL(v79, 0)(v79, 1);
            }
            v78 = v78 + 8;
        } while (v77 != v78);
        v74 = *(ptr_u *)v73;
    }
    *(uint32_u *)v75 = 0;
    if (v74 != NULL) {
        sub_144d9c130(((uint64_t)(v74)));
    }
    *(uint32_u *)v72 = 0;
    *(uint64_u *)v73 = 0;
    *(uint32_u *)&g_14ab76cfc = *(uint32_u *)&g_14ab76cfc - 1;
    return;
}

int32_t sub_142dd8d50(struct s_141fe8630_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    void *v1, *v2;
    uint32_t v3, v5;
    bool v4;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (uint32_t)sub_141fe8630(a1);
    v4 = v3 != 3;
    v5 = v4 ? (uint32_t)0 : 7;
    *(uint32_u *)a2 = v5;
    *(uint32_u *)a3 = v4 ? (uint32_t)0 : 19;
    *(uint32_u *)a4 = (uint64_t)(v3 == 3) * 9;
    *(uint32_u *)v1 = v4 ? (uint32_t)0 : 10;
    *(uint32_u *)v2 = v4 ? (uint32_t)0 : 11;
    return v5;
}

int32_t sub_142dd8dc0(struct s_142dd8dc0_0 *a1)
{
    uint64_t v1, v10, v11, v16, v17, v26, v27, v32, v33, v34, v37;
    uint32_t v2, v3, v7, v8, v12, v14, v18, v20, v31, v35, v36, v38, v39, v41, v42;
    struct s_142dd8dc0_32 *v4;
    struct s_142dd8dc0_33 *v5;
    uint16_t v6, v13, v21;
    void *v9, *v15, *v25, *v40;
    struct s_142dd8dc0_34 *v19;
    uint8_t v22, v23, v24, v28;
    struct s_142dd8dc0_35 *v29;
    struct s_142dd8dc0_36 *v30;
    uint32_t local_9c;
    uint32_t local_98;
    uint8_t local_94[4];
    uint8_t local_90[12];
    uint32_t local_84;
    uint32_t local_80;
    uint8_t local_7c[24];
    uint32_t local_64;
    uint32_t local_60;
    uint8_t local_5c[12];
    uint8_t local_4c[4];
    uint8_t local_48[4];
    uint32_t local_44;

    if ((int32_t)sub_142dd72e0(((void *)(a1->f0xf0_64)), a1->f0xf8_16, 2) < 1) {
        return 0;
    }
    sub_1401b13b0(a1, &local_44);
    v1 = sub_140083270(a1->f0x18c_32);
    v2 = local_44;
    if (__builtin_expect(!!((((v2 & 0x400084) == 0) | ((((uint8_t)v2 & 4) == 0) & ~(uint8_t)v1)) != 0), 0)) {
        return 0;
    }
    v3 = a1->f0x2d8_32;
    v4 = (struct s_142dd8dc0_32 *)sub_142f04fe0(v3);
    if (v4 == NULL) {
        return 0;
    }
    *(uint32_u *)&local_7c[16] = v2;
    *(ptr_u *)&local_5c[4] = v4;
    *(uint32_u *)local_5c = 0;
    *(uint32_u *)local_7c = 0;
    local_60 = 0;
    v5 = (struct s_142dd8dc0_33 *)sub_142dd8d50(((struct s_140314900_32 *)(v4->f0x8_64)), local_48, local_4c, local_5c, ((uint64_t)(local_7c)), ((uint64_t)(&local_60)));
    v6 = a1->f0xe8_16;
    if (v6 == 0) {
        v7 = 0;
        v8 = 0;
    } else {
        v9 = (void *)a1->f0xe0_64;
        v10 = (uint32_t)v6 << 3;
        v11 = 0;
        v8 = 0;
        v7 = 0;
        do {
            v5 = ((struct s_14023a120_0 *)(*(ptr_u *)(((char *)(v9)) + v11)));
            v12 = v5->f0x11c_32;
            if (v12 != 0) {
                v8 = v8 + 1;
                v5 = (struct s_142dd8dc0_33 *)sub_141a6efe0(v12, ((void *)(v5->f0x120_64)));
                v7 = v7 + (v12 == (uint32_t)(uint64_t)v5);
            }
            v11 = v11 + 8;
        } while (v10 != v11);
    }
    *(uint32_u *)&local_7c[20] = v7;
    v13 = a1->f0x48_16;
    *(ptr_u *)&local_7c[4] = a1;
    if (v13 == 0) {
        *(uint32_u *)local_94 = 0;
        v14 = 0;
    } else {
        v15 = (void *)a1->f0x40_64;
        v16 = (uint32_t)v13 << 3;
        v17 = 0;
        v18 = 0;
        v14 = 0;
        do {
            v19 = ((struct s_1401a2420_33 *)(*(ptr_u *)(((char *)(v15)) + v17)));
            v20 = v19->f0xe4_32;
            if (v20 != 0) {
                v18 = v18 + 1;
                v5 = (struct s_142dd8dc0_33 *)sub_141a6efb0(((struct s_140001550_33 *)(((char *)((void *)v19)) + 224)));
                v14 = v14 + ((uint32_t)(uint64_t)v5 == v20);
            }
            v17 = v17 + 8;
        } while (v16 != v17);
        a1 = ((struct s_1401b13b0_0 *)(*(ptr_u *)&local_7c[4]));
        *(uint32_u *)local_94 = ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v18 != 0);
    }
    v21 = a1->f0x58_16;
    if (v21 == 0) {
        v22 = (uint8_t)sub_142f693f0(v3, 0x3a15db98);
        local_98 = 0;
        local_9c = 0;
        v23 = 0;
        v24 = 0;
    } else {
        v25 = (void *)a1->f0x50_64;
        v26 = (uint32_t)v21 << 3;
        local_98 = 0;
        local_9c = 0;
        *(uint32_u *)&local_90[4] = 0;
        *(uint32_u *)&local_90[8] = 0;
        v27 = 0;
        v28 = 1;
        do {
            v29 = ((struct s_142dd8dc0_35 *)(*(ptr_u *)(((char *)(v25)) + v27)));
            if (v29 == NULL || v29->f0x10c_32 == 0) goto continue_b28;
            if ((v28 & 1) != 0 && v29->f0xd3_8 == 1) {
                v28 = (uint8_t)sub_142dd9620(v29) == 0 ? 0 : (uint32_t)v28;
            }
            v30 = (struct s_142dd8dc0_36 *)v29->f0x18_64;
            if (v30 == NULL) goto continue_b28;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v30, 1))(v30, 3)   == 0) goto continue_b28;
            v31 = v30->f0xb0_32;
            if (v31 == 2) {
                *(uint32_u *)&local_90[4] = *(uint32_u *)&local_90[4] + 1;
                v32 = sub_142dd9620(v29);
                local_98 = local_98 + (uint8_t)v32;
            } else if (v31 == 1) {
                *(uint32_u *)&local_90[8] = *(uint32_u *)&local_90[8] + 1;
                v33 = sub_142dd9620(v29);
                local_9c = local_9c + (uint8_t)v33;
            }
        continue_b28:
            v27 = v27 + 8;
        } while (v26 != v27);
        v23 = *(uint32_u *)&local_90[4] != 0;
        v24 = *(uint32_u *)&local_90[8] != 0;
        v34 = sub_142f693f0(*(uint32_u *)(*(uint64_u *)&local_7c[4] + 728), 0x3a15db98);
        v22 = v34;
        if ((v28 & 1) == 0) {
            if (__builtin_expect(!!((uint8_t)v34 == 0), 1)) {
                return 0;
            }
            v35 = *(uint32_u *)local_7c;
            if (!((*(uint32_u *)(*(uint64_u *)&local_5c[4] + ((uint64_t)(v35 >> 5) << 2) + 16) >> (v35 & 0x1f)) & 1)) {
                return 0;
            }
            a1 = ((struct s_1401b13b0_0 *)(*(ptr_u *)&local_7c[4]));
            v22 = 1;
        } else {
            a1 = ((struct s_1401b13b0_0 *)(*(ptr_u *)&local_7c[4]));
        }
    }
    v36 = a1->f0x2d8_32;
    v37 = sub_142f68f90(v36, 0xc24c3f65);
    local_80 = 0;
    v38 = *(uint32_u *)&local_7c[20];
    local_84 = 0;
    *(uint32_u *)local_90 = 0;
    local_64 = 0;
    sub_142dd97e0(v36, v23, v8, v38, ((uint64_t)(&local_64)), ((uint64_t)(&local_80)), ((uint64_t)(&local_84)), ((uint64_t)(local_90)));
    if (v8 != 0 && v38 < local_64) {
        return 0;
    }
    if (v22 == 0) {
        if ((*(uint8_t *)local_94 & (v14 < local_80)) != 0 || (v23 != 0 && local_98 < local_84) || (v24 & (local_9c < *(uint32_u *)local_90)) != 0) {
            return 0;
        }
        if (__builtin_expect(!!(((uint8_t)v37 & 4) == 0), 0)) {
            return 1;
        }
    } else {
        v39 = *(uint32_u *)local_5c;
        v40 = *(ptr_u *)&local_5c[4];
        if (((!((*(uint32_u *)(((char *)(v40)) + ((uint64_t)(v39 >> 5) << 2) + 16) >> (v39 & 0x1f)) & 1) & *(uint8_t *)local_94) == 1 && v14 < local_80) || ((v41 = *(uint32_u *)local_7c, ((v23 ^ 1) | ((*(uint32_u *)(((char *)(v40)) + ((uint64_t)(v41 >> 5) << 2) + 16) >> (v41 & 0x1f)) & 1)) == 0) && local_98 < local_84) || (v24 & (local_9c < *(uint32_u *)local_90)) != 0) {
            return 0;
        }
        if (((uint8_t)v37 & 4) == 0 || (v42 = local_60, (((uint32_t)1 << ((uint8_t)v42 & 0x1f)) & *(uint32_u *)(((char *)(v40)) + ((uint64_t)(v42 >> 5) << 2) + 16)) != 0)) {
            return 1;
        }
    }
    if ((*(uint32_u *)&local_7c[16] >> 23) & 1) {
        return 1;
    }
    return 0;
}

int32_t sub_142dd9230(struct s_142dd9230_0 *a1)
{
    uint64_t rbx;
    uint32_t v1, v2, v16, v19;
    uint64_t v3, v8, v9, v13, v14, v21, v22, v24;
    bool v4;
    uint16_t v5, v11, v18;
    uint8_t v6;
    void *v7, *v12, *v20;
    struct s_142dd9230_32 *v10;
    struct s_142dd9230_33 *v15;
    struct s_142dd9230_34 *v17;
    struct s_142dd9230_35 *v23;
    uint32_t local_44;

    if ((int32_t)sub_142dd72e0(((void *)(a1->f0xf0_64)), a1->f0xf8_16, 2) < 1) {
        v1 = 0;
    } else {
        sub_1401b13b0(a1, &local_44);
        v2 = local_44;
        if ((v2 >> 23) & 1) {
            return (rbx & 0xffffffffffffff00) | 1;
        }
        v3 = sub_140083270(a1->f0x18c_32);
        v4 = ((uint8_t)v2 & 4) == 0;
        if ((v2 & 0x400084) == 0 || (v4 & ((uint8_t)v3 ^ 1)) != 0) {
            return 0;
        }
        v5 = a1->f0x48_16;
        if (v5 == 0) {
            v6 = 1;
        } else {
            v7 = (void *)a1->f0x40_64;
            v8 = (uint32_t)v5 << 3;
            v9 = 0;
            v6 = 1;
            do {
                v10 = ((struct s_1401a2420_33 *)(*(ptr_u *)(((char *)(v7)) + v9)));
                if ((uint32_t)sub_141a6efb0(((struct s_140001550_33 *)(((char *)((void *)v10)) + 224))) != 0) {
                    return 1;
                }
                if ((v6 & 1) == 0) {
                    v6 = 0;
                } else {
                    v6 = v10->f0xe4_32 == 0;
                }
                v9 = v9 + 8;
            } while (v8 != v9);
        }
        v11 = a1->f0xe8_16;
        if (v11 != 0) {
            v12 = (void *)a1->f0xe0_64;
            v13 = (uint32_t)v11 << 3;
            v14 = 0;
            do {
                v15 = ((struct s_14023a120_0 *)(*(ptr_u *)(((char *)(v12)) + v14)));
                v16 = v15->f0x11c_32;
                if ((uint32_t)sub_141a6efe0(v16, ((void *)(v15->f0x120_64))) != 0) {
                    v17 = (struct s_142dd9230_34 *)(uint64_t)v16;
                    return ((uint64_t)v17 & 0xffffffffffffff00) | 1;
                }
                v14 = v14 + 8;
                v6 = v6 & (v16 == 0);
            } while (v13 != v14);
        }
        v18 = a1->f0x58_16;
        if (v18 == 0) {
            v19 = v2 & 4;
            return ((uint64_t)(v19 >> 2) & 0xffffffffffffff00) | ((uint8_t)(v19 >> 2) & v6);
        }
        v20 = (void *)a1->f0x50_64;
        v21 = (uint32_t)v18 << 3;
        v22 = 0;
        do {
            v23 = ((struct s_142dd9230_35 *)(*(ptr_u *)(((char *)(v20)) + v22)));
            v17 = (struct s_142dd9230_34 *)v23->f0x18_64;
            if (v17 == NULL) goto continue_b28;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 1))(v17, 3)   == 0 || v17->f0xb0_32 != 2) goto continue_b28;
            if ((uint8_t)sub_142dd96b0(((struct class_14637de80 *)(v23))) != 0) {
                return ((uint64_t)v17 & 0xffffffffffffff00) | 1;
            }
            if ((v6 & 1) == 0) {
                v6 = 0;
            } else {
                v24 = sub_142dd9750(((struct class_14637de80 *)(v23)));
                v6 = (uint8_t)v24 ^ 1;
            }
        continue_b28:
            v22 = v22 + 8;
        } while (v21 != v22);
        v19 = v2 & 4;
        v1 = ((uint64_t)(v19 >> 2) & 0xffffffffffffff00) | ((uint8_t)(v19 >> 2) & v6);
    }
    return v1;
}

int8_t sub_142dd93e0(struct s_142dd93e0_0 *a1)
{
    uint64_t v1, v5, v6, v9;
    uint32_t v2, v8;
    uint16_t v3;
    void *v4;
    struct s_142dd93e0_32 *v7;
    uint32_t local_24;

    if ((int32_t)sub_142dd72e0(((void *)(a1->f0xf0_64)), a1->f0xf8_16, 2) < 1) {
        return 0;
    }
    sub_1401b13b0(a1, &local_24);
    v1 = sub_140083270(a1->f0x18c_32);
    v2 = local_24;
    if (__builtin_expect(!!((((v2 & 0x400084) == 0) | ((((uint8_t)v2 & 4) == 0) & ~(uint8_t)v1)) != 0), 0)) {
        return 0;
    }
    v3 = a1->f0x48_16;
    if (v3 == 0) {
        return 0;
    }
    v4 = (void *)a1->f0x40_64;
    v5 = (uint32_t)v3 << 3;
    v6 = 0;
    do {
        v7 = ((struct s_1401a2420_33 *)(*(ptr_u *)(((char *)(v4)) + v6)));
        v8 = v7->f0xe4_32;
        if (v8 == 0) goto continue_b6;
        v9 = sub_141a6efb0(((struct s_140001550_33 *)(((char *)((void *)v7)) + 224)));
        if ((uint32_t)v9 == v8) {
            return 1;
        }
    continue_b6:
        v6 = v6 + 8;
    } while (v5 != v6);
    return 0;
}

int32_t sub_142dd9490(struct s_142dd9490_0 *a1)
{
    uint64_t v1, v2, v6, v7, v9;
    uint32_t v3;
    uint16_t v4;
    void *v5;
    uint8_t v8;
    struct s_142dd9490_32 *v10;
    struct s_142dd9490_33 *v11;
    uint32_t local_3c;

    if ((int32_t)sub_142dd72e0(((void *)(a1->f0xf0_64)), a1->f0xf8_16, 2) < 1) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    sub_1401b13b0(a1, &local_3c);
    v2 = sub_140083270(a1->f0x18c_32);
    v3 = local_3c;
    if ((((v3 & 0x400084) == 0) | ((((uint8_t)v3 & 4) == 0) & ~(uint8_t)v2)) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v4 = a1->f0x58_16;
    if (v4 == 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v6 = (uint32_t)v4 << 3;
    v5 = (void *)a1->f0x50_64;
    v7 = 0;
    v8 = 1;
    v9 = 0;
    do {
        v10 = ((struct s_142dd8dc0_35 *)(*(ptr_u *)(((char *)(v5)) + v7)));
        if (v10 == NULL) goto continue_b11;
        if (v10->f0xd3_8 == 1) {
            v8 = v8 & (uint8_t)sub_142dd9620(v10);
        }
        v11 = (struct s_142dd9490_33 *)v10->f0x18_64;
        if (v11 == NULL) goto continue_b11;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 1))(v11, 3)   != 0 && v11->f0xb0_32 == 2) {
            v9 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 | (uint8_t)sub_142dd9620(v10));
        }
    continue_b11:
        v7 = v7 + 8;
    } while (v6 != v7);
    v1 = (v9 & 0xffffffffffffff00) | ((uint8_t)v9 & v8);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

int32_t sub_142dd9590(struct s_142dd9590_0 *a1)
{
    uint32_t v1;
    uint32_t local_14;

    if ((int32_t)sub_142dd72e0(((void *)(a1->f0xf0_64)), a1->f0xf8_16, 2) < 1) {
        v1 = 0;
    } else {
        sub_1401b13b0(a1, &local_14);
        v1 = (local_14 >> 23) & 1;
    }
    return v1;
}

int32_t sub_142dd95e0(void *a1, void *a2)
{
    struct s_142dd95e0_32 *v1;
    uint32_t v2;
    uint128_t local_18;

    local_18 = *(uint128_t *)(((char *)(a1)) + 416);
    v1 = (struct s_142dd95e0_32 *)sub_141702a90(&local_18, 1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x10_32;
    }
    *(uint32_u *)a2 = v2;
    return v2;
}

int8_t sub_142dd9620(struct s_142dd9620_0 *a1)
{
    uint32_t v1, v6, v7;
    uint8_t v2;
    void *v3;
    struct s_142dd9620_32 *v4;
    uint64_t v5;

    if ((a1->f0x123_8 & 1) == 0) {
        return 0;
    }
    v1 = a1->f0x10c_32;
    v2 = 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = (void *)a1->f0x110_64;
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
    v5 = 0;
    do {
        v6 = *(uint32_u *)(((char *)(v3)) + (v5 << 2));
        if (v6 == 0x1ffff) goto continue_142dd969b;
        v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
        if ((~v7 & v4->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v6 & 0xfffe0000) && v4->f0x0_64 != 0 && !((*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v5 >> 6) << 3) + 280) >> (v5 & 0x3f)) & 1)) {
            return 0;
        }
    continue_142dd969b:
        v5 = v5 + 1;
    } while (v1 != v5);
    return v2;
}

int8_t sub_142dd96b0(struct s_142dd96b0_0 *a1)
{
    int32_t v1, v4, v7, v8, v10, v12;
    uint8_t v2;
    void *v3, *v6;
    struct s_142dd96b0_32 *v5;
    uint64_t v9, v11;

    v1 = a1->f0x10c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x110_64;
        v2 = 1;
        v4 = *(uint32_u *)v3;
        if (v4 == 0x1ffff) {
            return v2 & 1;
        }
        v5 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v6 = (void *)v5->f0x28_64;
        v7 = v5->f0x30_32;
        v8 = v4;
        v9 = 1;
        do {
            v10 = *(uint32_u *)(((char *)(v6)) + ((uint64_t)(v8 & 0x1ffff) << 2));
            if ((~v10 & v7) != 0 || (v10 & 0x7fe0000) != (v8 & 0xfffe0000) || v5->f0x0_64 == 0 || (v11 = v9 - 1, (*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v11 >> 6) << 3) + 280) >> (v11 & 0x3f)) & 1)) {
                return v2 & 1;
            }
            v2 = v9 < v1;
            if (v9 == v1) {
                return v2 & 1;
            }
            v12 = *(uint32_u *)(((char *)(v3)) + (v9 << 2));
            v8 = v12;
            v9 = v9 + 1;
        } while (v8 != 0x1ffff);
    }
    return v2 & 1;
}

int8_t sub_142dd9750(struct s_142dd9750_0 *a1)
{
    uint32_t v1, v6, v7;
    uint8_t v2;
    void *v3;
    struct s_142dd9750_32 *v4;
    uint64_t v5;

    v1 = a1->f0x10c_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x110_64;
        v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abbe2e8));
        v5 = 0;
        v2 = 1;
        do {
            v6 = *(uint32_u *)(((char *)(v3)) + (v5 << 2));
            if (v6 == 0x1ffff) goto continue_142dd97c2;
            v7 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v6 & 0x1ffff) << 2));
            if ((~v7 & v4->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v6 & 0xfffe0000) && v4->f0x0_64 != 0 && !((*(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)v5 >> 6) << 3) + 280) >> (v5 & 0x3f)) & 1)) {
                return v2 & 1;
            }
        continue_142dd97c2:
            v5 = v5 + 1;
            v2 = v5 < v1;
        } while (v5 != v1);
    }
    return v2 & 1;
}

void sub_142dd97e0(uint32_t a1, uint8_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v2, *v3, *v4;
    uint32_t v5, v6, v7, v8;

    v1 = (void *)a5;
    v2 = (void *)a6;
    v3 = (void *)a7;
    v4 = (void *)a8;
    if ((uint8_t)sub_142f693f0(a1, 0x3a15db98) == 0) {
        v5 = a3 < 3 ? a3 : 3;
        v6 = v5;
        v7 = v5 - 1 >= a4;
        v8 = a2 ^ 1;
    } else {
        v6 = 0;
        v7 = 1;
        v8 = 0;
    }
    *(uint32_u *)v1 = v6;
    *(uint32_u *)v2 = v7;
    *(uint32_u *)v3 = 1;
    *(uint32_u *)v4 = v8;
    return;
}

void sub_142dd9870(struct s_142dd9870_0 *a1, void *a2)
{
    int32_t v1;
    struct s_142dd9870_32 *v2;

    if (a1->f0xe0_32 != 0) {
        v1 = a1->f0x58_32;
        if (v1 <= 254) {
            v2 = (struct s_142dd9870_32 *)sub_142dd9a90(((struct s_140003fc0_0 *)(((char *)(a2)) + 56)), (uint8_t)v1);
            v2->f0x10_32 = a1->f0xe0_32;
        }
    }
    return;
}

void sub_142dd98b0(uint8_t a1, uint32_t a2, struct s_142dd98b0_2 *a3)
{
    if (a2 != 3) {
        if (__builtin_expect(!!((a1 & 0xe0) == 0), 0)) {
            a3->f0x54_32 = a3->f0x54_32 & rol32(0xfffffffe, a1 & 0x1f);
            return;
        }
    } else if ((a1 & 0xe0) == 0) {
        a3->f0x54_32 = a3->f0x54_32 | ((uint32_t)1 << (a1 & 0x1f));
        return;
    }
    return;
}

void sub_142dd98e0(struct s_142dd98e0_0 *a1, void *a2)
{
    int32_t v1;
    struct s_142dd98e0_32 *v2;

    if (a1->f0xc0_32 != 0) {
        v1 = a1->f0x58_32;
        if (v1 <= 254) {
            v2 = (struct s_142dd98e0_32 *)sub_142dd9920(((struct s_140003fc0_0 *)(((char *)(a2)) + 88)), (uint8_t)v1);
            v2->f0x10_32 = a1->f0xc0_32;
        }
    }
    return;
}

void *sub_142dd9920(struct s_142dd9920_0 *a1, uint8_t a2)
{
    void *v1;

    v1 = (void *)sub_142dd9960(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
    if (v1 == NULL) {
        return sub_142dd9990(a1, a2);
    }
    return v1;
}

void *sub_142dd9960(uint32_t a1, void *a2, int32_t a3)
{
    uint64_t v1, v2;

    if (a3 > 254) {
        a2 = NULL;
        return a2;
    }
    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 3) + (v1 << 4);
        do {
            if (*(uint8_t *)(((char *)(a2)) + 8) == (uint8_t)a3) {
                return a2;
            }
            a2 = ((char *)(a2)) + 24;
            v2 = v2 - 24;
        } while (v2 != 0);
    }
    a2 = NULL;
    return a2;
}

struct class_146622fa8 *sub_142dd9990(struct s_142dd9990_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v8, v11;
    void *v6, *v9, *v10;
    struct class_146622fa8 *v12;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 != NULL) {
                    v10 = ((char *)(v6)) + v8;
                    *(uint8_t *)(((char *)(v9)) + 8) = *(uint8_t *)(((char *)(v10)) + 8);
                    *(ptr_u *)v9 = (void *)&g_146622fa8;
                    *(uint32_u *)(((char *)(v9)) + 16) = *(uint32_u *)(((char *)(v10)) + 16);
                }
                v8 = v8 + 24;
            } while (v7 != v8);
            do {
                VCALL(v6, 0)(v6, 0);
                v6 = ((char *)(v6)) + 24;
                v7 = v7 - 24;
            } while (v7 != 0);
        }
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    v12 = (struct class_146622fa8 *)(v3 + (uint64_t)(uint32_t)v2 * 24);
    if (v3 != 0) {
        ((struct class_146622fa8 *)(v12))->ctor();
    }
    *(uint8_t *)(((char *)((void *)v12)) + 8) = a2;
    return v12;
}

void *sub_142dd9a90(struct s_142dd9a90_0 *a1, uint8_t a2)
{
    void *v1;

    v1 = (void *)sub_142dd9960(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
    if (v1 == NULL) {
        return sub_142dd9ad0(a1, a2);
    }
    return v1;
}

struct class_146622f98 *sub_142dd9ad0(struct s_142dd9ad0_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v8, v11;
    void *v6, *v9, *v10;
    struct class_146622f98 *v12;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 != NULL) {
                    v10 = ((char *)(v6)) + v8;
                    *(uint8_t *)(((char *)(v9)) + 8) = *(uint8_t *)(((char *)(v10)) + 8);
                    *(ptr_u *)v9 = (void *)&g_146622f98;
                    *(uint32_u *)(((char *)(v9)) + 16) = *(uint32_u *)(((char *)(v10)) + 16);
                }
                v8 = v8 + 24;
            } while (v7 != v8);
            do {
                VCALL(v6, 0)(v6, 0);
                v6 = ((char *)(v6)) + 24;
                v7 = v7 - 24;
            } while (v7 != 0);
        }
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    v12 = (struct class_146622f98 *)(v3 + (uint64_t)(uint32_t)v2 * 24);
    if (v3 != 0) {
        ((struct class_146622f98 *)(v12))->ctor();
    }
    *(uint8_t *)(((char *)((void *)v12)) + 8) = a2;
    return v12;
}

void *sub_142dd9bd0(struct s_142dd9bd0_0 *a1, uint8_t a2)
{
    void *v1;

    v1 = (void *)sub_142dd9960(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
    if (v1 == NULL) {
        return sub_142dd9c10(a1, a2);
    }
    return v1;
}

struct class_146622f88 *sub_142dd9c10(struct s_142dd9c10_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v9, v12;
    void *v6, *v8, *v10, *v11;
    struct class_146622f88 *v13;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
            v8 = ((char *)(v6)) + 16;
            v9 = 0;
            do {
                v10 = (void *)(v3 + v9);
                if (v10 != NULL) {
                    v11 = ((char *)(v8)) + v9;
                    *(uint8_t *)(((char *)(v10)) + 8) = *(uint8_t *)(((char *)(v11)) - 8);
                    *(ptr_u *)v10 = (void *)&g_146622f88;
                    *(uint32_u *)(((char *)(v10)) + 16) = *(uint32_u *)v11;
                    *(uint8_t *)(((char *)(v10)) + 20) = *(uint8_t *)(((char *)(v11)) + 4);
                }
                v9 = v9 + 24;
            } while (v7 != v9);
            do {
                VCALL(v6, 0)(v6, 0);
                v6 = ((char *)(v6)) + 24;
                v7 = v7 - 24;
            } while (v7 != 0);
        }
        v12 = a1->f0x8_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    v13 = (struct class_146622f88 *)(v3 + (uint64_t)(uint32_t)v2 * 24);
    if (v3 != 0) {
        ((struct class_146622f88 *)(v13))->ctor();
    }
    *(uint8_t *)(((char *)((void *)v13)) + 8) = a2;
    return v13;
}

void *sub_142dd9d10(struct s_142dd9d10_0 *a1, uint8_t a2)
{
    void *v1;

    v1 = (void *)sub_142dd9960(a1->f0x4_32, ((void *)(a1->f0x8_64)), a2);
    if (v1 == NULL) {
        return sub_142dd9d50(a1, a2);
    }
    return v1;
}

struct class_146622f78 *sub_142dd9d50(struct s_142dd9d50_0 *a1, uint8_t a2)
{
    uint32_t v1, v4, v5;
    uint64_t v2, v3, v7, v8, v11;
    void *v6, *v9, *v10;
    struct class_146622f78 *v12;

    v1 = a1->f0x4_32;
    if (v1 != a1->f0x0_32) {
        v2 = v1;
        v3 = a1->f0x8_64;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = sub_144d9c140(8, ((uint64_t)v4 << 3) + ((uint64_t)v4 << 4));
        v5 = a1->f0x4_32;
        if (v5 != 0) {
            v6 = (void *)a1->f0x8_64;
            v7 = ((uint64_t)v5 << 3) + ((uint64_t)v5 << 4);
            v8 = 0;
            do {
                v9 = (void *)(v3 + v8);
                if (v9 != NULL) {
                    v10 = ((char *)(v6)) + v8;
                    *(uint8_t *)(((char *)(v9)) + 8) = *(uint8_t *)(((char *)(v10)) + 8);
                    *(ptr_u *)v9 = (void *)&g_146622f78;
                    *(uint32_u *)(((char *)(v9)) + 16) = *(uint32_u *)(((char *)(v10)) + 16);
                }
                v8 = v8 + 24;
            } while (v7 != v8);
            do {
                VCALL(v6, 0)(v6, 0);
                v6 = ((char *)(v6)) + 24;
                v7 = v7 - 24;
            } while (v7 != 0);
        }
        v11 = a1->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        a1->f0x8_64 = v3;
        a1->f0x0_32 = v4;
        v2 = a1->f0x4_32;
    }
    a1->f0x4_32 = v2 + 1;
    v12 = (struct class_146622f78 *)(v3 + (uint64_t)(uint32_t)v2 * 24);
    if (v3 != 0) {
        ((struct class_146622f78 *)(v12))->ctor();
    }
    *(uint8_t *)(((char *)((void *)v12)) + 8) = a2;
    return v12;
}

struct s_142dd9e50_0 *sub_142dd9e50(struct s_142dd9e50_0 *a1, struct s_142dd9e50_1 *a2)
{
    uint32_t v1, v2;
    void *v3, *v5, *v6, *v7, *v8, *v9;
    uint64_t v4;

    a1->f0x0_32 = a2->f0x0_32;
    *(uint128_u *)&a1->f0x8_32 = 0;
    v1 = a2->f0xc_32;
    v2 = a2->f0x8_32;
    if (__builtin_expect(!!(((v2 != 0) | (v1 == 0)) != 1), 0)) {
        v3 = (void *)sub_144d9c140(4, (uint64_t)v1 << 2);
        a1->f0x10_64 = (uint64_t)v3;
        if (v3 == NULL) {
            __trap("bp");
        }
        a1->f0x8_32 = v1;
        memcpy(v3, ((void *)(a2->f0x10_64)), (uint64_t)a2->f0xc_32 << 2);
        v4 = a1->f0x10_64;
        a1->f0x8_64 = a2->f0x8_64;
        a2->f0x8_64 = 0;
        if (v4 != 0) {
            sub_144d9c130(v4);
        }
    } else {
        a1->f0x8_32 = v2;
        a1->f0xc_32 = v1;
        a2->f0xc_32 = 0;
    }
    v5 = ((char *)((void *)a2)) + 32;
    a1->f0x10_64 = 0;
    a1->f0x10_64 = a2->f0x10_64;
    a2->f0x10_64 = 0;
    a2->f0x8_32 = 0;
    v6 = ((char *)((void *)a1)) + 32;
    a1->f0x18_32 = a2->f0x18_32;
    *(uint128_u *)v6 = 0;
    sub_142dd5ca0(((struct s_142dd5ca0_0 *)(v6)), ((struct s_142dd5ca0_1 *)(v5)));
    v7 = ((char *)((void *)a1)) + 48;
    *(uint128_u *)v7 = 0;
    sub_142dd5dd0(((struct s_142dd5dd0_0 *)(v7)), ((struct s_142dd5dd0_1 *)(((char *)((void *)a2)) + 48)));
    v8 = ((char *)((void *)a1)) + 64;
    *(uint128_u *)v8 = 0;
    sub_142dd5f00(((struct s_142dd5f00_0 *)(v8)), ((struct s_142dd5f00_1 *)(((char *)((void *)a2)) + 64)));
    v9 = ((char *)((void *)a1)) + 96;
    *(uint128_u *)(((char *)((void *)a1)) + 80) = *(uint128_u *)(((char *)((void *)a2)) + 80);
    *(uint128_u *)v9 = 0;
    sub_142dd6030(((struct s_142dd6030_0 *)(v9)), ((struct s_142dd6030_1 *)(((char *)((void *)a2)) + 96)));
    return a1;
}
