#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143bfe9d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000be40.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/control/control_14001b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140047dc0.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140054d50.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140058310.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b2470.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7490.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140104030.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/scene/scene_1401292b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/peds/peds_1401e85d0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/peds/peds_14031ebd0.h"
#include "americas/src/sub_story/game/physics/physics_140341430.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/camera/camera_140440d80.h"
#include "americas/src/sub_story/game/frontend/frontend_1404732d0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_140539770.h"
#include "americas/src/sub_story/game/renderer/renderer_140651480.h"
#include "americas/src/sub_story/game/audio/audio_140660110.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/scene/scene_14074f8a0.h"
#include "americas/src/sub_story/game/task/ai_1407d1e30.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_140835770.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409662a0.h"
#include "americas/src/sub_story/game/peds/peds_140a00460.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/camera/camera_140b2cb00.h"
#include "americas/src/sub_story/game/stats/stats_140b44d10.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/peds/peds_140bd3520.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/script/script_140c958e0.h"
#include "americas/src/sub_story/game/network/network_140d5cda0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/system/system_140f2e360.h"
#include "americas/src/sub_story/game/renderer/renderer_140f6c8d0.h"
#include "americas/src/sub_story/game/peds/peds_140fc8b30.h"
#include "americas/src/sub_story/game/audio/audio_141079700.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/renderer/renderer_14114a4c0.h"
#include "americas/src/sub_story/game/audio/audio_141150440.h"
#include "americas/src/sub_story/game/text/text_141153a10.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/peds/peds_14121cce0.h"
#include "americas/src/sub_story/game/scene/scene_141326ec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141416f80.h"
#include "americas/src/sub_story/game/peds/peds_141430800.h"
#include "americas/src/sub_story/game/vfx/vfx_141500bb0.h"
#include "americas/src/sub_story/game/audio/audio_141564c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b4390.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141795430.h"
#include "americas/src/sub_story/game/script/script_141971180.h"
#include "americas/src/sub_story/game/network/network_141a51f60.h"
#include "americas/src/sub_story/game/vfx/vfx_141c58180.h"
#include "americas/src/sub_story/game/script/script_1422d3360.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/vfx/vfx_142516c90.h"
#include "americas/src/sub_story/game/peds/peds_1426ba020.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142711d00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142711d60.h"
#include "americas/src/sub_story/game/control/control_1427f4bf0.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/streaming/streaming_142dfb280.h"
#include "americas/src/sub_story/game/animation/animation_1431d2ad0.h"
#include "americas/src/sub_story/game/peds/peds_1433284e0.h"
#include "americas/src/sub_story/game/audio/audio_1433ec150.h"
#include "americas/src/sub_story/game/animation/animation_14360abc0.h"
#include "americas/src/sub_story/game/system/system_143af9fe0.h"
#include "americas/src/sub_story/game/task/ai_143beb090.h"
#include "americas/src/sub_story/game/task/ai_143beb2c0.h"
#include "americas/src/sub_story/game/task/ai_143beb590.h"
#include "americas/src/sub_story/game/peds/peds_143bfe750.h"
#include "americas/src/sub_story/game/peds/peds_143bfe910.h"
#include "americas/src/sub_story/game/vfx/vfx_143d3b440.h"
#include "americas/src/sub_story/game/network/network_14402aee0.h"
#include "americas/src/sub_story/game/network/network_14402af00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/stats/stats_144dd30d0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e77710.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/system/system_144ebf810.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/physics/physics_144f56f90.h"
#include "americas/src/sub_story/game/peds/peds_144f7b090.h"
#include "americas/src/sub_story/game/scene/scene_144f82240.h"
#include "americas/src/sub_story/game/camera/camera_144f8d270.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab510.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4f10.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/peds/peds_1450001a0.h"
#include "americas/src/sub_story/game/renderer/renderer_145002480.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450b59f0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/audio/audio_14513cab0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/peds/peds_1451a3820.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0920.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/system/system_1452e6fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/camera/camera_1453ffbd0.h"
#include "americas/src/sub_story/game/peds/peds_14546d520.h"
#include "americas/src/sub_story/game/script/script_1457e6290.h"
#include "americas/src/sub_story/game/audio/audio_1458f7650.h"
#include "americas/src/sub_story/game/streaming/streaming_1459ac480.h"

void sub_143bfe9d0(struct s_143bfe9d0_0 *a1)
{
    a1->f0x84_8 = 1;
    return;
}

void sub_143bfe9e0(struct s_143bfe9e0_0 *a1)
{
    uint32_t v1, v2, v6, v8, v24, v25, v27, v29, v30, v31, v32, v34, v37, v38, v41, v42, v45;
    uint64_t v3, v5, v9, v13, v14, v15, v16, v17, v19, v21, v22, v23, v39, v40, v43, v44, v46;
    void *v4, *v26, *v28, *v33, *v35, *v47;
    struct s_143bfe9e0_32 *v7, *v11;
    struct s_143bfe9e0_34 *v10, *v12;
    struct s_143bfe9e0_35 *v18;
    struct s_143bfe9e0_33 *v20;
    struct s_1451fcd90_0 *v36;
    struct s_1408404b0_0 *v48;
    uint64_t local_418;
    uint8_t local_410[20];
    uint32_t local_3f8;
    uint32_t local_3f0;
    uint8_t local_3e8[704];
    uint8_t local_6e[29];

    if (__builtin_expect(!!(a1->f0x87_8 != 0), 0)) {
        return;
    }
    a1->f0x87_8 = 1;
    if (a1->f0x38_64 == 0) {
        return;
    }
    sub_143beb590(a1->f0x5c_32, ((void *)(a1->f0x60_64)));
    v1 = *(uint32_u *)(a1->f0x38_64 + 212);
    v2 = a1->f0x5c_32;
    if (v2 >= v1) {
        if (v2 > v1) {
            v3 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4);
            v4 = (void *)(a1->f0x60_64 + v3 + 4);
            v5 = ((uint64_t)v2 << 3) + ((uint64_t)v2 << 4) - v3;
            do {
                sub_144fefc30(v4);
                v4 = ((char *)(v4)) + 24;
                v5 = v5 - 24;
            } while (v5 != 0);
        }
    } else {
        if (a1->f0x58_32 >= v1) {
            v6 = v2;
            v7 = (struct s_143bfe9e0_32 *)a1->f0x60_64;
        } else {
            v7 = (struct s_143bfe9e0_32 *)sub_144d9c140(4, ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4));
            v8 = a1->f0x5c_32;
            if (v8 != 0) {
                v9 = ((uint64_t)v8 << 3) + ((uint64_t)v8 << 4);
                v10 = (struct s_143bfe9e0_34 *)(a1->f0x60_64 + 4);
                v11 = v7;
                v12 = v10;
                v13 = v9;
                do {
                    if (v11 != NULL) {
                        v11->f0x0_32 = *(uint32_u *)(((char *)((void *)v12)) - 4);
                        sub_1451fb610(((char *)((void *)v11)) + 4, v12);
                        v14 = v12->f0x9_64;
                        v11->f0x8_64 = v12->f0x4_64;
                        v11->f0xd_64 = v14;
                    }
                    v11 = ((struct s_143bfe9e0_32 *)(((char *)((void *)v11)) + 24));
                    v12 = ((struct s_143bfe9e0_34 *)(((char *)((void *)v12)) + 24));
                    v13 = v13 - 24;
                } while (v13 != 0);
                do {
                    sub_144fefc30(v10);
                    v10 = ((struct s_143bfe9e0_34 *)(((char *)((void *)v10)) + 24));
                    v9 = v9 - 24;
                } while (v9 != 0);
            }
            v15 = a1->f0x60_64;
            if (v15 != 0) {
                sub_144d9c130(v15);
            }
            a1->f0x60_64 = (uint64_t)v7;
            a1->f0x58_32 = v1;
            v6 = a1->f0x5c_32;
        }
        if (v6 != v1) {
            v16 = v6;
            v17 = (v16 << 3) + (v16 << 4);
            v18 = ((struct s_143bfe9e0_35 *)(((char *)((void *)v7)) + v17));
            v19 = ((uint64_t)v1 << 3) + ((uint64_t)v1 << 4) - v17;
            do {
                if (v18 != NULL) {
                    v18->f0x0_64 = 0xfffffff0001ffff;
                    v18->f0x8_32 = 0;
                    v18->f0xc_16 = v18->f0xc_16 | 0x7ff;
                    v18->f0xe_8 = (v18->f0xe_8 & 0xe0) | 0xf;
                    v18->f0x10_32 = 0;
                    v18->f0x14_8 = 0;
                }
                v18 = ((struct s_143bfe9e0_35 *)(((char *)((void *)v18)) + 24));
                v19 = v19 - 24;
            } while (v19 != 0);
        }
    }
    a1->f0x5c_32 = v1;
    v20 = (struct s_143bfe9e0_33 *)a1->f0x38_64;
    if (v20->f0xd4_32 == 0) {
        return;
    }
    v21 = 0;
    do {
        v22 = v21 * 24 + a1->f0x60_64;
        v23 = v20->f0xd8_64 + (v21 << 6);
        v24 = *(uint32_u *)(v23 + 16);
        if (__builtin_expect(!!(v24 != 0), 1)) {
            v25 = *(uint32_u *)(*(uint64_u *)&g_147bbaa28 + ((uint64_t)(v24 % *(uint32_u *)&g_147bbaa30) << 2));
            if (v25 != -1) {
                v26 = *(ptr_u *)&g_147bbaa18;
                v27 = v25;
                for (;;) {
                    v28 = ((char *)(v26)) + (uint64_t)v27 * 12;
                    if (*(uint32_u *)v28 == v24) break;
                    v29 = *(uint32_u *)(((char *)(v28)) + 8);
                    if (v29 == -1) goto L_b35;
                    v27 = v29;
                }
                v30 = *(uint32_u *)(((char *)(v28)) + 4);
                if (v30 != -1) {
                    v31 = v30 & 0x3fffff;
                    if (v31 != 0x3fffff) {
                        v32 = *(uint32_u *)&g_147bba9a4;
                        v33 = (void *)(v22 + 4);
                        sub_1451d0a60(local_3e8, ((v32 & 0x3f) << 22) | v31, v32);
                        sub_144fefc40(v33, *(uint32_u *)local_3e8, (__clobbered_r8 & 0xffffffffffff0000) | 36);
                    }
                }
            }
        }
    L_b35:
        v34 = *(uint32_u *)(v23 + 56);
        if (v34 == 0) goto continue_b54;
        v35 = (void *)(v23 + 60);
        if (*(uint32_u *)v35 == 0) goto continue_b54;
        *(uint64_u *)local_410 = 0;
        *(uint64_u *)&local_410[8] = 0xffffffff00000000;
        *(uint32_u *)&local_410[16] = 0;
        if ((uint8_t)sub_14132ad80(((struct s_14132ad80_0 *)(local_410)), v34) == 0) goto continue_b54;
        v36 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_410));
        v37 = *(uint32_u *)v35;
        v38 = (uint32_t)sub_1451fcdb0(v36);
        if (__builtin_expect(!!(v38 != 0 && v36 != NULL), 1)) {
            v39 = 0;
            v40 = v38 - 1;
            do {
                v41 = (uint32_t)(v39 + v40) >> 1;
                v42 = (uint32_t)sub_1451fcd90(v36, v41);
                if (v42 < v37) {
                    v39 = v41 + 1;
                } else {
                    if (v42 <= v37) {
                        sub_145213f90(((struct s_140196350_32 *)(&local_418)), v36, *(uint32_u *)&local_410[12], v41);
                        v43 = (uint64_t)&local_418;
                        goto L_b48;
                    }
                    v40 = v41 - 1;
                }
            } while ((int32_t)v39 <= (int32_t)v40);
        }
        local_418 = 0xffffffffffffffff;
        v43 = (uint64_t)&local_418;
    L_b48:
        v44 = *(uint32_u *)&g_14ab4344c;
        sub_145213ee0(((struct s_140196350_32 *)(v43)), ((struct s_140196350_32 *)(local_3e8)));
        if (*(uint32_u *)local_3e8 - 1 <= 0xfffffffc) {
            *(uint64_u *)local_3e8 = v44 | 0xffffffff00000000;
            sub_145213ee0(((struct s_140196350_32 *)(local_3e8)), ((struct s_140196350_32 *)(&local_3f0)));
            v45 = local_3f0;
            sub_145213ee0(((struct s_140196350_32 *)(v43)), ((struct s_140196350_32 *)(&local_3f8)));
            if (v45 != local_3f8) {
                sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
                *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 8;
                v46 = local_418;
                v47 = (void *)(v22 + 8);
                *(ptr_u *)&local_3e8[696] = (void *)&g_14ab73a30;
                *(uint32_u *)&local_3e8[672] = 5000;
                sub_140f29110(((struct class_1465fb480 *)(&g_14a9ecd60)), v46, ((struct s_1409d8bb0_32 *)(v47)), local_3e8);
                v48 = (struct s_1408404b0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v47)));
                if (v48 != NULL) {
                    sub_1408404b0(v48, 0, 0, 0);
                }
                sub_144de1380(local_6e);
            }
        }
    continue_b54:
        v20 = (struct s_143bfe9e0_33 *)a1->f0x38_64;
        v21 = v21 + 1;
    } while (v21 < v20->f0xd4_32);
    return;
}

float sub_143bfee00(uint32_t a1)
{
    uint32_t v1;
    int64_t v2;

    if (a1 != 0) {
        v1 = *(uint32_u *)&g_14abbef40;
        v2 = v1 - a1;
        if (__builtin_expect(!!(v1 > a1), 0)) {
            return (float)v2 * 0.001f;
        }
    }
    return 0.0f;
}

int32_t sub_143bfee30(struct s_143bfee30_0 *a1, struct s_143bfe750_1 *a2, void *a3)
{
    uint64_t rbp;
    struct s_143bfee30_32 *v1;
    float v2, v8, v11, v21;
    uint64_t v3, v12, v13, v23, v24, v36, v42;
    uint128_t v4, v5, v6, v7, v10, v18, v19, v20, v30;
    uint32_t v9, v14, v15, v16, v22, v25, v27, v28, v32, v34, v37, v38, v39;
    void *v17, *v29, *v31, *v40, *v41;
    struct s_143bfee30_33 *v26;
    struct s_143bfee30_34 *v33;
    struct s_143bfee30_35 *v35;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint8_t local_198[258];

    if (a1->f0x8e_8 != 1) {
        return 0;
    }
    if (a1->f0x84_8 == 0) {
        v1 = (struct s_143bfee30_32 *)a1->f0x38_64;
        v2 = v1->f0x14_f32;
        if (!(v2 > 0.0f)) {
            v3 = 0;
        } else {
            v4 = *(uint128_t *)(((char *)((void *)a1)) + 32);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v4, 0)) & 7) != 0) {
                local_1a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_1a8, local_198);
                v5 = v_fsub32x4(v4, *(uint128_u *)local_198);
                v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7))) > v2 * v2) goto L_b48;
                v3 = (rbp & 0xffffffffffffff00) | 1;
            } else {
                v3 = 0;
            }
        }
        v8 = v1->f0x10_f32;
        if (v8 > 0.0f) {
            if (as_f32((uint32_t)sub_140f2e360(a1->f0x40_32)) > 0.5f) {
                local_1b8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
                sub_144dc3790(&local_1b8, local_198);
                v9 = a1->f0x4_32;
                if (__builtin_expect(!!(v9 != 0), 1)) {
                    v10 = *(uint128_t *)local_198;
                    v3 = *(uint64_u *)&g_14abb6918;
                    v11 = v8 * v8;
                    v12 = (uint64_t)v9 << 2;
                    v13 = 0;
                    do {
                        v14 = *(uint32_u *)(((char *)((void *)a1)) + v13 + 8);
                        if (v14 == 0x1ffff) goto continue_b16;
                        v15 = v14 & 0x1ffff;
                        v16 = *(uint32_u *)(*(uint64_u *)(v3 + 40) + ((uint64_t)v15 << 2));
                        if ((~v16 & *(uint32_u *)(v3 + 48)) != 0) goto continue_b16;
                        if ((v16 & 0x7fe0000) != (v14 & 0xfffe0000)) goto continue_b16;
                        v17 = *(ptr_u *)v3;
                        if (v17 != NULL) {
                            local_1d8 = *(uint128_t *)(((char *)(v17)) + v15 * *(uint32_u *)(v3 + 8) + 112);
                            sub_144dc3790(&local_1d8, &local_1c8);
                            v18 = v_fsub32x4(local_1c8, v10);
                            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
                            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > v11) goto L_b48;
                        }
                    continue_b16:
                        v13 = v13 + 4;
                    } while (v12 != v13);
                }
                v3 = (v3 & 0xffffffffffffff00) | 1;
            }
        }
        v21 = v1->f0xc_f32;
        if (v21 > 0.0f) {
            if (as_f32((uint32_t)sub_140f2e360(a1->f0x40_32)) > v21) goto L_b48;
            v3 = (v3 & 0xffffffffffffff00) | 1;
        }
        if (v1->f0x18_f32 > 0.0f) {
            v22 = a1->f0x4_32;
            v3 = (v3 & 0xffffffffffffff00) | 1;
            if (v22 != 0) {
                v23 = (uint64_t)v22 << 2;
                v24 = 0;
                for (;;) {
                    v25 = *(uint32_u *)(((char *)((void *)a1)) + v24 + 8);
                    if (v25 == 0x1ffff) goto continue_b29;
                    v26 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                    v27 = v25 & 0x1ffff;
                    v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
                    if ((~v28 & v26->f0x30_32) != 0 || (v28 & 0x7fe0000) != (v25 & 0xfffe0000)) goto continue_b29;
                    v29 = (void *)v26->f0x0_64;
                    if (v29 == NULL) goto continue_b29;
                    v30 = *(uint32_u *)(a1->f0x38_64 + 24);
                    v31 = ((char *)(v29)) + v27 * v26->f0x8_32;
                    v32 = *(uint32_u *)(((char *)(v31)) + 156);
                    local_1e8 = *(uint128_t *)(((char *)(v31)) + 112);
                    v33 = (struct s_143bfee30_34 *)sub_143bff310(&local_1e8, v32, v30);
                    if (v33 != NULL && v33->f0xa0_32 == *(uint32_u *)(((char *)(v31)) + 160)) goto L_b48;
                continue_b29:
                    v24 = v24 + 4;
                    if (v23 == v24) {
                        v1 = (struct s_143bfee30_32 *)a1->f0x38_64;
                        break;
                    }
                }
            }
        }
        if (v1->f0x1c_8 == 1) {
            v34 = a1->f0x4_32;
            if (v34 != 0) {
                v35 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v36 = (uint64_t)v34 << 2;
                v3 = 0;
                do {
                    v37 = *(uint32_u *)(((char *)((void *)a1)) + v3 + 8);
                    if (v37 == 0x1ffff) goto continue_b41;
                    v38 = v37 & 0x1ffff;
                    v39 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v38 << 2));
                    if ((~v39 & v35->f0x30_32) != 0) goto continue_b41;
                    if ((v39 & 0x7fe0000) != (v37 & 0xfffe0000)) goto continue_b41;
                    v40 = (void *)v35->f0x0_64;
                    if (v40 == NULL) goto continue_b41;
                    v41 = ((char *)(v40)) + v38 * v35->f0x8_32;
                    v42 = sub_144da10f0(*(uint32_u *)(((char *)(v41)) + 156));
                    if (v42 == 0) goto continue_b41;
                    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v42 + 288)), 157) != -1) goto L_b48;
                    if (sub_145234a80(((struct s_1400016d0_33 *)(v41)), 1, 1) != 0) goto L_b48;
                continue_b41:
                    v3 = v3 + 4;
                } while (v36 != v3);
            }
            v3 = (v3 & 0xffffffffffffff00) | 1;
        }
        if (v1->f0x20_64 == 0) {
            a1->f0x8e_8 = v3;
            return v3;
        }
        *(uint16_u *)local_198 = 0;
        *(uint8_t *)&local_198[2] = 1;
        *(v256_u *)&local_198[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_198[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_198[72] = 0;
        *(v256_u *)&local_198[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_198[112] = 0;
        *(v256_u *)&local_198[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_198[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_198[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_198[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_198[226] = v256(0, 0, 0, 0);
        sub_143bfe750(local_198, a2);
        if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)(a1->f0x38_64 + 32))), ((struct s_1400704c0_1 *)(local_198))) == 0) {
            v3 = (v3 & 0xffffffffffffff00) | 1;
            a1->f0x8e_8 = v3;
            return v3;
        }
    L_b48:
        sub_143bff2a0(((struct s_143bff2a0_0 *)(a1)), ((uint64_t)(a3)));
        a1->f0x8e_8 = 0;
        return 0;
    }
    v3 = 0;
    a1->f0x8e_8 = v3;
    return v3;
}

void sub_143bff2a0(struct s_143bff2a0_0 *a1, uint64_t a2)
{
    struct s_140054d50_0 *v1;

    if (a1->f0x83_8 == 0) {
        a1->f0x83_8 = 1;
        a1->f0x44_32 = *(uint32_u *)&g_14abbef40;
        v1 = ((struct class_1461fd800 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 352)));
        if ((uint8_t)sub_14402af00(((struct s_140070800_0 *)(v1)), ((void *)(a2))) == 0) {
            sub_14402aee0(v1, ((void *)(a2)));
        }
        a1->f0x8f_8 = 1;
    }
    return;
}

void *sub_143bff310(void *a1, uint32_t a2, float a3)
{
    struct s_143bff310_32 *v1;
    struct s_140341430_0 *v2;
    struct class_1462e6510 *v3;
    struct class_1462e6510 *v4;
    struct s_140373390_0 *v5;
    void *v6, *v7, *v16, *v30;
    float v8, v9, v10;
    uint32_t v11, v14, v15, v21, v24, v25, v28, v29;
    uint64_t v12, v22, v26;
    struct s_143bff310_33 *v13;
    uint128_t v17, v18, v19, v20;
    struct s_143bff310_34 *v23;
    struct s_143bff310_35 *v27;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint8_t local_b0[24];
    uint128_t local_98;

    local_98 = *(uint128_t *)a1;
    sub_144dc3790(&local_98, &local_e8);
    if ((uint8_t)sub_144da28f0(a2) != 0) {
        v1 = (struct s_143bff310_32 *)sub_144da6540(a2);
        if (v1 != NULL) {
            v2 = (struct s_140341430_0 *)v1->f0x10a0_64;
            if (v2 != NULL) {
                v3 = (struct class_1462e6510 *)sub_140341430(v2, 1);
                if (v3 != NULL) {
                    v4 = (uint8_t)sub_143bff5f0(v3, &local_e8, a3 * a3) != 0 ? (struct class_1462e6510 *)v3 : NULL;
                    return (void *)v4;
                }
            }
        }
    }
    v5 = (struct s_140373390_0 *)sub_144f20050(a2);
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        return NULL;
    }
    sub_140373390(v5, ((struct s_140064f50_2 *)(local_b0)));
    v6 = *(ptr_u *)&local_b0[8];
    v7 = *(ptr_u *)&local_b0[16];
    if (v6 == v7) {
        return NULL;
    }
    v9 = a3 * a3;
    v8 = a3 + 20.0f;
    v10 = v8 * v8;
    do {
        v11 = *(uint32_u *)v6;
        v12 = (uint64_t)v11 & 0x1ffff;
        if (v12 == 0x1ffff) goto continue_143bff457;
        v13 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
        if (v13 == NULL) goto continue_143bff457;
        v14 = *(uint32_u *)(v13->f0x28_64 + (v12 << 2));
        if (((v14 >> 17) & 0x3ff) != v11 >> 22) goto continue_143bff457;
        v15 = v13->f0x30_32;
        if ((v14 & v15) != v15) goto continue_143bff457;
        v16 = (void *)v13->f0x0_64;
        if (v16 == NULL) goto continue_143bff457;
        *(ptr_u *)local_b0 = v6;
        v17 = local_e8;
        v4 = ((struct class_1462e6510 *)(((char *)(v16)) + (uint32_t)v12 * v13->f0x8_32));
        do {
            local_d8 = *(uint128_t *)(((char *)((void *)v4)) + 112);
            sub_144dc3790(&local_d8, &local_c8);
            v18 = v_fsub32x4(local_c8, v17);
            v19 = v_shuffle32x4(v_fmul32x4(v18, v18), 0, 0, 1, 2, 7);
            v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) > v10) {
                return NULL;
            }
            if ((uint8_t)sub_143bff5f0(v4, &local_e8, v9) != 0) {
                return (void *)v4;
            }
            v6 = ((char *)(v6)) + 4;
            for (;;) {
                if (v6 == v7) {
                    return NULL;
                }
                v21 = *(uint32_u *)v6;
                v22 = (uint64_t)v21 & 0x1ffff;
                if (v22 != 0x1ffff) {
                    v23 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
                    if (v23 != NULL) {
                        v24 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                        if (((v24 >> 17) & 0x3ff) == v21 >> 22) {
                            v25 = v23->f0x30_32;
                            if ((v24 & v25) != v25) {
                                v26 = 0;
                                goto continue_b26;
                            }
                            v26 = v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64;
                            goto continue_b26;
                        }
                    }
                }
                v26 = 0;
            continue_b26:
                if (v26 == 0) {
                    v6 = ((char *)(v6)) + 4;
                } else {
                    break;
                }
            }
            if ((uint32_t)v22 == 0x1ffff) {
                return NULL;
            }
            v27 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3))));
            if (v27 == NULL) {
                return NULL;
            }
            v28 = *(uint32_u *)(v27->f0x28_64 + (v22 << 2));
            if (((v28 >> 17) & 0x3ff) != v21 >> 22) {
                return NULL;
            }
            v29 = v27->f0x30_32;
            if ((v28 & v29) != v29) {
                return NULL;
            }
            v30 = (void *)v27->f0x0_64;
            v4 = ((struct class_1462e6510 *)(((char *)(v30)) + v27->f0x8_32 * (uint32_t)v22));
        } while (v30 != NULL);
        return NULL;
    continue_143bff457:
        v6 = ((char *)(v6)) + 4;
    } while (v6 != v7);
    return NULL;
}

int8_t sub_143bff5f0(struct class_1462e6510 *a1, void *a2, float a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13;
    uint8_t local_48[32];

    class_1462e6510__vf70(a1, local_48);
    v1 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    v2 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v1, v1, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v3 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle64x2(v2, v2, 1, 3)), 0x4200000042000000, v_fneg32x4(v1)), *(uint128_u *)a2);
    v4 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(((char *)((void *)a1)) + 64)), 0, 0, 1, 2, 7);
    v5 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(((char *)((void *)a1)) + 80)), 0, 0, 1, 2, 7);
    v6 = v_shuffle32x4(v_fmul32x4(v3, *(uint128_u *)(((char *)((void *)a1)) + 96)), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v5, 0, 2, 4, 6), v_shuffle32x4(v6, v5, 1, 3, 5, 7));
    v8 = v_fadd32x4(v_shuffle32x4(v4, v5, 0, 2, 4, 6), v_shuffle32x4(v4, v5, 1, 3, 5, 7));
    v9 = *(uint128_t *)&local_48[16];
    v10 = *(uint128_t *)local_48;
    v11 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v10, v9), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v9, v10), v_fadd32x4(v_shuffle32x4(v8, v7, 0, 2, 4, 6), v_shuffle32x4(v8, v7, 1, 3, 5, 7))) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
    v12 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
    return a3 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7)));
}

int32_t sub_143bff6d0(struct s_143bff6d0_0 *a1, uint64_t a2, struct s_143bff6d0_2 *a3)
{
    struct s_143bff6d0_32 *r13;
    uint128_t xmm9;
    uint128_t xmm4;
    uint32_t v1, v8, v9, v13, v15, v20, v26, v28, v34, v35, v37, v40, v42, v43, v48, v53, v55, v57, v62,
        v63, v64, v77, v81, v82, v83, v87, v88, v93, v94, v97, v98, v101, v104, v108, v113, v126, v132,
        v136, v138, v139, v156, v162, v163, v164, v187, v194, v198, v204, v218, v219, v231, v232, v265,
        v285, v291, v297, v310, v311, v315, v323, v342, v343, v346, v347, v362, v366, v370, v375, v383,
        v388, v396, v402, v407, v409, v410, v416;
    uint128_t v2, v61, v68, v69, v70, v71, v73, v109, v133, v141, v144, v145, v150, v151, v153, v157,
        v161, v167, v168, v169, v170, v172, v176, v177, v190, v195, v202, v207, v208, v209, v212, v215,
        v239, v240, v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254,
        v255, v257, v259, v260, v261, v262, v263, v264, v268, v271, v303, v306, v349, v352, v357, v359,
        v398, v399, v404, v413, v414, v415;
    struct s_143bff6d0_33 *v3, *v32, *v47, *v110, *v197, *v400;
    struct s_143bff6d0_34 *v4;
    struct s_143bff6d0_32 *v5, *v51, *v56, *v175, *v189, *v199;
    uint64_t v6, v11, v16, v23, v25, v30, v38, v49, v50, v52, v54, v59, v60, v66, v79, v80, v85, v95,
        v96, v99, v102, v115, v116, v129, v130, v134, v135, v159, v160, v165, v181, v188, v191, v196,
        v201, v220, v224, v226, v227, v228, v229, v288, v317, v336, v337, v338, v339, v341, v344, v345,
        v356, v360, v363, v364, v367, v368, v371, v372, v373, v384, v385, v389, v390, v418, v420;
    struct s_143bff6d0_35 *v7;
    struct s_143bff6d0_36 *v10;
    void *v12, *v24, *v31, *v39, *v44, *v45, *v65, *v84, *v86, *v89, *v91, *v106, *v117, *v125, *v127,
        *v128, *v131, *v140, *v223, *v225, *v230, *v295, *v316, *v318, *v319, *v331, *v332, *v386, *v387,
        *v391, *v392, *v394, *v395, *v401, *v406, *v411, *v412, *v424;
    float v14, v19, v72, v74, v76, v143, v147, v148, v152, v154, v171, v173, v192, v200, v206, v210, v211,
        v213, v214, v216, v217, v266, v267, v269, v270, v272, v273, v274, v298, v299, v300, v301, v302,
        v304, v305, v333, v350, v351, v353, v354, v355, v358, v361, v374, v403, v405;
    uint8_t v17, v18, v36, v118, v119, v120, v121, v122, v123, v124, v283, v293, v325, v377;
    struct s_1406e5090_0 *v21;
    struct s_143bff6d0_37 *v22;
    struct s_143bff6d0_38 *v27;
    struct s_143bff6d0_39 *v29;
    struct s_143bff6d0_40 *v33;
    struct s_143bff6d0_41 *v41;
    struct s_1431d2b50_0 *v46;
    struct s_143bff6d0_42 *v58;
    struct s_143bff6d0_43 *v67, *v166;
    struct s_143bff6d0_44 *v75;
    struct s_143bff6d0_69 *v78;
    struct s_143bff6d0_46 *v90;
    struct s_1451fcd90_0 *v92;
    struct s_143bff6d0_73 *v100;
    struct s_143bff6d0_74 *v103;
    struct s_1427f7ab0_0 *v105;
    struct s_1409519a0_0 *v107;
    struct s_143bff6d0_45 *v111;
    struct s_143bff6d0_47 *v112;
    struct s_143bff6d0_48 *v114;
    struct s_143bff6d0_49 *v137;
    struct s_143bff6d0_52 *v142;
    struct s_141971180_0 *v146;
    bool v149, v221, v348;
    struct s_143bff6d0_57 *v155;
    struct s_143bff6d0_58 *v158;
    struct s_140054d50_0 *v174;
    struct s_1452dfd90_0 *v178;
    struct s_1452dfd90_0 *v179;
    struct s_143bff6d0_61 *v180;
    struct s_143bff6d0_64 *v182;
    struct s_1450cb0e0_0 *v183;
    struct s_1450cb0e0_0 *v184;
    struct s_1450cb0e0_0 *v185;
    struct s_1450cb0e0_0 *v186;
    struct s_1400f70b0_0 *v193;
    struct s_1400746e0_0 *v203;
    struct s_1400746e0_0 *v205;
    struct s_1431d2b50_0 *v222;
    struct s_1450cb0e0_0 *v233;
    struct s_1450cb0e0_0 *v234;
    struct s_143bff6d0_66 *v235, *v258;
    v256_t v236, v237, v256;
    struct s_1400746e0_0 *v238;
    int32_t v275, v276, v277, v278, v279, v280, v281, v282, v307, v308;
    struct s_143bff6d0_70 *v284;
    struct class_1463dde30 *v286;
    uint16_t v287, v289;
    struct s_143bff6d0_71 *v290;
    struct s_143bff6d0_72 *v292, *v294;
    struct s_143bff6d0_76 *v296;
    struct s_143d3b440_0 *v309;
    struct s_143bff6d0_77 *v312;
    struct s_143bff6d0_78 *v313, *v335;
    struct s_143bff6d0_79 *v314;
    struct class_146600350 *v320;
    struct s_140118360_2 *v321;
    struct s_143bff6d0_80 *v322;
    struct s_143bff6d0_82 *v324, *v326, *v327;
    struct s_143bff6d0_83 *v328;
    struct s_143bff6d0_85 *v329;
    struct s_143bff6d0_84 *v330;
    struct s_143bff6d0_86 *v334;
    struct s_143bff6d0_87 *v340;
    struct s_143bff6d0_88 *v365;
    struct s_143bff6d0_89 *v369;
    struct s_143bff6d0_90 *v376, *v378, *v380;
    struct s_143bff6d0_91 *v379;
    struct s_143bff6d0_92 *v381;
    struct s_143bff6d0_93 *v382;
    struct s_143bff6d0_94 *v393;
    struct class_1462b03e0 *v397;
    struct s_143bff6d0_95 *v408;
    struct s_143bff6d0_96 *v417;
    struct s_143bff6d0_98 *v419;
    struct s_143bff6d0_99 *v421;
    struct s_143bff6d0_100 *v422;
    struct s_14114a4c0_0 *v423;
    struct s_1409519a0_0 *v425;
    uint8_t local_888[96];
    uint8_t local_828[48];
    uint8_t local_7f8[16];
    uint128_t local_7e8;
    uint128_t local_7d8;
    uint128_t local_7c8;
    uint128_t local_7b8;
    uint128_t local_7a8;
    uint128_t local_798;
    uint128_t local_788;
    uint8_t local_778[704];
    uint8_t local_3fe[29];
    uint8_t local_3d8[64];
    uint64_t local_2d8;
    uint128_t local_2a8;
    uint128_t local_298;
    uint128_t local_288;
    uint128_t local_278;
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint8_t local_1d8[16];
    uint128_t local_1c8;
    uint8_t local_1b8[16];
    uint8_t local_178[16];
    uint128_t local_168;
    uint8_t local_158[56];
    uint8_t local_120[56];

    if (a1->f0x8f_8 == 1 && a1->f0x84_8 != 1) {
        v1 = a1->f0x44_32;
        *(uint32_u *)&local_888[88] = *(uint32_u *)&g_14abbef40;
        v2 = sub_143bfee00(v1);
        v3 = (struct s_143bff6d0_33 *)a1->f0x38_64;
        *(ptr_u *)&local_888[64] = a3;
        v4 = (struct s_143bff6d0_34 *)v3->f0x60_64;
        if (__builtin_expect(!!(v4 == NULL), 0)) {
            v5 = NULL;
        } else if (a1->f0x85_8 != 0) {
            v5 = NULL;
        } else if (*(uint8_t *)(a2 + 48) != 4) {
            v5 = NULL;
        } else {
            if (v4->f0x1c_8 == 1) {
                v6 = a2 + 156;
                v7 = (struct s_143bff6d0_35 *)sub_1450da490(*(uint32_u *)v6);
                if (v7 != NULL) {
                    v8 = v7->f0x10_32;
                    if (((uint8_t)v8 & 1) == 0) {
                        v7->f0x10_32 = v8 | 1;
                        if ((v7->f0x28_64 | v7->f0x18_64) != 0) {
                            ((fn_t)v7->f0x30_64)(((char *)((void *)v7)) + 24, 0);
                        }
                    }
                }
                v9 = *(uint32_u *)v6;
                if (__builtin_expect(!!((uint8_t)sub_1451a3820(v9) == 0), 0)) {
                    v10 = (struct s_143bff6d0_36 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(a2)), 34, 0, 1, 5);
                    if (v10 != NULL) {
                        v11 = v10->f0x70_64;
                        v12 = (void *)(((uint64_t)v10 + 31) & 0xfffffffffffffff0);
                        if (v11 != 0) {
                            ((fn_t)v11)(v12);
                        }
                        if (v12 != NULL) {
                            *(uint64_u *)(((char *)(v12)) + 8) = a2;
                        }
                        v10->f0x60_64 = (uint64_t)sub_1433ee0f0;
                        v10->f0x68_64 = (uint64_t)sub_1408d04c0;
                        v10->f0x70_64 = (uint64_t)sub_140004380;
                    }
                } else {
                    sub_141500bb0(((struct s_141312a20_38 *)(sub_140a0aa60(v9))), 2, 1, 1, 0);
                }
                sub_141430800(((struct s_1400016d0_33 *)(a2)), 45, 1, 0);
                v4 = ((struct s_143bff6d0_34 *)(*(ptr_u *)(a1->f0x38_64 + 96)));
                xmm4 = __clobbered_xmm4;
            }
            v13 = a1->f0x48_32;
            if (v13 == 0) {
                v14 = v4->f0x0_f32;
                v15 = v4->f0x4_32;
                v16 = v4->f0x5_8 == 0 ? v15 : 1;
                if (!(v14 >= 0.0f)) {
                    v17 = v15;
                    v18 = 0;
                } else if (!(as_f32((uint32_t)v2) > v14)) {
                    v16 = (v16 & 0xffffffffffffff00) | 1;
                    v17 = v15;
                    v18 = 0;
                } else {
                    v17 = v15;
                    v18 = 1;
                    v16 = (v16 & 0xffffffffffffff00) | 1;
                }
            } else if (v4->f0x5_8 != 1) {
                v17 = 0;
                v18 = 0;
                v16 = 0;
            } else {
                v19 = v4->f0x8_f32;
                if (v19 != 0.0f) {
                    if (!(as_f32((uint32_t)sub_143bfee00(v13)) >= v19)) {
                        v17 = 0;
                        v18 = 0;
                        v16 = 1;
                        goto L_b37;
                    }
                }
                if (v4->f0x10_64 == 0) {
                    v17 = 0;
                    v18 = 1;
                    v16 = 1;
                } else {
                    *(uint16_u *)local_778 = 0;
                    *(uint8_t *)&local_778[2] = 1;
                    *(v256_u *)&local_778[8] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_778[40] = v256(0, 0, 0, 0);
                    *(uint16_u *)&local_778[72] = 0;
                    *(v256_u *)&local_778[80] = v256(0, 0, 0, 0);
                    *(uint32_u *)&local_778[112] = 0;
                    *(v256_u *)&local_778[216] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_778[120] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_778[152] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_778[184] = v256(0, 0, 0, 0);
                    *(v256_u *)&local_778[226] = v256(0, 0, 0, 0);
                    sub_143bfe750(local_778, ((struct s_1400016d0_33 *)(a2)));
                    v18 = (uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)(*(uint64_u *)(a1->f0x38_64 + 96) + 16))), ((struct s_1400704c0_1 *)(local_778)));
                    v17 = 0;
                    v16 = 1;
                    xmm4 = __clobbered_xmm4;
                }
            }
        L_b37:
            if ((uint8_t)sub_143c02770(((struct s_1400016d0_33 *)(a2))) != 0) {
                v20 = *(uint32_u *)(a2 + 156);
                if ((v17 | v18) == 0) {
                    v21 = (struct s_1406e5090_0 *)sub_1406e43d0(v20);
                    if (v21 != NULL) {
                        sub_1406e5090(v21, 0xcd0651cf, 1);
                        xmm4 = __clobbered_xmm4;
                    }
                } else if ((uint8_t)sub_1450001a0(v20) == 0) {
                    v22 = (struct s_143bff6d0_37 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(a2)), 38, 0, 1, 5);
                    if (v22 == NULL) {
                        xmm4 = __clobbered_xmm4;
                    } else {
                        v23 = v22->f0x70_64;
                        v24 = (void *)(((uint64_t)v22 + 31) & 0xfffffffffffffff0);
                        if (__builtin_expect(!!(v23 != 0), 0)) {
                            ((fn_t)v23)(v24);
                        }
                        if (v24 != NULL) {
                            *(uint64_u *)(((char *)(v24)) + 8) = a2;
                        }
                        v22->f0x60_64 = (uint64_t)sub_143c02790;
                        v22->f0x68_64 = (uint64_t)sub_1408d04c0;
                        v22->f0x70_64 = (uint64_t)sub_140004380;
                        xmm4 = __clobbered_xmm4;
                    }
                } else {
                    ((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(sub_1406e43d0(v20), 0xcd0651cf, 1);
                    xmm4 = __clobbered_xmm4;
                }
            }
            a3 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)&local_888[64]));
            if (v18 == 0) {
                v5 = (struct s_143bff6d0_32 *)1;
            } else {
                a1->f0x85_8 = 1;
                v25 = a2 + 156;
                v26 = *(uint32_u *)v25;
                v27 = (struct s_143bff6d0_38 *)sub_144de6230(v26);
                if (v27 == NULL || v27->f0x30_8 != 3) {
                    v28 = v26;
                } else if ((uint8_t)sub_144da28f0(v27->f0x9c_32) != 0) {
                    v28 = v26;
                } else {
                    sub_14031ebd0(((struct class_1462e6510 *)(a2)), 0);
                    v28 = *(uint32_u *)v25;
                }
                if ((uint8_t)sub_1450001a0(v28) == 0) {
                    v29 = (struct s_143bff6d0_39 *)sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(a2)), 38, 0, 1, 5);
                    if (v29 == NULL) {
                        v5 = (struct s_143bff6d0_32 *)(uint64_t)(uint32_t)v16;
                        xmm4 = __clobbered_xmm4;
                    } else {
                        v30 = v29->f0x70_64;
                        v31 = (void *)(((uint64_t)v29 + 31) & 0xfffffffffffffff0);
                        if (v30 != 0) {
                            ((fn_t)v30)(v31);
                        }
                        if (v31 != NULL) {
                            *(uint64_u *)(((char *)(v31)) + 8) = a2;
                        }
                        a3 = ((struct s_1400ca9a0_35 *)(*(ptr_u *)&local_888[64]));
                        v29->f0x60_64 = (uint64_t)sub_143c027d0;
                        v29->f0x68_64 = (uint64_t)sub_1408d04c0;
                        v29->f0x70_64 = (uint64_t)sub_140004380;
                        v5 = (struct s_143bff6d0_32 *)(uint64_t)(uint32_t)v16;
                        xmm4 = __clobbered_xmm4;
                    }
                } else {
                    ((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(sub_1406e43d0(v28), 0xafa053c6, 1);
                    v5 = (struct s_143bff6d0_32 *)(uint64_t)(uint32_t)v16;
                    xmm4 = __clobbered_xmm4;
                }
            }
        }
        v32 = (struct s_143bff6d0_33 *)a1->f0x38_64;
        v33 = (struct s_143bff6d0_40 *)v32->f0x40_64;
        if (v33 != NULL) {
            if (a1->f0x89_8 == 0) {
                if (!(as_f32((uint32_t)v2) > v33->f0x0_f32)) {
                    v5 = (struct s_143bff6d0_32 *)(((uint64_t)v5 & 0xffffffffffffff00) | 1);
                } else {
                    v34 = *(uint32_u *)&local_888[88];
                    a1->f0x89_8 = 1;
                    v35 = a3->f0x28_32;
                    if ((v34 < v35 ? 0 : v34 - v35) >= 500) {
                        a3->f0x28_32 = v34;
                        sub_143c02810(a1, ((struct s_14003d350_38 *)(a2)), ((struct s_143c02810_2 *)(v33)));
                        v32 = (struct s_143bff6d0_33 *)a1->f0x38_64;
                        xmm4 = __clobbered_xmm4;
                    }
                }
            }
        }
        v36 = a1->f0x88_8;
        *(uint64_u *)&local_888[56] = a2;
        if (__builtin_expect(!!(v36 == 0), 1)) {
            if (v32->f0x34_32 != 0) {
                a1->f0x88_8 = 1;
                v37 = a1->f0x4_32;
                if (v37 != 0) {
                    v38 = (uint64_t)a1 + ((uint64_t)v37 << 2) + 8;
                    *(uint32_u *)&local_888[72] = (uint32_t)(uint64_t)v5;
                    v39 = ((char *)((void *)a1)) + 8;
                    do {
                        v40 = *(uint32_u *)v39;
                        if (v40 == 0x1ffff) goto continue_b83;
                        v41 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                        v42 = v40 & 0x1ffff;
                        v43 = *(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2));
                        if ((~v43 & v41->f0x30_32) != 0) goto continue_b83;
                        if ((v43 & 0x7fe0000) != (v40 & 0xfffe0000)) goto continue_b83;
                        v44 = (void *)v41->f0x0_64;
                        if (v44 == NULL) goto continue_b83;
                        v45 = (void *)sub_144e6ea40(*(uint32_u *)(((char *)(v44)) + v42 * v41->f0x8_32 + 156));
                        if (v45 == NULL) goto continue_b83;
                        v46 = (struct s_1431d2b50_0 *)sub_144e6e9f0(v45);
                        v47 = (struct s_143bff6d0_33 *)a1->f0x38_64;
                        v48 = v47->f0x34_32;
                        if (v48 == 0) goto continue_b83;
                        v49 = v47->f0x38_64;
                        v50 = (uint64_t)v48 << 3;
                        v51 = NULL;
                        for (;;) {
                            v52 = v49 + (uint64_t)v51;
                            v53 = *(uint32_u *)v52;
                            if (__builtin_expect(!!(v53 != 0), 1)) {
                                sub_140c5aec0(v45, v53, 1, f32_to_i64_trunc(1000.0f * *(float_u *)(v52 + 4)));
                                sub_1431d2b50(v46, *(uint32_u *)v52);
                                xmm4 = __clobbered_xmm4;
                            }
                            if (v50 != (uint64_t)&v51->f0x8_32) {
                                v51 = ((struct s_143bff6d0_32 *)(((char *)((void *)v51)) + 8));
                            } else {
                                r13 = ((struct s_143bff6d0_32 *)(((char *)((void *)v51)) + 8));
                                break;
                            }
                        }
                    continue_b83:
                        v39 = ((char *)(v39)) + 4;
                    } while ((uint64_t)v39 != v38);
                    v32 = (struct s_143bff6d0_33 *)a1->f0x38_64;
                    a2 = *(uint64_u *)&local_888[56];
                    v5 = (struct s_143bff6d0_32 *)(uint64_t)*(uint32_u *)&local_888[72];
                }
            }
        }
        v54 = v32->f0xa8_64;
        v55 = a1->f0x48_32;
        *(ptr_u *)&local_888[72] = a1;
        if (((v55 == 0) & (v54 != 0)) != 1) {
            v56 = (struct s_143bff6d0_32 *)(uint64_t)v55;
        } else {
            local_1f8 = *(uint128_t *)(a2 + 112);
            sub_144dc3790(&local_1f8, local_778);
            v57 = a1->f0x4_32;
            if (v57 != 0) {
                xmm9 = *(uint128_t *)local_778;
                v58 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
                v59 = (uint64_t)v57 << 2;
                v60 = 0;
                v61 = 0;
                do {
                    v62 = *(uint32_u *)(((char *)((void *)a1)) + v60 + 8);
                    if (v62 == 0x1ffff) goto continue_b95;
                    v63 = v62 & 0x1ffff;
                    v64 = *(uint32_u *)(v58->f0x28_64 + ((uint64_t)v63 << 2));
                    if (__builtin_expect(!!((~v64 & v58->f0x30_32) != 0), 0)) {
                        r13 = (struct s_143bff6d0_32 *)(uint64_t)v63;
                        goto continue_b95;
                    }
                    if ((v64 & 0x7fe0000) != (v62 & 0xfffe0000)) {
                        r13 = (struct s_143bff6d0_32 *)(uint64_t)v63;
                        goto continue_b95;
                    }
                    v65 = (void *)v58->f0x0_64;
                    if (v65 == NULL) {
                        r13 = (struct s_143bff6d0_32 *)(uint64_t)v63;
                    } else {
                        r13 = (struct s_143bff6d0_32 *)(uint64_t)(v63 * v58->f0x8_32);
                        v66 = (uint64_t)v65 + (uint64_t)r13;
                        if ((uint8_t)sub_144da28f0(*(uint32_u *)(v66 + 156)) != 0) {
                            local_7a8 = *(uint128_t *)(v66 + 112);
                            sub_144dc3790(&local_7a8, local_3d8);
                            v67 = (struct s_143bff6d0_43 *)v32->f0xa8_64;
                            v68 = v_fsub32x4(*(uint128_t *)local_3d8, xmm9);
                            v69 = v_shuffle32x4(v_fmul32x4(v68, v68), 0, 0, 1, 2, 7);
                            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 0, 2, 4, 6), v_shuffle32x4(v69, v69, 1, 3, 5, 7));
                            v71 = v_fadd32x4(v_shuffle32x4(v70, v70, 0, 2, 4, 6), v_shuffle32x4(v70, v70, 1, 3, 5, 7));
                            v72 = as_f32(rsqrtss((uint32_t)v71));
                            v73 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v71)), 0, 32) & insert128(v71, as_u32(f32_fma(f32_fma(-0.5f, v72 * v72 * as_f32((uint32_t)v71), 0.5f), v72, v72) * as_f32((uint32_t)v71)), 0, 32);
                            v74 = v67->f0x4_f32;
                            v61 = insert128(v73, as_u32(f32_max_x86(f32_fma(-v74, f32_min_x86(f32_max_x86(as_f32((uint32_t)v73) / v67->f0x8_f32, 0.0f), 1.0f), v74), as_f32((uint32_t)v61))), 0, 32);
                        }
                    }
                    a1 = ((struct s_143bff6d0_0 *)(*(ptr_u *)&local_888[72]));
                continue_b95:
                    v60 = v60 + 4;
                } while (v59 != v60);
                a2 = *(uint64_u *)&local_888[56];
                if (__builtin_expect(!!(as_f32((uint32_t)v61) > 0.0f), 1)) {
                    sub_14112d920(f32_to_i64_trunc(*(float_u *)v32->f0xa8_64 * 1000.0f), v61, 0);
                    xmm4 = __clobbered_xmm4;
                    v32 = (struct s_143bff6d0_33 *)a1->f0x38_64;
                    v56 = (struct s_143bff6d0_32 *)(uint64_t)a1->f0x48_32;
                    goto L_b101;
                }
            }
            if ((uint8_t)sub_140660110() == 0) {
                v32 = (struct s_143bff6d0_33 *)a1->f0x38_64;
                v56 = (struct s_143bff6d0_32 *)(uint64_t)a1->f0x48_32;
            } else {
                sub_140539770(((struct s_140539020_0 *)(&g_14ab778d0)), 0);
                xmm4 = __clobbered_xmm4;
                v32 = (struct s_143bff6d0_33 *)a1->f0x38_64;
                v56 = (struct s_143bff6d0_32 *)(uint64_t)a1->f0x48_32;
            }
        }
    L_b101:
        v75 = (struct s_143bff6d0_44 *)v32->f0xe0_64;
        if (__builtin_expect(!!(v75 != NULL), 1)) {
            if (__builtin_expect(!!((uint32_t)(uint64_t)v56 == 0), 1)) {
                if (!(as_f32((uint32_t)sub_143c02a00(v32, a1->f0x78_32)) > as_f32((uint32_t)v2))) {
                    v76 = v32->f0x28_f32;
                    if (!(v76 > 0.0f)) goto L_b103;
                    v77 = a1->f0x4_32;
                    v5 = (struct s_143bff6d0_32 *)(uint64_t)(uint32_t)(uint64_t)v5;
                    if (__builtin_expect(!!(v77 != 0), 0)) {
                        v78 = ((struct s_143bff6d0_69 *)(*(ptr_u *)&g_14abb6918));
                        v79 = (uint64_t)v77 << 2;
                        v80 = 0;
                        do {
                            v81 = *(uint32_u *)(((char *)((void *)a1)) + v80 + 8);
                            if (v81 == 0x1ffff) goto continue_b268;
                            v82 = v81 & 0x1ffff;
                            v83 = *(uint32_u *)(v78->f0x28_64 + ((uint64_t)v82 << 2));
                            if ((~v83 & v78->f0x30_32) != 0) goto continue_b268;
                            if ((v83 & 0x7fe0000) != (v81 & 0xfffe0000)) goto continue_b268;
                            v84 = (void *)v78->f0x0_64;
                            if (v84 == NULL) goto continue_b268;
                            v85 = sub_144da10f0(*(uint32_u *)(((char *)(v84)) + v82 * v78->f0x8_32 + 156));
                            if (v85 == 0) goto continue_b268;
                            v86 = (void *)(v85 + 288);
                            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v86)), 157) == -1) {
                                if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v86)), 158) == -1) {
                                    if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v86)), 159) == -1) {
                                        if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v86)), 160) == -1) {
                                            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v86)), 161) == -1) goto continue_b268;
                                        }
                                    }
                                }
                            }
                            a1->f0x4c_32 = *(uint32_u *)&local_888[88];
                        continue_b268:
                            v80 = v80 + 4;
                        } while (v79 != v80);
                    }
                    v87 = a1->f0x4c_32;
                    a2 = *(uint64_u *)&local_888[56];
                    if (__builtin_expect(!!(v87 == 0), 1)) {
                        r13 = v5;
                        goto L_b103;
                    }
                    v88 = *(uint32_u *)&local_888[88];
                    if (!(v76 > (float)(int64_t)(uint64_t)(v88 < v87 ? 0 : v88 - v87) * 0.001f)) {
                        r13 = v5;
                        goto L_b103;
                    }
                }
                v89 = ((char *)((void *)a1)) + 80;
                v90 = (struct s_143bff6d0_46 *)sub_144da31b0(((struct s_140837590_37 *)(v89)));
                if (v90 != NULL) {
                    local_208 = *(uint128_t *)(a2 + 112);
                    sub_144dc3790(&local_208, &local_168);
                    a2 = (a2 & 0xffffffffffffff00) | 1;
                    v91 = (void *)(v90->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v90->f0x7e_8 * 0x8ad0 + 0x8ac0));
                    local_218 = local_168;
                    sub_145020110(((struct s_14501fd90_1 *)(v91)), &local_218, 1);
                    return (a2 & 0xffffffffffffff00) | ((uint8_t)a2 & 1);
                }
                *(uint64_u *)local_3d8 = 0;
                *(uint64_u *)&local_3d8[8] = 0xffffffff00000000;
                *(uint32_u *)&local_3d8[16] = 0;
                if ((uint8_t)sub_14132ad80(((struct s_14132ad80_0 *)(local_3d8)), v75->f0x4_32) == 0) {
                    a2 = 0xffffffff00000001;
                    return (a2 & 0xffffffffffffff00) | ((uint8_t)a2 & 1);
                }
                v92 = ((struct s_1407e85d0_32 *)(*(ptr_u *)local_3d8));
                v93 = *(uint32_u *)(*(uint64_u *)(a1->f0x38_64 + 224) + 8);
                v94 = (uint32_t)sub_1451fcdb0(v92);
                if (__builtin_expect(!!(v94 == 0), 1)) {
                    *(uint64_u *)local_828 = 0xffffffffffffffff;
                } else if (v92 == NULL) {
                    *(uint64_u *)local_828 = 0xffffffffffffffff;
                } else {
                    v95 = 0;
                    v96 = v94 - 1;
                    do {
                        v97 = (uint32_t)(v95 + v96) >> 1;
                        v98 = (uint32_t)sub_1451fcd90(v92, v97);
                        if (v98 < v93) {
                            v95 = v97 + 1;
                        } else {
                            if (v98 <= v93) {
                                sub_145213f90(((struct s_140196350_32 *)(local_828)), v92, *(uint32_u *)&local_3d8[12], v97);
                                goto L_b307;
                            }
                            v96 = v97 - 1;
                        }
                    } while ((int32_t)v95 <= (int32_t)v96);
                    *(uint64_u *)local_828 = 0xffffffffffffffff;
                }
            L_b307:
                v99 = *(uint32_u *)&g_14ab4344c;
                sub_145213ee0(((struct s_140196350_32 *)(local_828)), ((struct s_140196350_32 *)(local_778)));
                v100 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_888[72]));
                if (*(uint32_u *)local_778 - 1 > 0xfffffffc) {
                    a2 = 0xffffffff00000001;
                    return (a2 & 0xffffffffffffff00) | ((uint8_t)a2 & 1);
                }
                *(uint64_u *)local_778 = v99 | 0xffffffff00000000;
                sub_145213ee0(((struct s_140196350_32 *)(local_778)), ((struct s_140196350_32 *)(local_1b8)));
                v101 = *(uint32_u *)local_1b8;
                sub_145213ee0(((struct s_140196350_32 *)(local_828)), ((struct s_140196350_32 *)(local_7f8)));
                if (v101 != *(uint32_u *)local_7f8) {
                    sub_1452b3070(((struct s_1402232b0_2 *)(local_778)));
                    local_228 = *(uint128_t *)(*(uint64_u *)&local_888[56] + 112);
                    sub_144dc3790(&local_228, local_778);
                    *(uint8_t *)&local_3fe[28] = *(uint8_t *)&local_3fe[28] | 8;
                    v102 = *(uint64_u *)local_828;
                    *(ptr_u *)&local_778[696] = (void *)&g_14ab73a30;
                    *(uint32_u *)&local_778[672] = 5000;
                    sub_1404a75b0(((struct class_1465fb480 *)(&g_14a9ecd60)), v102, ((struct s_1409d8bb0_32 *)(v89)), ((uint64_t)(local_778)));
                    v103 = (struct s_143bff6d0_74 *)v100->f0x38_64;
                    v104 = *(uint32_u *)(v103->f0xe0_64 + 12);
                    if (v104 != 0) {
                        v105 = ((struct s_1400ff250_0 *)(*(ptr_u *)&g_14ab83dc8));
                        sub_1427f7ab0(v105, f32_to_i64_trunc(as_f32((uint32_t)sub_143c02a00(v103, v100->f0x78_32)) * 1000.0f), v104, 0);
                    }
                    sub_144de1380(local_3fe);
                }
                a2 = 0xffffffff00000001;
                return (a2 & 0xffffffffffffff00) | ((uint8_t)a2 & 1);
            }
        L_b103:
            v106 = ((char *)((void *)a1)) + 80;
            v107 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v106)));
            if (v107 != NULL) {
                sub_1409519a0(v107, 1, 0x7585d45d);
                sub_14513ccb0(((struct s_1409d8bb0_32 *)(v106)), 0);
                v56 = (struct s_143bff6d0_32 *)(uint64_t)a1->f0x48_32;
                xmm4 = __clobbered_xmm4;
            }
        }
        v108 = *(uint32_u *)&local_888[88];
        if ((uint32_t)(uint64_t)v56 == 0) {
            a1->f0x48_32 = v108;
            v56 = (struct s_143bff6d0_32 *)(uint64_t)v108;
        }
        v109 = sub_143bfee00((uint32_t)(uint64_t)v56);
        v110 = (struct s_143bff6d0_33 *)a1->f0x38_64;
        v111 = (struct s_143bff6d0_45 *)v110->f0x48_64;
        if (__builtin_expect(!!(v111 != NULL), 1)) {
            if (a1->f0x8a_8 == 0) {
                if (as_f32((uint32_t)v109) >= v111->f0x0_f32) {
                    v112 = ((struct s_140068c00_35 *)(*(ptr_u *)&local_888[64]));
                    a1->f0x8a_8 = 1;
                    v113 = v112->f0x2c_32;
                    if ((v108 < v113 ? 0 : v108 - v113) >= 500) {
                        v112->f0x2c_32 = v108;
                        sub_143c02810(a1, ((struct s_14003d350_38 *)(a2)), ((struct s_143c02810_2 *)(v111)));
                        v110 = (struct s_143bff6d0_33 *)a1->f0x38_64;
                        xmm4 = __clobbered_xmm4;
                    }
                } else {
                    v5 = (struct s_143bff6d0_32 *)(((uint64_t)v5 & 0xffffffffffffff00) | 1);
                }
            }
        }
        if (__builtin_expect(!!(a1->f0x8b_8 == 0), 1)) {
            v114 = (struct s_143bff6d0_48 *)v110->f0x80_64;
            if (v114 != NULL) {
                a1->f0x8b_8 = 1;
                v115 = sub_144d9fa40(*(uint32_u *)(a2 + 156));
                if (v115 != 0) {
                    v116 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abc3b18 << 1) * 3;
                    v117 = (void *)(v115 + v116);
                    v118 = *(uint8_t *)(((char *)(v117)) + 24);
                    if (v118 != 30) {
                        v119 = v118;
                    } else {
                        v120 = *(uint8_t *)(((char *)(v117)) + 25);
                        if (v120 != 30) {
                            v119 = v120;
                        } else {
                            v121 = *(uint8_t *)(((char *)(v117)) + 26);
                            if (v121 != 30) {
                                v119 = v121;
                            } else {
                                v122 = *(uint8_t *)(((char *)(v117)) + 27);
                                if (v122 != 30) {
                                    v119 = v122;
                                } else {
                                    v123 = *(uint8_t *)(((char *)(v117)) + 28);
                                    if (v123 != 30) {
                                        v119 = v123;
                                    } else {
                                        v124 = *(uint8_t *)(((char *)(v117)) + 29);
                                        if (v124 == 30) goto L_b130;
                                        v119 = v124;
                                    }
                                }
                            }
                        }
                    }
                    v125 = *(ptr_u *)(v115 + ((uint64_t)v119 << 3) + 160);
                    if (v125 != NULL) {
                        v126 = v114->f0x4_32;
                        if (v126 != 0) {
                            v127 = (void *)v114->f0x8_64;
                            v128 = ((char *)(v125)) + 168;
                            v129 = ((uint64_t)v126 << 2) + ((uint64_t)v126 << 3);
                            v130 = 0;
                            do {
                                v131 = ((char *)(v127)) + v130;
                                sub_144f82240(((struct s_1400716e0_0 *)(v128)), ((uint64_t)*(uint32_u *)v131 << 32) | *(uint32_u *)(((char *)(v131)) + 4), *(uint32_u *)(((char *)(v131)) + 8), 2);
                                v130 = v130 + 12;
                            } while (v129 != v130);
                            v110 = (struct s_143bff6d0_33 *)a1->f0x38_64;
                            a2 = *(uint64_u *)&local_888[56];
                            xmm4 = __clobbered_xmm4;
                        }
                    }
                }
            }
        }
    L_b130:
        if (__builtin_expect(!!(a1->f0x86_8 == 0), 1)) {
            if (v110->f0xb8_64 != 0) {
                a1->f0x86_8 = 1;
                v5 = (struct s_143bff6d0_32 *)(uint64_t)(uint32_t)(uint64_t)v5;
                local_238 = *(uint128_t *)(a2 + 112);
                sub_144dc3790(&local_238, local_778);
                v132 = a1->f0x4_32;
                if (v132 != 0) {
                    v133 = *(uint128_t *)local_778;
                    v134 = (uint64_t)v132 << 2;
                    v135 = 0;
                    do {
                        v136 = *(uint32_u *)(((char *)((void *)a1)) + v135 + 8);
                        if (v136 == 0x1ffff) goto continue_b148;
                        v137 = ((struct s_143bff6d0_49 *)(*(ptr_u *)&g_14abb6918));
                        v138 = v136 & 0x1ffff;
                        v139 = *(uint32_u *)(v137->f0x28_64 + ((uint64_t)v138 << 2));
                        if ((~v139 & v137->f0x30_32) != 0) goto continue_b148;
                        if ((v139 & 0x7fe0000) != (v136 & 0xfffe0000)) goto continue_b148;
                        r13 = (struct s_143bff6d0_32 *)v137->f0x0_64;
                        if (r13 == NULL) goto continue_b148;
                        v140 = ((char *)((void *)r13)) + v138 * v137->f0x8_32;
                        local_7b8 = *(uint128_t *)(((char *)(v140)) + 112);
                        sub_144dc3790(&local_7b8, &local_788);
                        v141 = v_fsub32x4(v133, local_788);
                        v142 = ((struct s_140303700_1 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&local_888[72] + 56) + 184)));
                        v143 = v142->f0x0_f32;
                        v144 = v_shuffle32x4(v_fmul32x4(v141, v141), 0, 0, 1, 2, 7);
                        v145 = v_fadd32x4(v_shuffle32x4(v144, v144, 0, 2, 4, 6), v_shuffle32x4(v144, v144, 1, 3, 5, 7));
                        if (!(v143 * v143 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v145, v145, 0, 2, 4, 6), v_shuffle32x4(v145, v145, 1, 3, 5, 7))))) goto continue_b148;
                        v146 = (struct s_141971180_0 *)sub_1450dbe50(*(uint32_u *)(((char *)(v140)) + 156));
                        if (v146 == NULL) goto continue_b148;
                        v147 = v142->f0x4_f32;
                        if (v147 >= 0.0f) {
                            sub_1458f7970(v146, v147);
                            xmm4 = __clobbered_xmm4;
                        } else {
                            v148 = v142->f0x8_f32;
                            v149 = f32_unordered(v148, 0.0f);
                            if (f32_lessgreater(v148, 0.0f)) {
                                v150 = (uint128_t)as_u32(v148);
                                sub_141971180(v146, v150, 0);
                                xmm4 = __clobbered_xmm4;
                            } else if (v149) {
                                v151 = (uint128_t)as_u32(v148);
                                sub_141971180(v146, v151, 0);
                                xmm4 = __clobbered_xmm4;
                            } else {
                                v152 = v142->f0xc_f32;
                                if (v152 != 1.0f) {
                                    v153 = (uint128_t)as_u32(v152 * *(float_u *)(((char *)(sub_144df8430(v146))) + 64));
                                    sub_141971180(v146, v153, 0);
                                    xmm4 = __clobbered_xmm4;
                                }
                            }
                        }
                        v154 = *(float_u *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&local_888[72] + 56) + 184) + 16);
                        if (__builtin_expect(!!(v154 > 0.0f), 1)) {
                            sub_1457e62f0(v146, f32_to_i64_trunc(1000.0f * v154));
                        }
                    continue_b148:
                        a1 = ((struct s_143bff6d0_0 *)(*(ptr_u *)&local_888[72]));
                        v135 = v135 + 4;
                    } while (v134 != v135);
                    v110 = (struct s_143bff6d0_33 *)a1->f0x38_64;
                    a2 = *(uint64_u *)&local_888[56];
                    xmm9 = 0x3f800000;
                }
                v56 = v5;
            }
        }
        if (v110->f0xb0_64 != 0) {
            if (a1->f0x8d_8 == 0) {
                a1->f0x8d_8 = 1;
                local_248 = *(uint128_t *)(a2 + 112);
                sub_144dc3790(&local_248, local_178);
                v155 = (struct s_143bff6d0_57 *)v110->f0xb0_64;
                sub_141a52020(v155->f0x0_32, v155->f0x4_32, v155->f0x8_32, local_178);
                v110 = (struct s_143bff6d0_33 *)a1->f0x38_64;
            }
        }
        if (v110->f0xa0_64 != 0) {
            if (a1->f0x8c_8 == 0) {
                a1->f0x8c_8 = 1;
                local_258 = *(uint128_t *)(a2 + 112);
                sub_144dc3790(&local_258, local_778);
                v156 = a1->f0x4_32;
                if (v156 != 0) {
                    v157 = *(uint128_t *)local_778;
                    v158 = ((struct s_143bff6d0_49 *)(*(ptr_u *)&g_14abb6918));
                    v159 = (uint64_t)v156 << 2;
                    v160 = 0;
                    v161 = 0;
                    do {
                        v162 = *(uint32_u *)(*(uint64_u *)&local_888[72] + v160 + 8);
                        if (v162 == 0x1ffff) goto continue_b166;
                        v163 = v162 & 0x1ffff;
                        v164 = *(uint32_u *)(v158->f0x28_64 + ((uint64_t)v163 << 2));
                        if (__builtin_expect(!!((~v164 & v158->f0x30_32) != 0), 1)) {
                            r13 = (struct s_143bff6d0_32 *)(uint64_t)v163;
                            goto continue_b166;
                        }
                        if ((v164 & 0x7fe0000) != (v162 & 0xfffe0000)) {
                            r13 = (struct s_143bff6d0_32 *)(uint64_t)v163;
                            goto continue_b166;
                        }
                        v56 = (struct s_143bff6d0_32 *)v158->f0x0_64;
                        if (v56 == NULL) {
                            r13 = (struct s_143bff6d0_32 *)(uint64_t)v163;
                            goto continue_b166;
                        }
                        r13 = (struct s_143bff6d0_32 *)(uint64_t)(v163 * v158->f0x8_32);
                        v165 = (uint64_t)v56 + (uint64_t)r13;
                        if ((uint8_t)sub_144da28f0(*(uint32_u *)(v165 + 156)) != 0) {
                            local_7c8 = *(uint128_t *)(v165 + 112);
                            sub_144dc3790(&local_7c8, local_3d8);
                            v166 = (struct s_143bff6d0_43 *)v110->f0xa8_64;
                            v167 = v_fsub32x4(*(uint128_t *)local_3d8, v157);
                            v168 = v_shuffle32x4(v_fmul32x4(v167, v167), 0, 0, 1, 2, 7);
                            v169 = v_fadd32x4(v_shuffle32x4(v168, v168, 0, 2, 4, 6), v_shuffle32x4(v168, v168, 1, 3, 5, 7));
                            v170 = v_fadd32x4(v_shuffle32x4(v169, v169, 0, 2, 4, 6), v_shuffle32x4(v169, v169, 1, 3, 5, 7));
                            v171 = as_f32(rsqrtss((uint32_t)v170));
                            v172 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v170)), 0, 32) & insert128(v170, as_u32(f32_fma(f32_fma(-0.5f, v171 * v171 * as_f32((uint32_t)v170), 0.5f), v171, v171) * as_f32((uint32_t)v170)), 0, 32);
                            v173 = v166->f0x4_f32;
                            v161 = insert128(v172, as_u32(f32_max_x86(f32_fma(-v173, f32_min_x86(f32_max_x86(as_f32((uint32_t)v172) / v166->f0x8_f32, 0.0f), 1.0f), v173), as_f32((uint32_t)v161))), 0, 32);
                        }
                    continue_b166:
                        v160 = v160 + 4;
                    } while (v159 != v160);
                    a1 = ((struct s_143bff6d0_0 *)(*(ptr_u *)&local_888[72]));
                    a2 = *(uint64_u *)&local_888[56];
                    v5 = (struct s_143bff6d0_32 *)(uint64_t)(uint32_t)(uint64_t)v5;
                    if (as_f32((uint32_t)v161) > 0.0f) {
                        sub_14112d920(f32_to_i64_trunc(*(float_u *)v110->f0xa0_64 * 1000.0f), v161, 0);
                        xmm9 = 0;
                        xmm4 = __clobbered_xmm4;
                        v110 = (struct s_143bff6d0_33 *)a1->f0x38_64;
                        goto L_b172;
                    }
                    xmm9 = 0;
                }
                if ((uint8_t)sub_140660110() == 0) {
                    v110 = (struct s_143bff6d0_33 *)a1->f0x38_64;
                } else {
                    sub_140539770(((struct s_140539020_0 *)(&g_14ab778d0)), 0);
                    xmm4 = __clobbered_xmm4;
                    v110 = (struct s_143bff6d0_33 *)a1->f0x38_64;
                }
            }
        }
    L_b172:
        if (v110->f0xd4_32 != 0) {
            if (a1->f0x82_8 == 0) {
                v174 = ((struct class_1461fd800 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 360)));
                if (__builtin_expect(!!((uint8_t)sub_14402af00(((struct s_140070800_0 *)(v174)), ((void *)(*(uint64_u *)&local_888[64]))) == 0), 0)) {
                    sub_14402aee0(v174, ((void *)(*(uint64_u *)&local_888[64])));
                    v110 = (struct s_143bff6d0_33 *)a1->f0x38_64;
                    xmm4 = __clobbered_xmm4;
                }
                a1->f0x82_8 = 1;
                a1->f0x90_8 = 1;
            }
        }
        if (__builtin_expect(!!(v110->f0x68_64 == 0), 0)) {
            v175 = (struct s_143bff6d0_32 *)(uint64_t)(uint32_t)(uint64_t)v5;
        } else if (a1->f0x7c_8 == 0) {
            v56 = (struct s_143bff6d0_32 *)(uint64_t)(uint32_t)(uint64_t)v5;
            local_268 = *(uint128_t *)(a2 + 112);
            sub_144dc3790(&local_268, local_3d8);
            v176 = *(uint128_t *)local_3d8;
            *(uint32_u *)local_778 = *(uint32_u *)(v110->f0x68_64 + 4);
            *(uint128_t *)&local_778[16] = v176;
            *(uint128_t *)&local_778[32] = 0;
            *(uint128_u *)&local_778[44] = 0;
            *(uint64_u *)&local_778[60] = 0x3f8000003f800000;
            *(uint32_u *)&local_778[68] = 0;
            *(uint64_u *)&local_778[72] = 0xbf800000bf800000;
            *(uint64_u *)&local_778[80] = 0x100000000;
            *(uint64_u *)&local_778[96] = 0;
            *(uint64_u *)&local_778[104] = 0x3f800000;
            *(uint128_t *)&local_778[112] = 0;
            *(uint32_u *)&local_778[128] = 0;
            *(uint64_u *)&local_778[132] = 0xffffffff;
            ((uint64_t (*)(FD_ANYARGS))sub_141c58180)(&local_778[144],   &v177);
            *(uint32_u *)&local_778[168] = 0xfffcffff;
            *(uint32_u *)&local_778[176] = 0;
            *(uint128_u *)&local_778[180] = v_eq32x4(v177, v177);
            *(v256_u *)&local_778[252] = v256(0, 0, 0, 0);
            *(v256_u *)&local_778[200] = v256(0, 0, 0, 0);
            *(v256_u *)&local_778[232] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_778[196] = 8;
            *(uint64_u *)&local_778[268] = 0x3f8000003f800000;
            *(uint32_u *)&local_778[276] = 0x3f800000;
            *(uint64_u *)&local_778[288] = 0;
            *(uint8_t *)&local_778[296] = 255;
            *(uint128_u *)&local_778[298] = 0;
            *(uint32_u *)&local_778[316] = 0xffffffff;
            sub_145302dc0(&local_778[32], ((struct s_1400016d0_33 *)(a2)));
            if (*(uint64_u *)&local_778[40] != 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v178 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_778[40]));
                if (v178 != NULL) {
                    sub_1452dfd90(v178, &local_778[40]);
                }
                *(uint64_u *)&local_778[40] = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            }
            if (*(uint64_u *)&local_778[48] != 0) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                v179 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_778[48]));
                if (v179 != NULL) {
                    sub_1452dfd90(v179, &local_778[48]);
                }
                *(uint64_u *)&local_778[48] = 0;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
            }
            v180 = ((struct s_143bff6d0_61 *)(*(ptr_u *)&local_888[72]));
            *(uint8_t *)&local_778[86] = 0;
            *(uint64_u *)&local_778[96] = 0;
            *(uint64_u *)&local_778[104] = 0x3f800000;
            v181 = v180->f0x38_64 + 104;
            *(uint32_u *)&local_778[132] = *(uint32_u *)(*(uint64_u *)v181 + 4);
            v182 = ((struct s_143bff6d0_64 *)(*(ptr_u *)&local_888[56]));
            *(uint8_t *)&local_778[307] = 0;
            *(uint32_u *)&local_778[168] = v182->f0xa0_32;
            *(uint16_u *)&local_778[309] = 0;
            *(uint32_u *)&local_778[60] = *(uint32_u *)*(uint64_u *)v181;
            *(uint8_t *)&local_778[87] = 1;
            sub_145302dc0(&local_778[112], ((struct s_1400016d0_33 *)(v182)));
            *(uint32_u *)&local_778[192] = *(uint32_u *)(*(uint64_u *)(v180->f0x38_64 + 104) + 8);
            if ((uint8_t)sub_142518fe0(((struct s_141c581a0_0 *)(local_778)), 0, 0) == 0) {
                v175 = (struct s_143bff6d0_32 *)(((uint64_t)r13 & 0xffffffffffffff00) | 1);
            } else {
                *(uint8_t *)(*(uint64_u *)&local_888[72] + 124) = 1;
                v175 = v56;
            }
            *(uint64_u *)&local_778[196] = 8;
            v183 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_778[112]));
            if (v183 != NULL) {
                sub_1450cb0e0(v183, &local_778[112]);
            }
            *(uint64_u *)&local_778[112] = 0;
            v184 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_778[48]));
            if (v184 != NULL) {
                sub_1450cb0e0(v184, &local_778[48]);
            }
            *(uint64_u *)&local_778[48] = 0;
            a1 = ((struct s_143bff6d0_0 *)(*(ptr_u *)&local_888[72]));
            v185 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_778[40]));
            if (v185 != NULL) {
                sub_1450cb0e0(v185, &local_778[40]);
            }
            *(uint64_u *)&local_778[40] = 0;
            v186 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_778[32]));
            if (v186 != NULL) {
                sub_1450cb0e0(v186, &local_778[32]);
            }
            v110 = (struct s_143bff6d0_33 *)a1->f0x38_64;
            a2 = *(uint64_u *)&local_888[56];
            xmm4 = __clobbered_xmm4;
        } else {
            v175 = (struct s_143bff6d0_32 *)(uint64_t)(uint32_t)(uint64_t)v5;
        }
        v187 = v110->f0x94_32;
        if (__builtin_expect(!!(v187 != 0), 1)) {
            if (a1->f0x7d_8 == 0) {
                a1->f0x7d_8 = 1;
                v188 = (uint64_t)v187 * 56;
                *(uint8_t *)&local_888[87] = (uint8_t)(uint64_t)v175;
                *(uint32_u *)&local_828[12] = v109;
                v189 = (struct s_143bff6d0_32 *)v110->f0x98_64;
                v190 = 0;
                v191 = 0;
                for (;;) {
                    v192 = f32_max_x86(as_f32((uint32_t)v190), *(float_u *)(((char *)((void *)v189)) + v191 + 12));
                    v191 = v191 + 56;
                    if (v188 != v191) {
                        v190 = insert128(v190, as_u32(v192), 0, 32);
                    } else {
                        break;
                    }
                }
                local_278 = *(uint128_t *)(a2 + 112);
                sub_144dc3790(&local_278, local_7f8);
                v193 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
                local_1c8 = *(uint128_t *)local_7f8;
                v194 = (uint32_t)sub_144f8d270(v193, &local_1c8, insert128(v190, as_u32(v192 + 1.0f), 0, 32), local_1b8, 4, 0);
                if (v194 != 0) {
                    v195 = *(uint128_t *)local_7f8;
                    *(uint64_u *)&local_828[40] = v194;
                    *(ptr_u *)&local_828[32] = &local_2d8;
                    *(ptr_u *)&local_828[24] = &local_778[256];
                    v196 = 0;
                    do {
                        v175 = (struct s_143bff6d0_32 *)(*(uint64_u *)(*(uint64_u *)(local_888 + (v196 << 4) + 1744) - 32) & 0xfffffffffffffff0);
                        if (v175 == NULL) goto continue_b240;
                        v197 = (struct s_143bff6d0_33 *)a1->f0x38_64;
                        v198 = v197->f0x94_32;
                        if (v198 == 0) goto continue_b240;
                        v199 = (struct s_143bff6d0_32 *)v197->f0x98_64;
                        *(uint64_u *)&local_828[16] = v196;
                        v200 = 3.4028235e38f;
                        v56 = NULL;
                        v201 = (uint64_t)v198 * 56;
                        do {
                            if (v199->f0x4_32 == 0) {
                                v202 = v195;
                            } else {
                                v203 = (struct s_1400746e0_0 *)VCALL(a2, 21)(a2);
                                if (v203 == NULL) {
                                    v202 = v195;
                                } else {
                                    *(uint32_u *)local_3d8 = 0xffffffff;
                                    if (__builtin_expect(!!((uint8_t)sub_1400746e0(v203, v199->f0x4_32, local_3d8) == 0), 0)) {
                                        v202 = v195;
                                    } else {
                                        sub_144fb4f10(v203, local_778, *(uint32_u *)local_3d8);
                                        v202 = *(uint128_t *)local_778;
                                    }
                                }
                            }
                            local_7d8 = *(uint128_t *)(((char *)((void *)v175)) + 112);
                            sub_144dc3790(&local_7d8, local_778);
                            v204 = v199->f0x0_32;
                            if (v204 != 0) {
                                v205 = (struct s_1400746e0_0 *)class_1462e6510__vf21((struct class_1462e6510 *)v175);
                                if (v205 != NULL) {
                                    *(uint32_u *)local_3d8 = 0xffffffff;
                                    if ((uint8_t)sub_1400746e0(v205, v204, local_3d8) != 0) {
                                        sub_144fb4f10(v205, local_778, *(uint32_u *)local_3d8);
                                    }
                                }
                            }
                            xmm9 = v_fsub32x4(v202, *(uint128_u *)local_778);
                            v206 = v199->f0xc_f32;
                            v207 = v_shuffle32x4(v_fmul32x4(xmm9, xmm9), 0, 0, 1, 2, 7);
                            v208 = v_fadd32x4(v_shuffle32x4(v207, v207, 0, 2, 4, 6), v_shuffle32x4(v207, v207, 1, 3, 5, 7));
                            if (v206 * v206 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v208, v208, 0, 2, 4, 6), v_shuffle32x4(v208, v208, 1, 3, 5, 7)))) {
                                v209 = sub_140440d80(((struct s_1400016d0_33 *)(v175)));
                                v210 = as_f32((uint32_t)sub_144f7b090(xmm9, v_shuffle32x4(xmm9, xmm9, 1, 1, 3, 3))) - as_f32((uint32_t)v209);
                                v211 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v210), 0x40490fdb, 0xc0490fdb));
                                v212 = fmodf(v211 + v210, 6.2831855f);
                                v213 = as_f32((uint32_t)v212) - v211;
                                v214 = f32_fma(-0.017453292f, v199->f0x8_f32, as_f32((uint32_t)v_select32x4(insert128(v212, (uint32_t)-(int32_t)(v213 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v212, as_u32(v213), 0, 32))));
                                xmm9 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v214), 0x40490fdb, 0xc0490fdb);
                                v215 = fmodf(as_f32((uint32_t)xmm9) + v214, 6.2831855f);
                                v216 = as_f32((uint32_t)v215) - as_f32((uint32_t)xmm9);
                                v217 = as_f32((uint32_t)v_select32x4(insert128(v215, (uint32_t)-(int32_t)(v216 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v215, as_u32(v216), 0, 32) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
                                v56 = v200 > v217 ? v199 : v56;
                                v200 = f32_min_x86(v217, v200);
                            }
                            v199 = ((struct s_143bff6d0_32 *)(((char *)((void *)v199)) + 56));
                            v201 = v201 - 56;
                        } while (v201 != 0);
                        if (v56 == NULL) {
                            v196 = *(uint64_u *)&local_828[16];
                            goto continue_b240;
                        }
                        sub_141564c90(((struct s_1400016d0_33 *)(v175)), v56->f0x10_32, v56->f0x14_32, v56->f0x18_32, v56->f0x1c_8, 0, 0);
                        v218 = v56->f0x24_32;
                        if (v218 != 0) {
                            v219 = v175->f0x9c_32;
                            v220 = sub_144e6ea40(v219);
                            v221 = v220 == 0;
                            if (v221) {
                                v222 = NULL;
                            } else {
                                v222 = (struct s_1431d2b50_0 *)sub_144e6e9f0(((void *)(v220)));
                            }
                            v223 = (void *)v56->f0x28_64;
                            v224 = ((uint64_t)(sub_144d9f7c0(v219)));
                            v225 = (void *)(v224 + 8144);
                            if (v221) {
                                if (v224 != 0) {
                                    v226 = (uint64_t)v218 << 3;
                                    v227 = 0;
                                    do {
                                        if (*(uint32_u *)(((char *)(v223)) + v227) != 0) {
                                            sub_140a00ca0(((struct s_140030170_0 *)(v225)));
                                            sub_140bd3520(((struct s_140030170_0 *)(v225)));
                                            sub_140fc8c50(((struct s_140030170_0 *)(v225)));
                                            sub_140437dc0(((struct s_140030170_0 *)(v225)));
                                        }
                                        v227 = v227 + 8;
                                    } while (v226 != v227);
                                }
                            } else {
                                *(uint64_u *)&local_888[88] = v220;
                                v228 = (uint64_t)v218 << 3;
                                v229 = 0;
                                do {
                                    v230 = ((char *)(v223)) + v229;
                                    v231 = *(uint32_u *)v230;
                                    if (v231 == 0) goto continue_b225;
                                    sub_140c5aec0(((void *)(*(uint64_u *)&local_888[88])), v231, 1, f32_to_i64_trunc(1000.0f * *(float_u *)(((char *)(v230)) + 4)));
                                    if (v222 != NULL) {
                                        sub_1431d2b50(v222, *(uint32_u *)v230);
                                    }
                                    if (v224 != 0) {
                                        sub_140a00ca0(((struct s_140030170_0 *)(v225)));
                                        sub_140bd3520(((struct s_140030170_0 *)(v225)));
                                        sub_140fc8c50(((struct s_140030170_0 *)(v225)));
                                        sub_140437dc0(((struct s_140030170_0 *)(v225)));
                                    }
                                continue_b225:
                                    v229 = v229 + 8;
                                } while (v228 != v229);
                            }
                        }
                        v232 = v56->f0x30_32;
                        if (v232 != 0) {
                            if ((uint8_t)sub_144da28f0(v175->f0x9c_32) != 0) {
                                sub_140b2cb00(v232, 16, 0, 1.0f, 0);
                            }
                        }
                        ((struct class_1462a10f0 *)((struct class_1462a10f0 *)local_778))->ctor_2(((struct s_1400016d0_33 *)(v175)));
                        sub_140dbdf50(((struct s_140185da0_0 *)(local_120)));
                        sub_140dbe000(((struct class_14625c0a0 *)(local_778)), ((struct s_140057960_0 *)(local_120)));
                        ((struct class_1462a0b80 *)((struct class_1462a0b80 *)local_3d8))->ctor_2(((struct s_1400016d0_33 *)(v175)));
                        sub_140dbdf50(((struct s_140185da0_0 *)(local_158)));
                        sub_140dbe000(((struct class_14625c0a0 *)(local_3d8)), ((struct s_140057960_0 *)(local_158)));
                        a2 = *(uint64_u *)&local_888[56];
                        *(ptr_u *)local_3d8 = (void *)&g_1467149b0;
                        v233 = (struct s_1450cb0e0_0 *)local_2d8;
                        if (v233 != NULL) {
                            sub_1450cb0e0(v233, ((void *)(*(uint64_u *)&local_828[32])));
                        }
                        local_2d8 = 0;
                        ((struct class_146209880 *)((struct class_146209880 *)local_3d8))->dtor();
                        a1 = ((struct s_143bff6d0_0 *)(*(ptr_u *)&local_888[72]));
                        v196 = *(uint64_u *)&local_828[16];
                        *(ptr_u *)local_778 = (void *)&g_1467149b0;
                        v234 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_778[256]));
                        if (v234 != NULL) {
                            sub_1450cb0e0(v234, ((void *)(*(uint64_u *)&local_828[24])));
                        }
                        *(uint64_u *)&local_778[256] = 0;
                        ((struct class_146209880 *)((struct class_146209880 *)local_778))->dtor();
                    continue_b240:
                        v196 = v196 + 1;
                    } while (v196 != *(uint64_u *)&local_828[40]);
                }
                v110 = (struct s_143bff6d0_33 *)a1->f0x38_64;
                v109 = *(uint32_u *)&local_828[12];
                xmm4 = __clobbered_xmm4;
                v175 = (struct s_143bff6d0_32 *)(((uint64_t)v175 & 0xffffffffffffff00) | *(uint8_t *)&local_888[87]);
            }
        }
        v235 = (struct s_143bff6d0_66 *)v110->f0x88_64;
        if (v235 != NULL) {
            if (*(uint8_t *)(*(uint64_u *)&local_888[64] + 50) == 0 && v235->f0x0_32 != 0) {
                *(uint8_t *)(*(uint64_u *)&local_888[64] + 50) = 1;
                v236 = *(v256_u *)(a2 + 64);
                v237 = *(v256_u *)(a2 + 96);
                *(v256_u *)&local_3d8[32] = v237;
                *(v256_u *)local_3d8 = v236;
                if (v235->f0x50_32 != 0) {
                    *(uint32_u *)local_778 = 0xffffffff;
                    v238 = (struct s_1400746e0_0 *)VCALL(a2, 21)(a2, trunc128_256(v237));
                    if (v238 != NULL) {
                        if ((uint8_t)sub_1400746e0(v238, *(uint32_u *)(*(uint64_u *)(a1->f0x38_64 + 136) + 80), local_778) != 0) {
                            sub_144ec07b0(v238, *(uint32_u *)local_778, local_3d8);
                        }
                    }
                    v110 = (struct s_143bff6d0_33 *)a1->f0x38_64;
                    v235 = (struct s_143bff6d0_66 *)v110->f0x88_64;
                }
                v239 = *(uint128_t *)&local_3d8[48];
                v240 = *(uint128_t *)local_3d8;
                v241 = *(uint128_t *)&local_3d8[16];
                v242 = v235->f0x34_32;
                v243 = *(uint128_t *)&local_3d8[32];
                v244 = v235->f0x38_32;
                v245 = v235->f0x44_32;
                v246 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v239, v239, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                v247 = v235->f0x30_32;
                v248 = v235->f0x40_32;
                v249 = v235->f0x48_32;
                *(uint64_u *)local_778 = 0;
                *(uint32_u *)&local_778[8] = 0x1ffff;
                v250 = v_fmuladd32x4(v243, v_shuffle32x4(v249, v249, 0, 0, 0, 0), v_fmuladd32x4(v241, v_shuffle32x4(v245, v245, 0, 0, 0, 0), v_fmul32x4(v_shuffle32x4(v248, v248, 0, 0, 0, 0), v240)));
                *(uint128_t *)&local_778[16] = 0;
                *(uint16_u *)&local_778[32] = 255;
                *(uint8_t *)&local_778[34] = 0;
                v251 = v_shuffle32x4(v_fmul32x4(v250, v250), 0, 0, 1, 2, 7);
                v252 = v_fadd32x4(v_shuffle32x4(v251, v251, 0, 2, 4, 6), v_shuffle32x4(v251, v251, 1, 3, 5, 7));
                v253 = v_fadd32x4(v_shuffle32x4(v252, v252, 0, 2, 4, 6), v_shuffle32x4(v252, v252, 1, 3, 5, 7));
                v254 = rsqrtps(v253);
                v255 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v254, v254), v253), u128(0x3f0000003f000000, 0x3f0000003f000000)), v254, v254), v250);
                v256 = *(v256_t *)&g_146175ea0;
                v257 = v_select32x4(v_fcmp_olt32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v253), v255, u128(0xbf800000, 0x0));
                *(uint128_u *)&local_778[40] = v_eq32x4(v255, v255);
                *(uint64_u *)&local_778[56] = 0xffffffff00000000;
                *(v256_u *)&local_778[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_778[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_778[128] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_778[160] = 0xffffffff;
                *(uint16_u *)&local_778[164] = 0xffff;
                *(v256_u *)&local_778[168] = v256;
                *(uint64_u *)&local_778[200] = 0x3f800000;
                *(uint64_u *)&local_778[208] = 0x3f800000bf800000;
                *(uint128_u *)&local_778[216] = 0;
                *(uint64_u *)&local_778[232] = 0;
                *(uint64_u *)&local_778[240] = 0x3f8000003e4ccccd;
                *(uint64_u *)&local_778[248] = 0x3f80000040a00000;
                *(uint64_u *)&local_778[256] = 0x3f8000003f19999a;
                *(uint16_u *)&local_778[264] = 0;
                *(uint64_u *)&local_778[268] = 0xffffffffffffffff;
                *(uint64_u *)&local_778[276] = 0xffffffff;
                *(uint16_u *)&local_778[284] = 257;
                *(uint16_u *)&local_778[290] = 0;
                *(uint32_u *)&local_778[286] = 0;
                *(uint8_t *)&local_778[292] = 1;
                *(uint32_u *)&local_778[293] = 0;
                v258 = (struct s_143bff6d0_66 *)v110->f0x88_64;
                *(uint32_u *)local_778 = v258->f0x0_32;
                *(uint128_t *)&local_778[64] = v_fmuladd32x4(v243, v_shuffle32x4(v244, v244, 0, 0, 0, 0), v_fmuladd32x4(v241, v_shuffle32x4(v242, v242, 0, 0, 0, 0), v_fmuladd32x4(v240, v_shuffle32x4(v247, v247, 0, 0, 0, 0), v_fmuladd32x4(v_shuffle64x2(v246, v246, 1, 3), 0x4200000042000000, v239))));
                *(uint128_t *)&local_778[128] = *(uint128_t *)(((char *)((void *)v258)) + 16);
                *(uint128_t *)&local_778[112] = v257;
                local_288 = v257;
                sub_140b6e090(local_1b8, &local_288);
                *(uint128_t *)&local_778[80] = *(uint128_t *)local_1b8;
                v259 = *(uint128_t *)&local_778[80];
                v260 = v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v257, v257, 2, 0, 5, 7)), v_shuffle32x4(v259, v259, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v259, v259, 2, 0, 5, 7), v_shuffle32x4(v257, v257, 1, 2, 4, 7)));
                v261 = v_shuffle32x4(v_fmul32x4(v260, v260), 0, 0, 1, 2, 7);
                v262 = v_fadd32x4(v_shuffle32x4(v261, v261, 0, 2, 4, 6), v_shuffle32x4(v261, v261, 1, 3, 5, 7));
                v263 = v_fadd32x4(v_shuffle32x4(v262, v262, 0, 2, 4, 6), v_shuffle32x4(v262, v262, 1, 3, 5, 7));
                v264 = rsqrtps(v263);
                *(uint128_t *)&local_778[96] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v264, v264), v263), u128(0x3f0000003f000000, 0x3f0000003f000000)), v264, v264), v260);
                v265 = *(uint32_u *)(*(uint64_u *)(a1->f0x38_64 + 136) + 32);
                v266 = (float)(int32_t)((v265 >> 16) & 0xff);
                v267 = v266 * 0.003921569f;
                if (0.0f >= v267) {
                    v268 = 0;
                } else if (0.04045f >= v267) {
                    v268 = insert128(xmm9, as_u32(v266 * 0.000303527f), 0, 32);
                } else if (!(1.0f >= v267)) {
                    v268 = 0x3f800000;
                } else {
                    v268 = powf(f32_fma(v266, 0.003717127f, 0.052132703f), 2.4f);
                }
                v269 = (float)(int32_t)(uint32_t)(uint8_t)(v265 >> 8);
                v270 = v269 * 0.003921569f;
                if (0.0f >= v270) {
                    v271 = 0;
                } else if (0.04045f >= v270) {
                    v271 = insert128(xmm9, as_u32(v269 * 0.000303527f), 0, 32);
                } else if (!(1.0f >= v270)) {
                    v271 = 0x3f800000;
                } else {
                    v271 = powf(f32_fma(v269, 0.003717127f, 0.052132703f), 2.4f);
                }
                v272 = (float)(int32_t)(uint32_t)(uint8_t)v265;
                v273 = v272 * 0.003921569f;
                if (0.0f >= v273) {
                    v274 = 0.0f;
                } else if (0.04045f >= v273) {
                    v274 = v272 * 0.000303527f;
                } else if (!(1.0f >= v273)) {
                    v274 = 1.0f;
                } else {
                    v274 = as_f32((uint32_t)as_u128(powf(f32_fma(v272, 0.003717127f, 0.052132703f), 2.4f)));
                }
                v275 = f32_to_i32_trunc((float)(int32_t)(v265 >> 24) + 0.5f);
                v276 = v275 > 254 ? 255 : v275;
                v277 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v268), 0.5f));
                v278 = f32_to_i32_trunc(f32_fma(255.0f, as_f32((uint32_t)v271), 0.5f));
                v279 = f32_to_i32_trunc(f32_fma(255.0f, v274, 0.5f));
                v280 = v277 > 254 ? 255 : v277;
                v281 = v278 > 254 ? 255 : v278;
                v282 = v279 < 255 ? v279 : 255;
                *(uint32_u *)&local_778[160] = ((~(v276 >> 31) & v276) << 24) | (((~(v280 >> 31) & v280) << 16) | ((~(v281 >> 31) & v281) << 8) | (~(v282 >> 31) & v282));
                *(uint8_t *)&local_778[34] = 0;
                *(uint16_u *)&local_778[32] = 8;
                *(uint64_u *)&local_778[144] = 0x3f8000003f800000;
                *(uint64_u *)&local_778[152] = 0x3f8000003f800000;
                *(uint64_u *)&local_778[184] = 0x4170000000000000;
                *(uint32_u *)&local_778[284] = 257;
                v283 = *(uint8_t *)(a2 + 48);
                v284 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v283 << 3))));
                v285 = (uint32_t)((a2 - v284->f0x0_64) / v284->f0x8_32) & 0x1ffff;
                *(uint32_u *)&local_778[8] = (((uint32_t)v283 & 0x1f) << 17) | v285 | ((*(uint32_u *)(v284->f0x28_64 + ((uint64_t)v285 << 2)) << 5) & 0xffc00000);
                *(uint8_t *)&local_778[282] = 1;
                *(uint8_t *)&local_778[288] = 1;
                sub_140f770d0(((struct s_140f770d0_0 *)(local_778)), 0);
                v286 = (struct class_1463dde30 *)sub_144fab510();
                v287 = *(uint16_u *)&local_778[164];
                if (v287 <= 8963) {
                    v288 = ((uint64_t)v287 << 1) + (uint64_t)g_149e4a210;
                    v289 = atomic_add16(v288, 0xffff);
                    if (v289 == 1) {
                        sub_1400b2470(v286, v287);
                    }
                }
                v110 = (struct s_143bff6d0_33 *)a1->f0x38_64;
                xmm4 = __clobbered_xmm4;
            }
        }
        v290 = (struct s_143bff6d0_71 *)v110->f0xc0_64;
        if (v290 != NULL) {
            if (a1->f0x7e_8 == 0) {
                a1->f0x7e_8 = 1;
                if (((uint32_t)28 >> (*(uint32_u *)(a2 + 48) & 0x1f)) & 1) {
                    v291 = *(uint32_u *)(a2 + 156);
                    if ((uint8_t)sub_144dd11b0(v291) != 0) {
                        v292 = (struct s_143bff6d0_72 *)sub_144de6230(v291);
                        if (v292 != NULL) {
                            v293 = v292->f0x30_8;
                            if (v293 == 2) {
                                v294 = v292;
                                v292 = NULL;
                            } else {
                                if (v293 != 3) goto L_b341;
                                v294 = (struct s_143bff6d0_72 *)sub_1452e6fb0(((struct s_1400016d0_33 *)(v292)), 1, 1);
                                if (v294 == NULL) {
                                    a2 = *(uint64_u *)&local_888[56];
                                    goto L_b341;
                                }
                            }
                            v295 = (void *)v294->f0x28_64;
                            if (v295 != NULL) {
                                v296 = (struct s_143bff6d0_76 *)sub_144f56f90(v295);
                                if (v296 != NULL) {
                                    v297 = v290->f0x0_32;
                                    v298 = (float)(int32_t)((v297 >> 16) & 0xff);
                                    v299 = v298 * 0.003921569f;
                                    if (0.0f >= v299) {
                                        v300 = 0.0f;
                                    } else if (0.04045f >= v299) {
                                        v300 = v298 * 0.000303527f;
                                    } else if (!(1.0f >= v299)) {
                                        v300 = 1.0f;
                                    } else {
                                        v300 = as_f32((uint32_t)as_u128(powf(f32_fma(v298, 0.003717127f, 0.052132703f), 2.4f)));
                                        xmm4 = __clobbered_xmm4;
                                    }
                                    v301 = (float)(int32_t)(uint32_t)(uint8_t)(v297 >> 8);
                                    v302 = v301 * 0.003921569f;
                                    if (0.0f >= v302) {
                                        v303 = 0;
                                    } else if (0.04045f >= v302) {
                                        v303 = insert128(xmm4, as_u32(v301 * 0.000303527f), 0, 32);
                                    } else if (!(1.0f >= v302)) {
                                        v303 = 0x3f800000;
                                    } else {
                                        v303 = powf(f32_fma(v301, 0.003717127f, 0.052132703f), 2.4f);
                                        xmm4 = __clobbered_xmm4;
                                    }
                                    v304 = (float)(int32_t)(uint32_t)(uint8_t)v297;
                                    v305 = v304 * 0.003921569f;
                                    if (0.0f >= v305) {
                                        v306 = 0;
                                    } else if (0.04045f >= v305) {
                                        v306 = insert128(xmm4, as_u32(v304 * 0.000303527f), 0, 32);
                                    } else if (!(1.0f >= v305)) {
                                        v306 = 0x3f800000;
                                    } else {
                                        v306 = powf(f32_fma(v304, 0.003717127f, 0.052132703f), 2.4f);
                                    }
                                    v307 = f32_to_i32_trunc(f32_fma(v300, 255.0f, 0.5f));
                                    v308 = v307 < 255 ? v307 : 255;
                                    v296->f0x154_64 = v_fmul32x4(v_sitof32x4(v_smax32x4(v_smin32x4(v_ftosi_rtz32x4(v_fmuladd32x4(v_shuffle32x4(v306, v303, 0, 4, 2, 3), u128(0x437f0000437f0000, 0x437f0000437f0000), u128(0x3f0000003f000000, 0x3f0000003f000000))), u128(0xff000000ff, 0xff000000ff)), 0)), u128(0x3b8080813b808081, 0x3b8080813b808081));
                                    v296->f0x15c_f32 = (float)(int32_t)((uint32_t)(~(v308 >> 31) & v308) & 0xff) * 0.003921569f;
                                    ((int8_t (*)(FD_ANYARGS))sub_1450b6bd0)(v296, __noarg);
                                    v110 = (struct s_143bff6d0_33 *)a1->f0x38_64;
                                }
                            }
                            v309 = (struct s_143d3b440_0 *)sub_144ec8c40(v294->f0x9c_32);
                            if (v309 == NULL) {
                                a2 = *(uint64_u *)&local_888[56];
                            } else {
                                v310 = *(uint32_u *)(v110->f0xc0_64 + 4);
                                local_298 = *(uint128_t *)(*(uint64_u *)&local_888[56] + 112);
                                sub_144dc3790(&local_298, local_1d8);
                                sub_143d3b440(v309, ((struct s_14001b020_1 *)(local_1d8)), v310, 1);
                                v110 = (struct s_143bff6d0_33 *)a1->f0x38_64;
                                if (v292 == NULL) {
                                    a2 = *(uint64_u *)&local_888[56];
                                } else {
                                    a2 = *(uint64_u *)&local_888[56];
                                    if (v110->f0x70_64 != 0) {
                                        sub_142af3ee0(((struct s_1400016d0_33 *)(v294)), ((struct s_1400016d0_33 *)(v292)));
                                        v110 = (struct s_143bff6d0_33 *)a1->f0x38_64;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    L_b341:
        if (v110->f0xc8_64 == 0) {
            v311 = (uint32_t)(uint64_t)v175;
            v312 = ((struct s_143bff6d0_77 *)(*(ptr_u *)&local_888[64]));
        } else {
            v312 = ((struct s_143bff6d0_77 *)(*(ptr_u *)&local_888[64]));
            v313 = (struct s_143bff6d0_78 *)v312->f0x20_64;
            if (v313 == NULL) {
                *(uint16_u *)local_778 = 0;
                *(uint8_t *)&local_778[2] = 1;
                *(v256_u *)&local_778[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_778[40] = v256(0, 0, 0, 0);
                *(uint16_u *)&local_778[72] = 0;
                *(v256_u *)&local_778[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_778[112] = 0;
                *(v256_u *)&local_778[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_778[120] = v256(0, 0, 0, 0);
                *(v256_u *)&local_778[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_778[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_778[226] = v256(0, 0, 0, 0);
                sub_143bfe750(local_778, ((struct s_1400016d0_33 *)(a2)));
                v314 = ((struct s_143bff6d0_79 *)(*(ptr_u *)(a1->f0x38_64 + 200)));
                v315 = v314->f0x4_32;
                if (v315 == 0) {
                    v312 = ((struct s_143bff6d0_77 *)(*(ptr_u *)&local_888[64]));
                    v313 = (struct s_143bff6d0_78 *)v312->f0x20_64;
                } else {
                    v316 = (void *)v314->f0x8_64;
                    v317 = (uint64_t)v315 << 4;
                    do {
                        v318 = ((char *)(v316)) + 8;
                        v319 = *(ptr_u *)v318;
                        if (v319 == NULL) goto continue_b348;
                        v320 = ((struct class_146600350 *)(*(ptr_u *)v316));
                        if (v320 != NULL) {
                            if ((uint8_t)sub_14519fae0(v320, ((struct s_1400704c0_1 *)(local_778))) == 0) goto continue_b348;
                            v319 = *(ptr_u *)v318;
                        }
                        v321 = (struct s_140118360_2 *)VCALL(v319, 3)(v319);
                        v313 = (struct s_143bff6d0_78 *)sub_141153a10(((void *)(*(uint64_u *)v318)), v321);
                        v312 = ((struct s_143bff6d0_77 *)(*(ptr_u *)&local_888[64]));
                        v312->f0x20_64 = (uint64_t)v313;
                        a1->f0x7f_8 = 1;
                        goto L_b352;
                    continue_b348:
                        v316 = ((char *)(v316)) + 16;
                        v317 = v317 - 16;
                    } while (v317 != 0);
                    v312 = ((struct s_143bff6d0_77 *)(*(ptr_u *)&local_888[64]));
                    v313 = (struct s_143bff6d0_78 *)v312->f0x20_64;
                }
            L_b352:
                if (v313 == NULL) goto L_b394;
            }
            if (a1->f0x7f_8 == 1) {
                if (a1->f0x80_8 == 0) {
                    v322 = ((struct s_143bff6d0_80 *)(*(ptr_u *)&local_888[56]));
                    a1->f0x80_8 = 1;
                    if (((uint32_t)28 >> (v322->f0x30_32 & 0x1f)) & 1) {
                        v323 = *(uint32_u *)(*(uint64_u *)&local_888[56] + 156);
                        if ((uint8_t)sub_144dd11b0(v323) != 0) {
                            v324 = (struct s_143bff6d0_82 *)sub_144de6230(v323);
                            if (v324 != NULL) {
                                v325 = v324->f0x30_8;
                                if (v325 == 2) {
                                    v326 = (struct s_143bff6d0_82 *)sub_144eb3750(v324->f0x9c_32);
                                    v327 = v324;
                                    v324 = v326;
                                } else {
                                    if (v325 != 3) goto L_b390;
                                    v328 = (struct s_143bff6d0_83 *)sub_144dd7540(v324->f0x9c_32);
                                    if (v328 == NULL) goto L_b390;
                                    if ((uint8_t)sub_14501bf10(v328) == 0) goto L_b390;
                                    if ((v328->f0x10_8 & 0x20) == 0) {
                                        v327 = NULL;
                                    } else {
                                        v327 = (struct s_143bff6d0_82 *)v328->f0x898_64;
                                    }
                                }
                                if (((v327 == NULL) | (v324 == NULL)) == 0) {
                                    if (!(v313->f0xc_f32 >= 0.0f)) {
                                        v329 = ((struct s_143bff6d0_85 *)(*(ptr_u *)&local_888[64]));
                                    } else {
                                        v330 = (struct s_143bff6d0_84 *)sub_144da10f0(v324->f0x9c_32);
                                        if (v330 == NULL) {
                                            v329 = ((struct s_143bff6d0_85 *)(*(ptr_u *)&local_888[64]));
                                        } else {
                                            v331 = (void *)sub_144eb7510(((struct class_146628a10 *)(v330->f0x650_64)), 156);
                                            v329 = ((struct s_143bff6d0_85 *)(*(ptr_u *)&local_888[64]));
                                            if (v331 != NULL) {
                                                v332 = *(ptr_u *)v331;
                                                VTCALL(v332, 133)(v331, v332);
                                                v313 = (struct s_143bff6d0_78 *)v329->f0x20_64;
                                            }
                                        }
                                    }
                                    v333 = v313->f0x10_f32;
                                    if (v333 > 0.0f) {
                                        v334 = (struct s_143bff6d0_86 *)sub_1400f7490(v327->f0x9c_32);
                                        if (v334 != NULL) {
                                            v334->f0x28_32 = (uint32_t)f32_to_i64_trunc(v333 * 1000.0f) + *(uint32_u *)&g_14abbef40;
                                        }
                                    }
                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v313, 1))(v313, 0)   == 0) {
                                        v335 = (struct s_143bff6d0_78 *)v329->f0x20_64;
                                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v335, 1))(v335, 1)   != 0) {
                                            v336 = *(uint64_u *)&g_146df5b88;
                                            *(uint32_u *)&local_778[24] = 0;
                                            *(uint16_u *)&local_778[33] = 256;
                                            v337 = (uint64_t)(uint32_t)v336 * 0x5cdcfaa7 + (v336 >> 32);
                                            *(uint128_t *)local_778 = *(uint128_u *)&v335->f0x18_32;
                                            v338 = v335->f0x28_64;
                                            v339 = (uint64_t)(uint32_t)v337 * 0x5cdcfaa7 + (v337 >> 32);
                                            *(uint64_u *)&g_146df5b88 = v339;
                                            *(uint64_u *)&local_778[16] = v338;
                                            *(uint32_u *)&local_778[28] = 0xffffffff;
                                            *(uint8_t *)&local_778[32] = 1;
                                            *(uint8_t *)&local_778[35] = ((uint32_t)v339 & 0x7fff) < 0x3fff;
                                            sub_1459ac480(v327, ((struct s_1459ac480_1 *)(local_778)));
                                        }
                                    } else {
                                        v340 = (struct s_143bff6d0_87 *)sub_144ec2d10(v327->f0x9c_32);
                                        if (v340 != NULL) {
                                            v341 = *(uint64_u *)&g_146df5b88;
                                            v342 = v313->f0x1c_32;
                                            v343 = v313->f0x20_32;
                                            *(uint64_u *)local_778 = 0;
                                            v344 = (uint64_t)(uint32_t)v341 * 0x5cdcfaa7 + (v341 >> 32);
                                            v345 = (uint64_t)(uint32_t)v344 * 0x5cdcfaa7 + (v344 >> 32);
                                            *(uint64_u *)&g_146df5b88 = v345;
                                            v346 = f32_to_i32_trunc((float)(int32_t)(v343 - v342 + 1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v344 & 0x7fff)) + v342;
                                            v347 = *(uint32_u *)&g_14abbef40;
                                            *(uint32_u *)&local_778[56] = v313->f0x18_32;
                                            v348 = v346 == 0;
                                            if (!v348) {
                                                v349 = v313->f0x24_64;
                                                v350 = v313->f0x38_f32;
                                                v351 = v313->f0x34_f32;
                                                v352 = v_fsub32x4((uint128_t)v313->f0x2c_64, v349);
                                                v353 = v313->f0x40_f32 - v350;
                                                v354 = v313->f0x3c_f32 - v351;
                                                v355 = 1.0f / (float)(int64_t)(uint64_t)(v346 - 1);
                                                v356 = 0;
                                                v357 = *(uint32_u *)(g_14615d3c8 + ((uint64_t)(((uint32_t)v345 & 0x7fff) < 0x3fff) << 2));
                                                do {
                                                    if (v346 == 1) {
                                                        v358 = 0.0f;
                                                    } else {
                                                        v358 = (float)(int64_t)(uint64_t)(uint32_t)v356 * v355;
                                                    }
                                                    v359 = v_fmuladd32x4(v352, v_shuffle32x4((uint128_t)as_u32(v358), (uint128_t)as_u32(v358), 0, 0, 0, 0), v349);
                                                    v360 = (uint64_t)(uint32_t)v345 * 0x5cdcfaa7 + (v345 >> 32);
                                                    v345 = (uint64_t)(uint32_t)v360 * 0x5cdcfaa7 + (v360 >> 32);
                                                    v361 = f32_fma(v354, v358, v351);
                                                    v362 = v347 + (uint32_t)f32_to_i64_trunc(f32_fma((float)(int32_t)((uint32_t)v360 & 0x7fff), (as_f32((uint32_t)v_shuffle32x4(v359, v359, 1, 1, 3, 3)) - as_f32((uint32_t)v359)) * 3.051851e-5f, as_f32((uint32_t)v359)) * 1000.0f);
                                                    v363 = v356 + 1;
                                                    v364 = (uint64_t)local_888 + (v356 << 3);
                                                    *(float_u *)(v364 + 280) = f32_fma((float)(int32_t)((uint32_t)v345 & 0x7fff) * 3.051851e-5f, f32_fma(v353, v358, v350) - v361, v361) * as_f32((uint32_t)v357);
                                                    *(uint32_u *)(v364 + 284) = v362;
                                                    v356 = v363;
                                                    v347 = v362;
                                                    v357 = v357 ^ u128(0x8000000080000000, 0x8000000080000000);
                                                } while (v346 != v356);
                                                *(uint64_u *)&g_146df5b88 = v345;
                                            }
                                            v365 = (struct s_143bff6d0_88 *)v340->f0xe0_64;
                                            if (v365 != NULL) {
                                                v366 = v365->f0xc_32;
                                                if (v366 != 0) {
                                                    v367 = (uint64_t)v366 << 3;
                                                    v368 = 0;
                                                    do {
                                                        v369 = ((struct s_143bff6d0_89 *)(*(ptr_u *)(((char *)((void *)v365)) + v368 + 16)));
                                                        if (v369 == NULL) goto continue_b387;
                                                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v369, 0))(v369, 0x2db911e1)   != 0) {
                                                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v369, 0))(v369, 0x2db911e1)   != 0) goto L_b475;
                                                            goto L_b468;
                                                        }
                                                    continue_b387:
                                                        v368 = v368 + 8;
                                                    } while (v367 != v368);
                                                }
                                            L_b468:
                                                v370 = v365->f0xc_32;
                                                if (v370 == 0) goto L_b390;
                                                v371 = (uint64_t)v370 << 3;
                                                v372 = 0;
                                                do {
                                                    v369 = ((struct s_143bff6d0_89 *)(*(ptr_u *)(((char *)((void *)v365)) + v372 + 16)));
                                                    if (v369 == NULL) goto continue_b472;
                                                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v369, 0))(v369, 0xad173297)   != 0) {
                                                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v369, 0))(v369, 0xad173297)   == 0) goto L_b390;
                                                        goto L_b475;
                                                    }
                                                continue_b472:
                                                    v372 = v372 + 8;
                                                } while (v371 != v372);
                                                goto L_b390;
                                            L_b475:
                                                v369->f0x9c_32 = 0;
                                                if (v348) {
                                                    a1 = ((struct s_143bff6d0_0 *)(*(ptr_u *)&local_888[72]));
                                                    v369->f0xd0_32 = *(uint32_u *)&local_778[56];
                                                } else {
                                                    v373 = (uint64_t)v346 << 3;
                                                    if (v369->f0x98_32 < v346) {
                                                        v369->f0x98_32 = v346;
                                                    }
                                                    memcpy(((char *)((void *)v369)) + 160, &local_778[8], v373);
                                                    v369->f0x9c_32 = v346;
                                                    a1 = ((struct s_143bff6d0_0 *)(*(ptr_u *)&local_888[72]));
                                                    v369->f0xd0_32 = *(uint32_u *)&local_778[56];
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            L_b390:
                if (a1->f0x81_8 == 0) {
                    v312 = ((struct s_143bff6d0_77 *)(*(ptr_u *)&local_888[64]));
                    v374 = *(float_u *)(v312->f0x20_64 + 8);
                    if (!(v374 >= 0.0f)) {
                        a2 = *(uint64_u *)&local_888[56];
                        goto L_b394;
                    }
                    a2 = *(uint64_u *)&local_888[56];
                    if (v374 > as_f32((uint32_t)v109)) {
                        v311 = ((uint64_t)v56 & 0xffffffffffffff00) | 1;
                        goto L_b424;
                    }
                    a1->f0x81_8 = 1;
                    if (!(((uint32_t)28 >> (*(uint32_u *)(a2 + 48) & 0x1f)) & 1)) goto L_b394;
                    v375 = *(uint32_u *)(a2 + 156);
                    if ((uint8_t)sub_144dd11b0(v375) == 0) goto L_b394;
                    v376 = (struct s_143bff6d0_90 *)sub_144de6230(v375);
                    if (v376 == NULL) goto L_b394;
                    v377 = v376->f0x30_8;
                    if (v377 == 2) {
                        v378 = (struct s_143bff6d0_90 *)sub_144eb3750(v376->f0x9c_32);
                    } else {
                        if (v377 != 3) goto L_b394;
                        v379 = (struct s_143bff6d0_91 *)sub_144dd7540(v376->f0x9c_32);
                        if (v379 == NULL) {
                            v311 = (uint32_t)(uint64_t)v175;
                            v312 = ((struct s_143bff6d0_77 *)(*(ptr_u *)&local_888[64]));
                            goto L_b424;
                        }
                        if ((uint8_t)sub_14501bf10(v379) == 0) {
                            v311 = (uint32_t)(uint64_t)v175;
                            v312 = ((struct s_143bff6d0_77 *)(*(ptr_u *)&local_888[64]));
                            goto L_b424;
                        }
                        if ((v379->f0x10_8 & 0x20) == 0) {
                            v380 = NULL;
                        } else {
                            v380 = (struct s_143bff6d0_90 *)v379->f0x898_64;
                        }
                        v378 = v376;
                        v376 = v380;
                        v312 = ((struct s_143bff6d0_77 *)(*(ptr_u *)&local_888[64]));
                    }
                    if (v378 == NULL || v376 == NULL) goto L_b394;
                    v381 = (struct s_143bff6d0_92 *)sub_144ec2d10(v376->f0x9c_32);
                    if (v381 == NULL) goto L_b394;
                    v382 = (struct s_143bff6d0_93 *)v381->f0xe0_64;
                    if (v382 == NULL) {
                        v311 = (uint32_t)(uint64_t)v175;
                        v312 = ((struct s_143bff6d0_77 *)(*(ptr_u *)&local_888[64]));
                        goto L_b424;
                    }
                    if (v376->f0xfa_8 != 8) {
                        v383 = v382->f0xc_32;
                        if (v383 != 0) {
                            v384 = (uint64_t)v383 << 3;
                            v385 = 0;
                            do {
                                v386 = *(ptr_u *)(((char *)((void *)v382)) + v385 + 16);
                                if (v386 == NULL) goto continue_b420;
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v386, 0))(v386, 0x6943205)   == 0) goto continue_b420;
                                if (((uint8_t (*)(FD_ANYARGS))VCALL(v386, 0))(v386, 0x6943205)   == 0) goto L_b483;
                                v387 = ((char *)(v386)) + 33;
                                *(uint8_t *)v387 = 1;
                                a1 = ((struct s_143bff6d0_0 *)(*(ptr_u *)&local_888[72]));
                                a2 = *(uint64_u *)&local_888[56];
                                v311 = (uint32_t)(uint64_t)v175;
                                goto L_b423;
                            continue_b420:
                                v385 = v385 + 8;
                            } while (v384 != v385);
                        }
                    }
                L_b483:
                    v388 = v382->f0xc_32;
                    if (v388 != 0) {
                        v389 = (uint64_t)v388 << 3;
                        v390 = 0;
                        do {
                            v391 = *(ptr_u *)(((char *)((void *)v382)) + v390 + 16);
                            if (v391 == NULL) goto continue_b487;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v391, 0))(v391, 0xc8ee2603)   == 0) goto continue_b487;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v391, 0))(v391, 0xc8ee2603)   == 0) {
                                a1 = ((struct s_143bff6d0_0 *)(*(ptr_u *)&local_888[72]));
                                a2 = *(uint64_u *)&local_888[56];
                                v311 = (uint32_t)(uint64_t)v175;
                                goto L_b423;
                            }
                            v392 = ((char *)(v391)) + 281;
                            *(uint8_t *)v392 = 1;
                            a1 = ((struct s_143bff6d0_0 *)(*(ptr_u *)&local_888[72]));
                            goto L_b517;
                        continue_b487:
                            v390 = v390 + 8;
                        } while (v389 != v390);
                        a1 = ((struct s_143bff6d0_0 *)(*(ptr_u *)&local_888[72]));
                        a2 = *(uint64_u *)&local_888[56];
                        v311 = (uint32_t)(uint64_t)v175;
                        goto L_b423;
                    }
                    a1 = ((struct s_143bff6d0_0 *)(*(ptr_u *)&local_888[72]));
                L_b517:
                    a2 = *(uint64_u *)&local_888[56];
                    v311 = (uint32_t)(uint64_t)v175;
                } else {
                    a2 = *(uint64_u *)&local_888[56];
                    v311 = (uint32_t)(uint64_t)v175;
                }
            L_b423:
                v312 = ((struct s_143bff6d0_77 *)(*(ptr_u *)&local_888[64]));
                goto L_b424;
            }
        L_b394:
            v311 = (uint32_t)(uint64_t)v175;
        }
    L_b424:
        if (*(uint8_t *)(a1->f0x38_64 + 120) == 1) {
            if (v312->f0x31_8 == 0) {
                v312->f0x31_8 = 1;
                if (((uint32_t)28 >> (*(uint32_u *)(a2 + 48) & 0x1f)) & 1) {
                    if ((uint8_t)sub_143c02770(((struct s_1400016d0_33 *)(a2))) != 0) {
                        local_798 = 0;
                        sub_1402a6520(((struct s_1400016d0_33 *)(a2)), ((struct s_14007c4d0_32 *)(&local_798)), 2);
                        v393 = (struct s_143bff6d0_94 *)sub_1450da490(*(uint32_u *)(a2 + 156));
                        if (v393 == NULL) {
                            v394 = (void *)&g_14abb6900;
                            v395 = (void *)&g_14abb6908;
                            v396 = 0;
                        } else {
                            v394 = ((char *)((void *)v393)) + 4152;
                            v395 = ((char *)((void *)v393)) + 4160;
                            v396 = v393->f0x1030_32;
                        }
                        sub_141079700(((struct s_14007c4d0_32 *)(local_3d8)), *(uint64_u *)v394, *(uint64_u *)v395);
                        v397 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
                        ((struct class_146209880 *)((struct class_146209880 *)local_778))->ctor();
                        v398 = local_798;
                        v399 = *(uint128_u *)local_3d8;
                        *(ptr_u *)local_778 = (void *)&g_146536460;
                        *(uint128_u *)&local_778[160] = v398;
                        *(uint32_u *)&local_778[176] = v396;
                        *(uint128_u *)&local_778[180] = v399;
                        *(uint32_u *)&local_778[16] = 638;
                        v397->vt->vf1(v397, local_778, 0);
                        ((struct class_146209880 *)((struct class_146209880 *)local_778))->dtor();
                        a2 = *(uint64_u *)&local_888[56];
                    }
                }
            }
        }
        v400 = (struct s_143bff6d0_33 *)a1->f0x38_64;
        v401 = (void *)v400->f0x70_64;
        if (v401 != NULL) {
            local_2a8 = *(uint128_t *)(a2 + 112);
            sub_144dc3790(&local_2a8, local_778);
            v402 = a1->f0x4_32;
            if (v402 == 0) {
                a2 = v402;
            } else {
                v403 = *(float_u *)v401;
                v404 = *(uint128_t *)local_778;
                a2 = (uint64_t)v402 << 2;
                v405 = v403 * v403;
                v406 = NULL;
                do {
                    v407 = *(uint32_u *)(((char *)((void *)a1)) + (uint64_t)v406 + 8);
                    if (v407 == 0x1ffff) goto continue_b441;
                    v408 = ((struct s_143bff6d0_95 *)(*(ptr_u *)&g_14abb6918));
                    v409 = v407 & 0x1ffff;
                    v410 = *(uint32_u *)(v408->f0x28_64 + ((uint64_t)v409 << 2));
                    if ((~v410 & v408->f0x30_32) != 0) goto continue_b441;
                    if ((v410 & 0x7fe0000) != (v407 & 0xfffe0000)) goto continue_b441;
                    v411 = (void *)v408->f0x0_64;
                    if (v411 == NULL) goto continue_b441;
                    v412 = ((char *)(v411)) + v409 * v408->f0x8_32;
                    local_7e8 = *(uint128_t *)(((char *)(v412)) + 112);
                    sub_144dc3790(&local_7e8, local_3d8);
                    v413 = v_fsub32x4(*(uint128_t *)local_3d8, v404);
                    v414 = v_shuffle32x4(v_fmul32x4(v413, v413), 0, 0, 1, 2, 7);
                    v415 = v_fadd32x4(v_shuffle32x4(v414, v414, 0, 2, 4, 6), v_shuffle32x4(v414, v414, 1, 3, 5, 7));
                    if (v405 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v415, v415, 0, 2, 4, 6), v_shuffle32x4(v415, v415, 1, 3, 5, 7)))) {
                        sub_142af3ee0(((struct s_1400016d0_33 *)(*(uint64_u *)&local_888[56])), ((struct s_1400016d0_33 *)(v412)));
                    }
                continue_b441:
                    v406 = ((char *)(v406)) + 4;
                } while (a2 != (uint64_t)v406);
                v400 = (struct s_143bff6d0_33 *)a1->f0x38_64;
            }
        }
        v416 = v400->f0x54_32;
        if (v416 == 0) {
            a2 = v311;
            *(uint8_t *)(*(uint64_u *)&local_888[72] + 143) = (uint8_t)a2 & 1;
            return (a2 & 0xffffffffffffff00) | ((uint8_t)a2 & 1);
        }
        v417 = (struct s_143bff6d0_96 *)v400->f0x58_64;
        v418 = (uint64_t)v416 << 5;
        do {
            if (v417->f0x1a_8 == 1) {
                v419 = ((struct s_143bff6d0_98 *)(*(ptr_u *)(*(uint64_u *)&local_888[56] + 32)));
                if (v419 == NULL) {
                    v420 = 0;
                } else {
                    v420 = v419->f0x60_64;
                }
                if (v417->f0x0_64 == v420) {
                    a2 = (a2 & 0xffffffffffffff00) | 1;
                    if (v417->f0x8_f32 >= as_f32((uint32_t)v109)) goto continue_b457;
                    if (v417->f0xc_8 == 1) {
                        if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(*(uint64_u *)&local_888[56], 0)   != 0) goto continue_b457;
                    }
                    v421 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_888[56]));
                    if (v417->f0x10_64 != 0) {
                        *(uint16_u *)local_778 = 0;
                        *(uint8_t *)&local_778[2] = 1;
                        *(uint16_u *)&local_778[72] = 0;
                        *(v256_u *)&local_778[40] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_778[8] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_778[80] = v256(0, 0, 0, 0);
                        *(uint32_u *)&local_778[112] = 0;
                        *(v256_u *)&local_778[226] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_778[216] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_778[184] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_778[152] = v256(0, 0, 0, 0);
                        *(v256_u *)&local_778[120] = v256(0, 0, 0, 0);
                        sub_143bfe750(local_778, v421);
                        if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(v417->f0x10_64)), ((struct s_1400704c0_1 *)(local_778))) == 0) {
                            a2 = v417->f0x18_8 != 0 ? 1 : (uint32_t)(uint8_t)v311;
                            goto continue_b457;
                        }
                    }
                    if (v417->f0x19_8 == 1) {
                        v422 = (struct s_143bff6d0_100 *)sub_1450da490(v421->f0x9c_32);
                        if (v422 != NULL) {
                            v423 = (struct s_14114a4c0_0 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v422->f0x1030_32);
                            if (v423 != NULL) {
                                local_1e8 = *(uint128_u *)(((char *)((void *)v422)) + 4152);
                                sub_14114a4c0(v423, local_778, ((struct s_1401eb240_34 *)(&local_1e8)), 1, 0x8c646009);
                            }
                        }
                    }
                    VCALL(v421, 79)(v421);
                    a2 = v311;
                    *(uint8_t *)(*(uint64_u *)&local_888[72] + 143) = (uint8_t)a2 & 1;
                    return (a2 & 0xffffffffffffff00) | ((uint8_t)a2 & 1);
                }
            }
            a2 = v311;
        continue_b457:
            v417 = ((struct s_143bff6d0_96 *)(((char *)((void *)v417)) + 32));
            v311 = a2;
            v418 = v418 - 32;
        } while (v418 != 0);
        *(uint8_t *)(*(uint64_u *)&local_888[72] + 143) = (uint8_t)a2 & 1;
        return (a2 & 0xffffffffffffff00) | ((uint8_t)a2 & 1);
    }
    v424 = ((char *)((void *)a1)) + 80;
    v425 = (struct s_1409519a0_0 *)sub_144da31b0(((struct s_140837590_37 *)(v424)));
    if (v425 == NULL) {
        a2 = 0;
    } else {
        sub_1409519a0(v425, 1, 0x7585d45d);
        sub_14513ccb0(((struct s_1409d8bb0_32 *)(v424)), 0);
        a2 = 0;
    }
    return (a2 & 0xffffffffffffff00) | ((uint8_t)a2 & 1);
}

int8_t sub_143c02770(struct s_14546d520_0 *a1)
{
    uint32_t v1;

    v1 = (uint32_t)sub_1401e85d0(a1);
    return (v1 == 6) | (v1 == 1);
}

struct s_14121cce0_0 *sub_143c02790(struct s_143c02790_0 *a1)
{
    struct s_14121cce0_0 *v1;

    v1 = (struct s_14121cce0_0 *)sub_1406e43d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_1406e4350_32 *)(((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(v1, 0xcd0651cf, 1)));
}

struct s_14121cce0_0 *sub_143c027d0(struct s_143c027d0_0 *a1)
{
    struct s_14121cce0_0 *v1;

    v1 = (struct s_14121cce0_0 *)sub_1406e43d0(*(uint32_u *)(a1->f0x8_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_1406e4350_32 *)(((uint64_t (*)(FD_ANYARGS))sub_14121cce0)(v1, 0xafa053c6, 1)));
}

void sub_143c02810(struct s_143c02810_0 *a1, struct s_143c02810_1 *a2, struct s_143c02810_2 *a3)
{
    uint32_t v1, v7, v9, v10, v18, v19;
    float v2, v5;
    uint128_t v3, v13, v14, v15, v20;
    uint64_t v4, v6;
    struct s_143c02810_32 *v8;
    void *v11, *v12;
    uint8_t v16;
    struct s_143c02810_33 *v17;
    uint8_t local_f8[32];
    uint8_t local_d8[36];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_88, &local_98);
    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return;
    }
    v2 = a3->f0x4_f32;
    v3 = local_98;
    v4 = (uint64_t)v1 << 2;
    v5 = v2 * v2;
    v6 = 0;
    do {
        v7 = *(uint32_u *)(((char *)((void *)a1)) + v6 + 8);
        if (v7 == 0x1ffff) goto continue_b8;
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) != 0) goto continue_b8;
        if ((v10 & 0x7fe0000) != (v7 & 0xfffe0000)) goto continue_b8;
        v11 = (void *)v8->f0x0_64;
        if (v11 == NULL) goto continue_b8;
        v12 = ((char *)(v11)) + v9 * v8->f0x8_32;
        local_a8 = *(uint128_t *)(((char *)(v12)) + 112);
        sub_144dc3790(&local_a8, local_d8);
        v13 = v_fsub32x4(*(uint128_t *)local_d8, v3);
        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
        if (v5 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)))) {
            v16 = a2->f0x30_8;
            v17 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v16 << 3))));
            v18 = (uint32_t)(((uint64_t)a2 - v17->f0x0_64) / v17->f0x8_32) & 0x1ffff;
            v19 = (((uint32_t)v16 & 0x1f) << 17) | v18 | ((*(uint32_u *)(v17->f0x28_64 + ((uint64_t)v18 << 2)) << 5) & 0xffc00000);
            *(uint64_u *)&local_d8[16] = a3->f0x10_64;
            v20 = *(uint128_u *)a3;
            *(ptr_u *)local_f8 = local_d8;
            *(ptr_u *)&local_f8[8] = (void *)sub_143c02a90;
            *(ptr_u *)&local_f8[16] = (void *)sub_1422e66b0;
            *(ptr_u *)&local_f8[24] = (void *)sub_140004380;
            *(uint128_t *)local_d8 = v20;
            *(ptr_u *)&local_d8[24] = v12;
            *(uint32_u *)&local_d8[32] = v19;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_f8)));
        }
    continue_b8:
        v6 = v6 + 4;
    } while (v4 != v6);
    return;
}

float sub_143c02a00(struct s_143c02a00_0 *a1, float a2)
{
    uint32_t v1;
    void *v2;
    float v3;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (void *)a1->f0xe0_64;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v3 = *(float_u *)v2;
            if (__builtin_expect(!!(!(a2 > 0.0f)), 1)) {
                v1 = as_u32(v3);
            } else {
                v1 = as_u32(f32_min_x86(v3, a2));
            }
        }
    }
    return as_f32(v1);
}

struct class_146536460 *class_146536460::vf1()
{
    struct class_146536460 *v1;

    v1 = (struct class_146536460 *)sub_140871a00();
    if (v1 != NULL) {
        ((struct class_146209880 *)((struct class_146209880 *)v1))->ctor();
        v1->vt = ((struct class_146536460_vtbl *)((void *)&g_146536460));
        *(v256_u *)(((char *)((void *)v1)) + 160) = *(v256_u *)(((char *)((void *)this)) + 160);
        v1->f0x10_32 = 638;
        v1->f0xc0_32 = this->f0xc0_32;
    }
    return v1;
}

void sub_143c02a90(struct s_143c02a90_0 *a1)
{
    struct s_143c02a90_32 *v1;
    struct s_143c02a90_33 *v2;
    uint64_t v3, v6, v10;
    uint32_t v4, v5, v8, v9;
    struct s_143c02a90_35 *v7;
    uint32_t local_42c;
    uint8_t local_428[16];
    uint8_t local_418[212];
    uint8_t local_308[20];
    uint8_t local_2a0[49];
    uint8_t local_1c8[148];
    uint8_t local_40[32];

    v1 = (struct s_143c02a90_32 *)a1->f0x18_64;
    v2 = (struct s_143c02a90_33 *)sub_144dd30d0(v1->f0x9c_32);
    if (v2 != NULL) {
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) != 0) {
            sub_1407d1e30(((struct class_1466e56c0 *)(local_428)));
            *(uint32_u *)&local_308[16] = a1->f0x8_32;
            if (a1->f0xc_8 == 1) {
                sub_1415b4390(((struct s_1415b4390_0 *)(local_418)));
            }
            if (a1->f0xe_8 == 1) {
                *(uint8_t *)&local_418[9] = 1;
            }
            if (a1->f0xf_8 == 1) {
                *(uint8_t *)local_418 = 1;
            }
            *(uint8_t *)&local_2a0[48] = a1->f0xd_8;
            sub_141799750(v2->f0x8_64, ((struct s_1400010f0_32 *)(local_428)));
            sub_1403c9020(((struct s_140008d40_0 *)(local_308)));
            if (*(uint16_u *)&local_418[210] != 0) {
                v3 = *(uint64_u *)&local_418[200];
                if (v3 != 0) {
                    sub_144d9c130(v3);
                }
            }
        }
    }
    v4 = a1->f0x10_32;
    if (v4 == 0) {
        return;
    }
    if (!(a1->f0x14_f32 > 0.0f)) {
        return;
    }
    v5 = a1->f0x20_32;
    v6 = (uint64_t)v5 & 0x1ffff;
    if (v6 == 0x1ffff) {
        return;
    }
    v7 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3))));
    if (v7 != NULL) {
        v8 = v7->f0x30_32;
        v9 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
        v10 = (((v5 >> 22) ^ ((v9 >> 17) & 0x3ff)) | ((v9 & v8) ^ v8)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0;
        if (__builtin_expect(!!(v10 != 0 && v10 != a1->f0x18_64), 1)) {
            sub_1452a2590(((struct s_1452a2590_0 *)(local_1c8)));
            *(uint32_u *)&local_1c8[144] = v4;
            sub_145224ba0(((struct s_1401013c0_1 *)(local_1c8)), ((struct s_1400016d0_33 *)(v10)), 1);
            sub_140908a10(((struct s_140908a10_0 *)(local_428)), 0, 78, f32_to_i32_trunc(a1->f0x14_f32 * 1000.0f), ((uint64_t)(local_1c8)), 1, 1);
            local_42c = 0xffffffff;
            sub_1452a2530(((struct s_1400016d0_33 *)(a1->f0x18_64)), &local_42c, ((struct s_1401013c0_1 *)(local_428)), 1);
            sub_1452a2430(local_2a0);
            sub_1452a2430(local_40);
        }
    }
    return;
}

int32_t sub_143c02c90(struct s_143c02c90_0 *a1, struct s_143bfe750_1 *a2)
{
    uint64_t v1, v4, v5, v7, v29, v30, v44, v45;
    uint128_t v2;
    struct s_143c02c90_32 *v3;
    void *v6, *v31, *v39, *v43, *v47, *v49;
    struct class_146600350 *v8;
    uint32_t v9, v10, v11, v12, v13, v14, v16, v17, v18, v20, v23, v26, v27, v35, v36, v37, v40, v42;
    struct s_143c02c90_35 *v15;
    struct s_143c02c90_33 *v19;
    uint8_t v21, v24, v28;
    struct s_143c02c90_34 *v22;
    struct s_143c02c90_36 *v25;
    struct s_143c02c90_38 *v32;
    struct s_145020110_0 *v33;
    float v34;
    struct s_144e90380_0 *v38;
    struct s_140047dc0_0 *v41;
    struct s_140b6c9d0_0 *v46;
    struct s_143c02c90_37 *v48;
    uint8_t local_255;
    uint8_t local_254[20];
    uint8_t local_240[24];
    uint128_t local_228;
    uint128_t local_218;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint8_t local_1b0[258];

    if (__builtin_expect(!!(a1->f0x90_8 != 1), 1)) {
        sub_143beb590(a1->f0x5c_32, ((void *)(a1->f0x60_64)));
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    if (__builtin_expect(!!(*(uint32_u *)(a1->f0x38_64 + 212) == 0 || a1->f0x84_8 == 1), 0)) {
        sub_143beb590(a1->f0x5c_32, ((void *)(a1->f0x60_64)));
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    sub_143bfe9e0(a1);
    v2 = sub_143bfee00(a1->f0x48_32);
    v3 = (struct s_143c02c90_32 *)a1->f0x38_64;
    if (v3->f0xd4_32 == 0) {
        v1 = 0;
    } else {
        v4 = 0;
        v1 = 0;
        do {
            v5 = a1->f0x60_64 + v4 * 24;
            v6 = (void *)(v5 + 20);
            if (*(uint8_t *)v6 != 0) goto continue_b47;
            v7 = (v4 << 6) + v3->f0xd8_64;
            *(uint16_u *)local_1b0 = 0;
            *(uint16_u *)&local_1b0[72] = 0;
            *(uint8_t *)&local_1b0[2] = 1;
            *(v256_u *)&local_1b0[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1b0[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1b0[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_1b0[112] = 0;
            *(v256_u *)&local_1b0[226] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1b0[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1b0[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1b0[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_1b0[120] = v256(0, 0, 0, 0);
            sub_143bfe750(local_1b0, a2);
            v8 = ((struct class_146600350 *)(*(ptr_u *)v7));
            if (__builtin_expect(!!(v8 != NULL), 1)) {
                if ((uint8_t)sub_14519fae0(v8, ((struct s_1400704c0_1 *)(local_1b0))) == 0) {
                    if (__builtin_expect(!!(*(uint32_u *)(v5 + 16) == 0), 0)) {
                        if (!(as_f32((uint32_t)v2) > *(float_u *)(v7 + 8))) {
                            v9 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                            v3 = (struct s_143c02c90_32 *)a1->f0x38_64;
                            v1 = v9;
                            goto continue_b47;
                        }
                        *(uint8_t *)v6 = 1;
                        v10 = v1;
                        v3 = (struct s_143c02c90_32 *)a1->f0x38_64;
                        v1 = v10;
                        goto continue_b47;
                    }
                    if (*(uint8_t *)(v7 + 12) == 1) {
                        *(uint8_t *)v6 = 1;
                        v11 = v1;
                        v3 = (struct s_143c02c90_32 *)a1->f0x38_64;
                        v1 = v11;
                        goto continue_b47;
                    }
                }
            }
            sub_144e7ac10(((void *)(v5 + 4)));
            v12 = *(uint32_u *)v5;
            if (v12 != 0x1ffff) {
                v13 = v12 & 0x1ffff;
                if (v13 == 0x1ffff) {
                    *(uint8_t *)v6 = 1;
                    v14 = v1;
                    v3 = (struct s_143c02c90_32 *)a1->f0x38_64;
                    v1 = v14;
                    goto continue_b47;
                }
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3))));
                if (v15 == NULL) {
                    *(uint8_t *)v6 = 1;
                    v16 = v1;
                    goto L_b45;
                }
                v17 = *(uint32_u *)(v15->f0x28_64 + ((uint64_t)v13 << 2));
                if (((v17 >> 17) & 0x3ff) != v12 >> 22) {
                    *(uint8_t *)v6 = 1;
                    v16 = v1;
                    goto L_b45;
                }
                v18 = v15->f0x30_32;
                if ((v17 & v18) != v18) {
                    *(uint8_t *)v6 = 1;
                    v16 = v1;
                    goto L_b45;
                }
                v19 = (struct s_143c02c90_33 *)(v13 * v15->f0x8_32 + v15->f0x0_64);
            } else {
                v19 = (struct s_143c02c90_33 *)sub_144e6ea20(((struct s_14004dc20_0 *)(local_1b0)), *(uint32_u *)(v7 + 24));
                if (v19 == NULL) {
                    v20 = 0x1ffff;
                } else {
                    v21 = v19->f0x30_8;
                    v22 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v21 << 3))));
                    v23 = (uint32_t)(((uint64_t)v19 - v22->f0x0_64) / v22->f0x8_32) & 0x1ffff;
                    v20 = (((uint32_t)v21 & 0x1f) << 17) | v23 | ((*(uint32_u *)(v22->f0x28_64 + ((uint64_t)v23 << 2)) << 5) & 0xffc00000);
                }
                *(uint32_u *)v5 = v20;
            }
            if (__builtin_expect(!!(v19 == NULL), 0)) {
                *(uint8_t *)v6 = 1;
                v16 = v1;
            } else {
                v24 = v19->f0x30_8;
                v25 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v24 << 3))));
                v26 = (uint32_t)(((uint64_t)v19 - v25->f0x0_64) / v25->f0x8_32) & 0x1ffff;
                v27 = *(uint32_u *)(v25->f0x28_64 + ((uint64_t)v26 << 2));
                local_255 = 0;
                v28 = *(uint8_t *)(v7 + 28);
                v29 = *(uint32_u *)(v7 + 20);
                *(uint32_u *)local_240 = (((uint32_t)v24 & 0x1f) << 17) | v26 | ((v27 << 5) & 0xffc00000);
                *(uint32_u *)&local_240[4] = 0;
                *(ptr_u *)&local_240[8] = a1;
                *(uint64_u *)&local_240[16] = v7;
                v30 = ((uint64_t)(sub_140058310(((struct s_140001830_35 *)(local_240)), v29, &local_255, v28, 0, 0)));
                *(uint64_u *)&local_254[4] = v30;
                if (v30 == 0) {
                    *(uint8_t *)v6 = 1;
                    v16 = v1;
                } else {
                    v31 = (void *)(v5 + 16);
                    if (*(uint32_u *)v31 == 0) {
                        *(uint32_u *)v31 = *(uint32_u *)&g_14abbef40;
                    }
                    if (local_255 != 1) {
                        v32 = (struct s_143c02c90_38 *)sub_144da31b0(((struct s_140837590_37 *)(v5 + 8)));
                        if (v32 == NULL) {
                            v33 = (struct s_145020110_0 *)__clobbered_rcx;
                        } else {
                            local_1e8 = *(uint128_t *)(((char *)((void *)v19)) + 112);
                            sub_144dc3790(&local_1e8, &local_1d8);
                            v33 = (struct s_145020110_0 *)(v32->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v32->f0x7e_8 * 0x8ad0 + 0x8ac0));
                            local_1f8 = local_1d8;
                            sub_145020110(v33, &local_1f8, 1);
                        }
                        if (__builtin_expect(!!((*(uint8_t *)(*(uint64_u *)&local_254[4] + 707) & 0xfe) != 2), 0)) {
                            v34 = *(float_u *)(v7 + 32);
                            v35 = ((uint64_t)v33 & 0xffffffffffffff00) | 1;
                            if (!(v34 > 0.0f)) {
                                v3 = (struct s_143c02c90_32 *)a1->f0x38_64;
                                v1 = v35;
                                goto continue_b47;
                            }
                            if (!(v34 >= 0.001f * (float)(int64_t)(uint64_t)(*(uint32_u *)&g_14abbef40 - *(uint32_u *)v31))) {
                                *(uint8_t *)v6 = 1;
                                v36 = v1;
                                v3 = (struct s_143c02c90_32 *)a1->f0x38_64;
                                v1 = v36;
                                goto continue_b47;
                            }
                            v3 = (struct s_143c02c90_32 *)a1->f0x38_64;
                            v1 = v35;
                            goto continue_b47;
                        }
                        *(uint8_t *)v6 = 1;
                        v16 = v1;
                    } else {
                        v37 = *(uint32_u *)(v7 + 36);
                        if (v37 != -1) {
                            local_208 = v_fmul32x4(u128(0x3b8080813b808081, 0x3b8080813b808081), v_sitof32x4(pshufb((uint128_t)v37, u128(0x8080800080808002, 0x8080800180808000))));
                            v38 = ((struct s_140070be0_32 *)(*(ptr_u *)&local_254[4]));
                            sub_144e90470(v38, &local_208);
                            sub_144e90380(v38, 0.003921569f * (float)(int32_t)(uint32_t)*(uint8_t *)(v7 + 39));
                        }
                        *(uint32_u *)local_254 = 0xffffffff;
                        v39 = (void *)(v7 + 44);
                        if (*(uint32_u *)v39 == 0) {
                            v40 = 0xffffffff;
                        } else {
                            v41 = (struct s_140047dc0_0 *)VCALL(v19, 82)(v19);
                            if (v41 == NULL) {
                                v40 = 0xffffffff;
                            } else {
                                v42 = *(uint32_u *)v39;
                                if (v42 == 0) {
                                    v40 = 0xffffffff;
                                } else {
                                    v43 = *(ptr_u *)(v7 + 48);
                                    v44 = ((uint64_t)v42 << 2) - 4;
                                    *(ptr_u *)&local_254[12] = a2;
                                    v45 = 0;
                                    for (;;) {
                                        if ((uint8_t)sub_140047dc0(v41, *(uint32_u *)(((char *)(v43)) + v45), local_254) != 0) break;
                                        if (v44 != v45) {
                                            v45 = v45 + 4;
                                        } else {
                                            break;
                                        }
                                    }
                                    v40 = *(uint32_u *)local_254;
                                    a2 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_254[12]));
                                }
                            }
                        }
                        v46 = ((struct s_140070be0_32 *)(*(ptr_u *)&local_254[4]));
                        sub_144e90590(v46, v19, v40, 0, 0);
                        sub_140b6c9d0(v46);
                        v47 = (void *)(v5 + 8);
                        v48 = (struct s_143c02c90_37 *)sub_144da31b0(((struct s_140837590_37 *)(v47)));
                        if (v48 == NULL) {
                            v16 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        } else {
                            local_218 = *(uint128_t *)(((char *)((void *)v19)) + 112);
                            sub_144dc3790(&local_218, &local_1c8);
                            v49 = (void *)(v48->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + *(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v48->f0x7e_8 * 0x8ad0 + 0x8ac0));
                            local_228 = local_1c8;
                            sub_145020110(((struct s_14501fd90_1 *)(v49)), &local_228, 1);
                            sub_1404a7a60(((struct class_1465f7e20 *)(sub_144da31b0(((struct s_140837590_37 *)(v47))))));
                            v16 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
                        }
                    }
                }
            }
        L_b45:
            v3 = (struct s_143c02c90_32 *)a1->f0x38_64;
            v1 = v16;
        continue_b47:
            v4 = v4 + 1;
        } while (v4 < v3->f0xd4_32);
    }
    a1->f0x90_8 = (uint8_t)v1 & 1;
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void sub_143c03290(struct s_143c03290_0 *a1, struct s_143c03290_1 *a2)
{
    uint32_t v1;
    struct s_143c03290_32 *v2;
    uint64_t v3, v5;
    struct s_143c03290_33 *v4;
    struct s_143c03290_34 *v6;
    struct s_14114a4c0_0 *v7;
    uint128_t local_148;
    uint8_t local_138[258];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0x54_32;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_143c03290_32 *)a1->f0x58_64;
    v3 = (uint64_t)v1 << 5;
    do {
        if (v2->f0x1b_8 != 1) goto continue_b12;
        v4 = (struct s_143c03290_33 *)a2->f0x20_64;
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v5 = v4->f0x60_64;
        }
        if (v2->f0x0_64 != v5) goto continue_b12;
        if (v2->f0xc_8 == 1) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a2, 0)   != 0) goto continue_b12;
        }
        if (v2->f0x10_64 != 0) {
            *(uint16_u *)local_138 = 0;
            *(uint8_t *)&local_138[2] = 1;
            *(uint16_u *)&local_138[72] = 0;
            *(v256_u *)&local_138[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_138[112] = 0;
            *(v256_u *)&local_138[226] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[120] = v256(0, 0, 0, 0);
            sub_143bfe750(local_138, a2);
            if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(v2->f0x10_64)), ((struct s_1400704c0_1 *)(local_138))) == 0) goto continue_b12;
        }
        if (v2->f0x19_8 == 1) {
            v6 = (struct s_143c03290_34 *)sub_1450da490(a2->f0x9c_32);
            if (v6 != NULL) {
                v7 = (struct s_14114a4c0_0 *)sub_140b44d50(((struct class_146395130 *)(*(uint64_u *)&g_14a922bd8)), v6->f0x1030_32);
                if (v7 != NULL) {
                    local_148 = *(uint128_u *)(((char *)((void *)v6)) + 4152);
                    sub_14114a4c0(v7, local_138, ((struct s_1401eb240_34 *)(&local_148)), 1, 0x8c646009);
                }
            }
        }
        VCALL(a2, 79)(a2);
        return;
    continue_b12:
        v2 = ((struct s_143c03290_32 *)(((char *)((void *)v2)) + 32));
        v3 = v3 - 32;
    } while (v3 != 0);
    return;
}

struct class_1465358f0 *class_1465358f0::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_1465358f0_vtbl *)((void *)&g_1465358f0));
    *(v256_u *)(((char *)((void *)this)) + 16) = v256(0, 0, 0, 0);
    this->f0x2f_32 = 0;
    return this;
}

struct class_1465358f0 *class_1465358f0::vf0(uint32_t a2)
{
    struct s_143c03450_32 *v1;
    uint32_t v2, v3, v4, v6, v8;
    uint64_t v5, v7, v9;
    bool v10;

    sub_143c035a0(((struct s_143c03530_0 *)(this)));
    if (a2 == 0) {
        return this;
    }
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab048));
    v2 = ((uint64_t)this - v1->f0x0_64) / v1->f0x8_32;
    v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
    v4 = v3 < 0xfffe0000 ? v3 + 0x20000 : (v2 & 0x1ffff) | 0x20000;
    v5 = v1->f0x20_64;
    v6 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
    v7 = v4 & 0x1ffff;
    v8 = v4 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v1->f0x28_64 + (v7 << 2)) = ((uint32_t)v5 & 0x1ffff) | v8;
        v9 = atomic_cas64((uint64_t)&v1->f0x20_64, v5, ((v5 & 0xffffffff00000000) | v7) + 0x100000000);
        v10 = v5 == v9;
        if (v5 != v9) {
            v5 = v10 ? v5 : v9;
        } else {
            break;
        }
    }
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, this);
    }
    return this;
}

void class_1465358f0::vf2()
{
    sub_143c03530(((struct s_143c03530_0 *)(this))); return;
}

void sub_143c03530(struct s_143c03530_0 *a1)
{
    uint32_t v1;
    void *v2, *v5;
    uint64_t v3, v4;
    struct s_143beb4e0_0 *v6;

    v1 = a1->f0x14_32;
    if (v1 == 0) {
        a1->f0x14_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x18_64;
    v3 = (uint64_t)v1 << 3;
    v4 = 0;
    do {
        v5 = ((char *)(v2)) + v4;
        v6 = ((struct s_142dfb280_37 *)(*(ptr_u *)v5));
        if (v6 != NULL) {
            sub_143beb4e0(v6);
            ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 160);
        }
        *(uint64_u *)v5 = 0;
        v4 = v4 + 8;
    } while (v3 != v4);
    a1->f0x14_32 = 0;
    return;
}

void sub_143c035a0(struct s_143c035a0_0 *a1)
{
    void *v1;
    uint64_t v2;

    sub_143c03530(a1);
    v1 = (void *)a1->f0x20_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
        a1->f0x20_64 = 0;
    }
    a1->f0x14_32 = 0;
    v2 = a1->f0x18_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    a1->f0x10_32 = 0;
    a1->f0x18_64 = 0;
    return;
}

void sub_143c03600(struct s_143beb2c0_0 *a1, struct s_143c03600_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a2->f0x14_32;
    if (v1 != 0) {
        v2 = (void *)a2->f0x18_64;
        v3 = (uint64_t)v1 << 3;
        v4 = 0;
        do {
            sub_143beb2c0(a1, ((struct s_142dfb280_37 *)(*(uint64_u *)(((char *)(v2)) + v4))));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    a2->f0x14_32 = 0;
    sub_143c03660(((struct s_140c958e0_0 *)(a2))); return;
}

void sub_143c03660(struct s_143c03660_0 *a1)
{
    void *v1;

    sub_143c03530(((struct s_143c03530_0 *)(a1)));
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 != NULL) {
        if ((uint8_t)sub_145002480(*(uint32_u *)(((char *)(v1)) + 156)) != 0) {
            sub_140651480(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), ((struct s_1400016d0_33 *)(v1)), 57, 1, 1, 5);
        }
    }
    return;
}

void sub_143c036c0(uint32_t a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    struct s_143c036c0_32 *v3;
    struct s_143c036c0_33 *v4;
    uint32_t v5;
    uint8_t local_148[258];

    if (a1 == 0) {
        return;
    }
    v1 = (uint64_t)a1 << 3;
    v2 = 0;
    do {
        v3 = ((struct s_142dfb280_37 *)(*(ptr_u *)(((char *)(a2)) + v2)));
        v4 = (struct s_143c036c0_33 *)v3->f0x38_64;
        if (v4 != NULL && v4->f0x0_64 != 0) {
            *(uint16_u *)local_148 = 0;
            *(uint8_t *)&local_148[2] = 1;
            *(uint16_u *)&local_148[72] = 0;
            *(v256_u *)&local_148[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_148[112] = 0;
            *(v256_u *)&local_148[226] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_148[120] = v256(0, 0, 0, 0);
            sub_144ed0120(local_148, 0, a3);
            if ((uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)v3->f0x38_64)), ((struct s_1400704c0_1 *)(local_148))) != 0) {
                sub_143bfe9d0(v3);
                v5 = *(uint32_u *)(v3->f0x38_64 + 8);
                if (v5 != 0) {
                    sub_143328520(v5, 1);
                }
            }
        }
        if (v3->f0x84_8 == 0) {
            sub_143bfe910(((struct s_143bfe910_0 *)(v3)), a3);
            sub_143bfe9e0(v3);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}

int32_t sub_143c03800(struct s_143c03800_0 *a1)
{
    void *v1, *v4;
    uint64_t v2, v5, v6;
    uint32_t v3;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = a1->f0x14_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x18_64;
        v5 = (uint64_t)v3 << 3;
        v6 = 0;
        v2 = 0;
        do {
            v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 | (uint8_t)sub_143bfee30(((struct s_143bfee30_0 *)(*(uint64_u *)(((char *)(v4)) + v6))), ((struct s_1400016d0_33 *)(v1)), a1));
            v6 = v6 + 8;
        } while (v5 != v6);
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v2 = 0;
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_143c03870(struct s_143c03870_0 *a1)
{
    uint64_t v1, v2, v8, v13, v14;
    uint32_t v3, v9, v11;
    void *v4, *v5, *v10, *v12;
    uint8_t v6;
    struct s_143c03870_32 *v7;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x14_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (void *)a1->f0x18_64;
            v5 = ((char *)(v4)) + ((uint64_t)v3 << 3);
            v2 = 0;
            v6 = 1;
            for (;;) {
                v7 = ((struct s_143bff6d0_0 *)(*(ptr_u *)v4));
                v8 = sub_143bff6d0(v7, v1, ((struct s_1400ca9a0_35 *)(a1)));
                v2 = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 | (uint8_t)v2);
                if (__builtin_expect(!!((v6 & 1) != 0), 1)) {
                    v9 = (v8 & 0xffffffffffffff00) | 1;
                    if (v7->f0x8e_8 == 0 && v7->f0x8f_8 == 0) {
                        v9 = (v8 & 0xffffffffffffff00) | v7->f0x90_8;
                    }
                    v4 = ((char *)(v4)) + 8;
                    if (v4 != v5) {
                        v6 = (uint8_t)v9 ^ 1;
                        continue;
                    }
                    if ((uint8_t)v9 != 0) {
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                    v10 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
                    if (v10 == NULL) break;
                    v11 = a1->f0x14_32;
                    if (v11 == 0) break;
                    v12 = (void *)a1->f0x18_64;
                    v13 = (uint64_t)v11 << 3;
                    v14 = 0;
                    do {
                        sub_143c03290(((struct s_143c03290_0 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v12)) + v14) + 56))), ((struct s_1400016d0_33 *)(v10)));
                        v14 = v14 + 8;
                    } while (v13 != v14);
                    break;
                }
                v4 = ((char *)(v4)) + 8;
                if (v4 == v5) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v6 = 0;
            }
        }
        sub_143c03660(a1);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t sub_143c03960(struct s_143c03960_0 *a1)
{
    void *v1, *v4, *v5, *v10, *v12;
    uint64_t v2, v8, v13, v14;
    uint32_t v3, v9, v11;
    uint8_t v6;
    struct s_143c03960_32 *v7;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a1->f0x14_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = (void *)a1->f0x18_64;
            v5 = ((char *)(v4)) + ((uint64_t)v3 << 3);
            v2 = 0;
            v6 = 1;
            for (;;) {
                v7 = ((struct s_142dfb280_37 *)(*(ptr_u *)v4));
                v8 = sub_143c02c90(v7, ((struct s_1400016d0_33 *)(v1)));
                v2 = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 | (uint8_t)v2);
                if (__builtin_expect(!!((v6 & 1) != 0), 1)) {
                    v9 = (v8 & 0xffffffffffffff00) | 1;
                    if (v7->f0x8e_8 == 0 && v7->f0x8f_8 == 0) {
                        v9 = (v8 & 0xffffffffffffff00) | v7->f0x90_8;
                    }
                    v4 = ((char *)(v4)) + 8;
                    if (v4 != v5) {
                        v6 = (uint8_t)v9 ^ 1;
                        continue;
                    }
                    if ((uint8_t)v9 != 0) {
                        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                    }
                    v10 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
                    if (v10 == NULL) break;
                    v11 = a1->f0x14_32;
                    if (v11 == 0) break;
                    v12 = (void *)a1->f0x18_64;
                    v13 = (uint64_t)v11 << 3;
                    v14 = 0;
                    do {
                        sub_143c03290(((struct s_143c03290_0 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v12)) + v14) + 56))), ((struct s_1400016d0_33 *)(v10)));
                        v14 = v14 + 8;
                    } while (v13 != v14);
                    break;
                }
                v4 = ((char *)(v4)) + 8;
                if (v4 == v5) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v6 = 0;
            }
        }
        sub_143c03660(a1);
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
