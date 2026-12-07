#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004550.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/streaming/streaming_1400076c0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400092e0.h"
#include "americas/src/sub_story/game/audio/audio_1400093e0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000eac0.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002d3d0.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140032130.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051e30.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/task/ai_140062dd0.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/audio/audio_140075a70.h"
#include "americas/src/sub_story/game/audio/audio_140075fa0.h"
#include "americas/src/sub_story/game/audio/audio_140087e90.h"
#include "americas/src/sub_story/game/audio/audio_14008e7c0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4170.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c7ff0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f1480.h"
#include "americas/src/sub_story/game/physics/physics_1400f2070.h"
#include "americas/src/sub_story/game/renderer/renderer_14010a630.h"
#include "americas/src/sub_story/game/renderer/renderer_14010e250.h"
#include "americas/src/sub_story/game/audio/audio_140111480.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/audio/audio_14011b580.h"
#include "americas/src/sub_story/game/camera/camera_140138e50.h"
#include "americas/src/sub_story/game/camera/camera_14013b300.h"
#include "americas/src/sub_story/game/task/ai_14013f690.h"
#include "americas/src/sub_story/game/task/ai_1401416f0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/system/system_14019a000.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401ad1e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401cdb30.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401d7270.h"
#include "americas/src/sub_story/game/peds/peds_140217e10.h"
#include "americas/src/sub_story/game/script/script_14021e850.h"
#include "americas/src/sub_story/game/script/script_14021e940.h"
#include "americas/src/sub_story/game/scene/scene_140260450.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/animation/animation_140276630.h"
#include "americas/src/sub_story/game/system/system_1402a1be0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140309840.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/audio/audio_140327f80.h"
#include "americas/src/sub_story/game/scene/scene_1403283c0.h"
#include "americas/src/sub_story/game/audio/audio_14032c3a0.h"
#include "americas/src/sub_story/game/audio/audio_140355ca0.h"
#include "americas/src/sub_story/game/frontend/frontend_1403aa910.h"
#include "americas/src/sub_story/game/peds/peds_1404331b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140448850.h"
#include "americas/src/sub_story/game/streaming/streaming_140461050.h"
#include "americas/src/sub_story/game/system/system_14048dfc0.h"
#include "americas/src/sub_story/game/audio/audio_1404b5930.h"
#include "americas/src/sub_story/game/peds/peds_1404b8210.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/physics/physics_1406578a0.h"
#include "americas/src/sub_story/game/system/system_14067aab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e9390.h"
#include "americas/src/sub_story/game/scene/scene_1407f2800.h"
#include "americas/src/sub_story/game/camera/camera_14087ed50.h"
#include "americas/src/sub_story/game/text/text_1408b2780.h"
#include "americas/src/sub_story/game/system/system_1408ce2a0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2c3a0.h"
#include "americas/src/sub_story/game/system/system_140b21a00.h"
#include "americas/src/sub_story/game/peds/peds_140c18480.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140ea6450.h"
#include "americas/src/sub_story/game/vfx/vfx_140f5e5a0.h"
#include "americas/src/sub_story/game/frontend/frontend_141054c00.h"
#include "americas/src/sub_story/game/scene/scene_14107ffc0.h"
#include "americas/src/sub_story/game/vfx/vfx_14108dca0.h"
#include "americas/src/sub_story/game/audio/audio_1410e7090.h"
#include "americas/src/sub_story/game/renderer/renderer_1412bbba0.h"
#include "americas/src/sub_story/game/peds/peds_141433e40.h"
#include "americas/src/sub_story/game/audio/audio_141488430.h"
#include "americas/src/sub_story/game/text/text_1414bf9c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fa8a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14150e0f0.h"
#include "americas/src/sub_story/game/system/system_141b564a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/system/system_141b992a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d4a990.h"
#include "americas/src/sub_story/game/physics/physics_1420ad210.h"
#include "americas/src/sub_story/game/system/system_142111e00.h"
#include "americas/src/sub_story/game/physics/physics_142125a10.h"
#include "americas/src/sub_story/game/vfx/vfx_1421262b0.h"
#include "americas/src/sub_story/game/audio/audio_142143320.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249d9e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14249de00.h"
#include "americas/src/sub_story/game/vfx/vfx_14253df80.h"
#include "americas/src/sub_story/game/renderer/renderer_1425da060.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/script/script_142893900.h"
#include "americas/src/sub_story/game/renderer/renderer_142bb3e70.h"
#include "americas/src/sub_story/game/audio/audio_143ef80d0.h"
#include "americas/src/sub_story/game/system/system_14428ba90.h"
#include "americas/src/sub_story/game/system/system_14435bf80.h"
#include "americas/src/sub_story/game/audio/audio_144783180.h"
#include "americas/src/sub_story/game/physics/physics_144783320.h"
#include "americas/src/sub_story/game/vfx/vfx_144785d70.h"
#include "americas/src/sub_story/game/animation/crFrameFilters.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/animation/animation_1448a4d60.h"
#include "americas/src/sub_story/game/physics/physics_1448a5150.h"
#include "americas/src/sub_story/game/animation/animation_144953350.h"
#include "americas/src/sub_story/game/audio/audio_144a79dc0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a7a670.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a7ae40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144a7b750.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da0e70.h"
#include "americas/src/sub_story/game/network/network_144da40e0.h"
#include "americas/src/sub_story/game/network/network_144da45d0.h"
#include "americas/src/sub_story/game/network/network_144da4c60.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/physics/physics_144da5ae0.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"
#include "americas/src/sub_story/game/system/system_144daa460.h"
#include "americas/src/sub_story/game/network/network_144db6f30.h"
#include "americas/src/sub_story/game/renderer/renderer_144db8ed0.h"
#include "americas/src/sub_story/game/audio/audio_144dc9fb0.h"
#include "americas/src/sub_story/game/system/system_144de9000.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e28db0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/system/system_144e32030.h"
#include "americas/src/sub_story/game/system/system_144e32090.h"
#include "americas/src/sub_story/game/system/system_144e35140.h"
#include "americas/src/sub_story/game/system/system_144e3f340.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/system/system_144e3f530.h"
#include "americas/src/sub_story/game/peds/peds_144e3f570.h"
#include "americas/src/sub_story/game/peds/peds_144e6f680.h"
#include "americas/src/sub_story/game/peds/peds_144e6f6f0.h"
#include "americas/src/sub_story/game/peds/peds_144e702d0.h"
#include "americas/src/sub_story/game/audio/audio_144e7d5f0.h"
#include "americas/src/sub_story/game/audio/audio_144e96ad0.h"
#include "americas/src/sub_story/game/audio/audio_144e96af0.h"
#include "americas/src/sub_story/game/system/system_144e9e120.h"
#include "americas/src/sub_story/game/audio/audio_144ea3070.h"
#include "americas/src/sub_story/game/audio/audio_144eab9e0.h"
#include "americas/src/sub_story/game/audio/audio_144eac4a0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0a10.h"
#include "americas/src/sub_story/game/audio/audio_144eb7710.h"
#include "americas/src/sub_story/game/system/system_144ecbb70.h"
#include "americas/src/sub_story/game/system/system_144ecc3a0.h"
#include "americas/src/sub_story/game/system/system_144ecc3e0.h"
#include "americas/src/sub_story/game/physics/physics_144ee3000.h"
#include "americas/src/sub_story/game/renderer/renderer_144f180a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3b060.h"
#include "americas/src/sub_story/game/peds/peds_144f64580.h"
#include "americas/src/sub_story/game/physics/physics_144fb2690.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc9da0.h"
#include "americas/src/sub_story/game/audio/audio_144fc9dd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff1140.h"
#include "americas/src/sub_story/game/renderer/renderer_144ff5200.h"
#include "americas/src/sub_story/game/renderer/renderer_145002fc0.h"
#include "americas/src/sub_story/game/scene/scene_1450225d0.h"
#include "americas/src/sub_story/game/audio/audio_145024c20.h"
#include "americas/src/sub_story/game/physics/physics_14507bb70.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/task/ai_1450e4750.h"
#include "americas/src/sub_story/game/audio/audio_1450f2b70.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/physics/physics_14513ff40.h"
#include "americas/src/sub_story/game/task/ai_14516d800.h"
#include "americas/src/sub_story/game/task/ai_14516d840.h"
#include "americas/src/sub_story/game/peds/peds_145177280.h"
#include "americas/src/sub_story/game/peds/peds_145177300.h"
#include "americas/src/sub_story/game/audio/audio_1451e6a10.h"
#include "americas/src/sub_story/game/animation/animation_14521d3d0.h"
#include "americas/src/sub_story/game/animation/animation_14521d420.h"
#include "americas/src/sub_story/game/vfx/vfx_145233d50.h"
#include "americas/src/sub_story/game/scene/scene_1452b2a40.h"
#include "americas/src/sub_story/game/task/ai_1452f96d0.h"
#include "americas/src/sub_story/game/task/ai_1452fa2c0.h"
#include "americas/src/sub_story/game/task/ai_1452fa330.h"
#include "americas/src/sub_story/game/system/system_14535ce30.h"
#include "americas/src/sub_story/game/renderer/renderer_14536b2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14536d360.h"
#include "americas/src/sub_story/game/renderer/renderer_145528170.h"
#include "americas/src/sub_story/game/physics/physics_145567050.h"
#include "americas/src/sub_story/game/system/system_145592820.h"
#include "americas/src/sub_story/game/physics/physics_14559dad0.h"
#include "americas/src/sub_story/game/physics/physics_1455a2bb0.h"
#include "americas/src/sub_story/game/physics/physics_1455a7410.h"
#include "americas/src/sub_story/game/peds/peds_1455cfcc0.h"
#include "americas/src/sub_story/game/peds/peds_1455cfdf0.h"
#include "americas/src/sub_story/game/peds/peds_1455cfe00.h"
#include "americas/src/sub_story/game/network/network_1455d4450.h"
#include "americas/src/sub_story/game/network/network_1455d4510.h"
#include "americas/src/sub_story/game/network/network_1455d4520.h"
#include "americas/src/sub_story/game/network/network_1455d45c0.h"
#include "americas/src/sub_story/game/network/network_1455d50d0.h"
#include "americas/src/sub_story/game/network/network_1455d5150.h"
#include "americas/src/sub_story/game/network/network_1455d5190.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/peds/peds_145b92eb0.h"

int32_t sub_1448aa100(struct s_1448aa100_0 *a1, int32_t a2, uint32_t a3, struct s_1448aa100_3 *a4, uint8_t a5, uint8_t a6, uint8_t a7)
{
    uint64_t v1, v24, v25, v26, v38, v41, v47, v56, v58, v59;
    uint8_t v2, v4, v7, v9, v14, v17, v33, v40, v45, v54;
    void *v3, *v8, *v16, *v23, *v31, *v36, *v42, *v43, *v48, *v51, *v55;
    struct s_1448aa100_33 *v5;
    struct s_1448aa100_1 *v6, *v22;
    struct s_1448aa100_34 *v10;
    struct s_1400715f0_1 *v11;
    float v12;
    struct s_1448aa100_35 *v13;
    struct s_1448aa100_36 *v15;
    struct s_1448aa100_37 *v18;
    struct s_1448aa100_32 *v19, *v32;
    struct s_144ecc3e0_2 *v20;
    struct s_144e2ac90_0 *v21;
    int32_t v27, v28, v29, v30, v34, v57;
    struct s_1448aa100_38 *v35;
    struct s_1448aa100_39 *v37;
    bool v39;
    uint16_t v44, v46, v49, v50;
    struct s_1448aa100_40 *v52;
    struct s_1448aa100_41 *v53;
    uint8_t local_1af8[96];
    uint8_t local_1a98[1600];
    uint8_t local_1458[9];

    __chkstk();
    v1 = a3;
    v2 = *(uint8_t *)(a1->f0x20_64 + 211);
    if (__builtin_expect(!!((v2 & 1) != 0), 1)) {
        if ((v2 & 4) != 0) {
            v3 = (void *)a1->f0x28_64;
            v4 = *(uint8_t *)(((char *)(v3)) + *(uint8_t *)&g_14a952378 + 192);
            if (v4 != 255) {
                v5 = ((struct s_1448aa100_33 *)(*(ptr_u *)(((char *)(v3)) + ((uint64_t)v4 << 3) + 16)));
                if (v5 != NULL) {
                    v6 = (struct s_1448aa100_1 *)v5->f0x80_64;
                    if (v6 != NULL) {
                        sub_1448aa5a0(a1, v6);
                    }
                }
            }
        }
        v7 = a5;
        if ((v2 & 2) != 0) {
            v8 = (void *)a1->f0x28_64;
            v9 = *(uint8_t *)(((char *)(v8)) + *(uint8_t *)&g_149fee6b8 + 192);
            if (v9 != 255) {
                v10 = ((struct class_146560330 *)(*(ptr_u *)(((char *)(v8)) + ((uint64_t)v9 << 3) + 16)));
                if (v10 != NULL) {
                    sub_144ecc3a0(((struct s_144ecc3a0_0 *)(v10)), ((struct s_14005c400_32 *)(a1->f0x30_64)));
                    v11 = (struct s_1400715f0_1 *)sub_145024c20(v10);
                    if (v11 != NULL) {
                        sub_1400715f0(a1, v11, ((char *)((void *)v10)) + 72, 0, 0);
                    }
                    v12 = v10->f0x50_f32;
                    if (v12 > 0.0f) {
                        if (!(1e-6f >= v12)) {
                            if ((uint32_t)sub_144fb2690(v10, 0, 0x1fbfb701) >= 2) {
                                v13 = (struct s_1448aa100_35 *)sub_144eb0a10(v10->f0x20_32, ((void *)(v10->f0x28_64)), 0x1fbfb701, 1);
                                if (v13 != NULL) {
                                    if (v13->f0x28_64 == *(uint64_u *)(a1->f0x30_64 + 40)) {
                                        ((struct s_14005c400_16 * (*)(FD_ANYARGS))sub_14005c400)(a1, v13, ((char *)((void *)v10)) + 72, 1);
                                        *(uint128_u *)&local_1af8[40] = 0;
                                        sub_140087e90(a1, 0, v12, 1, 0, __unset(stack_30), __unset(stack_38), 0);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (v7 != 0) {
            v14 = a6;
            if ((v2 & 0x10) != 0) {
                v15 = ((struct s_14000b810_32 *)(*(ptr_u *)(a1->f0x28_64 + 128)));
                if (v15 != NULL && v15->f0x40_64 != 0) {
                    sub_1448aa630(a1);
                }
            }
            if (v14 == 0) {
                sub_1448aa700(a1, a7);
            }
        }
        v16 = (void *)a1->f0x28_64;
        v17 = *(uint8_t *)(((char *)(v16)) + *(uint8_t *)&g_14abc3ab0 + 192);
        if (v17 != 255) {
            v18 = ((struct s_1421262b0_33 *)(*(ptr_u *)(((char *)(v16)) + ((uint64_t)v17 << 3) + 16)));
            if (v18 != NULL) {
                v19 = (struct s_1448aa100_32 *)a1->f0x20_64;
                v20 = (struct s_144ecc3e0_2 *)v18->f0xb0_64;
                v21 = ((struct s_14001a000_35 *)(*(ptr_u *)(((char *)(v16)) + 168)));
                v22 = (struct s_1448aa100_1 *)a1->f0x30_64;
                v23 = ((char *)((void *)v18)) + 168;
                *(uint128_u *)&local_1af8[32] = 0;
                sub_144ecc3e0(v21, ((char *)((void *)v19)) + 112, v20, v22, *(uint64_u *)&local_1af8[32], __unset(stack_30));
                sub_1400715f0(a1, ((struct s_140034e90_1 *)(v23)), ((void *)(a1->f0x20_64 + 112)), 0, 0);
            }
        }
    }
    v24 = a1->f0x13148_64;
    v25 = a1->f0x156c8_32;
    *(uint32_u *)&local_1af8[68] = v2;
    *(uint64_u *)&local_1af8[80] = v24;
    *(uint64_u *)(((char *)((void *)a1)) + (v25 << 3) + 0x14a48) = v24;
    v26 = sub_1455d4450(a1, local_1a98);
    v27 = a1->f0x0_32;
    v28 = a4->f0x20_32;
    v29 = v27 * 120;
    *(uint64_u *)&local_1af8[88] = v29;
    v30 = v29 + (uint32_t)v26;
    if (v30 <= (uint32_t)sub_1455d4510(v28)) {
        *(uint64_u *)&local_1af8[72] = v25;
        v31 = (void *)sub_144e7d5f0(a4, v30);
        if (v31 == NULL) {
            v32 = (struct s_1448aa100_32 *)a1->f0x20_64;
            v33 = v32->f0xd4_8;
            v32->f0xd4_8 = ((v1 & 0xffffffffffffff00) | v33) + 1;
            if (__builtin_expect(!!((int8_t)v33 <= -1), 0)) {
                v32->f0xd5_8 = v32->f0xd5_8 & 0xfd;
            }
            v34 = (v1 & 0xffffffffffffff00) | (v33 >> 7);
            sub_1448aa830(a1);
            return v34;
        }
        sub_144e6f6f0(((void *)(*(uint64_u *)(a1->f0x20_64 + 152))), ((struct s_140086830_43 *)(local_1458)));
        v35 = ((struct s_140449220_37 *)(*(ptr_u *)local_1458));
        v35->f0x290_64 = (uint64_t)v31;
        if (*(uint8_t *)&local_1458[8] == 1) {
            sub_144d9dab0(((struct s_140004b40_0 *)(v35)));
        }
        v36 = ((char *)((void *)a1)) + 1352;
        v37 = ((struct s_140355ca0_33 *)(((char *)(v31)) + (uint32_t)v26));
        v38 = (uint64_t)v37 - (uint64_t)v36;
        v39 = v27 == 0;
        if (!v39) {
            v40 = (uint8_t)(a2 < 4 ? a2 : 4) + 1;
            v41 = 0;
            v42 = ((char *)((void *)a1)) + 1368;
            do {
                v43 = ((char *)(v36)) + v41 * 120;
                *(uint8_t *)(((char *)(v43)) + 12) = v40;
                *(uint8_t *)(((char *)(v43)) + 11) = a3;
                v44 = *(uint16_u *)(((char *)((void *)a1)) + (v41 << 1) + 64);
                v45 = *(uint8_t *)(((char *)(v43)) + 10);
                if (v45 != 0) {
                    v46 = (uint32_t)v44 >> 13;
                    v47 = 0;
                    do {
                        if (((uint8_t)v46 & 1) == 0) {
                            v48 = ((char *)(v42)) + (v47 << 3);
                            *(uint64_u *)v48 = *(uint64_u *)v48 + v38;
                        }
                        v47 = v47 + 1;
                        v46 = (uint32_t)v46 >> 1;
                    } while (v45 != v47);
                }
                v49 = v44 & 0x1fff;
                if (v49 == 0) goto continue_1448aa4a1;
                v50 = v49;
                v51 = ((char *)(v43)) + 40;
                for (;;) {
                    if (((uint8_t)v50 & 1) != 0) {
                        *(ptr_u *)v51 = ((char *)(v31)) + *(uint32_u *)(local_1af8 + ((uint64_t)*(uint32_u *)v51 << 2) + 96);
                    }
                    if (v50 > 1) {
                        v50 = (uint32_t)v50 >> 1;
                        v51 = ((char *)(v51)) + 8;
                    } else {
                        break;
                    }
                }
            continue_1448aa4a1:
                v41 = v41 + 1;
                v42 = ((char *)(v42)) + 120;
            } while (v41 != v27);
        }
        sub_1455d4520(a1, v31, local_1a98, v38);
        v52 = ((struct s_1400715f0_33 *)(*(ptr_u *)&local_1af8[80]));
        v53 = (struct s_1448aa100_41 *)a1->f0x38_64;
        v54 = v52->f0xa_8;
        v52->f0xa_8 = v54 + 1;
        *(ptr_u *)(((char *)((void *)v52)) + ((uint64_t)v54 << 3) + 16) = v53;
        v53->f0x8_16 = v53->f0x8_16 + 1;
        if ((*(uint8_t *)&local_1af8[68] & 1) != 0) {
            v55 = ((char *)(v31)) + *(uint32_u *)(local_1af8 + (*(uint64_u *)&local_1af8[72] << 2) + 96);
        } else {
            v55 = NULL;
        }
        v56 = *(uint32_u *)&local_1af8[88];
        v53->f0x38_64 = (uint64_t)v55;
        memcpy(v37, v36, v56);
        if (__builtin_expect(!!(v39), 0)) {
            v57 = 0;
            sub_144da40e0(local_1458, v57);
            return (v1 & 0xffffffffffffff00) | 1;
        }
        v57 = 0;
        v58 = v27;
        do {
            if (v37->f0x8_16 == 0 && v37->f0xa_8 != 0) {
                *(ptr_u *)(local_1af8 + ((uint64_t)v57 << 3) + 1696) = v37;
                v57 = v57 + 1;
            }
            v37 = ((struct s_140355ca0_33 *)(((char *)((void *)v37)) + 120));
            v58 = v58 - 1;
        } while (v58 != 0);
        sub_144da40e0(local_1458, v57);
    } else {
        v59 = a1->f0x20_64 + 213;
        *(uint8_t *)v59 = *(uint8_t *)v59 & 0xfd;
        sub_1448aa830(a1);
    }
    return (v1 & 0xffffffffffffff00) | 1;
}

void sub_1448aa5a0(struct s_1448aa5a0_0 *a1, void *a2)
{
    struct s_1448aa5a0_32 *v1;
    struct s_1448aa5a0_33 *v2;
    uint8_t v3;

    v1 = (struct s_1448aa5a0_32 *)sub_1400f2070(a1, 1);
    v1->f0x0_64 = (uint64_t)sub_14435ec20;
    v1->f0x8_32 = 0;
    v1->f0xc_16 = 1280;
    v2 = ((struct s_1400715f0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10_32 << 3) + 0x13148)));
    v3 = v2->f0xa_8;
    v2->f0xa_8 = v3 + 1;
    *(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)v3 << 3) + 16) = v1;
    v1->f0x8_16 = 1;
    v1->f0x28_32 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x14_32 << 2) + 0x156c8);
    v1->f0x30_64 = a1->f0x20_64;
    v1->f0x38_64 = (uint64_t)a2;
    v1->f0x40_32 = a1->f0x18_32;
    v1->f0x48_64 = a1->f0x20_64 + 176;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10_32 << 3) + 0x13148) = v1;
    return;
}

void sub_1448aa630(struct s_1448aa630_0 *a1)
{
    void *v1;
    struct s_1448aa630_32 *v2;
    uint32_t v3;
    uint64_t v4, v7, v8;
    struct s_1448aa630_33 *v5;
    struct s_1448aa630_34 *v6;

    v1 = (void *)a1->f0x28_64;
    v2 = ((struct s_142548340_3 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14ab7f600 + 192) << 3) + 16)));
    v3 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x14_32 << 2) + 0x156c8);
    v4 = v2->f0x71_8 != 0 ? (uint64_t)sub_1448ab040 : (uint64_t)sub_1448ab3f0;
    v5 = (struct s_1448aa630_33 *)sub_1400f2070(a1, 1);
    v5->f0x0_64 = v4;
    v5->f0x8_32 = 0;
    v5->f0xc_16 = 1280;
    v6 = ((struct s_1400715f0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10_32 << 3) + 0x13148)));
    v7 = v6->f0xa_8;
    v6->f0xa_8 = v7 + 1;
    *(ptr_u *)(((char *)((void *)v6)) + (v7 << 3) + 16) = v5;
    v5->f0x8_16 = 1;
    v5->f0x28_32 = v3;
    v5->f0x30_64 = v2->f0x60_64;
    v8 = *(uint64_u *)sub_145089470(((struct s_14002dec0_33 *)(a1->f0x20_64)));
    v5->f0x38_64 = v8 != 0 ? v8 + 32 : v8;
    v5->f0x40_64 = a1->f0x20_64 + 176;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10_32 << 3) + 0x13148) = v5;
    return;
}

void sub_1448aa700(struct s_1448aa700_0 *a1, uint8_t a2)
{
    void *v1;
    uint64_t v2, v9;
    uint8_t v3, v4, v6, v11;
    struct s_1448aa700_32 *v5;
    uint32_t v7;
    struct s_1448aa700_34 *v8;
    struct s_1448aa700_35 *v10;

    v1 = (void *)a1->f0x28_64;
    v2 = *(uint64_u *)(((char *)(v1)) + 176);
    if (v2 == 0) {
        return;
    }
    v3 = *(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192);
    if (v3 == 255) {
        v4 = 0;
    } else {
        v5 = ((struct s_1400f1480_34 *)(*(ptr_u *)(((char *)(v1)) + ((uint64_t)v3 << 3) + 16)));
        if (v5 == NULL) {
            v4 = 0;
        } else {
            v4 = (uint8_t)sub_14536b2c0(((struct s_14034c520_0 *)(v5->f0x80_64)));
        }
    }
    v6 = *(uint8_t *)(a1->f0x20_64 + 211);
    v7 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x14_32 << 2) + 0x156c8);
    v8 = (struct s_1448aa700_34 *)sub_1400f2070(a1, 1);
    v9 = a1->f0x30_64;
    v8->f0x0_64 = (uint64_t)sub_1448aa870;
    v8->f0xc_16 = 1280;
    v8->f0x8_32 = 0;
    v10 = ((struct s_1400715f0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10_32 << 3) + 0x13148)));
    v11 = v10->f0xa_8;
    v10->f0xa_8 = v11 + 1;
    *(ptr_u *)(((char *)((void *)v10)) + ((uint64_t)v11 << 3) + 16) = v8;
    v8->f0x8_16 = 1;
    v8->f0x28_32 = v7;
    v8->f0x30_64 = v9;
    v8->f0x38_64 = *(uint64_u *)(*(uint64_u *)(a1->f0x20_64 + 152) + 168);
    v8->f0x40_64 = v2;
    v8->f0x48_8 = v4;
    v8->f0x49_8 = (v6 >> 1) & 1;
    v8->f0x4a_8 = (v6 >> 2) & 1;
    v8->f0x4b_8 = a2;
    v8->f0x50_32 = a1->f0x18_32;
    v8->f0x58_64 = a1->f0x20_64 + 176;
    v8->f0x60_64 = a1->f0x28_64;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10_32 << 3) + 0x13148) = v8;
    return;
}

void sub_1448aa830(struct s_1448aa830_0 *a1)
{
    uint64_t v1, v4;
    struct s_1448aa830_32 *v2;
    uint16_t v3;

    if (a1->f0x4_32 != 0) {
        v1 = 0;
        do {
            v2 = ((struct s_140032130_34 *)(*(ptr_u *)(((char *)((void *)a1)) + (v1 << 3) + 0x15d10)));
            v3 = atomic_add16((uint64_t)&v2->f0x8_16, 0xffff);
            v4 = v1 + 1;
            *(uint64_u *)(((char *)((void *)v2)) + ((uint64_t)*(uint8_t *)(((char *)((void *)a1)) + v1 + 0x15d18) << 3) + 64) = 0;
            v1 = v4;
        } while (v1 < a1->f0x4_32);
    }
    return;
}

int8_t sub_1448aa870(struct s_1448aa870_0 *a1, uint128_t a2)
{
    struct s_1448aa870_32 *v1, *v8;
    uint128_t v2;
    uint32_t v3;
    uint64_t v4, v5, v14, v16, v17, v18, v19;
    struct s_144e3f530_1 *v6;
    uint8_t v7, v10, v11, v12, v13;
    struct s_1448aaa10_2 *v9;
    struct s_1448aaa10_1 *v15;
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint8_t local_c8[12];
    uint8_t local_b8[12];
    uint8_t local_a8[24];

    v1 = (struct s_1448aa870_32 *)a1->f0x58_64;
    v3 = a1->f0x50_32;
    v2 = a1->f0x48_64;
    v5 = a1->f0x28_64;
    v4 = a1->f0x40_64;
    v6 = (struct s_144e3f530_1 *)a1->f0x30_64;
    v7 = v1->f0xc_8;
    local_d8 = a1->f0x38_64;
    local_d0 = v4;
    v8 = v7 == 0 ? NULL : v1;
    if (v7 == 1) {
        QueryPerformanceCounter(local_a8);
        local_e0 = *(uint64_u *)local_a8;
        a2 = __clobbered_xmm1;
    }
    v9 = (struct s_1448aaa10_2 *)a1->f0x60_64;
    v10 = movemask32x4(v_sext8to32x4((uint32_t)v_eq8x16(v2, 0) ^ (uint32_t)v_eq32x4(a2, a2)));
    v11 = v10 & 4;
    v12 = (v10 & 2) >> 1;
    v13 = v11 >> 2;
    sub_144e3f530(((struct s_140034e90_1 *)(local_a8)), v6, v5);
    v14 = local_d8;
    v15 = (struct s_1448aaa10_1 *)local_d0;
    *(uint64_u *)local_b8 = 0;
    *(uint32_u *)&local_b8[8] = 0;
    *(uint64_u *)&local_a8[16] = v14;
    *(uint64_u *)local_c8 = 0;
    *(uint32_u *)&local_c8[8] = 0;
    v16 = sub_1448aaa10(((struct s_140034e90_1 *)(local_a8)), v15, v9, ((uint64_t)(local_b8)), ((uint64_t)(local_c8)), v10 & 1, v12, v13, v3, 0);
    if (v11 != 0 && v10 >> 3 != 0 && (uint8_t)v16 != 0) {
        sub_1448ab000(v15);
    }
    sub_144e3f340(((struct s_140034e90_1 *)(local_a8)));
    v17 = local_e0;
    if (v8 != NULL) {
        QueryPerformanceCounter(local_a8);
        v18 = *(uint64_u *)local_a8 - v17;
        v19 = atomic_add64((uint64_t)v8, v18);
    }
    return 1;
}

int32_t sub_1448aaa10(struct s_1448aaa10_0 *a1, struct s_1448aaa10_1 *a2, struct s_1448aaa10_2 *a3, uint64_t a4, uint64_t a5, uint8_t a6, uint8_t a7, uint8_t a8, uint32_t a9, uint8_t a10)
{
    uint64_t r13;
    float v1;
    uint8_t v2, v4, v5, v7, v20, v25, v26, v27, v32, v33, v39, v44;
    struct s_1448aaa10_32 *v3;
    uint64_t v6, v15, v16, v18, v22, v24, v28, v31, v40, v41, v45, v50;
    uint128_t v8, v9;
    struct s_1448aaa10_33 *v10;
    void *v11, *v29, *v34, *v35, *v37, *v42;
    struct s_1448aaa10_37 *v12;
    struct s_1448aaa10_38 *v13;
    uint32_t v14, v19, v21, v23;
    struct s_144e2abb0_3 *v17;
    struct s_1448aaa10_41 *v30;
    struct s_1448aaa10_42 *v36;
    struct s_1448aaa10_44 *v38;
    struct s_1448aaa10_43 *v43;
    struct s_1448aaa10_34 *v46;
    struct s_144e2abb0_3 *v47;
    struct s_1448aaa10_35 *v48;
    struct s_1448aaa10_36 *v49;
    uint64_t local_4258;
    uint64_t local_4250;
    uint8_t local_4248;
    uint8_t local_4240;
    uint32_t local_4238;
    uint64_t local_4230;
    uint8_t local_4220[32];
    uint8_t local_4200[72];
    uint32_t local_41b8;

    __chkstk();
    v1 = as_f32(a9);
    v2 = *(uint8_t *)(((char *)((void *)a3)) + *(uint8_t *)&g_14abc3ac0 + 192);
    if (v2 == 255) {
        v3 = NULL;
    } else {
        v3 = ((struct s_1400095e0_35 *)(*(ptr_u *)(((char *)((void *)a3)) + ((uint64_t)v2 << 3) + 16)));
    }
    v4 = a10;
    v5 = a8;
    v6 = (r13 & 0xffffffffffffff00) | v5;
    v7 = a7;
    v8 = insert128(0x3f800000, as_u32(1.0f / v1), 0, 32);
    v9 = (uint128_t)(uint32_t)-(int32_t)(0.0f < v1) & v8;
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(a2, 22))(a2, v8, 0.0)   != 0), 0)) {
        v10 = (struct s_1448aaa10_33 *)sub_144da4a60(a2);
        if (v10 != NULL) {
            v11 = (void *)v10->f0x18_64;
            if (v11 == NULL) {
                v10->f0x20_8 = 0;
            } else {
                *(uint8_t *)v11 = 0;
            }
        }
        *(uint64_u *)&local_4220[24] = a4;
        *(ptr_u *)&local_4220[8] = v3;
        v12 = (struct s_1448aaa10_37 *)a2->f0x170_64;
        if (v12 == NULL) {
            if (a2->f0x10_32 != 0) {
                v13 = (struct s_1448aaa10_38 *)a1->f0x8_64;
                v14 = v13->f0x30_32;
                if (v14 != 0) {
                    v6 = ((uint64_t)v14 << 2) + ((uint64_t)v14 << 3);
                    v15 = 0;
                    for (;;) {
                        v16 = sub_14010a630(((struct class_146208640 *)(a2)), *(uint32_u *)(v13->f0x0_64 + v15));
                        sub_144e25ab0(((struct class_146208640 *)(a2)), ((struct s_1402c5990_0 *)(&local_41b8)), (uint32_t)v16);
                        if (local_41b8 != 0) break;
                        v15 = v15 + 12;
                        if (v6 == v15) goto L_b21;
                    }
                    VCALL(a2, 138)(a2, 0, 0, 0, 0, 0);
                }
            }
        L_b21:
            v12 = (struct s_1448aaa10_37 *)a2->f0x170_64;
            v6 = (v6 & 0xffffffffffffff00) | a8;
        }
        v17 = (struct s_144e2abb0_3 *)sub_144e25940(v12, a2->f0x1a0_64);
        if (__builtin_expect(!!(v17 == NULL), 0)) {
            return 0;
        }
        *(uint64_u *)local_4220 = 0;
        if (__builtin_expect(!!(v12 == NULL), 0)) {
            v18 = 0;
        } else {
            v19 = a2->f0x10_32;
            v20 = (v19 == 0) | a6;
            v21 = (v6 & 0xffffffffffffff00) | v20;
            if (v20 != 0) {
                v22 = v19;
            } else {
                if (a8 == 0) {
                    v23 = *(uint32_u *)&g_146d82780 - 1;
                    if (__builtin_expect(!!(v12->f0x4d8_32 >= v23), 0)) {
                        v24 = v23;
                        v6 = (v6 & 0xffffffffffffff00) | a8;
                        v18 = 0;
                        goto L_b46;
                    }
                }
                sub_145022890(v12, v9);
                v22 = a2->f0x10_32;
            }
            v18 = ((uint64_t)v21 & 0xffffffffffffff00) | (v20 ^ 1);
            v25 = (uint32_t)v22 == 0;
            if (__builtin_expect(!!(((a8 ^ 1) | v25) != 0), 0)) {
                v24 = (v22 & 0xffffffffffffff00) | v25;
            } else {
                v24 = sub_1455a7410(a3);
                if ((uint8_t)v24 == 0) {
                    if (__builtin_expect(!!(*(uint64_u *)&local_4220[8] != 0), 0)) {
                        sub_144e2abb0(((struct s_14001a000_35 *)(a1->f0x10_64)), local_4220, ((struct s_140075a70_38 *)(a1->f0x8_64)), v17);
                        sub_144ecbb70(((struct s_1420ad210_0 *)(&local_41b8)), v17, a1->f0x0_64, local_4220);
                        sub_145567050(a2, ((struct s_1420ad210_0 *)(&local_41b8)), *(uint64_u *)(*(uint64_u *)&local_4220[8] + 32));
                        v24 = sub_144e2aa90(&local_41b8);
                        v18 = ((uint64_t)&local_41b8 & 0xffffffffffffff00) | 1;
                    }
                } else if (*(uint64_u *)&local_4220[8] != 0) {
                    sub_144e2abb0(((struct s_14001a000_35 *)(a1->f0x10_64)), local_4220, ((struct s_140075a70_38 *)(a1->f0x8_64)), v17);
                    sub_144ecbb70(((struct s_1420ad210_0 *)(&local_41b8)), v17, a1->f0x0_64, local_4220);
                    sub_14513ff40(a2, ((uint64_t)(&local_41b8)), ((struct s_1400716e0_0 *)(*(uint64_u *)(*(uint64_u *)&local_4220[8] + 32))));
                    v24 = sub_144e2aa90(&local_41b8);
                    v18 = ((uint64_t)&local_41b8 & 0xffffffffffffff00) | 1;
                    if ((a2->f0x1ba_8 & 0x10) != 0) {
                        v24 = VCALL(a2, 173)(a2);
                        if ((uint8_t)v24 != 0) {
                            v24 = sub_142143320(a3, a1);
                        }
                    }
                }
            }
            if (v20 != 0) {
                v6 = (v6 & 0xffffffffffffff00) | a8;
                goto L_b55;
            }
            v26 = a8;
            if (v26 != 0) {
                v27 = a2->f0x1ba_8;
                *(uint32_u *)&local_4220[20] = 0;
                v28 = (v6 & 0xffffffffffffff00) | (v27 >> 7);
                goto L_b48;
            }
            v6 = (v6 & 0xffffffffffffff00) | v26;
        L_b46:
            if ((a2->f0x1ba_8 & 0x20) != 0) goto L_b55;
            *(uint32_u *)&local_4220[20] = (v24 & 0xffffffffffffff00) | 1;
            v28 = 0;
        L_b48:
            v29 = *(ptr_u *)local_4220;
            if (v29 == NULL || *(uint64_u *)v29 == 0) {
                sub_144e2abb0(((struct s_14001a000_35 *)(a1->f0x10_64)), local_4220, ((struct s_140075a70_38 *)(a1->f0x8_64)), v17);
            }
            sub_14516d800(((struct class_146696f80 *)(&local_41b8)), v17, a1->f0x0_64, local_4220);
            v30 = ((struct s_1400095e0_35 *)(*(ptr_u *)&local_4220[8]));
            if (v30 == NULL) {
                v31 = 0;
            } else {
                v31 = v30->f0x20_64;
            }
            *(ptr_u *)local_4200 = &local_41b8;
            *(ptr_u *)&local_4200[8] = a1;
            *(uint64_u *)&local_4200[16] = v31;
            *(uint32_u *)&local_4200[24] = 1;
            *(uint8_t *)&local_4200[28] = v28;
            v32 = a8;
            v6 = (v28 & 0xffffffffffffff00) | v32;
            v33 = a6;
            *(uint8_t *)&local_4200[29] = *(uint32_u *)&local_4220[20];
            *(uint8_t *)&local_4200[30] = v32;
            *(uint8_t *)&local_4200[31] = v33;
            v34 = *(ptr_u *)&local_4220[24];
            *(uint8_t *)&local_4200[32] = (v12->f0x51b_8 & 4) == 0;
            *(uint8_t *)&local_4200[33] = v4;
            v35 = (void *)a5;
            *(uint128_u *)&local_4200[40] = *(uint128_u *)v34;
            *(uint128_u *)&local_4200[56] = *(uint128_u *)v35;
            sub_1426970e0(((struct class_146208640 *)(a2)), ((struct s_1426970e0_1 *)(local_4200)));
            v18 = (v18 & 0xffffffffffffff00) | ((uint8_t)v18 | (v4 ^ 1));
            sub_144e2aa90(&local_41b8);
        }
    L_b55:
        v36 = (struct s_1448aaa10_42 *)VCALL(a2, 172)(a2);
        if (v36 == NULL) {
            sub_144e2aa90(local_4220);
            return v18;
        }
        v37 = *(ptr_u *)local_4220;
        if (v37 == NULL || *(uint64_u *)v37 == 0) {
            sub_144e2abb0(((struct s_14001a000_35 *)(a1->f0x10_64)), local_4220, ((struct s_140075a70_38 *)(a1->f0x8_64)), v17);
        }
        sub_14516d800(((struct class_146696f80 *)(&local_41b8)), v17, a1->f0x0_64, local_4220);
        if ((uint8_t)sub_144ee3360(a3) == 0) {
            v38 = ((struct s_1400095e0_35 *)(*(ptr_u *)&local_4220[8]));
            v39 = a7;
            if (v38 == NULL) {
                v40 = 0;
            } else {
                v40 = v38->f0x20_64;
            }
            v41 = v36->f0xc_32;
            v42 = (void *)v36->f0x10_64;
            local_4238 = v9;
            local_4240 = v39;
            local_4248 = v6;
            local_4250 = v40;
            local_4258 = (uint64_t)a1;
            local_4230 = 0;
        } else {
            v43 = ((struct s_1400095e0_35 *)(*(ptr_u *)&local_4220[8]));
            v44 = a7;
            if (v43 == NULL) {
                v45 = 0;
            } else {
                v45 = v43->f0x20_64;
            }
            v41 = v36->f0xc_32;
            v42 = (void *)v36->f0x10_64;
            local_4230 = (uint64_t)a3;
            local_4238 = v9;
            local_4240 = v44;
            local_4248 = v6;
            local_4250 = v45;
            local_4258 = (uint64_t)a1;
        }
        sub_144ee3000(v41, v42, ((struct class_146696f80 *)(&local_41b8)), a2, local_4258, local_4250, local_4248, local_4240, local_4238, local_4230);
        sub_144e2aa90(&local_41b8);
        v18 = (v18 & 0xffffffffffffff00) | 1;
        sub_144e2aa90(local_4220);
        return v18;
    }
    v46 = (struct s_1448aaa10_34 *)a3->f0x80_64;
    if (v46 == NULL) {
        return 0;
    }
    v47 = (struct s_144e2abb0_3 *)v46->f0x40_64;
    if (((v47 == NULL) | v4) != 0) {
        return 0;
    }
    sub_14536d360(((struct class_146696f80 *)(&local_41b8)), v47, a1);
    v48 = ((struct s_1404331c0_32 *)(*(ptr_u *)&g_149fe6500));
    v49 = (struct s_1448aaa10_36 *)((fn_t)v48->f0x2b0_64)(((char *)((void *)v48)) + 664, a2);
    if (v49 == NULL) {
        sub_144e2aa90(&local_41b8);
        return 0;
    }
    if (v3 == NULL) {
        v50 = 0;
    } else {
        v50 = v3->f0x20_64;
    }
    sub_144ee3000(v49->f0xc_32, ((void *)(v49->f0x10_64)), ((struct class_146696f80 *)(&local_41b8)), a2, ((uint64_t)(a1)), v50, v5, v7, (uint32_t)v9, 0);
    sub_144e2aa90(&local_41b8);
    return 0;
}

void sub_1448ab000(struct s_1448ab000_0 *a1)
{
    if (a1 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 22))(a1)   != 0) {
            sub_140051e30(((struct s_140007c20_0 *)(a1->f0x170_64))); return;
        }
    }
    return;
}

int8_t sub_1448ab040(struct s_1448ab040_0 *a1)
{
    uint128_t xmm8;
    struct s_1448ab040_32 *v1;
    void *v2, *v5, *v12, *v16, *v20, *v32;
    uint128_t v3, v6, v7, v8, v9, v10, v11, v27, v28, v29, v30, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v47, v48, v49;
    int64_t v4;
    uint64_t v13, v17, v21, v24, v46;
    int16_t v14, v18, v22, v35;
    v256_t v15, v25, v26, v33, v34;
    int32_t v19, v31;
    int32_t v23;
    uint8_t local_148[48];
    uint8_t local_118[48];

    v1 = (struct s_1448ab040_32 *)a1->f0x30_64;
    if ((int32_t)v1->f0x1d4_32 < 1) {
        return 1;
    }
    v2 = (void *)a1->f0x28_64;
    v3 = v_eq32x4(xmm8, xmm8);
    v4 = 0;
    v5 = (void *)a1->f0x38_64;
    do {
        sub_144e35140(v1, (uint32_t)v4, local_148);
        v6 = *(uint128_t *)&local_148[16];
        v7 = *(uint128_t *)(((char *)(v2)) + ((uint64_t)((uint32_t)*(uint16_u *)v5 & 0x7fff) << 2));
        if (__builtin_expect(!!((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v6, u128(0xb58637bdb58637bd, 0xb58637bdb58637bd)), v7) & v_fcmp_ole32x4(v7, v_fadd32x4(v6, u128(0x358637bd358637bd, 0x358637bd358637bd)))) & 7) != 0), 1)) {
            v6 = v_select32x4(v_eq32x4(v3, v7), v6, v7);
            *(uint128_t *)&local_148[16] = v6;
        }
        v8 = *(uint128_t *)(((char *)(v2)) + ((uint64_t)((uint32_t)*(uint16_u *)(((char *)(v5)) + 2) & 0x7fff) << 2));
        v9 = v_select32x4(v_eq32x4(v3, v8), *(uint128_u *)local_148, v8);
        *(uint128_t *)local_148 = v9;
        v10 = *(uint128_t *)(((char *)(v2)) + ((uint64_t)((uint32_t)*(uint16_u *)(((char *)(v5)) + 4) & 0x7fff) << 2));
        v11 = v_select32x4(v_eq32x4(v3, v10), *(uint128_u *)&local_148[32], v10);
        *(uint128_t *)&local_148[32] = v11;
        v12 = (void *)v1->f0x0_64;
        v13 = v4 << 1;
        v14 = *(uint16_u *)(((char *)(v12)) + (int64_t)(int32_t)v1->f0x1d8_32 * 96 + v13 + 48);
        if (v14 != -1) {
            v15 = *(v256_u *)local_148;
            v16 = ((char *)(v12)) + (int64_t)v14 * 48;
            *(v256_u *)(((char *)(v16)) + 16) = *(v256_u *)&local_148[16];
            *(v256_u *)v16 = v15;
        }
        v17 = (uint64_t)*(uint16_u *)(((char *)(v5)) + 6) & 0x7ff;
        v18 = v17 == 2047 ? 0xffff : (uint32_t)v17;
        if (v17 != 2047) {
            v19 = v1->f0x1d8_32;
            v20 = (void *)v1->f0x0_64;
            v21 = (int64_t)v19 << 1;
            v22 = *(uint16_u *)(((char *)(v20)) + (int64_t)v19 * 96 + (v17 << 1) + 48);
            if (v22 == -1) {
                sub_144da5ae0(v1, local_118, (uint32_t)v18);
                v23 = v19;
                goto L_b11;
            }
            v24 = (int64_t)v22 * 48 + ((uint64_t)(uint32_t)v19 * 48 + (uint64_t)v20);
            v25 = *(v256_u *)(v24 + 48);
            v26 = *(v256_u *)(v24 + 64);
            v27 = trunc128_256(v26);
            v28 = extract128_256(v26, 128);
            v29 = trunc128_256(v25);
            v30 = extract128_256(v25, 128);
            v23 = v19;
        } else {
            v31 = v1->f0x1d8_32;
            v20 = (void *)v1->f0x0_64;
            v32 = ((char *)(v20)) + (uint64_t)(uint32_t)v31 * 48;
            v33 = *(v256_u *)v32;
            v34 = *(v256_u *)(((char *)(v32)) + 16);
            v27 = trunc128_256(v34);
            v28 = extract128_256(v34, 128);
            v29 = trunc128_256(v33);
            v30 = extract128_256(v33, 128);
            v21 = (int64_t)v31 << 1;
            v23 = v31;
        }
        *(v256_u *)&local_118[16] = concat256_128(v28, v27);
        *(v256_u *)local_118 = concat256_128(v30, v29);
    L_b11:
        v35 = *(uint16_u *)(((char *)(v20)) + v21 * 48 + v13 + 48);
        if (v35 != -1) {
            v36 = *(uint128_t *)local_118;
            v37 = v9 ^ u128(0x8000000080000000, 0x8000000080000000);
            v38 = *(uint128_t *)&local_118[32];
            v39 = v_shuffle32x4(v37, v9, 4, 1, 2, 7);
            v40 = v_shuffle32x4(v37, v9, 0, 5, 2, 7);
            v41 = v_shuffle32x4(v36, v36, 3, 3, 7, 7);
            v42 = (uint32_t)v36;
            v43 = v_fmul32x4(v6, v38);
            v44 = v_shuffle32x4(v36, v36, 1, 2, 4, 7);
            v45 = v_fadd32x4(v43, *(uint128_u *)&local_118[16]);
            v46 = (int64_t)v35 * 48 + ((uint64_t)v20 + (uint64_t)v23 * 48);
            *(uint128_t *)(v46 + 48) = v_fmuladd32x4(v_shuffle32x4(v39, v39, 1, 0, 7, 6), v_shuffle32x4(v36, v36, 2, 2, 6, 6), v_fmuladd32x4(v_shuffle64x2(v9, v37, 1, 2), v_shuffle32x4(v36, v36, 1, 1, 5, 5), v_fmuladd32x4(v_shuffle32x4(v40, v40, 3, 2, 5, 4), v_shuffle32x4(v42, v42, 0, 0, 0, 0), v_fmul32x4(v9, v41))));
            v47 = v_fneg32x4(v_shuffle32x4(v36, v36, 2, 0, 5, 7));
            v48 = v_fmuladd32x4(v47, v_shuffle32x4(v43, v43, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v43, v43, 2, 0, 5, 7), v44));
            v49 = v_fadd32x4(v48, v48);
            *(uint128_t *)(v46 + 64) = v_fadd32x4(v_fmuladd32x4(v49, v41, v45), v_fmuladd32x4(v47, v_shuffle32x4(v49, v49, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v49, v49, 2, 0, 5, 7), v44)));
            *(uint128_t *)(v46 + 80) = v_fmul32x4(v11, v38);
        }
        v4 = v4 + 1;
        v5 = ((char *)(v5)) + 12;
    } while (v4 < (int32_t)v1->f0x1d4_32);
    return 1;
}

int8_t sub_1448ab3f0(struct s_1448ab3f0_0 *a1)
{
    uint64_t r14;
    struct s_1448ab3f0_32 *v1, *v6;
    uint64_t v2, v4, v7, v8;
    struct s_144da5740_0 *v3;
    uint8_t v5;
    uint64_t local_30;

    v1 = (struct s_1448ab3f0_32 *)a1->f0x40_64;
    v2 = a1->f0x28_64;
    v3 = (struct s_144da5740_0 *)a1->f0x30_64;
    v4 = a1->f0x38_64;
    v5 = v1->f0xc_8;
    v6 = v5 != 0 ? v1 : NULL;
    if (v5 == 1) {
        QueryPerformanceCounter(&local_30);
        r14 = local_30;
    }
    sub_144da5740(v3, v2, ((void *)(v4)));
    if (v6 != NULL) {
        QueryPerformanceCounter(&local_30);
        v7 = local_30 - r14;
        v8 = atomic_add64((uint64_t)v6, v7);
    }
    return 1;
}

int8_t sub_1448ab470(struct s_1448ab470_0 *a1)
{
    struct s_1448ab470_32 *v1;
    int32_t v2;
    void *v3, *v4;
    struct s_145528170_2 *v5;
    uint8_t v6;
    uint64_t v7, v8, v9, v10;
    uint64_t local_50;

    v1 = (struct s_1448ab470_32 *)a1->f0x70_64;
    v2 = a1->f0x50_32;
    v3 = (void *)a1->f0x28_64;
    v4 = (void *)a1->f0x30_64;
    v5 = (struct s_145528170_2 *)a1->f0x48_64;
    v6 = a1->f0x58_8;
    if (v1->f0xbc_8 == 0) {
        sub_145528170(v3, v4, v5, v2, v6 != 0, 0);
    } else {
        v7 = *(uint64_u *)QueryPerformanceCounter;
        ((fn_t)v7)(&local_50);
        v8 = local_50;
        sub_145528170(v3, v4, v5, v2, v6 != 0, 0);
        ((fn_t)v7)(&local_50);
        v9 = local_50 - v8;
        v10 = atomic_add64((uint64_t)&v1->f0xb0_64, v9);
    }
    return 1;
}

int8_t sub_1448ab530(struct s_1448ab530_0 *a1)
{
    sub_1455d50d0(((void *)(a1->f0x28_64)), ((void *)(a1->f0x30_64)), a1->f0x68_32);
    return 1;
}

int8_t sub_1448ab550(struct s_1448ab550_0 *a1)
{
    sub_1455d45c0(((void *)(a1->f0x28_64)), ((void *)(a1->f0x30_64)), ((struct s_1425da160_2 *)(a1->f0x48_64)), a1->f0x50_32, a1->f0x58_8 != 0);
    return 1;
}

int8_t sub_1448ab580(struct s_1448ab580_0 *a1)
{
    sub_1448ad2e0(((void *)(a1->f0x28_64)), ((void *)(a1->f0x30_64)), ((void *)(a1->f0x38_64)), ((void *)(a1->f0x40_64)), a1->f0x48_64, a1->f0x50_32, a1->f0x60_32, a1->f0x58_8 != 0);
    return 1;
}

int8_t sub_1448ab5d0(struct s_1448ab5d0_0 *a1)
{
    sub_1448ad030(((void *)(a1->f0x28_64)), ((void *)(a1->f0x30_64)), ((void *)(a1->f0x38_64)), ((void *)(a1->f0x40_64)), a1->f0x48_64, a1->f0x60_32);
    return 1;
}

int8_t sub_1448ab610(struct s_1448ab610_0 *a1)
{
    sub_1448ac5d0(((void *)(a1->f0x28_64)), ((void *)(a1->f0x30_64)), ((void *)(a1->f0x38_64)), ((void *)(a1->f0x40_64)), a1->f0x48_64, a1->f0x50_32, a1->f0x60_32, a1->f0x58_8 != 0);
    return 1;
}

int8_t sub_1448ab660(struct s_1448ab660_0 *a1)
{
    sub_1452f96d0(a1->f0x28_64, a1->f0x30_64, ((void *)(a1->f0x38_64)), ((void *)(a1->f0x40_64)), a1->f0x48_64, a1->f0x68_64, a1->f0x50_32, a1->f0x58_8 != 0, a1->f0x60_32);
    return 1;
}

int8_t sub_1448ab6c0(struct s_1448ab6c0_0 *a1)
{
    sub_142125a10(a1->f0x28_64, a1->f0x30_64, ((void *)(a1->f0x38_64)), ((void *)(a1->f0x40_64)), a1->f0x48_64, a1->f0x68_64, a1->f0x60_32);
    return 1;
}

int8_t sub_1448ab700(struct s_1448ab700_0 *a1)
{
    sub_1448ab760(a1->f0x28_64, a1->f0x30_64, ((void *)(a1->f0x38_64)), ((void *)(a1->f0x40_64)), a1->f0x48_64, a1->f0x68_64, a1->f0x50_32, a1->f0x58_8 != 0, a1->f0x60_32);
    return 1;
}

void sub_1448ab760(uint64_t a1, uint64_t a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint32_t a7, uint8_t a8, uint32_t a9)
{
    struct s_1448ab760_32 *v1;
    struct s_1452fa2c0_0 *v2;
    uint8_t v3;
    void *v4, *v10, *v11, *v13, *v30, *v32, *v34, *v36, *v113, *v114, *v132, *v134, *v136, *v142, *v173,
        *v174, *v192, *v194, *v196, *v202, *v237, *v238, *v256, *v258, *v261, *v262, *v263, *v268, *v276,
        *v277, *v279, *v282, *v283, *v284, *v286, *v291, *v292, *v293, *v295;
    uint16_t v5, v16, v17, v18, v19, v119, v120, v121, v122, v179, v180, v181, v182, v233, v243, v244,
        v245, v246, v278;
    uint128_t v6, v7, v8, v20, v31, v33, v35, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86,
        v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103, v104,
        v105, v106, v107, v108, v109, v110, v111, v112, v133, v135, v137, v138, v139, v140, v141, v143,
        v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156, v157, v158, v159,
        v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172, v193, v195, v197,
        v198, v199, v200, v201, v203, v204, v205, v206, v207, v208, v209, v210, v211, v212, v213, v214,
        v215, v216, v217, v218, v219, v220, v221, v222, v223, v224, v225, v226, v227, v228, v229, v230,
        v231, v232, v234, v235, v236, v257, v259, v260, v264, v265, v266, v267, v269, v270, v271, v272,
        v273, v274, v275, v280, v294, v296, v297, v298, v299;
    uint32_t v9, v15, v21, v118, v123, v178, v183, v242, v247;
    uint64_t v12, v14, v22, v23, v24, v25, v26, v27, v28, v29, v115, v116, v117, v124, v125, v126, v127,
        v128, v129, v130, v131, v175, v176, v177, v184, v185, v186, v187, v188, v189, v190, v191, v239,
        v240, v241, v248, v249, v250, v251, v252, v253, v254, v255, v281, v285, v287, v288, v289, v290;
    uint64_t local_248;
    uint8_t local_23c[244];
    uint8_t local_148[40];
    uint8_t local_118[40];

    v1 = (struct s_1448ab760_32 *)a6;
    v2 = (struct s_1452fa2c0_0 *)a5;
    v3 = a8;
    v4 = (void *)(((uint64_t)v1 + 31) & 0xfffffffffffffff0);
    sub_1452fa330(v2, ((struct s_14005f8f0_1 *)(local_23c)));
    sub_1452fa2c0(v2, a1, ((struct s_140053760_32 *)(local_118)));
    sub_1452fa2c0(v2, a2, ((struct s_140053760_32 *)(local_148)));
    v5 = v1->f0x4_16;
    local_248 = (uint64_t)a3;
    v6 = (uint128_t)as_u32((float)(int32_t)(uint32_t)v3);
    v7 = v_shuffle32x4(v6, v6, 0, 0, 0, 0);
    v8 = v_eq32x4(v7, 0);
    if (v5 != 0) {
        v10 = *(ptr_u *)local_118;
        v9 = *(uint16_u *)local_23c;
        v11 = *(ptr_u *)local_148;
        *(uint128_t *)&local_23c[148] = v8;
        v12 = v9 << 2;
        v13 = ((char *)(a3)) + v12;
        v14 = v12 + (uint64_t)a4;
        *(uint64_u *)&local_23c[116] = 0x8000000080000000;
        *(uint64_u *)&local_23c[124] = 0x8000000080000000;
        *(uint64_u *)&local_23c[100] = 0x3f8000003f800000;
        *(uint64_u *)&local_23c[108] = 0x3f8000003f800000;
        *(uint64_u *)&local_23c[132] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_23c[140] = 0x7fffffff7fffffff;
        *(uint64_u *)&local_23c[84] = 0x3f0000003f000000;
        *(uint64_u *)&local_23c[92] = 0x3f0000003f000000;
        *(uint64_u *)&local_23c[68] = 0x100000001;
        *(uint64_u *)&local_23c[76] = 0x100000001;
        *(uint64_u *)&local_23c[52] = 0x200000002;
        *(uint64_u *)&local_23c[60] = 0x200000002;
        v15 = 0;
        do {
            v16 = *(uint16_u *)v4;
            v17 = *(uint16_u *)(((char *)(v4)) + 2);
            v18 = *(uint16_u *)(((char *)(v4)) + 4);
            v19 = *(uint16_u *)(((char *)(v4)) + 6);
            v20 = *(uint128_t *)&local_23c[116];
            v21 = v15 + 4;
            v4 = ((char *)(v4)) + 8;
            v22 = (uint64_t)v16 << 2;
            v23 = (uint32_t)v16 << 4;
            v25 = (uint32_t)v19 << 4;
            v24 = (uint64_t)v19 << 2;
            v26 = (uint64_t)v18 << 2;
            v27 = (uint32_t)v18 << 4;
            v29 = (uint32_t)v17 << 4;
            v28 = (uint64_t)v17 << 2;
            v30 = ((char *)(v10)) + v23;
            v31 = *(uint128_t *)v30;
            v32 = ((char *)(v10)) + v27;
            v33 = *(uint128_t *)v32;
            v34 = ((char *)(v10)) + v29;
            v35 = *(uint128_t *)v34;
            v36 = ((char *)(v10)) + v25;
            v37 = *(uint128_t *)v36;
            v38 = *(uint128_t *)(((char *)(v11)) + v23);
            v39 = *(uint128_t *)(((char *)(v11)) + v29);
            v40 = *(uint128_t *)(((char *)(v11)) + v27);
            v41 = *(uint128_t *)(((char *)(v11)) + v25);
            v1 = (struct s_1448ab760_32 *)a6;
            v42 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v13)) + v22), (uint128_t)*(uint32_u *)(((char *)(v13)) + v28), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v13)) + v26), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v13)) + v24), 0, 1, 2, 4);
            v43 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v14 + v22), (uint128_t)*(uint32_u *)(v14 + v28), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v14 + v26), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v14 + v24), 0, 1, 2, 4);
            v44 = v_shuffle32x4(v31, v33, 0, 4, 1, 5);
            v45 = v_shuffle32x4(v35, v37, 0, 4, 1, 5);
            v46 = v_shuffle32x4(v35, v37, 2, 6, 3, 7);
            v47 = v_shuffle32x4(v31, v33, 2, 6, 3, 7);
            v48 = v_shuffle32x4(v39, v41, 2, 6, 3, 7);
            v49 = v_shuffle32x4(v39, v41, 0, 4, 1, 5);
            v50 = v_shuffle32x4(v44, v45, 2, 6, 3, 7);
            v51 = v_shuffle32x4(v44, v45, 0, 4, 1, 5);
            *(uint128_t *)&local_23c[196] = v_shuffle32x4(v47, v46, 2, 6, 3, 7);
            v52 = v_shuffle32x4(v38, v40, 2, 6, 3, 7);
            *(uint128_t *)&local_23c[212] = v_shuffle32x4(v47, v46, 0, 4, 1, 5);
            v53 = v_shuffle32x4(v38, v40, 0, 4, 1, 5);
            v54 = v_shuffle32x4(v52, v48, 2, 6, 3, 7);
            v55 = v_fcmp_une32x4(v54, 0) & ((v54 & v20) | *(uint128_u *)&local_23c[100]);
            v56 = a9;
            v57 = v_fmul32x4(v55, v54);
            v58 = v_fmul32x4(v55, v_shuffle32x4(v53, v49, 2, 6, 3, 7));
            *(uint128_t *)&local_23c[228] = v57;
            *(uint128_t *)&local_23c[36] = v58;
            v59 = a7;
            *(uint128_t *)&local_23c[20] = v_fmul32x4(v55, v_shuffle32x4(v52, v48, 0, 4, 1, 5));
            v60 = v_fmul32x4(v55, v_shuffle32x4(v53, v49, 0, 4, 1, 5));
            *(uint128_t *)&local_23c[164] = v60;
            v61 = *(uint128_t *)&local_23c[20];
            v62 = v_fmul32x4(v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_fsub32x4(v43, v42), v42), v_shuffle32x4(v59, v59, 0, 0, 0, 0));
            *(uint128_t *)&local_23c[180] = v62;
            v63 = v_fmuladd32x4(v61, v61, v_fmuladd32x4(v58, v58, v_fmul32x4(v60, v60)));
            v64 = *(uint128_t *)&local_23c[132];
            v65 = v_fmin_x86_32x4(v_fmax_x86_32x4(v57, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v66 = v65 & v64;
            v67 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v66);
            v68 = rsqrtps(v67);
            v69 = v62 & v64;
            v70 = *(uint128_t *)&local_23c[212];
            v71 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v68, v68), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v68, v68), v67) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v67);
            v72 = v_fmul32x4(v65, v65);
            v73 = v_fmuladd32x4(v_fmul32x4(v72, v72), v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v66, v_fmuladd32x4(v66, v_fmuladd32x4(v66, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v74 = rsqrtps(v63);
            v75 = v_select32x4(v65, v_fmuladd32x4(v_fneg32x4(v73), v71, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v73, v71));
            v76 = *(uint128_t *)&local_23c[52];
            v77 = v_fmul32x4(v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v69), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v75), v75, v_fadd32x4(v75, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))), v75), v69);
            v78 = v_fmul32x4(v77, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v79 = v_ftosi_rtz32x4(v_fadd32x4((v20 & v78) | *(uint128_u *)&local_23c[84], v78));
            v80 = v_sitof32x4(v79);
            v81 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v80, v_fmuladd32x4(v80, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v77));
            v82 = v_fmul32x4(v81, v81);
            v83 = v_fmuladd32x4(v82, v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v84 = v_fmuladd32x4(v_fmul32x4(v82, v81), v_fmuladd32x4(v82, v_fmuladd32x4(v82, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v81);
            v85 = v79 & *(uint128_u *)&local_23c[68];
            v86 = *(uint128_t *)&local_23c[164];
            v87 = v_select32x4(v_eq32x4(v85, 0), v84, v83);
            v88 = v_select32x4(v_sub32x4(0, v85), v84, v83);
            v89 = v_fmul32x4(v_select32x4(v_eq32x4(v79 & v76, 0), v87, v87 ^ v20), v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v63), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v74, v74), v63), u128(0x3f0000003f000000, 0x3f0000003f000000)), v74, v74), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v90 = v_fmul32x4(v89, *(uint128_u *)&local_23c[36]);
            v91 = v_select32x4(v_eq32x4(v_sub32x4(v79, u128(0xffffffffffffffff, 0xffffffffffffffff)) & v76, 0), v88, v20 ^ v88);
            v92 = v_fmul32x4(v89, v61);
            v93 = *(uint128_t *)&local_23c[196];
            v94 = v_fmul32x4(v89, v86);
            v95 = v_fneg32x4(v91);
            v96 = v_fmul32x4(v91, v93);
            v97 = v_fneg32x4(v92);
            v98 = v_fcmp_olt32x4(*(uint128_t *)&local_23c[180], 0);
            v99 = v_eq32x4(v86, v86);
            v100 = v_eq32x4(v51, v99);
            v101 = v100 | v_eq32x4(v86, v99);
            v8 = *(uint128_t *)&local_23c[148];
            v102 = v_select32x4(v100, v8 | *(uint128_u *)&local_23c[20], v_select32x4(v101, v70, v_select32x4(v98, v_fmuladd32x4(v50, v94, v_fneg32x4(v_fmuladd32x4(v51, v90, v_fmuladd32x4(v_fneg32x4(v70), v91, v_fmul32x4(v92, v93))))), v_fmuladd32x4(v_fneg32x4(v90), v51, v_fmuladd32x4(v94, v50, v_fmuladd32x4(v93, v92, v_fmul32x4(v70, v91)))))));
            v103 = v_select32x4(v100, v86 | v8, v_select32x4(v101, v51, v_select32x4(v98, v_fmuladd32x4(v70, v90, v_fneg32x4(v_fmuladd32x4(v50, v92, v_fmuladd32x4(v95, v51, v_fmul32x4(v93, v94))))), v_fmuladd32x4(v97, v50, v_fmuladd32x4(v90, v70, v_fmuladd32x4(v93, v94, v_fmul32x4(v91, v51)))))));
            v104 = v_select32x4(v100, v8 | *(uint128_u *)&local_23c[228], v_select32x4(v101, v93, v_select32x4(v98, v_fmuladd32x4(v70, v92, v_fmuladd32x4(v50, v90, v_fmuladd32x4(v51, v94, v96))), v_fmuladd32x4(v97, v70, v_fneg32x4(v_fmuladd32x4(v90, v50, v_fmuladd32x4(v94, v51, v_fneg32x4(v96))))))));
            v105 = v_select32x4(v100, v8 | *(uint128_u *)&local_23c[36], v_select32x4(v101, v50, v_select32x4(v98, v_fmuladd32x4(v51, v92, v_fneg32x4(v_fmuladd32x4(v70, v94, v_fmuladd32x4(v95, v50, v_fmul32x4(v90, v93))))), v_fmuladd32x4(v_fneg32x4(v94), v70, v_fmuladd32x4(v92, v51, v_fmuladd32x4(v93, v90, v_fmul32x4(v50, v91)))))));
            v106 = v_shuffle32x4(v103, v102, 0, 4, 1, 5);
            v107 = v_shuffle32x4(v103, v102, 2, 6, 3, 7);
            v108 = v_shuffle32x4(v105, v104, 0, 4, 1, 5);
            v109 = v_shuffle32x4(v105, v104, 2, 6, 3, 7);
            v7 = v_shuffle32x4(v107, v109, 0, 4, 1, 5);
            *(uint128_t *)v30 = v_shuffle32x4(v106, v108, 0, 4, 1, 5);
            *(uint128_t *)v34 = v_shuffle32x4(v106, v108, 2, 6, 3, 7);
            *(uint128_t *)v32 = v7;
            *(uint128_t *)v36 = v_shuffle32x4(v107, v109, 2, 6, 3, 7);
            v15 = v21;
        } while (v15 < v1->f0x4_16);
    }
    if (__builtin_expect(!!(v1->f0x6_16 == 0), 0)) {
        v110 = a7;
        v111 = v_shuffle32x4(v110, v110, 0, 0, 0, 0);
    } else {
        v112 = a7;
        v111 = v_shuffle32x4(v112, v112, 0, 0, 0, 0);
        v114 = *(ptr_u *)&local_148[8];
        v113 = *(ptr_u *)&local_118[8];
        v7 = v_eq32x4(v7, v7);
        v115 = (uint32_t)*(uint16_u *)&local_23c[2] << 2;
        v116 = local_248 + v115;
        v117 = v115 + (uint64_t)a4;
        v118 = 0;
        do {
            v119 = *(uint16_u *)v4;
            v120 = *(uint16_u *)(((char *)(v4)) + 2);
            v121 = *(uint16_u *)(((char *)(v4)) + 4);
            v122 = *(uint16_u *)(((char *)(v4)) + 6);
            v123 = v118 + 4;
            v4 = ((char *)(v4)) + 8;
            v124 = (uint64_t)v119 << 2;
            v125 = (uint64_t)v120 << 2;
            v126 = (uint64_t)v121 << 2;
            v127 = (uint32_t)v120 << 4;
            v128 = (uint32_t)v121 << 4;
            v129 = (uint64_t)v122 << 2;
            v130 = (uint32_t)v122 << 4;
            v131 = (uint32_t)v119 << 4;
            v132 = ((char *)(v113)) + v127;
            v133 = *(uint128_t *)v132;
            v134 = ((char *)(v113)) + v130;
            v135 = *(uint128_t *)v134;
            v136 = ((char *)(v113)) + v128;
            v137 = *(uint128_t *)v136;
            v138 = *(uint128_t *)(((char *)(v114)) + v131);
            v139 = *(uint128_t *)(((char *)(v114)) + v127);
            v140 = *(uint128_t *)(((char *)(v114)) + v128);
            v141 = *(uint128_t *)(((char *)(v114)) + v130);
            v1 = (struct s_1448ab760_32 *)a6;
            v142 = ((char *)(v113)) + v131;
            v143 = *(uint128_t *)v142;
            v144 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v116 + v124), (uint128_t)*(uint32_u *)(v116 + v125), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v116 + v126), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v116 + v129), 0, 1, 2, 4);
            v145 = v_shuffle32x4(v133, v135, 0, 4, 1, 5);
            v146 = v_shuffle32x4(v133, v135, 2, 6, 3, 7);
            v147 = v_shuffle32x4(v138, v140, 0, 4, 1, 5);
            v148 = v_shuffle32x4(v138, v140, 2, 6, 3, 7);
            v149 = v_shuffle32x4(v143, v137, 0, 4, 1, 5);
            v150 = v_shuffle32x4(v143, v137, 2, 6, 3, 7);
            v151 = v_shuffle32x4(v149, v145, 0, 4, 1, 5);
            v152 = v_shuffle32x4(v149, v145, 2, 6, 3, 7);
            v153 = v_shuffle32x4(v150, v146, 0, 4, 1, 5);
            v154 = v_shuffle32x4(v150, v146, 2, 6, 3, 7);
            v155 = v_shuffle32x4(v139, v141, 0, 4, 1, 5);
            v156 = v_shuffle32x4(v139, v141, 2, 6, 3, 7);
            v157 = v_shuffle32x4(v148, v156, 0, 4, 1, 5);
            v158 = v_shuffle32x4(v148, v156, 2, 6, 3, 7);
            v159 = a9;
            v160 = v_shuffle32x4(v147, v155, 0, 4, 1, 5);
            v161 = v_eq32x4(v151, v7);
            v162 = v_shuffle32x4(v147, v155, 2, 6, 3, 7);
            v163 = v_eq32x4(v160, v7) | v161;
            v164 = v_fmul32x4(v111, v_fmuladd32x4(v_shuffle32x4(v159, v159, 0, 0, 0, 0), v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v117 + v124), (uint128_t)*(uint32_u *)(v117 + v125), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v117 + v126), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v117 + v129), 0, 1, 2, 4), v144), v144));
            v165 = v_select32x4(v161, v8 | v162, v_select32x4(v163, v152, v_fmuladd32x4(v162, v164, v152)));
            v166 = v_select32x4(v161, v8 | v158, v_select32x4(v163, v154, v_fmuladd32x4(v158, v164, v154)));
            v167 = v_select32x4(v161, v8 | v160, v_select32x4(v163, v151, v_fmuladd32x4(v160, v164, v151)));
            v168 = v_select32x4(v161, v157 | v8, v_select32x4(v163, v153, v_fmuladd32x4(v157, v164, v153)));
            v169 = v_shuffle32x4(v165, v166, 0, 4, 1, 5);
            v170 = v_shuffle32x4(v165, v166, 2, 6, 3, 7);
            v171 = v_shuffle32x4(v167, v168, 0, 4, 1, 5);
            v172 = v_shuffle32x4(v167, v168, 2, 6, 3, 7);
            *(uint128_t *)v142 = v_shuffle32x4(v171, v169, 0, 4, 1, 5);
            *(uint128_t *)v132 = v_shuffle32x4(v171, v169, 2, 6, 3, 7);
            *(uint128_t *)v136 = v_shuffle32x4(v172, v170, 0, 4, 1, 5);
            *(uint128_t *)v134 = v_shuffle32x4(v172, v170, 2, 6, 3, 7);
            v118 = v123;
        } while (v118 < v1->f0x6_16);
    }
    if (v1->f0x8_16 != 0) {
        v174 = *(ptr_u *)&local_148[16];
        v173 = *(ptr_u *)&local_118[16];
        v7 = v_eq32x4(v7, v7);
        v175 = (uint32_t)*(uint16_u *)&local_23c[4] << 2;
        v176 = local_248 + v175;
        v177 = v175 + (uint64_t)a4;
        v178 = 0;
        do {
            v179 = *(uint16_u *)v4;
            v180 = *(uint16_u *)(((char *)(v4)) + 2);
            v181 = *(uint16_u *)(((char *)(v4)) + 4);
            v182 = *(uint16_u *)(((char *)(v4)) + 6);
            v183 = v178 + 4;
            v4 = ((char *)(v4)) + 8;
            v184 = (uint64_t)v179 << 2;
            v185 = (uint64_t)v180 << 2;
            v186 = (uint64_t)v181 << 2;
            v187 = (uint32_t)v180 << 4;
            v188 = (uint32_t)v181 << 4;
            v189 = (uint64_t)v182 << 2;
            v190 = (uint32_t)v182 << 4;
            v191 = (uint32_t)v179 << 4;
            v192 = ((char *)(v173)) + v187;
            v193 = *(uint128_t *)v192;
            v194 = ((char *)(v173)) + v190;
            v195 = *(uint128_t *)v194;
            v196 = ((char *)(v173)) + v188;
            v197 = *(uint128_t *)v196;
            v198 = *(uint128_t *)(((char *)(v174)) + v191);
            v199 = *(uint128_t *)(((char *)(v174)) + v187);
            v200 = *(uint128_t *)(((char *)(v174)) + v188);
            v201 = *(uint128_t *)(((char *)(v174)) + v190);
            v1 = (struct s_1448ab760_32 *)a6;
            v202 = ((char *)(v173)) + v191;
            v203 = *(uint128_t *)v202;
            v204 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v176 + v184), (uint128_t)*(uint32_u *)(v176 + v185), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v176 + v186), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v176 + v189), 0, 1, 2, 4);
            v205 = v_shuffle32x4(v193, v195, 0, 4, 1, 5);
            v206 = v_shuffle32x4(v193, v195, 2, 6, 3, 7);
            v207 = v_shuffle32x4(v198, v200, 0, 4, 1, 5);
            v208 = v_shuffle32x4(v198, v200, 2, 6, 3, 7);
            v209 = v_shuffle32x4(v203, v197, 0, 4, 1, 5);
            v210 = v_shuffle32x4(v203, v197, 2, 6, 3, 7);
            v211 = v_shuffle32x4(v209, v205, 0, 4, 1, 5);
            v212 = v_shuffle32x4(v209, v205, 2, 6, 3, 7);
            v213 = v_shuffle32x4(v210, v206, 0, 4, 1, 5);
            v214 = v_shuffle32x4(v210, v206, 2, 6, 3, 7);
            v215 = v_shuffle32x4(v199, v201, 0, 4, 1, 5);
            v216 = v_shuffle32x4(v199, v201, 2, 6, 3, 7);
            v217 = v_shuffle32x4(v208, v216, 0, 4, 1, 5);
            v218 = v_shuffle32x4(v208, v216, 2, 6, 3, 7);
            v219 = a9;
            v220 = v_shuffle32x4(v207, v215, 0, 4, 1, 5);
            v221 = v_eq32x4(v211, v7);
            v222 = v_shuffle32x4(v207, v215, 2, 6, 3, 7);
            v223 = v_eq32x4(v220, v7) | v221;
            v224 = v_fmul32x4(v111, v_fmuladd32x4(v_shuffle32x4(v219, v219, 0, 0, 0, 0), v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v177 + v184), (uint128_t)*(uint32_u *)(v177 + v185), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v177 + v186), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v177 + v189), 0, 1, 2, 4), v204), v204));
            v225 = v_select32x4(v221, v8 | v222, v_select32x4(v223, v212, v_fmuladd32x4(v222, v224, v212)));
            v226 = v_select32x4(v221, v8 | v218, v_select32x4(v223, v214, v_fmuladd32x4(v218, v224, v214)));
            v227 = v_select32x4(v221, v8 | v220, v_select32x4(v223, v211, v_fmuladd32x4(v220, v224, v211)));
            v228 = v_select32x4(v221, v217 | v8, v_select32x4(v223, v213, v_fmuladd32x4(v217, v224, v213)));
            v229 = v_shuffle32x4(v225, v226, 0, 4, 1, 5);
            v230 = v_shuffle32x4(v225, v226, 2, 6, 3, 7);
            v231 = v_shuffle32x4(v227, v228, 0, 4, 1, 5);
            v232 = v_shuffle32x4(v227, v228, 2, 6, 3, 7);
            *(uint128_t *)v202 = v_shuffle32x4(v231, v229, 0, 4, 1, 5);
            *(uint128_t *)v192 = v_shuffle32x4(v231, v229, 2, 6, 3, 7);
            *(uint128_t *)v196 = v_shuffle32x4(v232, v230, 0, 4, 1, 5);
            *(uint128_t *)v194 = v_shuffle32x4(v232, v230, 2, 6, 3, 7);
            v178 = v183;
        } while (v178 < v1->f0x8_16);
    }
    v233 = v1->f0xa_16;
    *(ptr_u *)&local_23c[12] = a4;
    if (v233 == 0) {
        v234 = a9;
        v235 = v_shuffle32x4(v234, v234, 0, 0, 0, 0);
    } else {
        v236 = a9;
        v235 = v_shuffle32x4(v236, v236, 0, 0, 0, 0);
        v237 = *(ptr_u *)&local_118[24];
        v238 = *(ptr_u *)&local_148[24];
        v7 = v_eq32x4(v7, v7);
        v239 = (uint32_t)*(uint16_u *)&local_23c[6] << 2;
        v240 = local_248 + v239;
        v241 = v239 + (uint64_t)a4;
        v242 = 0;
        do {
            v243 = *(uint16_u *)v4;
            v244 = *(uint16_u *)(((char *)(v4)) + 2);
            v245 = *(uint16_u *)(((char *)(v4)) + 4);
            v246 = *(uint16_u *)(((char *)(v4)) + 6);
            v247 = v242 + 4;
            v4 = ((char *)(v4)) + 8;
            v248 = (uint64_t)v243 << 2;
            v249 = (uint64_t)v244 << 2;
            v250 = (uint64_t)v245 << 2;
            v251 = (uint64_t)v246 << 2;
            v252 = (uint32_t)v245 << 3;
            v253 = (uint32_t)v243 << 3;
            v254 = (uint32_t)v244 << 3;
            v255 = (uint32_t)v246 << 3;
            v256 = ((char *)(v237)) + v253;
            v257 = *(uint64_u *)v256;
            v258 = ((char *)(v237)) + v252;
            v259 = *(uint64_u *)v258;
            v260 = *(uint64_u *)(((char *)(v238)) + v252);
            v261 = ((char *)(v237)) + v254;
            v262 = ((char *)(v237)) + v255;
            v263 = ((char *)(v238)) + v255;
            v264 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v240 + v248), (uint128_t)*(uint32_u *)(v240 + v249), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v240 + v250), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v240 + v251), 0, 1, 2, 4);
            v265 = v_shuffle32x4(v_shuffle32x4(v257, (uint128_t)*(uint32_u *)(((char *)(v261)) + 4), -1, 1, -1, 4), v_shuffle32x4(v259, (uint128_t)*(uint32_u *)(((char *)(v262)) + 4), -1, 1, -1, 4), 1, 3, 5, 7);
            v266 = *(uint64_u *)(((char *)(v238)) + v253);
            v267 = v_shuffle32x4(v_shuffle32x4(v257, (uint128_t)*(uint32_u *)v261, 0, 1, 4, 3), v_shuffle32x4(v259, (uint128_t)*(uint32_u *)v262, 0, 1, 4, 3), 0, 2, 4, 6);
            v268 = ((char *)(v238)) + v254;
            v269 = v_shuffle32x4(v_shuffle32x4(v266, (uint128_t)*(uint32_u *)v268, 0, 1, 4, 3), v_shuffle32x4(v260, (uint128_t)*(uint32_u *)v263, 0, 1, 4, 3), 0, 2, 4, 6);
            v270 = v_shuffle32x4(v_shuffle32x4(v266, (uint128_t)*(uint32_u *)(((char *)(v268)) + 4), -1, 1, -1, 4), v_shuffle32x4(v260, (uint128_t)*(uint32_u *)(((char *)(v263)) + 4), -1, 1, -1, 4), 1, 3, 5, 7);
            v271 = v_eq32x4(v267, v7);
            v272 = v_fmul32x4(v111, v_fmuladd32x4(v235, v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(v241 + v248), (uint128_t)*(uint32_u *)(v241 + v249), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(v241 + v250), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(v241 + v251), 0, 1, 2, 4), v264), v264));
            v273 = v271 | v_eq32x4(v269, v7);
            v274 = v_select32x4(v271, v8 | v269, v_select32x4(v273, v267, v_fmuladd32x4(v269, v272, v267)));
            v275 = v_select32x4(v271, v8 | v270, v_select32x4(v273, v265, v_fmuladd32x4(v270, v272, v265)));
            *(uint32_u *)v256 = v274;
            *(uint32_u *)(((char *)(v256)) + 4) = v275;
            *(uint64_u *)v261 = v_shuffle32x4(v275, v274, 5, 1, -1, -1);
            *(uint64_u *)v258 = v_shuffle32x4(v274, v275, 2, 6, 3, 7);
            *(uint64_u *)v262 = v_shuffle32x4(v_shuffle64x2(v275, v275, 1, 2), v274, 7, 1, -1, -1);
            v242 = v247;
        } while (v242 < v233);
    }
    v276 = *(ptr_u *)&local_23c[12];
    v277 = (void *)local_248;
    v278 = *(uint16_u *)(a6 + 12);
    if (v278 != 0) {
        v279 = *(ptr_u *)&local_148[32];
        v280 = v_eq32x4(v7, v7);
        v281 = (uint32_t)*(uint16_u *)&local_23c[8] << 2;
        v282 = ((char *)(v277)) + v281;
        v283 = ((char *)(v276)) + v281;
        v284 = *(ptr_u *)&local_118[32];
        v285 = 0;
        do {
            v286 = ((char *)(v4)) + (v285 << 1);
            v285 = v285 + 4;
            v287 = (uint32_t)*(uint16_u *)v286 << 2;
            v288 = (uint32_t)*(uint16_u *)(((char *)(v286)) + 2) << 2;
            v289 = (uint32_t)*(uint16_u *)(((char *)(v286)) + 4) << 2;
            v290 = (uint32_t)*(uint16_u *)(((char *)(v286)) + 6) << 2;
            v291 = ((char *)(v284)) + v287;
            v292 = ((char *)(v284)) + v288;
            v293 = ((char *)(v284)) + v289;
            v294 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v282)) + v287), (uint128_t)*(uint32_u *)(((char *)(v282)) + v288), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v282)) + v289), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v282)) + v290), 0, 1, 2, 4);
            v295 = ((char *)(v284)) + v290;
            v296 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)v291, (uint128_t)*(uint32_u *)v292, 0, 4, 2, 3), (uint128_t)*(uint32_u *)v293, 0, 1, 4, 3), (uint128_t)*(uint32_u *)v295, 0, 1, 2, 4);
            v297 = v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v279)) + v287), (uint128_t)*(uint32_u *)(((char *)(v279)) + v288), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v279)) + v289), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v279)) + v290), 0, 1, 2, 4);
            v298 = v_eq32x4(v296, v280);
            v299 = v_select32x4(v298, v8 | v297, v_select32x4(v_eq32x4(v297, v280) | v298, v296, v_fmuladd32x4(v297, v_fmul32x4(v111, v_fmuladd32x4(v235, v_fsub32x4(v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)*(uint32_u *)(((char *)(v283)) + v287), (uint128_t)*(uint32_u *)(((char *)(v283)) + v288), 0, 4, 2, 3), (uint128_t)*(uint32_u *)(((char *)(v283)) + v289), 0, 1, 4, 3), (uint128_t)*(uint32_u *)(((char *)(v283)) + v290), 0, 1, 2, 4), v294), v294)), v296)));
            *(uint32_u *)v291 = v299;
            *(uint32_u *)v292 = (uint32_t)(v299 >> 32);
            *(uint32_u *)v293 = (uint32_t)(v299 >> 64);
            *(uint32_u *)v295 = (uint32_t)(v299 >> 96);
        } while ((uint32_t)v285 < v278);
    }
    return;
}

void sub_1448ac5d0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    struct s_1448ac5d0_32 *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v9, v13, v17, v19, v21, v22, v23, v24, v25, v26, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85, v86, v87,
        v88, v93, v97, v99, v101, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113, v114,
        v115, v116, v117, v118, v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130,
        v131, v132, v133, v134, v139, v143, v145, v147, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v178, v182, v184, v185, v186, v187, v188, v189, v190, v191, v192, v193, v194, v195, v197,
        v200, v202, v203, v204;
    uint16_t v6, v89, v135, v174, v196;
    uint32_t v10, v90, v136, v175, v198;
    uint64_t v11, v12, v14, v91, v92, v94, v137, v138, v140, v176, v177, v179, v199;
    void *v15, *v16, *v18, *v20, *v27, *v95, *v96, *v98, *v100, *v102, *v141, *v142, *v144, *v146, *v148,
        *v180, *v181, *v183, *v201;

    v1 = (struct s_1448ac5d0_32 *)a5;
    v2 = a7;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = a6;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v1->f0x0_16;
    v7 = (uint128_t)as_u32((float)(int32_t)(uint32_t)a8);
    v8 = v_shuffle32x4(v7, v7, 0, 0, 0, 0);
    v9 = v_eq32x4(v8, 0);
    if (__builtin_expect(!!(v6 != 0), 1)) {
        v10 = ((uint32_t)v6 + 3) >> 2 << 4;
        v11 = 0;
        v12 = 0;
        do {
            v13 = *(uint128_t *)(((char *)(a3)) + v11);
            v14 = v11 << 2;
            v15 = ((char *)(a1)) + v14;
            v16 = ((char *)(v15)) + 32;
            v17 = *(uint128_t *)v16;
            v18 = ((char *)(v15)) + 48;
            v19 = *(uint128_t *)v18;
            v12 = v12 - 64;
            v20 = ((char *)(v15)) + 16;
            v21 = *(uint128_t *)v20;
            v22 = v_fmul32x4(v5, v_fmuladd32x4(v3, v_fsub32x4(*(uint128_t *)(((char *)(a4)) + v11), v13), v13));
            v23 = v22 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v24 = *(uint128_t *)v15;
            v25 = v_shuffle32x4(v21, v19, 0, 4, 1, 5);
            v26 = v_shuffle32x4(v21, v19, 2, 6, 3, 7);
            v27 = ((char *)(a2)) + v14;
            v28 = *(uint128_t *)(((char *)(v27)) + 48);
            v29 = v_shuffle32x4(v24, v17, 0, 4, 1, 5);
            v30 = v_shuffle32x4(v24, v17, 2, 6, 3, 7);
            v31 = v_shuffle32x4(v30, v26, 2, 6, 3, 7);
            v32 = v_shuffle32x4(v30, v26, 0, 4, 1, 5);
            v33 = *(uint128_t *)v27;
            v34 = *(uint128_t *)(((char *)(v27)) + 16);
            v35 = v_shuffle32x4(v29, v25, 2, 6, 3, 7);
            v36 = v_shuffle32x4(v29, v25, 0, 4, 1, 5);
            v37 = *(uint128_t *)(((char *)(v27)) + 32);
            v38 = v_shuffle32x4(v34, v28, 0, 4, 1, 5);
            v39 = v_shuffle32x4(v34, v28, 2, 6, 3, 7);
            v40 = v_shuffle32x4(v33, v37, 0, 4, 1, 5);
            v41 = v_shuffle32x4(v33, v37, 2, 6, 3, 7);
            v42 = v_shuffle32x4(v41, v39, 2, 6, 3, 7);
            v43 = v_fcmp_une32x4(v42, 0) & ((v42 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f8000003f800000, 0x3f8000003f800000));
            v44 = v_fmul32x4(v43, v_shuffle32x4(v41, v39, 0, 4, 1, 5));
            v45 = v_fmul32x4(v43, v_shuffle32x4(v40, v38, 0, 4, 1, 5));
            v46 = v_fmul32x4(v43, v42);
            v47 = v_fmul32x4(v43, v_shuffle32x4(v40, v38, 2, 6, 3, 7));
            v48 = v_fmuladd32x4(v44, v44, v_fmuladd32x4(v47, v47, v_fmul32x4(v45, v45)));
            v49 = rsqrtps(v48);
            v50 = v_fmin_x86_32x4(v_fmax_x86_32x4(v46, u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v51 = v50 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v52 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v51);
            v53 = rsqrtps(v52);
            v54 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v53, v53), v52), u128(0x3f0000003f000000, 0x3f0000003f000000)), v53, v53), v52) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v52);
            v55 = v_fmul32x4(v50, v50);
            v56 = v_fmuladd32x4(v_fmul32x4(v55, v55), v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v57 = v_select32x4(v50, v_fmuladd32x4(v_fneg32x4(v56), v54, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v56, v54));
            v58 = v_fmul32x4(v23, v_select32x4(v_fcmp_uge32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v23), v_select32x4(v_fcmp_uge32x4(u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), v57), v57, v_fadd32x4(v57, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb))), v57));
            v59 = v_fmul32x4(v58, u128(0x3f22f9833f22f983, 0x3f22f9833f22f983));
            v60 = (v59 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v61 = v_ftosi_rtz32x4(v_fadd32x4(v59, v60));
            v62 = v_sitof32x4(v61);
            v63 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v62, v_fmuladd32x4(v62, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v58));
            v64 = v_fmul32x4(v63, v63);
            v65 = v_fmuladd32x4(v64, v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v66 = v_fmuladd32x4(v_fmul32x4(v64, v63), v_fmuladd32x4(v64, v_fmuladd32x4(v64, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v63);
            v67 = v61 & u128(0x100000001, 0x100000001);
            v68 = v_select32x4(v_eq32x4(v67, 0), v66, v65);
            v69 = v_select32x4(v_sub32x4(0, v67), v66, v65);
            v70 = v_fmul32x4(v_select32x4(v_eq32x4(v61 & u128(0x200000002, 0x200000002), 0), v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000)), v_select32x4(v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v48), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v49, v49), v48), u128(0x3f0000003f000000, 0x3f0000003f000000)), v49, v49), u128(0x3f8000003f800000, 0x3f8000003f800000)));
            v71 = v_select32x4(v_eq32x4(v_sub32x4(v61, v_eq32x4(v60, v60)) & u128(0x200000002, 0x200000002), 0), v69, v69 ^ u128(0x8000000080000000, 0x8000000080000000));
            v72 = v_fmul32x4(v44, v70);
            v73 = v_fmul32x4(v47, v70);
            v74 = v_fmul32x4(v70, v45);
            v75 = v_fneg32x4(v71);
            v76 = v_fmul32x4(v71, v31);
            v77 = v_fneg32x4(v72);
            v78 = v_fcmp_olt32x4(v22, 0);
            v79 = v_eq32x4(v36, u128(0xffffffffffffffff, 0xffffffffffffffff));
            v80 = v79 | v_eq32x4(v45, u128(0xffffffffffffffff, 0xffffffffffffffff));
            v81 = v_select32x4(v79, v45 | v9, v_select32x4(v80, v36, v_select32x4(v78, v_fmuladd32x4(v32, v73, v_fneg32x4(v_fmuladd32x4(v35, v72, v_fmuladd32x4(v75, v36, v_fmul32x4(v74, v31))))), v_fmuladd32x4(v77, v35, v_fmuladd32x4(v73, v32, v_fmuladd32x4(v31, v74, v_fmul32x4(v71, v36)))))));
            v82 = v_select32x4(v79, v9 | v44, v_select32x4(v80, v32, v_select32x4(v78, v_fmuladd32x4(v35, v74, v_fneg32x4(v_fmuladd32x4(v36, v73, v_fmuladd32x4(v_fneg32x4(v32), v71, v_fmul32x4(v72, v31))))), v_fmuladd32x4(v_fneg32x4(v73), v36, v_fmuladd32x4(v74, v35, v_fmuladd32x4(v31, v72, v_fmul32x4(v32, v71)))))));
            v83 = v_shuffle32x4(v81, v82, 0, 4, 1, 5);
            v84 = v_shuffle32x4(v81, v82, 2, 6, 3, 7);
            v85 = v_select32x4(v79, v9 | v46, v_select32x4(v80, v31, v_select32x4(v78, v_fmuladd32x4(v32, v72, v_fmuladd32x4(v35, v73, v_fmuladd32x4(v36, v74, v76))), v_fmuladd32x4(v77, v32, v_fneg32x4(v_fmuladd32x4(v73, v35, v_fmuladd32x4(v74, v36, v_fneg32x4(v76))))))));
            v86 = v_select32x4(v79, v9 | v47, v_select32x4(v80, v35, v_select32x4(v78, v_fmuladd32x4(v36, v72, v_fneg32x4(v_fmuladd32x4(v32, v74, v_fmuladd32x4(v75, v35, v_fmul32x4(v73, v31))))), v_fmuladd32x4(v_fneg32x4(v74), v32, v_fmuladd32x4(v72, v36, v_fmuladd32x4(v31, v73, v_fmul32x4(v35, v71)))))));
            v87 = v_shuffle32x4(v86, v85, 0, 4, 1, 5);
            v88 = v_shuffle32x4(v86, v85, 2, 6, 3, 7);
            v8 = v_shuffle32x4(v84, v88, 0, 4, 1, 5);
            *(uint128_t *)v15 = v_shuffle32x4(v83, v87, 0, 4, 1, 5);
            *(uint128_t *)v20 = v_shuffle32x4(v83, v87, 2, 6, 3, 7);
            *(uint128_t *)v16 = v8;
            *(uint128_t *)v18 = v_shuffle32x4(v84, v88, 2, 6, 3, 7);
            v11 = v11 + 16;
        } while (v10 != (uint32_t)v11);
        a4 = ((char *)(a4)) + v11;
        a3 = ((char *)(a3)) + v11;
        a1 = ((char *)(a1)) - v12;
        a2 = ((char *)(a2)) - v12;
    }
    v89 = v1->f0x2_16;
    if (v89 != 0) {
        v8 = v_eq32x4(v8, v8);
        v90 = ((uint32_t)v89 + 3) >> 2 << 4;
        v91 = 0;
        v92 = 0;
        do {
            v93 = *(uint128_t *)(((char *)(a3)) + v91);
            v94 = v91 << 2;
            v95 = ((char *)(a1)) + v94;
            v96 = ((char *)(v95)) + 16;
            v97 = *(uint128_t *)v96;
            v98 = ((char *)(v95)) + 48;
            v99 = *(uint128_t *)v98;
            v100 = ((char *)(v95)) + 32;
            v101 = *(uint128_t *)v100;
            v102 = ((char *)(a2)) + v94;
            v103 = *(uint128_t *)(((char *)(v102)) + 32);
            v104 = *(uint128_t *)(((char *)(v102)) + 48);
            v92 = v92 - 64;
            v105 = v_shuffle32x4(v97, v99, 0, 4, 1, 5);
            v106 = v_shuffle32x4(v97, v99, 2, 6, 3, 7);
            v107 = *(uint128_t *)v95;
            v108 = v_fmul32x4(v5, v_fmuladd32x4(v3, v_fsub32x4(*(uint128_t *)(((char *)(a4)) + v91), v93), v93));
            v109 = v_shuffle32x4(v107, v101, 0, 4, 1, 5);
            v110 = v_shuffle32x4(v107, v101, 2, 6, 3, 7);
            v111 = v_shuffle32x4(v109, v105, 0, 4, 1, 5);
            v112 = v_shuffle32x4(v109, v105, 2, 6, 3, 7);
            v113 = v_shuffle32x4(v110, v106, 0, 4, 1, 5);
            v114 = v_shuffle32x4(v110, v106, 2, 6, 3, 7);
            v115 = *(uint128_t *)v102;
            v116 = *(uint128_t *)(((char *)(v102)) + 16);
            v117 = v_eq32x4(v111, v8);
            v118 = v_shuffle32x4(v115, v103, 0, 4, 1, 5);
            v119 = v_shuffle32x4(v116, v104, 0, 4, 1, 5);
            v120 = v_shuffle32x4(v115, v103, 2, 6, 3, 7);
            v121 = v_shuffle32x4(v116, v104, 2, 6, 3, 7);
            v122 = v_shuffle32x4(v118, v119, 0, 4, 1, 5);
            v123 = v_shuffle32x4(v118, v119, 2, 6, 3, 7);
            v124 = v_shuffle32x4(v120, v121, 0, 4, 1, 5);
            v125 = v_shuffle32x4(v120, v121, 2, 6, 3, 7);
            v126 = v_eq32x4(v122, v8) | v117;
            v127 = v_select32x4(v117, v9 | v125, v_select32x4(v126, v114, v_fmuladd32x4(v125, v108, v114)));
            v128 = v_select32x4(v117, v9 | v122, v_select32x4(v126, v111, v_fmuladd32x4(v122, v108, v111)));
            v129 = v_select32x4(v117, v124 | v9, v_select32x4(v126, v113, v_fmuladd32x4(v124, v108, v113)));
            v130 = v_select32x4(v117, v123 | v9, v_select32x4(v126, v112, v_fmuladd32x4(v123, v108, v112)));
            v131 = v_shuffle32x4(v128, v129, 0, 4, 1, 5);
            v132 = v_shuffle32x4(v128, v129, 2, 6, 3, 7);
            v133 = v_shuffle32x4(v130, v127, 0, 4, 1, 5);
            v134 = v_shuffle32x4(v130, v127, 2, 6, 3, 7);
            *(uint128_t *)v95 = v_shuffle32x4(v131, v133, 0, 4, 1, 5);
            *(uint128_t *)v96 = v_shuffle32x4(v131, v133, 2, 6, 3, 7);
            *(uint128_t *)v100 = v_shuffle32x4(v132, v134, 0, 4, 1, 5);
            *(uint128_t *)v98 = v_shuffle32x4(v132, v134, 2, 6, 3, 7);
            v91 = v91 + 16;
        } while (v90 != (uint32_t)v91);
        a4 = ((char *)(a4)) + v91;
        a3 = ((char *)(a3)) + v91;
        a1 = ((char *)(a1)) - v92;
        a2 = ((char *)(a2)) - v92;
    }
    v135 = v1->f0x4_16;
    if (v135 != 0) {
        v8 = v_eq32x4(v8, v8);
        v136 = ((uint32_t)v135 + 3) >> 2 << 4;
        v137 = 0;
        v138 = 0;
        do {
            v139 = *(uint128_t *)(((char *)(a3)) + v137);
            v140 = v137 << 2;
            v141 = ((char *)(a1)) + v140;
            v142 = ((char *)(v141)) + 16;
            v143 = *(uint128_t *)v142;
            v144 = ((char *)(v141)) + 48;
            v145 = *(uint128_t *)v144;
            v146 = ((char *)(v141)) + 32;
            v147 = *(uint128_t *)v146;
            v148 = ((char *)(a2)) + v140;
            v149 = *(uint128_t *)(((char *)(v148)) + 48);
            v138 = v138 - 64;
            v150 = v_shuffle32x4(v143, v145, 0, 4, 1, 5);
            v151 = *(uint128_t *)v148;
            v152 = *(uint128_t *)v141;
            v153 = v_fmul32x4(v5, v_fmuladd32x4(v3, v_fsub32x4(*(uint128_t *)(((char *)(a4)) + v137), v139), v139));
            v154 = v_shuffle32x4(v152, v147, 0, 4, 1, 5);
            v155 = v_shuffle32x4(v_shuffle32x4(v152, v147, 2, 6, 3, 7), v_shuffle32x4(v143, v145, 2, 6, 3, 7), 0, 4, 1, 5);
            v156 = v_shuffle32x4(v154, v150, 0, 4, 1, 5);
            v157 = v_shuffle32x4(v154, v150, 2, 6, 3, 7);
            v158 = *(uint128_t *)(((char *)(v148)) + 16);
            v159 = *(uint128_t *)(((char *)(v148)) + 32);
            v160 = v_eq32x4(v156, v8);
            v161 = v_shuffle32x4(v151, v159, 0, 4, 1, 5);
            v162 = v_shuffle32x4(v158, v149, 0, 4, 1, 5);
            v163 = v_shuffle32x4(v_shuffle32x4(v151, v159, 2, 6, 3, 7), v_shuffle32x4(v158, v149, 2, 6, 3, 7), 0, 4, 1, 5);
            v164 = v_shuffle32x4(v161, v162, 0, 4, 1, 5);
            v165 = v_shuffle32x4(v161, v162, 2, 6, 3, 7);
            v166 = v_eq32x4(v164, v8) | v160;
            v167 = v_select32x4(v160, v165 | v9, v_select32x4(v166, v157, v_fmuladd32x4(v165, v153, v157)));
            v168 = v_select32x4(v160, v9 | v163, v_select32x4(v166, v155, v_fmuladd32x4(v163, v153, v155)));
            v169 = v_select32x4(v160, v9 | v164, v_select32x4(v166, v156, v_fmuladd32x4(v164, v153, v156)));
            v170 = v_shuffle32x4(v169, v168, 0, 4, 1, 5);
            v171 = v_shuffle32x4(v167, 0, 0, 4, 1, 5);
            v172 = v_shuffle32x4(v169, v168, 2, 6, 3, 7);
            v173 = v_shuffle32x4(v167, 0, 2, 6, 3, 7);
            *(uint128_t *)v141 = v_shuffle32x4(v170, v171, 0, 4, 1, 5);
            *(uint128_t *)v142 = v_shuffle32x4(v170, v171, 2, 6, 3, 7);
            *(uint128_t *)v146 = v_shuffle32x4(v172, v173, 0, 4, 1, 5);
            *(uint128_t *)v144 = v_shuffle32x4(v172, v173, 2, 6, 3, 7);
            v137 = v137 + 16;
        } while (v136 != (uint32_t)v137);
        a4 = ((char *)(a4)) + v137;
        a3 = ((char *)(a3)) + v137;
        a1 = ((char *)(a1)) - v138;
        a2 = ((char *)(a2)) - v138;
    }
    v174 = v1->f0x6_16;
    if (v174 != 0) {
        v8 = v_eq32x4(v8, v8);
        v175 = ((uint32_t)v174 + 3) >> 2 << 4;
        v176 = 0;
        v177 = 0;
        do {
            v178 = *(uint128_t *)(((char *)(a3)) + v176);
            v179 = v176 << 1;
            v180 = ((char *)(a1)) + v179;
            v181 = ((char *)(v180)) + 16;
            v182 = *(uint128_t *)v181;
            v183 = ((char *)(a2)) + v179;
            v184 = *(uint128_t *)(((char *)(v183)) + 16);
            v177 = v177 - 32;
            v185 = *(uint128_t *)v180;
            v186 = v_fmul32x4(v5, v_fmuladd32x4(v3, v_fsub32x4(*(uint128_t *)(((char *)(a4)) + v176), v178), v178));
            v187 = v_shuffle32x4(v185, v182, 1, 3, 5, 7);
            v188 = v_shuffle32x4(v185, v182, 0, 2, 4, 6);
            v189 = *(uint128_t *)v183;
            v190 = v_eq32x4(v188, v8);
            v191 = v_shuffle32x4(v189, v184, 1, 3, 5, 7);
            v192 = v_shuffle32x4(v189, v184, 0, 2, 4, 6);
            v193 = v190 | v_eq32x4(v192, v8);
            v194 = v_select32x4(v190, v9 | v191, v_select32x4(v193, v187, v_fmuladd32x4(v191, v186, v187)));
            v195 = v_select32x4(v190, v9 | v192, v_select32x4(v193, v188, v_fmuladd32x4(v192, v186, v188)));
            *(uint128_t *)v180 = v_shuffle32x4(v195, v194, 0, 4, 1, 5);
            *(uint128_t *)v181 = v_shuffle32x4(v195, v194, 2, 6, 3, 7);
            v176 = v176 + 16;
        } while (v175 != (uint32_t)v176);
        a4 = ((char *)(a4)) + v176;
        a3 = ((char *)(a3)) + v176;
        a1 = ((char *)(a1)) - v177;
        a2 = ((char *)(a2)) - v177;
    }
    v196 = v1->f0x8_16;
    if (v196 != 0) {
        v197 = v_eq32x4(v8, v8);
        v198 = ((uint32_t)v196 + 3) >> 2 << 4;
        v199 = 0;
        do {
            v200 = *(uint128_t *)(((char *)(a3)) + v199);
            v201 = ((char *)(a1)) + v199;
            v202 = *(uint128_t *)v201;
            v203 = *(uint128_t *)(((char *)(a2)) + v199);
            v204 = v_eq32x4(v202, v197);
            *(uint128_t *)v201 = v_select32x4(v204, v9 | v203, v_select32x4(v_eq32x4(v203, v197) | v204, v202, v_fmuladd32x4(v203, v_fmul32x4(v5, v_fmuladd32x4(v3, v_fsub32x4(*(uint128_t *)(((char *)(a4)) + v199), v200), v200)), v202)));
            v199 = v199 + 16;
        } while (v198 != (uint32_t)v199);
    }
    return;
}

void sub_1448ad030(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6)
{
    uint128_t xmm1;
    struct s_1448ad030_32 *v1;
    uint128_t v2, v3, v10, v13, v15, v17, v19, v20, v21, v23, v24, v25, v30, v33, v35, v36, v38, v42,
        v44;
    uint16_t v4, v5, v6, v26, v39;
    uint32_t v7, v27, v40;
    uint64_t v8, v9, v11, v28, v29, v31, v41;
    void *v12, *v14, *v16, *v18, *v22, *v32, *v34, *v37, *v43;

    v1 = (struct s_1448ad030_32 *)a5;
    v2 = a6;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = v1->f0x0_16;
    v5 = v1->f0x2_16;
    v6 = v1->f0x4_16;
    if (((uint32_t)((uint64_t)v6 + 3) >> 2) + (((uint32_t)((uint64_t)v5 + 3) >> 2) + ((uint32_t)((uint64_t)v4 + 3) >> 2)) != 0) {
        xmm1 = v_eq32x4(xmm1, xmm1);
        v7 = (((uint32_t)v4 + 3) >> 2 << 4) + (uint64_t)(((uint32_t)v5 + 3) >> 2 << 4) + (((uint32_t)v6 + 3) >> 2 << 4);
        v8 = 0;
        v9 = 0;
        do {
            v10 = *(uint128_t *)(((char *)(a3)) + v8);
            v11 = v8 << 2;
            v12 = ((char *)(a1)) + v11;
            v13 = *(uint128_t *)v12;
            v14 = ((char *)(v12)) + 16;
            v15 = *(uint128_t *)v14;
            v16 = ((char *)(v12)) + 32;
            v17 = *(uint128_t *)v16;
            v18 = ((char *)(v12)) + 48;
            v19 = *(uint128_t *)v18;
            v9 = v9 - 64;
            v20 = v_fcmp_oeq32x4(v_fmuladd32x4(v3, v_fsub32x4(*(uint128_t *)(((char *)(a4)) + v8), v10), v10), 0);
            v21 = (uint32_t)v20;
            v22 = ((char *)(a2)) + v11;
            v23 = v_select32x4(v_eq32x4(v15, xmm1), v_shuffle32x4(v20, v20, 1, 1, 5, 5) | *(uint128_u *)(((char *)(v22)) + 16), v15);
            v24 = v_select32x4(v_eq32x4(v17, xmm1), v_shuffle32x4(v20, v20, 2, 2, 6, 6) | *(uint128_u *)(((char *)(v22)) + 32), v17);
            v25 = v_select32x4(v_eq32x4(v19, xmm1), v_shuffle32x4(v20, v20, 3, 3, 7, 7) | *(uint128_u *)(((char *)(v22)) + 48), v19);
            *(uint128_t *)v12 = v_select32x4(v_eq32x4(v13, xmm1), v_shuffle32x4(v21, v21, 0, 0, 0, 0) | *(uint128_u *)v22, v13);
            *(uint128_t *)v14 = v23;
            *(uint128_t *)v16 = v24;
            *(uint128_t *)v18 = v25;
            v8 = v8 + 16;
        } while (v7 != (uint32_t)v8);
        a4 = ((char *)(a4)) + v8;
        a3 = ((char *)(a3)) + v8;
        a1 = ((char *)(a1)) - v9;
        a2 = ((char *)(a2)) - v9;
    }
    v26 = v1->f0x6_16;
    if (v26 != 0) {
        xmm1 = v_eq32x4(xmm1, xmm1);
        v27 = ((uint32_t)v26 + 3) >> 2 << 4;
        v28 = 0;
        v29 = 0;
        do {
            v30 = *(uint128_t *)(((char *)(a3)) + v28);
            v31 = v28 << 1;
            v32 = ((char *)(a1)) + v31;
            v33 = *(uint128_t *)v32;
            v34 = ((char *)(v32)) + 16;
            v35 = *(uint128_t *)v34;
            v29 = v29 - 32;
            v36 = v_fcmp_oeq32x4(v_fmuladd32x4(v3, v_fsub32x4(*(uint128_t *)(((char *)(a4)) + v28), v30), v30), 0);
            v37 = ((char *)(a2)) + v31;
            v38 = v_select32x4(v_eq32x4(v35, xmm1), v_shuffle32x4(v36, v36, 2, 2, 7, 7) | *(uint128_u *)(((char *)(v37)) + 16), v35);
            *(uint128_t *)v32 = v_select32x4(v_eq32x4(v33, xmm1), v_shuffle32x4(v36, v36, 0, 0, 5, 5) | *(uint128_u *)v37, v33);
            *(uint128_t *)v34 = v38;
            v28 = v28 + 16;
        } while (v27 != (uint32_t)v28);
        a4 = ((char *)(a4)) + v28;
        a3 = ((char *)(a3)) + v28;
        a1 = ((char *)(a1)) - v29;
        a2 = ((char *)(a2)) - v29;
    }
    v39 = v1->f0x8_16;
    if (v39 != 0) {
        v40 = ((uint32_t)v39 + 3) >> 2 << 4;
        v41 = 0;
        do {
            v42 = *(uint128_t *)(((char *)(a3)) + v41);
            v43 = ((char *)(a1)) + v41;
            v44 = *(uint128_t *)v43;
            *(uint128_t *)v43 = v_select32x4(v_eq32x4(v44, v_eq32x4(xmm1, xmm1)), v_fcmp_oeq32x4(v_fmuladd32x4(v3, v_fsub32x4(*(uint128_t *)(((char *)(a4)) + v41), v42), v42), 0) | *(uint128_u *)(((char *)(a2)) + v41), v44);
            v41 = v41 + 16;
        } while (v40 != (uint32_t)v41);
    }
    return;
}

void sub_1448ad2e0(void *a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    uint128_t xmm7;
    struct s_1448ad2e0_32 *v1;
    uint128_t v2, v3, v4, v5, v7, v8, v12, v15, v17, v19, v21, v22, v24, v25, v26, v27, v28, v29, v30,
        v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49,
        v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68,
        v69, v70, v75, v79, v81, v83, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v115, v116, v117, v118, v119, v120, v121, v126, v130, v132, v134, v136, v137, v138, v139,
        v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155,
        v156, v157, v158, v159, v160, v161, v162, v163, v164, v169, v172, v174, v176, v177, v178, v179,
        v180, v181, v182, v183, v184, v185, v186, v187, v188, v189, v191, v194, v195, v197, v198, v199,
        v200;
    uint16_t v6, v71, v122, v165, v190;
    uint32_t v9, v72, v123, v166, v192;
    uint64_t v10, v11, v13, v73, v74, v76, v124, v125, v127, v167, v168, v170, v193;
    void *v14, *v16, *v18, *v20, *v23, *v77, *v78, *v80, *v82, *v84, *v128, *v129, *v131, *v133, *v135,
        *v171, *v173, *v175, *v196;

    v1 = (struct s_1448ad2e0_32 *)a5;
    v2 = a7;
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = a6;
    v5 = v_shuffle32x4(v4, v4, 0, 0, 0, 0);
    v6 = v1->f0x0_16;
    v7 = (uint128_t)as_u32((float)(int32_t)(uint32_t)a8);
    v8 = v_eq32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), 0);
    if (v6 != 0) {
        xmm7 = v_eq32x4(xmm7, xmm7);
        v9 = ((uint32_t)v6 + 3) >> 2 << 4;
        v10 = 0;
        v11 = 0;
        do {
            v12 = *(uint128_t *)(((char *)(a3)) + v10);
            v13 = v10 << 2;
            v14 = ((char *)(a1)) + v13;
            v15 = *(uint128_t *)v14;
            v16 = ((char *)(v14)) + 16;
            v17 = *(uint128_t *)v16;
            v18 = ((char *)(v14)) + 48;
            v19 = *(uint128_t *)v18;
            v20 = ((char *)(a2)) + v13;
            v21 = *(uint128_t *)(((char *)(v20)) + 32);
            v22 = *(uint128_t *)(((char *)(v20)) + 48);
            v11 = v11 - 64;
            v23 = ((char *)(v14)) + 32;
            v24 = *(uint128_t *)v23;
            v25 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v3, v_fsub32x4(*(uint128_t *)(((char *)(a4)) + v10), v12), v12), v5), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v26 = v_shuffle32x4(v15, v24, 0, 4, 1, 5);
            v27 = v_shuffle32x4(v15, v24, 2, 6, 3, 7);
            v28 = v_shuffle32x4(v17, v19, 0, 4, 1, 5);
            v29 = v_shuffle32x4(v17, v19, 2, 6, 3, 7);
            v30 = *(uint128_t *)v20;
            v31 = v_shuffle32x4(v27, v29, 2, 6, 3, 7);
            v32 = v_shuffle32x4(v27, v29, 0, 4, 1, 5);
            v33 = v_shuffle32x4(v26, v28, 2, 6, 3, 7);
            v34 = v_shuffle32x4(v26, v28, 0, 4, 1, 5);
            v35 = *(uint128_t *)(((char *)(v20)) + 16);
            v36 = v_shuffle32x4(v30, v21, 0, 4, 1, 5);
            v37 = v_shuffle32x4(v30, v21, 2, 6, 3, 7);
            v38 = v_shuffle32x4(v35, v22, 0, 4, 1, 5);
            v39 = v_shuffle32x4(v35, v22, 2, 6, 3, 7);
            v40 = v_shuffle32x4(v36, v38, 0, 4, 1, 5);
            v41 = (~v_eq32x4(v40, xmm7) & v_fcmp_uge32x4(v25, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))) | (v_fcmp_olt32x4(u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77), v25) & v8);
            v42 = v_select32x4(v41, v_shuffle32x4(v37, v39, 2, 6, 3, 7), v31);
            v43 = v_select32x4(v41, v_shuffle32x4(v37, v39, 0, 4, 1, 5), v32);
            v44 = v_select32x4(v41, v_shuffle32x4(v36, v38, 2, 6, 3, 7), v33);
            v45 = v_select32x4(v41, v40, v34);
            v46 = v_eq32x4(v34, xmm7);
            v47 = v_select32x4(v46, v44, v33);
            v48 = v_select32x4(v46, v42, v31);
            v49 = v_select32x4(v46, v43, v32);
            v50 = v_select32x4(v46, v45, v34);
            v51 = v_shl32x4(v_fcmp_olt32x4(v_fmuladd32x4(v43, v49, v_fmuladd32x4(v50, v45, v_fmuladd32x4(v42, v48, v_fmul32x4(v47, v44)))), 0), 31);
            v52 = v51 ^ v47;
            v53 = v51 ^ v48;
            v54 = v51 ^ v49;
            v55 = v51 ^ v50;
            v56 = v_fmuladd32x4(v25, v_fsub32x4(v44, v52), v52);
            v57 = v_fmuladd32x4(v25, v_fsub32x4(v42, v53), v53);
            v58 = v_fmuladd32x4(v25, v_fsub32x4(v45, v55), v55);
            v59 = v_fmuladd32x4(v25, v_fsub32x4(v43, v54), v54);
            v60 = v_fmuladd32x4(v59, v59, v_fmuladd32x4(v58, v58, v_fmuladd32x4(v57, v57, v_fmul32x4(v56, v56))));
            v61 = rsqrtps(v60);
            v62 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61);
            v63 = v_fmul32x4(v57, v62);
            v64 = v_fmul32x4(v62, v59);
            v65 = v_fmul32x4(v62, v56);
            v66 = v_fmul32x4(v62, v58);
            v67 = v_shuffle32x4(v66, v64, 0, 4, 1, 5);
            v68 = v_shuffle32x4(v66, v64, 2, 6, 3, 7);
            v69 = v_shuffle32x4(v65, v63, 0, 4, 1, 5);
            v70 = v_shuffle32x4(v65, v63, 2, 6, 3, 7);
            *(uint128_t *)v14 = v_shuffle32x4(v67, v69, 0, 4, 1, 5);
            *(uint128_t *)v16 = v_shuffle32x4(v67, v69, 2, 6, 3, 7);
            *(uint128_t *)v23 = v_shuffle32x4(v68, v70, 0, 4, 1, 5);
            *(uint128_t *)v18 = v_shuffle32x4(v68, v70, 2, 6, 3, 7);
            v10 = v10 + 16;
        } while (v9 != (uint32_t)v10);
        a4 = ((char *)(a4)) + v10;
        a3 = ((char *)(a3)) + v10;
        a1 = ((char *)(a1)) - v11;
        a2 = ((char *)(a2)) - v11;
    }
    v71 = v1->f0x2_16;
    if (v71 != 0) {
        xmm7 = v_eq32x4(xmm7, xmm7);
        v72 = ((uint32_t)v71 + 3) >> 2 << 4;
        v73 = 0;
        v74 = 0;
        do {
            v75 = *(uint128_t *)(((char *)(a3)) + v73);
            v74 = v74 - 64;
            v76 = v73 << 2;
            v77 = ((char *)(a1)) + v76;
            v78 = ((char *)(v77)) + 16;
            v79 = *(uint128_t *)v78;
            v80 = ((char *)(v77)) + 48;
            v81 = *(uint128_t *)v80;
            v82 = ((char *)(v77)) + 32;
            v83 = *(uint128_t *)v82;
            v84 = ((char *)(a2)) + v76;
            v85 = *(uint128_t *)(((char *)(v84)) + 32);
            v86 = *(uint128_t *)(((char *)(v84)) + 48);
            v87 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v3, v_fsub32x4(*(uint128_t *)(((char *)(a4)) + v73), v75), v75), v5), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v88 = *(uint128_t *)v77;
            v89 = v_shuffle32x4(v79, v81, 0, 4, 1, 5);
            v90 = v_shuffle32x4(v79, v81, 2, 6, 3, 7);
            v91 = v_shuffle32x4(v88, v83, 0, 4, 1, 5);
            v92 = v_shuffle32x4(v88, v83, 2, 6, 3, 7);
            v93 = v_shuffle32x4(v91, v89, 0, 4, 1, 5);
            v94 = v_shuffle32x4(v91, v89, 2, 6, 3, 7);
            v95 = v_shuffle32x4(v92, v90, 0, 4, 1, 5);
            v96 = v_shuffle32x4(v92, v90, 2, 6, 3, 7);
            v97 = *(uint128_t *)v84;
            v98 = *(uint128_t *)(((char *)(v84)) + 16);
            v99 = v_shuffle32x4(v97, v85, 0, 4, 1, 5);
            v100 = v_shuffle32x4(v97, v85, 2, 6, 3, 7);
            v101 = v_shuffle32x4(v98, v86, 0, 4, 1, 5);
            v102 = v_shuffle32x4(v98, v86, 2, 6, 3, 7);
            v103 = v_shuffle32x4(v99, v101, 0, 4, 1, 5);
            v104 = (v_fcmp_olt32x4(u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77), v87) & v8) | (~v_eq32x4(v103, xmm7) & v_fcmp_uge32x4(v87, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
            v105 = v_select32x4(v104, v_shuffle32x4(v100, v102, 2, 6, 3, 7), v96);
            v106 = v_select32x4(v104, v_shuffle32x4(v100, v102, 0, 4, 1, 5), v95);
            v107 = v_select32x4(v104, v_shuffle32x4(v99, v101, 2, 6, 3, 7), v94);
            v108 = v_select32x4(v104, v103, v93);
            v109 = v_eq32x4(v93, xmm7);
            v110 = v_select32x4(v109, v105, v96);
            v111 = v_select32x4(v109, v107, v94);
            v112 = v_select32x4(v109, v108, v93);
            v113 = v_select32x4(v109, v106, v95);
            v114 = v_fmuladd32x4(v87, v_fsub32x4(v105, v110), v110);
            v115 = v_fmuladd32x4(v87, v_fsub32x4(v107, v111), v111);
            v116 = v_fmuladd32x4(v87, v_fsub32x4(v108, v112), v112);
            v117 = v_fmuladd32x4(v87, v_fsub32x4(v106, v113), v113);
            v118 = v_shuffle32x4(v116, v117, 0, 4, 1, 5);
            v119 = v_shuffle32x4(v116, v117, 2, 6, 3, 7);
            v120 = v_shuffle32x4(v115, v114, 0, 4, 1, 5);
            v121 = v_shuffle32x4(v115, v114, 2, 6, 3, 7);
            *(uint128_t *)v77 = v_shuffle32x4(v118, v120, 0, 4, 1, 5);
            *(uint128_t *)v78 = v_shuffle32x4(v118, v120, 2, 6, 3, 7);
            *(uint128_t *)v82 = v_shuffle32x4(v119, v121, 0, 4, 1, 5);
            *(uint128_t *)v80 = v_shuffle32x4(v119, v121, 2, 6, 3, 7);
            v73 = v73 + 16;
        } while (v72 != (uint32_t)v73);
        a4 = ((char *)(a4)) + v73;
        a3 = ((char *)(a3)) + v73;
        a1 = ((char *)(a1)) - v74;
        a2 = ((char *)(a2)) - v74;
    }
    v122 = v1->f0x4_16;
    if (__builtin_expect(!!(v122 != 0), 0)) {
        xmm7 = v_eq32x4(xmm7, xmm7);
        v123 = ((uint32_t)v122 + 3) >> 2 << 4;
        v124 = 0;
        v125 = 0;
        do {
            v126 = *(uint128_t *)(((char *)(a3)) + v124);
            v127 = v124 << 2;
            v128 = ((char *)(a1)) + v127;
            v129 = ((char *)(v128)) + 32;
            v130 = *(uint128_t *)v129;
            v131 = ((char *)(v128)) + 48;
            v132 = *(uint128_t *)v131;
            v125 = v125 - 64;
            v133 = ((char *)(v128)) + 16;
            v134 = *(uint128_t *)v133;
            v135 = ((char *)(a2)) + v127;
            v136 = *(uint128_t *)(((char *)(v135)) + 48);
            v137 = v_shuffle32x4(v134, v132, 0, 4, 1, 5);
            v138 = *(uint128_t *)v135;
            v139 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v5, v_fmuladd32x4(v3, v_fsub32x4(*(uint128_t *)(((char *)(a4)) + v124), v126), v126)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v140 = *(uint128_t *)v128;
            v141 = v_shuffle32x4(v140, v130, 0, 4, 1, 5);
            v142 = v_shuffle32x4(v_shuffle32x4(v140, v130, 2, 6, 3, 7), v_shuffle32x4(v134, v132, 2, 6, 3, 7), 0, 4, 1, 5);
            v143 = v_shuffle32x4(v141, v137, 0, 4, 1, 5);
            v144 = v_shuffle32x4(v141, v137, 2, 6, 3, 7);
            v145 = *(uint128_t *)(((char *)(v135)) + 32);
            v146 = *(uint128_t *)(((char *)(v135)) + 16);
            v147 = v_shuffle32x4(v138, v145, 0, 4, 1, 5);
            v148 = v_shuffle32x4(v146, v136, 0, 4, 1, 5);
            v149 = v_shuffle32x4(v147, v148, 0, 4, 1, 5);
            v150 = (~v_eq32x4(v149, xmm7) & v_fcmp_uge32x4(v139, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))) | (v_fcmp_olt32x4(u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77), v139) & v8);
            v151 = v_select32x4(v150, v_shuffle32x4(v_shuffle32x4(v138, v145, 2, 6, 3, 7), v_shuffle32x4(v146, v136, 2, 6, 3, 7), 0, 4, 1, 5), v142);
            v152 = v_select32x4(v150, v_shuffle32x4(v147, v148, 2, 6, 3, 7), v144);
            v153 = v_select32x4(v150, v149, v143);
            v154 = v_eq32x4(v143, xmm7);
            v155 = v_select32x4(v154, v151, v142);
            v156 = v_select32x4(v154, v152, v144);
            v157 = v_select32x4(v154, v153, v143);
            v158 = v_fmuladd32x4(v139, v_fsub32x4(v151, v155), v155);
            v159 = v_fmuladd32x4(v139, v_fsub32x4(v152, v156), v156);
            v160 = v_fmuladd32x4(v139, v_fsub32x4(v153, v157), v157);
            v161 = v_shuffle32x4(v159, 0, 0, 4, 1, 5);
            v162 = v_shuffle32x4(v159, 0, 2, 6, 3, 7);
            v163 = v_shuffle32x4(v160, v158, 0, 4, 1, 5);
            v164 = v_shuffle32x4(v160, v158, 2, 6, 3, 7);
            *(uint128_t *)v128 = v_shuffle32x4(v163, v161, 0, 4, 1, 5);
            *(uint128_t *)v133 = v_shuffle32x4(v163, v161, 2, 6, 3, 7);
            *(uint128_t *)v129 = v_shuffle32x4(v164, v162, 0, 4, 1, 5);
            *(uint128_t *)v131 = v_shuffle32x4(v164, v162, 2, 6, 3, 7);
            v124 = v124 + 16;
        } while (v123 != (uint32_t)v124);
        a4 = ((char *)(a4)) + v124;
        a3 = ((char *)(a3)) + v124;
        a1 = ((char *)(a1)) - v125;
        a2 = ((char *)(a2)) - v125;
    }
    v165 = v1->f0x6_16;
    if (v165 != 0) {
        xmm7 = v_eq32x4(xmm7, xmm7);
        v166 = ((uint32_t)v165 + 3) >> 2 << 4;
        v167 = 0;
        v168 = 0;
        do {
            v169 = *(uint128_t *)(((char *)(a3)) + v167);
            v170 = v167 << 1;
            v171 = ((char *)(a1)) + v170;
            v172 = *(uint128_t *)v171;
            v173 = ((char *)(v171)) + 16;
            v174 = *(uint128_t *)v173;
            v175 = ((char *)(a2)) + v170;
            v176 = *(uint128_t *)(((char *)(v175)) + 16);
            v168 = v168 - 32;
            v177 = v_shuffle32x4(v172, v174, 1, 3, 5, 7);
            v178 = v_shuffle32x4(v172, v174, 0, 2, 4, 6);
            v179 = *(uint128_t *)v175;
            v180 = v_shuffle32x4(v179, v176, 0, 2, 4, 6);
            v181 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v5, v_fmuladd32x4(v3, v_fsub32x4(*(uint128_t *)(((char *)(a4)) + v167), v169), v169)), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v182 = (v_fcmp_olt32x4(u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77), v181) & v8) | (~v_eq32x4(v180, xmm7) & v_fcmp_uge32x4(v181, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f)));
            v183 = v_select32x4(v182, v_shuffle32x4(v179, v176, 1, 3, 5, 7), v177);
            v184 = v_select32x4(v182, v180, v178);
            v185 = v_eq32x4(v178, xmm7);
            v186 = v_select32x4(v185, v184, v178);
            v187 = v_select32x4(v185, v183, v177);
            v188 = v_fmuladd32x4(v181, v_fsub32x4(v183, v187), v187);
            v189 = v_fmuladd32x4(v181, v_fsub32x4(v184, v186), v186);
            *(uint128_t *)v171 = v_shuffle32x4(v189, v188, 0, 4, 1, 5);
            *(uint128_t *)v173 = v_shuffle32x4(v189, v188, 2, 6, 3, 7);
            v167 = v167 + 16;
        } while (v166 != (uint32_t)v167);
        a4 = ((char *)(a4)) + v167;
        a3 = ((char *)(a3)) + v167;
        a2 = ((char *)(a2)) - v168;
        a1 = ((char *)(a1)) - v168;
    }
    v190 = v1->f0x8_16;
    if (v190 != 0) {
        v191 = v_eq32x4(xmm7, xmm7);
        v192 = ((uint32_t)v190 + 3) >> 2 << 4;
        v193 = 0;
        do {
            v194 = *(uint128_t *)(((char *)(a3)) + v193);
            v195 = *(uint128_t *)(((char *)(a2)) + v193);
            v196 = ((char *)(a1)) + v193;
            v197 = *(uint128_t *)v196;
            v198 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_fmul32x4(v_fmuladd32x4(v3, v_fsub32x4(*(uint128_t *)(((char *)(a4)) + v193), v194), v194), v5), 0), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v199 = v_select32x4((~v_eq32x4(v195, v191) & v_fcmp_uge32x4(v198, u128(0x3a83126f3a83126f, 0x3a83126f3a83126f))) | (v_fcmp_olt32x4(u128(0x3f7fbe773f7fbe77, 0x3f7fbe773f7fbe77), v198) & v8), v195, v197);
            v200 = v_select32x4(v_eq32x4(v197, v191), v199, v197);
            *(uint128_t *)v196 = v_fmuladd32x4(v198, v_fsub32x4(v199, v200), v200);
            v193 = v193 + 16;
        } while (v192 != (uint32_t)v193);
    }
    return;
}

int8_t sub_1448adb00(struct s_1448adb00_0 *a1)
{
    uint64_t r14;
    struct s_1448adb00_32 *v1, *v9;
    void *v2, *v3, *v4;
    uint8_t v5, v6, v8;
    uint32_t v7;
    uint64_t v10, v11;
    uint64_t local_48;

    v1 = (struct s_1448adb00_32 *)a1->f0x58_64;
    v2 = (void *)a1->f0x28_64;
    v3 = (void *)a1->f0x30_64;
    v4 = (void *)a1->f0x38_64;
    v5 = a1->f0x40_8;
    v6 = a1->f0x48_8;
    v7 = a1->f0x50_32;
    v8 = v1->f0xc_8;
    v9 = v8 != 0 ? v1 : NULL;
    if (v8 == 1) {
        QueryPerformanceCounter(&local_48);
        r14 = local_48;
    }
    sub_144f180a0(v2, v3, v4, v7, v5 != 0, v6 != 0);
    if (v9 != NULL) {
        QueryPerformanceCounter(&local_48);
        v10 = local_48 - r14;
        v11 = atomic_add64((uint64_t)v9, v10);
    }
    return 1;
}

int8_t sub_1448adba0(struct s_1448adba0_0 *a1, uint128_t a2)
{
    uint64_t rbp;
    struct s_1448adba0_0 *v1, *v2, *v3, *v20, *v27;
    uint64_t v4, v13, v14, v15, v18, v19, v22;
    uint16_t v5, v24;
    uint8_t v6, v8, v11;
    uint32_t v7, v16, v25;
    bool v9, v23, v26;
    int32_t v10, v12, v17, v21;
    uint8_t local_e68[3640];

    v1 = (struct s_1448adba0_0 *)a1->f0x20_64;
    v2 = (struct s_1448adba0_0 *)v1->f0x90_64;
    v1->f0xd5_8 = v1->f0xd5_8 & 0xfd;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return 0;
    }
    v3 = (struct s_1448adba0_0 *)a1->f0x20_64;
    if ((v3->f0xd5_8 & 1) == 0) {
        return 0;
    }
    v4 = 0;
    for (;;) {
        if ((uint32_t)v4 == 0) {
            v3 = NULL;
        } else {
            v3 = (struct s_1448adba0_0 *)(((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(local_e68 + (uint32_t)(v4 - 1) + 32) != 0));
        }
        v5 = v2->f0x8_16;
        if (__builtin_expect(!!(((uint8_t)v5 & 8) != 0), 1)) {
            v6 = 0;
        } else {
            v7 = (uint32_t)v5 & 0x20;
            v6 = (uint8_t)(v7 >> 5) & (uint8_t)(uint64_t)v3;
        }
        if (((uint8_t)v5 & 0x28) == 0 || v6 != 0) {
            if ((uint8_t)sub_1455d5150(a1, ((struct s_140118cb0_49 *)(v2))) != 0) {
                v3 = a1;
            } else {
                v8 = v2->f0x14_8;
                v9 = v8 == 17;
                if (v8 != 17) {
                    v10 = v2->f0x18_32;
                    v3 = (struct s_1448adba0_0 *)((uint64_t)(uint32_t)v10 & 0x7fffffff);
                    if (v3 == NULL) goto L_b25;
                    if (v10 < 0) {
                        v3 = ((struct s_1448adba0_0 *)(((char *)((void *)v3)) + *(uint64_u *)&g_149fe64f0));
                    } else {
                        v3 = ((struct s_1448adba0_0 *)(((char *)((void *)v3)) + *(uint64_u *)&g_149fe5f78));
                    }
                } else {
                    v3 = (struct s_1448adba0_0 *)v2->f0x48_64;
                }
                if (v3 != NULL) {
                    v11 = v2->f0x15_8;
                    if (v11 == 0) {
                        if ((uint32_t)v4 > 399) break;
                    } else {
                        v12 = v2->f0x18_32;
                        v13 = (uint64_t)(uint32_t)v12 & 0x7fffffff;
                        if (v13 != 0) {
                            v15 = *(uint64_u *)&g_149fe64f0;
                            v14 = *(uint64_u *)&g_149fe5f78;
                            v3 = (struct s_1448adba0_0 *)((v12 < 0 ? v15 : v14) + v13);
                            v16 = v11;
                            for (;;) {
                                v17 = v3->f0x1c_32;
                                v18 = (uint64_t)(uint32_t)v17 & 0x7fffffff;
                                if (v18 == 0) break;
                                v3 = (struct s_1448adba0_0 *)((v17 < 0 ? v15 : v14) + v18);
                                if (v16 == 1) goto L_b59;
                                v16 = v16 - 1;
                            }
                        }
                        v3 = NULL;
                    L_b59:
                        if ((uint32_t)v4 >= 400) break;
                    }
                    v19 = (uint32_t)v4;
                    *(ptr_u *)(local_e68 + (v19 << 3) + 432) = v2;
                    *(uint8_t *)(local_e68 + v19 + 32) = v9;
                    v4 = (uint32_t)v4 + 1;
                    v2 = v3;
                    continue;
                }
            }
        }
    L_b25:
        if (a1->f0x0_32 > 511) break;
        v20 = v2;
        v4 = (uint32_t)v4;
        for (;;) {
            if (a1->f0x8_32 > 398) {
                sub_1448aa830(((struct s_14005c400_0 *)(a1)));
                return 0;
            }
            v21 = v20->f0x1c_32;
            v22 = (uint64_t)(uint32_t)v21 & 0x7fffffff;
            if (v22 == 0) {
                v2 = NULL;
            } else if (v21 < 0) {
                v2 = (struct s_1448adba0_0 *)(v22 + *(uint64_u *)&g_149fe64f0);
            } else {
                v2 = (struct s_1448adba0_0 *)(v22 + *(uint64_u *)&g_149fe5f78);
            }
            v23 = v4 == 0;
            if (v23) {
                rbp = 0;
            } else {
                rbp = (rbp & 0xffffffffffffff00) | (uint8_t)(*(uint8_t *)(local_e68 + v4 + 31) != 0);
            }
            if ((v20->f0x8_8 & 0x20) == 0 || (uint8_t)rbp != 0) {
                if ((uint8_t)sub_1448ade40(a1, ((struct s_140118cb0_49 *)(v20))) != 0) {
                    v3 = (struct s_1448adba0_0 *)__clobbered_rcx;
                } else {
                    v24 = v20->f0x8_16;
                    if (((uint8_t)v24 & 0x10) != 0) {
                        v3 = NULL;
                    } else {
                        v25 = (uint32_t)v24 & 0x20;
                        v3 = (struct s_1448adba0_0 *)(((uint64_t)(v25 >> 5) & 0xffffffffffffff00) | ((uint8_t)(v25 >> 5) & (uint8_t)rbp));
                    }
                    v26 = ((uint8_t)v24 & 0x20) == 0;
                    if (__builtin_expect(!!(((uint8_t)v24 & 0x30) == 0 || (uint8_t)(uint64_t)v3 != 0), 1)) {
                        if (((uint8_t)v24 & 8) != 0) {
                            sub_14108dca0(((struct s_14005c400_0 *)(a1)), a2);
                            v3 = (struct s_1448adba0_0 *)__clobbered_rcx;
                            a2 = __clobbered_xmm1;
                        } else {
                            VCALL(v20, 5)(v20, a1);
                            if (__builtin_expect(!!((v20->f0x16_8 & 0x40) == 0), 0)) {
                                v3 = (struct s_1448adba0_0 *)__clobbered_rcx;
                                a2 = __clobbered_xmm1;
                            } else {
                                sub_1448adf60(a1, v20, 0x10006);
                                v3 = (struct s_1448adba0_0 *)__clobbered_rcx;
                                a2 = __clobbered_xmm1;
                            }
                        }
                    }
                    if (((v26 | (uint8_t)rbp) & 1) != 0) {
                        if (__builtin_expect(!!((int8_t)v20->f0x16_8 < 0), 0)) {
                            sub_1448adf60(a1, v20, 0x10007);
                        }
                        sub_1448adff0(a1, ((struct s_140118cb0_49 *)(v20)));
                        v3 = (struct s_1448adba0_0 *)__clobbered_rcx;
                    }
                }
            }
            if (v2 != NULL && *(uint8_t *)(local_e68 + (uint32_t)(v4 - 1) + 32) == 0) break;
            v4 = v4 - 1;
            if (__builtin_expect(!!(v23), 1)) {
                v27 = (struct s_1448adba0_0 *)a1->f0x20_64;
                v27->f0xd5_8 = v27->f0xd5_8 | 2;
                return 1;
            }
            if (a1->f0x0_32 >= 512) {
                sub_1448aa830(((struct s_14005c400_0 *)(a1)));
                return 0;
            }
            v20 = ((struct s_1448adba0_0 *)(*(ptr_u *)(local_e68 + (v4 << 3) + 432)));
        }
    }
    sub_1448aa830(((struct s_14005c400_0 *)(a1)));
    return 0;
}

int8_t sub_1448ade40(struct s_1448ade40_0 *a1, struct s_1448ade40_1 *a2)
{
    uint32_t v1, v4, v6, v9, v10, v13;
    uint64_t v2, v5;
    void *v3, *v7;
    struct s_1448ade40_33 *v8;
    struct s_1448ade40_34 *v11;
    uint8_t v12;

    if (a2->f0x13_8 < 2) {
        return 0;
    }
    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = ((char *)((void *)a1)) + (v2 << 3);
        if (*(uint64_u *)(((char *)(v3)) + 0x16128) == (uint64_t)a2) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    v4 = a1->f0x8_32;
    a1->f0x8_32 = v4 + 1;
    v5 = (uint64_t)a1 + (v2 << 2) + 0x16528;
    v6 = *(uint32_u *)v5;
    v7 = ((char *)(v3)) + 0x15d28;
    v8 = ((struct s_1448ade40_33 *)(*(ptr_u *)v7));
    v9 = *(uint32_u *)(a1->f0x30_64 + 52);
    v8->f0x0_64 = (uint64_t)sub_1448adb00;
    v8->f0x28_32 = v4;
    v8->f0x30_32 = v6;
    v8->f0x38_64 = 0;
    v8->f0x40_8 = 1;
    v8->f0x48_8 = 0;
    v8->f0x50_32 = v9;
    v8->f0x58_64 = a1->f0x20_64 + 176;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v4 << 3) + 0x13dc8) = v8;
    *(uint32_u *)v5 = v4;
    v10 = a1->f0x14_32 + 1;
    a1->f0x14_32 = v10;
    *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v10 << 2) + 0x156c8) = v4;
    *(uint16_u *)(((char *)((void *)a1)) + ((uint64_t)((uint32_t)(((uint64_t)v8 - (uint64_t)a1 - 1352) >> 3) * 0xeeeeeeef) << 1) + 64) = 3;
    v11 = (struct s_1448ade40_34 *)((void * (*)(FD_ANYARGS))sub_1400f2070)(a1, 0, (uint8_t)v9);
    v11->f0x0_64 = (uint64_t)sub_140004870;
    v11->f0x8_32 = 0;
    v11->f0xc_16 = 1280;
    v12 = v8->f0xa_8;
    v8->f0xa_8 = v12 + 1;
    *(ptr_u *)(((char *)((void *)v8)) + ((uint64_t)v12 << 3) + 16) = v11;
    v11->f0x8_16 = 1;
    v13 = a1->f0x10_32 + 1;
    a1->f0x10_32 = v13;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v13 << 3) + 0x13148) = v11;
    *(ptr_u *)v7 = v11;
    return 1;
}

void sub_1448adf60(struct s_1448adf60_0 *a1, void *a2, uint32_t a3)
{
    struct s_1448adf60_32 *v1;
    struct s_1448adf60_33 *v2;
    uint8_t v3;

    v1 = (struct s_1448adf60_32 *)sub_1400f2070(((struct s_14005c400_0 *)(a1)), 1);
    v1->f0x0_64 = (uint64_t)sub_1448ae0b0;
    v1->f0x8_32 = 0;
    v1->f0xc_16 = 1280;
    v2 = ((struct s_1400715f0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10_32 << 3) + 0x13148)));
    v3 = v2->f0xa_8;
    v2->f0xa_8 = v3 + 1;
    *(ptr_u *)(((char *)((void *)v2)) + ((uint64_t)v3 << 3) + 16) = v1;
    v1->f0x8_16 = 1;
    v1->f0x28_32 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x14_32 << 2) + 0x156c8);
    v1->f0x30_64 = a1->f0x30_64;
    v1->f0x38_64 = (uint64_t)a2;
    v1->f0x40_32 = a3;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10_32 << 3) + 0x13148) = v1;
    return;
}

void sub_1448adff0(struct s_1448adff0_0 *a1, struct s_1448adff0_1 *a2)
{
    uint32_t v1;
    struct s_1448adff0_32 *v2;
    uint64_t v3;
    struct s_1448adff0_33 *v4;
    uint8_t v5;
    void *v6;

    if (a2->f0x13_8 >= 2) {
        v1 = a1->f0xc_32;
        if (v1 <= 127) {
            v2 = (struct s_1448adff0_32 *)sub_1400f2070(((struct s_14005c400_0 *)(a1)), 0);
            v2->f0x0_64 = (uint64_t)sub_140004870;
            v2->f0x8_32 = 0;
            v2->f0xc_16 = 1280;
            v3 = (uint64_t)a1 + ((uint64_t)a1->f0x10_32 << 3) + 0x13148;
            v4 = ((struct s_1400715f0_33 *)(*(ptr_u *)v3));
            v5 = v4->f0xa_8;
            v4->f0xa_8 = v5 + 1;
            *(ptr_u *)(((char *)((void *)v4)) + ((uint64_t)v5 << 3) + 16) = v2;
            v2->f0x8_16 = 1;
            *(ptr_u *)v3 = v2;
            v6 = ((char *)((void *)a1)) + ((uint64_t)v1 << 3);
            *(ptr_u *)(((char *)(v6)) + 0x16128) = a2;
            *(ptr_u *)(((char *)(v6)) + 0x15d28) = v2;
            *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)v1 << 2) + 0x16528) = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x14_32 << 2) + 0x156c8);
            a1->f0xc_32 = a1->f0xc_32 + 1;
        }
    }
    return;
}

int8_t sub_1448ae090(struct s_1448ae090_0 *a1, uint64_t a2)
{
    memset(((void *)(a1->f0x28_64)), (a2 & 0xffffffffffffff00) | 255, a1->f0x30_32);
    return 1;
}

int8_t sub_1448ae0b0(struct s_1448ae0b0_0 *a1)
{
    struct s_1448ae0b0_32 *v1;
    struct s_1448ae0b0_33 *v2;
    uint32_t v3;
    uint64_t v4;
    struct s_1448ae0b0_35 *v5, *v6;
    uint8_t local_78[12];
    uint8_t local_68[16];
    uint8_t local_58[64];

    v1 = (struct s_1448ae0b0_32 *)a1->f0x30_64;
    v2 = (struct s_1448ae0b0_33 *)a1->f0x38_64;
    v3 = a1->f0x40_32;
    sub_14521d3d0(((struct s_140034e90_1 *)(local_58)), v1, ((void *)(a1->f0x28_64)), v1->f0x34_32, 0);
    *(ptr_u *)local_68 = local_58;
    v4 = *(uint64_u *)(v2->f0x38_64 + 152);
    *(ptr_u *)local_78 = local_68;
    *(uint32_u *)&local_78[8] = v3;
    *(uint64_u *)&local_68[8] = v4;
    if (__builtin_expect(!!((v3 & 0xff0000) == 0x10000 || v2->f0x14_8 == (uint8_t)(v3 >> 16)), 0)) {
        if ((uint16_t)v3 <= 15 && !(((uint32_t)v2->f0x16_16 >> ((uint32_t)(uint16_t)v3 & 0x1f)) & 1)) {
            sub_144e3f350(((struct s_140034e90_1 *)(local_58)));
            return 1;
        }
    }
    v5 = (struct s_1448ae0b0_35 *)v2->f0x30_64;
    if (v5 == NULL) {
        sub_144e3f350(((struct s_140034e90_1 *)(local_58)));
        return 1;
    }
    for (;;) {
        v6 = (struct s_1448ae0b0_35 *)v5->f0x10_64;
        VCALL(v5, 2)(v5, local_78);
        if (v6 == NULL) {
            sub_144e3f350(((struct s_140034e90_1 *)(local_58)));
            return 1;
        }
        v5 = v6;
    }
}

void sub_1448ae170(struct s_1448ae170_0 *a1, void *a2, uint8_t a3)
{
    uint32_t v1, v2;

    v1 = a1->f0x4_32;
    a1->f0x4_32 = v1 + 1;
    *(uint8_t *)(((char *)((void *)a1)) + v1 + 0x15d18) = a3;
    v2 = a1->f0x15d0c_32;
    a1->f0x15d0c_32 = v2 + 1;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v2 << 3) + 0x15d10) = a2;
    return;
}

uint64_t sub_1448ae1a0(struct s_1448ae1a0_0 *a1, struct s_1448ae1a0_1 *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7, uint8_t a8)
{
    void *v1, *v38, *v39;
    uint8_t v2, v4, v30, v34, v43;
    float v3, v6, v8, v9, v11, v12, v13, v16, v17, v18, v20, v21, v22, v26, v32;
    int32_t v5;
    uint16_t v7;
    uint32_t v10, v14, v15, v23, v24, v25, v31, v33;
    bool v19;
    uint128_t v27, v28, v41;
    uint64_t v29, v36, v37, v40;
    struct s_1448ae1a0_32 *v35;
    struct s_1448ae1a0_36 *v42;

    v1 = (void *)a7;
    v2 = a8;
    v3 = a2->f0x28_f32;
    v4 = 1;
    v5 = a2->f0x26_16;
    v6 = (float)(int32_t)((uint32_t)a2->f0x24_16 - 1);
    v7 = a2->f0x58_16;
    v8 = f32_min_x86(a3, v3);
    v9 = f32_min_x86(as_f32(a6), v3);
    v10 = (uint64_t)v7 - 1;
    v11 = 1.0f / v3;
    v12 = v8 * v6 * v11;
    v13 = (float)v5;
    v14 = f32_to_i64_trunc(v12 / v13);
    v15 = v14 >= v10 ? v10 : v14;
    v16 = (float)(int64_t)(uint64_t)(v5 * v15);
    v17 = v12 - v16;
    v18 = f32_min_x86(v13, v17);
    v19 = v17 < 0.0f;
    v20 = f32_min_x86(as_f32(a5), v9);
    if (v7 != 1) {
        v21 = v8 - a4;
        v22 = v3 * v13;
        v23 = f32_to_i64_trunc(v21 * v6 / v22);
        if (v15 != (v23 >= v10 ? v10 : v23) || !(v9 >= v21) || !(v21 >= v20)) {
            v24 = f32_to_i64_trunc(v20 * v6 / v22);
            if (v15 != (v24 >= v10 ? v10 : v24)) {
                v4 = 0;
            } else {
                v25 = f32_to_i64_trunc(v9 * v6 / v22);
                v4 = v15 == (v25 < v10 ? v25 : v10);
            }
        }
    }
    v26 = v6 * a4;
    v27 = v_fmuladd32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v20), (uint128_t)as_u32(v9), 0, 4, 2, 3), v_shuffle32x4((uint128_t)as_u32(v6), (uint128_t)as_u32(v6), 0, 0, 0, 0)), v_shuffle32x4((uint128_t)as_u32(v11), (uint128_t)as_u32(v11), 0, 0, 0, 0), v_fneg32x4(v_shuffle32x4((uint128_t)as_u32(v16), (uint128_t)as_u32(v16), 0, 0, 0, 0)));
    v28 = v_fmin_x86_32x4(v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), v27);
    if (v7 == 0) {
        v29 = 0;
    } else {
        v29 = *(uint64_u *)(a2->f0x50_64 + ((uint64_t)v15 << 3));
    }
    v30 = a2->f0x20_16;
    v31 = a1->f0x8_32;
    v32 = v26 * v11;
    if (v2 == 0) {
        v33 = v31 - 1;
    } else {
        a1->f0x8_32 = v31 + 1;
        v33 = v31;
    }
    v34 = v30 >> 4;
    v35 = (struct s_1448ae1a0_32 *)sub_1400f2070(a1, 1);
    v35->f0x0_64 = (uint64_t)sub_1448ae510;
    v35->f0x8_32 = 0;
    v35->f0xc_16 = 1280;
    v35->f0x28_32 = v33;
    v35->f0x30_64 = v29;
    v36 = *(uint64_u *)v1;
    v35->f0x38_64 = v36 == 0 ? v36 : v36 + 32;
    v35->f0x40_32 = (uint32_t)~(int32_t)-(int32_t)v19 & as_u32(v18);
    v35->f0x44_f32 = v32;
    v35->f0x48_8 = v34 & v4;
    v35->f0x50_16 = *(uint16_u *)(a1->f0x20_64 + 200);
    v35->f0x52_16 = *(uint16_u *)(a1->f0x20_64 + 202);
    v35->f0x58_64 = (uint64_t)v_fcmp_uge32x4(v27, 0) & (uint64_t)v28;
    v35->f0x60_8 = v2 ^ 1;
    v35->f0x64_32 = *(uint32_u *)(a1->f0x30_64 + 52);
    v35->f0x68_64 = a1->f0x20_64 + 176;
    if (v2 != 1) {
        v37 = (uint64_t)a1 + ((uint64_t)a1->f0x10_32 << 3) + 0x13148;
        v38 = *(ptr_u *)v37;
        v39 = ((char *)(v38)) + 10;
        v40 = *(uint8_t *)v39;
        *(uint8_t *)v39 = v40 + 1;
        *(ptr_u *)(((char *)(v38)) + (v40 << 3) + 16) = v35;
        v35->f0x8_16 = 1;
    } else {
        *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)v33 << 3) + 0x13dc8) = v35;
        v41 = v_sub32x4((uint128_t)a1->f0x10_64, v_eq32x4(v28, v28));
        *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)(uint32_t)(v41 >> 32) << 2) + 0x156c8) = v33;
        a1->f0x10_64 = v41;
        v37 = (uint64_t)a1 + ((uint64_t)(uint32_t)v41 << 3) + 0x13148;
    }
    *(ptr_u *)v37 = v35;
    if ((v4 | ((v30 & 0x10) == 0)) == 0) {
        v35 = (struct s_1448ae1a0_32 *)sub_1400f2070(a1, 1);
        v35->f0x0_64 = (uint64_t)sub_1448ae700;
        v35->f0x8_32 = 0;
        v35->f0xc_16 = 1280;
        v42 = ((struct s_1400715f0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10_32 << 3) + 0x13148)));
        v43 = v42->f0xa_8;
        v42->f0xa_8 = v43 + 1;
        *(ptr_u *)(((char *)((void *)v42)) + ((uint64_t)v43 << 3) + 16) = v35;
        v35->f0x8_16 = 1;
        v35->f0x28_32 = v33;
        v35->f0x30_64 = a1->f0x30_64;
        v35->f0x38_64 = (uint64_t)a2;
        v35->f0x40_32 = as_u32(v8);
        *(float_u *)&v35->f0x48_8 = a4;
        *(float_u *)&v35->f0x50_16 = v20;
        *(float_u *)&v35->f0x58_64 = v9;
        *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10_32 << 3) + 0x13148) = v35;
    }
    return (uint64_t)v35;
}

int8_t sub_1448ae510(struct s_1448ae510_0 *a1)
{
    struct s_1448ae510_32 *v1, *v13;
    struct s_1448ae510_33 *v2;
    uint128_t v3, v4, v17, v20;
    float v5, v6, v14;
    void *v7;
    uint64_t v8, v15, v16, v18, v19, v21, v22;
    uint8_t v9, v12;
    uint32_t v10;
    uint16_t v11;
    uint8_t local_d1;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[32];
    uint8_t local_90[8];

    v1 = (struct s_1448ae510_32 *)a1->f0x68_64;
    v3 = a1->f0x40_32;
    v2 = (struct s_1448ae510_33 *)a1->f0x30_64;
    v4 = a1->f0x44_32;
    v5 = a1->f0x58_f32;
    v6 = a1->f0x5c_f32;
    v7 = (void *)a1->f0x28_64;
    v8 = a1->f0x38_64;
    v9 = a1->f0x60_8;
    v10 = a1->f0x64_32;
    local_d1 = a1->f0x48_8;
    v11 = v2->f0x16_16;
    local_d0 = a1->f0x50_16;
    v12 = v1->f0xc_8;
    local_c8 = a1->f0x52_16;
    v13 = v12 != 0 ? v1 : NULL;
    if (__builtin_expect(!!(v12 == 1), 0)) {
        QueryPerformanceCounter(local_b8);
        local_c0 = *(uint64_u *)local_b8;
        v1 = (struct s_1448ae510_32 *)__clobbered_rdx;
    }
    if (v9 == 0) {
        memset(v7, ((uint64_t)v1 & 0xffffffffffffff00) | 255, v10);
    }
    sub_1455cfcc0(v2->f0x16_16, ((struct s_140005030_32 *)(local_90)), v3);
    sub_144f3b060(v2, v7, v10, *(uint32_u *)local_90, *(uint32_u *)&local_90[4], v8);
    if (local_d1 != 0) {
        v14 = (float)(int32_t)((uint32_t)v11 - 1);
        if ((uint8_t)sub_14507bb70(v2, v3, v4, f32_min_x86(v5, v14), f32_min_x86(v6, v14), ((uint64_t)(local_b8))) == 0) {
            v15 = local_d0;
            v16 = local_c8;
            if ((uint32_t)v15 != 0xffff) {
                *(uint128_t *)(((char *)(v7)) + (v15 << 2)) = 0;
            }
            if ((uint32_t)v16 != 0xffff) {
                v17 = u128(0x3f80000000000000, 0x0);
                *(uint128_t *)(((char *)(v7)) + (v16 << 2)) = v17;
            }
        } else {
            v18 = local_d0;
            v19 = local_c8;
            if ((uint32_t)v18 != 0xffff) {
                *(uint128_t *)(((char *)(v7)) + (v18 << 2)) = *(uint128_t *)&local_b8[16];
            }
            if ((uint32_t)v19 != 0xffff) {
                v20 = *(uint128_t *)local_b8;
                *(uint128_t *)(((char *)(v7)) + (v19 << 2)) = v20;
            }
        }
    }
    if (v13 != NULL) {
        QueryPerformanceCounter(local_b8);
        v21 = *(uint64_u *)local_b8 - local_c0;
        v22 = atomic_add64((uint64_t)v13, v21);
    }
    return 1;
}

int8_t sub_1448ae700(struct s_1448ae700_0 *a1)
{
    struct s_1448ae700_32 *v1;
    float v2, v4, v5;
    uint128_t v3;
    struct s_14048e7d0_1 *v6;
    uint8_t local_98[64];

    v1 = (struct s_1448ae700_32 *)a1->f0x30_64;
    v2 = a1->f0x40_f32;
    v3 = a1->f0x48_32;
    v5 = a1->f0x58_f32;
    v4 = a1->f0x50_f32;
    v6 = (struct s_14048e7d0_1 *)a1->f0x38_64;
    sub_14521d3d0(((struct s_140034e90_1 *)(local_98)), v1, ((void *)(a1->f0x28_64)), v1->f0x34_32, 0);
    sub_14048e250(((struct s_140034e90_1 *)(local_98)), v6, v_select32x4((uint128_t)(uint32_t)-(int32_t)(v2 < v4), (uint128_t)as_u32(v4), (uint128_t)as_u32(f32_min_x86(v5, v2))), v3, v4, v5);
    sub_144e3f350(((struct s_140034e90_1 *)(local_98)));
    return 1;
}

int8_t sub_1448ae7c0(struct s_1448ae7c0_0 *a1)
{
    sub_145592820(((struct class_146699e40 *)(a1->f0x30_64)), ((void *)(a1->f0x28_64)), ((void *)(a1->f0x38_64)), a1->f0x40_8 != 0);
    return 1;
}

int8_t sub_1448ae7f0(struct s_1448ae7f0_0 *a1)
{
    struct s_1448ae7f0_32 *v1;
    uint64_t v2;
    struct s_1448ae7f0_33 *v3;
    void *v4;
    uint8_t v5;
    uint8_t local_3b90[68];
    uint8_t local_3b48[15144];

    __chkstk();
    v1 = (struct s_1448ae7f0_32 *)a1->f0x40_64;
    if (v1->f0x10_32 == 0) {
        return 1;
    }
    v2 = a1->f0x28_64;
    v3 = (struct s_1448ae7f0_33 *)a1->f0x30_64;
    v4 = (void *)a1->f0x38_64;
    v5 = a1->f0x48_8;
    if (v1->f0x156_8 == 1 || v3->f0x71_8 == 0) {
        sub_14516d800(((struct class_146696f80 *)(local_3b48)), ((struct class_146699e40 *)(v3->f0x60_64)), v2, v4);
        if (v5 != 0) {
            *(ptr_u *)local_3b90 = local_3b48;
            *(uint128_u *)&local_3b90[8] = 0;
            *(uint64_u *)&local_3b90[24] = 0x101000000000001;
            *(uint16_u *)&local_3b90[32] = 1;
            *(uint64_u *)&local_3b90[40] = 0;
            *(uint32_u *)&local_3b90[48] = 0;
            *(uint64_u *)&local_3b90[56] = 0;
            *(uint32_u *)&local_3b90[64] = 0;
            sub_1426970e0(v1, ((struct s_1426970e0_1 *)(local_3b90)));
        }
        sub_1408ce2a0(((struct s_1408ce2a0_0 *)(v1)), ((struct class_146696f80 *)(local_3b48)), v3->f0x71_8);
        sub_144e2aa90(local_3b48);
    }
    return 1;
}

int8_t sub_1448ae8b0(struct s_1448ae8b0_0 *a1)
{
    struct s_1448ae8b0_32 *v1;
    v256_t v2, v8, v10, v13, v14, v15, v16, v17;
    void *v3, *v4, *v5, *v11, *v18, *v19, *v20, *v32, *v34, *v39;
    int32_t v6, v7, v9, v12, v30, v36;
    uint128_t v21, v22, v26, v27, v28, v31, v33, v38;
    uint64_t v23, v24, v25, v37;
    uint16_t v29, v35;

    v1 = (struct s_1448ae8b0_32 *)a1->f0x40_64;
    v2 = *(v256_u *)&a1->f0x48_32;
    v3 = (void *)a1->f0x28_64;
    v4 = (void *)a1->f0x30_64;
    v5 = (void *)a1->f0x38_64;
    v6 = (((uint32_t)v1->f0x4_16 + 3) & 0xfffffffc) + ((((uint32_t)v1->f0x2_16 + 3) & 0xfffffffc) + (((uint32_t)v1->f0x0_16 + 3) & 0xfffffffc));
    if (v6 < 8) {
        v7 = v6;
    } else {
        v8 = zext256_32(a1->f0x48_32);
        v9 = v6;
        for (;;) {
            v10 = *(v256_u *)v4;
            v4 = ((char *)(v4)) + 32;
            v11 = ((char *)(v5)) + 32;
            v12 = v9 - 8;
            v13 = v_fcmp_oeq32x8(v_fmuladd32x8(v_shuffle32x8(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0), v_fsub32x8(*(v256_u *)v5, v10), v10), v256(0, 0, 0, 0));
            v14 = v_shuffle32x8(v13, v13, 0, 0, 8, 8, 4, 4, 12, 12);
            v15 = v_shuffle32x8(v13, v13, 1, 1, 9, 9, 5, 5, 13, 13);
            v16 = v_shuffle32x8(v13, v13, 2, 2, 10, 10, 6, 6, 14, 14);
            v17 = v_shuffle32x8(v13, v13, 3, 3, 11, 11, 7, 7, 15, 15);
            *(v256_u *)v3 = or256(concat256_128(trunc128_256(v15), trunc128_256(v14)), *(v256_u *)v3);
            v18 = ((char *)(v3)) + 32;
            *(v256_u *)v18 = or256(concat256_128(trunc128_256(v17), trunc128_256(v16)), *(v256_u *)v18);
            v19 = ((char *)(v3)) + 64;
            *(v256_u *)v19 = or256(v_shuffle128x2(v14, v15, 1, 3), *(v256_u *)v19);
            v20 = ((char *)(v3)) + 96;
            *(v256_u *)v20 = or256(v_shuffle128x2(v16, v17, 1, 3), *(v256_u *)v20);
            v3 = ((char *)(v3)) + 128;
            if (v12 > 7) {
                v5 = v11;
                v9 = v12;
            } else {
                v7 = v12;
                v5 = v11;
                break;
            }
        }
    }
    v21 = trunc32_256(v2);
    v22 = v_shuffle32x4(v21, v21, 0, 0, 0, 0);
    if (v7 != 0) {
        v23 = 0;
        v24 = 0;
        do {
            v25 = v23 << 2;
            v26 = *(uint32_u *)(((char *)(v4)) + v25);
            v27 = v_shuffle32x4(v26, v26, 0, 0, 0, 0);
            v24 = v24 - 4;
            v23 = v23 + 1;
            v28 = (uint128_t)as_u32(*(float_u *)(((char *)(v5)) + v25) - as_f32((uint32_t)v27));
            *(uint128_t *)v3 = v_fcmp_oeq32x4(v_fmuladd32x4(v22, v_shuffle32x4(v28, v28, 0, 0, 0, 0), v27), 0) | *(uint128_u *)v3;
            v3 = ((char *)(v3)) + 16;
        } while (v7 != (uint32_t)v23);
        v5 = ((char *)(v5)) - v24;
        v4 = ((char *)(v4)) - v24;
    }
    v29 = v1->f0x6_16;
    if (v29 != 0) {
        v30 = ((uint32_t)v29 + 3) >> 2;
        for (;;) {
            v31 = *(uint128_u *)v4;
            v4 = ((char *)(v4)) + 16;
            v32 = ((char *)(v5)) + 16;
            v33 = v_fcmp_oeq32x4(v_fmuladd32x4(v22, v_fsub32x4(*(uint128_u *)v5, v31), v31), 0);
            *(uint128_t *)v3 = v_shuffle32x4(v33, v33, 0, 0, 5, 5) | *(uint128_u *)v3;
            v34 = ((char *)(v3)) + 16;
            *(uint128_t *)v34 = v_shuffle32x4(v33, v33, 2, 2, 7, 7) | *(uint128_u *)v34;
            v3 = ((char *)(v3)) + 32;
            if (v30 != 1) {
                v5 = v32;
                v30 = v30 - 1;
            } else {
                v5 = v32;
                break;
            }
        }
    }
    v35 = v1->f0x8_16;
    if (v35 != 0) {
        v36 = ((uint32_t)v35 + 3) >> 2 << 4;
        v37 = 0;
        do {
            v38 = *(uint128_u *)(((char *)(v4)) + v37);
            v39 = ((char *)(v3)) + v37;
            *(uint128_t *)v39 = v_fcmp_oeq32x4(v_fmuladd32x4(v22, v_fsub32x4(*(uint128_u *)(((char *)(v5)) + v37), v38), v38), 0) | *(uint128_u *)v39;
            v37 = v37 + 16;
        } while (v36 != (uint32_t)v37);
    }
    return 1;
}

struct s_1448aeaa0_16 *sub_1448aeaa0(struct s_1448aeaa0_0 *a1, struct s_1448aeaa0_1 *a2, void *a3)
{
    uint64_t v1, v2, v7;
    uint32_t v3;
    struct s_1448aeaa0_16 *v4;
    struct s_1448aeaa0_33 *v5;
    uint8_t v6;

    v1 = a2->f0x28_64;
    v2 = *(uint64_u *)(a1->f0x30_64 + 40);
    v3 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x14_32 << 2) + 0x156c8);
    v4 = (struct s_1448aeaa0_16 *)sub_1400f2070(a1, 1);
    v4->f0x0_64 = (uint64_t)sub_1448adb00;
    v4->f0x8_32 = 0;
    v4->f0xc_16 = 1280;
    v5 = ((struct s_1400715f0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10_32 << 3) + 0x13148)));
    v6 = v5->f0xa_8;
    v5->f0xa_8 = v6 + 1;
    *(ptr_u *)(((char *)((void *)v5)) + ((uint64_t)v6 << 3) + 16) = v4;
    v4->f0x8_16 = 1;
    v4->f0x28_32 = v3;
    v4->f0x30_64 = a2->f0x0_64;
    v7 = *(uint64_u *)a3;
    v4->f0x40_8 = v1 == v2;
    v4->f0x38_64 = v7 != 0 ? v7 + 32 : v7;
    v4->f0x48_8 = 0;
    v4->f0x50_32 = *(uint32_u *)(a1->f0x30_64 + 52);
    v4->f0x58_64 = a1->f0x20_64 + 176;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10_32 << 3) + 0x13148) = v4;
    return v4;
}

int8_t sub_1448aeb70(struct s_1448aeb70_0 *a1, uint64_t a2)
{
    void *v1, *v3, *v9, *v11;
    struct s_1448aeb70_32 *v2;
    uint32_t v4, v12, v13, v14;
    uint64_t v5, v8, v10;
    struct s_1448aeb70_33 *v6;
    uint16_t v7;

    v1 = (void *)a1->f0x28_64;
    v2 = (struct s_1448aeb70_32 *)a1->f0x30_64;
    v3 = (void *)a1->f0x38_64;
    memset(v1, (a2 & 0xffffffffffffff00) | 255, a1->f0x40_32);
    v4 = v2->f0x14_32;
    if (v4 == 0) {
        return 1;
    }
    v5 = 0;
    do {
        v6 = ((struct s_140328660_32 *)(*(ptr_u *)(((char *)((void *)v2)) + (v5 << 3) + 24)));
        v7 = v6->f0x6c_16;
        if (v7 == 0) goto continue_b5;
        v8 = ((uint64_t)v7 << 2) + ((uint64_t)v7 << 3);
        v9 = (void *)(v6->f0x28_64 + 32);
        v10 = 0;
        do {
            v11 = ((char *)(v3)) + v10;
            v12 = *(uint16_u *)(((char *)(v11)) + 2);
            *(uint128_t *)(((char *)(v1)) + (((v12 & 0x7fff) + ((uint64_t)(v12 >> 15) << 2)) << 2)) = *(uint128_t *)(((char *)(v9)) - 32);
            v13 = *(uint16_u *)v11;
            *(uint128_t *)(((char *)(v1)) + (((v13 & 0x7fff) + ((uint64_t)(v13 >> 15) << 2)) << 2)) = *(uint128_t *)(((char *)(v9)) - 16);
            v14 = *(uint16_u *)(((char *)(v11)) + 4);
            v10 = v10 + 12;
            *(uint128_t *)(((char *)(v1)) + (((v14 & 0x7fff) + ((uint64_t)(v14 >> 15) << 2)) << 2)) = *(uint128_t *)v9;
            v9 = ((char *)(v9)) + 80;
        } while (v8 != v10);
    continue_b5:
        v5 = v5 + 1;
        v3 = ((char *)(v3)) + (uint64_t)v7 * 12;
    } while (v5 != v4);
    return 1;
}

int8_t sub_1448aec60(struct s_1448aec60_0 *a1)
{
    uint128_t xmm13;
    uint128_t v1, v2, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v23,
        v24, v25, v26, v27, v28, v29, v32, v33, v34, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46,
        v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65,
        v66, v67, v68, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97, v98, v99, v100, v101, v102, v103,
        v104, v105, v110, v112, v113, v114, v115, v116, v117, v118, v119, v120, v121, v122, v123, v124,
        v125, v126, v127, v128, v129, v130, v131, v132, v133, v134, v135, v136, v137, v138, v139, v140,
        v141, v142, v143, v144, v145, v146, v147, v148, v149, v150, v151, v152, v153, v154, v155, v156,
        v157, v158, v159, v160, v161, v162, v163, v164, v165, v166, v167, v168, v169, v170, v171, v172,
        v173, v174, v175, v176, v177, v178, v179, v180, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v201, v205, v207, v209, v210,
        v211, v212, v213, v214, v215;
    void *v3, *v4, *v36, *v69, *v106, *v108, *v109, *v204, *v206, *v208;
    bool v19, v31;
    uint64_t v22, v35, v202, v216, v217;
    struct s_1448aec60_32 *v30;
    uint32_t v107, v111, v200, v203;

    v1 = a1->f0x48_32;
    v2 = v_shuffle32x4(v1, v1, 0, 0, 0, 0);
    v4 = (void *)a1->f0x38_64;
    v3 = (void *)a1->f0x28_64;
    v5 = rcpps(v2);
    v6 = *(uint128_u *)&a1->f0x58_32;
    v7 = v_fcmp_une32x4(v2, v2 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v2, v5, u128(0xbf800000bf800000, 0xbf800000bf800000))), v5, v5);
    v8 = a1->f0x50_32;
    v9 = v_shuffle32x4(v8, v8, 0, 0, 0, 0);
    v10 = v_fcmp_olt32x4(u128(0x3400000034000000, 0x3400000034000000), v9);
    v11 = (v9 & u128(0x7fffff007fffff, 0x7fffff007fffff)) | u128(0x3f8000003f800000, 0x3f8000003f800000);
    v12 = v_fmax_x86_32x4(v_fmin_x86_32x4(v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v9, 0), u128(0xff800000ff800000, 0xff800000ff800000), v_fmuladd32x4(v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, v_fmuladd32x4(v11, u128(0x3d74552f3d74552f, 0x3d74552f3d74552f), u128(0xbeee7397beee7397, 0xbeee7397beee7397)), u128(0x3fbd96dd3fbd96dd, 0x3fbd96dd3fbd96dd)), u128(0xc02153f6c02153f6, 0xc02153f6c02153f6)), u128(0x4038d96c4038d96c, 0x4038d96c4038d96c)), v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v11), v_sitof32x4(v_add32x4(v_lshr32x4(v9, 23) & u128(0xff000000ff, 0xff000000ff), u128(0xffffff81ffffff81, 0xffffff81ffffff81))))), v2), u128(0x4301000043010000, 0x4301000043010000)), u128(0xc2fdffffc2fdffff, 0xc2fdffffc2fdffff));
    v13 = v_ftosi_rne32x4(v_fadd32x4(v12, u128(0xbf000000bf000000, 0xbf000000bf000000)));
    v14 = v_add32x4(v_shl32x4(v13, 23), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v15 = v_fsub32x4(v12, v_sitof32x4(v13));
    v16 = v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, v_fmuladd32x4(v15, u128(0x3c5dbe693c5dbe69, 0x3c5dbe693c5dbe69), u128(0x3d5509f93d5509f9, 0x3d5509f93d5509f9)), u128(0x3e773cc53e773cc5, 0x3e773cc53e773cc5)), u128(0x3f3168b33f3168b3, 0x3f3168b33f3168b3)), u128(0x3f8000163f800016, 0x3f8000163f800016));
    v17 = v_fmul32x4(v16, v14);
    v18 = v_select32x4(v10, v17, v9);
    v19 = (uint16_t)(v6 >> 64) == 0xffff;
    if (v19) {
        v20 = v_eq32x4(v16, v16);
        v21 = v_eq32x4(v9, v9);
    } else {
        v22 = (uint64_t)(uint16_t)(v6 >> 64) << 2;
        v23 = v_eq32x4(v17, v17);
        v24 = *(uint128_t *)(((char *)(v3)) + v22);
        v25 = *(uint128_t *)(((char *)(v4)) + v22);
        v26 = v_eq32x4(v24, v23);
        v27 = v_eq32x4(v25, v23);
        v28 = v_fmul32x4(v18, v25);
        v29 = ~v27 & v_shl32x4(v10 & v26, 31);
        v14 = v26 | v_fmul32x4(v7, v24);
        v20 = v_select32x4(v29, v_fmul32x4(v28, v2) | v27, v24);
        v21 = v_select32x4(v29, v27 | v28, v14);
    }
    v30 = (struct s_1448aec60_32 *)a1->f0x40_64;
    v31 = (uint16_t)(v6 >> 80) == 0xffff;
    if (__builtin_expect(!!(v31), 0)) {
        v32 = v_eq32x4(v14, v14);
        v33 = v_eq32x4(xmm13, xmm13);
        v34 = v21;
    } else {
        v35 = (uint64_t)(uint16_t)(v6 >> 80) << 2;
        v36 = ((char *)(v4)) + v35;
        v37 = *(uint32_u *)(((char *)(v36)) + 12);
        v38 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v37, v37, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v39 = v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v40 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v39);
        v41 = rsqrtps(v40);
        v42 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v40) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v41, v41), v40), u128(0x3f0000003f000000, 0x3f0000003f000000)), v41, v41), v40);
        v43 = v_fmul32x4(v38, v38);
        v44 = v_fmuladd32x4(v_fmul32x4(v43, v43), v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v39, v_fmuladd32x4(v39, v_fmuladd32x4(v39, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v45 = v_select32x4(v38, v_fmuladd32x4(v_fneg32x4(v44), v42, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v42, v44));
        v46 = v_fmul32x4(v18, v_fadd32x4(v45, v45));
        v47 = v_fmul32x4(v46, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v48 = v_ftosi_rtz32x4(v_fadd32x4(v47, (v47 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v49 = v_sitof32x4(v48);
        v50 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v49, v_fmuladd32x4(v49, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v46, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v51 = v_fmul32x4(v50, v50);
        v52 = v_fmuladd32x4(v_fmul32x4(v51, v50), v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v50);
        v53 = v_fmuladd32x4(v51, v_fmuladd32x4(v51, v_fmuladd32x4(v51, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v54 = v48 & u128(0x100000001, 0x100000001);
        v55 = v_select32x4(v_eq32x4(v54, 0), v52, v53);
        v56 = v_select32x4(v_sub32x4(0, v54), v52, v53);
        v57 = v_select32x4(v_eq32x4(v48 & u128(0x200000002, 0x200000002), 0), v55, v55 ^ u128(0x8000000080000000, 0x8000000080000000));
        v58 = v_fmul32x4(v46, v2);
        v59 = v_fmul32x4(v58, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v60 = v_ftosi_rtz32x4(v_fadd32x4(v59, (v59 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v61 = v_sitof32x4(v60);
        v62 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v61, v_fmuladd32x4(v61, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(v58, u128(0x3f0000003f000000, 0x3f0000003f000000))));
        v63 = v_fmul32x4(v62, v62);
        v64 = v_fmuladd32x4(v_fmul32x4(v63, v62), v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v62);
        v65 = v_fmuladd32x4(v63, v_fmuladd32x4(v63, v_fmuladd32x4(v63, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v66 = v60 & u128(0x100000001, 0x100000001);
        v67 = v_select32x4(v_eq32x4(v66, 0), v64, v65);
        v68 = v_select32x4(v_sub32x4(0, v66), v64, v65);
        v69 = ((char *)(v3)) + v35;
        v70 = *(uint32_u *)(((char *)(v69)) + 12);
        v71 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v70, v70, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v72 = v71 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        v73 = v_fmul32x4(v71, v71);
        v74 = v_fmuladd32x4(v_fmul32x4(v73, v73), v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v72, v_fmuladd32x4(v72, v_fmuladd32x4(v72, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
        v75 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v72);
        v76 = rsqrtps(v75);
        v77 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v76, v76), v75), u128(0x3f0000003f000000, 0x3f0000003f000000)), v76, v76), v75) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v75);
        v78 = v_select32x4(v71, v_fmuladd32x4(v_fneg32x4(v74), v77, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v77, v74));
        v79 = v_fmul32x4(v7, v_fadd32x4(v78, v78));
        v80 = v_fmul32x4(v79, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
        v81 = v_ftosi_rtz32x4(v_fadd32x4(v80, (v80 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
        v82 = v_sitof32x4(v81);
        v83 = *(uint128_t *)v69;
        v84 = v_fmuladd32x4(v82, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v82, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v79)));
        v85 = v_fmul32x4(v84, v84);
        v86 = v_shuffle32x4(v_fmul32x4(v83, v83), 0, 0, 1, 2, 7);
        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
        v89 = v_fmuladd32x4(v_fmul32x4(v85, v84), v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v84);
        v90 = *(uint128_t *)v36;
        v91 = v_shuffle32x4(v_fmul32x4(v90, v90), 0, 0, 1, 2, 7);
        v92 = v_fadd32x4(v_shuffle32x4(v91, v91, 0, 2, 4, 6), v_shuffle32x4(v91, v91, 1, 3, 5, 7));
        v93 = v_fadd32x4(v_shuffle32x4(v92, v92, 0, 2, 4, 6), v_shuffle32x4(v92, v92, 1, 3, 5, 7));
        v94 = v_fmuladd32x4(v85, v_fmuladd32x4(v85, v_fmuladd32x4(v85, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v95 = v81 & u128(0x100000001, 0x100000001);
        v96 = v_select32x4(v_sub32x4(0, v95), v89, v94);
        v97 = v_select32x4(v_eq32x4(v95, 0), v89, v94);
        v98 = rsqrtps(v93);
        v99 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v93) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v98, v98), v93), u128(0x3f0000003f000000, 0x3f0000003f000000)), v98, v98), v90);
        v100 = rsqrtps(v88);
        v101 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v88) & v_fmul32x4(v83, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v88), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100));
        v102 = v_eq32x4(v101, v101);
        v103 = v_eq32x4(v90, v102);
        v104 = v_eq32x4(v83, v102);
        v34 = v104 | v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v81 & u128(0x200000002, 0x200000002), 0), v97, v97 ^ u128(0x8000000080000000, 0x8000000080000000)), v101), v_select32x4(v_eq32x4(v_sub32x4(v81, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v96, v96 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
        v105 = ~v103 & v_shl32x4(v10 & v104, 31);
        v32 = v_select32x4(v105, v_shuffle32x4(v_fmul32x4(v99, v_select32x4(v_eq32x4(v60 & u128(0x200000002, 0x200000002), 0), v67, v67 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v60, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v68, v68 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7) | v103, v83);
        v33 = v_select32x4(v105, v_shuffle32x4(v_fmul32x4(v99, v57), v_select32x4(v_eq32x4(v_sub32x4(v48, v_eq32x4(v57, v57)) & u128(0x200000002, 0x200000002), 0), v56, v56 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7) | v103, v34);
    }
    v106 = (void *)a1->f0x30_64;
    v107 = (uint32_t)v30->f0x0_16 + 3;
    if ((v107 & 0x1fffc) == 0) {
        v108 = v4;
        v109 = v3;
    } else {
        v110 = a1->f0x58_32;
        v109 = v3;
        v108 = v4;
        v111 = -(v107 & 0xfffffffc);
        do {
            v112 = *(uint128_t *)v109;
            v113 = *(uint128_t *)v106;
            v114 = *(uint32_u *)(((char *)(v108)) + 12);
            v115 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v114, v114, 0, 0, 0, 0), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v116 = v115 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v117 = v_fmul32x4(v115, v115);
            v118 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v116);
            v119 = rsqrtps(v118);
            v120 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v118) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v119, v119), v118), u128(0x3f0000003f000000, 0x3f0000003f000000)), v119, v119), v118);
            v121 = v_fmuladd32x4(v_fmul32x4(v117, v117), v_fmuladd32x4(v116, v_fmuladd32x4(v116, v_fmuladd32x4(v116, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v116, v_fmuladd32x4(v116, v_fmuladd32x4(v116, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v122 = v_fmin_x86_32x4(v_fmul32x4(v_select32x4(v115, v_fmuladd32x4(v_fneg32x4(v121), v120, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v120, v121)), v_fadd32x4(v18, v18)), v_shuffle32x4(v110, v110, 0, 0, 0, 0));
            v123 = v_fmul32x4(v122, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v124 = v_fmul32x4(v122, v2);
            v125 = (v123 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
            v126 = v_ftosi_rtz32x4(v_fadd32x4(v123, v125));
            v127 = v_sitof32x4(v126);
            v128 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v127, v_fmuladd32x4(v127, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v122)));
            v129 = v126 & u128(0x100000001, 0x100000001);
            v130 = v_fmul32x4(v128, v128);
            v131 = v_fmul32x4(v124, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v132 = v_fmuladd32x4(v130, v_fmuladd32x4(v130, v_fmuladd32x4(v130, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v133 = v_ftosi_rtz32x4(v_fadd32x4(v131, (v131 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v134 = v_fmuladd32x4(v_fmul32x4(v130, v128), v_fmuladd32x4(v130, v_fmuladd32x4(v130, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v128);
            v135 = v_sitof32x4(v133);
            v136 = v_select32x4(v_eq32x4(v129, 0), v134, v132);
            v137 = v_select32x4(v_sub32x4(0, v129), v134, v132);
            v138 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v135, v_fmuladd32x4(v135, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v124)));
            v139 = v_fmul32x4(v138, v138);
            v140 = *(uint32_u *)(((char *)(v106)) + 4);
            v141 = v_shuffle32x4(v140, v140, 0, 0, 0, 0);
            v142 = *(uint32_u *)(((char *)(v106)) + 8);
            v143 = v_shuffle32x4(v142, v142, 0, 0, 0, 0);
            v144 = v_fmuladd32x4(v139, v_fmuladd32x4(v139, v_fmuladd32x4(v139, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v145 = v133 & u128(0x100000001, 0x100000001);
            v146 = v_fmuladd32x4(v_fmul32x4(v138, v139), v_fmuladd32x4(v139, v_fmuladd32x4(v139, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v138);
            v147 = *(uint32_u *)(((char *)(v106)) + 12);
            v148 = v_shuffle32x4(v147, v147, 0, 0, 0, 0);
            v149 = *(uint32_u *)v106;
            v150 = v_shuffle32x4(v149, v149, 0, 0, 0, 0);
            v151 = v_fmul32x4(v112, v113);
            v152 = v_select32x4(v_eq32x4(v145, 0), v146, v144);
            v153 = v_fadd32x4(v_shuffle32x4(v151, v151, 0, 2, 4, 6), v_shuffle32x4(v151, v151, 1, 3, 5, 7));
            v154 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v153, v153, 0, 2, 4, 6), v_shuffle32x4(v153, v153, 1, 3, 5, 7)), 0), v112 ^ u128(0x8000000080000000, 0x8000000080000000), v112);
            v155 = v154 ^ u128(0x8000000080000000, 0x8000000080000000);
            v156 = v_select32x4(v_sub32x4(0, v145), v146, v144);
            v157 = v_shuffle32x4(v155, v154, 0, 5, 2, 7);
            v158 = v_shuffle32x4(v155, v154, 4, 1, 2, 7);
            v159 = v_fmuladd32x4(v_fneg32x4(v143), v_shuffle32x4(v158, v158, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v141, v_shuffle64x2(v154, v155, 1, 2), v_fmuladd32x4(v150, v_shuffle32x4(v157, v157, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v148, v154))))));
            v160 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v159, v159, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v161 = v160 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
            v162 = *(uint128_t *)v108;
            v163 = v_fmul32x4(v160, v160);
            v164 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v161);
            v165 = v_fmuladd32x4(v_fmul32x4(v163, v163), v_fmuladd32x4(v161, v_fmuladd32x4(v161, v_fmuladd32x4(v161, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v161, v_fmuladd32x4(v161, v_fmuladd32x4(v161, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
            v166 = v_shuffle32x4(v_fmul32x4(v162, v162), 0, 0, 1, 2, 7);
            v167 = v_fadd32x4(v_shuffle32x4(v166, v166, 0, 2, 4, 6), v_shuffle32x4(v166, v166, 1, 3, 5, 7));
            v168 = v_fadd32x4(v_shuffle32x4(v167, v167, 0, 2, 4, 6), v_shuffle32x4(v167, v167, 1, 3, 5, 7));
            v169 = rsqrtps(v168);
            v170 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v168) & v_fmul32x4(v162, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v169, v169), v168), u128(0x3f0000003f000000, 0x3f0000003f000000)), v169, v169));
            v171 = v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v133 & u128(0x200000002, 0x200000002), 0), v152, v152 ^ u128(0x8000000080000000, 0x8000000080000000)), v170), v_select32x4(v_eq32x4(v_sub32x4(v133, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v156, v156 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7);
            v172 = v171 ^ u128(0x8000000080000000, 0x8000000080000000);
            v173 = v_shuffle32x4(v172, v171, 0, 5, 2, 7);
            v174 = rsqrtps(v164);
            v175 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v164) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v174, v174), v164), u128(0x3f0000003f000000, 0x3f0000003f000000)), v174, v174), v164);
            v176 = v_fmul32x4(v_select32x4(v160, v_fmuladd32x4(v_fneg32x4(v165), v175, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v165, v175)), v_fadd32x4(v7, v7));
            v177 = v_shuffle32x4(v172, v171, 4, 1, 2, 7);
            v178 = v_fmul32x4(v176, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983));
            v179 = v_ftosi_rtz32x4(v_fadd32x4(v178, (v178 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
            v180 = v_sitof32x4(v179);
            v181 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v180, v_fmuladd32x4(v180, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v176)));
            v182 = v_fmul32x4(v181, v181);
            v183 = v_fmuladd32x4(v182, v_fmuladd32x4(v182, v_fmuladd32x4(v182, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
            v184 = v_fmuladd32x4(v_fmul32x4(v182, v181), v_fmuladd32x4(v182, v_fmuladd32x4(v182, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v181);
            v185 = v179 & u128(0x100000001, 0x100000001);
            v186 = v_select32x4(v_eq32x4(v185, 0), v184, v183);
            v187 = v_select32x4(v_sub32x4(0, v185), v184, v183);
            v188 = v_shuffle32x4(v_fmul32x4(v159, v159), 0, 0, 1, 2, 7);
            v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
            v190 = v_fadd32x4(v_shuffle32x4(v189, v189, 0, 2, 4, 6), v_shuffle32x4(v189, v189, 1, 3, 5, 7));
            v191 = rsqrtps(v190);
            v192 = v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v190);
            v193 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v191, v191), v190), u128(0x3f0000003f000000, 0x3f0000003f000000)), v191, v191);
            v194 = v_eq32x4(v192, v192);
            v195 = v_eq32x4(v112, v194);
            v196 = v_eq32x4(v194, v113);
            v197 = v_eq32x4(v162, v_eq32x4(v193, v193));
            v198 = ~v196 & v_shl32x4(v10 & v195, 31);
            v34 = v_select32x4(v198, v_shuffle32x4(v_fmul32x4(v170, v_select32x4(v_eq32x4(v126 & u128(0x200000002, 0x200000002), 0), v136, v136 ^ u128(0x8000000080000000, 0x8000000080000000))), v_select32x4(v_eq32x4(v_sub32x4(v126, v_eq32x4(v125, v125)) & u128(0x200000002, 0x200000002), 0), v137, v137 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7) | v197, v196 | v195 | v_shuffle32x4(v_fmul32x4(v_select32x4(v_eq32x4(v179 & u128(0x200000002, 0x200000002), 0), v186, v186 ^ u128(0x8000000080000000, 0x8000000080000000)), v192 & v_fmul32x4(v159, v193)), v_select32x4(v_eq32x4(v_sub32x4(v179, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v187, v187 ^ u128(0x8000000080000000, 0x8000000080000000)), 0, 1, 2, 7));
            v199 = v_select32x4(v198, v_fmuladd32x4(v_shuffle32x4(v177, v177, 1, 0, 7, 6), v143, v_fmuladd32x4(v_shuffle64x2(v171, v172, 1, 2), v141, v_fmuladd32x4(v150, v_shuffle32x4(v173, v173, 3, 2, 5, 4), v_fmul32x4(v148, v171)))) | (v196 | v197), v112);
            *(uint128_t *)v106 = v199;
            *(uint128_t *)v109 = v199;
            *(uint128_t *)v108 = v34;
            v109 = ((char *)(v109)) + 16;
            v106 = ((char *)(v106)) + 16;
            v108 = ((char *)(v108)) + 16;
            v111 = v111 + 1;
        } while (v111 != 0);
    }
    v200 = (((uint32_t)v30->f0x8_16 + 3) >> 2) + ((((uint32_t)v30->f0x6_16 + 1) >> 1) + ((((uint32_t)v30->f0x4_16 + 3) & 0xfffffffc) + (((uint32_t)v30->f0x2_16 + 3) & 0xfffffffc)));
    v201 = v_eq32x4(v34, v34);
    v202 = 0;
    v203 = v200;
    while (v203 != 0) {
        v204 = ((char *)(v108)) + v202;
        v205 = *(uint128_t *)v204;
        v206 = ((char *)(v109)) + v202;
        v207 = *(uint128_t *)v206;
        v208 = ((char *)(v106)) + v202;
        v209 = *(uint128_t *)v208;
        v210 = v_eq32x4(v205, v201);
        v211 = v_fmul32x4(v18, v205);
        v212 = v_eq32x4(v209, v201);
        v213 = v_eq32x4(v207, v201);
        v214 = ~v212 & v_shl32x4(v10 & v213, 31);
        v215 = v_select32x4(v214, v_fmuladd32x4(v211, v2, v209) | (v212 | v210), v207);
        *(uint128_t *)v208 = v215;
        *(uint128_t *)v206 = v215;
        *(uint128_t *)v204 = v_select32x4(v214, v210 | v211, v212 | v213 | v_fmul32x4(v7, v_fsub32x4(v207, v209)));
        v202 = v202 + 16;
        v203 = v203 - 1;
    }
    if (!v19) {
        v216 = (uint32_t)(uint16_t)(v6 >> 64) << 2;
        *(uint128_t *)(((char *)(v3)) + v216) = v20;
        *(uint128_t *)(((char *)(v4)) + v216) = v21;
    }
    if (!v31) {
        v217 = (uint32_t)(uint16_t)(v6 >> 80) << 2;
        *(uint128_t *)(((char *)(v3)) + v217) = v32;
        *(uint128_t *)(((char *)(v4)) + v217) = v33;
    }
    return 1;
}

struct s_1448afe00_16 *sub_1448afe00(struct s_1448afe00_0 *a1, struct s_1448afe00_1 *a2, void *a3)
{
    uint32_t v1;
    struct s_1448afe00_16 *v2;
    struct s_1448afe00_32 *v3;
    uint8_t v4;
    uint64_t v5;

    v1 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x14_32 << 2) + 0x156c8);
    v2 = (struct s_1448afe00_16 *)sub_1400f2070(a1, 1);
    v2->f0x0_64 = (uint64_t)sub_1448afeb0;
    v2->f0x8_32 = 0;
    v2->f0xc_16 = 1280;
    v3 = ((struct s_1400715f0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10_32 << 3) + 0x13148)));
    v4 = v3->f0xa_8;
    v3->f0xa_8 = v4 + 1;
    *(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)v4 << 3) + 16) = v2;
    v2->f0x8_16 = 1;
    v2->f0x28_32 = v1;
    v5 = *(uint64_u *)a3;
    v2->f0x30_64 = v5 != 0 ? v5 + 32 : v5;
    v2->f0x38_64 = a2->f0x20_64;
    v2->f0x40_64 = a2->f0x30_64;
    v2->f0x48_64 = a2->f0x40_64;
    v2->f0x50_64 = a2->f0x50_64;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10_32 << 3) + 0x13148) = v2;
    return v2;
}

int8_t sub_1448afeb0(struct s_1448afeb0_0 *a1)
{
    uint128_t xmm6;
    struct s_1448afeb0_32 *v1;
    void *v2, *v3, *v4, *v6, *v10, *v12, *v14, *v15, *v19, *v20, *v23, *v25, *v26, *v27;
    uint16_t v5, v7, v8;
    uint64_t v9, v24;
    uint32_t v11, v13, v18;
    uint128_t v16, v17, v21, v22, v28, v29;
    uint8_t local_e8[32];
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_1448afeb0_32 *)a1->f0x30_64;
    v2 = (void *)a1->f0x28_64;
    v3 = (void *)a1->f0x40_64;
    v4 = (void *)a1->f0x48_64;
    v5 = v1->f0x0_16;
    v6 = ((char *)((void *)v1)) + 8;
    v7 = v1->f0x2_16;
    v8 = v1->f0x4_16;
    v9 = v1->f0x6_16;
    *(uint64_u *)&local_e8[24] = a1->f0x50_64;
    *(uint64_u *)&local_e8[16] = v9;
    if (v5 != 0) {
        v10 = (void *)a1->f0x38_64;
        xmm6 = v_eq32x4(xmm6, xmm6);
        v11 = v5;
        do {
            v12 = ((char *)(v2)) + ((uint64_t)*(uint16_u *)v6 << 2);
            if ((~*(uint128_t *)v12 & xmm6) != 0) {
                sub_14249d5f0(((struct s_1401a1530_0 *)(((char *)(v10)) + ((uint32_t)((uint64_t)*(uint16_u *)(((char *)(v6)) + 2) * 9) << 4))), local_e8, ((struct s_14007c4d0_32 *)(v12)));
            }
            v6 = ((char *)(v6)) + 4;
            v11 = v11 - 1;
        } while (v11 != 0);
    }
    if (v7 != 0) {
        xmm6 = v_eq32x4(xmm6, xmm6);
        v13 = v7;
        do {
            v14 = ((char *)(v2)) + ((uint64_t)*(uint16_u *)v6 << 2);
            *(uint128_t *)local_e8 = *(uint128_t *)v14;
            v15 = ((char *)(v3)) + ((uint32_t)((uint64_t)*(uint16_u *)(((char *)(v6)) + 2) * 3) << 4);
            v16 = *(uint128_t *)v15;
            local_78 = *(uint128_t *)(((char *)(v15)) + 16);
            local_68 = v16;
            sub_14249da00(&local_68, &local_78, local_c8, local_e8);
            v17 = *(uint128_t *)v14;
            v6 = ((char *)(v6)) + 4;
            *(uint128_t *)v14 = v_select32x4(v_eq32x4(v17, xmm6), v17, *(uint128_t *)local_e8);
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    if (v8 != 0) {
        xmm6 = v_eq32x4(xmm6, xmm6);
        v18 = v8;
        do {
            v19 = ((char *)(v2)) + ((uint64_t)*(uint16_u *)v6 << 2);
            *(uint128_t *)local_e8 = *(uint128_t *)v19;
            v20 = ((char *)(v4)) + ((uint32_t)((uint64_t)*(uint16_u *)(((char *)(v6)) + 2) * 3) << 4);
            v21 = *(uint128_t *)v20;
            local_98 = *(uint128_t *)(((char *)(v20)) + 16);
            local_88 = v21;
            sub_14249de00(&local_88, &local_98, local_c8, local_e8);
            v22 = *(uint128_t *)v19;
            v6 = ((char *)(v6)) + 4;
            *(uint128_t *)v19 = v_select32x4(v_eq32x4(v22, xmm6), v22, *(uint128_t *)local_e8);
            v18 = v18 - 1;
        } while (v18 != 0);
    }
    v23 = *(ptr_u *)&local_e8[24];
    if (*(uint64_u *)&local_e8[16] != 0) {
        v24 = 0;
        do {
            v25 = ((char *)(v6)) + (v24 << 2);
            v26 = ((char *)(v2)) + ((uint64_t)*(uint16_u *)v25 << 2);
            *(uint128_t *)local_e8 = *(uint128_t *)v26;
            v27 = ((char *)(v23)) + ((uint32_t)((uint64_t)*(uint16_u *)(((char *)(v25)) + 2) * 3) << 4);
            v28 = *(uint128_t *)v27;
            local_b8 = *(uint128_t *)(((char *)(v27)) + 16);
            local_a8 = v28;
            sub_14249de00(&local_a8, &local_b8, local_c8, local_e8);
            v29 = *(uint128_t *)v26;
            v24 = v24 + 1;
            *(uint128_t *)v26 = v_select32x4(v_eq32x4(v29, v_eq32x4(xmm6, xmm6)), v29, *(uint128_t *)local_e8);
        } while (*(uint32_u *)&local_e8[16] != (uint32_t)v24);
    }
    return 1;
}

struct s_1448b0110_16 *sub_1448b0110(struct s_1448b0110_0 *a1, struct class_146678780 *a2)
{
    uint32_t v1;
    struct s_1448b0110_16 *v2;
    struct s_1448b0110_32 *v3;
    uint8_t v4;

    v1 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x14_32 << 2) + 0x156c8);
    v2 = (struct s_1448b0110_16 *)sub_1400f2070(a1, 1);
    v2->f0x0_64 = (uint64_t)sub_1448b01b0;
    v2->f0x8_32 = 0;
    v2->f0xc_16 = 1280;
    v3 = ((struct s_1400715f0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10_32 << 3) + 0x13148)));
    v4 = v3->f0xa_8;
    v3->f0xa_8 = v4 + 1;
    *(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)v4 << 3) + 16) = v2;
    v2->f0x8_16 = 1;
    v2->f0x28_32 = v1;
    v2->f0x30_64 = a1->f0x30_64;
    v2->f0x38_64 = (uint64_t)a2;
    v2->f0x40_64 = *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(a1->f0x28_64 + 128) + 64) + 24);
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10_32 << 3) + 0x13148) = v2;
    return v2;
}

int8_t sub_1448b01b0(struct s_1448b01b0_0 *a1)
{
    struct s_1448b01b0_32 *v1;
    struct s_1448b01b0_33 *v2;
    uint64_t v3, v6, v7;
    struct s_1448b01b0_35 *v4;
    struct s_1448b01b0_36 *v5;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[64];

    v1 = (struct s_1448b01b0_32 *)a1->f0x30_64;
    v2 = (struct s_1448b01b0_33 *)a1->f0x38_64;
    v3 = a1->f0x40_64;
    sub_14521d3d0(((struct s_140034e90_1 *)(local_50)), v1, ((void *)(a1->f0x28_64)), v1->f0x34_32, 0);
    v4 = ((struct s_1448b01b0_35 *)(*(ptr_u *)(v2->f0x38_64 + 152)));
    v5 = (struct s_1448b01b0_36 *)v4->f0x80_64;
    v6 = v4->f0xa8_64;
    if (v5 == NULL) {
        v7 = 0;
    } else {
        v7 = v5->f0x40_64;
    }
    local_60 = v7;
    local_58 = v6;
    sub_144a79dc0(((struct s_144a79dc0_0 *)(local_50)), v3, ((void *)(v2->f0x40_64)));
    sub_144e3f350(((struct s_140034e90_1 *)(local_50)));
    return 1;
}

struct s_1448b0230_16 *sub_1448b0230(struct s_1448b0230_0 *a1, struct class_14668baa0 *a2, uint32_t a3)
{
    uint128_t xmm1;
    uint64_t v1, v5, v6, v7, v8, v9, v10;
    struct s_1448b0230_16 *v2;
    uint32_t v3;
    uint128_t v4;
    struct s_1448b0230_32 *v11;
    uint8_t v12;
    uint32_t v13;

    v1 = a1->f0x0_32;
    v2 = (struct s_1448b0230_16 *)sub_1400f2070(a1, 0);
    v2->f0x0_64 = (uint64_t)sub_1448b0330;
    v2->f0x8_32 = 0;
    v2->f0xc_16 = 1280;
    v2->f0x28_64 = (uint64_t)a2;
    v2->f0x30_32 = a3;
    v3 = a3 - 1;
    if (v3 < 0) {
        v4 = v_sub32x4((uint128_t)a1->f0x10_64, v_eq32x4(xmm1, xmm1));
        v5 = (uint32_t)v3;
        v6 = (uint32_t)(v4 >> 32);
        v7 = (uint32_t)v4;
    } else {
        v8 = (uint32_t)v3;
        v4 = a1->f0x10_64;
        for (;;) {
            v9 = (uint64_t)a1 + (v1 << 1) + 64;
            *(uint16_u *)v9 = *(uint16_u *)v9 | (uint16_t)((uint32_t)4 << ((uint8_t)v8 & 0x1f));
            v6 = (uint32_t)(v4 >> 32);
            v7 = (uint32_t)v4;
            v10 = *(uint32_u *)(((char *)((void *)a1)) + (v6 << 2) + 0x156c8);
            *(uint64_u *)(((char *)((void *)v2)) + (v8 << 3) + 56) = v10;
            v11 = ((struct s_1400715f0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + (v7 << 3) + 0x13148)));
            v12 = v11->f0xa_8;
            v11->f0xa_8 = v12 + 1;
            *(ptr_u *)(((char *)((void *)v11)) + ((uint64_t)v12 << 3) + 16) = v2;
            v2->f0x8_16 = v2->f0x8_16 + 1;
            *(ptr_u *)(((char *)((void *)a1)) + (v10 << 3) + 0x14a48) = v2;
            if (v8 != 0) {
                v8 = v8 - 1;
                v4 = v_add32x4(v4, v_eq32x4(xmm1, xmm1));
            } else {
                break;
            }
        }
        v5 = (uint32_t)v3;
    }
    v13 = *(uint64_u *)(((char *)((void *)v2)) + (v5 << 3) + 56);
    *(uint32_u *)(((char *)((void *)a1)) + (v6 << 2) + 0x156c8) = v13;
    *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v13 << 3) + 0x14a48) = 0;
    a1->f0x10_64 = v4;
    *(ptr_u *)(((char *)((void *)a1)) + (v7 << 3) + 0x13148) = v2;
    return v2;
}

int8_t sub_1448b0330(struct s_1448b0330_0 *a1)
{
    struct s_1448b0330_32 *v1;
    uint32_t v2, v4, v15, v29, v33;
    struct s_1448b0330_34 *v3;
    uint64_t v5, v6, v7, v8, v9, v10, v11, v13, v16, v17, v19, v21, v23, v26, v27, v28, v30, v31, v34,
        v35;
    int32_t v12, v20;
    struct s_1448b0330_35 *v14;
    void *v18;
    uint8_t v22, v32;
    struct s_1448b0330_36 *v24;
    struct s_1448b0330_37 *v25;
    uint8_t local_338[64];
    uint8_t local_2f8[16];
    uint8_t local_2e8[168];
    uint8_t local_240[512];

    v1 = (struct s_1448b0330_32 *)a1->f0x28_64;
    v2 = a1->f0x30_32;
    v3 = (struct s_1448b0330_34 *)class_146354540__vf1((struct class_146354540 *)v1->f0x38_64);
    v4 = v3->f0x34_32;
    *(uint32_u *)&local_2e8[160] = 8;
    if (v2 == 0) {
        *(uint32_u *)&local_2e8[164] = 0;
    } else {
        v5 = (uint64_t)local_240;
        v6 = (uint64_t)v2 << 6;
        do {
            sub_144e3f570(((struct s_140034e90_1 *)(v5)));
            v5 = v5 + 64;
            v6 = v6 - 64;
        } while (v6 != 0);
        *(uint32_u *)&local_2e8[164] = v2;
        v7 = 0;
        v8 = (uint64_t)local_240;
        do {
            v9 = v7 << 3;
            sub_14521d420(((struct s_140034e90_1 *)(v8)), v3, ((void *)(*(uint64_u *)(((char *)((void *)a1)) + v9 + 56))), v4, 0);
            *(uint64_u *)(local_338 + v9 + 80) = v8;
            v7 = v7 + 1;
            v8 = v8 + 64;
        } while (v2 != v7);
    }
    v10 = v1->f0x100_64;
    v11 = VCALL(v1, 7)(v1);
    v12 = v1->f0x18_32;
    v13 = (uint64_t)(uint32_t)v12 & 0x7fffffff;
    if (v13 == 0) {
        v14 = NULL;
    } else if (v12 < 0) {
        v14 = (struct s_1448b0330_35 *)(v13 + *(uint64_u *)&g_149fe64f0);
    } else {
        v14 = (struct s_1448b0330_35 *)(v13 + *(uint64_u *)&g_149fe5f78);
    }
    if ((uint32_t)v11 == 0) {
        v15 = 0;
    } else {
        v16 = *(uint64_u *)&g_149fe64f0;
        v17 = *(uint64_u *)&g_149fe5f78;
        v18 = ((char *)((void *)v1)) + 72;
        v15 = 0;
        for (;;) {
            if (((uint8_t)~v14->f0x8_32 & 0x18) != 0) {
                v19 = v15;
                *(uint32_u *)(local_338 + (v19 << 2) + 144) = *(uint32_u *)(((char *)(v18)) - 8);
                *(uint64_u *)(local_338 + (v19 << 3) + 176) = *(uint64_u *)v18;
                v15 = v15 + 1;
            }
            v20 = v14->f0x1c_32;
            v21 = (uint64_t)(uint32_t)v20 & 0x7fffffff;
            if (v21 == 0) {
                v14 = NULL;
            } else if (v20 < 0) {
                v14 = (struct s_1448b0330_35 *)(v21 + v16);
            } else {
                v14 = (struct s_1448b0330_35 *)(v21 + v17);
            }
            if ((uint32_t)v11 != 1) {
                v18 = ((char *)(v18)) + 24;
                v11 = (uint32_t)v11 - 1;
            } else {
                break;
            }
        }
    }
    v22 = v1->f0x108_8;
    v23 = v2 - 1;
    v24 = ((struct s_1448b0330_36 *)(*(ptr_u *)(v1->f0x38_64 + 152)));
    v25 = (struct s_1448b0330_37 *)v24->f0x80_64;
    v26 = v24->f0xa8_64;
    if (v25 == NULL) {
        v27 = 0;
    } else {
        v27 = v25->f0x40_64;
    }
    *(uint64_u *)local_2f8 = v27;
    *(uint64_u *)&local_2f8[8] = v26;
    v28 = *(uint64_u *)(local_338 + (v23 << 3) + 80);
    v30 = (uint64_t)local_338 + ((uint64_t)v22 << 2) + 144;
    v29 = v15 - v22;
    v31 = (uint64_t)local_338 + ((uint64_t)v22 << 3) + 176;
    v32 = v1->f0x14_8;
    if (v32 == 11) {
        sub_144a7a670(v28, v29, v30, local_2e8, v10, v31, ((uint64_t)(local_2f8)));
    } else if (v32 == 18) {
        sub_144a7ae40(v28, v29, v30, ((uint64_t)(local_2e8)), v10, v31, ((uint64_t)(local_2f8)));
    } else if (v32 == 22) {
        sub_144a7b750(v28, v29, v30, local_2e8, v10, v31, ((uint64_t)(local_2f8)));
    }
    v33 = *(uint32_u *)&local_2e8[164];
    if (v33 != 0) {
        v34 = (uint64_t)local_240;
        v35 = (uint64_t)v33 << 6;
        do {
            sub_144e3f350(((struct s_140034e90_1 *)(v34)));
            v34 = v34 + 64;
            v35 = v35 - 64;
        } while (v35 != 0);
    }
    return 1;
}

int8_t sub_1448b0590(struct s_1448b0590_0 *a1)
{
    uint64_t r12;
    struct s_1448b0590_32 *v1;
    struct s_1448b0590_33 *v2;
    uint64_t v3, v4, v5, v9, v16, v18, v24, v36, v37;
    struct s_1448b0590_34 *v6, *v11;
    uint32_t v7, v21, v22, v25, v27, v29;
    struct s_1448b0590_35 *v8;
    uint8_t v10, v12, v15, v19;
    bool v13, v23, v26, v31, v35;
    struct s_1448b0590_36 *v14;
    struct s_1448b0590_37 *v17;
    struct s_1448b0590_38 *v20;
    int64_t v28, v30, v32, v33, v34;
    uint64_t local_8458;
    uint8_t local_8450[40];
    uint8_t local_8428[32];
    uint8_t local_8408[88];
    uint8_t local_83b0[24];
    uint8_t local_8368[16744];
    uint8_t local_4200[72];
    uint8_t local_41b8[16736];

    __chkstk();
    v1 = (struct s_1448b0590_32 *)a1->f0x38_64;
    sub_145002fc0(((struct s_145002fc0_0 *)(local_8428)), ((void *)(a1->f0x28_64)), a1->f0x30_64, v1);
    if (*(uint64_u *)&local_83b0[16] == 0) {
        v2 = ((struct s_140150b70_32 *)(*(ptr_u *)&g_149fe6540));
        v3 = v2->f0x30_64;
        v4 = v2->f0x38_64;
        if (v3 == 0) {
            v5 = ((fn_t)v4)(v3);
        } else {
            v5 = ((fn_t)v4)(v3);
        }
        *(uint64_u *)&local_83b0[16] = v5;
    }
    v6 = (struct s_1448b0590_34 *)a1->f0x58_64;
    v7 = a1->f0x48_32;
    v8 = (struct s_1448b0590_35 *)a1->f0x40_64;
    v9 = a1->f0x50_64;
    v10 = v6->f0xc_8;
    v11 = v10 != 0 ? v6 : NULL;
    if (v10 == 1) {
        QueryPerformanceCounter(local_8450);
        r12 = *(uint64_u *)local_8450;
    }
    if (v8->f0x60_64 != 0) {
        v12 = v1->f0xd2_8;
        v13 = v12 == 1;
        if (v12 != 4) {
            v14 = (struct s_1448b0590_36 *)v1->f0x98_64;
            v15 = *(uint8_t *)(((char *)((void *)v14)) + *(uint8_t *)&g_14abc3ac0 + 192);
            if (v15 == 255) {
                v16 = 0;
            } else {
                v17 = ((struct s_1400095e0_35 *)(*(ptr_u *)(((char *)((void *)v14)) + ((uint64_t)v15 << 3) + 16)));
                if (v17 == NULL) {
                    v16 = 0;
                } else {
                    v16 = v17->f0x20_64;
                }
            }
            *(ptr_u *)local_8450 = v8;
            *(ptr_u *)&local_8450[8] = local_8428;
            *(uint8_t *)&local_8450[16] = v13;
            v18 = *(uint8_t *)&g_149fee6b8;
            *(uint32_u *)&local_8450[20] = v7;
            *(uint64_u *)&local_8450[24] = v16;
            *(uint64_u *)&local_8450[32] = v9;
            v19 = *(uint8_t *)(((char *)((void *)v14)) + v18 + 192);
            if (v19 == 255) {
                sub_1448b0880(((struct s_1448b0880_0 *)(local_8450)), 0, __noarg, __noarg);
            } else {
                v20 = ((struct s_1448b0590_38 *)(*(ptr_u *)(((char *)((void *)v14)) + ((uint64_t)v19 << 3) + 16)));
                if (v20 == NULL) {
                    sub_1448b0880(((struct s_1448b0880_0 *)(local_8450)), 0, __noarg, __noarg);
                } else if (!(v20->f0x50_f32 > 0.001f)) {
                    sub_1448b0880(((struct s_1448b0880_0 *)(local_8450)), 0, __noarg, __noarg);
                } else {
                    v21 = v14->f0x90_32;
                    for (;;) {
                    continue_b18:
                        if ((v21 & 0x1ff0000) == 0) {
                            v22 = atomic_cas32((uint64_t)&v14->f0x90_32, v21, v21 + 1);
                            v23 = v21 == v22;
                            if (v21 == v22) break;
                            v21 = v23 ? (uint64_t)v21 : (uint64_t)v22;
                        } else {
                            v24 = v21;
                            v25 = atomic_cas32((uint64_t)&v14->f0x90_32, v21, v21 + 256);
                            v26 = v21 == v25;
                            if (v21 != v25) {
                                v21 = v26 ? v24 : (uint64_t)v25;
                                continue;
                            }
                            v27 = ((uint32_t)v14->f0x98_64 >> 7) & 0xffffff;
                            v28 = v14->f0x98_64;
                            v29 = v27;
                            while (v29 != 0) {
                                if (v28 < 4294967296) {
                                    pause();
                                    v28 = v14->f0x98_64;
                                } else {
                                    v30 = atomic_cas64((uint64_t)&v14->f0x98_64, (uint64_t)v28, (uint64_t)(v28 + -4294967296));
                                    v31 = v28 == v30;
                                    v32 = v31 ? v28 : v30;
                                    if (v28 == v32) {
                                        v21 = v24;
                                        goto continue_b18;
                                    }
                                    v28 = v32;
                                }
                                v29 = v29 - 1;
                            }
                            v33 = v14->f0x98_64;
                            do {
                                local_8458 = v33;
                                for (; v33 <= 4294967295; v33 = local_8458) {
                                    if ((uint8_t)sub_140006180(((char *)((void *)v14)) + 152, 1, &local_8458) != 0) {
                                        v21 = v24;
                                        goto continue_b18;
                                    }
                                }
                                v34 = atomic_cas64((uint64_t)&v14->f0x98_64, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
                                v35 = v33 == v34;
                                v33 = v35 ? v33 : v34;
                            } while (local_8458 != (uint64_t)v33);
                            v21 = v24;
                        }
                    }
                    sub_1448b0880(((struct s_1448b0880_0 *)(local_8450)), ((struct s_140461050_1 *)(sub_144eb0a10(v20->f0x20_32, ((void *)(v20->f0x28_64)), 0x1fbfb701, 1))), __noarg, 1);
                    sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v14)) + 144)));
                }
            }
        } else {
            sub_1442a5940(v8, ((struct s_14429ccd0_2 *)(local_8428)), v7);
        }
    }
    if (v11 != NULL) {
        QueryPerformanceCounter(local_8450);
        v36 = *(uint64_u *)local_8450 - r12;
        v37 = atomic_add64((uint64_t)v11, v36);
    }
    sub_144e2aa90(local_41b8);
    sub_144e3f350(((struct s_140034e90_1 *)(local_4200)));
    sub_144e2aa90(local_8368);
    sub_144e3f350(((struct s_140034e90_1 *)(local_83b0)));
    sub_144e3f350(((struct s_140034e90_1 *)(local_8408)));
    return 1;
}

void sub_1448b0880(struct s_1448b0880_0 *a1, struct s_140461050_1 *a2, uint64_t a3, uint64_t a4)
{
    uint8_t v1;
    struct s_1448b0880_32 *v2;
    struct s_144de9070_0 *v3;
    struct s_1448b0880_34 *v4, *v5;
    struct s_1420ad210_0 *v6;
    uint64_t v7, v8, v10, v11, v12, v13, v14, v16, v24, v37, v39, v47, v60, v62, v70, v83, v85, v94;
    uint32_t v9;
    uint128_t v15, v17, v18, v19, v20, v21, v22, v23, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34,
        v35, v36, v38, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v61, v63, v64, v65, v66, v67, v68, v69, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v84, v86, v88, v89, v90, v91, v92, v93, v95, v96, v97, v98, v99, v100, v101,
        v102, v103, v104, v105, v106, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127, v128, v129, v130, v131, v132, v133, v134,
        v135, v136, v137, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147, v148, v149, v150,
        v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165, v166,
        v167, v168, v169, v170, v171, v172, v173, v174, v175, v176, v177, v178, v179;
    void *v87, *v107;
    uint8_t local_388[64];
    uint8_t local_348[20];
    uint8_t local_334[28];
    uint8_t local_318[48];
    uint8_t local_2e8[48];
    uint8_t local_2b8[48];
    uint8_t local_288[48];
    uint8_t local_258[48];
    uint8_t local_228[48];
    uint8_t local_1f8[48];
    uint8_t local_1c8[48];
    uint8_t local_198[48];
    uint8_t local_168[48];
    uint8_t local_138[80];
    uint8_t local_e8[80];

    if (a2 != NULL) {
        sub_140461050(((struct s_1400b6b50_32 *)(a1->f0x8_64)), a2);
        a4 = __clobbered_r9;
    }
    if (a1->f0x20_64 == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1448b0880_32 *)a1->f0x8_64;
        if (v2->f0x10_64 == 0) {
            v1 = 0;
        } else if (*(int32_u *)(((char *)(((struct class_14640b1a0 *)((struct class_14640b1a0 *)a1->f0x0_64))->vf0())) + 4) > 0) {
            v3 = (struct s_144de9070_0 *)sub_1450893a0(v2, 0);
            *(uint64_u *)local_318 = 0;
            *(uint64_u *)&local_318[8] = 0x3f80000000000000;
            *(uint128_t *)&local_318[16] = 0;
            *(uint64_u *)&local_318[32] = 0x3f8000003f800000;
            *(uint64_u *)&local_318[40] = 0x3f8000003f800000;
            sub_144de95f0(v3, *(uint32_u *)(a1->f0x20_64 + 44), local_2e8);
            sub_144de95f0(v3, *(uint32_u *)(a1->f0x20_64 + 48), local_2b8);
            sub_144de95f0(v3, *(uint32_u *)(a1->f0x20_64 + 52), local_288);
            sub_144de95f0(v3, *(uint32_u *)(a1->f0x20_64 + 56), local_258);
            v4 = (struct s_1448b0880_34 *)a1->f0x20_64;
            sub_142111e00(v3, v4, ((char *)((void *)v4)) + 40, local_138, ((uint64_t)(local_348)));
            *(uint64_u *)local_228 = 0;
            *(uint64_u *)&local_228[8] = 0x3f80000000000000;
            *(uint128_t *)&local_228[16] = 0;
            *(uint64_u *)&local_228[32] = 0x3f8000003f800000;
            *(uint64_u *)&local_228[40] = 0x3f8000003f800000;
            sub_144de95f0(v3, *(uint32_u *)(a1->f0x20_64 + 64), local_1f8);
            sub_144de95f0(v3, *(uint32_u *)(a1->f0x20_64 + 68), local_1c8);
            sub_144de95f0(v3, *(uint32_u *)(a1->f0x20_64 + 72), local_198);
            sub_144de95f0(v3, *(uint32_u *)(a1->f0x20_64 + 76), local_168);
            v5 = (struct s_1448b0880_34 *)a1->f0x20_64;
            sub_142111e00(v3, ((char *)((void *)v5)) + 20, ((char *)((void *)v5)) + 60, local_e8, ((uint64_t)(local_334)));
            a4 = __clobbered_r9;
            v1 = 1;
        } else {
            v1 = 0;
        }
    }
    sub_14429ccd0(((struct s_1401cdb30_0 *)(a1->f0x0_64)), a1->f0x18_64, ((struct s_14429ccd0_2 *)(a1->f0x8_64)), (a4 & 0xffffffffffffff00) | a1->f0x10_8, a1->f0x14_32);
    if (v1 != 0) {
        v6 = (struct s_1420ad210_0 *)sub_1450893a0(((struct s_14429ccd0_2 *)(a1->f0x8_64)), 0);
        v7 = (uint64_t)local_138;
        v8 = 0;
        v9 = ((uint64_t)v6 & 0xffffffffffffff00) | 1;
        v10 = (uint64_t)local_318;
        v11 = (uint64_t)local_348;
        do {
            *(uint64_u *)&local_388[56] = v7;
            v12 = a1->f0x20_64;
            *(uint32_u *)&local_388[52] = v9;
            v13 = (v8 << 2) + (v8 << 4);
            sub_144de95f0(v6, *(uint32_u *)(v12 + v13 + 44), local_388);
            v14 = v10 + 48;
            v15 = *(uint128_t *)v14;
            v16 = v10 + 80;
            v17 = *(uint128_t *)v16;
            v18 = v_shuffle32x4(v15 ^ u128(0x8000000080000000, 0x8000000080000000), v15, 0, 1, 2, 7);
            v19 = rcpps(v17);
            v20 = v_shuffle32x4(v18, v18, 1, 2, 4, 7);
            v21 = *(uint128_t *)local_388;
            v22 = v_fcmp_une32x4(v17, v17 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v17, v19, u128(0xbf800000bf800000, 0xbf800000bf800000))), v19, v19);
            v23 = v_fmul32x4(v22, *(uint128_u *)&local_388[32]);
            v24 = v10 + 64;
            v25 = v_fsub32x4(*(uint128_t *)&local_388[16], *(uint128_u *)v24);
            v26 = v_fneg32x4(v_shuffle32x4(v18, v18, 2, 0, 5, 7));
            v27 = v_fmuladd32x4(v26, v_shuffle32x4(v25, v25, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v25, v25, 2, 0, 5, 7), v20));
            v28 = v_fadd32x4(v27, v27);
            v29 = *(uint32_u *)(v10 + 56);
            v30 = *(uint32_u *)(v10 + 60);
            v31 = v_shuffle32x4(v30, v30, 0, 0, 0, 0);
            v32 = *(uint32_u *)v14;
            v33 = *(uint32_u *)(v10 + 52);
            v34 = v21 ^ u128(0x8000000080000000, 0x8000000080000000);
            v35 = v_shuffle32x4(v34, v21, 0, 5, 2, 7);
            v36 = v_shuffle32x4(v34, v21, 4, 1, 2, 7);
            *(uint128_t *)v14 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v29, v29, 0, 0, 0, 0)), v_shuffle32x4(v36, v36, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v33, v33, 0, 0, 0, 0), v_shuffle64x2(v21, v34, 1, 2), v_fmuladd32x4(v_shuffle32x4(v32, v32, 0, 0, 0, 0), v_shuffle32x4(v35, v35, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v21, v31))))));
            *(uint128_t *)v24 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v31, v28, v25), v_fmuladd32x4(v26, v_shuffle32x4(v28, v28, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v28, v28, 2, 0, 5, 7), v20))), v22);
            *(uint128_t *)v16 = v23;
            sub_144de95f0(v6, *(uint32_u *)(a1->f0x20_64 + v13 + 48), local_388);
            v37 = v10 + 96;
            v38 = *(uint128_t *)v37;
            v39 = v10 + 128;
            v40 = *(uint128_t *)v39;
            v41 = v_shuffle32x4(v38 ^ u128(0x8000000080000000, 0x8000000080000000), v38, 0, 1, 2, 7);
            v42 = rcpps(v40);
            v43 = v_shuffle32x4(v41, v41, 1, 2, 4, 7);
            v44 = *(uint128_t *)local_388;
            v45 = v_fcmp_une32x4(v40, v40 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v40, v42, u128(0xbf800000bf800000, 0xbf800000bf800000))), v42, v42);
            v46 = v_fmul32x4(v45, *(uint128_u *)&local_388[32]);
            v47 = v10 + 112;
            v48 = v_fsub32x4(*(uint128_t *)&local_388[16], *(uint128_u *)v47);
            v49 = v_fneg32x4(v_shuffle32x4(v41, v41, 2, 0, 5, 7));
            v50 = v_fmuladd32x4(v49, v_shuffle32x4(v48, v48, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v48, v48, 2, 0, 5, 7), v43));
            v51 = v_fadd32x4(v50, v50);
            v52 = *(uint32_u *)(v10 + 104);
            v53 = *(uint32_u *)(v10 + 108);
            v54 = v_shuffle32x4(v53, v53, 0, 0, 0, 0);
            v55 = *(uint32_u *)v37;
            v56 = *(uint32_u *)(v10 + 100);
            v57 = v44 ^ u128(0x8000000080000000, 0x8000000080000000);
            v58 = v_shuffle32x4(v57, v44, 0, 5, 2, 7);
            v59 = v_shuffle32x4(v57, v44, 4, 1, 2, 7);
            *(uint128_t *)v37 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v52, v52, 0, 0, 0, 0)), v_shuffle32x4(v59, v59, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v56, v56, 0, 0, 0, 0), v_shuffle64x2(v44, v57, 1, 2), v_fmuladd32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), v_shuffle32x4(v58, v58, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v44, v54))))));
            *(uint128_t *)v47 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v54, v51, v48), v_fmuladd32x4(v49, v_shuffle32x4(v51, v51, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v51, v51, 2, 0, 5, 7), v43))), v45);
            *(uint128_t *)v39 = v46;
            sub_144de95f0(v6, *(uint32_u *)(a1->f0x20_64 + v13 + 52), local_388);
            v60 = v10 + 144;
            v61 = *(uint128_t *)v60;
            v62 = v10 + 176;
            v63 = *(uint128_t *)v62;
            v64 = v_shuffle32x4(v61 ^ u128(0x8000000080000000, 0x8000000080000000), v61, 0, 1, 2, 7);
            v65 = rcpps(v63);
            v66 = v_shuffle32x4(v64, v64, 1, 2, 4, 7);
            v67 = *(uint128_t *)local_388;
            v68 = v_fcmp_une32x4(v63, v63 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v63, v65, u128(0xbf800000bf800000, 0xbf800000bf800000))), v65, v65);
            v69 = v_fmul32x4(v68, *(uint128_u *)&local_388[32]);
            v70 = v10 + 160;
            v71 = v_fsub32x4(*(uint128_t *)&local_388[16], *(uint128_u *)v70);
            v72 = v_fneg32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7));
            v73 = v_fmuladd32x4(v72, v_shuffle32x4(v71, v71, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v71, v71, 2, 0, 5, 7), v66));
            v74 = v_fadd32x4(v73, v73);
            v75 = *(uint32_u *)(v10 + 152);
            v76 = *(uint32_u *)(v10 + 156);
            v77 = v_shuffle32x4(v76, v76, 0, 0, 0, 0);
            v78 = *(uint32_u *)v60;
            v79 = *(uint32_u *)(v10 + 148);
            v80 = v67 ^ u128(0x8000000080000000, 0x8000000080000000);
            v81 = v_shuffle32x4(v80, v67, 0, 5, 2, 7);
            v82 = v_shuffle32x4(v80, v67, 4, 1, 2, 7);
            *(uint128_t *)v60 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v75, v75, 0, 0, 0, 0)), v_shuffle32x4(v82, v82, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v79, v79, 0, 0, 0, 0), v_shuffle64x2(v67, v80, 1, 2), v_fmuladd32x4(v_shuffle32x4(v78, v78, 0, 0, 0, 0), v_shuffle32x4(v81, v81, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v67, v77))))));
            *(uint128_t *)v70 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v77, v74, v71), v_fmuladd32x4(v72, v_shuffle32x4(v74, v74, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v74, v74, 2, 0, 5, 7), v66))), v68);
            *(uint128_t *)v62 = v69;
            sub_144de95f0(v6, *(uint32_u *)(a1->f0x20_64 + v13 + 56), local_388);
            v83 = v10 + 192;
            v84 = *(uint128_t *)v83;
            v85 = v10 + 224;
            v86 = *(uint128_t *)v85;
            v87 = *(ptr_u *)&local_388[56];
            v88 = v_shuffle32x4(v84 ^ u128(0x8000000080000000, 0x8000000080000000), v84, 0, 1, 2, 7);
            v89 = rcpps(v86);
            v90 = v_shuffle32x4(v88, v88, 1, 2, 4, 7);
            v91 = *(uint128_t *)local_388;
            v92 = v_fcmp_une32x4(v86, v86 ^ u128(0x8000000080000000, 0x8000000080000000)) & v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v86, v89, u128(0xbf800000bf800000, 0xbf800000bf800000))), v89, v89);
            v93 = v_fmul32x4(v92, *(uint128_u *)&local_388[32]);
            v94 = v10 + 208;
            v95 = v_fsub32x4(*(uint128_t *)&local_388[16], *(uint128_u *)v94);
            v96 = v_fneg32x4(v_shuffle32x4(v88, v88, 2, 0, 5, 7));
            v97 = v_fmuladd32x4(v96, v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7), v90));
            v98 = v_fadd32x4(v97, v97);
            v99 = *(uint32_u *)(v10 + 200);
            v100 = *(uint32_u *)(v10 + 204);
            v101 = v_shuffle32x4(v100, v100, 0, 0, 0, 0);
            v102 = *(uint32_u *)v83;
            v103 = *(uint32_u *)(v10 + 196);
            v104 = v91 ^ u128(0x8000000080000000, 0x8000000080000000);
            v105 = v_shuffle32x4(v104, v91, 0, 5, 2, 7);
            v106 = v_shuffle32x4(v104, v91, 4, 1, 2, 7);
            *(uint128_t *)v83 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v99, v99, 0, 0, 0, 0)), v_shuffle32x4(v106, v106, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v103, v103, 0, 0, 0, 0), v_shuffle64x2(v91, v104, 1, 2), v_fmuladd32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_shuffle32x4(v105, v105, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v91, v101))))));
            *(uint128_t *)v94 = v_fmul32x4(v_fadd32x4(v_fmuladd32x4(v101, v98, v95), v_fmuladd32x4(v96, v_shuffle32x4(v98, v98, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v98, v98, 2, 0, 5, 7), v90))), v92);
            *(uint128_t *)v85 = v93;
            v107 = (void *)(a1->f0x20_64 + v13);
            sub_141b992a0(v6, v107, ((char *)(v107)) + 40, v87, v11);
            sub_144de95f0(v6, *(uint32_u *)(a1->f0x20_64 + v13 + 44), local_388);
            v108 = *(uint128_t *)&local_388[32];
            v109 = *(uint128_t *)local_388;
            v110 = *(uint32_u *)&local_388[8];
            v111 = v_fmul32x4(v108, *(uint128_u *)v16);
            v112 = v_fmul32x4(v108, *(uint128_u *)v24);
            v113 = v_shuffle32x4(v109, v109, 1, 2, 4, 7);
            v114 = v_fneg32x4(v_shuffle32x4(v109, v109, 2, 0, 5, 7));
            v115 = v_fmuladd32x4(v114, v_shuffle32x4(v112, v112, 1, 2, 4, 7), v_fmul32x4(v113, v_shuffle32x4(v112, v112, 2, 0, 5, 7)));
            v116 = v_fadd32x4(v115, v115);
            v117 = *(uint32_u *)local_388;
            v118 = *(uint32_u *)&local_388[12];
            v119 = v_shuffle32x4(v118, v118, 0, 0, 0, 0);
            v120 = *(uint32_u *)&local_388[4];
            v121 = v_fadd32x4(v_fmuladd32x4(v119, v116, v_fadd32x4(v112, *(uint128_u *)&local_388[16])), v_fmuladd32x4(v114, v_shuffle32x4(v116, v116, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v116, v116, 2, 0, 5, 7), v113)));
            v122 = *(uint128_t *)v14;
            v123 = v122 ^ u128(0x8000000080000000, 0x8000000080000000);
            v124 = v_shuffle32x4(v123, v122, 0, 5, 2, 7);
            v125 = v_shuffle32x4(v123, v122, 4, 1, 2, 7);
            *(uint128_t *)local_388 = v_fmuladd32x4(v_shuffle32x4(v110, v110, 0, 0, 0, 0), v_shuffle32x4(v125, v125, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v120, v120, 0, 0, 0, 0), v_shuffle64x2(v122, v123, 1, 2), v_fmuladd32x4(v_shuffle32x4(v117, v117, 0, 0, 0, 0), v_shuffle32x4(v124, v124, 3, 2, 5, 4), v_fmul32x4(v122, v119))));
            *(uint128_t *)&local_388[16] = v121;
            *(uint128_t *)&local_388[32] = v111;
            sub_1420ad210(v6, *(uint32_u *)(a1->f0x20_64 + v13 + 44), local_388);
            sub_144de95f0(v6, *(uint32_u *)(a1->f0x20_64 + v13 + 48), local_388);
            v126 = *(uint128_t *)&local_388[32];
            v127 = *(uint128_t *)local_388;
            v128 = *(uint32_u *)&local_388[8];
            v129 = v_fmul32x4(v126, *(uint128_u *)v39);
            v130 = v_fmul32x4(v126, *(uint128_u *)v47);
            v131 = v_shuffle32x4(v127, v127, 1, 2, 4, 7);
            v132 = v_fneg32x4(v_shuffle32x4(v127, v127, 2, 0, 5, 7));
            v133 = v_fmuladd32x4(v132, v_shuffle32x4(v130, v130, 1, 2, 4, 7), v_fmul32x4(v131, v_shuffle32x4(v130, v130, 2, 0, 5, 7)));
            v134 = v_fadd32x4(v133, v133);
            v135 = *(uint32_u *)local_388;
            v136 = *(uint32_u *)&local_388[12];
            v137 = v_shuffle32x4(v136, v136, 0, 0, 0, 0);
            v138 = *(uint32_u *)&local_388[4];
            v139 = v_fadd32x4(v_fmuladd32x4(v137, v134, v_fadd32x4(v130, *(uint128_u *)&local_388[16])), v_fmuladd32x4(v132, v_shuffle32x4(v134, v134, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v134, v134, 2, 0, 5, 7), v131)));
            v140 = *(uint128_t *)v37;
            v141 = v140 ^ u128(0x8000000080000000, 0x8000000080000000);
            v142 = v_shuffle32x4(v141, v140, 0, 5, 2, 7);
            v143 = v_shuffle32x4(v141, v140, 4, 1, 2, 7);
            *(uint128_t *)local_388 = v_fmuladd32x4(v_shuffle32x4(v128, v128, 0, 0, 0, 0), v_shuffle32x4(v143, v143, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v138, v138, 0, 0, 0, 0), v_shuffle64x2(v140, v141, 1, 2), v_fmuladd32x4(v_shuffle32x4(v135, v135, 0, 0, 0, 0), v_shuffle32x4(v142, v142, 3, 2, 5, 4), v_fmul32x4(v140, v137))));
            *(uint128_t *)&local_388[16] = v139;
            *(uint128_t *)&local_388[32] = v129;
            sub_1420ad210(v6, *(uint32_u *)(a1->f0x20_64 + v13 + 48), local_388);
            sub_144de95f0(v6, *(uint32_u *)(a1->f0x20_64 + v13 + 52), local_388);
            v144 = *(uint128_t *)&local_388[32];
            v145 = *(uint128_t *)local_388;
            v146 = *(uint32_u *)&local_388[8];
            v147 = v_fmul32x4(v144, *(uint128_u *)v62);
            v148 = v_fmul32x4(v144, *(uint128_u *)v70);
            v149 = v_shuffle32x4(v145, v145, 1, 2, 4, 7);
            v150 = v_fneg32x4(v_shuffle32x4(v145, v145, 2, 0, 5, 7));
            v151 = v_fmuladd32x4(v150, v_shuffle32x4(v148, v148, 1, 2, 4, 7), v_fmul32x4(v149, v_shuffle32x4(v148, v148, 2, 0, 5, 7)));
            v152 = v_fadd32x4(v151, v151);
            v153 = *(uint32_u *)local_388;
            v154 = *(uint32_u *)&local_388[12];
            v155 = v_shuffle32x4(v154, v154, 0, 0, 0, 0);
            v156 = *(uint32_u *)&local_388[4];
            v157 = v_fadd32x4(v_fmuladd32x4(v155, v152, v_fadd32x4(v148, *(uint128_u *)&local_388[16])), v_fmuladd32x4(v150, v_shuffle32x4(v152, v152, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v152, v152, 2, 0, 5, 7), v149)));
            v158 = *(uint128_t *)v60;
            v159 = v158 ^ u128(0x8000000080000000, 0x8000000080000000);
            v160 = v_shuffle32x4(v159, v158, 0, 5, 2, 7);
            v161 = v_shuffle32x4(v159, v158, 4, 1, 2, 7);
            *(uint128_t *)local_388 = v_fmuladd32x4(v_shuffle32x4(v146, v146, 0, 0, 0, 0), v_shuffle32x4(v161, v161, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v156, v156, 0, 0, 0, 0), v_shuffle64x2(v158, v159, 1, 2), v_fmuladd32x4(v_shuffle32x4(v153, v153, 0, 0, 0, 0), v_shuffle32x4(v160, v160, 3, 2, 5, 4), v_fmul32x4(v158, v155))));
            *(uint128_t *)&local_388[16] = v157;
            *(uint128_t *)&local_388[32] = v147;
            sub_1420ad210(v6, *(uint32_u *)(a1->f0x20_64 + v13 + 52), local_388);
            sub_144de95f0(v6, *(uint32_u *)(a1->f0x20_64 + v13 + 56), local_388);
            v162 = *(uint128_t *)&local_388[32];
            v163 = *(uint128_t *)local_388;
            v164 = *(uint32_u *)&local_388[8];
            v165 = v_fmul32x4(v162, *(uint128_u *)v85);
            v166 = v_fmul32x4(v162, *(uint128_u *)v94);
            v167 = v_shuffle32x4(v163, v163, 1, 2, 4, 7);
            v168 = v_fneg32x4(v_shuffle32x4(v163, v163, 2, 0, 5, 7));
            v169 = v_fmuladd32x4(v168, v_shuffle32x4(v166, v166, 1, 2, 4, 7), v_fmul32x4(v167, v_shuffle32x4(v166, v166, 2, 0, 5, 7)));
            v170 = v_fadd32x4(v169, v169);
            v171 = *(uint32_u *)local_388;
            v172 = *(uint32_u *)&local_388[12];
            v173 = v_shuffle32x4(v172, v172, 0, 0, 0, 0);
            v174 = *(uint32_u *)&local_388[4];
            v175 = v_fadd32x4(v_fmuladd32x4(v173, v170, v_fadd32x4(v166, *(uint128_u *)&local_388[16])), v_fmuladd32x4(v168, v_shuffle32x4(v170, v170, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v170, v170, 2, 0, 5, 7), v167)));
            v176 = *(uint128_t *)v83;
            v177 = v176 ^ u128(0x8000000080000000, 0x8000000080000000);
            v178 = v_shuffle32x4(v177, v176, 0, 5, 2, 7);
            v179 = v_shuffle32x4(v177, v176, 4, 1, 2, 7);
            *(uint128_t *)local_388 = v_fmuladd32x4(v_shuffle32x4(v164, v164, 0, 0, 0, 0), v_shuffle32x4(v179, v179, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v174, v174, 0, 0, 0, 0), v_shuffle64x2(v176, v177, 1, 2), v_fmuladd32x4(v_shuffle32x4(v171, v171, 0, 0, 0, 0), v_shuffle32x4(v178, v178, 3, 2, 5, 4), v_fmul32x4(v176, v173))));
            *(uint128_t *)&local_388[16] = v175;
            *(uint128_t *)&local_388[32] = v165;
            sub_1420ad210(v6, *(uint32_u *)(a1->f0x20_64 + v13 + 56), local_388);
            v7 = (uint64_t)local_e8;
            v8 = 1;
            v9 = 0;
            v10 = (uint64_t)local_228;
            v11 = (uint64_t)local_334;
        } while ((*(uint8_t *)&local_388[52] & 1) != 0);
    }
    return;
}

int8_t sub_1448b1350(struct s_1448b1350_0 *a1)
{
    uint64_t v1, v5, v9, v10, v23, v24, v26, v29, v43, v44;
    struct s_144e320f0_1 *v2;
    void *v3, *v8, *v22, *v27, *v42;
    struct s_1406e9900_1 *v4;
    struct s_1448b1350_32 *v6;
    uint32_t v7, v15, v16, v20, v30, v32, v34, v41;
    struct s_1448b1350_33 *v11;
    struct s_1448b1350_35 *v12;
    uint8_t v13;
    struct s_1448b1350_36 *v14;
    bool v17, v31, v36, v40;
    struct s_1448b1350_37 *v18;
    struct s_1448b1350_38 *v19;
    struct s_144e32090_1 *v21;
    struct s_1448b1350_41 *v25;
    struct s_1448b1350_40 *v28;
    int64_t v33, v35, v37, v38, v39;
    struct s_1448b1350_39 *v45;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_68[40];

    v1 = a1->f0x28_64;
    v2 = (struct s_144e320f0_1 *)a1->f0x38_64;
    v3 = (void *)a1->f0x40_64;
    v4 = (struct s_1406e9900_1 *)a1->f0x30_64;
    v5 = a1->f0x48_64;
    v6 = (struct s_1448b1350_32 *)a1->f0x50_64;
    local_98 = (uint64_t)v2;
    sub_14535ce30(((struct s_1400095e0_35 *)(local_68)), v2, v1, v3);
    v7 = v6->f0x44_32;
    if (v7 != 0) {
        v8 = (void *)v6->f0x48_64;
        v9 = (uint64_t)v7 << 4;
        v10 = 0;
        do {
            v11 = ((struct s_1448b1350_33 *)(*(ptr_u *)(((char *)(v8)) + v10)));
            if ((v11->f0xf0_8 & v6->f0x64_8) == 0) goto continue_b6;
            if (!(((uint32_t)v11->f0xf1_8 >> ((uint32_t)v6->f0x65_8 & 0x1f)) & 1)) goto continue_b6;
            if (((uint32_t)v11->f0xf2_8 >> ((uint32_t)v6->f0x66_8 & 0x1f)) & 1) {
                sub_141054c00(((struct s_141054c00_0 *)(v11)), v4, v1, ((struct s_1406e9390_3 *)(local_68)), v5, v6->f0x60_32);
            }
        continue_b6:
            v10 = v10 + 16;
        } while (v9 != v10);
    }
    v12 = ((struct s_14019cdd0_37 *)(*(ptr_u *)(v6->f0x38_64 + 152)));
    v13 = *(uint8_t *)(((char *)((void *)v12)) + *(uint8_t *)&g_149fee6b8 + 192);
    if (v13 != 255) {
        v14 = ((struct s_14013b300_32 *)(*(ptr_u *)(((char *)((void *)v12)) + ((uint64_t)v13 << 3) + 16)));
        if (v14 != NULL) {
            if (v14->f0x50_f32 > 0.001f) {
                local_a8 = v5;
                local_a0 = (uint64_t)v14;
                v15 = v12->f0x90_32;
                for (;;) {
                    if (__builtin_expect(!!((v15 & 0x1ff0000) == 0), 1)) {
                        v16 = atomic_cas32((uint64_t)&v12->f0x90_32, v15, v15 + 1);
                        v17 = v15 == v16;
                        if (v15 != v16) {
                            v15 = v17 ? (uint64_t)v15 : (uint64_t)v16;
                            continue;
                        }
                        v18 = (struct s_1448b1350_37 *)local_a0;
                        v19 = (struct s_1448b1350_38 *)sub_144eb0a10(v18->f0x20_32, ((void *)(v18->f0x28_64)), 0x1fbfb701, 0);
                        v20 = v6->f0x54_32;
                        v21 = (struct s_144e32090_1 *)local_98;
                        if (v20 != 0) {
                            v22 = (void *)v6->f0x58_64;
                            v23 = (uint64_t)v20 << 4;
                            if (v19 == NULL) {
                                v24 = 0;
                                do {
                                    v25 = ((struct s_142bb3e70_37 *)(*(ptr_u *)(((char *)(v22)) + v24)));
                                    if ((v25->f0x7c_8 & v6->f0x64_8) != 0) {
                                        if (((uint32_t)v25->f0x7d_8 >> ((uint32_t)v6->f0x65_8 & 0x1f)) & 1) {
                                            if (((uint32_t)v25->f0x7e_8 >> ((uint32_t)v6->f0x66_8 & 0x1f)) & 1) {
                                                sub_1406e9390(((struct s_1406e9390_0 *)(v25)), v4, v1, ((struct s_1406e9390_3 *)(local_68)), local_a8, v6->f0x60_32);
                                                goto continue_b51;
                                            }
                                        }
                                    }
                                    sub_1403aa910(((struct s_1403aa910_0 *)(v25)));
                                continue_b51:
                                    v24 = v24 + 16;
                                } while (v23 != v24);
                            } else {
                                v26 = 0;
                                do {
                                    v27 = ((char *)(v22)) + v26;
                                    v28 = ((struct s_142bb3e70_37 *)(*(ptr_u *)v27));
                                    if ((v28->f0x7c_8 & v6->f0x64_8) != 0) {
                                        if (((uint32_t)v28->f0x7d_8 >> ((uint32_t)v6->f0x65_8 & 0x1f)) & 1) {
                                            if (((uint32_t)v28->f0x7e_8 >> ((uint32_t)v6->f0x66_8 & 0x1f)) & 1) {
                                                sub_144fc9da0(((struct s_1405668f0_0 *)(&local_90)), v21, v19, 0);
                                                sub_1406e9390(((struct s_1406e9390_0 *)(*(uint64_u *)v27)), ((struct s_140075a70_38 *)(v19->f0x8_64)), v19->f0x0_64, ((struct s_1406e9390_3 *)(&local_90)), local_a8, v6->f0x60_32);
                                                sub_144e2aa90(&local_90);
                                                goto continue_b43;
                                            }
                                        }
                                    }
                                    sub_1403aa910(((struct s_1403aa910_0 *)(v28)));
                                continue_b43:
                                    v26 = v26 + 16;
                                } while (v23 != v26);
                            }
                        }
                        sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v12)) + 144)));
                        sub_144e2aa90(local_68);
                        return 1;
                    }
                    v29 = v15;
                    v30 = atomic_cas32((uint64_t)&v12->f0x90_32, v15, v15 + 256);
                    v31 = v15 == v30;
                    if (v15 != v30) {
                        v15 = v31 ? v29 : (uint64_t)v30;
                        continue;
                    }
                    v32 = ((uint32_t)v12->f0x98_64 >> 7) & 0xffffff;
                    v33 = v12->f0x98_64;
                    v34 = v32;
                    while (v34 != 0) {
                        if (__builtin_expect(!!(v33 < 4294967296), 0)) {
                            pause();
                            v33 = v12->f0x98_64;
                        } else {
                            v35 = atomic_cas64((uint64_t)&v12->f0x98_64, (uint64_t)v33, (uint64_t)(v33 + -4294967296));
                            v36 = v33 == v35;
                            v37 = v36 ? v33 : v35;
                            if (v33 == v37) goto L_b26;
                            v33 = v37;
                        }
                        v34 = v34 - 1;
                    }
                    v38 = v12->f0x98_64;
                    do {
                        local_90 = v38;
                        for (; v38 <= 4294967295; v38 = local_90) {
                            if ((uint8_t)sub_140006180(((char *)((void *)v12)) + 152, 1, &local_90) != 0) goto L_b26;
                        }
                        v39 = atomic_cas64((uint64_t)&v12->f0x98_64, (uint64_t)v38, (uint64_t)(v38 + -4294967296));
                        v40 = v38 == v39;
                        v38 = v40 ? v38 : v39;
                    } while (local_90 != (uint64_t)v38);
                L_b26:
                    v15 = v29;
                }
            }
        }
    }
    v41 = v6->f0x54_32;
    if (v41 == 0) {
        sub_144e2aa90(local_68);
        return 1;
    }
    v42 = (void *)v6->f0x58_64;
    v43 = (uint64_t)v41 << 4;
    v44 = 0;
    do {
        v45 = ((struct s_142bb3e70_37 *)(*(ptr_u *)(((char *)(v42)) + v44)));
        if ((v45->f0x7c_8 & v6->f0x64_8) != 0) {
            if (((uint32_t)v45->f0x7d_8 >> ((uint32_t)v6->f0x65_8 & 0x1f)) & 1) {
                if (((uint32_t)v45->f0x7e_8 >> ((uint32_t)v6->f0x66_8 & 0x1f)) & 1) {
                    sub_1406e9390(((struct s_1406e9390_0 *)(v45)), v4, v1, ((struct s_1406e9390_3 *)(local_68)), v5, v6->f0x60_32);
                    goto continue_b34;
                }
            }
        }
        sub_1403aa910(((struct s_1403aa910_0 *)(v45)));
    continue_b34:
        v44 = v44 + 16;
    } while (v43 != v44);
    sub_144e2aa90(local_68);
    return 1;
}

int8_t sub_1448b1710(struct s_1448b1710_0 *a1)
{
    void *v1;
    uint8_t local_3b38[15144];

    __chkstk();
    v1 = (void *)a1->f0x48_64;
    sub_14516d800(((struct class_146696f80 *)(local_3b38)), ((struct class_146699e40 *)(a1->f0x38_64)), a1->f0x28_64, ((void *)(a1->f0x40_64)));
    sub_1448b1bb0(((struct class_146696f80 *)(local_3b38)), v1);
    sub_144e2aa90(local_3b38);
    return 1;
}

int8_t sub_1448b1760(struct s_1448b1760_0 *a1)
{
    uint8_t local_3b38[15144];

    __chkstk();
    sub_14516d800(((struct class_146696f80 *)(local_3b38)), ((struct class_146699e40 *)(a1->f0x38_64)), a1->f0x28_64, ((void *)(a1->f0x40_64)));
    sub_141433e40(((struct class_146696f80 *)(local_3b38)), a1->f0x50_16, ((struct s_141433e40_2 *)(a1->f0x48_64)));
    sub_144e2aa90(local_3b38);
    return 1;
}

int8_t sub_1448b17b0(struct s_1448b17b0_0 *a1)
{
    struct s_14516d840_1 *v1;
    void *v2;
    uint64_t v3;
    struct s_1448b1850_3 *v4;
    uint16_t v5;
    uint8_t local_7678[15136];
    uint8_t local_3b58[15136];

    __chkstk();
    v2 = (void *)a1->f0x40_64;
    v1 = (struct s_14516d840_1 *)a1->f0x38_64;
    v3 = a1->f0x30_64;
    sub_14516d800(((struct class_146696f80 *)(local_3b58)), v1, a1->f0x28_64, v2);
    v4 = (struct s_1448b1850_3 *)a1->f0x48_64;
    v5 = a1->f0x50_16;
    sub_14516d800(((struct class_146696f80 *)(local_7678)), v1, v3, v2);
    sub_1448b1850(((struct class_146696f80 *)(local_3b58)), v5, ((struct class_146696f80 *)(local_7678)), v4);
    sub_144e2aa90(local_7678);
    sub_144e2aa90(local_3b58);
    return 1;
}

void sub_1448b1850(struct s_1448b1850_0 *a1, uint16_t a2, struct s_144f64b10_0 *a3, struct s_1448b1850_3 *a4)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v39, v40, v41, v42;
    int32_t v13;
    struct s_1448b1850_32 *v14;
    uint32_t v24;
    uint16_t v25;
    uint64_t v38;
    uint8_t local_138[32];
    uint8_t local_118[32];
    uint8_t local_f8[32];
    uint8_t local_d8[32];

    sub_144f64ac0(a1, a4->f0x42_16, local_d8);
    sub_144f64ac0(a3, a4->f0x42_16, local_f8);
    v1 = *(uint128_t *)local_f8;
    v2 = *(uint32_u *)&local_d8[12];
    v3 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    v4 = *(uint32_u *)local_d8;
    v5 = *(uint32_u *)&local_d8[4];
    v6 = *(uint32_u *)&local_d8[8];
    v7 = *(uint128_t *)local_d8;
    v8 = v_fsub32x4(*(uint128_t *)&local_f8[16], *(uint128_u *)&local_d8[16]);
    v9 = v1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v10 = v_shuffle32x4(v9, v1, 0, 5, 2, 7);
    v11 = v_shuffle32x4(v9, v1, 4, 1, 2, 7);
    v12 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v6, v6, 0, 0, 0, 0)), v_shuffle32x4(v11, v11, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v5, v5, 0, 0, 0, 0), v_shuffle64x2(v1, v9, 1, 2), v_fmuladd32x4(v_shuffle32x4(v4, v4, 0, 0, 0, 0), v_shuffle32x4(v10, v10, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v3, v1))))));
    sub_1401cfe50(((struct class_146699e40 *)(a1->f0x8_64)), ((struct s_14002cac0_1 *)(local_138)), 0x6686685c);
    v13 = *(uint32_u *)&local_138[4];
    v14 = (struct s_1448b1850_32 *)sub_144e15690(((void *)(a1->f0x8_64)));
    if (v13 < v14->f0x6c_16) {
        v15 = v_shuffle32x4(v7 ^ u128(0x8000000080000000, 0x8000000080000000), v7, 0, 1, 2, 7);
        v16 = v_shuffle32x4(v15, v15, 1, 2, 4, 7);
        v17 = v_fneg32x4(v_shuffle32x4(v15, v15, 2, 0, 5, 7));
        v18 = v_fmuladd32x4(v17, v_shuffle32x4(v8, v8, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v8, v8, 2, 0, 5, 7), v16));
        v19 = v_fadd32x4(v18, v18);
        v20 = v12 ^ u128(0x8000000080000000, 0x8000000080000000);
        v21 = v_fadd32x4(v_fmuladd32x4(v19, v3, v8), v_fmuladd32x4(v17, v_shuffle32x4(v19, v19, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v19, v19, 2, 0, 5, 7), v16)));
        v22 = v_shuffle32x4(v20, v12, 0, 5, 2, 7);
        v23 = v_shuffle32x4(v20, v12, 4, 1, 2, 7);
        v24 = v13;
        do {
            v25 = *(uint16_u *)(v14->f0x28_64 + (int64_t)(int32_t)v24 * 80 + 78);
            sub_144f64ac0(a1, v24, local_138);
            v26 = *(uint128_t *)local_138;
            v27 = *(uint32_u *)local_138;
            v28 = v_shuffle32x4(v26, v26, 1, 2, 4, 7);
            v29 = v_fneg32x4(v_shuffle32x4(v26, v26, 2, 0, 5, 7));
            v30 = v_fmuladd32x4(v29, v_shuffle32x4(v21, v21, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 0, 5, 7), v28));
            v31 = v_fadd32x4(v30, v30);
            v32 = *(uint32_u *)&local_138[12];
            v33 = v_shuffle32x4(v32, v32, 0, 0, 0, 0);
            v34 = *(uint32_u *)&local_138[8];
            v35 = v_fadd32x4(v_fmuladd32x4(v33, v31, v_fadd32x4(v21, *(uint128_u *)&local_138[16])), v_fmuladd32x4(v29, v_shuffle32x4(v31, v31, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v31, v31, 2, 0, 5, 7), v28)));
            v36 = *(uint32_u *)&local_138[4];
            *(uint128_t *)local_118 = v_fmuladd32x4(v_shuffle32x4(v23, v23, 1, 0, 7, 6), v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v12, v20, 1, 2), v_shuffle32x4(v36, v36, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle32x4(v22, v22, 3, 2, 5, 4), v_shuffle32x4(v27, v27, 0, 0, 0, 0), v_fmul32x4(v33, v12))));
            *(uint128_t *)&local_118[16] = v35;
            sub_145233d50(a1, v24, local_118);
            v24 = v25;
        } while (v25 < v14->f0x6c_16);
    }
    if (a2 != 0xffff && a4->f0x45_8 != 0) {
        v37 = v_shuffle32x4(v12, v12, 1, 2, 4, 7);
        v38 = a1->f0x18_64 + ((uint64_t)a2 << 2);
        v39 = *(uint128_t *)v38;
        v40 = v_fneg32x4(v_shuffle32x4(v12, v12, 2, 0, 5, 7));
        v41 = v_fmuladd32x4(v40, v_shuffle32x4(v39, v39, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v39, v39, 2, 0, 5, 7), v37));
        v42 = v_fadd32x4(v41, v41);
        *(uint128_t *)v38 = v_fadd32x4(v_fmuladd32x4(v42, v_shuffle32x4(v12, v12, 3, 3, 7, 7), v39), v_fmuladd32x4(v40, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v37)));
    }
    sub_141434170(a4, a1); return;
}

void *sub_1448b1b60(struct s_1448b1b60_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x18_32;
    if (v1 == 0) {
        return (void *)a1->f0x10_64;
    }
    if (v1 != 1) {
        return NULL;
    }
    v2 = a1->f0x0_64;
    return (void *)((v2 == 0 ? v2 : v2 + 32) + 4);
}

int32_t sub_1448b1b90(struct s_1448b1b90_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x18_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = a1->f0xc_32;
    } else {
        if (__builtin_expect(!!(v1 == 1), 0)) {
            return *(uint32_u *)(a1->f0x0_64 + 32);
        }
        v2 = 0;
    }
    return v2;
}

void sub_1448b1bb0(struct s_1448b1bb0_0 *a1, void *a2)
{
    void *v1;
    uint64_t v2, v3, v5;
    uint32_t v4, v7;
    uint16_t v6;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint128_t local_88;

    v1 = ((char *)(a2)) + 32;
    v2 = ((uint64_t)(sub_1448b1b60(((struct s_1448b1b60_0 *)(v1)))));
    v3 = sub_1448b1b90(((struct s_1448b1b90_0 *)(v1)));
    sub_1401cfe50(((struct class_146699e40 *)(a1->f0x8_64)), ((struct s_14002cac0_1 *)(local_98)), 0x6686685c);
    if ((uint32_t)v3 == 0) {
        v4 = 0;
    } else {
        v4 = *(uint32_u *)&local_98[4] == *(uint16_u *)v2;
    }
    if (v4 < (uint32_t)v3) {
        v5 = v4;
        do {
            v6 = *(uint16_u *)(v2 + (v5 << 1));
            v7 = *(int16_u *)(*(uint64_u *)(sub_144e15690(((void *)(a1->f0x8_64))) + 64) + ((uint64_t)v6 << 1));
            sub_144daa460(a1, local_98, v6);
            sub_144db6f30(a1, local_a8, v7);
            v8 = *(uint128_t *)local_98;
            v9 = *(uint32_u *)&local_a8[12];
            v10 = *(uint32_u *)local_a8;
            v11 = *(uint32_u *)&local_a8[4];
            v12 = *(uint32_u *)&local_a8[8];
            v13 = v8 ^ u128(0x8000000080000000, 0x8000000080000000);
            v14 = v_shuffle32x4(v13, v8, 0, 5, 2, 7);
            v15 = v_shuffle32x4(v13, v8, 4, 1, 2, 7);
            v16 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0)), v_shuffle32x4(v15, v15, 1, 0, 7, 6), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v11, v11, 0, 0, 0, 0), v_shuffle64x2(v8, v13, 1, 2), v_fmuladd32x4(v_shuffle32x4(v10, v10, 0, 0, 0, 0), v_shuffle32x4(v14, v14, 3, 2, 5, 4), v_fneg32x4(v_fmul32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v8))))));
            v17 = v_fmul32x4(v16, v16);
            v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
            v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
            v20 = rsqrtps(v19);
            local_88 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v20, v20), v19), u128(0x3f0000003f000000, 0x3f0000003f000000)), v20, v20), v16);
            sub_144da0e70(a1, v6, &local_88);
            v5 = v5 + 1;
        } while ((uint32_t)v3 != (uint32_t)v5);
    }
    return;
}

struct s_1448b1d40_16 *sub_1448b1d40(struct s_1448b1d40_0 *a1, float a2, float a3, void *a4)
{
    uint32_t v1;
    struct s_1448b1d40_16 *v2;
    struct s_1448b1d40_32 *v3;
    uint8_t v4;

    v1 = *(uint32_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x14_32 << 2) + 0x156c8);
    v2 = (struct s_1448b1d40_16 *)sub_1400f2070(a1, 1);
    v2->f0x0_64 = (uint64_t)sub_1448b1e10;
    v2->f0x8_32 = 0;
    v2->f0xc_16 = 1280;
    v3 = ((struct s_1400715f0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10_32 << 3) + 0x13148)));
    v4 = v3->f0xa_8;
    v3->f0xa_8 = v4 + 1;
    *(ptr_u *)(((char *)((void *)v3)) + ((uint64_t)v4 << 3) + 16) = v2;
    v2->f0x8_16 = 1;
    v2->f0x28_32 = v1;
    v2->f0x30_32 = as_u32(a2);
    v2->f0x38_32 = as_u32(a3);
    v2->f0x40_32 = a1->f0x18_32;
    v2->f0x48_16 = *(uint16_u *)(a1->f0x20_64 + 200);
    v2->f0x50_16 = *(uint16_u *)(a1->f0x20_64 + 202);
    v2->f0x58_64 = (uint64_t)a4;
    *(ptr_u *)(((char *)((void *)a1)) + ((uint64_t)a1->f0x10_32 << 3) + 0x13148) = v2;
    return v2;
}

int8_t sub_1448b1e10(struct s_1448b1e10_0 *a1)
{
    void *v1;

    v1 = (void *)a1->f0x58_64;
    sub_1448b1e60(((void *)(a1->f0x28_64)), ((struct s_140075a70_38 *)(*(uint64_u *)(*(uint64_u *)v1 + 8))), a1->f0x30_32, a1->f0x38_32, a1->f0x48_16, a1->f0x50_16, ((uint64_t)(v1)));
    return 1;
}

void sub_1448b1e60(void *a1, struct s_144db9750_0 *a2, uint128_t a3, uint128_t a4, uint16_t a5, uint16_t a6, uint64_t a7)
{
    uint128_t xmm5;
    struct s_1448b1e60_32 *v1;
    int16_t v2, v3, v231, v234;
    uint128_t v4, v5, v7, v8, v10, v11, v12, v13, v18, v20, v21, v22, v23, v24, v25, v34, v37, v38, v39,
        v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56, v57, v58,
        v59, v60, v61, v62, v63, v64, v65, v66, v67, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78,
        v79, v80, v81, v82, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v98, v99, v100, v101, v102, v103, v104, v105, v106, v107, v108, v109, v110, v111, v112, v113,
        v114, v119, v121, v122, v123, v124, v125, v126, v127, v128, v131, v132, v133, v135, v137, v139,
        v142, v151, v152, v153, v154, v155, v156, v157, v158, v159, v160, v161, v162, v163, v164, v165,
        v166, v167, v168, v169, v170, v171, v172, v173, v181, v182, v183, v184, v185, v186, v187, v188,
        v189, v190, v191, v192, v193, v194, v195, v196, v197, v198, v199, v200, v203, v206, v214, v229,
        v236, v237, v238, v240, v241, v242, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253,
        v254, v255, v256, v257, v258, v259, v260, v261, v262, v263, v264, v265, v266, v267, v268, v269,
        v270, v271, v272, v273, v274, v275, v276, v277, v278, v279, v280, v281;
    void *v6, *v14, *v15, *v16, *v26, *v27, *v28, *v176, *v219, *v220, *v224, *v226, *v232, *v233;
    uint64_t v9, v19, v32, v33, v174, v216, v217, v218, v223, v239, v243;
    float v17, v35, v36, v68, v115, v116, v117, v118, v120, v129, v130, v134, v136, v138, v140, v141,
        v143, v144, v145, v146, v147, v148, v149, v150, v175, v177, v178, v179, v180, v201, v202, v204,
        v205, v207, v208, v209, v210, v211, v212, v213, v215, v222, v225, v227, v228, v230, v235;
    uint8_t v29, v30;
    uint32_t v31, v221;
    uint32_t local_1dc;
    uint8_t local_1d8[16];
    uint8_t local_1c8[16];
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint128_t local_1a8;
    uint128_t local_198;
    uint64_t local_180;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint8_t local_130[72];

    v1 = (struct s_1448b1e60_32 *)a7;
    v2 = a6;
    v3 = a5;
    v4 = insert128(a4, as_u32(f32_min_x86(as_f32((uint32_t)a4), as_f32((uint32_t)a3))), 0, 32);
    local_1a8 = a4;
    local_1ac = a3;
    v5 = insert128(a3, (uint32_t)-(int32_t)(as_f32((uint32_t)a3) < 0.0f), 0, 32);
    v6 = *(ptr_u *)v1->f0x0_64;
    if (v3 == 0xffff) {
        local_168 = 0;
        local_158 = 0;
        v7 = 0;
    } else {
        v8 = v_eq32x4(a4, a4);
        v9 = (uint32_t)v3 << 2;
        v10 = *(uint128_t *)(((char *)(a1)) + v9);
        v11 = ~v_eq32x4(v10, v8) & v10;
        xmm5 = v_fcmp_olt32x4(v11 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
        local_158 = v11 & xmm5;
        v12 = *(uint128_t *)(((char *)(v6)) + v9);
        v13 = ~v_eq32x4(v12, v8) & v12;
        a4 = v_fcmp_olt32x4(v13 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
        v7 = v13 & a4;
        local_168 = v7;
    }
    v14 = (void *)v1->f0x8_64;
    v15 = (void *)v1->f0x10_64;
    v16 = (void *)v1->f0x18_64;
    *(uint128_t *)local_1c8 = ~v5 & v4;
    v17 = v1->f0x20_f32;
    if (v2 == 0xffff) {
        local_178 = u128(0x3f80000000000000, 0x0);
        local_148 = u128(0x3f80000000000000, 0x0);
    } else {
        v18 = v_eq32x4(v7, v7);
        v19 = (uint32_t)v2 << 2;
        v20 = *(uint128_t *)(((char *)(a1)) + v19);
        a4 = v_eq32x4(v20, v18);
        v21 = v_select32x4(a4, u128(0x3f80000000000000, 0x0), v20);
        v22 = v_fcmp_olt32x4(v21 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
        xmm5 = ~v22 & u128(0x3f80000000000000, 0x0);
        local_148 = xmm5 | (v21 & v22);
        v23 = *(uint128_t *)(((char *)(v6)) + v19);
        v24 = v_select32x4(v_eq32x4(v23, v18), u128(0x3f80000000000000, 0x0), v23);
        v25 = v_fcmp_olt32x4(v24 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000));
        local_178 = (~v25 & u128(0x3f80000000000000, 0x0)) | (v24 & v25);
    }
    v26 = *(ptr_u *)v14;
    v28 = *(ptr_u *)v16;
    v27 = *(ptr_u *)v15;
    v29 = v1->f0x24_8;
    v30 = v1->f0x25_8;
    local_1dc = as_u32(f32_max_x86(v17, 0.004166667f));
    sub_1447accd0(a2, ((struct s_14013b5a0_40 *)(local_130)));
    v31 = *(uint32_u *)&local_130[4];
    local_180 = (uint64_t)v6;
    if (v31 == 0) {
        v32 = (uint64_t)a1;
    } else {
        v33 = (uint64_t)a1 + ((uint64_t)v31 << 2);
        if (!(v29 == 0)) {
            v34 = v_eq32x4(xmm5, xmm5);
            v35 = as_f32((uint32_t)*(uint128_t *)local_1c8);
            v36 = v35 * v35;
            *(uint64_u *)local_1d8 = 0x8000000080000000;
            *(uint64_u *)&local_1d8[8] = 0x8000000080000000;
            local_1b0 = as_u32(v36 * v35);
            local_1b4 = as_u32(v36 * 0.5f);
            local_1b8 = as_u32(1.0f / as_f32(local_1dc));
            v32 = (uint64_t)a1;
            v37 = u128(0x8000000080000000, 0x8000000080000000);
            do {
                v38 = *(uint128_t *)v32;
                v39 = *(uint128_t *)v6;
                if ((~v_fcmp_olt32x4(v38 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v34 & u128(0x8000000080000000, 0x8000000080000000)) != 0 || (~v_fcmp_olt32x4(v39 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v34 & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b24;
                v40 = *(uint128_t *)v26;
                if ((~v_fcmp_olt32x4(v40 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000)) & v34 & u128(0x8000000080000000, 0x8000000080000000)) != 0) goto continue_b24;
                v41 = v38 ^ v37;
                *(uint128_t *)&local_130[56] = v41;
                if (v30 == 0) {
                    v42 = *(uint128_t *)v28;
                } else {
                    v43 = v_shuffle32x4(v41, v38, 0, 1, 2, 7);
                    v44 = v_fmul32x4(v38, v39);
                    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
                    v46 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7)), 0), v37 ^ v39, v39);
                    v47 = v43 ^ v37;
                    v48 = (uint32_t)v46;
                    v49 = v_shuffle64x2(v43, v47, 1, 2);
                    v50 = v_shuffle32x4(v47, v43, 0, 5, 2, 7);
                    v51 = v_shuffle32x4(v47, v43, 4, 1, 2, 7);
                    v52 = v_shuffle32x4(v50, v50, 3, 2, 5, 4);
                    v53 = v_shuffle32x4(v51, v51, 1, 0, 7, 6);
                    local_198 = v53;
                    v54 = v_fmuladd32x4(v53, v_shuffle32x4(v46, v46, 2, 2, 6, 6), v_fmuladd32x4(v49, v_shuffle32x4(v46, v46, 1, 1, 5, 5), v_fmuladd32x4(v52, v_shuffle32x4(v48, v48, 0, 0, 0, 0), v_fmul32x4(v43, v_shuffle32x4(v46, v46, 3, 3, 7, 7)))));
                    v55 = v_shuffle32x4(v_fmul32x4(v54, v54), 0, 0, 1, 2, 7);
                    v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 0, 2, 4, 6), v_shuffle32x4(v55, v55, 1, 3, 5, 7));
                    v57 = v_fadd32x4(v_shuffle32x4(v56, v56, 0, 2, 4, 6), v_shuffle32x4(v56, v56, 1, 3, 5, 7));
                    v58 = rsqrtps(v57);
                    v59 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v58, v58), v57), u128(0x3f0000003f000000, 0x3f0000003f000000)), v58, v58), v54) & v_fcmp_olt32x4(u128(0x2b8cbccc2b8cbccc, 0x2b8cbccc2b8cbccc), v57);
                    v60 = v_shuffle32x4(v_fmul32x4(v59, v59), 0, 0, 1, 2, 7);
                    v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 0, 2, 4, 6), v_shuffle32x4(v60, v60, 1, 3, 5, 7));
                    v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 0, 2, 4, 6), v_shuffle32x4(v61, v61, 1, 3, 5, 7));
                    v63 = rsqrtps(v62);
                    v64 = v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v62) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v63, v63), v62), u128(0x3f0000003f000000, 0x3f0000003f000000)), v63, v63), v59);
                    v65 = v_shuffle32x4(v_fmul32x4(v64, v64), 0, 0, 1, 2, 7);
                    v66 = v_fadd32x4(v_shuffle32x4(v65, v65, 0, 2, 4, 6), v_shuffle32x4(v65, v65, 1, 3, 5, 7));
                    v67 = v_fadd32x4(v_shuffle32x4(v66, v66, 0, 2, 4, 6), v_shuffle32x4(v66, v66, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v67) > 0.0f)) {
                        v68 = 0.0f;
                    } else {
                        v69 = v_fmul32x4(v40, v38);
                        v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                        v71 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7)), 0), v40 ^ *(uint128_u *)local_1d8, v40);
                        v72 = (uint32_t)v71;
                        v73 = v_fmuladd32x4(v_shuffle32x4(v71, v71, 2, 2, 6, 6), local_198, v_fmuladd32x4(v49, v_shuffle32x4(v71, v71, 1, 1, 5, 5), v_fmuladd32x4(v52, v_shuffle32x4(v72, v72, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v71, v71, 3, 3, 7, 7), v43))));
                        local_198 = v64;
                        v74 = v_shuffle32x4(v73, v73, 1, 2, 4, 7);
                        v75 = v_fneg32x4(v_shuffle32x4(v73, v73, 2, 0, 5, 7));
                        v76 = v_fmuladd32x4(v75, v_shuffle32x4(v64, v64, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v64, v64, 2, 0, 5, 7), v74));
                        v77 = v_fadd32x4(v76, v76);
                        v78 = v_fadd32x4(v_fmuladd32x4(v77, v_shuffle32x4(v73, v73, 3, 3, 7, 7), v64), v_fmuladd32x4(v75, v_shuffle32x4(v77, v77, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v77, v77, 2, 0, 5, 7), v74)));
                        v79 = v_shuffle32x4(v_fmul32x4(v78, v78), 0, 0, 1, 2, 7);
                        v80 = v_fadd32x4(v_shuffle32x4(v79, v79, 0, 2, 4, 6), v_shuffle32x4(v79, v79, 1, 3, 5, 7));
                        v81 = v_fadd32x4(v_shuffle32x4(v80, v80, 0, 2, 4, 6), v_shuffle32x4(v80, v80, 1, 3, 5, 7));
                        v82 = rsqrtps(v81);
                        v83 = rsqrtps(v67);
                        v84 = v_fmul32x4(v78, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v82, v82), v81), u128(0x3f0000003f000000, 0x3f0000003f000000)), v82, v82));
                        v85 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v83, v83), v67), u128(0x3f0000003f000000, 0x3f0000003f000000)), v83, v83), v64);
                        v86 = v_shuffle32x4(v_fmul32x4(v85, v84), 0, 0, 1, 2, 7);
                        v87 = v_fadd32x4(v_shuffle32x4(v86, v86, 0, 2, 4, 6), v_shuffle32x4(v86, v86, 1, 3, 5, 7));
                        v88 = v_fadd32x4(v_shuffle32x4(v87, v87, 0, 2, 4, 6), v_shuffle32x4(v87, v87, 1, 3, 5, 7));
                        if ((v_fcmp_uge32x4(v_fadd32x4(u128(0xbf800000bf800000, 0xbf800000bf800000), v88) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x358637bd358637bd, 0x358637bd358637bd)) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                            v89 = u128(0x3f80000000000000, 0x0);
                        } else {
                            v90 = v78 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            *(uint128_t *)&local_130[24] = v85;
                            v91 = (uint32_t)v90;
                            v92 = v_shuffle32x4(v91, v91, 0, 0, 0, 0);
                            v93 = v_shuffle32x4(v90, v90, 1, 1, 5, 5);
                            v94 = v_shuffle32x4(v90, v90, 2, 2, 6, 6);
                            *(uint128_t *)&local_130[40] = v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v88) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                            v95 = v_select32x4(v_fcmp_olt32x4(*(uint128_t *)&local_130[40], u128(0x358637bd358637bd, 0x358637bd358637bd)), v_select32x4(v_fcmp_olt32x4(v92, v93), v_select32x4(v_fcmp_olt32x4(v92, v94), 0x3f800000, u128(0x3f800000, 0x0)), v_select32x4(v_fcmp_olt32x4(v93, v94), 0x3f80000000000000, u128(0x3f800000, 0x0))), *(uint128_t *)&local_130[24]);
                            v96 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v84, v84, 2, 0, 5, 7)), v_shuffle32x4(v95, v95, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v95, v95, 2, 0, 5, 7), v_shuffle32x4(v84, v84, 1, 2, 4, 7))), v_fadd32x4(v88, 0x3f800000), 0, 1, 2, 4);
                            v97 = v_fmul32x4(v96, v96);
                            v98 = v_fadd32x4(v_shuffle32x4(v97, v97, 0, 2, 4, 6), v_shuffle32x4(v97, v97, 1, 3, 5, 7));
                            v99 = v_fadd32x4(v_shuffle32x4(v98, v98, 0, 2, 4, 6), v_shuffle32x4(v98, v98, 1, 3, 5, 7));
                            v100 = rsqrtps(v99);
                            v89 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v100, v100), v99), u128(0x3f0000003f000000, 0x3f0000003f000000)), v100, v100), v96);
                        }
                        v101 = *(uint128_t *)local_1d8;
                        v102 = (uint32_t)v89;
                        v64 = local_198;
                        v103 = v73 ^ v101;
                        v104 = v_shuffle32x4(v103, v73, 0, 5, 2, 7);
                        v105 = v_shuffle32x4(v103, v73, 4, 1, 2, 7);
                        v106 = v_fmuladd32x4(v_shuffle32x4(v89, v89, 2, 2, 6, 6), v_shuffle32x4(v105, v105, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v89, v89, 1, 1, 5, 5), v_shuffle64x2(v73, v103, 1, 2), v_fmuladd32x4(v_shuffle32x4(v102, v102, 0, 0, 0, 0), v_shuffle32x4(v104, v104, 3, 2, 5, 4), v_fmul32x4(v73, v_shuffle32x4(v89, v89, 3, 3, 7, 7)))));
                        v107 = v_shuffle32x4(v106, v106, 3, 3, 7, 7);
                        v108 = v_shuffle32x4(v_fmul32x4(v106, v64), 0, 0, 1, 2, 7);
                        v109 = rcpps(v107);
                        v110 = v_fadd32x4(v_shuffle32x4(v108, v108, 0, 2, 4, 6), v_shuffle32x4(v108, v108, 1, 3, 5, 7));
                        v111 = v_fadd32x4(v_shuffle32x4(v110, v110, 0, 2, 4, 6), v_shuffle32x4(v110, v110, 1, 3, 5, 7));
                        v112 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v107, v109, u128(0xbf800000bf800000, 0xbf800000bf800000))), v109, v109), v111);
                        v113 = rcpps(v112);
                        v114 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v112 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
                        v115 = as_f32((uint32_t)v_select32x4(v114, v_fmuladd32x4(v_fmuladd32x4(v112, v113, u128(0xbf800000bf800000, 0xbf800000bf800000)), v113, v_fneg32x4(v113)), v112));
                        v116 = v115 * v115;
                        v117 = v116 * v116;
                        v118 = f32_fma(v117 * v117 * v115, f32_fma(v116, f32_fma(v116, f32_fma(v116, f32_fma(v116, 0.0028662258f, -0.016165737f), 0.042909615f), -0.07528964f), 0.10656264f), f32_fma(v116 * v115, f32_fma(v116, f32_fma(v116, -0.142089f, 0.19993551f), -0.33333147f), as_f32((uint32_t)v114 & (((uint32_t)v112 & (uint32_t)v101) | 0x3fc90fdb)) + v115));
                        v119 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f == as_f32((uint32_t)v107)), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < as_f32((uint32_t)v111)), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(insert128(v107, (uint32_t)-(int32_t)(as_f32((uint32_t)v107) < 0.0f), 0, 32), insert128(0x3b3bd74a, as_u32(v118 + as_f32((uint32_t)v_select32x4(insert128(v111, (uint32_t)-(int32_t)(as_f32((uint32_t)v111) < 0.0f), 0, 32), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)))), 0, 32), insert128(0x3b3bd74a, as_u32(v118), 0, 32)));
                        v120 = as_f32((uint32_t)v119) + as_f32((uint32_t)v119);
                        v68 = as_f32((uint32_t)v_select32x4(insert128(0x40490fdb, (uint32_t)-(int32_t)(3.1415927f < v120), 0, 32), insert128(v119, as_u32(v120 + -6.2831855f), 0, 32), v_select32x4(insert128(v119, (uint32_t)-(int32_t)(v120 < -3.1415927f), 0, 32), insert128(v119, as_u32(v120 + 6.2831855f), 0, 32), insert128(v119, as_u32(v120), 0, 32))));
                    }
                    v121 = v_fmin_x86_32x4(v_fmax_x86_32x4(v_shuffle32x4(v54, v54, 3, 3, 7, 7), u128(0xbf800000bf800000, 0xbf800000bf800000)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                    v122 = v121 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
                    v123 = v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v122);
                    v124 = v_fmul32x4(v121, v121);
                    v125 = v_fmuladd32x4(v_fmul32x4(v124, v124), v_fmuladd32x4(v122, v_fmuladd32x4(v122, v_fmuladd32x4(v122, u128(0xbaa57a2cbaa57a2c, 0xbaa57a2cbaa57a2c), u128(0x3bda90c53bda90c5, 0x3bda90c53bda90c5)), u128(0xbc8bfc66bc8bfc66, 0xbc8bfc66bc8bfc66)), u128(0x3cfd10f83cfd10f8, 0x3cfd10f83cfd10f8)), v_fmuladd32x4(v122, v_fmuladd32x4(v122, v_fmuladd32x4(v122, u128(0xbd4d8392bd4d8392, 0xbd4d8392bd4d8392), u128(0x3db63a9e3db63a9e, 0x3db63a9e3db63a9e)), u128(0xbe5bbfcabe5bbfca, 0xbe5bbfcabe5bbfca)), u128(0x3fc90fda3fc90fda, 0x3fc90fda3fc90fda)));
                    v126 = rsqrtps(v123);
                    v127 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v123) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v126, v126), v123), u128(0x3f0000003f000000, 0x3f0000003f000000)), v126, v126), v123);
                    v128 = v_select32x4(v121, v_fmuladd32x4(v_fneg32x4(v125), v127, u128(0x40490fdb40490fdb, 0x40490fdb40490fdb)), v_fmul32x4(v125, v127));
                    v129 = as_f32((uint32_t)v128) + as_f32((uint32_t)v128);
                    v130 = v129 - v68;
                    v131 = v_shuffle32x4((uint128_t)as_u32(v130), (uint128_t)as_u32(v130), 0, 0, 0, 0);
                    v132 = v_fcmp_olt32x4(v131, 0);
                    *(uint128_t *)v27 = v_shuffle32x4(v64, insert128(v128, as_u32(v129), 0, 32), 0, 1, 2, 4);
                    v37 = *(uint128_t *)local_1d8;
                    v133 = (uint128_t)as_u32(f32_fma(as_f32((uint32_t)v_fround_rtz32x4(v_fmuladd32x4(u128(0x3e22f9833e22f983, 0x3e22f9833e22f983), v_fsub32x4(v131, v_select32x4(v132, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v_select32x4(v132, u128(0xbf800000bf800000, 0xbf800000bf800000), u128(0x3f8000003f800000, 0x3f8000003f800000))))), -6.2831855f, v130) * as_f32(local_1b8));
                    v42 = v_shuffle32x4(v133, v133, 0, 0, 0, 0);
                    *(uint128_t *)v28 = v42;
                }
                v134 = *(float_u *)(((char *)(v27)) + 12);
                v135 = local_1a8;
                v136 = f32_min_x86(as_f32((uint32_t)v135), as_f32((uint32_t)v_select32x4(insert128(v42, (uint32_t)-(int32_t)(as_f32((uint32_t)v42) < 0.0f), 0, 32), (uint128_t)as_u32(v134 * -5.0f / as_f32((uint32_t)v42)), v135)));
                if (!(v136 > *(float_u *)local_1c8)) goto continue_b24;
                v137 = *(uint128_t *)v27;
                v138 = f32_min_x86(as_f32((uint32_t)v42), 0.0f);
                if (!(v136 > 1e-6f)) {
                    v139 = 0;
                    v140 = 0.0f;
                    v141 = 0.0f;
                } else {
                    v142 = v_fmul32x4(v_shuffle32x4(v137, v137, 3, 3, 7, 7), 0x41a0000041400000);
                    v143 = v138 * v136;
                    v144 = v136 * v136;
                    v141 = f32_fma(v143, -8.0f, -as_f32((uint32_t)v_shuffle32x4(v142, v142, 1, 1, 3, 3))) / v144;
                    v145 = v144 * v141;
                    v146 = v145 * 3.0f;
                    v147 = v144 * v136;
                    v148 = v147 * v136;
                    v139 = v_fdiv32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v143), (uint128_t)as_u32(v143), 0, 0, 0, 0), 0x4140000040c00000, v142) ^ *(uint128_u *)local_1d8, v_shuffle32x4(insert128(v135, as_u32(v145), 0, 32), insert128(v135, as_u32(v146), 0, 32), 0, 4, 2, 3)), v_fmul32x4(v_shuffle32x4(insert128(v135, as_u32(v136 + v136), 0, 32), 0x4000000000000000, 0, 5, 6, 7), v_shuffle32x4(insert128(v135, as_u32(v148), 0, 32), insert128(v135, as_u32(v147), 0, 32), 0, 4, 2, 3)));
                    v140 = f32_fma(v143, 16.0f, f32_fma(v134, 30.0f, v146)) / (v148 + v148);
                    v37 = *(uint128_t *)local_1d8;
                }
                v149 = as_f32((uint32_t)*(uint128_t *)local_1c8);
                v150 = f32_fma(f32_fma(v149, f32_fma(as_f32((uint32_t)v139), v149, v140), as_f32((uint32_t)v_shuffle32x4(v139, v139, 1, 1, 3, 3))), as_f32(local_1b0), f32_fma(v141, as_f32(local_1b4), f32_fma(v149, v138, v134)));
                v151 = (uint128_t)as_u32(v150 * 0.31830987f);
                v152 = v_shuffle32x4(v151, v151, 0, 0, 0, 0);
                v153 = (uint128_t)as_u32(v150 * 0.5f);
                v154 = v_ftosi_rtz32x4(v_fadd32x4(v152, (v37 & v152) | u128(0x3f0000003f000000, 0x3f0000003f000000)));
                v155 = v_sitof32x4(v154);
                v156 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v155, v_fmuladd32x4(v155, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4(v153, v153, 0, 0, 0, 0)));
                v157 = v_fmul32x4(v156, v156);
                v158 = v_fmuladd32x4(v157, v_fmuladd32x4(v157, v_fmuladd32x4(v157, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v159 = v_fmuladd32x4(v_fmul32x4(v157, v156), v_fmuladd32x4(v157, v_fmuladd32x4(v157, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v156);
                v160 = v154 & u128(0x100000001, 0x100000001);
                v161 = v_select32x4(v_eq32x4(v160, 0), v159, v158);
                v162 = v_select32x4(v_sub32x4(0, v160), v159, v158);
                v163 = *(uint128_t *)&local_130[56];
                v164 = v_select32x4(v_eq32x4(v_sub32x4(v154, v34) & u128(0x200000002, 0x200000002), 0), v162, v37 ^ v162);
                v165 = v_fmul32x4(v137, v_select32x4(v_eq32x4(v154 & u128(0x200000002, 0x200000002), 0), v161, v37 ^ v161));
                v166 = (uint32_t)v165;
                v167 = v_shuffle32x4(v163, v38, 0, 5, 2, 7);
                v168 = v_shuffle32x4(v163, v38, 4, 1, 2, 7);
                v169 = v_fmuladd32x4(v_shuffle32x4(v165, v165, 2, 2, 6, 6), v_shuffle32x4(v168, v168, 1, 0, 7, 6), v_fmuladd32x4(v_shuffle32x4(v165, v165, 1, 1, 5, 5), v_shuffle64x2(v38, v163, 1, 2), v_fmuladd32x4(v_shuffle32x4(v166, v166, 0, 0, 0, 0), v_shuffle32x4(v167, v167, 3, 2, 5, 4), v_fmul32x4(v38, v_shuffle32x4(v164, v164, 3, 3, 7, 7)))));
                v170 = v_fmul32x4(v169, v169);
                v171 = v_fadd32x4(v_shuffle32x4(v170, v170, 0, 2, 4, 6), v_shuffle32x4(v170, v170, 1, 3, 5, 7));
                v172 = v_fadd32x4(v_shuffle32x4(v171, v171, 0, 2, 4, 6), v_shuffle32x4(v171, v171, 1, 3, 5, 7));
                v173 = rsqrtps(v172);
                v38 = v_fmul32x4(v169, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v173, v173), v172), u128(0x3f0000003f000000, 0x3f0000003f000000)), v173, v173));
                *(uint128_t *)v32 = v38;
            continue_b24:
                *(uint128_t *)v26 = v39;
                *(uint128_t *)v6 = v38;
                v32 = v32 + 16;
                v6 = ((char *)(v6)) + 16;
                v26 = ((char *)(v26)) + 16;
                v27 = ((char *)(v27)) + 16;
                v28 = ((char *)(v28)) + 16;
            } while (v32 < v33);
            a4 = u128(0x7fffffff7fffffff, 0x7fffffff7fffffff);
        } else {
            v32 = (uint64_t)a1;
            do {
                a4 = *(uint128_t *)v32;
                *(uint128_t *)v26 = *(uint128_t *)v6;
                *(uint128_t *)v6 = a4;
                v32 = v32 + 16;
                v6 = ((char *)(v6)) + 16;
                v26 = ((char *)(v26)) + 16;
                v27 = ((char *)(v27)) + 16;
                v28 = ((char *)(v28)) + 16;
            } while (v32 < v33);
        }
    }
    v174 = (uint64_t)a1 + ((uint64_t)*(uint32_u *)&local_130[12] << 2);
    if (__builtin_expect(!!(v32 < v174), 1)) {
        v175 = 1.0f / as_f32(local_1dc);
        v176 = ((char *)(a1)) + ((uint64_t)*(uint32_u *)&local_130[8] << 2);
        v177 = as_f32((uint32_t)*(uint128_t *)local_1c8);
        v178 = v177 * v177;
        v179 = v178 * v177;
        v180 = v178 * 0.5f;
        *(float_u *)local_1d8 = v179;
        do {
            if (v32 < (uint64_t)v176) {
                a4 = v_eq32x4(a4, a4);
            } else {
                a4 = u128(0xffffffff, 0xffffffffffffffff);
            }
            v181 = *(uint128_t *)v6;
            v182 = *(uint128_t *)v26;
            v183 = a4 & *(uint128_u *)v32;
            v184 = a4 & v181;
            if ((((uint32_t)v182 != -1) & v29 & (((uint32_t)v181 != -1) & (*(uint32_u *)v32 != -1))) != 1) goto continue_b44;
            if (__builtin_expect(!!(v30 == 0), 0)) {
                v185 = *(uint128_t *)v28;
            } else {
                v186 = v_fsub32x4(v184, v183);
                v187 = v_fmul32x4(v186, v186);
                v188 = v_fadd32x4(v_shuffle32x4(v187, v187, 0, 2, 4, 6), v_shuffle32x4(v187, v187, 1, 3, 5, 7));
                v189 = v_fadd32x4(v_shuffle32x4(v188, v188, 0, 2, 4, 6), v_shuffle32x4(v188, v188, 1, 3, 5, 7));
                v190 = rsqrtps(v189);
                v191 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v190, v190), v189), u128(0x3f0000003f000000, 0x3f0000003f000000)), v190, v190), v189) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v189);
                if (!(as_f32((uint32_t)v191) > 0.0f)) {
                    v192 = 0;
                } else {
                    v193 = (uint32_t)v191;
                    v194 = v_shuffle32x4(v193, v193, 0, 0, 0, 0);
                    v195 = rcpps(v194);
                    v192 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v195, v194, u128(0xbf800000bf800000, 0xbf800000bf800000))), v195, v195), v186);
                }
                *(uint128_t *)v27 = v192;
                v196 = v_fmul32x4(v192, v_fsub32x4(a4 & v182, v183));
                v197 = v_fadd32x4(v_shuffle32x4(v196, v196, 0, 2, 4, 6), v_shuffle32x4(v196, v196, 1, 3, 5, 7));
                v198 = (uint128_t)as_u32((as_f32((uint32_t)v191) - as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v197, v197, 0, 2, 4, 6), v_shuffle32x4(v197, v197, 1, 3, 5, 7)))) * v175);
                v185 = v_shuffle32x4(v_shuffle32x4(v198, v198, 0, 0, 0, 0), v191, 0, 1, 2, 4);
                *(uint128_t *)v28 = v185;
            }
            v199 = v_shuffle32x4(v185, v185, 3, 3, 7, 7);
            v200 = local_1a8;
            v201 = f32_min_x86(as_f32((uint32_t)v200), as_f32((uint32_t)v_select32x4(insert128(v185, (uint32_t)-(int32_t)(as_f32((uint32_t)v185) < 0.0f), 0, 32), insert128(v199, as_u32(as_f32((uint32_t)v199) * -5.0f / as_f32((uint32_t)v185)), 0, 32), v200)));
            if (!(v201 > *(float_u *)local_1c8)) goto continue_b44;
            v202 = f32_min_x86(as_f32((uint32_t)v185), 0.0f);
            if (__builtin_expect(!!(!(v201 > 1e-6f)), 1)) {
                v203 = 0;
                v204 = 0.0f;
                v205 = 0.0f;
            } else {
                v206 = v_fmul32x4(v199, 0x41a0000041400000);
                v207 = v201 * v202;
                v208 = v201 * v201;
                v205 = f32_max_x86(f32_fma(v207, -8.0f, -as_f32((uint32_t)v_shuffle32x4(v206, v206, 1, 1, 3, 3))) / v208, 0.0f);
                v209 = v208 * v205;
                v210 = v209 * 3.0f;
                v211 = v208 * v201;
                v212 = v211 * v201;
                v203 = v_fdiv32x4(v_fsub32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v207), (uint128_t)as_u32(v207), 0, 0, 0, 0), 0x4140000040c00000, v206) ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(insert128(v200, as_u32(v209), 0, 32), insert128(v200, as_u32(v210), 0, 32), 0, 4, 2, 3)), v_fmul32x4(v_shuffle32x4(insert128(v200, as_u32(v212), 0, 32), insert128(v200, as_u32(v211), 0, 32), 0, 4, 2, 3), v_shuffle32x4(insert128(v200, as_u32(v201 + v201), 0, 32), 0x4000000000000000, 0, 5, 6, 7)));
                v204 = f32_fma(v207, 16.0f, f32_fma(as_f32((uint32_t)v199), 30.0f, v210)) / (v212 + v212);
                v179 = *(float_u *)local_1d8;
            }
            v213 = as_f32((uint32_t)*(uint128_t *)local_1c8);
            v214 = (uint128_t)as_u32(f32_fma(v179, f32_fma(v213, f32_fma(as_f32((uint32_t)v203), v213, v204), as_f32((uint32_t)v_shuffle32x4(v203, v203, 1, 1, 3, 3))), f32_fma(v180, v205, f32_fma(v213, v202, as_f32((uint32_t)v199)))));
            v183 = v_fadd32x4(v183, a4 & v_fmul32x4(v_shuffle32x4(v214, v214, 0, 0, 0, 0), *(uint128_u *)v27));
            *(uint128_t *)v32 = v183;
        continue_b44:
            *(uint128_t *)v26 = v184;
            *(uint128_t *)v6 = v183;
            v32 = v32 + 16;
            v6 = ((char *)(v6)) + 16;
            v26 = ((char *)(v26)) + 16;
            v27 = ((char *)(v27)) + 16;
            v28 = ((char *)(v28)) + 16;
        } while (v32 < v174);
    }
    v215 = as_f32(local_1ac);
    v216 = *(uint32_u *)&local_130[20];
    *(ptr_u *)local_1d8 = a1;
    *(uint8_t *)local_1c8 = v29;
    v217 = (uint64_t)a1 + (v216 << 2);
    if (v32 < v217) {
        if (*(uint8_t *)local_1c8 == 0) {
            v218 = 0;
            do {
                v219 = (void *)(v32 + v218);
                v220 = ((char *)(v6)) + v218;
                v221 = *(uint32_u *)v219;
                *(uint32_u *)(((char *)(v26)) + v218) = *(uint32_u *)v220;
                *(uint32_u *)v220 = v221;
                v218 = v218 + 4;
            } while ((uint64_t)v219 + 4 < v217);
        } else {
            v222 = 1.0f / as_f32(local_1dc);
            v223 = 0;
            do {
                v224 = (void *)(v32 + v223);
                v225 = *(float_u *)v224;
                v226 = ((char *)(v6)) + v223;
                v227 = *(float_u *)v226;
                if (as_u32(v225) == 0xffffffff || as_u32(v227) == 0xffffffff) goto continue_b55;
                v228 = *(float_u *)(((char *)(v26)) + v223);
                if (as_u32(v228) == 0xffffffff) goto continue_b55;
                if (v30 == 0) {
                    v229 = *(uint32_u *)(((char *)(v28)) + v223);
                } else {
                    *(float_u *)(((char *)(v27)) + v223) = v227 - v225;
                    v230 = v222 * (v227 - v228);
                    *(float_u *)(((char *)(v28)) + v223) = v230;
                    v229 = insert128(0x3f800000, as_u32(v230), 0, 32);
                }
                v225 = as_f32((uint32_t)sub_1448b3310(*(uint32_u *)(((char *)(v27)) + v223), v229, local_1a8, v215)) + v225;
                *(float_u *)v224 = v225;
            continue_b55:
                *(float_u *)(((char *)(v26)) + v223) = v227;
                *(float_u *)v226 = v225;
                v223 = v223 + 4;
            } while ((uint64_t)v224 + 4 < v217);
        }
    }
    v231 = a6;
    v232 = *(ptr_u *)local_1d8;
    v233 = (void *)local_180;
    if (__builtin_expect(!!(*(uint8_t *)local_1c8 == 0), 0)) {
        return;
    }
    v234 = a5;
    v235 = as_f32((uint32_t)local_1a8);
    v236 = (uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v235), (uint128_t)as_u32(v215 / v235), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v237 = v_shuffle32x4(v236, v236, 0, 0, 0, 0);
    if (v234 != 0xffff) {
        v238 = local_168;
        v239 = (uint32_t)v234 << 2;
        v240 = v_fmuladd32x4(v237, v_fsub32x4(local_158, v238), v238);
        *(uint128_t *)(((char *)(v232)) + v239) = v240;
        *(uint128_t *)(((char *)(v233)) + v239) = v240;
    }
    if (v231 != 0xffff) {
        v241 = local_148;
        v242 = local_178;
        v243 = (uint32_t)v231 << 2;
        v244 = v_fmul32x4(v241, v242);
        v245 = v_fadd32x4(v_shuffle32x4(v244, v244, 0, 2, 4, 6), v_shuffle32x4(v244, v244, 1, 3, 5, 7));
        v246 = v_select32x4(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v245, v245, 0, 2, 4, 6), v_shuffle32x4(v245, v245, 1, 3, 5, 7)), 0), v242 ^ u128(0x8000000080000000, 0x8000000080000000), v242);
        v247 = v_fmul32x4(v241, v246);
        v248 = v_fadd32x4(v_shuffle32x4(v247, v247, 0, 2, 4, 6), v_shuffle32x4(v247, v247, 1, 3, 5, 7));
        v249 = v_fadd32x4(v_shuffle32x4(v248, v248, 0, 2, 4, 6), v_shuffle32x4(v248, v248, 1, 3, 5, 7));
        v250 = rcpps(v249);
        v251 = v249 ^ u128(0x8000000080000000, 0x8000000080000000);
        v252 = v_fmax_x86_32x4(0, v_fmuladd32x4(v_fneg32x4(v249), v249, u128(0x3f8000003f800000, 0x3f8000003f800000)));
        v253 = rsqrtps(v252);
        v254 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v253, v253), v252), u128(0x3f0000003f000000, 0x3f0000003f000000)), v253, v253), v252) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v252);
        v255 = v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v249, v250, u128(0xbf800000bf800000, 0xbf800000bf800000))), v250, v250), v254);
        v256 = rcpps(v255);
        v257 = v254 ^ u128(0x8000000080000000, 0x8000000080000000);
        v258 = v_fcmp_olt32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v255 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff));
        v259 = v_select32x4(v258, v_fmuladd32x4(v_fmuladd32x4(v255, v256, u128(0xbf800000bf800000, 0xbf800000bf800000)), v256, v_fneg32x4(v256)), v255);
        v260 = v_fmul32x4(v259, v259);
        v261 = v_fmul32x4(v260, v260);
        v262 = v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v261, v261), v259), v_fmuladd32x4(v260, v_fmuladd32x4(v260, v_fmuladd32x4(v260, v_fmuladd32x4(v260, u128(0x3b3bd74a3b3bd74a, 0x3b3bd74a3b3bd74a), u128(0xbc846e02bc846e02, 0xbc846e02bc846e02)), u128(0x3d2fc1fe3d2fc1fe, 0x3d2fc1fe3d2fc1fe)), u128(0xbd9a3174bd9a3174, 0xbd9a3174bd9a3174)), u128(0x3dda3d833dda3d83, 0x3dda3d833dda3d83)), v_fmuladd32x4(v_fmul32x4(v260, v259), v_fmuladd32x4(v260, v_fmuladd32x4(v260, u128(0xbe117fc7be117fc7, 0xbe117fc7be117fc7), u128(0x3e4cbbe53e4cbbe5, 0x3e4cbbe53e4cbbe5)), u128(0xbeaaaa6cbeaaaa6c, 0xbeaaaa6cbeaaaa6c)), v_fadd32x4(v258 & ((v255 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb)), v259)));
        v263 = v_fmul32x4(v_select32x4(v_fcmp_oeq32x4(v249, v251), v_select32x4(v_fcmp_olt32x4(v257, v254), u128(0x3fc90fdb3fc90fdb, 0x3fc90fdb3fc90fdb), u128(0xbfc90fdbbfc90fdb, 0xbfc90fdbbfc90fdb)), v_select32x4(v_fcmp_olt32x4(v249, v251), v_fadd32x4(v262, v_select32x4(v_fcmp_olt32x4(v254, v257), u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), u128(0x40490fdb40490fdb, 0x40490fdb40490fdb))), v262)), v_shuffle32x4(v_fsub32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v237), v237, 0, 4, 1, 5));
        v264 = v_fround_rne32x4(v_fmul32x4(v263, u128(0x3ea2f9833ea2f983, 0x3ea2f9833ea2f983)));
        v265 = v_fmuladd32x4(v264, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb), v263);
        v266 = v_fmul32x4(v265, v265);
        v267 = v_fmuladd32x4(v266, v_fmuladd32x4(v266, v_fmuladd32x4(v266, v_fmuladd32x4(v266, u128(0x3638ef1d3638ef1d, 0x3638ef1d3638ef1d), u128(0xb9500d01b9500d01, 0xb9500d01b9500d01)), u128(0x3c0888893c088889, 0x3c0888893c088889)), u128(0xbe2aaaabbe2aaaab, 0xbe2aaaabbe2aaaab)), u128(0x3f8000003f800000, 0x3f8000003f800000));
        v268 = rcpps(v254);
        v269 = v_fmul32x4(v_select32x4(v_eq32x4(v_ftosi_rtz32x4(v264) & u128(0x100000001, 0x100000001), 0), v_fmul32x4(v267, v265), v_fmuladd32x4(v_fneg32x4(v265), v267, u128(0x8000000080000000, 0x8000000080000000))), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v254, v268, u128(0xbf800000bf800000, 0xbf800000bf800000))), v268, v268));
        v270 = (uint32_t)v269;
        v271 = v_fmuladd32x4(v241, v_shuffle32x4(v269, v269, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v270, v270, 0, 0, 0, 0), v246));
        v272 = v_fmul32x4(v271, v271);
        v273 = v_fadd32x4(v_shuffle32x4(v272, v272, 0, 2, 4, 6), v_shuffle32x4(v272, v272, 1, 3, 5, 7));
        v274 = v_fadd32x4(v_shuffle32x4(v273, v273, 0, 2, 4, 6), v_shuffle32x4(v273, v273, 1, 3, 5, 7));
        v275 = rsqrtps(v274);
        v276 = v_select32x4(v_fcmp_oeq32x4(v257, v254), v246, v_fmul32x4(v271, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v275, v275), v274), u128(0x3f0000003f000000, 0x3f0000003f000000)), v275, v275)));
        v277 = v_fmul32x4(v276, v276);
        v278 = v_fadd32x4(v_shuffle32x4(v277, v277, 0, 2, 4, 6), v_shuffle32x4(v277, v277, 1, 3, 5, 7));
        v279 = v_fadd32x4(v_shuffle32x4(v278, v278, 0, 2, 4, 6), v_shuffle32x4(v278, v278, 1, 3, 5, 7));
        v280 = rsqrtps(v279);
        v281 = v_fmul32x4(v276, v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v280, v280), v279), u128(0x3f0000003f000000, 0x3f0000003f000000)), v280, v280));
        *(uint128_t *)(((char *)(v232)) + v243) = v281;
        *(uint128_t *)(((char *)(v233)) + v243) = v281;
    }
    return;
}

uint128_t sub_1448b3310(uint128_t a1, uint128_t a2, uint128_t a3, float a4)
{
    uint128_t v1, v2, v5, v7, v8, v14, v18, v20;
    float v3, v4, v6, v9, v10, v11, v12, v13, v15, v16, v17, v19;

    v1 = a1 ^ u128(0x8000000080000000, 0x8000000080000000);
    v2 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < as_f32((uint32_t)v1)), 0, 32), a2 ^ u128(0x8000000080000000, 0x8000000080000000), a2);
    v3 = f32_max_x86(as_f32((uint32_t)v1), as_f32((uint32_t)a1));
    v4 = f32_min_x86(as_f32((uint32_t)a3), as_f32((uint32_t)v_select32x4(insert128(v2, (uint32_t)-(int32_t)(as_f32((uint32_t)v2) < 0.0f), 0, 32), insert128(v1, as_u32(v3 * -5.0f / as_f32((uint32_t)v2)), 0, 32), a3)));
    if (__builtin_expect(!!(!(v4 > a4)), 0)) {
        v5 = 0;
    } else {
        v6 = f32_min_x86(as_f32((uint32_t)v2), 0.0f);
        if (!(v4 > 1e-6f)) {
            v7 = 0;
        } else {
            v8 = v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v3), (uint128_t)as_u32(v3), 0, 0, 0, 0), 0x41a0000041400000);
            v9 = v4 * v6;
            v10 = v4 * v4;
            v11 = v10 * v4;
            v12 = v11 * v4;
            v13 = v12 + v12;
            v14 = v_shuffle32x4(v8, v8, 1, 1, 3, 3);
            v15 = f32_max_x86(f32_fma(v9, -8.0f, -as_f32((uint32_t)v14)) / v10, 0.0f);
            v16 = v15 * v10;
            v17 = v16 * 3.0f;
            v18 = (uint128_t)as_u32(f32_fma(v9, 16.0f, f32_fma(v3, 30.0f, v17)));
            v7 = v_shuffle32x4(v_fdiv32x4(insert128(v_shuffle32x4(v18, v18, 0, 0, 0, 0), (uint64_t)v_fadd32x4(v_fmuladd32x4(v_shuffle32x4((uint128_t)as_u32(v9), (uint128_t)as_u32(v9), 0, 0, 0, 0), 0x4140000040c00000, v8), v_shuffle32x4(insert128(v14, as_u32(v16), 0, 32), insert128(v14, as_u32(v17), 0, 32), 0, 4, 2, 3)) ^ 0x8000000080000000, 64, 64), v_shuffle32x4(v_shuffle32x4(v_shuffle32x4((uint128_t)as_u32(v13), (uint128_t)as_u32(v13), 0, 0, 0, 0), insert128(a3, as_u32(v13 * v4), 0, 32), 0, 1, 4, 3), insert128(a3, as_u32(v11 + v11), 0, 32), 0, 1, 2, 4)), insert128(v14, as_u32(v15 * 0.5f), 0, 32), 4, 1, 2, 3);
        }
        v19 = a4 * a4;
        v20 = insert128(v2, as_u32(f32_fma(v19 * a4, f32_fma(a4, f32_fma(a4, as_f32((uint32_t)v_shuffle64x2(v7, v7, 1, 2)), as_f32((uint32_t)v_shuffle32x4(v7, v7, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v7, v7, 3, 3, 7, 7))), f32_fma(as_f32((uint32_t)v7), v19, f32_fma(a4, v6, v3)))), 0, 32);
        v5 = v_select32x4(insert128(a1, (uint32_t)-(int32_t)(as_f32((uint32_t)a1) < 0.0f), 0, 32), v20 ^ u128(0x8000000080000000, 0x8000000080000000), v20);
    }
    return v5;
}

int8_t sub_1448b34e0(struct s_1448b34e0_0 *a1)
{
    struct s_144fc9dd0_0 *v1;
    uint32_t v2;
    uint64_t v3, v5;
    struct s_144fc9e50_3 *v4;
    void *v6;
    uint8_t local_18[12];

    v1 = (struct s_144fc9dd0_0 *)a1->f0x28_64;
    v2 = a1->f0x50_32;
    v3 = a1->f0x30_64;
    v4 = (struct s_144fc9e50_3 *)a1->f0x38_64;
    v5 = a1->f0x40_64;
    v6 = (void *)a1->f0x58_64;
    *(uint64_u *)local_18 = a1->f0x48_64;
    *(uint32_u *)&local_18[8] = v2;
    sub_144fc9dd0(v1, v3, v4, v5, ((uint64_t)(local_18)));
    *(uint8_t *)v6 = 0;
    return 1;
}

int8_t sub_1448b3530(struct s_1448b3530_0 *a1)
{
    struct s_1448b3530_32 *v1, *v10;
    uint64_t v2, v3, v7, v11, v13, v14;
    struct s_144e3f530_1 *v4;
    struct s_144e32090_1 *v5;
    void *v6;
    uint32_t v8;
    uint8_t v9;
    struct s_14011b580_2 *v12;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[12];
    uint64_t local_a8;
    uint8_t local_68[40];

    v2 = a1->f0x50_64;
    v1 = (struct s_1448b3530_32 *)a1->f0x68_64;
    v3 = a1->f0x28_64;
    v4 = (struct s_144e3f530_1 *)a1->f0x30_64;
    v5 = (struct s_144e32090_1 *)a1->f0x40_64;
    v6 = (void *)a1->f0x48_64;
    v7 = a1->f0x58_64;
    v8 = a1->f0x60_32;
    v9 = v1->f0xc_8;
    local_c0 = a1->f0x38_64;
    local_c8 = v2;
    v10 = v9 != 0 ? v1 : NULL;
    if (v9 == 1) {
        QueryPerformanceCounter(&local_a8);
        local_d0 = local_a8;
    }
    sub_144e3f530(((struct s_140034e90_1 *)(&local_a8)), v4, v3);
    sub_144fc9da0(((struct s_1405668f0_0 *)(local_68)), v5, ((struct s_140034e90_1 *)(&local_a8)), v6);
    v11 = local_c0;
    v12 = (struct s_14011b580_2 *)local_c8;
    *(uint64_u *)local_b8 = v7;
    *(uint32_u *)&local_b8[8] = v8;
    sub_14011b580(((void *)(v11)), ((struct s_140075fa0_2 *)(local_68)), v12, ((uint64_t)(local_b8)), 0x25327820, 0);
    sub_144e2aa90(local_68);
    sub_144e3f340(((struct s_140034e90_1 *)(&local_a8)));
    if (v10 != NULL) {
        QueryPerformanceCounter(&local_a8);
        v13 = local_a8 - local_d0;
        v14 = atomic_add64((uint64_t)v10, v13);
    }
    return 1;
}

int8_t sub_1448b3640(struct s_1448b3640_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1448b3640_32 *v1;
    struct s_1448b3640_33 *v2, *v15;
    struct s_1448b3640_34 *v3, *v7;
    struct s_1448b3640_35 *v4;
    uint32_t v5, v12;
    uint8_t v6;
    uint64_t v8, v9, v10, v11, v14, v16;
    void *v13;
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
    v1 = (struct s_1448b3640_32 *)a1->f0x58_64;
    v2 = (struct s_1448b3640_33 *)v1->f0x50_64;
    if (v2 == NULL) {
        return 1;
    }
    if ((uint8_t)sub_1450e49a0(v2->f0x20_64, ((struct s_1450e49a0_1 *)(v2->f0x28_64))) != 0) {
        return 1;
    }
    v3 = (struct s_1448b3640_34 *)a1->f0x70_64;
    v4 = (struct s_1448b3640_35 *)a1->f0x60_64;
    v5 = a1->f0x68_32;
    v6 = v3->f0xc_8;
    v7 = v6 != 0 ? v3 : NULL;
    if (v6 == 1) {
        QueryPerformanceCounter(local_58);
        *(uint64_u *)&local_58[16] = *(uint64_u *)local_58;
    }
    v8 = (uint64_t)v5 << 6;
    __chkstk();
    v9 = (uint64_t)local_58 - v8;
    if (v5 == 0) {
        sub_144953530(((struct s_1448b3640_33 *)(v1->f0x50_64)), v9, a1, a1->f0x50_64);
    } else {
        *(ptr_u *)&local_58[8] = v7;
        v10 = 0;
        v11 = v9;
        do {
            v12 = v4->f0x34_32;
            v13 = *(ptr_u *)(((char *)((void *)a1)) + (v10 << 3) + 40);
            *(uint8_t *)(v9 - 16) = 0;
            sub_14521d3d0(((struct s_140034e90_1 *)(v11)), v4, v13, v12, __unset(stack_28));
            v10 = v10 + 1;
            *(uint64_u *)(v11 + 16) = *(uint64_u *)(*(uint64_u *)(v1->f0x38_64 + 152) + 168);
            v11 = v11 + 64;
        } while (v5 != v10);
        sub_144953530(((struct s_1448b3640_33 *)(v1->f0x50_64)), v9, a1, a1->f0x50_64);
        v7 = ((struct s_1408b2ef0_1 *)(*(ptr_u *)&local_58[8]));
        v14 = v5;
        do {
            sub_144e3f350(((struct s_140034e90_1 *)(v9)));
            v9 = v9 + 64;
            v14 = v14 - 1;
        } while (v14 != 0);
    }
    if (v7 != NULL) {
        QueryPerformanceCounter(local_58);
        v15 = (struct s_1448b3640_33 *)(*(uint64_u *)local_58 - *(uint64_u *)&local_58[16]);
        v16 = atomic_add64((uint64_t)v7, (uint64_t)v15);
    }
    return 1;
}

int8_t sub_1448b37c0(struct s_1448b37d0_0 *a1)
{
    sub_1448b37d0(a1);
    return 1;
}

void sub_1448b37d0(struct s_1448b37d0_0 *a1)
{
    struct s_1448b37d0_32 *v1;
    struct s_144e32090_1 *v2;
    struct s_1448b37d0_34 *v3, *v7;
    struct s_1448b37d0_35 *v4;
    uint64_t v5, v8, v10, v12, v13;
    uint8_t v6;
    struct s_1448b37d0_33 *v9;
    struct s_1448b37d0_36 *v11;
    uint64_t local_100;
    uint32_t local_f8;
    uint8_t local_f4[8];
    uint8_t local_ec[9];
    uint8_t local_e0[24];
    uint8_t local_a0[24];
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = (struct s_1448b37d0_32 *)a1->f0x30_64;
    v2 = ((struct s_140328060_0 *)(*(ptr_u *)(v1->f0x98_64 + 128)));
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1448b37d0_34 *)a1->f0x40_64;
    v4 = (struct s_1448b37d0_35 *)a1->f0x38_64;
    v5 = a1->f0x28_64;
    v6 = v3->f0xc_8;
    v7 = v6 != 0 ? v3 : NULL;
    if (v6 == 1) {
        QueryPerformanceCounter(local_e0);
        local_100 = *(uint64_u *)local_e0;
    }
    sub_144e3f530(((struct s_140034e90_1 *)(local_e0)), ((struct s_140075a70_38 *)(class_146354540__vf1((struct class_146354540 *)v1))), v5);
    *(uint64_u *)&local_e0[16] = *(uint64_u *)(v1->f0x98_64 + 168);
    v8 = sub_144eac4f0(*(uint8_t *)(v4->f0xa0_64 + 240));
    sub_140644b10(((struct s_140005030_32 *)(local_f4)), (uint32_t)v8);
    sub_140644ef0();
    ((struct class_14655e3d0 *)((struct class_14655e3d0 *)((uint64_t)v4 + 72)))->vf8(((struct s_140034e90_1 *)(local_e0)), v2);
    v9 = (struct s_1448b37d0_33 *)v1->f0x98_64;
    v10 = v9->f0xd0_64;
    sub_144e96af0(((struct s_140004550_1 *)(local_ec)));
    *(uint32_u *)local_ec = v10;
    *(uint32_u *)&local_ec[4] = (uint8_t)(v10 >> 32);
    local_f8 = 0;
    *(uint32_u *)local_68 = 3;
    *(uint8_t *)&local_ec[8] = (uint8_t)(v10 >> 40) != 0;
    *(uint64_u *)&local_68[16] = v4->f0x10_64;
    *(ptr_u *)&local_68[24] = ((char *)((void *)v4)) + 64;
    *(ptr_u *)&local_68[32] = local_ec;
    v11 = (struct s_1448b37d0_36 *)v4->f0xa0_64;
    *(ptr_u *)local_a0 = v9;
    *(ptr_u *)&local_a0[8] = local_68;
    *(ptr_u *)&local_a0[16] = &local_f8;
    *(ptr_u *)local_88 = local_a0;
    *(ptr_u *)&local_88[8] = (void *)sub_1448b3990;
    *(ptr_u *)&local_88[16] = (void *)sub_141b7b630;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    sub_144eab9e0(v11, ((struct s_140007b80_0 *)(local_88)));
    sub_140645130();
    sub_140644920(((struct s_140005030_32 *)(local_f4)));
    sub_144e3f340(((struct s_140034e90_1 *)(local_e0)));
    if (v7 != NULL) {
        QueryPerformanceCounter(local_e0);
        v12 = *(uint64_u *)local_e0 - local_100;
        v13 = atomic_add64((uint64_t)v7, v12);
    }
    return;
}

__regs_t sub_1448b3990(struct s_1448b3990_0 *a1, struct s_144e702d0_0 *a2, struct s_1448b3990_2 *a3)
{
    uint128_t xmm0;
    uint8_t v1, v3;
    void *v2;
    struct s_1455cfdf0_0 *v4;
    struct s_1448b3990_32 *v5;
    uint64_t v6;

    v1 = *(uint8_t *)sub_1455d5190(((void *)(a3->f0x8_64)));
    if (((uint32_t)((uint64_t)(((uint32_t)v1 & 0x40) >> 6) * 3 + 1) & v1) == 0) {
        return __regs(  v1,   xmm0);
    }
    v2 = (void *)a1->f0x0_64;
    v3 = *(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a95df30 + 192);
    if (v3 == 255) {
        v4 = NULL;
    } else {
        v4 = ((struct s_1400d0610_34 *)(*(ptr_u *)(((char *)(v2)) + ((uint64_t)v3 << 3) + 16)));
    }
    sub_1455cfdf0(v4);
    v5 = (struct s_1448b3990_32 *)a3->f0x10_64;
    v6 = ((uint64_t)(sub_143ef80e0(v5->f0x28_32, ((void *)(v5->f0x30_64)), 0x7d82ba5a)));
    if (v6 != 0) {
        sub_144e702d0(a2, ((void *)(a3->f0x8_64)), ((struct s_1400262f0_0 *)(a1->f0x8_64)), ((struct s_1400554e0_0 *)(a1->f0x10_64)), *(uint32_u *)v6);
    }
    return __tailcall(sub_1455cfe00(v4));
}

int8_t sub_1448b3a40(struct s_1448b3a40_0 *a1)
{
    struct s_1448b3a40_32 *v1;
    uint128_t v2;
    struct class_14655f2f0 *v3;
    uint8_t local_98[64];
    uint8_t local_58[32];

    v1 = (struct s_1448b3a40_32 *)a1->f0x30_64;
    v2 = a1->f0x48_32;
    v3 = (struct class_14655f2f0 *)a1->f0x38_64;
    sub_14521d3d0(((struct s_140034e90_1 *)(local_98)), v1, ((void *)(a1->f0x28_64)), v1->f0x34_32, 0);
    if ((uint8_t)sub_140ea6450(v3, ((struct class_14655f2f0 *)(__noarg)), v2, ((uint64_t)(local_58))) != 0) {
        sub_140276630(((struct s_140034e90_1 *)(local_98)), 0x70977dd5, 0x70d27729, 0, ((uint64_t)(local_58)), 1);
    }
    sub_144e3f350(((struct s_140034e90_1 *)(local_98)));
    return 1;
}

void sub_1448b3af0(void)
{
    sub_1447a8ee0(((struct s_141035750_0 *)(&g_149fe5f50))); return;
}

uint64_t class_14633d240__vf11(void)
{
    return (uint64_t)&g_149fe5f68;
}

struct s_140087e90_16 *class_14668b450::vf2(uint128_t a2)
{
    struct s_140087e90_0 *v1;
    uint128_t local_20;

    v1 = (struct s_140087e90_0 *)this->f0x8_64;
    local_20 = 0;
    return (struct s_140087e90_16 *)sub_140087e90(v1, 2, a2, 1, 0, __unset(stack_30), __unset(stack_38), 0);
}

uint64_t class_14668b450::vf5(struct s_14048e070_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    void *v3;

    v1 = a6;
    v2 = a5;
    v3 = (void *)sub_14559dad0(((struct s_1405283a0_0 *)(this->f0x28_64)));
    sub_144e9e120(((struct s_14001a000_35 *)(this->f0x10_64)), v3, ((struct s_14002eb40_36 *)(this->f0x20_64)), a2, this->f0x18_64);
    return sub_1448ae1a0(((struct s_14005c400_0 *)(this->f0x8_64)), a2, a3, a4, v2, v1, ((uint64_t)(v3)), 0);
}

uint64_t class_14668b450::vf6(struct s_14048e070_1 *a2, uint128_t a3, uint128_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    void *v3;

    v1 = a6;
    v2 = a5;
    v3 = (void *)sub_14559dad0(((struct s_1405283a0_0 *)(this->f0x28_64)));
    sub_144e9e120(((struct s_14001a000_35 *)(this->f0x10_64)), v3, ((struct s_14002eb40_36 *)(this->f0x20_64)), a2, this->f0x18_64);
    return sub_1448ae1a0(((struct s_14005c400_0 *)(this->f0x8_64)), a2, a3, a4, v2, v1, ((uint64_t)(v3)), 1);
}

uint64_t class_14668b450::vf7(struct s_1414fa8a0_32 *a2)
{
    return this->vf8(a2);
}

uint64_t class_14668b450::vf8(struct s_1414fa8a0_32 *a2)
{
    void *v1;
    struct s_144ecc3e0_3 *v2;
    struct s_144e2ac90_0 *v3;
    struct s_144ecc3e0_2 *v4;
    uint128_t local_28;

    v1 = (void *)sub_14559dad0(((struct s_1405283a0_0 *)(this->f0x28_64)));
    v2 = (struct s_144ecc3e0_3 *)a2->f0x8_64;
    v3 = (struct s_144e2ac90_0 *)this->f0x10_64;
    v4 = (struct s_144ecc3e0_2 *)this->f0x20_64;
    local_28 = 0;
    sub_144ecc3e0(v3, v1, v4, v2, __unset(stack_28), __unset(stack_30));
    return ((uint64_t)(sub_14005c400(((struct s_14005c400_0 *)(this->f0x8_64)), ((struct s_140034e90_1 *)(a2)), v1)));
}

uint64_t class_14668b450::vf9(uint128_t a2)
{
    return this->vf10(a2);
}

uint64_t class_14668b450::vf10(uint128_t a2)
{
    return ((uint64_t)(sub_14108dca0(((struct s_14005c400_0 *)(this->f0x8_64)), a2)));
}

struct s_1448b3d50_0 *sub_1448b3d50(struct s_1448b3d50_0 *a1, struct s_141b564a0_1 *a2, uint64_t a3)
{
    sub_145b92fb0(a1);
    sub_141b564a0(a1, a2, 8192, a3);
    *(uint64_u *)&g_149fe5f78 = a1->f0x18_64 - 16;
    *(uint64_u *)&g_149fe5f80 = (a3 << 13) | 0x10;
    return a1;
}

void sub_1448b3db0(struct s_1448b3db0_0 *a1, struct s_143ef83c0_1 *a2, uint32_t a3, uint64_t a4)
{
    struct s_143ef83c0_0 *v1;
    struct s_1448b3db0_32 *v2;
    uint8_t v3;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[16];
    uint8_t local_40[32];

    local_5c = a3;
    local_58 = a4;
    sub_140f5e5c0(a1, &local_5c, local_50);
    v1 = (struct s_143ef83c0_0 *)a1->f0xa0_64;
    *(ptr_u *)local_50 = &local_58;
    *(ptr_u *)&local_50[8] = a1;
    *(ptr_u *)local_40 = local_50;
    *(ptr_u *)&local_40[8] = (void *)sub_1448b3e60;
    *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    sub_143ef83c0(v1, a2, ((uint64_t)(local_40)));
    v2 = (struct s_1448b3db0_32 *)sub_144dc9fb0(((struct s_144dc9fb0_0 *)(a1->f0x30_64)));
    if (v2 != NULL) {
        if ((v2->f0x134_8 & 2) != 0) {
            sub_1451e6af0(((struct class_14667ab40 *)(v2)));
            v3 = atomic_and8((uint64_t)&v2->f0x134_8, 253);
        }
    }
    return;
}

void *sub_1448b3e60(struct s_1448b3e60_0 *a1, struct s_144e702d0_0 *a2, struct s_1448b3e60_2 *a3)
{
    struct s_1448b3e60_32 *v1;
    struct s_1448b3e60_33 *v2;
    uint8_t v3, v4;
    uint64_t v5;
    uint32_t v6;
    struct s_1448b3e60_34 *v7;
    void *v8;
    uint8_t local_5c[12];
    uint8_t local_50[16];

    v1 = (struct s_1448b3e60_32 *)a1->f0x0_64;
    v2 = (struct s_1448b3e60_33 *)a1->f0x8_64;
    if (__builtin_expect(!!(v1->f0x5_8 != 0 || a3->f0x4_8 == 0), 1)) {
        v3 = v1->f0x4_8;
        if (a3->f0x6_8 <= v3) {
            v4 = v3 <= a3->f0x7_8;
        } else {
            v4 = 0;
        }
    } else {
        v4 = 0;
    }
    v5 = v1->f0x0_64;
    sub_144e96ad0(((struct s_140006c10_32 *)(local_50)));
    sub_144e96af0(((struct s_140004550_1 *)(local_5c)));
    *(uint32_u *)local_5c = v5;
    *(uint32_u *)&local_5c[4] = (uint8_t)(v5 >> 32);
    *(uint8_t *)&local_5c[8] = (uint8_t)(v5 >> 40) != 0;
    *(uint64_u *)local_50 = *(uint64_u *)local_5c;
    v6 = *(uint32_u *)&local_5c[8];
    *(uint32_u *)&local_50[8] = v6;
    *(uint32_u *)&local_50[12] = 0;
    v7 = (struct s_1448b3e60_34 *)a3->f0x10_64;
    sub_1448b3f40(v2->f0x10_64, ((uint64_t)(local_50)), a2, ((void *)(a3->f0x8_64)), v7->f0x28_32, v7->f0x30_64);
    v8 = (void *)sub_1455d5190(((void *)(a3->f0x8_64)));
    *(uint8_t *)v8 = (*(uint8_t *)v8 & 0xfe) | v4;
    return v8;
}

uint64_t sub_1448b3f40(uint64_t a1, uint64_t a2, struct s_144e702d0_0 *a3, void *a4, uint32_t a5, uint64_t a6)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;
    uint32_t local_34;
    uint8_t local_30[32];

    v1 = a5;
    v2 = (void *)a6;
    *(uint32_u *)local_30 = 2;
    *(uint64_u *)&local_30[16] = a1;
    *(uint64_u *)&local_30[24] = a2;
    local_34 = 0;
    v3 = ((uint64_t)(sub_143ef80e0(v1, v2, 0x181cc94f)));
    if (__builtin_expect(!!(v3 != 0), 1)) {
        v3 = sub_144e702d0(a3, a4, ((struct s_1400262f0_0 *)(local_30)), ((struct s_1400554e0_0 *)(&local_34)), *(uint32_u *)v3);
    }
    return v3;
}

void sub_1448b3fb0(void *a1, struct s_1448b3fb0_1 *a2)
{
    struct s_1448b3fb0_32 *v1;
    uint32_t v2;
    void *v3;

    if (a2->f0x18_64 != 0 && a2->f0x20_64 != 0) {
        v1 = ((struct s_1400095e0_32 *)(*(ptr_u *)a1));
        v3 = (void *)v1->f0x8_64;
        v2 = v1->f0x4_32;
        v1->f0x4_32 = v2 + 1;
        *(ptr_u *)(((char *)(v3)) + ((uint64_t)v2 << 3)) = ((char *)((void *)a2)) + 24;
    }
    return;
}

uint64_t sub_1448b3fe0(struct s_1448b3fe0_0 *a1, struct s_144e702d0_0 *a2, struct s_1448b3fe0_2 *a3)
{
    struct s_1448b3fe0_33 *v1;

    v1 = (struct s_1448b3fe0_33 *)a3->f0x10_64;
    return sub_1448b3f40(*(uint64_u *)(a1->f0x0_64 + 16), a1->f0x8_64, a2, ((void *)(a3->f0x8_64)), v1->f0x28_32, v1->f0x30_64);
}

int8_t sub_1448b4020(uint64_t a1, struct s_1448b4020_1 *a2)
{
    uint8_t v1;

    v1 = *(uint8_t *)sub_1455d5190(((void *)(a2->f0x8_64))) & 1;
    return v1;
}

void sub_1448b4040(struct s_1448b4040_0 *a1, void *a2)
{
    uint8_t v1;
    void *v2;

    if (__builtin_expect(!!(a1->f0x0_8 != 0 || *(uint8_t *)(((char *)(a2)) + 4) == 0), 0)) {
        v1 = a1->f0x1_8;
        v2 = (void *)a1->f0x8_64;
        *(uint8_t *)v2 = *(uint8_t *)v2 | ((v1 <= *(uint8_t *)(((char *)(a2)) + 7)) & (*(uint8_t *)(((char *)(a2)) + 6) <= v1));
    }
    return;
}

void sub_1448b4070(struct s_1448b4070_0 *a1, struct s_1448b4070_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_8 = a2->f0x0_8;
        a1->f0x1_8 = a2->f0x1_8;
        a1->f0x8_64 = a2->f0x8_64;
    }
    return;
}

int8_t sub_1448b4090(struct s_145124260_0 *a1, uint8_t a2, uint8_t a3)
{
    uint8_t v1;
    uint8_t local_39;
    uint8_t local_38[16];
    uint8_t local_28[32];

    if (a1 == NULL) {
        v1 = 0;
    } else {
        *(uint8_t *)local_38 = a3 != 0;
        *(uint8_t *)&local_38[1] = a2;
        *(uint32_u *)&local_38[4] = 0xba49a55c;
        local_39 = 0;
        *(ptr_u *)&local_38[8] = &local_39;
        *(ptr_u *)local_28 = local_38;
        *(ptr_u *)&local_28[8] = (void *)sub_1448b4100;
        *(ptr_u *)&local_28[16] = (void *)sub_1448b4140;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_145124260(a1, ((struct s_140007b80_0 *)(local_28)));
        v1 = local_39;
    }
    return v1;
}

int32_t sub_1448b4100(struct s_1448b4100_0 *a1, struct s_1448b4100_1 *a2)
{
    uint32_t v1, v2;
    uint8_t v3, v5;
    void *v4;

    v1 = *(uint32_u *)(a2->f0x10_64 + 32);
    if (v1 != a1->f0x4_32) {
        v2 = v1;
    } else if (a1->f0x0_8 != 0 || a2->f0x4_8 == 0) {
        v3 = a1->f0x1_8;
        v4 = (void *)a1->f0x8_64;
        v5 = (v3 <= a2->f0x7_8) & (a2->f0x6_8 <= v3);
        *(uint8_t *)v4 = *(uint8_t *)v4 | v5;
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | v5;
    } else {
        v2 = v1;
    }
    return v2;
}

void sub_1448b4140(struct s_1448b4140_0 *a1, struct s_1448b4140_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_8 = a2->f0x0_8;
        a1->f0x1_8 = a2->f0x1_8;
        a1->f0x4_64 = a2->f0x4_64;
        a1->f0xc_32 = a2->f0xc_32;
    }
    return;
}

uint64_t sub_1448b4160(struct s_1448b4160_0 *a1, struct s_144e702d0_0 *a2, struct s_1448b4160_2 *a3)
{
    uint8_t v1, v2, v6;
    uint64_t v3, v5;
    struct s_1448b4160_33 *v4;

    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x8_64 + 5) != 0 || a3->f0x4_8 == 0), 1)) {
        v1 = *(uint8_t *)a1->f0x10_64;
        if (a3->f0x6_8 <= v1) {
            v2 = v1 <= a3->f0x7_8;
        } else {
            v2 = 0;
        }
    } else {
        v2 = 0;
    }
    v3 = ((uint64_t)(sub_1455d5190(((void *)(a3->f0x8_64)))));
    *(uint8_t *)v3 = (*(uint8_t *)v3 & 0xfe) | v2;
    v4 = (struct s_1448b4160_33 *)a3->f0x10_64;
    v5 = ((uint64_t)(sub_143ef80e0(v4->f0x28_32, ((void *)(v4->f0x30_64)), 0x225219eb)));
    if (__builtin_expect(!!(v5 != 0), 1)) {
        v6 = *(uint8_t *)sub_1455d5190(((void *)(a3->f0x8_64)));
        if (((2 - (uint32_t)((v6 & 0x20) == 0)) & v6) == 0) {
            v5 = v6;
        } else {
            v5 = sub_144e702d0(a2, ((void *)(a3->f0x8_64)), ((struct s_1400262f0_0 *)(a1->f0x18_64)), ((struct s_1400554e0_0 *)(a1->f0x20_64)), *(uint32_u *)v5);
        }
    }
    return v5;
}

uint64_t sub_1448b4210(struct s_1448b4210_0 *a1, struct s_1404b5930_1 *a2, uint32_t a3, uint64_t a4)
{
    uint32_t v1, v5, v10, v15, v22;
    uint64_t v2, v3, v14, v16, v17, v18, v19, v21;
    void *v4, *v8, *v9, *v12, *v13;
    uint8_t v6, v7;
    bool v11;
    struct s_1404b5930_0 *v20;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint8_t local_58[32];

    v1 = a1->f0x8_32;
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = v1;
    } else {
        v3 = a1->f0x0_64;
        v4 = (void *)(v3 + ((uint64_t)((v1 - 1) & a3) << 2));
        v5 = *(uint32_u *)v4;
        v6 = v5 == 0;
        v7 = v6;
        if (((v5 == a3) | v6) == 0) {
            v8 = (void *)(v3 + ((uint64_t)v1 << 2));
            do {
                v9 = ((char *)(v4)) + 4;
                v4 = (void *)(v9 == v8 ? v3 : (uint64_t)v9);
                v10 = *(uint32_u *)v4;
                v11 = v10 == 0;
                v7 = v11;
            } while (!v11 && v10 != a3);
        }
        if (v7 != 0) {
            v2 = v1;
        } else {
            v12 = ((char *)(v4)) + 4;
            v13 = (void *)(v3 + ((uint64_t)v1 << 2));
            v2 = v1;
            for (;;) {
                v14 = v12 == v13 ? v3 : (uint64_t)v12;
                v15 = *(uint32_u *)v14;
                if (v15 == 0) break;
                v16 = v3 + ((uint64_t)((uint32_t)(v2 - 1) & v15) << 2);
                v17 = (uint32_t)v2;
                if (v16 < (uint64_t)v4) {
                    v18 = v17;
                } else {
                    v18 = 0;
                }
                if (v16 < v14) {
                    v19 = v17;
                } else {
                    v19 = 0;
                }
                if ((uint64_t)v4 + (v18 << 2) - v16 < v14 + (v19 << 2) - v16) {
                    *(uint32_u *)v4 = v15;
                    v3 = a1->f0x0_64;
                    v17 = a1->f0x8_32;
                    v2 = v17;
                    v4 = (void *)v14;
                }
                v12 = (void *)(v14 + 4);
                v13 = (void *)(v3 + (v17 << 2));
            }
            *(uint32_u *)v4 = 0;
            a1->f0xc_32 = a1->f0xc_32 - 1;
        }
    }
    v20 = (struct s_1404b5930_0 *)a1->f0xa0_64;
    if (v20 != NULL) {
        sub_144e96ad0(((struct s_140006c10_32 *)(local_68)));
        sub_144e96af0(((struct s_140004550_1 *)(local_78)));
        *(uint32_u *)local_78 = a4;
        *(uint32_u *)&local_78[4] = (uint8_t)(a4 >> 32);
        *(ptr_u *)local_58 = local_78;
        *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_58[8] = (void *)sub_1448b3fe0;
        *(uint8_t *)&local_78[8] = (uint8_t)(a4 >> 40) != 0;
        v21 = *(uint64_u *)local_78;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        v22 = *(uint32_u *)&local_78[8];
        *(ptr_u *)local_78 = a1;
        *(ptr_u *)&local_78[8] = local_68;
        *(uint64_u *)local_68 = v21;
        *(uint32_u *)&local_68[8] = v22;
        *(uint32_u *)&local_68[12] = 1;
        v2 = ((uint64_t (*)(FD_ANYARGS))sub_1404b5930)(v20, a2, local_58, v22);
    }
    return v2;
}

void sub_1448b43a0(struct s_1448b43b0_0 *a1)
{
    sub_1448b43b0(a1); return;
}

void sub_1448b43b0(struct s_1448b43b0_0 *a1)
{
    CloseHandle(((void *)(a1->f0x18_64)));
    CloseHandle(((void *)(a1->f0x20_64)));
    CloseHandle(((void *)(a1->f0x28_64)));
    CloseHandle(((void *)(a1->f0x30_64)));
    CloseHandle(((void *)(a1->f0x38_64)));
    CloseHandle(((void *)(a1->f0x40_64)));
    CloseHandle(((void *)(a1->f0x48_64)));
    CloseHandle(((void *)(a1->f0x50_64)));
    CloseHandle(((void *)(a1->f0x58_64)));
    CloseHandle(((void *)(a1->f0x60_64)));
    CloseHandle(((void *)(a1->f0x68_64)));
    CloseHandle(((void *)(a1->f0x70_64)));
    CloseHandle(((void *)(a1->f0x78_64)));
    CloseHandle(((void *)(a1->f0x80_64)));
    CloseHandle(((void *)(a1->f0x88_64)));
    CloseHandle(((void *)(a1->f0x90_64)));
    CloseHandle(((void *)(a1->f0x98_64)));
    CloseHandle(((void *)(a1->f0xa0_64)));
    CloseHandle(((void *)(a1->f0xa8_64)));
    CloseHandle(((void *)(a1->f0xb0_64)));
    CloseHandle(((void *)(a1->f0xb8_64)));
    CloseHandle(((void *)(a1->f0xc0_64)));
    CloseHandle(((void *)(a1->f0xc8_64)));
    CloseHandle(((void *)(a1->f0xd0_64)));
    CloseHandle(((void *)(a1->f0xd8_64)));
    CloseHandle(((void *)(a1->f0xe0_64)));
    CloseHandle(((void *)(a1->f0xe8_64)));
    CloseHandle(((void *)(a1->f0xf0_64)));
    CloseHandle(((void *)(a1->f0xf8_64)));
    CloseHandle(((void *)(a1->f0x100_64)));
    CloseHandle(((void *)(a1->f0x108_64)));
    CloseHandle(((void *)(a1->f0x110_64)));
    sub_141d4a990();
    sub_14289edc0(((char *)((void *)a1)) + 288);
    sub_14107fff0(); return;
}

int8_t sub_1448b4530(struct s_1448b4530_0 *a1)
{
    struct s_144da54f0_1 *v1;
    struct s_144da54f0_0 *v2;
    struct s_144da4c60_0 *v3;
    uint8_t v4, v7;
    void *v5;
    uint64_t v6, v8, v9, v10;
    uint8_t local_50[8];
    uint8_t local_48[12];
    uint8_t local_3c[4];

    v1 = (struct s_144da54f0_1 *)a1->f0x18_64;
    v2 = (struct s_144da54f0_0 *)a1->f0x20_64;
    v3 = (struct s_144da4c60_0 *)a1->f0x28_64;
    v4 = a1->f0x30_8;
    v5 = (void *)a1->f0x38_64;
    sub_144ff5200(((struct s_140779260_0 *)(local_48)));
    v6 = v5 == NULL ? (uint64_t)local_48 : (uint64_t)v5 + 176;
    v7 = *(uint8_t *)(v5 != NULL ? (uint64_t)v5 + 188 : (uint64_t)local_3c);
    if (v7 != 1) {
        v8 = (uint64_t)local_48;
    } else {
        QueryPerformanceCounter(local_50);
        v8 = *(uint64_u *)local_50;
    }
    sub_144da54f0(v2, v1, 0, ((uint64_t)(&g_14abbebc8)));
    if (v4 != 0) {
        *(uint16_u *)local_50 = 256;
        sub_144da4c60(v3, v2, local_50);
    }
    if (v7 != 0) {
        QueryPerformanceCounter(local_50);
        v9 = *(uint64_u *)local_50 - v8;
        v10 = atomic_add64(v6, v9);
    }
    return 1;
}

int8_t sub_1448b4600(struct s_1448b4600_0 *a1)
{
    struct s_1448b4600_32 *v1;
    uint64_t v2, v3, v4, v5;
    uint64_t local_28;

    v1 = (struct s_1448b4600_32 *)a1->f0x20_64;
    if (v1->f0xbc_8 == 0) {
        ((fn_t)a1->f0x30_64)(a1->f0x28_64);
    } else {
        v2 = *(uint64_u *)QueryPerformanceCounter;
        ((fn_t)v2)(&local_28);
        v3 = local_28;
        ((fn_t)a1->f0x30_64)(a1->f0x28_64);
        ((fn_t)v2)(&local_28);
        v4 = local_28 - v3;
        v5 = atomic_add64((uint64_t)&v1->f0xb0_64, v4);
    }
    return 1;
}

int32_t sub_1448b4670(struct s_1448b4670_0 *a1)
{
    uint64_t r14;
    struct s_1448b4670_32 *v1;
    uint8_t v2, v18;
    uint64_t v3, v4, v6, v9, v10, v13, v16, v19, v20;
    uint128_t v5;
    uint32_t v7, v12;
    void *v8, *v11, *v15, *v17;
    uint16_t v14;
    uint64_t local_48;
    uint64_t local_40;

    v1 = (struct s_1448b4670_32 *)a1->f0x20_64;
    v2 = v1->f0xbc_8;
    if (v2 == 1) {
        QueryPerformanceCounter(&local_48);
        r14 = local_48;
    }
    v3 = a1->f0x38_64;
    v4 = a1->f0x40_64;
    if (v4 != 0 && a1->f0x50_64 == 0) {
        ((fn_t)v4)(v3);
    }
    if (a1->f0x30_8 != 0) {
        v6 = a1->f0x50_64;
        v5 = a1->f0x28_32;
        local_48 = v6;
        local_40 = 0;
        v7 = ((uint32_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, v5, &local_48, &local_40);
        if (v7 == 2) {
            a1->f0x50_64 = local_48;
            v8 = (void *)local_40;
            v9 = VCALL(v8, 15)(v8);
            v10 = 136;
        } else {
            if (v7 != 1) goto L_b9;
            a1->f0x50_64 = local_48;
            v11 = (void *)local_40;
            v9 = VCALL(v11, 14)(v11);
            v10 = 128;
        }
        if ((uint8_t)v9 == 0) {
            v12 = 0;
            goto L_b18;
        }
        v13 = a1->f0x10_64 + 8;
        v14 = atomic_add16(v13, 1);
        v15 = (void *)local_40;
        ((fn_t)*(uint64_u *)(*(uint64_u *)v15 + v10))(v15, a1, v10);
        v12 = (v3 & 0xffffffffffffff00) | 1;
        goto L_b18;
    }
L_b9:
    v16 = a1->f0x48_64;
    if (v16 != 0) {
        ((fn_t)v16)(v3);
    }
    v12 = (v3 & 0xffffffffffffff00) | 1;
    if (a1->f0x31_8 != 0) {
        v17 = (void *)a1->f0x18_64;
        v18 = atomic_xchg8((uint64_t)&v1->f0xc5_8, 0);
        if (v18 == 2) {
            sub_1448b4ba0(v17, v1->f0xa8_32);
        }
    }
L_b18:
    if (v2 != 0) {
        QueryPerformanceCounter(&local_48);
        v19 = local_48 - r14;
        v20 = atomic_add64((uint64_t)&v1->f0xb0_64, v19);
    }
    return v12;
}

int8_t sub_1448b47c0(struct s_1448b47c0_0 *a1)
{
    uint64_t rdi;
    struct s_1448b47c0_32 *v1;
    uint8_t v2, v4;
    void *v3;
    uint64_t v5, v6;
    uint64_t local_28;

    v1 = (struct s_1448b47c0_32 *)a1->f0x20_64;
    v2 = v1->f0xbc_8;
    if (v2 == 1) {
        QueryPerformanceCounter(&local_28);
        rdi = local_28;
    }
    ((fn_t)a1->f0x30_64)(a1->f0x28_64);
    v3 = (void *)a1->f0x18_64;
    v4 = atomic_xchg8((uint64_t)&v1->f0xc5_8, 0);
    if (v4 == 2) {
        sub_1448b4ba0(v3, v1->f0xa8_32);
    }
    if (v2 != 0) {
        QueryPerformanceCounter(&local_28);
        v5 = local_28 - rdi;
        v6 = atomic_add64((uint64_t)&v1->f0xb0_64, v5);
    }
    return 1;
}

int32_t sub_1448b4840(struct s_1448b4840_0 *a1, uint128_t a2)
{
    struct s_1448b4840_32 *v1;
    int32_t v2, v8;
    struct s_1448aa100_3 *v3, *v9;
    uint8_t v4, v5, v6, v7;
    uint64_t v10, v11, v12;
    uint64_t local_16788;
    uint64_t local_16780;

    __chkstk();
    v1 = (struct s_1448b4840_32 *)a1->f0x20_64;
    v2 = a1->f0x28_32;
    v3 = (struct s_1448aa100_3 *)a1->f0x18_64;
    v4 = a1->f0x30_8;
    v5 = a1->f0x31_8;
    v6 = a1->f0x40_8;
    v7 = v1->f0xbc_8;
    if (v7 == 1) {
        QueryPerformanceCounter(&local_16780);
        local_16788 = local_16780;
        a2 = __clobbered_xmm1;
    }
    sub_1455a2bb0(((struct s_1455a2bb0_0 *)(&local_16780)), v1, v2, a1->f0x10_64);
    if ((uint8_t)sub_1448adba0(((struct s_1448adba0_0 *)(&local_16780)), a2) == 0) {
        sub_144e6f680(((void *)(v1->f0x98_64)));
        v8 = ((uint64_t)v3 & 0xffffffffffffff00) | 1;
    } else {
        v9 = ((struct s_1448aa100_3 *)(((char *)((void *)v3)) + 288));
        if ((uint8_t)sub_1448aa100(((struct s_14005c400_0 *)(&local_16780)), a1->f0xc_8, a1->f0xb_8, v9, v4 != 0, v6 != 0, v5 != 0) == 0) {
            v8 = 0;
        } else {
            sub_144e6f680(((void *)(v1->f0x98_64)));
            v8 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
        }
    }
    v10 = local_16788;
    if (v7 != 0) {
        QueryPerformanceCounter(&local_16780);
        v11 = local_16780 - v10;
        v12 = atomic_add64((uint64_t)&v1->f0xb0_64, v11);
    }
    return v8;
}

int8_t sub_1448b4960(struct s_1448b4960_0 *a1)
{
    uint64_t r12;
    struct s_1448b4960_32 *v1;
    uint8_t v2, v5;
    uint64_t v3, v6, v10, v11;
    struct s_144da4c60_0 *v4;
    struct s_1448b4960_33 *v7;
    struct s_1448b4960_34 *v8;
    void *v9;
    uint8_t local_7a[2];
    uint8_t local_78[9];

    v1 = (struct s_1448b4960_32 *)a1->f0x30_64;
    v2 = v1->f0xbc_8;
    if (v2 == 1) {
        QueryPerformanceCounter(local_78);
        r12 = *(uint64_u *)local_78;
    }
    v3 = a1->f0x38_64;
    if (v3 != 0) {
        v4 = (struct s_144da4c60_0 *)v1->f0x98_64;
        sub_144e3f530(((struct s_140034e90_1 *)(local_78)), ((struct s_140075a70_38 *)(class_146354540__vf1((struct class_146354540 *)v1))), v3);
        v5 = v1->f0xd3_8;
        *(uint8_t *)local_7a = 1;
        *(uint8_t *)&local_7a[1] = (v5 >> 1) & 1;
        sub_144da4c60(v4, ((struct s_140034e90_1 *)(local_78)), local_7a);
        sub_144e3f340(((struct s_140034e90_1 *)(local_78)));
    }
    v6 = a1->f0x18_64;
    if (v6 != 0) {
        ((fn_t)v6)(a1->f0x20_64);
    }
    v7 = (struct s_1448b4960_33 *)a1->f0x28_64;
    sub_144e6f6f0(((void *)(v1->f0x98_64)), ((struct s_140086830_43 *)(local_78)));
    v8 = ((struct s_140449220_37 *)(*(ptr_u *)local_78));
    v9 = (void *)v8->f0x290_64;
    if (v9 != NULL) {
        sub_1452b2a40(((void *)(v7->f0x128_64)), *(uint64_u *)(((char *)(v9)) - 16), *(uint64_u *)(((char *)(v9)) - 8));
        v8->f0x290_64 = 0;
    }
    if (*(uint8_t *)&local_78[8] == 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(v8)));
    }
    if (v2 != 0) {
        QueryPerformanceCounter(local_78);
        v10 = *(uint64_u *)local_78 - r12;
        v11 = atomic_add64((uint64_t)&v1->f0xb0_64, v10);
    }
    return 1;
}

int8_t sub_1448b4a80(struct s_1448b4a80_0 *a1)
{
    struct s_1448b4a80_32 *v1;
    struct s_1448b4a80_33 *v2;
    uint64_t v3, v4, v5;
    uint8_t v6;
    void *v7;
    uint32_t v8;

    v1 = (struct s_1448b4a80_32 *)a1->f0x28_64;
    v2 = (struct s_1448b4a80_33 *)a1->f0x20_64;
    v3 = a1->f0x30_64;
    v4 = a1->f0x38_64;
    v5 = v1->f0xd2_8;
    v6 = atomic_xchg8((uint64_t)&v1->f0xc6_8, 0);
    if (v6 == 2) {
        sub_1448b4ba0(v2, v1->f0xac_32);
    }
    v7 = ((char *)((void *)v2)) + (v5 << 2);
    v8 = atomic_add32((uint64_t)v7, 0xffffffff);
    if (v8 == 0x80000001) {
        sub_144daa220(((void *)(v2->f0x18_64)), 1);
    }
    if (a1->f0x40_8 == 0) {
        sub_144eb7710(((struct s_140779260_0 *)(((char *)((void *)v1)) + 176)));
    }
    if (v3 != 0) {
        ((fn_t)v3)(v4);
    }
    return 1;
}

int8_t sub_1448b4b20(struct s_1448b4b20_0 *a1)
{
    uint64_t rbx;
    struct s_1448b4b20_32 *v1;
    uint8_t v2;
    uint64_t v3, v4;
    uint64_t local_30;

    v1 = (struct s_1448b4b20_32 *)a1->f0x20_64;
    v2 = v1->f0xbc_8;
    if (v2 == 1) {
        QueryPerformanceCounter(&local_30);
        rbx = local_30;
    }
    if ((v1->f0xd5_8 & 2) != 0) {
        ((fn_t)a1->f0x28_64)(a1->f0x30_64);
    }
    sub_144eb7710(((struct s_140779260_0 *)(((char *)((void *)v1)) + 176)));
    if (v2 != 0) {
        QueryPerformanceCounter(&local_30);
        v3 = local_30 - rbx;
        v4 = atomic_add64((uint64_t)&v1->f0xb0_64, v3);
    }
    return 1;
}

void sub_1448b4ba0(void *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = 1;
    v2 = 0;
    do {
        if ((v1 & a2) != 0) {
            sub_144daa220(((void *)(*(uint64_u *)(((char *)(a1)) + (v2 << 3) + 24))), 1);
        }
        v2 = v2 + 1;
        v1 = v1 << 1;
    } while (v2 != 32);
    return;
}

uint64_t sub_1448b4be0(void *a1, uint32_t a2)
{
    return sub_1402a1be0(*(uint64_u *)(((char *)(a1)) + ((uint64_t)a2 << 3) + 24), 1);
}

void sub_1448b4c00(void *a1, uint32_t a2)
{
    void *v1;
    uint64_t v2, v5;
    uint32_t v3, v6;
    bool v4;

    v1 = ((char *)(a1)) + ((uint64_t)a2 << 2);
    if (__builtin_expect(!!(*(uint32_u *)v1 == 0), 1)) {
        return;
    }
    v2 = *(uint32_u *)v1;
    for (;;) {
        v3 = atomic_cas32((uint64_t)v1, (uint32_t)v2, (uint32_t)v2 | 0x80000000);
        v4 = (uint32_t)v2 == v3;
        v5 = v4 ? v2 : (uint64_t)v3;
        if ((uint32_t)v2 != v3) {
            v2 = v5;
        } else {
            break;
        }
    }
    if ((uint32_t)v5 != 0) {
        sub_1448b4be0(a1, 0);
    }
    v6 = atomic_and32((uint64_t)v1, 0x7fffffff);
    return;
}

void sub_1448b4c50(void)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)&g_149fe5fe8;
    if (v1 != 0) {
        ((fn_t)v1)(0x149fe5f90);
    }
    v2 = *(uint64_u *)&g_149fe6050;
    *(uint64_u *)&g_149fe5fe8 = 0;
    *(uint128_u *)&g_149fe5fd8 = 0;
    if (v2 != 0) {
        ((fn_t)v2)(&g_149fe5ff0);
    }
    *(uint128_u *)&g_149fe6040 = 0;
    *(uint64_u *)&g_149fe6050 = 0;
    *(uint8_t *)&g_149fe6058 = 0;
    return;
}

uint64_t sub_1448b4cd0(struct s_1448b4cd0_0 *a1, uint32_t a2, uint8_t a3, void *a4)
{
    uint128_t v1;
    struct s_1448b4cd0_32 *v2, *v4;
    uint64_t v3;
    uint8_t local_48[12];
    uint8_t local_38[21];

    v1 = *(uint128_t *)a4;
    *(ptr_u *)local_48 = local_38;
    *(uint32_u *)&local_48[8] = 0x10011;
    *(uint128_t *)local_38 = v1;
    *(uint32_u *)&local_38[16] = a2;
    *(uint8_t *)&local_38[20] = a3;
    v2 = (struct s_1448b4cd0_32 *)a1->f0x30_64;
    if (v2 == NULL) {
        v3 = (uint64_t)local_38;
    } else {
        do {
            v4 = (struct s_1448b4cd0_32 *)v2->f0x10_64;
            v3 = VCALL(v2, 2)(v2, local_48);
            v2 = v4;
        } while (v2 != NULL);
    }
    return v3;
}

void sub_1448b4d30(struct s_1448b4d30_0 *a1, uint32_t a2, struct class_146677980 *a3)
{
    struct s_145177280_1 *v1;

    v1 = (struct s_145177280_1 *)VCALL(a1, 10)(a1);
    sub_145177300(a1, a2, ((struct class_146676680 *)(a3)));
    sub_145177280(a1, v1, 0); return;
}

int32_t class_14668b620::vf2(struct s_140006c10_32 *a2)
{
    return sub_1450e4750(this, a2, 0);
}

int32_t class_14668b620::vf3(struct s_140006c10_32 *a2)
{
    return sub_1450e4750(this, a2, 1);
}

void class_14668b620::vf16(struct s_141488430_0 *a2, uint128_t a3)
{
    sub_141488430(a2, this, a3); return;
}

void class_14668b620::vf17(struct s_141488430_0 *a2, uint128_t a3)
{
    sub_1448b4db0(a2, this, a3); return;
}

void sub_1448b4db0(struct s_1448b4db0_0 *a1, struct class_14668b620 *a2, float a3)
{
    struct s_1449534f0_0 *v1;
    void *v2;
    uint64_t v3, v11, v12;
    struct s_1448b4db0_34 *v4, *v5, *v9;
    uint32_t v6, v10;
    uint8_t v7, v8, v13, v15;
    struct s_1448b4db0_35 *v14;
    uint8_t local_1b8[32];
    uint8_t local_198[80];
    uint8_t local_148[129];
    uint8_t local_b8[128];

    v1 = (struct s_1449534f0_0 *)a2->f0x50_64;
    *(uint64_u *)local_198 = 8;
    *(uint64_u *)&local_198[72] = 16;
    *(uint8_t *)&local_148[128] = 0;
    if ((a2->f0x60_8 & 0x10) != 0) {
        sub_1449534f0(v1, ((uint64_t)(local_198)));
    }
    v2 = *(ptr_u *)(a2->f0x38_64 + 152);
    v3 = ((uint64_t)(((char *)(sub_144e28f80(((void *)(*(uint64_u *)(((char *)(v2)) + ((uint64_t)*(uint8_t *)(((char *)(v2)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16)))))) + 8));
    v4 = ((struct s_141488430_0 *)(*(ptr_u *)v3));
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v4 = (struct s_1448b4db0_34 *)sub_1407f2880(144);
        v5 = ((struct s_141488430_0 *)(*(ptr_u *)v3));
        if (__builtin_expect(!!(v5 != NULL), 0)) {
            sub_1404c30c0(v5, 144);
        }
        *(ptr_u *)v3 = v4;
    }
    v6 = a1->f0xc_32;
    v7 = (uint8_t)((uint8_t)v6 < 4 ? v6 : 4) + 1;
    if (*(uint32_u *)&local_198[4] == 0) {
        v4->f0x0_64 = (uint64_t)sub_1448b4fd0;
        v4->f0x8_32 = 0;
        v4->f0xd_8 = 5;
        v4->f0x18_64 = (uint64_t)a2;
        v4->f0x20_32 = as_u32(a3);
        v4->f0x28_32 = 8;
        v4->f0xc_8 = v7;
        v4->f0xa_8 = 1;
        v4->f0x10_64 = (uint64_t)a1;
        a1->f0x8_16 = a1->f0x8_16 + 1;
    } else {
        v8 = *(uint8_t *)&local_148[128];
        v4->f0x0_64 = (uint64_t)sub_1448b4fd0;
        v4->f0x8_32 = 0;
        v4->f0xd_8 = 5;
        v4->f0x18_64 = (uint64_t)a2;
        v4->f0x20_32 = as_u32(a3);
        v4->f0x28_32 = 4;
        v4->f0xc_8 = v7;
        if (v8 == 2) {
            v9 = ((struct s_141488430_0 *)(*(ptr_u *)v3));
            v9->f0x30_64 = (uint64_t)sub_1448b4fd0;
            v9->f0x38_32 = 0;
            v9->f0x3d_8 = 5;
            v9->f0x48_64 = (uint64_t)a2;
            v9->f0x50_32 = as_u32(a3);
            v9->f0x58_32 = 8;
            v9->f0x3c_8 = v7;
            v9->f0x3a_8 = 1;
            v9->f0x40_64 = (uint64_t)a1;
            a1->f0x8_16 = a1->f0x8_16 + 1;
            a1 = ((struct s_141488430_0 *)(((char *)((void *)v9)) + 48));
        } else if (v8 == 0) {
            v4->f0xa_8 = 1;
            v4->f0x10_64 = (uint64_t)a1;
            a1->f0x8_16 = a1->f0x8_16 + 1;
            ((void (*)(FD_ANYARGS))sub_1414886c0)(local_198, v4, 208);
            sub_1414886b0(((struct s_14000b5b0_32 *)(local_198)));
            return;
        }
        ((void (*)(FD_ANYARGS))sub_1414886c0)(local_198, a1, 208);
        v10 = *(uint32_u *)&local_198[76];
        if (v10 != 0) {
            v11 = (uint64_t)v10 << 3;
            memcpy(local_b8, local_148, v11);
            v12 = 0;
            v13 = v4->f0xa_8;
            do {
                v14 = ((struct s_140032130_34 *)(*(ptr_u *)(local_1b8 + v12 + 256)));
                v15 = v13 + 1;
                v12 = v12 + 8;
                *(ptr_u *)(((char *)((void *)v4)) + ((uint64_t)v13 << 3) + 16) = v14;
                v14->f0x8_16 = v14->f0x8_16 + 1;
                v13 = v15;
            } while (v11 != v12);
            v4->f0xa_8 = v15;
        }
    }
    sub_1450f6bb0(((struct class_1465e5e40 *)(v4)));
    return;
}

int8_t sub_1448b4fd0(struct s_1448b4fd0_0 *a1)
{
    struct s_1448b4fd0_32 *v1;
    struct s_1448b4fd0_33 *v2;
    uint8_t v3, v5, v13, v15;
    void *v4;
    uint64_t v6, v26, v29, v30;
    struct s_1448b4fd0_34 *v7;
    uint32_t v8, v9, v16, v18;
    int64_t v10, v11, v17, v19, v21, v22, v23, v28;
    bool v12, v20, v24;
    struct s_1448b4fd0_35 *v14;
    struct s_1448b4fd0_36 *v25;
    struct s_1448b4fd0_37 *v27;
    uint8_t local_79;
    uint8_t local_78[32];

    v1 = (struct s_1448b4fd0_32 *)a1->f0x18_64;
    v2 = (struct s_1448b4fd0_33 *)v1->f0x38_64;
    v3 = v2->f0xbc_8;
    *(ptr_u *)&local_78[16] = v2;
    local_79 = v3;
    if (v3 == 1) {
        QueryPerformanceCounter(local_78);
        *(uint64_u *)&local_78[8] = *(uint64_u *)local_78;
        v2 = (struct s_1448b4fd0_33 *)v1->f0x38_64;
    }
    v4 = (void *)v2->f0x98_64;
    v5 = *(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192);
    if (v5 == 255) {
        v6 = 0;
    } else {
        v6 = *(uint64_u *)(((char *)(v4)) + ((uint64_t)v5 << 3) + 16);
    }
    v7 = (struct s_1448b4fd0_34 *)v1->f0x50_64;
    v8 = a1->f0x20_32;
    v9 = a1->f0x28_32;
    v10 = v7->f0x8_64;
    *(uint64_u *)local_78 = v10;
    for (;;) {
        if (__builtin_expect(!!(v10 < 0), 0)) {
            if ((uint8_t)sub_1400062d0(((char *)((void *)v7)) + 8, 1, local_78) != 0) break;
            v10 = *(uint64_u *)local_78;
        } else {
            v11 = atomic_cas64((uint64_t)&v7->f0x8_64, (uint64_t)v10, (uint64_t)(v10 + 4294967296));
            v12 = v10 == v11;
            v10 = v12 ? v10 : v11;
            if (*(uint64_u *)local_78 == (uint64_t)v10) break;
            *(uint64_u *)local_78 = v10;
        }
    }
    *(ptr_u *)&local_78[24] = v1;
    v13 = v1->f0x60_8;
    v14 = (struct s_1448b4fd0_35 *)sub_144e28f80(((void *)(v6)));
    if ((v13 & 0x10) != 0) {
        if ((uint8_t)sub_1450e49f0(((struct s_14150e380_0 *)(v14->f0x0_64)), v7, v6, v8, 1, v9)   == 0) {
            v15 = local_79;
            v16 = ((uint32_t)v7->f0x8_64 >> 7) & 0xffffff;
            v17 = v7->f0x8_64;
            v18 = v16;
            while (v18 != 0) {
                if (__builtin_expect(!!(v17 < 4294967296), 0)) {
                    pause();
                    v17 = v7->f0x8_64;
                } else {
                    v19 = atomic_cas64((uint64_t)&v7->f0x8_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                    v20 = v17 == v19;
                    v21 = v20 ? v17 : v19;
                    if (v17 == v21) goto L_b15;
                    v17 = v21;
                }
                v18 = v18 - 1;
            }
            v22 = v7->f0x8_64;
            *(uint64_u *)local_78 = v22;
            for (;;) {
                if (__builtin_expect(!!(v22 > 4294967295), 0)) {
                    v23 = atomic_cas64((uint64_t)&v7->f0x8_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                    v24 = v22 == v23;
                    v22 = v24 ? v22 : v23;
                    if (*(uint64_u *)local_78 == (uint64_t)v22) goto L_b15;
                    *(uint64_u *)local_78 = v22;
                } else {
                    if ((uint8_t)sub_140006180(((char *)((void *)v7)) + 8, 1, local_78) != 0) goto L_b15;
                    v22 = *(uint64_u *)local_78;
                }
            }
        }
    }
    v25 = (struct s_1448b4fd0_36 *)v14->f0x8_64;
    v25->f0x60_64 = (uint64_t)sub_1448b5240;
    v26 = *(uint64_u *)&local_78[24];
    v25->f0x68_32 = 0;
    v25->f0x6c_16 = 1280;
    v25->f0x78_64 = v26;
    v25->f0x80_32 = v8;
    v25->f0x88_32 = v9;
    v25->f0x6c_8 = a1->f0xc_8;
    v27 = (struct s_1448b4fd0_37 *)a1->f0x10_64;
    v25->f0x6a_8 = 1;
    v25->f0x70_64 = (uint64_t)v27;
    v27->f0x8_16 = v27->f0x8_16 + 1;
    sub_14150e380(((struct s_14150e380_0 *)(v14->f0x0_64)), v8, v6, v7, ((uint64_t)(((char *)((void *)v25)) + 96)), v9);
    v15 = local_79;
L_b15:
    if (v15 != 0) {
        QueryPerformanceCounter(local_78);
        v28 = *(uint64_u *)local_78 - *(uint64_u *)&local_78[8];
        v29 = *(uint64_u *)&local_78[16] + 176;
        v30 = atomic_add64(v29, (uint64_t)v28);
    }
    return 1;
}

int8_t sub_1448b5240(struct s_1448b5240_0 *a1)
{
    uint64_t r14;
    struct s_1448b5240_32 *v1;
    struct s_1448b5240_33 *v2, *v4;
    uint8_t v3;
    void *v5;
    uint128_t v6;
    uint32_t v7, v10, v12;
    struct s_1448b5240_34 *v8;
    uint64_t v9, v20;
    int64_t v11, v13, v15, v16, v17, v19;
    bool v14, v18;
    uint64_t local_50;

    v1 = (struct s_1448b5240_32 *)a1->f0x18_64;
    v2 = (struct s_1448b5240_33 *)v1->f0x38_64;
    v3 = v2->f0xbc_8;
    if (v3 != 1) {
        v4 = v2;
    } else {
        QueryPerformanceCounter(&local_50);
        r14 = local_50;
        v4 = (struct s_1448b5240_33 *)v1->f0x38_64;
    }
    v5 = (void *)v4->f0x98_64;
    v6 = a1->f0x20_32;
    v7 = a1->f0x28_32;
    v8 = (struct s_1448b5240_34 *)v1->f0x50_64;
    v9 = *(uint64_u *)(((char *)(v5)) + ((uint64_t)*(uint8_t *)(((char *)(v5)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16);
    sub_1450e49f0(((struct s_14150e380_0 *)(*(uint64_u *)sub_144e28f80(((void *)(v9))))), v8, v9, v6, 0, v7);
    v10 = ((uint32_t)v8->f0x8_64 >> 7) & 0xffffff;
    v11 = v8->f0x8_64;
    v12 = v10;
    while (v12 != 0) {
        if (__builtin_expect(!!(v11 < 4294967296), 0)) {
            pause();
            v11 = v8->f0x8_64;
        } else {
            v13 = atomic_cas64((uint64_t)&v8->f0x8_64, (uint64_t)v11, (uint64_t)(v11 + -4294967296));
            v14 = v11 == v13;
            v15 = v14 ? v11 : v13;
            if (v11 == v15) goto L_b13;
            v11 = v15;
        }
        v12 = v12 - 1;
    }
    v16 = v8->f0x8_64;
    local_50 = v16;
    for (;;) {
        if (__builtin_expect(!!(v16 > 4294967295), 0)) {
            v17 = atomic_cas64((uint64_t)&v8->f0x8_64, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
            v18 = v16 == v17;
            v16 = v18 ? v16 : v17;
            if (local_50 == (uint64_t)v16) break;
            local_50 = v16;
        } else {
            if ((uint8_t)sub_140006180(((char *)((void *)v8)) + 8, 1, &local_50) != 0) break;
            v16 = local_50;
        }
    }
L_b13:
    if (v3 != 0) {
        QueryPerformanceCounter(&local_50);
        v19 = local_50 - r14;
        v20 = atomic_add64((uint64_t)&v2->f0xb0_64, (uint64_t)v19);
    }
    return 1;
}

void sub_1448b53a0(struct class_14668b7a0 *a1)
{
    sub_1448a5150(((struct s_14021e9c0_0 *)(((char *)((void *)a1)) + 64))); return;
}

uint64_t sub_1448b53b0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 4;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(((char *)(a2)) + v2);
            if (*(uint64_u *)v3 == (uint64_t)a3) {
                return (uint64_t)v3;
            }
            v2 = v2 + 16;
        } while (v1 != v2);
    }
    return 0;
}

struct class_14668b920 *class_14668b920::vf0(uint32_t a2)
{
    this->ctor();
    if (a2 != 0) {
        sub_14021e940(((struct class_14668b560 *)(this)));
    }
    return this;
}

void sub_1448b5410(struct class_14668b9e0 *a1)
{
    sub_144ea30b0(192, ((struct class_1466768c0 *)(a1))); return;
}

struct class_14668b9e0 *class_14668b9e0::vf0(uint32_t a2)
{
    uint64_t v1, v2;
    void *v3, *v4;

    this->vt = ((struct class_14668b9e0_vtbl *)((void *)&g_14668b560));
    this->f0xb4_32 = 0;
    v1 = this->f0xb8_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xb0_32 = 0;
    this->f0xb8_64 = 0;
    this->f0xa4_32 = 0;
    v2 = this->f0xa8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0xa0_32 = 0;
    this->f0xa8_64 = 0;
    this->f0x74_32 = 0;
    v3 = (void *)this->f0x78_64;
    if (__builtin_expect(!!((uint64_t)this + 128 != (uint64_t)v3 && v3 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v3)));
    }
    this->f0x70_32 = 4;
    this->f0x78_64 = 0;
    this->f0x44_32 = 0;
    v4 = (void *)this->f0x48_64;
    if (__builtin_expect(!!((uint64_t)this + 80 != (uint64_t)v4 && v4 != NULL), 0)) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x40_32 = 4;
    this->f0x48_64 = 0;
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_3();
    if (a2 != 0) {
        sub_1448b5410(this);
    }
    return this;
}

struct class_146678780 *class_146678780::ctor(void *a2)
{
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_4(a2, 8, 0);
    this->vt = ((struct class_146678780_vtbl *)((void *)&g_146678780));
    this->f0x40_64 = 0;
    this->f0x48_32 = 0x3f800000;
    return this;
}

void class_146678780::vf1()
{
    sub_1448b55a0(this, 0);
    this->f0x48_32 = 0x3f800000;
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->vf1(); return;
}

__regs_t class_146678780::vf5(struct s_14005c400_0 *a2)
{
    uint64_t rax;
    float v1;

    v1 = this->f0x48_f32;
    if (v1 >= 0.5f) {
        return __tailcall(sub_1448b0110(a2, this));
    }
    return __regs(  rax,   (uint128_t)as_u32(v1));
}

uint64_t sub_1448b55a0(struct s_1448b55a0_0 *a1, struct s_1448b55a0_1 *a2)
{
    struct s_1448b55a0_1 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1448b55a0_1 *)a1->f0x40_64;
    if (v1 == a2) {
        return (uint64_t)v1;
    }
    if (a2 != NULL) {
        v2 = atomic_add32((uint64_t)&a2->f0x8_32, 1);
        v1 = (struct s_1448b55a0_1 *)a1->f0x40_64;
    }
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v3 == 1) {
            v1 = (struct s_1448b55a0_1 *)VCALL(v1, 0)(v1, 1);
        }
    }
    a1->f0x40_64 = (uint64_t)a2;
    return (uint64_t)v1;
}

void class_146678780::ctor_2()
{
    struct s_1448b55f0_32 *v1;
    uint32_t v2;

    this->vt = ((struct class_146678780_vtbl *)((void *)&g_146678780));
    this->vf1();
    v1 = (struct s_1448b55f0_32 *)this->f0x40_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
    }
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_3(); return;
}

void sub_1448b5630(struct class_146678780 *a1, struct s_1448b55a0_1 *a2, float a3)
{
    sub_1448b55a0(a1, a2);
    a1->f0x48_32 = as_u32(a3);
    return;
}

int8_t class_1466781c0::vf22(int32_t a2)
{
    return (*(uint8_t *)(((char *)((void *)this)) + a2 + 78) & 4) >> 2;
}

void sub_1448b5670(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + a2 + 78;
    *(uint8_t *)v1 = (a3 << 2) | (*(uint8_t *)v1 & 0xfb);
    return;
}

void sub_1448b5690(void *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = (uint64_t)a1 + a2 + 78;
    *(uint8_t *)v1 = (a3 & 3) | (*(uint8_t *)v1 & 0xfc);
    return;
}

struct class_146678280 *class_146678280::ctor(void *a2)
{
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_4(a2, 41, 2);
    this->vt = ((struct class_146678280_vtbl *)((void *)&g_146678280));
    *(v256_u *)(((char *)((void *)this)) + 64) = v256(0, 0, 0, 0);
    this->f0x5e_64 = 0;
    *(v256_u *)(((char *)((void *)this)) + 104) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 118) = v256(0, 0, 0, 0);
    return this;
}

void class_146678280::vf1()
{
    struct s_1448b5700_32 *v1;
    uint32_t v2, v4, v6, v8;
    struct s_1448b5700_33 *v3;
    struct s_1448b5700_34 *v5;
    struct s_1448b5700_35 *v7;

    v1 = (struct s_1448b5700_32 *)this->f0x68_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (__builtin_expect(!!(v2 == 1), 0)) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
        this->f0x68_64 = 0;
    }
    v3 = (struct s_1448b5700_33 *)this->f0x70_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x30_32, 0xffffffff);
        if (__builtin_expect(!!(v4 == 1), 0)) {
            sub_144e3f350(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
        }
        this->f0x70_64 = 0;
    }
    v5 = (struct s_1448b5700_34 *)this->f0x78_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = atomic_add32((uint64_t)&v5->f0x30_32, 0xffffffff);
        if (v6 == 1) {
            sub_144e3f350(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
        }
        this->f0x78_64 = 0;
    }
    v7 = (struct s_1448b5700_35 *)this->f0x80_64;
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = atomic_add32((uint64_t)&v7->f0x30_32, 0xffffffff);
        if (v8 == 1) {
            sub_144e3f350(v7);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 64);
        }
        this->f0x80_64 = 0;
    }
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->vf1(); return;
}

int8_t class_146678280::vf2(struct s_140004550_0 *a2)
{
    uint64_t v1, v2, v4, v6, v11;
    uint32_t v3;
    uint8_t v5;
    float v7, v8, v9, v10;

    v1 = this->f0x68_64;
    v2 = this->f0x78_64;
    v3 = (this->f0x8_32 & 0xfffffff7) + ((uint64_t)(((uint32_t)clz64(v2) | (uint32_t)clz64(v1)) >> 6) << 3);
    v4 = v3;
    this->f0x8_16 = v3;
    if (this->f0x94_8 != 1) {
        v5 = this->f0x95_8;
        if (v5 != 1) {
            v6 = (v4 & 0xffffffffffffff00) | v5;
        } else {
            this->f0x95_8 = 2;
            v6 = (v4 & 0xffffffffffffff00) | 2;
        }
    } else {
        this->f0x8c_32 = 0;
        this->f0x94_16 = 256;
        v6 = (v4 & 0xffffffffffffff00) | 1;
    }
    v7 = this->f0x88_f32;
    v8 = a2->f0xc_f32;
    v9 = f32_max_x86(this->f0x8c_f32, 0.0f) + v8;
    v10 = as_f32((uint32_t)~(int32_t)-(int32_t)(v9 < 0.0f) & as_u32(f32_min_x86(v7 + 1e-6f, v9)));
    this->f0x8c_f32 = v10;
    if (v10 > v7) {
        this->f0x95_8 = 0;
        v6 = 0;
    }
    this->f0x40_64 = v1;
    v11 = this->f0x80_64;
    this->f0x48_64 = this->f0x70_64;
    this->f0x50_64 = v2;
    this->f0x58_64 = v11;
    this->f0x64_8 = (uint8_t)(v6 - 1) < 2;
    this->f0x65_8 = (uint8_t)v6 == 1;
    this->f0x90_f32 = v8;
    this->f0x60_32 = this->f0x90_32;
    return 1;
}

uint64_t class_146678280::vf5(struct s_14005c400_0 *a2)
{
    return ((uint64_t)(sub_1448b1d40(a2, this->f0x8c_32, this->f0x88_32, ((char *)((void *)this)) + 64)));
}

void class_146678280::ctor_2()
{
    struct s_1448b5910_32 *v1;
    uint32_t v2, v4, v6, v8;
    struct s_1448b5910_33 *v3;
    struct s_1448b5910_34 *v5;
    struct s_1448b5910_35 *v7;

    this->vt = ((struct class_146678280_vtbl *)((void *)&g_146678280));
    this->vf1();
    v1 = (struct s_1448b5910_32 *)this->f0x80_64;
    if (v1 != NULL) {
        v2 = atomic_add32((uint64_t)&v1->f0x30_32, 0xffffffff);
        if (v2 == 1) {
            sub_144e3f350(v1);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 64);
        }
    }
    v3 = (struct s_1448b5910_33 *)this->f0x78_64;
    if (v3 != NULL) {
        v4 = atomic_add32((uint64_t)&v3->f0x30_32, 0xffffffff);
        if (v4 == 1) {
            sub_144e3f350(v3);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v3, 64);
        }
    }
    v5 = (struct s_1448b5910_34 *)this->f0x70_64;
    if (v5 != NULL) {
        v6 = atomic_add32((uint64_t)&v5->f0x30_32, 0xffffffff);
        if (v6 == 1) {
            sub_144e3f350(v5);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v5, 64);
        }
    }
    v7 = (struct s_1448b5910_35 *)this->f0x68_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x30_32, 0xffffffff);
        if (v8 == 1) {
            sub_144e3f350(v7);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v7, 64);
        }
    }
    ((struct class_14668b560 *)((struct class_14668b560 *)this))->ctor_3(); return;
}
