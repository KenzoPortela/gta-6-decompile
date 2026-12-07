#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142a270a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140008a30.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e3c0.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/script/script_1400c71e0.h"
#include "americas/src/sub_story/game/scene/scene_1400efff0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140152eb0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/physics/physics_1402e7620.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/audio/audio_1403032c0.h"
#include "americas/src/sub_story/game/peds/peds_140395ba0.h"
#include "americas/src/sub_story/game/text/text_1403df190.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/task/ai_14050c330.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590c80.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405910e0.h"
#include "americas/src/sub_story/game/control/control_1405910f0.h"
#include "americas/src/sub_story/game/control/control_140591110.h"
#include "americas/src/sub_story/game/frontend/frontend_140591260.h"
#include "americas/src/sub_story/game/frontend/frontend_140591360.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"
#include "americas/src/sub_story/game/audio/audio_1405c63f0.h"
#include "americas/src/sub_story/game/network/network_1405c6460.h"
#include "americas/src/sub_story/game/audio/audio_140669c40.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/audio/audio_14076bde0.h"
#include "americas/src/sub_story/game/camera/camera_14080b2c0.h"
#include "americas/src/sub_story/game/network/network_1408654a0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e84e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8520.h"
#include "americas/src/sub_story/game/peds/peds_140a78d40.h"
#include "americas/src/sub_story/game/frontend/frontend_140b454a0.h"
#include "americas/src/sub_story/game/network/network_140b59ac0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b80.h"
#include "americas/src/sub_story/game/frontend/frontend_140c80b90.h"
#include "americas/src/sub_story/game/peds/peds_140ca5610.h"
#include "americas/src/sub_story/game/stats/stats_140dab070.h"
#include "americas/src/sub_story/game/frontend/frontend_14102d320.h"
#include "americas/src/sub_story/game/frontend/frontend_14105bdc0.h"
#include "americas/src/sub_story/game/network/network_14108abf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f0560.h"
#include "americas/src/sub_story/game/scene/scene_1411cf130.h"
#include "americas/src/sub_story/game/network/network_141213000.h"
#include "americas/src/sub_story/game/streaming/streaming_14147b9e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1414f5650.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141601940.h"
#include "americas/src/sub_story/game/task/ai_1418601e0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/control/control_141998570.h"
#include "americas/src/sub_story/game/network/network_1419db220.h"
#include "americas/src/sub_story/game/audio/audio_1419e9770.h"
#include "americas/src/sub_story/game/streaming/streaming_141a326f0.h"
#include "americas/src/sub_story/game/network/network_141a3ef80.h"
#include "americas/src/sub_story/game/network/network_141a3f1e0.h"
#include "americas/src/sub_story/game/network/network_141a3f260.h"
#include "americas/src/sub_story/game/network/network_141a3f400.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aceee0.h"
#include "americas/src/sub_story/game/frontend/frontend_141b151d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141b17990.h"
#include "americas/src/sub_story/game/network/network_141b461a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6b640.h"
#include "americas/src/sub_story/game/peds/peds_141fab800.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bd7a0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422e66b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1422fbb40.h"
#include "americas/src/sub_story/game/network/network_14230b020.h"
#include "americas/src/sub_story/game/network/network_14230b810.h"
#include "americas/src/sub_story/game/network/network_14230b8c0.h"
#include "americas/src/sub_story/game/network/network_14230b910.h"
#include "americas/src/sub_story/game/network/network_14230b940.h"
#include "americas/src/sub_story/game/network/network_14230b9b0.h"
#include "americas/src/sub_story/game/network/network_14230b9d0.h"
#include "americas/src/sub_story/game/network/network_14230b9f0.h"
#include "americas/src/sub_story/game/network/network_14230ba30.h"
#include "americas/src/sub_story/game/streaming/streaming_14230ba70.h"
#include "americas/src/sub_story/game/frontend/frontend_14230ba90.h"
#include "americas/src/sub_story/game/streaming/streaming_14230bab0.h"
#include "americas/src/sub_story/game/scene/scene_1423228d0.h"
#include "americas/src/sub_story/game/control/control_14232a690.h"
#include "americas/src/sub_story/game/control/control_14232e360.h"
#include "americas/src/sub_story/game/network/network_1427ed220.h"
#include "americas/src/sub_story/game/audio/audio_142a21960.h"
#include "americas/src/sub_story/game/control/control_142a24270.h"
#include "americas/src/sub_story/game/control/control_142a25bf0.h"
#include "americas/src/sub_story/game/network/network_142a2bcb0.h"
#include "americas/src/sub_story/game/network/GTAVI.h"
#include "americas/src/sub_story/game/network/network_143e42100.h"
#include "americas/src/sub_story/game/network/network_143e42110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144dac8f0.h"
#include "americas/src/sub_story/game/audio/audio_144f21b90.h"
#include "americas/src/sub_story/game/frontend/frontend_144f82050.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/network/network_14535f0e0.h"
#include "americas/src/sub_story/game/task/ai_1454f9210.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cd550.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cecb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cece0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457cee50.h"
#include "americas/src/sub_story/game/network/network_145827520.h"
#include "americas/src/sub_story/game/system/system_145827560.h"
#include "americas/src/sub_story/game/streaming/streaming_14583ef70.h"
#include "americas/src/sub_story/game/network/network_14585e580.h"
#include "americas/src/sub_story/game/network/network_14585e610.h"
#include "americas/src/sub_story/game/animation/animation_145872080.h"
#include "americas/src/sub_story/game/network/network_14587b400.h"
#include "americas/src/sub_story/game/network/network_14587b740.h"
#include "americas/src/sub_story/game/network/network_14589d220.h"
#include "americas/src/sub_story/game/text/text_1458c87b0.h"
#include "americas/src/sub_story/game/network/network_1458c8c50.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

uint64_t class_146314eb0::vf8(struct class_1463178b0 *a2)
{
    uint32_t v1, v9, v10, v22, v23, v27, v28, v29, v30, v31, v32;
    uint8_t v2;
    void *v3, *v6, *v8, *v11, *v24, *v25, *v26, *v37, *v40;
    struct s_142a27d00_0 *v4, *v5;
    struct s_142a270a0_32 *v7, *v19;
    struct s_142a27fb0_0 *v12;
    struct s_142a270a0_34 *v13;
    struct s_142a270a0_35 *v14;
    struct s_140591110_0 *v15;
    struct s_142a270a0_37 *v16;
    struct s_142a28a30_0 *v17;
    struct s_144f21d00_0 *v18;
    struct s_1405934a0_0 *v20;
    uint64_t v21, v33, v34, v38, v39;
    struct s_142a270a0_33 *v35;
    struct s_142a27fb0_0 *v36;
    uint64_t local_d8;
    uint64_t local_d0;
    uint32_t local_bc;
    uint8_t local_b8[8];
    uint8_t local_b0[16];
    uint8_t local_a0[40];
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    a2->vt->vf1(a2, &local_44);
    sub_1414f5650(&local_48);
    v1 = local_44;
    if (__builtin_expect(!!(v1 != local_48), 1)) {
        sub_141860a30(&local_4c);
        if (v1 != local_4c) {
            sub_141860a40(&local_50);
            if (v1 == local_50) {
                v2 = this->f0x150_16;
                v3 = ((char *)((void *)this)) + 112;
                sub_142a27f30(this);
                sub_142a2b9f0(this);
                sub_1457cecb0(((struct s_14050c330_1 *)(v3)));
                this->f0x198_32 = 0;
                if ((v2 & 0x40) == 0) {
                    this->f0x19d_8 = 0;
                    sub_1457cece0(((struct s_14050c330_0 *)(sub_141a3f080(((struct s_140669d40_32 *)(this->f0x30_64))))), 0);
                }
            } else {
                sub_141860a50(&local_54);
                if (v1 != local_54) {
                    sub_141860a60(&local_58);
                    if (v1 != local_58) {
                        sub_141860a70(&local_5c);
                        if (v1 == local_5c) {
                            v4 = (struct s_142a27d00_0 *)this->f0x68_64;
                            if (v4 == NULL) {
                                if (this->f0x48_64 == 0) {
                                    return ((struct class_146314dd0 *)((struct class_146314dd0 *)this))->vf8(((struct s_140f2c110_1 *)(a2)));
                                }
                                sub_142a299e0(this);
                                sub_142a27fb0(this, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                                return ((struct class_146314dd0 *)((struct class_146314dd0 *)this))->vf8(((struct s_140f2c110_1 *)(a2)));
                            }
                            if (__builtin_expect(!!(a2->f0x8_8 == 1), 0)) {
                                sub_1457cecb0(((struct s_14050c330_1 *)(((char *)((void *)this)) + 112)));
                                sub_142a28430(this, 0, 0);
                                v4 = (struct s_142a27d00_0 *)this->f0x68_64;
                            }
                            sub_142a28a30(v4, this);
                            return ((struct class_146314dd0 *)((struct class_146314dd0 *)this))->vf8(((struct s_140f2c110_1 *)(a2)));
                        }
                        sub_141860a80(&local_60);
                        if (v1 != local_60) {
                            sub_141860a90(&local_64);
                            if (v1 == local_64) {
                                v5 = (struct s_142a27d00_0 *)this->f0x68_64;
                                if (v5 != NULL) {
                                    sub_142a27d00(v5);
                                    sub_142a27da0(((struct class_146314eb0 *)(this->f0x68_64)));
                                    return ((struct class_146314dd0 *)((struct class_146314dd0 *)this))->vf8(((struct s_140f2c110_1 *)(a2)));
                                }
                                v6 = (void *)this->f0x48_64;
                                if (v6 != NULL) {
                                    sub_140048a50(v6);
                                }
                                sub_142a2ba80(this);
                                sub_142a27d00(this);
                                return ((struct class_146314dd0 *)((struct class_146314dd0 *)this))->vf8(((struct s_140f2c110_1 *)(a2)));
                            }
                            sub_141860aa0(&local_68);
                            if (v1 == local_68) {
                                v7 = (struct s_142a270a0_32 *)a2->f0x8_64;
                                v8 = (void *)sub_140591360(((void *)(v7->f0x70_64)));
                                if (v8 == NULL) {
                                    return ((struct class_146314dd0 *)((struct class_146314dd0 *)this))->vf8(((struct s_140f2c110_1 *)(a2)));
                                }
                                local_d8 = (uint64_t)local_b8;
                                local_bc = 0xffffffff;
                                local_d0 = (uint64_t)&local_bc;
                                sub_142a294d0(v8);
                                v9 = *(uint32_u *)local_b0;
                                v10 = *(uint32_u *)local_a0;
                                v11 = ((char *)((void *)this)) + 112;
                                sub_14230b6e0(((struct s_14050c330_1 *)(v11)), ((struct s_1405934a0_0 *)(sub_141601b90(((struct s_140669d40_32 *)(this->f0x30_64))))), v7, v10, v9);
                                sub_142a27e20(this, *(uint32_u *)local_b8);
                                sub_142a27e40(this, local_bc);
                                sub_142a27f30(this);
                                return ((struct class_146314dd0 *)((struct class_146314dd0 *)this))->vf8(((struct s_140f2c110_1 *)(a2)));
                            }
                            sub_141860ab0(&local_6c);
                            if (__builtin_expect(!!(v1 == local_6c), 1)) {
                                this->f0x19c_8 = 1;
                                return ((struct class_146314dd0 *)((struct class_146314dd0 *)this))->vf8(((struct s_140f2c110_1 *)(a2)));
                            }
                            sub_141860ac0(&local_70);
                            if (v1 == local_70) {
                                this->f0x19c_8 = 0;
                                if ((this->f0x150_8 & 0x40) == 0 || this->f0x19d_8 != 0) {
                                    v12 = (struct s_142a27fb0_0 *)sub_142a29990(this);
                                    sub_142a27fb0(v12, 0);
                                }
                                this->f0x174_8 = (this->f0x174_8 & 0xf3) | 4;
                                return ((struct class_146314dd0 *)((struct class_146314dd0 *)this))->vf8(((struct s_140f2c110_1 *)(a2)));
                            }
                            sub_14105bdc0(&local_74);
                            if (v1 != local_74) {
                                sub_141860ad0(&local_78);
                                if (v1 != local_78) {
                                    sub_141860ae0(local_a0);
                                    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_a0)   != 0) {
                                        v13 = (struct s_142a270a0_34 *)sub_142a29990(this);
                                        v14 = (struct s_142a270a0_35 *)sub_142a27e70(v13);
                                        if (v14 == NULL) {
                                            *(ptr_u *)local_a0 = (void *)&g_1463178f0;
                                            v15 = (struct s_140591110_0 *)sub_14530dc70(((struct s_140669d40_32 *)(v13->f0x30_64)));
                                        } else {
                                            *(ptr_u *)local_a0 = (void *)&g_1463178f0;
                                            v15 = (struct s_140591110_0 *)sub_14530dc70(((struct s_140669d40_32 *)(v14->f0x30_64)));
                                        }
                                        sub_140591110(v15, ((uint64_t)(local_a0)));
                                        v16 = (struct s_142a270a0_37 *)sub_142a2ba90(this, a2->f0x8_32);
                                        if (v16 == NULL) {
                                            return ((struct class_146314dd0 *)((struct class_146314dd0 *)this))->vf8(((struct s_140f2c110_1 *)(a2)));
                                        }
                                        v17 = (struct s_142a28a30_0 *)v16->f0x68_64;
                                        if (v17 != NULL) {
                                            sub_142a28a30(v17, v16);
                                        }
                                        *(ptr_u *)local_a0 = (void *)&g_146317930;
                                        sub_140591110(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(v16->f0x30_64))))), ((uint64_t)(local_a0)));
                                        return ((struct class_146314dd0 *)((struct class_146314dd0 *)this))->vf8(((struct s_140f2c110_1 *)(a2)));
                                    }
                                    sub_141860af0(local_a0);
                                    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_a0)   == 0) {
                                        sub_141860b00(local_a0);
                                        if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_a0)   == 0) {
                                            sub_141860b10(local_a0);
                                            if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_a0)   != 0) {
                                                sub_142a27d00(this);
                                                sub_142a2bac0(this);
                                                return ((struct class_146314dd0 *)((struct class_146314dd0 *)this))->vf8(((struct s_140f2c110_1 *)(a2)));
                                            }
                                            sub_141860b20(local_a0);
                                            if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf0)(a2, local_a0)   == 0) {
                                                return ((struct class_146314dd0 *)((struct class_146314dd0 *)this))->vf8(((struct s_140f2c110_1 *)(a2)));
                                            }
                                            v18 = (struct s_144f21d00_0 *)sub_141a3f080(((struct s_140669d40_32 *)(this->f0x30_64)));
                                            v19 = (struct s_142a270a0_32 *)a2->f0x8_64;
                                            *(ptr_u *)&local_b0[8] = v18;
                                            v20 = (struct s_1405934a0_0 *)sub_14076bf80(v18);
                                            v21 = ((uint64_t)(sub_141a3f1e0(((void *)(this->f0x70_64)), this->f0x78_64, v20)));
                                            v22 = a2->f0x10_32;
                                            v23 = a2->f0x14_32;
                                            *(uint32_u *)local_b0 = 0;
                                            *(uint32_u *)local_b8 = 0;
                                            if (v19 == NULL || v21 == (uint64_t)v19) {
                                                if (v21 != 0) {
                                                    local_d0 = (uint64_t)local_b8;
                                                    v24 = *(ptr_u *)&local_b0[8];
                                                    local_d8 = (uint64_t)local_b0;
                                                    sub_142a294d0(v24);
                                                }
                                            } else {
                                                v25 = *(ptr_u *)&local_b0[8];
                                                local_d0 = (uint64_t)local_b8;
                                                local_d8 = (uint64_t)local_b0;
                                                sub_142a294d0(v25);
                                                if (this->f0x60_16 == 0) {
                                                    sub_142a2bb10(this, local_bc, *(uint32_u *)&local_a0[36]);
                                                } else {
                                                    sub_142a27f10(local_a0);
                                                    sub_142a28a30(this, ((struct class_146314eb0 *)(sub_140c80c30(((struct s_140669d40_32 *)(v19->f0x78_64)), *(uint32_u *)local_a0))));
                                                }
                                            }
                                            v26 = *(ptr_u *)&local_b0[8];
                                            v27 = *(uint32_u *)local_b0 + v22;
                                            v28 = *(uint32_u *)local_b8 + v23;
                                            *(uint32_u *)local_a0 = v27;
                                            local_bc = v28;
                                            sub_142a2bb80(v26);
                                            v29 = *(uint32_u *)local_a0;
                                            v30 = local_bc;
                                            v31 = v27 == v29 ? v22 : v29 - *(uint32_u *)local_b0;
                                            v32 = v28 == v30 ? v23 : v30 - *(uint32_u *)local_b8;
                                            if ((v31 | v32) == 0) {
                                                return ((struct class_146314dd0 *)((struct class_146314dd0 *)this))->vf8(((struct s_140f2c110_1 *)(a2)));
                                            }
                                            *(uint32_u *)&local_a0[8] = 0;
                                            *(uint8_t *)&local_a0[12] = 0;
                                            *(ptr_u *)local_a0 = (void *)&g_1463179f0;
                                            *(uint8_t *)&local_a0[16] = v31;
                                            *(uint8_t *)&local_a0[17] = v32;
                                            sub_142a29a20(this, ((struct s_14232aa60_1 *)(local_a0)));
                                            return ((struct class_146314dd0 *)((struct class_146314dd0 *)this))->vf8(((struct s_140f2c110_1 *)(a2)));
                                        }
                                        *(ptr_u *)local_b8 = local_b0;
                                        *(ptr_u *)local_b0 = (void *)&g_1463179b0;
                                        *(ptr_u *)local_a0 = local_b8;
                                        *(ptr_u *)&local_a0[8] = (void *)sub_141fab800;
                                        v33 = (uint64_t)sub_1401167b0;
                                        v34 = (uint64_t)sub_140004380;
                                    } else {
                                        *(ptr_u *)local_b0 = (void *)&g_146317970;
                                        *(ptr_u *)local_b8 = local_b0;
                                        *(ptr_u *)local_a0 = local_b8;
                                        *(ptr_u *)&local_a0[8] = (void *)sub_141fab800;
                                        v33 = (uint64_t)sub_1401167b0;
                                        v34 = (uint64_t)sub_140004380;
                                    }
                                    *(uint64_u *)&local_a0[24] = v34;
                                    *(uint64_u *)&local_a0[16] = v33;
                                    sub_14059c060(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))), ((uint64_t)(local_a0)));
                                    sub_1405910e0(((struct s_14050c330_0 *)(*(uint64_u *)(((char *)(sub_14530dc70(((struct s_140669d40_32 *)(this->f0x30_64))))) + 112))));
                                    return ((struct class_146314dd0 *)((struct class_146314dd0 *)this))->vf8(((struct s_140f2c110_1 *)(a2)));
                                }
                            }
                            if ((this->f0x174_8 & 8) == 0) {
                                return ((struct class_146314dd0 *)((struct class_146314dd0 *)this))->vf8(((struct s_140f2c110_1 *)(a2)));
                            }
                            v35 = (struct s_142a270a0_33 *)((struct class_1463178b0 *)(a2))->sub_142331240();
                            if (v35 != NULL && v35->f0x10_8 != 0) {
                                return ((struct class_146314dd0 *)((struct class_146314dd0 *)this))->vf8(((struct s_140f2c110_1 *)(a2)));
                            }
                            if ((uint8_t)sub_14232e560(((struct s_140669d40_32 *)(this->f0x30_64))) == 0) {
                                return ((struct class_146314dd0 *)((struct class_146314dd0 *)this))->vf8(((struct s_140f2c110_1 *)(a2)));
                            }
                            v36 = (struct s_142a27fb0_0 *)sub_142a29990(this);
                            sub_142a27fb0(v36, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                            this->f0x174_8 = this->f0x174_8 & 0xf7;
                            return ((struct class_146314dd0 *)((struct class_146314dd0 *)this))->vf8(((struct s_140f2c110_1 *)(a2)));
                        }
                        sub_142a2ba80(this);
                        sub_142a27d00(this);
                        sub_142a27ed0(this, 0);
                        v37 = (void *)sub_141a3f080(((struct s_140669d40_32 *)(this->f0x30_64)));
                        sub_1408e8520(local_a0);
                        if (((uint8_t (*)(FD_ANYARGS))VCALL(v37, 3))(v37, local_a0)   != 0) {
                            this->f0x198_32 = 0;
                            sub_141a3f260(((struct s_1418601e0_34 *)(this)), ((char *)((void *)this)) + 408);
                            return ((struct class_146314dd0 *)((struct class_146314dd0 *)this))->vf8(((struct s_140f2c110_1 *)(a2)));
                        }
                        v38 = 0;
                    } else {
                        v38 = (__clobbered_rdx & 0xffffffffffffff00) | a2->f0x10_8;
                    }
                    v39 = 0;
                } else {
                    sub_14230b090(((struct s_141a3f500_0 *)(((char *)((void *)this)) + 344)));
                    this->f0x174_8 = this->f0x174_8 & 0xfd;
                    v40 = ((char *)((void *)this)) + 112;
                    sub_14230b500(((struct s_14050c330_1 *)(v40)), ((struct s_1405934a0_0 *)(sub_141601b90(((struct s_140669d40_32 *)(this->f0x30_64))))));
                    v38 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    v39 = (__clobbered_r8 & 0xffffffffffffff00) | a2->f0x8_8;
                }
                sub_142a28430(this, v38, v39);
            }
        } else if ((a2->f0x10_8 & 4) == 0) {
            sub_142a2b8a0(this, ((struct s_14050c330_0 *)(a2->f0x8_64)));
        }
    } else {
        sub_142a2b850(this, ((void *)(*(uint64_u *)(a2->f0x8_64 + 112))));
    }
    return ((struct class_146314dd0 *)((struct class_146314dd0 *)this))->vf8(((struct s_140f2c110_1 *)(a2)));
}

int32_t class_146314eb0::vf9(struct s_140108a20_32 *a2)
{
    uint32_t v1;
    uint64_t v2;
    uint32_t local_28;
    uint32_t local_24;

    VCALL(a2, 1)(a2, &local_24);
    sub_142a2b840(&local_28);
    v1 = local_24;
    if (v1 != local_28) {
        v2 = v1;
    } else {
        v2 = sub_142a295f0(((struct s_1422fbbb0_32 *)(sub_14080b2c0(((struct s_140669d40_32 *)(this->f0x30_64))))));
        a2->f0x10_8 = v2;
    }
    return v2;
}

int8_t class_146314eb0::vf16(void *a2)
{
    struct class_146314eb0 *self = this;
    uint8_t v1, v19;
    struct s_142a278f0_32 *v2;
    uint64_t v3, v9, v15, v18;
    bool v4;
    struct s_142a278f0_33 *v5;
    uint32_t v6, v7, v10, v11, v12, v13, v16, v17;
    struct s_142a278f0_34 *v8;
    struct s_14230b0b0_0 *v14;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint8_t local_54[20];

    v1 = (void *)&self->f0x190_32 == a2;
    if ((((void *)&self->f0x194_32 == a2) | v1) != 1) {
        return v1;
    }
    *(ptr_u *)&local_54[12] = self;
    v2 = (struct s_142a278f0_32 *)sub_141a3f080(((struct s_140669d40_32 *)(self->f0x30_64)));
    local_5c = 0xffffffff;
    local_60 = 0xffffffff;
    v3 = 0;
    for (;;) {
        v4 = v3 >= v2->f0x16c_32;
        if (!v4) {
            v5 = ((struct s_1404fbb70_34 *)(*(ptr_u *)(v2->f0x170_64 + (v3 << 3))));
            *(uint32_u *)&local_54[8] = 0;
            *(uint32_u *)&local_54[4] = 0;
            *(uint32_u *)local_54 = 0;
            local_58 = 0;
            local_70 = (uint64_t)&local_58;
            local_78 = (uint64_t)local_54;
            sub_142a294d0(v2);
            v6 = self->f0x190_32;
            if (__builtin_expect(!!(*(uint32_u *)local_54 != v6 || local_58 != self->f0x194_32), 1)) {
                v5 = NULL;
                goto continue_b7;
            }
            v7 = *(uint32_u *)&local_54[4];
            local_5c = *(uint32_u *)&local_54[8];
            local_60 = v7;
            goto continue_b7;
        }
        v8 = ((struct s_142a278f0_34 *)(*(ptr_u *)&local_54[12]));
        v9 = self->f0x190_32;
        v5 = NULL;
        v10 = local_5c;
        v11 = local_60;
    L_b12:
        sub_14189b230(((struct s_140005a50_0 *)(((char *)((void *)v8)) + 376)), v9, v8->f0x194_32);
        v12 = v8->f0x190_32;
        v13 = v8->f0x194_32;
        v14 = ((struct s_141a3f500_0 *)(((char *)((void *)v8)) + 344));
        if (v4) {
            v15 = 0;
            break;
        }
        v15 = v5->f0x134_32;
        break;
    continue_b7:
        if (v5 != NULL) {
            v16 = local_5c;
            v17 = local_60;
            if (((v16 != -1) & (v17 != -1)) == 0) {
                v8 = ((struct s_142a278f0_34 *)(*(ptr_u *)&local_54[12]));
                v9 = v6;
                v10 = v16;
                v11 = v17;
                goto L_b12;
            }
            v8 = ((struct s_142a278f0_34 *)(*(ptr_u *)&local_54[12]));
            sub_140ca5b10(((char *)((void *)v8)) + 376);
            v13 = v8->f0x194_32;
            v10 = v16;
            v11 = v17;
            v12 = v8->f0x190_32;
            v14 = ((struct s_141a3f500_0 *)(((char *)((void *)v8)) + 344));
            v15 = v5->f0x134_32;
            break;
        }
        v3 = v3 + 1;
    }
    sub_14230b0b0(v14, v15, v10, v11, v12, v13);
    v8->f0x174_8 = v8->f0x174_8 | 2;
    v18 = sub_14232e560(((struct s_140669d40_32 *)(v8->f0x30_64)));
    v19 = (((uint8_t)v18 ^ 1) << 3) | (v8->f0x174_8 & 0xf7);
    v8->f0x174_8 = v19;
    return v19;
}

int32_t class_146314eb0::vf21(struct s_14232aa60_1 *a2)
{
    return sub_142a29a20(this, a2);
}

void class_146314eb0::vf22()
{
    struct s_142a27ad0_32 *v1;
    uint8_t v2;
    void *v3;
    struct s_144f21d00_0 *v4;
    struct s_142a27fb0_0 *v5;
    uint32_t local_24;

    v1 = (struct s_142a27ad0_32 *)sub_142a296b0(((struct s_140669d40_32 *)(this->f0x30_64)));
    if (this->f0x68_64 != 0) {
        v2 = 0;
    } else {
        v2 = (uint8_t)sub_142a29730(((struct s_140669d40_32 *)(this->f0x30_64)));
    }
    if (v1 != NULL) {
        sub_142a27f10(&local_24);
        this->f0x68_64 = ((uint64_t)(sub_140c80c30(((struct s_140669d40_32 *)(v1->f0x78_64)), local_24)));
        v3 = (void *)this->f0x48_64;
        if (v3 != NULL) {
            if ((uint8_t)sub_1410f0a60(v3) != 0) goto L_142a27b3b;
        }
        if (this->f0x38_32 == 0) {
        L_142a27b3b:
            ((struct class_1461a9ca0 *)(this))->sub_14232fc40();
        }
        sub_142a297a0(((struct s_142a297a0_0 *)(this->f0x68_64)), this);
    }
    this->f0x19d_8 = 0;
    sub_142a298a0(this, ((void *)(sub_141a3f080(((struct s_140669d40_32 *)(this->f0x30_64))))));
    v4 = (struct s_144f21d00_0 *)sub_141a3f080(((struct s_140669d40_32 *)(this->f0x30_64)));
    sub_1457cece0(v4, this->f0x19d_8);
    if (this->f0x68_64 == 0) {
        sub_142a298e0(this);
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v5 = (struct s_142a27fb0_0 *)sub_142a29990(this);
        sub_142a27fb0(v5, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
    }
    return;
}

void class_146314eb0::vf23(uint64_t a2)
{
    sub_142a27fb0(this, (a2 & 0xffffffffffffff00) | 1); return;
}

void class_146314eb0::vf24()
{
    sub_142a27f30(this);
    sub_142a27d00(this); return;
}

uint64_t class_146314eb0::vf25()
{
    struct s_142a27c30_0 *v1;

    v1 = (struct s_142a27c30_0 *)this->f0x68_64;
    if (v1 != NULL) {
        sub_142a27c30(v1, this);
    }
    sub_142a27d00(this);
    if (this->f0x68_64 == 0) {
        sub_142a27d50(this);
    }
    return sub_142a27da0(this);
}

void sub_142a27c30(struct s_142a27c30_0 *a1, struct class_146314eb0 *a2)
{
    void *v1, *v7;
    int32_t v2;
    int16_t v3, v4;
    uint64_t v5, v6, v8, v9;

    v1 = (void *)a1->f0x58_64;
    v2 = (uint32_t)sub_14232e870(v1, a1->f0x60_16, a2);
    if (__builtin_expect(!!(v2 == -1), 0)) {
        return;
    }
    sub_14147b9e0(((struct s_14045f0d0_0 *)(((char *)((void *)a1)) + 88)), ((char *)(v1)) + ((int64_t)v2 << 3));
    v3 = a1->f0x60_16;
    if (v3 != 0) {
        v4 = v3;
    } else {
        sub_142a27dc0(a1);
        v4 = a1->f0x60_16;
    }
    v5 = sub_141a3f080(((struct s_140669d40_32 *)(a1->f0x30_64)));
    if (v4 == 0) {
        v6 = (v5 & 0xffffffffffffff00) | 1;
    } else {
        v7 = (void *)a1->f0x58_64;
        v8 = ((uint64_t)v4 << 3) - 8;
        v9 = 0;
        for (;;) {
            v6 = ((uint64_t (*)(FD_ANYARGS))sub_142a27f20)(v5, *(uint64_u *)(((char *)(sub_14080b2c0(((struct s_140669d40_32 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v7)) + v9) + 48)))))) + 112));
            if ((uint8_t)v6 == 0) {
                sub_14230b9b0(((struct s_14050c330_1 *)(((char *)((void *)a1)) + 112)), (uint8_t)v6); return;
            }
            if (v8 != v9) {
                v9 = v9 + 8;
            } else {
                break;
            }
        }
    }
    sub_14230b9b0(((struct s_14050c330_1 *)(((char *)((void *)a1)) + 112)), (uint8_t)v6); return;
}

void sub_142a27d00(struct s_142a27d00_0 *a1)
{
    struct s_1405934a0_0 *v1;

    while (a1->f0x60_16 != 0) {
        a1 = (struct s_142a27d00_0 *)sub_142a27e70(a1);
        if (a1 == NULL) {
            return;
        }
    }
    v1 = (struct s_1405934a0_0 *)sub_141601b90(((struct s_140669d40_32 *)(a1->f0x30_64)));
    sub_14230b910(((void *)(a1->f0x70_64)), a1->f0x78_64, v1);
    sub_142a27ed0(a1, 0); return;
}

void sub_142a27d50(struct class_146314eb0 *a1)
{
    struct s_142a27d50_32 *v1;

    v1 = (struct s_142a27d50_32 *)a1->f0x48_64;
    sub_142a25f20(((struct s_141b151d0_0 *)(v1->f0x18_64)), ((char *)((void *)a1)) + 388);
    sub_142a25f20(((struct s_141b151d0_0 *)(v1->f0x18_64)), ((char *)((void *)a1)) + 396);
    sub_142a25f20(((struct s_141b151d0_0 *)(v1->f0x18_64)), ((char *)((void *)a1)) + 392);
    sub_140048a50(v1); return;
}

uint64_t sub_142a27da0(struct s_142a27da0_0 *a1)
{
    uint64_t v1;

    v1 = sub_142a27dc0(a1);
    a1->f0x68_64 = 0;
    return v1;
}

uint64_t sub_142a27dc0(struct s_142a27dc0_0 *a1)
{
    a1->f0x198_32 = 0;
    a1->f0x19d_8 = 0;
    sub_1457cece0(((struct s_14050c330_0 *)(sub_141a3f080(((struct s_140669d40_32 *)(a1->f0x30_64))))), 0);
    sub_142a27e20(a1, 0xffffffff);
    sub_142a27e40(a1, 0xffffffff);
    return ((uint64_t)(sub_1457cecb0(((struct s_14050c330_1 *)(((char *)((void *)a1)) + 112)))));
}

void sub_142a27e20(struct s_142a27e20_0 *a1, uint32_t a2)
{
    a1->f0x190_32 = a2;
    sub_141a3f260(((struct s_1418601e0_34 *)(a1)), ((char *)((void *)a1)) + 400); return;
}

void sub_142a27e40(struct s_142a27e40_0 *a1, uint32_t a2)
{
    a1->f0x194_32 = a2;
    sub_141a3f260(((struct s_1418601e0_34 *)(a1)), ((char *)((void *)a1)) + 404); return;
}

void sub_142a27e60(void)
{
    sub_14530d570(); return;
}

uint64_t sub_142a27e70(struct s_142a27e70_0 *a1)
{
    struct s_1405934a0_0 *v1;
    struct s_142a27e70_32 *v2;
    uint32_t local_14;

    v1 = (struct s_1405934a0_0 *)sub_14076bf70(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))))));
    v2 = (struct s_142a27e70_32 *)sub_141a3f1e0(((void *)(a1->f0x70_64)), a1->f0x78_64, v1);
    if (v2 == NULL) {
        return 0;
    }
    sub_142a27f10(&local_14);
    return ((uint64_t)(sub_140c80c30(((struct s_140669d40_32 *)(v2->f0x78_64)), local_14)));
}

void sub_142a27ed0(struct s_142a27ed0_0 *a1, uint8_t a2)
{
    struct s_144f21d00_0 *v1;

    a1->f0x19d_8 = a2;
    sub_141a3f260(((struct s_1418601e0_34 *)(a1)), ((char *)((void *)a1)) + 413);
    v1 = (struct s_144f21d00_0 *)sub_141a3f080(((struct s_140669d40_32 *)(a1->f0x30_64)));
    sub_1457cece0(v1, a1->f0x19d_8); return;
}

void sub_142a27f10(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146975eb8;
    return;
}

uint64_t sub_142a27f20(void *a1)
{
    return VCALL(a1, 89)(a1);
}

void sub_142a27f30(struct s_142a27f30_0 *a1)
{
    struct s_142a27f30_0 *v1;
    struct s_1405934a0_0 *v2;
    struct s_142a27f30_32 *v3;

    while (a1->f0x60_16 != 0) {
        v1 = (struct s_142a27f30_0 *)sub_142a27e70(a1);
        if (v1 == NULL) break;
        a1 = v1;
    }
    v2 = (struct s_1405934a0_0 *)sub_141601b90(((struct s_140669d40_32 *)(a1->f0x30_64)));
    v3 = (struct s_142a27f30_32 *)sub_141a3f1e0(((void *)(a1->f0x70_64)), a1->f0x78_64, v2);
    if (v3 != NULL) {
        sub_14230b0b0(((struct s_141a3f500_0 *)(((char *)((void *)a1)) + 344)), v3->f0x134_32, a1->f0x148_32, 0xffffffff, a1->f0x190_32, a1->f0x194_32);
    }
    return;
}

void sub_142a27fb0(struct s_142a27fb0_0 *a1, uint8_t a2)
{
    uint64_t v1, v10;
    bool v2, v4;
    float v3;
    struct s_142a27fb0_0 *v5, *v9;
    struct s_1405934a0_0 *v6;
    struct s_14230b5d0_2 *v7;
    struct s_142a27fb0_32 *v8;
    uint32_t local_44;
    uint64_t local_40;

    while (a1->f0x60_16 != 0) {
        v1 = a1->f0x158_64;
        v2 = f32_unordered(as_f32((uint32_t)v1), 0.0f);
        if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v1), 0.0f) && !v2), 1)) {
            v3 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v1, (uint128_t)v1, 1, 1, 3, 3));
            v4 = f32_unordered(v3, 0.0f);
            if (!f32_lessgreater(v3, 0.0f) && !v4) {
                v5 = (struct s_142a27fb0_0 *)sub_142a27e70(a1);
                if (v5 != NULL) {
                    a1 = v5;
                    continue;
                }
                if (a1->f0x78_64 != 0) {
                    v6 = (struct s_1405934a0_0 *)sub_14076bf70(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))))));
                    if (sub_141a3f1e0(((void *)(a1->f0x70_64)), a1->f0x78_64, v6) == 0) {
                        v7 = (struct s_14230b5d0_2 *)sub_14076bf70(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))))));
                        v8 = (struct s_142a27fb0_32 *)sub_14230b5d0(((void *)(a1->f0x70_64)), a1->f0x78_64, v7);
                        if (v8 != NULL) {
                            sub_142a27f10(&local_44);
                            v9 = (struct s_142a27fb0_0 *)sub_140c80c30(((struct s_140669d40_32 *)(v8->f0x78_64)), local_44);
                            if (v9 != NULL) {
                                a1 = v9;
                                continue;
                            }
                        }
                    }
                }
                sub_142a28430(a1, 0, 0); return;
            }
        }
        local_40 = v1;
        sub_142a28130(a1, &local_40);
        return;
    }
    if ((uint8_t)sub_14057d2d0(a1->f0x178_32, a1->f0x17c_32) == 0) {
        if ((uint8_t)sub_14230b070(((struct s_141a3f500_0 *)(((char *)((void *)a1)) + 344))) == 0) {
            v10 = 0;
        } else {
            v10 = 1;
        }
    } else {
        v10 = 2;
    }
    sub_142a28670(a1, v10, a2); return;
}

int8_t sub_142a28130(struct s_142a28130_0 *a1, void *a2)
{
    void *v1, *v5, *v18, *v19;
    int16_t v2;
    uint64_t v3, v4, v6, v7, v9, v23, v24, v25;
    struct s_140c80b90_0 *v8;
    uint32_t v10, v20, v21;
    uint8_t v11, v16;
    uint128_t v12, v13, v14;
    float v15;
    struct s_142a28130_33 *v17;
    struct s_14050c330_0 *v22;
    uint64_t local_108;
    uint64_t local_100;
    uint8_t local_f5;
    uint32_t local_f4;
    uint64_t local_f0;
    uint8_t local_e8[16];
    uint8_t local_d8[32];
    uint32_t local_b8;
    uint32_t local_b4;
    uint8_t local_b0[40];
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_60;

    local_f5 = 1;
    v1 = (void *)sub_141a3f080(((struct s_140669d40_32 *)(a1->f0x30_64)));
    *(ptr_u *)local_b0 = a1;
    *(ptr_u *)&local_b0[8] = &local_f5;
    *(ptr_u *)&local_b0[16] = a2;
    *(ptr_u *)&local_e8[8] = v1;
    *(ptr_u *)&local_b0[24] = &local_f4;
    local_f0 = 0;
    local_f4 = 0x7f7fffff;
    *(ptr_u *)&local_b0[32] = &local_f0;
    v2 = a1->f0x60_16;
    if ((((a1->f0x151_8 & 4) == 0) & (v2 != 0)) == 0) {
        *(ptr_u *)local_d8 = local_b0;
        *(ptr_u *)&local_d8[8] = (void *)sub_142a294f0;
        *(ptr_u *)&local_d8[16] = (void *)sub_1422e66b0;
        *(ptr_u *)&local_d8[24] = (void *)sub_140004380;
        ((uint64_t (*)(FD_ANYARGS))sub_142a295e0)(v1,   &v3);
        v4 = (v3 & 0xffffffffffffff00) | local_f5;
    } else {
        v5 = (void *)a1->f0x58_64;
        v6 = ((uint64_t)v2 << 3) - 8;
        v7 = 0;
        for (;;) {
            v8 = (struct s_140c80b90_0 *)sub_14530dc70(((struct s_140669d40_32 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v5)) + v7) + 48))));
            if (a1->f0x60_16 == 0) {
                v9 = sub_140c80b90(v8);
            } else {
                v9 = sub_142a295f0(((struct s_1422fbbb0_32 *)(v8)));
            }
            if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
                sub_1405c63f0(local_d8);
                sub_14108abf0(v8, ((struct s_140007b80_0 *)(local_d8)));
                v10 = v_fcmp_une32x4((uint128_t)*(uint32_u *)&local_d8[8], 0) | v_fcmp_une32x4((uint128_t)*(uint32_u *)&local_d8[12], 0);
                v11 = (uint8_t)v10 & 1;
                v9 = ((uint64_t)v10 & 0xffffffffffffff00) | v11;
                local_f5 = v11;
                if (__builtin_expect(!!(v11 != 0), 1)) {
                    v12 = *(uint64_u *)local_d8;
                    local_88 = *(uint64_u *)&local_d8[8];
                    local_78 = v12;
                    sub_142a29640(&local_78, &local_88, local_e8);
                    v13 = v_fsub32x4((uint128_t)*(uint64_u *)local_e8, (uint128_t)*(uint64_u *)a2);
                    v14 = v_fmul32x4(v13, v13);
                    v15 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)));
                    if (as_f32(local_f4) > v15) {
                        local_f4 = as_u32(v15);
                        local_f0 = (uint64_t)v8;
                    }
                }
            }
            v16 = local_f5;
            v4 = (v9 & 0xffffffffffffff00) | v16;
            if (v16 == 0) break;
            if (v6 == v7) break;
            v7 = v7 + 8;
        }
    }
    v17 = (struct s_142a28130_33 *)local_f0;
    if (__builtin_expect(!!(v17 == NULL || ((uint8_t)v4 & 1) == 0), 0)) {
        return (uint8_t)v4 & 1;
    }
    v18 = ((char *)((void *)a1)) + 112;
    sub_1457cecb0(((struct s_14050c330_1 *)(v18)));
    if (a1->f0x60_16 == 0) {
        if (a1->f0x198_32 == 0) {
            v4 = (uint32_t)v4;
        } else {
            v19 = *(ptr_u *)&local_e8[8];
            local_100 = (uint64_t)&local_b8;
            local_108 = (uint64_t)&local_b4;
            sub_142a294d0(v19);
            v20 = *(uint32_u *)local_e8;
            v21 = *(uint32_u *)local_d8;
            v22 = (struct s_14050c330_0 *)local_f0;
            sub_14230b6e0(((struct s_14050c330_1 *)(v18)), ((struct s_1405934a0_0 *)(sub_141601b90(((struct s_140669d40_32 *)(a1->f0x30_64))))), v22, v21, v20);
            sub_142a27e20(a1, local_b4);
            sub_142a27e40(a1, local_b8);
            ((void (*)(FD_ANYARGS))sub_142a27ed0)(a1, 1,   &v23);
            sub_14230b090(((struct s_141a3f500_0 *)(((char *)((void *)a1)) + 344)));
            v24 = a1->f0x68_64;
            if (v24 != 0) {
                ((void (*)(FD_ANYARGS))sub_142a28a30)(v24, a1,   &v23);
            }
            v4 = (v23 & 0xffffffffffffff00) | local_f5;
        }
    } else {
        sub_142a27f10(local_d8);
        v25 = ((uint64_t)(sub_140c80c30(((struct s_140669d40_32 *)(v17->f0x78_64)), *(uint32_u *)local_d8)));
        local_60 = *(uint64_u *)a2;
        v4 = sub_142a28130(((struct class_146314eb0 *)(v25)), &local_60);
    }
    return (uint8_t)v4 & 1;
}

void sub_142a28430(struct s_142a28430_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t v1;
    struct s_1405934a0_0 *v2;
    struct s_14530dc70_0 *v3;
    struct s_14585e580_0 *v4;
    struct s_1405934a0_0 *v5;
    void *v6, *v8;
    struct s_142a28fc0_0 *v7;
    struct s_142a28430_32 *v9;
    uint64_t v10;
    uint32_t local_4c;
    uint8_t local_48[24];

    v1 = a1->f0x174_8;
    if ((v1 & 2) != 0) {
        a1->f0x174_8 = v1 & 0xfd;
        ((void (*)(FD_ANYARGS))sub_142a27fb0)(a1, 1, a3); return;
    }
    if (__builtin_expect(!!((uint8_t)a2 == 0), 0)) {
        v2 = (struct s_1405934a0_0 *)sub_141601b90(((struct s_140669d40_32 *)(a1->f0x30_64)));
        if ((uint8_t)sub_1457cf110(((void *)(a1->f0x70_64)), a1->f0x78_64, v2) != 0) {
            return;
        }
        a3 = (uint32_t)a3;
    }
    if (a1->f0x60_16 == 0) {
        v3 = (struct s_14530dc70_0 *)a1->f0x30_64;
        if (a1->f0x198_32 == 0) {
            v4 = (struct s_14585e580_0 *)sub_14232b3d0(((void *)(sub_141a3f080(v3))));
            if (v4 == NULL) {
                return;
            }
            sub_14585e580(v4); return;
        }
        v5 = (struct s_1405934a0_0 *)sub_141601b90(v3);
        sub_14230b6e0(((struct s_14050c330_1 *)(((char *)((void *)a1)) + 112)), v5, 0, 0xffffffff, 0xffffffff);
        v6 = (void *)sub_141a3f080(((struct s_140669d40_32 *)(a1->f0x30_64)));
        sub_14232f000(a1->f0x19e_8, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x19f_8, ((struct s_140001830_35 *)(local_48)), v6, 0, (uint8_t)a3);
        sub_14230b6e0(((struct s_14050c330_1 *)(((char *)((void *)a1)) + 112)), v5, ((struct s_14050c330_0 *)(*(uint64_u *)local_48)), *(uint32_u *)&local_48[8], *(uint32_u *)&local_48[12]);
        sub_142a27e20(a1, *(uint32_u *)&local_48[16]);
        sub_142a27e40(a1, *(uint32_u *)&local_48[20]);
        v7 = ((struct s_14050c330_0 *)(*(ptr_u *)local_48));
        if (v7 != NULL) {
            sub_142a28b90(v6, v7, 0);
        }
        sub_142a27ed0(a1, 1);
        if (*(uint64_u *)local_48 == 0) {
            return;
        }
    } else {
        sub_14230b8c0(((struct s_14050c330_1 *)(((char *)((void *)a1)) + 112)), 0, 0xffffffff, 0xffffffff);
        if ((a1->f0x151_8 & 4) != 0) {
            v8 = (void *)sub_141a3f080(((struct s_140669d40_32 *)(a1->f0x30_64)));
            sub_14232f000(a1->f0x19e_8, (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x19f_8, ((struct s_140001830_35 *)(local_48)), v8, 2, (uint8_t)a3);
            v9 = ((struct s_140590fa0_0 *)(*(ptr_u *)local_48));
            if (v9 == NULL) {
                v10 = 0;
            } else {
                sub_142a27f10(&local_4c);
                v10 = ((uint64_t)(sub_140c80c30(((struct s_140669d40_32 *)(v9->f0x78_64)), local_4c)));
            }
        } else {
            if (__builtin_expect(!!(a1->f0x60_16 == 0), 1)) {
                sub_14230b090(((struct s_141a3f500_0 *)(((char *)((void *)a1)) + 344)));
                return;
            }
            v10 = *(uint64_u *)a1->f0x58_64;
        }
        if (v10 != 0) {
            sub_142a28a30(a1, ((struct class_146314eb0 *)(v10)));
            sub_142a27fb0(((struct class_146314eb0 *)(v10)), 1);
        }
    }
    sub_14230b090(((struct s_141a3f500_0 *)(((char *)((void *)a1)) + 344)));
    return;
}

void sub_142a28670(struct s_142a28670_0 *a1, uint32_t a2, uint8_t a3)
{
    uint8_t v1;
    struct s_142a287c0_0 *v2;
    uint64_t v3, v4, v5, v6;
    struct s_1405934a0_0 *v7;
    uint8_t local_48[24];

    if (__builtin_expect(!!((uint8_t)sub_14232f2f0(((struct s_14232f2f0_0 *)(a1->f0x48_64))) == 0), 1)) {
        return;
    }
    if (a3 == 0) {
        v1 = 1;
    } else {
        v1 = (uint8_t)sub_14232e560(((struct s_140669d40_32 *)(a1->f0x30_64)));
    }
    v2 = (struct s_142a287c0_0 *)sub_141a3f080(((struct s_140669d40_32 *)(a1->f0x30_64)));
    if (a2 == 1) {
        if (((uint8_t)sub_14230b070(((struct s_141a3f500_0 *)(((char *)((void *)a1)) + 344))) & v1) != 1) {
            a1->f0x174_8 = a1->f0x174_8 | 0xa;
        } else {
            sub_142a28970(v2, ((struct s_140001830_35 *)(local_48)));
            v3 = (uint64_t)local_48;
            v4 = 1;
            sub_142a28820(a1, ((struct s_14232f300_1 *)(v3)), v4);
        }
    } else if (a2 == 2) {
        if ((uint8_t)sub_14057d2d0(a1->f0x178_32, a1->f0x17c_32) != 0) {
            sub_142a287c0(v2, ((struct s_140001830_35 *)(local_48)));
            v5 = (uint64_t)local_48;
            v6 = 2;
            sub_142a28820(a1, ((struct s_14232f300_1 *)(v5)), v6);
        }
    }
    a1->f0x174_8 = a1->f0x174_8 & 0xfb;
    v7 = (struct s_1405934a0_0 *)sub_141601b90(((struct s_140669d40_32 *)(a1->f0x30_64)));
    if ((uint8_t)sub_1457cf110(((void *)(a1->f0x70_64)), a1->f0x78_64, v7) == 0) {
        if (a1->f0x198_32 != 0) {
            if (v1 == 0) {
                a1->f0x174_8 = a1->f0x174_8 | 8;
            } else {
                sub_142a28430(a1, 0, 0);
            }
        }
    } else {
        sub_14230b940(((void *)(a1->f0x70_64)), a1->f0x78_64, v7);
        sub_142a27ed0(a1, 1);
        a1->f0x174_8 = a1->f0x174_8 & 0xfd;
    }
    return;
}

void sub_142a287c0(struct s_142a287c0_0 *a1, struct s_142a287c0_1 *a2)
{
    uint128_t v1;
    uint8_t local_38[24];

    sub_14230ba70(a2);
    if ((uint8_t)sub_14530e200((uint16_t)a1->f0x148_32) != 0) {
        VCALL(a1, 96)(a1, local_38);
        v1 = *(uint128_u *)local_38;
        a2->f0x10_64 = *(uint64_u *)&local_38[16];
        *(uint128_u *)a2 = v1;
    }
    return;
}

__regs_t sub_142a28820(struct s_142a28820_0 *a1, struct s_142a28820_1 *a2, uint32_t a3)
{
    uint128_t xmm0;
    uint64_t rax;
    struct s_142a28820_32 *v1;
    struct s_1405934a0_0 *v2;
    uint64_t v3, v4;
    uint8_t v5;
    uint32_t v6, v7, v8;

    v1 = (struct s_142a28820_32 *)a2->f0x0_64;
    if (v1 == NULL) {
        return __regs(  rax,   xmm0);
    }
    v2 = (struct s_1405934a0_0 *)sub_141601b90(((struct s_140669d40_32 *)(a1->f0x30_64)));
    if ((uint8_t)sub_140c80b90(v1) == 0) {
        if (a3 != 1) {
            sub_140ca5b10(((char *)((void *)a1)) + 376);
        } else {
            sub_14230b090(((struct s_141a3f500_0 *)(((char *)((void *)a1)) + 344)));
        }
        ((void (*)(FD_ANYARGS))sub_14230b6e0)(((char *)((void *)a1)) + 112, v2, 0, 0xffffffff, 0xffffffff,   &xmm0,   &rax);
    } else {
        v3 = sub_142a289d0(a1, a1);
        v4 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_141a3f1e0)(a1->f0x70_64, a1->f0x78_64, v2,   &xmm0)));
        if (v4 == (uint64_t)v1) {
            v5 = (a1->f0x174_8 & 2) == 0;
            if (((uint8_t)v3 & v5) != 0) {
                rax = (v4 & 0xffffffffffffff00) | v5;
                return __regs(  rax,   xmm0);
            }
        }
        v6 = a2->f0x8_32;
        v7 = a2->f0x10_32;
        v8 = a2->f0x14_32;
        sub_14230b810(((struct s_14050c330_1 *)(((char *)((void *)a1)) + 112)), v2, v1, v6, a2->f0xc_32);
        sub_142a27e20(a1, v7);
        sub_142a27e40(a1, v8);
        ((void (*)(FD_ANYARGS))sub_142a27ed0)(a1, 1,   &xmm0);
        ((void (*)(FD_ANYARGS))sub_14230b0b0)(((char *)((void *)a1)) + 344, v1->f0x134_32, v6, 0xffffffff, v7, v8,   &rax);
        if (a3 == 2) {
            return __tailcall(sub_140ca5b10(((char *)((void *)a1)) + 376));
        }
    }
    return __regs(  rax,   xmm0);
}

void sub_142a28970(struct s_142a28970_0 *a1, struct s_142a28970_1 *a2)
{
    uint128_t v1;
    uint8_t local_38[24];

    sub_14230ba70(a2);
    if ((uint8_t)sub_14530e200((uint16_t)a1->f0x148_32) != 0) {
        VCALL(a1, 95)(a1, local_38);
        v1 = *(uint128_u *)local_38;
        a2->f0x10_64 = *(uint64_u *)&local_38[16];
        *(uint128_u *)a2 = v1;
    }
    return;
}

int8_t sub_142a289d0(struct s_142a289d0_0 *a1, struct s_142a289d0_0 *a2)
{
    struct s_142a27e70_0 *v1;
    struct s_142a289d0_0 *v2;
    void *v3;
    uint64_t v4;

    v1 = (struct s_142a27e70_0 *)a1->f0x68_64;
    if (v1 == NULL) {
        v2 = a1;
        a1 = a2;
    } else {
        v3 = ((char *)((void *)a1)) + 104;
        for (;;) {
            if (sub_142a27e70(v1) != (uint64_t)a1) {
                return 0;
            }
            v2 = ((struct class_146314eb0 *)(*(ptr_u *)v3));
            v1 = (struct s_142a27e70_0 *)v2->f0x68_64;
            if (v1 != NULL) {
                a1 = v2;
                v3 = ((char *)((void *)v2)) + 104;
            } else {
                break;
            }
        }
    }
    if (v2 == a1) {
        return 1;
    }
    v4 = sub_142a27e70(v2);
    return (v4 == (uint64_t)a1) & (v4 != 0);
}

void sub_142a28a30(struct s_142a28a30_0 *a1, struct s_142a28a30_1 *a2)
{
    struct s_14530dc70_0 *v1;
    void *v2, *v4, *v5, *v8;
    struct s_142a28a30_32 *v3;
    uint32_t v6, v7;
    uint64_t v9;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_50;
    uint8_t local_4c[12];

    if ((uint32_t)sub_14232e870(((void *)(a1->f0x58_64)), a1->f0x60_16, a2) == -1) {
        return;
    }
    sub_142a27d00(a1);
    v1 = (struct s_14530dc70_0 *)a1->f0x30_64;
    v2 = (void *)sub_141a3f080(v1);
    v3 = (struct s_142a28a30_32 *)sub_14530dc70(((struct s_140669d40_32 *)(a2->f0x30_64)));
    v4 = (void *)sub_141a3f080(v1);
    if (v3->f0x70_64 != 0) {
        if ((uint8_t)sub_142a27f20(v4) == 0) {
            v5 = ((char *)((void *)v3)) + 112;
            for (;;) {
                v3 = ((struct s_14050c330_0 *)(*(ptr_u *)v5));
                if (v3->f0x70_64 == 0) break;
                if ((uint8_t)sub_142a27f20(v4) == 0) {
                    v5 = ((char *)((void *)v3)) + 112;
                } else {
                    break;
                }
            }
        }
    }
    sub_142a28b90(v2, v3, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    local_60 = (uint64_t)&local_50;
    local_68 = (uint64_t)local_4c;
    sub_142a294d0(v2);
    sub_142a27e20(a1, *(uint32_u *)local_4c);
    sub_142a27e40(a1, local_50);
    v6 = *(uint32_u *)&local_4c[4];
    v7 = *(uint32_u *)&local_4c[8];
    v8 = ((char *)((void *)a1)) + 112;
    sub_14230b8c0(((struct s_14050c330_1 *)(v8)), ((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(a2->f0x30_64))))), v7, v6);
    sub_14230b090(((struct s_141a3f500_0 *)(((char *)((void *)a1)) + 344)));
    sub_142a27ed0(a1, 1);
    v9 = a1->f0x68_64;
    if (v9 == 0) {
        sub_142a27fb0(a1, 1);
    } else {
        sub_142a28a30(((struct class_146314eb0 *)(v9)), a1);
    }
    return;
}

void sub_142a28b90(void *a1, struct s_142a28fc0_0 *a2, uint32_t a3)
{
    sub_142a28fc0(a2, (uint8_t)a3);
    VCALL(a1, 87)(a1, a2, a3); return;
}

uint64_t sub_142a28bd0(struct s_142a28bd0_0 *a1, uint8_t a2, uint64_t a3, float a4)
{
    uint64_t v1;
    float v2, v5, v7, v10;
    void *v3, *v8;
    uint128_t v4, v9;
    uint32_t v6, v11;

    if (((a3 == 0) | (a1->f0x8_64 == 0)) != 0) {
        return 0;
    }
    if (a2 == 0) {
        v1 = 0;
        v2 = 0.0f;
        do {
            v3 = (void *)a1->f0x8_64;
            v4 = VCALL(v3, 70)(v3, a1->f0x20_64, v1);
            v5 = as_f32((uint32_t)v4) + v2;
            v6 = as_u32(v5);
            if (__builtin_expect(!!(a4 >= v2 && v5 >= a4), 0)) {
                return v1;
            }
            v1 = v1 + 1;
            v2 = as_f32(v6);
        } while (a3 != v1);
    } else {
        v1 = 0;
        v7 = 0.0f;
        do {
            v8 = (void *)a1->f0x8_64;
            v9 = VCALL(v8, 69)(v8, v1, a1->f0x18_64);
            v10 = as_f32((uint32_t)v9) + v7;
            v11 = as_u32(v10);
            if (a4 >= v7 && v10 >= a4) {
                return v1;
            }
            v1 = v1 + 1;
            v7 = as_f32(v11);
        } while (a3 != v1);
    }
    return 0;
}

uint64_t sub_142a28c90(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14697827c : 0;
}

uint64_t sub_142a28cb0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146978278 : 0;
}

int8_t sub_142a28cd0(struct s_142a28cd0_0 *a1, struct s_142a28cd0_1 *a2, struct s_142a28cd0_2 *a3)
{
    float v1, v4, v6, v7, v18, v20;
    bool v2, v5;
    uint128_t v3, v9, v10, v12, v13, v14, v15, v16;
    uint64_t v8, v11;
    struct s_142a28e80_0 *v17;
    uint8_t v19;
    uint64_t local_90;
    uint128_t local_88;
    uint128_t local_78;

    v1 = a3->f0x0_f32;
    v2 = f32_unordered(v1, 0.0f);
    if (f32_lessgreater(v1, 0.0f) || v2) {
        v3 = (uint128_t)as_u32(v1);
    } else {
        v4 = a3->f0x4_f32;
        v5 = f32_unordered(v4, 0.0f);
        if (!f32_lessgreater(v4, 0.0f) && !v5) {
            return 0;
        }
        v3 = (uint128_t)as_u32(v4);
    }
    v6 = a1->f0x3b0_f32;
    v7 = a1->f0x3b4_f32;
    v8 = VCALL(a1, 108)(a1, v3);
    v9 = a3->f0x0_32;
    v10 = a2->f0x0_32;
    v11 = VCALL(a1, 109)(a1);
    v12 = v_shuffle32x4(v9, (uint128_t)a3->f0x4_32, 0, 4, 2, 3);
    v13 = v_shuffle32x4(v10, (uint128_t)a2->f0x4_32, 0, 4, 2, 3);
    v14 = v_ashr32x4(v_shl32x4(insert128((uint128_t)(uint32_t)v8, (uint8_t)v11, 32, 8), 31), 31);
    v15 = ~v14 & v12;
    v16 = v_select32x4(v_fcmp_olt32x4(v13, v15), v15, v_fmin_x86_32x4(v14 & v12, v13));
    local_78 = v16;
    sub_1405c6460(&local_90, &local_78);
    a1->f0x3b0_64 = local_90;
    v17 = (struct s_142a28e80_0 *)sub_14585e630(a1);
    if (v17 != NULL) {
        local_88 = v16;
        sub_1405c6460(&local_90, &local_88);
        ((void (*)(FD_ANYARGS))sub_142a28e70)(v17, &local_90,   &v17);
    }
    v18 = a1->f0x3b0_f32;
    v19 = 1;
    if (!(v18 >= v6 + -1e-6f)) {
        return v19;
    }
    if (!(v6 + 1e-6f >= v18)) {
        return v19;
    }
    v20 = a1->f0x3b4_f32;
    if (!(v20 >= v7 + -1e-6f)) {
        return v19;
    }
    return !(v7 + 1e-6f >= v20);
}

void sub_142a28e70(struct s_142a28e80_0 *a1, struct s_142a28e80_1 *a2)
{
    sub_142a28e80(a1, a2); return;
}

void sub_142a28e80(struct s_142a28e80_0 *a1, struct s_142a28e80_1 *a2)
{
    void *v1, *v8, *v10;
    uint128_t v2, v4, v6, v7;
    struct s_140591260_0 *v3, *v5;
    uint64_t v9, v11;
    uint8_t local_68[16];
    uint128_t local_58;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        VCALL(v1, 66)(v1, local_68);
        v2 = *(uint64_u *)&local_68[8];
    }
    v3 = (struct s_140591260_0 *)a1->f0x0_64;
    if (v3 != NULL) {
        sub_140591260(v3, ((struct s_140007b80_0 *)(local_68)));
        v4 = *(uint64_u *)&local_68[8];
        v5 = (struct s_140591260_0 *)a1->f0x0_64;
    } else {
        v4 = 0;
        v5 = NULL;
    }
    local_58 = v_fsub32x4(v2, v4);
    sub_1405c6460(local_68, &local_58);
    ((__regs_t (*)(FD_ANYARGS))sub_14585ea80)(v5,   &v6);
    ((__regs_t (*)(FD_ANYARGS))sub_14585e850)(a1->f0x0_64,   &v7);
    a1->f0x10_32 = v7;
    a1->f0x14_32 = v6;
    if ((uint8_t)sub_14585e7f0(a1) != 0) {
        v8 = (void *)a1->f0x8_64;
        if (v8 != NULL) {
            v9 = VCALL(v8, 65)(v8);
        } else {
            v9 = 0;
        }
        a1->f0x20_64 = sub_142a28bd0(a1, 0, v9, v7);
    }
    if ((uint8_t)sub_14585ea20(a1) == 0) {
        return;
    }
    v10 = (void *)a1->f0x8_64;
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = VCALL(v10, 64)(v10);
    }
    a1->f0x18_64 = sub_142a28bd0(a1, 1, v11, v6);
    return;
}

void sub_142a28fc0(struct s_142a28fc0_0 *a1, uint8_t a2)
{
    struct s_141b18100_0 *v1;
    uint64_t v2;
    void *v3, *v4;
    uint8_t local_418[1024];

    v1 = (struct s_141b18100_0 *)sub_1419e99a0(a1);
    if (v1 == NULL) {
        return;
    }
    sub_141b18100(v1, 2);
    v2 = VCALL(a1, 1)(a1, local_418, __noarg, __noarg, 0x8c6aad3a);
    if (__builtin_expect(!!(v2 != 0), 0)) {
        sub_141b17e10(v1, 2, ((void *)(v2)));
        sub_14583f7b0(v1, 2, a2);
    } else {
        v3 = (void *)VCALL(a1, 1)(a1, local_418, __noarg, __noarg, 0x32c18355);
        if (v3 != NULL) {
            v4 = *(ptr_u *)v3;
            VTCALL(v4, 4)(v3, local_418, v4, __noarg, 0);
            sub_142a29070(v1, local_418);
        }
    }
    return;
}

void sub_142a29070(struct s_142a29070_0 *a1, void *a2)
{
    sub_1457cd8d0(a1);
    a1->f0x6d0_32 = 0xffffffff;
    a1->f0x6c8_64 = 0xffffffff00000000;
    a1->f0x6b0_64 = 0;
    sub_142a290c0(a1, a2); return;
}

void sub_142a290c0(struct s_1457cd8d0_0 *a1, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v10, v11;
    struct class_14631a6e0 *v6;
    void *v7;
    struct s_142a290c0_32 *v8;
    struct class_14631a6e0 *v9;
    uint64_t local_188;
    uint8_t local_171[89];
    uint8_t local_118[8];
    uint8_t local_109[97];
    uint8_t local_90[15];
    uint8_t local_81[89];

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return;
    }
    if (*(uint8_t *)a2 == 0) {
        return;
    }
    sub_1457cd8d0(a1);
    sub_142a27e60();
    v1 = (uint64_t)local_171 & 0xfffffffffffffff0;
    if (v1 != 0) {
        *(ptr_u *)v1 = a1;
    }
    *(ptr_u *)&local_171[65] = (void *)sub_142a292c0;
    *(ptr_u *)&local_171[73] = (void *)sub_1401167b0;
    *(ptr_u *)&local_171[81] = (void *)sub_140004380;
    sub_140004b40(((struct s_140004b40_0 *)(&g_1498cc140)));
    v2 = sub_143e40810();
    v3 = sub_140590c80();
    if (((uint8_t)v3 & (uint8_t)v2 & (uint8_t)sub_143e42100()) == 0) {
        sub_141213130(local_118);
    } else {
        v4 = *(uint64_u *)&local_171[73];
        if (v4 != 0) {
            ((fn_t)v4)((uint64_t)local_81 & 0xfffffffffffffff0, v1);
        }
        v5 = *(uint64_u *)&local_171[81];
        *(uint64_u *)&local_81[65] = *(uint64_u *)&local_171[65];
        *(uint64_u *)&local_81[73] = v4;
        *(uint64_u *)&local_81[81] = v5;
        v6 = (struct class_14631a6e0 *)sub_144f97130(1040);
        if (v6 != NULL) {
            v6->f0x8_64 = 0;
            ((struct class_1462fe9d0 *)((struct class_1462fe9d0 *)v6))->ctor_2();
            v7 = ((char *)((void *)v6)) + 16;
            v6->vt = ((struct class_14631a6e0_vtbl *)((void *)&g_14631a6e0));
            *(ptr_u *)local_118 = a2;
            sub_144dac8f0(v7, local_118, 1024);
            sub_1454f9210(v7);
            v6->vt->vf1(v6);
        }
        local_188 = (uint64_t)v6;
        sub_143e404a0(((struct s_143e404a0_0 *)(local_118)), &local_188, 0, 1, ((uint64_t)(local_90)));
        v8 = (struct s_142a290c0_32 *)sub_143e42110(((struct s_143e42110_0 *)(local_118)));
        v9 = ((struct class_14631a6e0 *)(*(ptr_u *)&local_109[89]));
        if (v9 != NULL) {
            v9->vt->vf2_deleting_dtor(v9);
        }
        v10 = *(uint64_u *)&local_109[81];
        if (v10 != 0) {
            ((fn_t)v10)((uint64_t)local_109 & 0xfffffffffffffff0);
        }
        *(uint32_u *)local_118 = v8->f0x70_32;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1498cc140)));
    v11 = *(uint64_u *)&local_171[81];
    if (v11 != 0) {
        ((fn_t)v11)(v1);
    }
    sub_1403df4b0(((char *)((void *)a1)) + 1720, *(uint32_u *)local_118);
    return;
}

void sub_142a292c0(void *a1, uint32_t a2, uint8_t a3)
{
    sub_142a292d0(((struct s_142a292d0_0 *)(*(uint64_u *)a1)), a2, a3); return;
}

void sub_142a292d0(struct s_142a292d0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v8;
    struct s_142a292d0_32 *v2, *v3, *v4;
    uint128_t v5;
    void *v6;
    struct s_142a292d0_33 *v7, *v9;

    if (a3 == 0) {
        return;
    }
    if (a3 == 6) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(a1)));
    if (a1->f0x668_8 != 1) {
        sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
    }
    v1 = a1->f0x660_64;
    if (v1 <= 15) {
        v2 = (struct s_142a292d0_32 *)a1->f0x640_64;
        if ((void *)&a1->f0x640_64 != v2) {
            v3 = (struct s_142a292d0_32 *)v2->f0x0_64;
            v4 = (struct s_142a292d0_32 *)v2->f0x8_64;
            v3->f0x8_64 = (uint64_t)v4;
            v4->f0x0_64 = (uint64_t)v3;
            v2->f0x8_64 = (uint64_t)v2;
            v2->f0x0_64 = (uint64_t)a1 + 1616;
            v2->f0x8_64 = a1->f0x658_64;
            a1->f0x658_64 = (uint64_t)v2;
            *(ptr_u *)v2->f0x8_64 = v2;
            a1->f0x660_64 = v1 + 1;
            *(uint128_u *)(((char *)((void *)v2)) + 48) = 0;
            v2->f0x40_64 = 0;
            v2->f0x49_8 = 1;
            v5 = 0;
            v6 = ((char *)((void *)v2)) + 80;
            v7 = ((struct s_142a292d0_33 *)(((char *)((void *)v2)) + 16));
            goto L_b10;
        }
        ((uint64_t (*)(FD_ANYARGS))sub_1402675a0)(&g_146dd5b58, 1, __noarg, 401, 0xfa7f0d6e, 3, 16);
    }
    v7 = (struct s_142a292d0_33 *)sub_144fac3c0(((struct class_1461ecb50 *)(a1->f0x20_64)), 80, 16);
    if (v7 == NULL) {
        sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
    }
    v7->f0x39_8 = 0;
    v7->f0x30_64 = 0;
    *(uint128_u *)&v7->f0x20_64 = 0;
    v5 = 0;
    v6 = ((char *)((void *)v7)) + 64;
L_b10:
    *(uint128_u *)v6 = v5;
    v8 = ((uint64_t)v7 + 15) & 0xfffffffffffffff0;
    if (v8 != 0) {
        *(ptr_u *)v8 = a1;
        *(uint32_u *)(v8 + 8) = a2;
    }
    v7->f0x20_64 = (uint64_t)sub_142a29460;
    v7->f0x28_64 = (uint64_t)sub_1408d04c0;
    v7->f0x30_64 = (uint64_t)sub_140004380;
    v9 = (struct s_142a292d0_33 *)a1->f0x30_64;
    if (v9 == NULL) {
        a1->f0x30_64 = (uint64_t)v7;
    } else {
        v9->f0x40_64 = (uint64_t)v7;
        v7->f0x48_64 = a1->f0x30_64;
        a1->f0x30_64 = (uint64_t)v7;
        if (a1->f0x28_64 != 0) {
            a1->f0x38_64 = a1->f0x38_64 + 1;
            sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
        }
    }
    a1->f0x28_64 = (uint64_t)v7;
    a1->f0x38_64 = a1->f0x38_64 + 1;
    sub_144d9dab0(((struct s_140004b40_0 *)(a1))); return;
}

uint64_t sub_142a29460(struct s_142a29460_0 *a1, uint8_t a2)
{
    uint64_t rax;
    void *v1;

    if (a2 != 0) {
        v1 = (void *)(a1->f0x0_64 + 1720);
        rax = sub_1406d3bd0(a1->f0x8_32, *(uint32_u *)v1);
        if ((uint8_t)rax != 0) {
            return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1402fe3a0)(v1)));
        }
    }
    return   rax;
}

int8_t sub_142a294a0(int32_t a1, int32_t a2, int32_t a3)
{
    uint8_t v1;

    if (__builtin_expect(!!(((a1 != -1) & (a1 <= a3)) != 0), 1)) {
        v1 = 1;
    } else {
        v1 = (a2 < a3) & (a2 != -1);
    }
    return v1;
}

uint64_t sub_142a294d0(void *a1)
{
    return VCALL(a1, 90)(a1);
}

void sub_142a294e0(void *a1)
{
    VCALL(a1, 86)(a1); return;
}

int32_t sub_142a294f0(struct s_142a294f0_0 *a1, struct s_140c80b90_0 *a2)
{
    uint64_t v1;
    uint8_t v2;
    uint128_t v3, v5, v6;
    void *v4;
    float v7;
    uint8_t local_50[16];
    uint64_t local_40;
    uint128_t local_38;
    uint128_t local_28;

    if (*(uint16_u *)(a1->f0x0_64 + 96) == 0) {
        v1 = sub_140c80b90(a2);
    } else {
        v1 = sub_142a295f0(((struct s_1422fbbb0_32 *)(a2)));
    }
    if ((uint8_t)v1 != 0) {
        sub_1405c63f0(local_50);
        sub_14108abf0(a2, ((struct s_140007b80_0 *)(local_50)));
        v2 = (uint8_t)(v_fcmp_une32x4((uint128_t)*(uint32_u *)&local_50[8], 0) | v_fcmp_une32x4((uint128_t)*(uint32_u *)&local_50[12], 0)) & 1;
        *(uint8_t *)a1->f0x8_64 = v2;
        if (v2 != 0) {
            v3 = *(uint64_u *)local_50;
            local_38 = *(uint64_u *)&local_50[8];
            local_28 = v3;
            sub_142a29640(&local_28, &local_38, &local_40);
            v4 = (void *)a1->f0x18_64;
            v5 = v_fsub32x4((uint128_t)local_40, (uint128_t)*(uint64_u *)a1->f0x10_64);
            v6 = v_fmul32x4(v5, v5);
            v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)));
            if (*(float_u *)v4 > v7) {
                *(float_u *)v4 = v7;
                *(ptr_u *)a1->f0x20_64 = a2;
            }
        }
    }
    return (uint32_t)*(uint8_t *)a1->f0x8_64 ^ 1;
}

uint64_t sub_142a295e0(void *a1)
{
    return VCALL(a1, 102)(a1);
}

int8_t sub_142a295f0(struct s_142a295f0_0 *a1)
{
    struct s_142a295f0_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t local_14;

    sub_142a27f10(&local_14);
    v1 = (struct s_142a295f0_32 *)sub_140c80c30(((struct s_140669d40_32 *)(a1->f0x78_64)), local_14);
    if (v1 == NULL || v1->f0x3c_8 != 1) {
        v2 = 0;
    } else {
        v3 = sub_142a29660(((struct s_142a29660_0 *)(v1)));
        v2 = (uint8_t)v3 & a1->f0x155_8;
    }
    return v2;
}

void sub_142a29640(void *a1, void *a2, void *a3)
{
    *(uint64_u *)a3 = v_fmuladd32x4(*(uint128_t *)a2, u128(0x3f0000003f000000, 0x3f0000003f000000), *(uint128_u *)a1);
    return;
}

uint64_t sub_142a29660(struct s_142a29660_0 *a1)
{
    uint16_t v1;
    uint64_t v2, v4, v5;
    void *v3;

    v1 = a1->f0x60_16;
    if (v1 == 0) {
        v2 = ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(a1->f0x198_32 != 0);
    } else {
        v3 = (void *)a1->f0x58_64;
        v4 = ((uint64_t)v1 << 3) - 8;
        v5 = 0;
        for (;;) {
            v2 = sub_142a29660(((struct s_142a29660_0 *)(*(uint64_u *)(((char *)(v3)) + v5))));
            if ((uint8_t)v2 != 0) {
                return v2;
            }
            if (v4 != v5) {
                v5 = v5 + 8;
            } else {
                break;
            }
        }
    }
    return v2;
}

void *sub_142a296b0(struct s_14530dc70_0 *a1)
{
    struct s_142a296b0_33 *v1;
    uint64_t v2, v3;
    void *v4;
    uint32_t local_28;
    uint8_t local_24[4];

    v1 = ((struct s_142a296b0_33 *)(*(ptr_u *)(((char *)(sub_14530dc70(a1))) + 112)));
    for (;;) {
        sub_142a27f10(&local_28);
        v2 = ((uint64_t)(sub_140c80c30(((struct s_140669d40_32 *)(v1->f0x78_64)), local_28)));
        sub_141998570(local_24);
        v3 = VCALL(v1, 3)(v1, local_24);
        if (v2 != 0 || (uint8_t)v3 != 0) {
            return (void *)(v2 == 0 ? v2 : (uint64_t)v1);
        }
        v1 = (struct s_142a296b0_33 *)v1->f0x70_64;
        if (v1 == NULL) {
            v4 = NULL;
            break;
        }
    }
    return v4;
}

int8_t sub_142a29730(struct s_14530dc70_0 *a1)
{
    struct s_142a29730_33 *v1;
    uint64_t v2;
    uint8_t v3;
    uint8_t local_20[4];
    uint8_t local_1c[4];

    v1 = ((struct s_142a29730_33 *)(*(ptr_u *)(((char *)(sub_14530dc70(a1))) + 112)));
    for (;;) {
        sub_141998570(local_20);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, local_20)   == 0) {
            sub_141aceee0(local_1c);
            v2 = VCALL(v1, 3)(v1, local_1c);
            if ((uint8_t)v2 == 0) goto continue_142a2977a;
            v3 = 1;
            break;
        }
        return 0;
    continue_142a2977a:
        v1 = (struct s_142a29730_33 *)v1->f0x70_64;
        if (v1 == NULL) {
            return 0;
        }
    }
    return v3;
}

void sub_142a297a0(struct s_142a297a0_0 *a1, struct class_146314eb0 *a2)
{
    uint16_t v1;
    void *v2, *v4, *v6, *v8;
    uint64_t v3, v5, v7, v9;

    v1 = a1->f0x60_16;
    v2 = (void *)a1->f0x58_64;
    if (__builtin_expect(!!((uint32_t)sub_14232e870(v2, v1, a2) != -1), 0)) {
        return;
    }
    if (v1 != a1->f0x62_16) {
        v3 = v1;
        v4 = v2;
    } else {
        v5 = (uint64_t)v1 << 3;
        v4 = (void *)sub_144d9c140(8, v5 + 128);
        memcpy(v4, v2, v5);
        if (v2 != NULL) {
            sub_144d9c130(((uint64_t)(v2)));
        }
        a1->f0x62_16 = v1 + 16;
        a1->f0x58_64 = (uint64_t)v4;
        v3 = a1->f0x60_16;
    }
    a1->f0x60_16 = v3 + 1;
    *(ptr_u *)(((char *)(v4)) + ((uint64_t)(uint16_t)v3 << 3)) = a2;
    v6 = (void *)sub_141a3f080(((struct s_140669d40_32 *)(a1->f0x30_64)));
    v7 = ((uint64_t (*)(FD_ANYARGS))sub_142a27f20)(v6, *(uint64_u *)(((char *)(sub_14530dc70(((struct s_140669d40_32 *)(a2->f0x30_64))))) + 112));
    v8 = ((char *)((void *)a1)) + 112;
    if ((uint8_t)v7 == 0) {
        v9 = 0;
    } else if ((a1->f0x151_8 & 4) != 0) {
        v9 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
    } else {
        v9 = (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(a1->f0x60_16 == 1);
    }
    sub_14230b9b0(((struct s_14050c330_1 *)(v8)), v9); return;
}

void sub_142a298a0(struct class_146314eb0 *a1, void *a2)
{
    uint32_t v1;

    v1 = (uint32_t)sub_141a3f0d0(a2);
    if (v1 != a1->f0x198_32) {
        a1->f0x198_32 = v1;
        sub_141a3f260(((struct s_1418601e0_34 *)(a1)), ((char *)((void *)a1)) + 408); return;
    }
    return;
}

void sub_142a298e0(struct class_146314eb0 *a1)
{
    struct s_142a298e0_32 *v1;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = (struct s_142a298e0_32 *)a1->f0x48_64;
    sub_142a299a0(&local_1c);
    sub_141b151d0(((struct s_141b151d0_0 *)(v1->f0x18_64)), &local_28, local_1c);
    a1->f0x188_32 = local_28;
    sub_142a299b0(&local_20);
    sub_141b151d0(((struct s_141b151d0_0 *)(v1->f0x18_64)), &local_28, local_20);
    a1->f0x184_32 = local_28;
    sub_142a299c0(&local_24);
    sub_141b151d0(((struct s_141b151d0_0 *)(v1->f0x18_64)), &local_28, local_24);
    a1->f0x18c_32 = local_28;
    if ((uint8_t)sub_142a299d0(v1) != 0) {
        return;
    }
    sub_142a299e0(a1); return;
}

struct s_142a29990_0 *sub_142a29990(struct s_142a29990_0 *a1)
{
    struct s_142a29990_0 *v1;

    for (;;) {
        v1 = (struct s_142a29990_0 *)a1->f0x68_64;
        if (v1 != NULL) {
            a1 = v1;
        } else {
            break;
        }
    }
    return a1;
}

void sub_142a299a0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146969c18;
    return;
}

void sub_142a299b0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146969c38;
    return;
}

void sub_142a299c0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146969c78;
    return;
}

uint64_t sub_142a299d0(void *a1)
{
    return VCALL(a1, 17)(a1);
}

void sub_142a299e0(struct class_146314eb0 *a1)
{
    void *v1;

    if (a1->f0x38_32 == 0) {
        ((struct class_1461a9ca0 *)(a1))->sub_14232fc40();
    }
    v1 = (void *)a1->f0x48_64;
    if (v1 == NULL) {
        return;
    }
    sub_1415c97b0(v1); return;
}

int32_t sub_142a29a20(struct class_146314eb0 *a1, struct s_142a29a20_1 *a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;
    uint32_t local_30;
    uint32_t local_2c;
    uint32_t local_28;
    uint32_t local_24;

    VCALL(a2, 1)(a2, &local_24);
    sub_142a299c0(&local_28);
    v1 = local_24;
    if (v1 != local_28) {
        local_2c = 0;
        local_30 = 0;
        if (__builtin_expect(!!(v1 == 0xf27210c7), 0)) {
            v2 = a2->f0x18_32;
            v3 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_142a29b50)(a2->f0x1c_32, 0);
            v4 = v2;
        } else if (v1 == 0xc80b7bdc) {
            v4 = (uint32_t)(int8_t)a2->f0x10_8;
            v3 = (uint32_t)(int8_t)a2->f0x11_8;
        } else if (v1 != 0xade15fc7) {
            v4 = 0;
            v3 = 0;
        } else {
            sub_142a29b10(a2->f0x10_32, a2->f0x14_32, &local_2c, &local_30);
            v4 = local_2c;
            v3 = local_30;
        }
        v5 = sub_142a29b60(a1, v4, v3);
    } else {
        v5 = sub_142a29b00(a1, a2->f0x10_32, a2->f0x14_32);
    }
    if ((uint32_t)v5 == 2) {
        sub_142a27f30(a1);
        v5 = (uint32_t)v5;
    }
    return v5;
}

int32_t sub_142a29b00(struct class_146314eb0 *a1, uint128_t a2, uint128_t a3)
{
    if (a1->f0x198_32 != 0) {
        return sub_142a2b6d0(a1, a2, a3);
    }
    return 0;
}

void sub_142a29b10(uint128_t a1, uint128_t a2, void *a3, void *a4)
{
    *(uint32_u *)a3 = (uint32_t)sub_142a2b660(a1);
    *(uint32_u *)a4 = (uint32_t)sub_142a2b660(a2);
    return;
}

uint64_t sub_142a29b50(float a1)
{
    return f32_to_i32_trunc(a1 * 1000.0f);
}

int32_t sub_142a29b60(struct s_142a29b60_0 *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;

    if (a1->f0x60_16 == 0) {
        if (a1->f0x198_32 == 0) {
            return sub_142a2a1c0(a1, a2, a3);
        }
        return sub_142a29fc0(a1, a2, a3);
    }
    v1 = sub_142a27e70(a1);
    if (v1 != 0) {
        if ((uint32_t)sub_142a29b60(((struct class_146314eb0 *)(v1)), a2, a3)   == 2) {
            return 2;
        }
    }
    return sub_142a29be0(a1, a2, a3);
}

int32_t sub_142a29be0(struct s_142a29be0_0 *a1, int32_t a2, int32_t a3)
{
    uint128_t xmm6;
    void *v1;
    struct s_14102d630_0 *v2;
    uint128_t v3, v4, v6, v13, v22;
    uint64_t v5, v9, v20;
    struct s_142a29be0_32 *v7;
    struct s_142a29be0_33 *v8;
    uint32_t v10, v21, v23;
    struct s_140591260_0 *v11;
    struct s_142a29be0_34 *v12;
    uint8_t v14;
    float v15, v16, v17, v18;
    struct s_142a27d00_0 *v19;
    uint8_t local_170[8];
    uint8_t local_168[32];
    uint8_t local_148[16];
    uint8_t local_138[24];
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_110[8];
    uint8_t local_108[32];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = ((char *)((void *)a1)) + 112;
    sub_14230b9f0(((struct s_14230b9f0_0 *)(local_108)), v1, a1->f0x60_16, a1->f0x190_32, a1->f0x194_32, a2, a3, 2);
    sub_14230ba70(local_168);
    if ((uint8_t)sub_14230b9d0(a1->f0x150_16) != 0) {
        v2 = (struct s_14102d630_0 *)((uint64_t (*)(FD_ANYARGS))sub_142a2b120)(a1,   &v3);
        if (v2 != NULL) {
            sub_14102d630(v2, local_170, &local_118);
            v3 = local_118;
            xmm6 = *(uint64_u *)local_170;
        }
        local_88 = v3;
        sub_1405c6460(local_138, &local_88);
        local_98 = xmm6;
        sub_144f21c60(((struct s_140007b80_0 *)(local_148)), &local_98, local_138);
        sub_1458c8950(((struct s_140007b80_0 *)(local_78)), ((struct s_140007b80_0 *)(local_148)));
        v4 = *(uint64_u *)local_78;
        local_b8 = *(uint64_u *)&local_78[8];
        local_a8 = v4;
        sub_1423308a0(local_120, &local_a8, &local_b8, (uint32_t)a2, a3);
        sub_142a2b170(a1, ((struct s_14230ba90_0 *)(local_138)), ((struct s_142330920_2 *)(local_108)), ((struct s_140196350_32 *)(local_120)), ((uint8_t)a1->f0x150_16 & 6) != 0);
        v5 = *(uint64_u *)&local_138[16];
        v6 = *(uint128_u *)local_138;
    } else {
        sub_142a2b090(((struct s_1423303f0_32 *)(sub_141a3f080(((struct s_140669d40_32 *)(a1->f0x30_64))))), ((struct s_140001830_35 *)(local_138)));
        v5 = *(uint64_u *)&local_138[16];
        v6 = *(uint128_u *)local_138;
    }
    *(uint64_u *)&local_168[16] = v5;
    *(uint128_t *)local_168 = v6;
    v7 = ((struct s_14050c330_0 *)(*(ptr_u *)local_168));
    if (v7 == NULL) {
        return 0;
    }
    sub_142a27f10(local_138);
    v8 = (struct s_142a29be0_33 *)sub_140c80c30(((struct s_140669d40_32 *)(v7->f0x78_64)), *(uint32_u *)local_138);
    if (v8 == NULL) {
        return 0;
    }
    v9 = sub_142a27e70(a1);
    if ((uint64_t)v8 == v9) {
        v10 = 1;
    } else {
        *(uint64_u *)&local_168[24] = v9;
        v11 = (struct s_140591260_0 *)sub_142a2b120(a1);
        sub_142a27e20(a1, *(uint32_u *)&local_168[16]);
        sub_142a27e40(a1, *(uint32_u *)&local_168[20]);
        sub_14230b8c0(((struct s_14050c330_1 *)(v1)), v7, *(uint32_u *)&local_168[8], *(uint32_u *)&local_168[12]);
        if (v11 == NULL) {
            return 2;
        }
        v12 = ((struct s_1418601e0_35 *)(*(ptr_u *)&local_168[24]));
        if (v12 != NULL) {
            v11 = (struct s_140591260_0 *)sub_14530dc70(((struct s_140669d40_32 *)(v12->f0x30_64)));
        }
        sub_1405c63f0(local_138);
        sub_14108abf0(v11, ((struct s_140007b80_0 *)(local_138)));
        v13 = *(uint64_u *)local_138;
        local_d8 = *(uint64_u *)&local_138[8];
        local_c8 = v13;
        sub_142a29640(&local_c8, &local_d8, local_170);
        if ((uint8_t)sub_142330ca0(v11, v7, (uint32_t)a2, (uint32_t)a3) != 0) {
            sub_1405c63f0(local_148);
            sub_14108abf0(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))))), ((struct s_140007b80_0 *)(local_148)));
            v14 = a1->f0x150_16;
            if (((a2 == 0) | ((v14 & 2) == 0)) != 0) {
                if (((a3 == 0) | ((v14 & 4) == 0)) == 0) {
                    v15 = *(float_u *)&local_148[4];
                    if (a3 > 0) {
                        v16 = v15;
                    } else {
                        v16 = v15 + *(float_u *)&local_148[12];
                    }
                    *(float_u *)&local_170[4] = v16;
                }
            } else {
                v17 = *(float_u *)local_148;
                if (a2 > 0) {
                    v18 = v17;
                } else {
                    v18 = v17 + *(float_u *)&local_148[8];
                }
                *(float_u *)local_170 = v18;
            }
        }
        v19 = ((struct class_146314eb0 *)(*(ptr_u *)&local_168[24]));
        if (v19 != NULL) {
            sub_142a27d00(v19);
        }
        v20 = sub_14232e560(((struct s_140669d40_32 *)(v8->f0x30_64)));
        v21 = *(uint32_u *)local_170;
        if ((uint8_t)v20 == 0) {
            v22 = *(uint32_u *)&local_170[4];
        } else {
            v23 = *(uint32_u *)&local_170[4];
            *(uint32_u *)local_110 = v21;
            *(uint32_u *)&local_110[4] = v23;
            if ((uint8_t)sub_142a28130(v8, local_110) != 0) {
                return 2;
            }
            v22 = v23;
        }
        local_e8 = v_shuffle32x4((uint128_t)v21, v22, 0, 4, 2, 3);
        sub_140b45710(((char *)((void *)v8)) + 344, &local_e8);
        v8->f0x174_8 = v8->f0x174_8 | 8;
        v10 = 2;
    }
    return v10;
}

int32_t sub_142a29fc0(struct s_142a29fc0_0 *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1, v2, v7, v8, v9, v10, v11;
    struct s_142a29fc0_32 *v3;
    struct s_1405934a0_0 *v4;
    uint64_t v5, v12;
    struct s_14050c330_0 *v6;
    uint8_t local_80[28];
    uint8_t local_64[4];
    uint8_t local_60[32];

    v1 = a1->f0x190_32;
    v2 = a1->f0x194_32;
    sub_14230b9f0(((struct s_14230b9f0_0 *)(local_60)), ((char *)((void *)a1)) + 112, a1->f0x198_32, v1, v2, a2, a3, 0);
    v3 = (struct s_142a29fc0_32 *)sub_141a3f080(((struct s_140669d40_32 *)(a1->f0x30_64)));
    sub_142a2b090(v3, ((struct s_140001830_35 *)(local_80)));
    v4 = (struct s_1405934a0_0 *)sub_141601b90(((struct s_140669d40_32 *)(a1->f0x30_64)));
    v5 = ((uint64_t)(sub_141a3f1e0(((void *)(a1->f0x70_64)), a1->f0x78_64, v4)));
    v6 = ((struct s_14050c330_0 *)(*(ptr_u *)local_80));
    if (v6 == NULL) {
        v7 = *(uint32_u *)&local_80[16];
        *(uint32_u *)&local_80[24] = *(uint32_u *)&local_80[20];
        sub_1408e8520(local_64);
        if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3, local_64)   == 0), 0)) {
            return 0;
        }
        if ((uint8_t)sub_14230bab0(((struct s_14230ba90_0 *)(local_80))) == 0) {
            return 0;
        }
        if (v7 == v1 && *(uint32_u *)&local_80[24] == v2) {
            return 0;
        }
        sub_14230b6e0(((struct s_14050c330_1 *)(((char *)((void *)a1)) + 112)), v4, 0, 0xffffffff, 0xffffffff);
        v8 = *(uint32_u *)&local_80[16];
        v9 = *(uint32_u *)&local_80[8];
        v10 = *(uint32_u *)&local_80[12];
        v11 = *(uint32_u *)&local_80[20];
        sub_142a27e20(a1, v8);
        sub_142a27e40(a1, v11);
        sub_142a27ed0(a1, 1);
        sub_14230b0b0(((struct s_141a3f500_0 *)(((char *)((void *)a1)) + 344)), 0, v9, v10, v8, v11);
        v12 = ((uint64_t (*)(FD_ANYARGS))sub_14232e560)(a1->f0x30_64, 0);
        a1->f0x174_8 = (((uint8_t)v12 ^ 1) << 3) | (a1->f0x174_8 & 0xf7);
    } else {
        if ((uint64_t)v6 == v5) {
            return 1;
        }
        sub_14230b6e0(((struct s_14050c330_1 *)(((char *)((void *)a1)) + 112)), v4, v6, *(uint32_u *)&local_80[8], *(uint32_u *)&local_80[12]);
        sub_142a27e20(a1, *(uint32_u *)&local_80[16]);
        sub_142a27e40(a1, *(uint32_u *)&local_80[20]);
        sub_142a28b90(v3, v6, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        sub_142a27ed0(a1, 1);
    }
    return 2;
}

int32_t sub_142a2a1c0(struct s_142a2a260_0 *a1, uint32_t a2, uint32_t a3)
{
    uint128_t xmm1;
    float v1;
    uint128_t v2, v3;
    uint64_t local_40;

    v1 = *(float_u *)&g_14a943794;
    v2 = insert128((uint128_t)a2, a3, 32, 32);
    v3 = (uint128_t)as_u32(v1 * *(float_u *)sub_141a326f0(((struct s_1455aabc0_0 *)(*(uint64_u *)&g_14999abf0)), 0xf45b030d));
    local_40 = v_fmul32x4(v_shuffle32x4(v3, v3, 0, 0, 0, 0), v_select32x4(v_sgt32x4(v_eq32x4(xmm1, xmm1), v2), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fmin_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_sitof32x4(v2))));
    return sub_142a2a260(a1, ((struct s_140395ba0_33 *)(&local_40)));
}

int32_t sub_142a2a260(struct s_142a2a260_0 *a1, struct s_142a2a260_1 *a2)
{
    struct s_142a2a260_32 *v1;
    struct class_146311fe0 *v2;
    uint32_t v3;
    float v4, v5, v9;
    struct s_14530e230_0 *v6, *v8;
    uint128_t v7;
    void *v10;
    uint8_t local_80[8];
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_142a2a260_32 *)sub_141a3f080(((struct s_140669d40_32 *)(a1->f0x30_64)));
    v2 = (struct class_146311fe0 *)sub_14232b3d0(v1);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        if ((uint8_t)((struct class_146311fe0 *)(v2))->sub_142a2a380() == 0) {
            v4 = 0.0f;
        } else {
            v4 = as_f32(a2->f0x0_32);
        }
        if ((uint8_t)((struct class_146311fe0 *)(v2))->sub_142a2a400() == 0) {
            v5 = 0.0f;
        } else {
            v5 = a2->f0x4_f32;
        }
        v6 = (struct s_14530e230_0 *)v1->f0x70_64;
        local_68 = v1->f0x108_64;
        v7 = sub_142a2a480(v6, &local_68);
        local_78 = v1->f0x108_64;
        v8 = (struct s_14530e230_0 *)v1->f0x70_64;
        v9 = as_f32((uint32_t)sub_142a2a4b0(v8, &local_78)) * v5;
        *(float_u *)local_80 = v4 * as_f32((uint32_t)v7);
        *(float_u *)&local_80[4] = v9;
        if (__builtin_expect(!!((uint8_t)((struct class_146311fe0 *)(v2))->vf115(local_80, (__clobbered_r8 & 0xffffffffffffff00) | 1) == 0), 1)) {
            v3 = 1;
        } else if (a1->f0x60_16 != 0 || a1->f0x198_32 != 0) {
            v10 = *(ptr_u *)&g_147bc7ec8;
            VCALL(v10, 6)(v10);
            v3 = 2;
        } else {
            v3 = 2;
        }
    }
    return v3;
}

int32_t class_146311fe0::sub_142a2a380()
{
    struct s_142a2a380_32 *v1;
    float v2;
    uint16_t v3;

    v1 = (struct s_142a2a380_32 *)this->vt->vf123(this);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(float_u *)((struct class_146528770 *)((struct class_146528770 *)v1))->sub_140593e30();
    if (f32_lessgreater(as_f32(0x7f800000), v2)) {
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) {
            v3 = v1->f0x148_32;
            if ((uint8_t)sub_144f82050(v3) != 0) {
                return sub_14530e200(v3);
            }
        }
    }
    return 0;
}

int32_t class_146311fe0::sub_142a2a400()
{
    struct s_142a2a400_32 *v1;
    float v2;
    uint16_t v3;

    v1 = (struct s_142a2a400_32 *)this->vt->vf123(this);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(float_u *)(((char *)(((struct class_146528770 *)((struct class_146528770 *)v1))->sub_140593e30())) + 4);
    if (f32_lessgreater(as_f32(0x7f800000), v2)) {
        if (!(1e-6f > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v2) ^ u128(0x8000000080000000, 0x8000000080000000))), v2))) {
            v3 = v1->f0x148_32;
            if ((uint8_t)sub_144f82050(v3) != 0) {
                return sub_14530e200(v3);
            }
        }
    }
    return 0;
}

float sub_142a2a480(struct s_14530e230_0 *a1, void *a2)
{
    uint32_t local_20;
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_14530e230(a1, &local_18, &local_20);
    return as_f32(local_20);
}

float sub_142a2a4b0(struct s_14530e230_0 *a1, void *a2)
{
    uint8_t local_20[8];
    uint128_t local_18;

    local_18 = *(uint128_t *)a2;
    sub_14530e230(a1, &local_18, local_20);
    return *(float_u *)&local_20[4];
}

int32_t class_146311fe0::vf115(void *a2, uint32_t a3)
{
    struct s_142a2a4e0_32 *v1;
    uint128_t v2, v3;
    uint64_t v4;
    bool v5;
    float v6;
    uint8_t v7, v8;
    uint32_t v9, v11;
    struct s_142a2a4e0_33 *v10;
    struct s_142a2a7d0_0 *v12;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;

    v1 = (struct s_142a2a4e0_32 *)sub_1419db280(((void *)(this->f0xe8_64)));
    if (__builtin_expect(!!(v1 != NULL && v1->f0x2f_8 != 1), 1)) {
        return 0;
    }
    v2 = *(uint64_u *)a2;
    v3 = this->f0x3b0_64;
    sub_1458c8c50(((struct s_14050c330_0 *)(this)), ((struct s_140196350_32 *)(&local_70)));
    sub_145827560(((struct s_14050c330_0 *)(this)), ((struct s_140196350_32 *)(&local_88)));
    this->f0x38c_64 = local_88;
    v4 = local_70;
    v5 = f32_unordered(as_f32((uint32_t)v4), 0.0f);
    if (__builtin_expect(!!(!f32_lessgreater(as_f32((uint32_t)v4), 0.0f) && !v5), 1)) {
        v6 = as_f32((uint32_t)v_shuffle32x4((uint128_t)v4, (uint128_t)v4, 1, 1, 3, 3));
        if (v6 == 0.0f) {
            return 0;
        }
    }
    local_78 = v4;
    local_80 = v_fadd32x4(v3, v2);
    if ((uint8_t)sub_142a28cd0(((struct s_14050c330_0 *)(this)), ((struct s_140005030_32 *)(&local_80)), ((struct s_140008a30_3 *)(&local_78))) == 0) {
        return 0;
    }
    v7 = (this->f0x3a8_32 == 0) | (this->f0x3a4_32 == -1);
    v8 = (uint8_t)a3 & v7;
    sub_142a2a680(((struct s_14050c330_0 *)(this)), v8);
    if (v8 == 0) {
        if (this->f0x39c_32 != 0) {
            this->f0x39c_32 = 0;
            this->f0x3a0_8 = 0;
        }
    }
    v9 = ((uint64_t)a3 & 0xffffffffffffff00) | 1;
    if (v7 != 0) {
        return v9;
    }
    v10 = (struct s_142a2a4e0_33 *)sub_14076bf70(((struct s_14050c330_0 *)(this)));
    sub_14076bfc0(v10->f0x12e4_32, ((void *)(v10->f0x12f8_64)), this->f0x130_32, 3);
    local_68 = *(uint64_u *)a2;
    sub_1405c6460(&local_88, &local_68);
    this->f0x3b8_64 = local_88;
    v11 = *(uint32_u *)&g_14ab73138;
    this->f0x39c_32 = v11 + (v11 == 0);
    this->f0x3a0_8 = 1;
    v12 = ((struct s_140003fc0_0 *)(*(ptr_u *)&g_147bc7eb8));
    if (v12 == NULL) {
        return v9;
    }
    sub_142a2a7d0(v12, ((uint64_t)(this)));
    return v9;
}

void sub_142a2a680(struct s_142a2a680_0 *a1, uint8_t a2)
{
    void *v1, *v6;
    struct s_140591110_0 *v2;
    uint64_t v3;
    struct s_142a2a680_32 *v4;
    struct s_142a2a680_33 *v5;
    uint8_t local_60[16];
    uint8_t local_50[24];
    uint8_t local_38[16];

    v1 = (void *)sub_14587b610(a1->f0x16c_32, ((void *)(a1->f0x170_64)));
    if (v1 != NULL) {
        if ((((uint8_t (*)(FD_ANYARGS))VCALL(a1, 121))(a1)   & a2) == 1) {
            sub_142a2ac20(a1);
        }
        VCALL(v1, 21)(v1);
    }
    v2 = (struct s_140591110_0 *)VCALL(a1, 122)(a1);
    if (v2 != NULL) {
        v3 = a1->f0x2b0_64;
        if (v3 != 0) {
            v4 = (struct s_142a2a680_32 *)sub_140591360(((void *)(sub_1411cf2c0(v2, ((void *)(a1->f0x2a8_64)), v3))));
            if ((((void *)v4 == v2) | (v4 == NULL)) == 0) {
                do {
                    VCALL(v4, 21)(v4);
                    v4 = (struct s_142a2a680_32 *)v4->f0x70_64;
                } while ((void *)v4 != v2);
            }
        }
        sub_1405c63f0(local_38);
        sub_14108ac40(a1, ((struct s_140007b80_0 *)(local_38)));
        ((struct class_146315380 *)((struct class_146315380 *)local_60))->ctor(a1);
        *(ptr_u *)local_60 = (void *)&g_1463170a0;
        sub_1458c8950(((struct s_140007b80_0 *)(local_50)), ((struct s_140007b80_0 *)(local_38)));
        *(ptr_u *)&local_50[16] = v2;
        sub_140591110(v2, ((uint64_t)(local_60)));
    }
    sub_145872110(((struct class_146311690 *)(a1)), ((struct s_145872110_1 *)(local_60)));
    v5 = ((struct s_140001140_32 *)(*(ptr_u *)&local_60[8]));
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        sub_142a2acb0(((struct class_146313df0 *)(sub_1458721a0(((void *)(v5->f0x8_64))))));
        v6 = *(ptr_u *)&local_60[8];
        if (v6 != NULL) {
            sub_14587b740(v6, *(uint16_u *)local_60);
        }
    }
    return;
}

void sub_142a2a7d0(struct s_142a2a7d0_0 *a1, uint64_t a2)
{
    uint32_t v1, v5, v6, v8, v9, v12, v13, v14, v15, v18, v22, v23, v24, v25, v28, v29, v30, v31, v32,
        v33, v35, v36, v37, v38, v39, v41, v42, v43, v44, v61, v65, v69;
    void *v2, *v10, *v21, *v26, *v40, *v54, *v56, *v58, *v63, *v67;
    uint64_t v3, v4, v16, v17, v20, v34, v45, v46, v47, v48, v49, v50, v51, v52, v53, v55, v57, v59, v60,
        v62, v64, v66, v70;
    uint128_t v7, v11, v27, v68;
    uint8_t v19;
    uint32_t local_9c;
    uint8_t local_98[48];

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 != 0), 1)) {
        v2 = (void *)a1->f0x8_64;
        v3 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
        v4 = ((v3 >> 33) ^ v3) * 0xc4ceb9fe1a85ec53;
        v5 = (v4 >> 33) ^ v4;
        v6 = v1 - 1;
        v7 = (uint8_t)v5 & 0x7f;
        v8 = v5 >> 7;
        for (;;) {
            v9 = v8 & v6;
            v10 = ((char *)(v2)) + (uint64_t)v9 * 144;
            v11 = *(uint128_t *)v10;
            v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v12 != 0) {
                v13 = (uint16_t)v12;
                do {
                    v14 = ctz32(v13);
                    if (*(uint64_u *)(((char *)(v10)) + ((uint64_t)v14 << 3) + 16) == a2) {
                        if ((v14 | (v9 << 4)) == -1) goto break_b9;
                        return;
                    }
                    v15 = (v13 - 1) & v13;
                    v13 = v15;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) break;
            v8 = v9 + 1;
        }
    }
break_b9:
    if (a1->f0x4_32 > 4) {
        return;
    }
    *(uint64_u *)&local_98[16] = a2;
    v16 = ((a2 >> 33) ^ a2) * 0xff51afd7ed558ccd;
    v17 = ((v16 >> 33) ^ v16) * 0xc4ceb9fe1a85ec53;
    v18 = (v17 >> 33) ^ v17;
    v19 = (uint8_t)v18 & 0x7f;
    *(uint64_u *)&local_98[8] = v18 >> 7;
    local_9c = ((uint64_t)v18 & 0xffffffffffffff00) | v19;
    v20 = v1;
    for (;;) {
        v21 = (void *)a1->f0x8_64;
        if ((uint32_t)v20 == 0) {
            v22 = 0;
        } else {
            v23 = v20 - 1;
            v24 = *(uint64_u *)&local_98[8];
            for (;;) {
                v25 = v24 & v23;
                v26 = ((char *)(v21)) + (uint64_t)v25 * 144;
                v27 = *(uint128_t *)v26;
                v28 = movemask8x16(v_eq8x16(v27, v_shuffle8x16((uint128_t)v19, (uint128_t)v19, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                if (__builtin_expect(!!(v28 != 0), 0)) {
                    v29 = (uint16_t)v28;
                    do {
                        v30 = ctz32(v29);
                        if (*(uint64_u *)(((char *)(v26)) + ((uint64_t)v30 << 3) + 16) != a2) goto continue_142a2a956;
                        v31 = (uint32_t)v20 << 4;
                        v32 = v30 | (v25 << 4);
                        if (v32 == v31) {
                            return;
                        }
                        v33 = v31 - 1;
                        v34 = v32;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v21)) + (uint64_t)((uint32_t)v34 >> 4) * 144 + ((uint32_t)v34 & 0xf)))) {
                                return;
                            }
                            if (v33 != (uint32_t)v34) {
                                v34 = (uint32_t)(v34 + 1);
                            } else {
                                break;
                            }
                        }
                        return;
                    continue_142a2a956:
                        v35 = (v29 - 1) & v29;
                        v29 = v35;
                    } while (v29 != 0);
                }
                v36 = movemask8x16(v_select8x16(v27, v_neg8x16(v27), v27) & v_ne8x16(v27, 0));
                if (v36 != 0) break;
                v24 = v25 + 1;
            }
            v37 = a1->f0x4_32;
            if (v37 != (uint32_t)v20 * 1392 / 100) {
                v38 = ctz32(v36);
                v39 = (v25 << 4) | v38;
                *(uint8_t *)(((char *)(v26)) + v38) = local_9c;
                a1->f0x4_32 = a1->f0x4_32 + 1;
                v40 = (void *)a1->f0x8_64;
                v41 = a1->f0x0_32 << 4;
                if (v39 == v41) {
                    v42 = v39;
                    *(uint64_u *)(((char *)(v40)) + (uint64_t)(v42 >> 4) * 144 + ((uint64_t)(v42 & 0xf) << 3) + 16) = a2;
                    return;
                }
                v42 = v39;
                do {
                    if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v40)) + (uint64_t)(v42 >> 4) * 144 + (v42 & 0xf)))) {
                        *(uint64_u *)(((char *)(v40)) + (uint64_t)(v42 >> 4) * 144 + ((uint64_t)(v42 & 0xf) << 3) + 16) = a2;
                        return;
                    }
                    v43 = v42 + 1;
                    v42 = v43;
                } while (v41 != v42);
                v42 = v41;
                *(uint64_u *)(((char *)(v40)) + (uint64_t)(v42 >> 4) * 144 + ((uint64_t)(v42 & 0xf) << 3) + 16) = a2;
                return;
            }
            v22 = v37;
        }
        v44 = v22 << 1;
        *(ptr_u *)&local_98[40] = v21;
        *(uint64_u *)&local_98[32] = v20;
        *(uint64_u *)&local_98[24] = (uint32_t)v20;
        v45 = mulhi_u64((uint64_t)(v44 < 17 ? 16 : v44) * 100 + 86, 0x2f149902f149903) - 1;
        v46 = (v45 >> 1) | v45;
        v47 = (v46 >> 2) | v46;
        v48 = (v47 >> 4) | v47;
        v49 = (v48 >> 8) | v48;
        v50 = ((v49 >> 16) | v49) + 1;
        v51 = (v50 & 0xfffffffffffffff0) * 9;
        sub_144fc9930(local_98, 0);
        v52 = sub_144d9c140(16, v51);
        sub_144fd9d80(*(uint64_u *)local_98);
        a1->f0x8_64 = v52;
        a1->f0x0_32 = (uint32_t)(v50 >> 4);
        v53 = 0;
        do {
            *(uint64_u *)(v52 + v53) = 0x8080808080808080;
            *(uint64_u *)(((char *)((void *)(v52 + v53))) + 8) = 0x8080808080808080;
            v53 = v53 + 144;
        } while (v51 != v53);
        v54 = *(ptr_u *)&local_98[40];
        if (*(uint32_u *)&local_98[32] != 0) {
            v55 = *(uint64_u *)&local_98[24] * 144 + (uint64_t)v54;
            v56 = v54;
            do {
                v57 = 0;
                do {
                    v58 = ((char *)(v56)) + v57;
                    if (sub_overflow_s8(0, *(uint8_t *)v58)) goto continue_b30;
                    v59 = (uint64_t)v56 + (v57 << 3) + 16;
                    v60 = *(uint64_u *)v59;
                    v61 = a1->f0x0_32 - 1;
                    v62 = ((v60 >> 33) ^ v60) * 0xff51afd7ed558ccd;
                    v63 = (void *)a1->f0x8_64;
                    v64 = ((v62 >> 33) ^ v62) * 0xc4ceb9fe1a85ec53;
                    v65 = (v64 >> 33) ^ v64;
                    v66 = (v65 >> 7) & v61;
                    for (;;) {
                        v67 = ((char *)(v63)) + v66 * 144;
                        v68 = *(uint128_t *)v67;
                        v69 = movemask8x16(v_select8x16(v68, v_neg8x16(v68), v68) & v_ne8x16(v68, 0));
                        if (v69 != 0) break;
                        v66 = ((uint32_t)v66 + 1) & v61;
                    }
                    v70 = ctz32(v69);
                    *(uint8_t *)(((char *)(v67)) + v70) = (uint8_t)v65 & 0x7f;
                    *(uint64_u *)(((char *)(v67)) + (v70 << 3) + 16) = *(uint64_u *)v59;
                    *(uint8_t *)v58 = 128;
                continue_b30:
                    v57 = v57 + 1;
                } while (v57 != 16);
                v56 = ((char *)(v56)) + 144;
            } while ((uint64_t)v56 != v55);
        }
        sub_144fc9930(local_98, 0);
        if (v54 != NULL) {
            sub_144d9c130(((uint64_t)(v54)));
        }
        sub_144fd9d80(*(uint64_u *)local_98);
        v20 = a1->f0x0_32;
        a2 = *(uint64_u *)&local_98[16];
    }
}

void sub_142a2ac20(struct s_142a2ac20_0 *a1)
{
    uint32_t v1, v2;
    struct s_142a2ac20_32 *v3;
    uint64_t local_20;
    uint64_t local_18;

    VCALL(a1, 107)(a1, &local_18);
    a1->f0x394_64 = local_18;
    v1 = *(uint32_u *)&g_14ab73138;
    a1->f0x39c_32 = v1 + (v1 == 0);
    a1->f0x3a0_8 = 0;
    local_20 = a1->f0x38c_64;
    sub_14585e670(a1, &local_20);
    v2 = atomic_or32((uint64_t)&a1->f0x148_32, 8);
    v3 = (struct s_142a2ac20_32 *)sub_14076bf70(a1);
    sub_14076bfc0(v3->f0x12e4_32, ((void *)(v3->f0x12f8_64)), a1->f0x130_32, 3);
    return;
}

void sub_142a2acb0(struct s_142a2acb0_0 *a1)
{
    struct s_142a2acb0_32 *v1;
    void *v2, *v4, *v5;
    uint64_t v3, v19, v22;
    uint8_t v6;
    bool v7;
    float v8, v10, v11, v14, v15, v16, v17, v20;
    struct s_14530e230_0 *v9;
    uint128_t v12, v13;
    struct s_142a2acb0_33 *v18, *v21;
    uint8_t local_98[4];
    uint8_t local_94[4];
    uint8_t local_90[4];
    uint8_t local_8c[4];
    uint8_t local_88[8];
    uint8_t local_80[4];
    uint8_t local_7c[4];
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_142a2acb0_32 *)a1->f0x1f8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (void *)sub_145827520(((void *)(v1->f0x8_64)));
        v3 = VCALL(v2, 112)(v2, a1->f0x1d0_8);
        if ((uint8_t)v3 == a1->f0x155_8) {
            if ((uint8_t)v3 == 0) {
                return;
            }
        } else {
            sub_140b844a0(((struct s_14050c330_0 *)(a1)), (uint8_t)v3);
            if ((uint8_t)v3 == 0) {
                return;
            }
        }
        v4 = (void *)sub_145827520(((void *)(*(uint64_u *)(a1->f0x1f8_64 + 8))));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 110))(v4, local_90)   == 0) {
            return;
        }
        v5 = (void *)sub_145827520(((void *)(*(uint64_u *)(a1->f0x1f8_64 + 8))));
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 111))(v5, local_98)   == 0) {
            return;
        }
        sub_1405c63f0(local_88);
        sub_14108ac40(((struct s_14050c330_0 *)(a1)), ((struct s_140007b80_0 *)(local_88)));
        v6 = a1->f0x1d0_8;
        v7 = v6 != 0;
        v8 = *(float_u *)(v7 ? (uint64_t)local_80 : (uint64_t)local_7c);
        v9 = (struct s_14530e230_0 *)a1->f0x70_64;
        v10 = f32_max_x86(v8 * *(float_u *)(v7 ? (uint64_t)local_98 : (uint64_t)local_94), a1->f0x1d8_f32);
        v11 = (v8 - v10) * *(float_u *)(v7 ? (uint64_t)local_90 : (uint64_t)local_8c);
        v12 = a1->f0x108_64;
        if (v6 != 1) {
            local_68 = v12;
            v13 = sub_142a2a4b0(v9, &local_68);
        } else {
            local_78 = v12;
            v13 = sub_142a2a480(v9, &local_78);
        }
        v14 = as_f32((uint32_t)~(int32_t)-(int32_t)(f32_max_x86(as_f32((uint32_t)(v13 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v13)) < 1e-12f) & as_u32(1.0f / as_f32((uint32_t)v13)));
        v15 = v14 * v10;
        v16 = v11 * v14;
        v17 = a1->f0x1e4_f32 - v15;
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v17) ^ u128(0x8000000080000000, 0x8000000080000000))), v17))) {
            a1->f0x1e4_f32 = v15;
            v18 = (struct s_142a2acb0_33 *)a1->f0x208_64;
            if (v18 != NULL) {
                v19 = ((uint64_t)(sub_14589d220(((void *)(v18->f0x8_64)))));
                *(float_u *)(v19 + ((uint64_t)((uint32_t)a1->f0x1d0_8 ^ 1) << 2) + 72) = v15;
                sub_14066a450(((struct s_14050c330_0 *)(sub_14589d220(((void *)(*(uint64_u *)(a1->f0x208_64 + 8)))))));
            }
        }
        v20 = a1->f0x1e0_f32 - v16;
        if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000))), v20))) {
            a1->f0x1e0_f32 = v16;
            v21 = (struct s_142a2acb0_33 *)a1->f0x208_64;
            if (v21 != NULL) {
                v22 = ((uint64_t)(sub_14589d220(((void *)(v21->f0x8_64)))));
                *(float_u *)(v22 + ((uint64_t)((uint32_t)a1->f0x1d0_8 ^ 1) << 2) + 48) = v16;
                sub_14066a450(((struct s_14050c330_0 *)(sub_14589d220(((void *)(*(uint64_u *)(a1->f0x208_64 + 8)))))));
            }
        }
    } else if (a1->f0x155_8 == 1) {
        sub_140b844a0(((struct s_14050c330_0 *)(a1)), 0);
    }
    return;
}

uint64_t sub_142a2af60(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14697829c : 0;
}

uint64_t sub_142a2af80(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146978298 : 0;
}

uint64_t sub_142a2afa0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_14697828c : 0;
}

uint64_t sub_142a2afc0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146978288 : 0;
}

uint64_t sub_142a2afe0(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_146978284 : 0;
}

int8_t class_1463170a0__vf0(uint64_t a1, void *a2)
{
    uint64_t rax;
    uint32_t v1;
    uint64_t v2;
    uint32_t local_18;
    uint32_t local_14;

    sub_142a2b060(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 == v1) {
        v2 = (rax & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v1;
        v2 = class_146315380__vf0(((uint64_t)((struct class_146315380 *)__noarg)), &local_18);
    }
    return v2;
}

void *class_1463170a0__vf1(uint64_t a1, void *a2)
{
    sub_142a2b060(a2);
    return a2;
}

void sub_142a2b060(void *a1)
{
    *(uint32_u *)a1 = 0x5d4a3e41;
    return;
}

struct s_142a2b070_0 *sub_142a2b070(struct s_142a2b070_0 *a1, uint32_t a2)
{
    struct s_142a2b070_0 *v1;

    do {
        v1 = a1->f0x134_32 == a2 ? a1 : NULL;
        a1 = (struct s_142a2b070_0 *)a1->f0x70_64;
    } while (a1 != NULL && v1 == NULL);
    return v1;
}

void sub_142a2b090(struct s_142a2b090_0 *a1, struct s_142a2b090_1 *a2)
{
    uint128_t v1;
    uint8_t local_38[24];

    sub_14230ba70(a2);
    if ((uint8_t)sub_14530e200((uint16_t)a1->f0x148_32) != 0) {
        if (a1->f0x153_8 == 1 && a1->f0x155_8 == 1) {
            VCALL(a1, 97)(a1, local_38);
            v1 = *(uint128_u *)local_38;
            a2->f0x10_64 = *(uint64_u *)&local_38[16];
            *(uint128_u *)a2 = v1;
        }
    }
    return;
}

uint64_t sub_142a2b100(uint64_t a1, uint32_t a2)
{
    return *(uint32_u *)&g_14999ac0c == a2 ? (uint64_t)&g_1469782a0 : 0;
}

uint64_t sub_142a2b120(struct s_142a2b120_0 *a1)
{
    struct s_1405934a0_0 *v1;

    while (a1->f0x60_16 != 0) {
        a1 = (struct s_142a2b120_0 *)sub_142a27e70(a1);
        if (__builtin_expect(!!(a1 == NULL), 1)) {
            return 0;
        }
    }
    v1 = (struct s_1405934a0_0 *)sub_14076bf70(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))))));
    return ((uint64_t)(sub_141a3f1e0(((void *)(a1->f0x70_64)), a1->f0x78_64, v1)));
}

void sub_142a2b170(struct s_142a2b170_0 *a1, struct s_14230ba90_0 *a2, struct s_142a2b170_2 *a3, struct s_142a2b170_3 *a4, uint8_t a5)
{
    struct s_14530dc70_0 *v1;
    struct s_142a2b170_32 *v2;
    uint32_t v3, v5, v6;
    uint64_t v4, v7, v9, v10, v12, v17;
    uint16_t v8;
    float v11, v20, v22, v25, v26, v28;
    struct s_142a2b170_33 *v13;
    struct s_14530dc70_0 *v14;
    struct s_14102d630_0 *v15;
    uint128_t v16, v18, v19;
    bool v21;
    uint8_t v23;
    int32_t v24, v27;
    uint32_t local_188;
    uint32_t local_184;
    uint64_t local_180;
    uint64_t local_178;
    uint8_t local_170[40];
    uint64_t local_148;
    uint64_t local_140;
    uint8_t local_138[16];
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e0[12];
    uint8_t local_c8[24];
    uint8_t local_b0[8];
    uint8_t local_a8[16];
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[16];

    v1 = (struct s_14530dc70_0 *)a1->f0x30_64;
    v2 = (struct s_142a2b170_32 *)sub_14530dc70(v1);
    if (__builtin_expect(!!((uint8_t)sub_14530e200((uint16_t)v2->f0x148_32) == 0), 1)) {
        v3 = 0xffffffff;
        v4 = 0;
    } else if (v2->f0x153_8 != 1) {
        v3 = 0xffffffff;
        v4 = 0;
    } else if (v2->f0x155_8 != 1 || a3->f0x1c_32 != 2) {
        v3 = 0xffffffff;
        v4 = 0;
    } else {
        v5 = a3->f0xc_32;
        v6 = a3->f0x10_32;
        sub_142a2b540(((void *)(((uint64_t (*)(FD_ANYARGS))sub_141a3f080)(v1, 0))));
        local_88 = *(uint64_u *)&local_c8[8];
        sub_1405c6460(local_e0, &local_88);
        local_98 = *(uint64_u *)&local_c8[16];
        sub_144f21c60(((struct s_140007b80_0 *)(local_170)), &local_98, local_e0);
        sub_1458c8950(((struct s_140007b80_0 *)(local_78)), ((struct s_140007b80_0 *)(local_170)));
        *(uint64_u *)local_c8 = a4->f0x0_64;
        sub_142330d20(((struct s_140007210_32 *)(local_a8)), ((struct s_140303700_1 *)(local_c8)), ((struct s_140303700_1 *)(local_78)), v5, v6);
        if (__builtin_expect(!!((uint8_t)sub_142a2b550(*(uint32_u *)&local_a8[8], *(uint32_u *)&local_a8[12]) == 0), 1)) {
            local_188 = v6;
            local_184 = v5;
            v7 = sub_142a27e70(a1);
            v8 = a1->f0x60_16;
            *(uint64_u *)&local_170[32] = v7;
            if (__builtin_expect(!!(v8 == 0), 0)) {
                v4 = 0;
                v3 = 0xffffffff;
            } else {
                v9 = a1->f0x58_64;
                local_188 = -local_188;
                local_184 = -local_184;
                *(uint64_u *)&local_170[24] = v9;
                v10 = 0;
                v4 = 0;
                v11 = 3.4028235e38f;
                v3 = 0xffffffff;
                v12 = (uint32_t)v8 << 3;
                do {
                    v13 = ((struct s_1418601e0_35 *)(*(ptr_u *)(*(uint64_u *)&local_170[24] + (v10 << 3))));
                    if ((uint64_t)v13 == *(uint64_u *)&local_170[32]) goto continue_b13;
                    v14 = (struct s_14530dc70_0 *)v13->f0x30_64;
                    local_180 = v4;
                    if ((uint8_t)sub_142a295f0(((struct s_1422fbbb0_32 *)(sub_14530dc70(v14)))) != 0) {
                        v15 = (struct s_14102d630_0 *)sub_14530dc70(((struct s_140669d40_32 *)(v13->f0x30_64)));
                        *(ptr_u *)&local_170[16] = v15;
                        sub_14102d630(v15, &local_140, &local_148);
                        local_f8 = local_148;
                        sub_1405c6460(&local_178, &local_f8);
                        local_108 = local_140;
                        sub_144f21c60(((struct s_140007b80_0 *)(local_e0)), &local_108, &local_178);
                        sub_1458c8950(((struct s_140007b80_0 *)(local_138)), ((struct s_140007b80_0 *)(local_e0)));
                        v16 = *(uint64_u *)local_138;
                        local_128 = *(uint64_u *)&local_138[8];
                        local_118 = v16;
                        sub_1423308a0(&local_178, &local_118, &local_128, local_184, local_188);
                        v17 = local_178;
                        if ((uint8_t)sub_142a2b570(((struct s_140303700_1 *)(local_a8)), (uint32_t)v17, v_shuffle32x4((uint128_t)v17, (uint128_t)v17, 1, 1, 3, 3)) != 0) {
                            v18 = v_fsub32x4((uint128_t)a4->f0x0_64, (uint128_t)v17);
                            v19 = v_fmul32x4(v18, v18);
                            v20 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7)));
                            v21 = v11 > v20;
                            v4 = v21 ? *(uint64_u *)&local_170[16] : local_180;
                            v11 = f32_min_x86(v20, v11);
                            v3 = v21 ? (uint32_t)v10 : v3;
                            goto continue_b13;
                        }
                    }
                    v4 = local_180;
                continue_b13:
                    v10 = v10 + 1;
                    v12 = v12 - 8;
                } while (v12 != 0);
            }
            if (__builtin_expect(!!((a5 & (v4 == 0)) != 0), 0)) {
                v22 = as_f32(a4->f0x0_32);
                v23 = a1->f0x150_16;
                if ((v23 & 2) != 0) {
                    v24 = a3->f0xc_32;
                    if (v24 != 0) {
                        v25 = *(float_u *)local_170;
                        if (v24 > 0) {
                            v22 = v25;
                        } else {
                            v22 = v25 + *(float_u *)&local_170[8];
                        }
                    }
                }
                v26 = as_f32(a4->f0x4_32);
                if ((v23 & 4) != 0) {
                    v27 = a3->f0x10_32;
                    if (v27 != 0) {
                        v28 = *(float_u *)&local_170[4];
                        if (v27 > 0) {
                            v26 = v28;
                        } else {
                            v26 = v28 + *(float_u *)&local_170[12];
                        }
                    }
                }
                *(float_u *)local_b0 = v22;
                *(float_u *)&local_b0[4] = v26;
                sub_142a2b170(a1, ((struct s_14230ba90_0 *)(local_e0)), a3, ((struct s_140196350_32 *)(local_b0)), 0);
                v3 = *(uint32_u *)&local_e0[8];
                v4 = *(uint64_u *)local_e0;
            }
        } else {
            v3 = 0xffffffff;
            v4 = 0;
        }
    }
    sub_14230ba90(a2, ((void *)(v4)), v3, v3, v3, 0xffffffff);
    return;
}

uint64_t sub_142a2b540(void *a1)
{
    return VCALL(a1, 88)(a1);
}

uint64_t sub_142a2b550(uint128_t a1, uint128_t a2)
{
    uint32_t v1;

    v1 = v_fcmp_oeq32x4(a1, 0) & v_fcmp_oeq32x4(a2, 0);
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

uint64_t sub_142a2b570(struct s_142a2b570_0 *a1, float a2, uint128_t a3)
{
    float v1, v2, v4, v5, v7, v8, v10, v12;
    uint32_t v3, v6, v9, v11;

    v1 = a1->f0x0_f32;
    v2 = a1->f0x4_f32;
    if (a2 > v1) {
        v3 = 1;
    } else {
        v4 = a2 - v1;
        v3 = 0.001f >= f32_max_x86(as_f32(as_u32(v4) ^ 0x80000000), v4);
    }
    v5 = v1 + a1->f0x8_f32;
    if (as_f32((uint32_t)a3) > v2) {
        v6 = 1;
    } else {
        v7 = as_f32((uint32_t)a3) - v2;
        v6 = 0.001f >= f32_max_x86(as_f32(as_u32(v7) ^ 0x80000000), v7);
    }
    v8 = v2 + a1->f0xc_f32;
    if (v5 > a2) {
        v9 = 1;
    } else {
        v10 = a2 - v5;
        v9 = 0.001f >= f32_max_x86(as_f32(as_u32(v10) ^ 0x80000000), v10);
    }
    if (v8 > as_f32((uint32_t)a3)) {
        v11 = 1;
    } else {
        v12 = as_f32((uint32_t)a3) - v8;
        v11 = 0.001f >= f32_max_x86(as_f32((uint32_t)(insert128(a3, as_u32(v12), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v12);
    }
    return v6 & v3 & (v9 & v11);
}

int32_t sub_142a2b660(float a1)
{
    float v1;
    uint32_t v2;

    v1 = f32_max_x86(as_f32(as_u32(a1) ^ 0x80000000), a1);
    if (__builtin_expect(!!(v1 >= 0.0f && 0.2f >= v1), 0)) {
        v2 = 0;
        return !(0.0f > a1) ? v2 : -v2;
    }
    if (v1 >= 0.2f) {
        if (0.5f >= v1) {
            v2 = 2;
            return !(0.0f > a1) ? v2 : -v2;
        }
    }
    if (!(v1 > 0.5f)) {
        v2 = 0;
    } else {
        v2 = 4;
    }
    return !(0.0f > a1) ? v2 : -v2;
}

int32_t sub_142a2b6d0(struct class_146314eb0 *a1, float a2, float a3)
{
    struct s_142a2b7d0_0 *v1;
    struct s_1405934a0_0 *v2;
    uint64_t v3;
    struct s_14050c330_0 *v4;
    uint32_t v5;
    uint8_t local_68[24];
    uint8_t local_50[32];

    sub_14230ba30(((struct s_14230b9f0_0 *)(local_50)), ((char *)((void *)a1)) + 112, a1->f0x198_32, a1->f0x190_32, a1->f0x194_32, a2, a3);
    v1 = (struct s_142a2b7d0_0 *)sub_141a3f080(((struct s_140669d40_32 *)(a1->f0x30_64)));
    sub_142a2b7d0(v1, ((struct s_140001830_35 *)(local_68)));
    v2 = (struct s_1405934a0_0 *)sub_141601b90(((struct s_140669d40_32 *)(a1->f0x30_64)));
    v3 = ((uint64_t)(sub_141a3f1e0(((void *)(a1->f0x70_64)), a1->f0x78_64, v2)));
    v4 = ((struct s_14050c330_0 *)(*(ptr_u *)local_68));
    if (v4 == NULL) {
        v5 = 0;
    } else if ((uint64_t)v4 == v3) {
        v5 = 1;
    } else {
        sub_14230b6e0(((struct s_14050c330_1 *)(((char *)((void *)a1)) + 112)), v2, v4, *(uint32_u *)&local_68[8], *(uint32_u *)&local_68[12]);
        sub_142a27e20(a1, *(uint32_u *)&local_68[16]);
        sub_142a27e40(a1, *(uint32_u *)&local_68[20]);
        sub_142a28b90(v1, v4, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        sub_142a27ed0(a1, 1);
        v5 = 2;
    }
    return v5;
}

void sub_142a2b7d0(struct s_142a2b7d0_0 *a1, struct s_142a2b7d0_1 *a2)
{
    uint128_t v1;
    uint8_t local_38[24];

    sub_14230ba70(a2);
    if ((uint8_t)sub_14530e200((uint16_t)a1->f0x148_32) != 0) {
        if (a1->f0x153_8 == 1 && a1->f0x155_8 == 1) {
            VCALL(a1, 98)(a1, local_38);
            v1 = *(uint128_u *)local_38;
            a2->f0x10_64 = *(uint64_u *)&local_38[16];
            *(uint128_u *)a2 = v1;
        }
    }
    return;
}

void sub_142a2b840(void *a1)
{
    *(uint32_u *)a1 = 0x5c80c167;
    return;
}

void sub_142a2b850(struct class_146314eb0 *a1, void *a2)
{
    struct s_1405934a0_0 *v1;

    sub_142a298a0(a1, a2);
    v1 = (struct s_1405934a0_0 *)sub_141601b90(((struct s_140669d40_32 *)(a1->f0x30_64)));
    if (sub_141a3f1e0(((void *)(a1->f0x70_64)), a1->f0x78_64, v1) == 0 && a1->f0x19c_8 == 0 && a1->f0x48_64 != 0) {
        sub_142a27fb0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
    }
    return;
}

void sub_142a2b8a0(struct class_146314eb0 *a1, struct s_142a2b8a0_1 *a2)
{
    struct s_1405934a0_0 *v1;
    uint64_t v2, v7;
    struct s_142a2b8a0_32 *v3;
    uint16_t v4;
    uint8_t v5;
    struct s_142a2b8a0_33 *v6;
    uint8_t local_3c[4];

    v1 = (struct s_1405934a0_0 *)sub_141601b90(((struct s_140669d40_32 *)(a1->f0x30_64)));
    v2 = ((uint64_t)(sub_141a3f1e0(((void *)(a1->f0x70_64)), a1->f0x78_64, v1)));
    v3 = (struct s_142a2b8a0_32 *)sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64)));
    v4 = a1->f0x60_16;
    v5 = (v2 == (uint64_t)a2) & v3->f0x1c1_8;
    if (a1->f0x48_64 == 0) {
        if (v5 == 0) {
            return;
        }
    } else {
        if (v4 == 0) {
            v6 = (struct s_142a2b8a0_33 *)a2->f0x70_64;
            sub_142a298a0(a1, v6);
            sub_1408e8520(local_3c);
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 3))(v6, local_3c)   != 0) {
                a1->f0x198_32 = a1->f0x198_32 - 1;
            } else if ((uint8_t)sub_140c80b90(a2) != 0) {
                a1->f0x198_32 = a1->f0x198_32 - 1;
            }
        }
        if (v5 == 0) {
            sub_141a3f260(((struct s_1418601e0_34 *)(a1)), ((char *)((void *)a1)) + 408);
            return;
        }
        if ((uint8_t)sub_142a2bbe0(a1, ((struct class_14631b420 *)(a2->f0x70_64))) == 0) {
            sub_141a3f260(((struct s_1418601e0_34 *)(a1)), ((char *)((void *)a1)) + 408);
        } else {
            v7 = ((uint64_t)(sub_141a3f1e0(((void *)(a1->f0x70_64)), a1->f0x78_64, v1)));
            sub_141a3f260(((struct s_1418601e0_34 *)(a1)), ((char *)((void *)a1)) + 408);
            if (v7 != (uint64_t)a2) {
                return;
            }
        }
    }
    if (__builtin_expect(!!(v4 != 0), 0)) {
        sub_1457cecb0(((struct s_14050c330_1 *)(((char *)((void *)a1)) + 112)));
        return;
    }
    sub_14230b6e0(((struct s_14050c330_1 *)(((char *)((void *)a1)) + 112)), v1, 0, 0xffffffff, 0xffffffff);
    sub_142a27ed0(a1, 0);
    return;
}

void sub_142a2b9f0(struct class_146314eb0 *a1)
{
    void *v1;
    struct s_1405934a0_0 *v2;
    struct s_142a2b9f0_32 *v3;
    uint32_t local_20;
    uint32_t local_1c;
    uint64_t local_18;

    if (a1->f0x180_32 != 0) {
        v1 = *(ptr_u *)&g_147bc7ec8;
        v2 = (struct s_1405934a0_0 *)sub_14076bf70(((struct s_14050c330_0 *)(sub_14530dc70(((struct s_140669d40_32 *)(a1->f0x30_64))))));
        v3 = (struct s_142a2b9f0_32 *)sub_141a3f1e0(((void *)(a1->f0x70_64)), a1->f0x78_64, v2);
        if (v3 == NULL) {
            local_20 = a1->f0x180_32;
            VCALL(v1, 4)(v1, &local_20);
        } else {
            local_18 = v3->f0x80_64;
            local_1c = a1->f0x180_32;
            VCALL(v1, 5)(v1, &local_1c, &local_18);
        }
    }
    return;
}

void sub_142a2ba80(struct class_146314eb0 *a1)
{
    sub_14230b090(((struct s_141a3f500_0 *)(((char *)((void *)a1)) + 344))); return;
}

uint64_t sub_142a2ba90(struct class_146314eb0 *a1, uint32_t a2)
{
    if (a2 == 0) {
        return 0;
    }
    return sub_142a2bb90(sub_142a29990(a1), a2);
}

void sub_142a2bac0(struct s_142a2bac0_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;

    sub_14230b090(((struct s_141a3f500_0 *)(((char *)((void *)a1)) + 344)));
    a1->f0x174_8 = a1->f0x174_8 & 0xfd;
    v1 = a1->f0x60_16;
    if (v1 != 0) {
        v2 = (void *)a1->f0x58_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        do {
            sub_142a2bac0(((struct class_146314eb0 *)(*(uint64_u *)(((char *)(v2)) + v4))));
            v4 = v4 + 8;
        } while (v3 != v4);
    }
    return;
}

void sub_142a2bb10(struct class_146314eb0 *a1, uint32_t a2, uint32_t a3)
{
    int8_t v1;

    sub_14230b0b0(((struct s_141a3f500_0 *)(((char *)((void *)a1)) + 344)), 0, a2, a3, a3, a3);
    a1->f0x174_8 = a1->f0x174_8 | 2;
    v1 = (uint8_t)((uint64_t (*)(FD_ANYARGS))sub_14232e560)(a1->f0x30_64, 0);
    a1->f0x174_8 = ((v1 ^ 1) << 3) | (a1->f0x174_8 & 0xf7);
    if (v1 == 0) {
        return;
    }
    sub_142a27fb0(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
}

uint64_t sub_142a2bb80(void *a1)
{
    return VCALL(a1, 100)(a1);
}

uint64_t sub_142a2bb90(struct s_142a2bb90_0 *a1, uint32_t a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;

    if (a1->f0x38_32 == a2) {
        return (uint64_t)a1;
    }
    v1 = a1->f0x60_16;
    if (v1 == 0) {
        a1 = NULL;
        return (uint64_t)a1;
    }
    v2 = (void *)a1->f0x58_64;
    v3 = 0;
    do {
        a1 = ((struct class_146314eb0 *)(*(ptr_u *)(((char *)(v2)) + (v3 << 3))));
        if (a1->f0x38_32 == a2) {
            return (uint64_t)a1;
        }
        a1 = (struct s_142a2bb90_0 *)sub_142a2bb90(a1, a2);
        if (a1 != NULL) {
            return (uint64_t)a1;
        }
        v3 = v3 + 1;
    } while (v1 != v3);
    a1 = NULL;
    return (uint64_t)a1;
}

int8_t sub_142a2bbe0(struct class_146314eb0 *a1, struct s_142a2bc50_0 *a2)
{
    uint64_t v1, v6, v7;
    uint16_t v2;
    int32_t v3;
    uint32_t v4, v5, v8, v9;
    bool v10;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = sub_142a2bc50(a2, a1->f0x148_32);
    sub_142a2bca0(a2);
    v2 = a1->f0x60_16;
    if (v2 != 0) {
        v3 = v2;
    } else {
        v3 = a1->f0x198_32;
    }
    v4 = local_20;
    v5 = local_1c;
    if ((int32_t)((uint32_t)v1 + 1) >= v3) {
        v6 = v5;
        v7 = v4;
    } else {
        v8 = -v5;
        v9 = -v4;
        local_1c = v8;
        local_20 = v9;
        v6 = v8;
        v7 = v9;
    }
    v10 = (uint32_t)sub_142a29b60(a1, v6, v7) != 0;
    return v10;
}

int32_t sub_142a2bc50(struct s_142a2bc50_0 *a1, int32_t a2)
{
    uint32_t v1;
    struct s_142a2bc50_32 *v2;
    struct s_142a2bc50_33 *v3;

    v1 = a2;
    if (sub_1408e84e0(a1) != 0) {
        v2 = (struct s_142a2bc50_32 *)sub_1405c63d0(a1->f0x16c_32, ((void *)(a1->f0x170_64)), (int64_t)a2);
        if (v2 != NULL) {
            v3 = (struct s_142a2bc50_33 *)sub_142a2bcb0(((void *)(v2->f0xf8_64)));
            if (v3 != NULL) {
                v1 = v3->f0x18_32;
            }
        }
    }
    return v1;
}

void sub_142a2bca0(void *a1)
{
    VCALL(a1, 99)(a1); return;
}
