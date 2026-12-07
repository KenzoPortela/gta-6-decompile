#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/vfx/vfx_140003910.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140003d30.h"
#include "americas/src/sub_story/game/peds/peds_140003d40.h"
#include "americas/src/sub_story/game/peds/peds_140003d70.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140014250.h"
#include "americas/src/sub_story/game/system/system_140014650.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/scene/scene_1400fd510.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401134f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7a70.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/peds/peds_14025cea0.h"
#include "americas/src/sub_story/game/animation/animation_140266630.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/renderer/renderer_14026db50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14026e160.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/physics/physics_14033c250.h"
#include "americas/src/sub_story/game/animation/animation_14036e810.h"
#include "americas/src/sub_story/game/streaming/streaming_14037f390.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14038e180.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/peds/peds_14042eb80.h"
#include "americas/src/sub_story/game/renderer/renderer_14043a560.h"
#include "americas/src/sub_story/game/renderer/renderer_14043a5c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610f0.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/camera/camera_1404c8fd0.h"
#include "americas/src/sub_story/game/audio/audio_140561680.h"
#include "americas/src/sub_story/game/system/system_14062ec60.h"
#include "americas/src/sub_story/game/audio/audio_14067b880.h"
#include "americas/src/sub_story/game/scene/scene_1406ce4d0.h"
#include "americas/src/sub_story/game/control/control_14074f3f0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_1409b3860.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d6a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9f9a0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/camera/camera_140b29440.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eb010.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b5f20.h"
#include "americas/src/sub_story/game/audio/audio_1411ba140.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/animation/animation_1417b46a0.h"
#include "americas/src/sub_story/game/audio/audio_142000e70.h"
#include "americas/src/sub_story/game/peds/peds_14205ae20.h"
#include "americas/src/sub_story/game/audio/audio_142106610.h"
#include "americas/src/sub_story/game/physics/physics_142106ef0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/system/system_14390e240.h"
#include "americas/src/sub_story/game/audio/audio_14461b510.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144db7b40.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/peds/peds_144e29610.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52750.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbed0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/audio/audio_144ee9d60.h"
#include "americas/src/sub_story/game/audio/audio_144eea110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f11ef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_144f62380.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f62d70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144fc5a80.h"
#include "americas/src/sub_story/game/streaming/streaming_145001f10.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/scene/scene_1451f53e0.h"
#include "americas/src/sub_story/game/scene/scene_1451f5410.h"
#include "americas/src/sub_story/game/renderer/renderer_1452051f0.h"
#include "americas/src/sub_story/game/animation/animation_145220ed0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/task/ai_14535ccd0.h"
#include "americas/src/sub_story/game/camera/camera_1453eec50.h"
#include "americas/src/sub_story/game/peds/peds_145478b60.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"

int8_t class_146651560::vf21()
{
    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    this->sub_1411b29e0(0);
    sub_144ecf9b0();
    return 1;
}

void class_146651560::sub_1411b29e0(uint8_t a2)
{
    struct class_146651560 *self = this;
    struct s_1411b29e0_32 *v1, *v102;
    uint64_t v2, v3, v13, v14, v19, v29, v56, v57, v58, v59, v73, v82, v83, v84, v85, v88, v89, v91, v106;
    void *v4, *v16, *v17, *v18, *v33, *v38, *v41, *v60, *v69, *v86, *v87, *v93, *v95, *v97, *v101;
    uint8_t v5, v6, v7, v8, v9, v10, v11, v61, v62, v63, v64, v65, v66, v67, v100;
    struct s_1411b29e0_33 *v12;
    struct s_1411b29e0_35 *v15;
    uint32_t v20, v30, v32, v34, v36, v37, v40, v42, v43, v44, v45, v50, v70, v71, v72, v74, v90, v94,
        v98, v105;
    struct s_1411b29e0_36 *v21;
    struct s_1411b29e0_37 *v22;
    bool v23, v25;
    float v24, v47, v48, v49;
    uint128_t v26, v35, v39, v103, v104;
    struct s_1452216f0_0 *v27;
    struct class_14633aab0 *v28;
    struct s_1411b29e0_38 *v31;
    struct s_1411b29e0_40 *v46;
    int32_t v51, v53;
    struct s_1411b29e0_41 *v52;
    int64_t v54, v55;
    struct s_140a9fab0_0 *v68;
    struct class_1463ce850 *v75;
    struct s_1411b5100_1 *v76;
    struct class_14669c498 *v77;
    uint16_t v78, v79, v80, v81, v92, v96, v99;
    struct s_1411b29e0_39 *v107;
    uint32_t local_f0;
    uint32_t local_ec;
    uint8_t local_e8[44];
    uint8_t local_a8[25];
    uint8_t local_80[20];
    uint8_t local_6c[20];

    v1 = (struct s_1411b29e0_32 *)self->f0x10_64;
    v2 = sub_144d9fa40(v1->f0x9c_32);
    if (v2 != 0) {
        v3 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39d98 << 1) * 3;
        v4 = (void *)(v2 + v3);
        v5 = *(uint8_t *)(((char *)(v4)) + 24);
        if (__builtin_expect(!!(v5 == 30), 0)) {
            v6 = *(uint8_t *)(((char *)(v4)) + 25);
            if (v6 != 30) {
                v7 = v6;
            } else {
                v8 = *(uint8_t *)(((char *)(v4)) + 26);
                if (v8 != 30) {
                    v7 = v8;
                } else {
                    v9 = *(uint8_t *)(((char *)(v4)) + 27);
                    if (v9 != 30) {
                        v7 = v9;
                    } else {
                        v10 = *(uint8_t *)(((char *)(v4)) + 28);
                        if (v10 != 30) {
                            v7 = v10;
                        } else {
                            v11 = *(uint8_t *)(((char *)(v4)) + 29);
                            if (v11 == 30) goto L_b4;
                            v7 = v11;
                        }
                    }
                }
            }
        } else {
            v7 = v5;
        }
        v12 = ((struct s_140001140_32 *)(*(ptr_u *)(v2 + ((uint64_t)v7 << 3) + 160)));
        if (v12 != NULL) {
            sub_1411b34d0(((void *)(v12->f0x8_64)));
        }
    }
L_b4:
    self->vt->vf185(self);
    self->sub_1411b3880(v1, a2);
    v13 = sub_144ef6280(v1->f0x9c_32);
    if (v13 != 0) {
        if (__builtin_expect(!!((*(uint8_t *)(v13 + 85) & 4) != 0 || (*(uint8_t *)(v13 + 225) & 4) != 0), 0)) {
            self->f0x640_32 = *(uint32_u *)&g_14abbef40;
        }
    }
    v14 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)v1)));
    v15 = (struct s_1411b29e0_35 *)sub_144f62380(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(v14 + ((uint64_t)*(uint8_t *)(v14 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
    v16 = (void *)v15->f0x90_64;
    if (__builtin_expect(!!(v16 != NULL), 0)) {
        if (*(uint8_t *)(((char *)(v16)) + 1772) != 255) {
            v17 = ((char *)(v16)) + 1773;
            if ((uint8_t)(*(uint8_t *)v17 - 1) <= 1) {
                sub_1411b3730(v1->f0x9c_32, 500);
                if (*(uint8_t *)v17 == 2) {
                    sub_14461d9b0(v1->f0x9c_32, 500);
                }
            }
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_1411b3610(v1) != 0), 0)) {
        sub_1411b3730(v1->f0x9c_32, 100);
    }
    if ((uint8_t)sub_1411b3660(v1) != 0) {
        sub_1411b3dc0(*(uint32_u *)(self->f0x10_64 + 156));
        sub_1411b3730(v1->f0x9c_32, 100);
    }
    sub_1411b3510(v1);
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))self->vt->vf183)(self)   == 0), 1)) {
        v18 = (void *)sub_1451cada0(v1->f0x9c_32);
        if (__builtin_expect(!!(v18 != NULL), 0)) {
            sub_1411b35b0(v18, 1, 0.05f, 0);
            sub_1411b35b0(v18, 0, 0.05f, 0);
        }
    }
    sub_1411b3970(self);
    v19 = self->sub_1411b3df0();
    self->sub_1411b36b0((uint8_t)v19);
    v20 = v1->f0x9c_32;
    v21 = (struct s_1411b29e0_36 *)sub_1450f21c0(v20);
    v22 = (struct s_1411b29e0_37 *)sub_144dd1230(v20);
    v23 = v21 == NULL;
    if (v23) {
        self->f0x654_32 = 0;
    } else if (v22 == NULL) {
        self->f0x654_32 = 0;
    } else if ((v22->f0x10_8 & 1) == 0) {
        self->f0x654_32 = 0;
    } else {
        v24 = v22->f0x44_f32;
        v25 = f32_unordered(v24, 1.0f);
        if (f32_lessgreater(v24, 1.0f) || v25) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v15, 21))(v15)   != 0) {
                self->f0x654_32 = 0;
            } else if ((uint8_t)sub_144ead4e0(v21->f0x8_64, ((void *)(v21->f0x28_64))) == 0) {
                self->f0x654_32 = 0;
            } else if ((uint8_t)sub_14535ccd0(v21, 1, 0) != 0) {
                self->f0x654_32 = 0;
            } else if (self->f0x654_32 == 0) {
                self->f0x654_32 = *(uint32_u *)&g_14abbef40;
            }
        } else {
            self->f0x654_32 = 0;
        }
    }
    if ((self->f0x658_8 & 2) != 0) {
        if (v21 == NULL) {
            return;
        }
    } else {
        sub_1411b4a70(self, v1, a2);
        if (((uint8_t (*)(FD_ANYARGS))self->vt->vf177)(self)   != 0) {
            sub_1411b3780(((struct s_14094b290_0 *)(sub_1411b34c0(*(uint32_u *)(self->f0x10_64 + 156)) + 0x6338)), ((struct s_1400682f0_33 *)(((char *)((void *)self)) + 1088)), 0);
        }
        if (v23) {
            return;
        }
        if ((uint8_t)sub_144ead4e0(v21->f0x8_64, ((void *)(v21->f0x28_64))) != 0) {
            sub_1401134f0(((struct class_146699e40 *)(class_1462e6510__vf21((struct class_1462e6510 *)v1))), 0, local_e8);
            v26 = atan2f(*(uint128_u *)&local_e8[16] ^ u128(0x8000000080000000, 0x8000000080000000), *(uint32_u *)&local_e8[20]);
            v27 = (struct s_1452216f0_0 *)sub_1411b34c0(*(uint32_u *)(self->f0x10_64 + 156));
            *(uint128_t *)local_a8 = 0;
            *(uint64_u *)&local_a8[16] = 0x3f00000000000000;
            *(uint8_t *)&local_a8[24] = 2;
            sub_144e2d0f0(local_a8, v26);
            sub_1452216f0(v27, ((struct s_140030e90_1 *)(local_a8)));
        }
    }
    if ((uint8_t)sub_144ead4e0(v21->f0x8_64, ((void *)(v21->f0x28_64))) == 0) {
        return;
    }
    local_ec = 0;
    local_f0 = 0;
    v28 = (struct class_14633aab0 *)self->f0x510_64;
    if ((uint8_t)sub_1411b3560(v28, 0x94153373, &local_ec) != 0) {
        if ((uint8_t)sub_1411b3560(v28, 0x7a2ab2f3, &local_f0) != 0) {
            if ((uint8_t)sub_1404c8fd0(v28, 0x610bb2dc, local_a8, 0) != 0) {
                v29 = sub_144d9fa40(v1->f0x9c_32);
                if (v29 != 0) {
                    v30 = local_ec;
                    if (v30 != 0) {
                        v31 = ((struct s_140019090_34 *)(*(ptr_u *)&g_14ab73ae8));
                        v32 = v31->f0x20_32;
                        if (v32 != 0) {
                            v33 = (void *)v31->f0x28_64;
                            v34 = v32 - 1;
                            v35 = (uint8_t)v30 & 0x7f;
                            v36 = v30 >> 7;
                            for (;;) {
                                v37 = v36 & v34;
                                v38 = ((char *)(v33)) + (uint64_t)v37 * 272;
                                v39 = *(uint128_t *)v38;
                                v40 = movemask8x16(v_eq8x16(v39, v_shuffle8x16(v35, v35, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                                if (v40 != 0) {
                                    v41 = ((char *)(v38)) + 16;
                                    v42 = (uint16_t)v40;
                                    do {
                                        v43 = ctz32(v42);
                                        if (*(uint32_u *)(((char *)(v41)) + (v43 << 4)) != v30) goto continue_1411b2d87;
                                        v44 = (v37 << 4) | v43;
                                        if (v44 == -1) goto break_b39;
                                        v45 = local_f0;
                                        *(uint32_u *)local_e8 = v45;
                                        v46 = (struct s_1411b29e0_40 *)((void * (*)(FD_ANYARGS))sub_1403854c0)(((char *)(v33)) + (uint64_t)(v44 >> 4) * 272 + ((v43 & 0xf) << 4) + 20, local_e8, (uint8_t)v45);
                                        if (v46 == NULL) goto break_b39;
                                        v47 = *(float_u *)local_a8;
                                        v48 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(v46, 4))(v46));
                                        *(uint64_u *)local_e8 = v46->f0x40_64;
                                        v49 = as_f32((uint32_t)-(int32_t)(0.0f < v48) & as_u32(v47 / v48));
                                        *(uint64_u *)&local_e8[8] = 0xffffffff;
                                        *(uint64_u *)&local_e8[16] = 0xffffffffffffffff;
                                        *(uint64_u *)&local_e8[24] = 0;
                                        v50 = (uint32_t)~(int32_t)-(int32_t)(v49 < 0.0f) & as_u32(f32_min_x86(1.0f, v49));
                                        *(uint32_u *)&local_e8[32] = v50;
                                        *(uint32_u *)&local_e8[36] = v50;
                                        *(uint32_u *)&local_e8[40] = 0xe2623a6;
                                        sub_1453eec50(((struct s_1453eec50_0 *)(local_e8)));
                                        v51 = *(uint32_u *)&local_e8[8];
                                        if (v51 < *(int32_u *)&local_e8[16]) goto break_b39;
                                        v52 = ((struct s_140014650_34 *)(*(ptr_u *)local_e8));
                                        v53 = v52->f0x1c_32 & 0x7fffffff;
                                        if (v51 >= v53) goto break_b39;
                                        v54 = (int32_t)(v51 + *(uint32_u *)&local_e8[12]);
                                        v55 = v54 / (uint32_t)v53;
                                        if ((int32_t)v55 != v55) __trap("de");
                                        v56 = (uint32_t)(v54 % (uint32_t)v53);
                                        v57 = v52->f0x20_64;
                                        v58 = v57 != 1 ? v57 + (uint64_t)v52 + 32 : 0;
                                        if (v58 == 0) goto break_b39;
                                        v59 = (uint64_t)((uint32_t)*(uint8_t *)&g_14ab83b48 << 1) * 3;
                                        v60 = (void *)(v29 + v59);
                                        v61 = *(uint8_t *)(((char *)(v60)) + 24);
                                        if (v61 == 30) {
                                            v62 = *(uint8_t *)(((char *)(v60)) + 25);
                                            if (v62 != 30) {
                                                v63 = v62;
                                            } else {
                                                v64 = *(uint8_t *)(((char *)(v60)) + 26);
                                                if (v64 != 30) {
                                                    v63 = v64;
                                                } else {
                                                    v65 = *(uint8_t *)(((char *)(v60)) + 27);
                                                    if (v65 != 30) {
                                                        v63 = v65;
                                                    } else {
                                                        v66 = *(uint8_t *)(((char *)(v60)) + 28);
                                                        if (v66 != 30) {
                                                            v63 = v66;
                                                        } else {
                                                            v67 = *(uint8_t *)(((char *)(v60)) + 29);
                                                            if (v67 == 30) goto break_b39;
                                                            v63 = v67;
                                                        }
                                                    }
                                                }
                                            }
                                        } else {
                                            v63 = v61;
                                        }
                                        v68 = ((struct s_1403c1960_37 *)(*(ptr_u *)(v29 + ((uint64_t)v63 << 3) + 160)));
                                        if (v68 == NULL) goto break_b39;
                                        *(uint64_u *)local_6c = 0;
                                        v69 = (void *)(v58 + v56 * 80);
                                        *(uint64_u *)&local_6c[8] = 0x8000000000000000;
                                        *(uint32_u *)&local_6c[16] = 0x3f800000;
                                        sub_140a9fab0(v68, ((struct s_1400df830_33 *)(v69)), 0, ((struct s_140003340_34 *)(local_6c)));
                                        *(uint64_u *)local_80 = 0;
                                        *(uint64_u *)&local_80[8] = 0x8000000000000000;
                                        *(uint32_u *)&local_80[16] = 0x3f800000;
                                        sub_140a9fab0(v68, ((struct s_1400df830_33 *)(v69)), 1, ((struct s_140003340_34 *)(local_80)));
                                        goto break_b39;
                                    continue_1411b2d87:
                                        v70 = (v42 - 1) & v42;
                                        v42 = v70;
                                    } while (v42 != 0);
                                }
                                if (movemask8x16(v_select8x16(v39, v_neg8x16(v39), v39) & v_ne8x16(v39, 0)) != 0) break;
                                v36 = v37 + 1;
                            }
                        }
                    }
                }
            }
        }
    }
break_b39:
    v71 = self->f0x650_32;
    v72 = *(uint32_u *)&g_14abbef40;
    if (__builtin_expect(!!(v71 == 0), 0)) {
        self->f0x650_32 = v72;
        v73 = v72;
    } else {
        v73 = v71;
    }
    v74 = *(uint32_u *)&g_149e38f9c;
    if ((uint32_t)sub_144dc06d0(v73, v72) >= v74) {
        v75 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v76 = (struct s_1411b5100_1 *)v75->vt->vf9(v75, 0x5f6a44c3, 0x989be39);
        if (v76 != NULL) {
            v77 = (struct class_14669c498 *)sub_144f97130(128);
            if (v77 != NULL) {
                ((struct class_1466950a0 *)((struct class_1466950a0 *)v77))->ctor();
                v77->vt = ((struct class_14669c498_vtbl *)((void *)&g_14669c498));
                v77->f0x20_64 = 0;
                v77->f0x28_32 = 0;
                v77->f0x18_8 = 1;
                v77->f0x38_64 = 0;
                v77->f0x40_32 = 0;
                v77->f0x30_8 = 1;
                *(uint128_u *)(((char *)((void *)v77)) + 72) = 0;
                sub_1411b3760(v77);
            }
            sub_1411b5100(v77, v76);
            v77->f0x18_8 = self->f0x440_8;
            if ((void *)&v77->f0x20_64 != &self->f0x448_64) {
                v79 = self->f0x450_16;
                v78 = v77->f0x28_16;
                if (v78 == v79 || v77->f0x2a_16 == 0) {
                    v80 = v78;
                    v81 = v79;
                } else {
                    v82 = v77->f0x20_64;
                    if (v82 == 0) {
                        v80 = v78;
                        v81 = v79;
                    } else {
                        sub_144d9c130(v82);
                        v80 = v77->f0x28_16;
                        v81 = self->f0x450_16;
                    }
                }
                if (v80 != v81) {
                    v77->f0x28_16 = v81;
                    v77->f0x2a_16 = v81;
                    if (v81 == 0) {
                        v77->f0x20_64 = 0;
                        goto L_b61;
                    }
                    v83 = (uint32_t)v81 << 4;
                    v84 = sub_144d9c140(4, v83);
                    v85 = 0;
                    do {
                        v86 = (void *)(v84 + v85);
                        if (v86 != NULL) {
                            *(uint64_u *)v86 = 0x3f80000000000000;
                            *(uint32_u *)(((char *)(v86)) + 8) = 0xffffffff;
                        }
                        v85 = v85 + 16;
                    } while (v83 != v85);
                    v77->f0x20_64 = v84;
                    v81 = v77->f0x28_16;
                } else {
                    v84 = v77->f0x20_64;
                }
                if (v81 != 0) {
                    v87 = (void *)self->f0x448_64;
                    v88 = (uint32_t)v81 << 4;
                    v89 = 0;
                    do {
                        *(uint128_u *)(v84 + v89) = *(uint128_u *)(((char *)(v87)) + v89);
                        v89 = v89 + 16;
                    } while (v88 != v89);
                }
            }
        L_b61:
            *(uint32_u *)local_e8 = 0;
            if ((uint8_t)sub_1411b3560(((struct class_14633aab0 *)(self->f0x510_64)), 0xb1c2ef61, local_e8) != 0) {
                if ((uint8_t)sub_144db7b20(*(uint32_u *)(self->f0x10_64 + 156)) != 0) {
                    v90 = 0x40000000;
                } else {
                    v90 = 0x3f99999a;
                }
                v77->f0x30_8 = 0;
                v91 = *(uint32_u *)local_e8;
                v92 = v77->f0x40_16;
                v93 = (void *)v77->f0x38_64;
                if (v92 != v77->f0x42_16) {
                    v94 = (uint32_t)v92 + 1;
                    v77->f0x40_16 = v94;
                    v95 = ((char *)(v93)) + ((uint32_t)v92 << 4);
                    *(uint64_u *)v95 = v91;
                    *(uint32_u *)(((char *)(v95)) + 8) = v90;
                    v96 = v94;
                    v97 = v93;
                } else {
                    v98 = (uint64_t)v92 + 16;
                    v97 = (void *)sub_144d9c140(8, v98 << 4);
                    if (v92 != 0) {
                        memcpy(v97, v93, (uint32_t)v92 << 4);
                    }
                    if (v93 != NULL) {
                        sub_144d9c130(((uint64_t)(v93)));
                    }
                    v77->f0x42_16 = v98;
                    v77->f0x38_64 = (uint64_t)v97;
                    v99 = v77->f0x40_16;
                    v96 = (uint64_t)v99 + 1;
                    v77->f0x40_16 = v96;
                    v100 = v77->f0x30_8 & 1;
                    v101 = ((char *)(v97)) + ((uint32_t)v99 << 4);
                    *(uint64_u *)v101 = v91;
                    *(uint32_u *)(((char *)(v101)) + 8) = v90;
                    if (v100 != 0) goto L_b73;
                }
                if (v96 == 0) {
                    v77->f0x30_8 = 1;
                } else {
                    sub_1411b55e0(v97, ((char *)(v97)) + ((uint32_t)v96 << 4), v96);
                    v77->f0x30_8 = 1;
                }
            }
        L_b73:
            sub_1402f0750(((struct class_14633aab0 *)(self->f0x510_64)), 0x9cb8484b);
            sub_14042fa70(((struct class_14633aab0 *)(self->f0x510_64)), 0xf5aa9ab2, 0.025f);
            sub_1411b3710(((struct class_14633aab0 *)(self->f0x510_64)), 0xc662e94e, ((struct class_14667eb80 *)(v77)));
            v102 = (struct s_1411b29e0_32 *)self->f0x10_64;
            ((void (*)(FD_ANYARGS))sub_1411b3840)(v102->f0x9c_32,   &v103);
            sub_14042fa70(((struct class_14633aab0 *)(self->f0x510_64)), 0x34469fb6, v103);
            v104 = sub_1411b3cc0(v102, ((struct s_1401013c0_1 *)(((char *)((void *)self)) + 1152)), 0);
            sub_14042fa70(((struct class_14633aab0 *)(self->f0x510_64)), 0x5b256e29, v104);
            v105 = atomic_add32((uint64_t)&v77->f0x10_32, 0xffffffff);
            if (v105 == 1) {
                v77->vt->vf0_deleting_dtor(v77, 1);
            }
        }
        self->f0x650_32 = *(uint32_u *)&g_14abbef40;
    }
    if (self->f0x660_8 == 1) {
        v106 = ((uint32_t (*)(FD_ANYARGS))self->vt->vf180)(self);
    } else {
        v106 = 0;
    }
    sub_14025cea0(((struct class_14633aab0 *)(self->f0x510_64)), 0x5cc20bb7, v106);
    sub_1411b3b40(v1);
    v107 = (struct s_1411b29e0_39 *)sub_14531ddb0(v1->f0x9c_32);
    if (v107 == NULL) {
        return;
    }
    v107->f0x5a8_8 = v107->f0x5a8_8 | 1;
    return;
}

uint64_t sub_1411b34c0(uint32_t a1)
{
    return ((uint64_t)(sub_144d9f7c0(a1)));
}

void sub_1411b34d0(void *a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(((char *)(sub_1452051f0(a1))) + 144));
    *(uint8_t *)v1 = *(uint8_t *)v1 & 0xf3;
    return;
}

uint64_t class_146653a60::vf185()
{
    return ((uint64_t)(sub_1411b3730(*(uint32_u *)(this->f0x10_64 + 156), 100)));
}

void sub_1411b3510(struct class_1462e6510 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1411b3510_32 *v3;

    v1 = ((uint64_t)(class_1462e6510__vf36(a1)));
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192);
    if (v2 != 255) {
        v3 = ((struct s_140051bc0_1 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
        if (v3 != NULL) {
            v3->f0x90_8 = v3->f0x90_8 | 0x20;
        }
    }
    return;
}

uint64_t class_146651560::vf180()
{
    return this->vf78((uint64_t)(2));
}

int8_t sub_1411b3560(struct s_1411b3560_0 *a1, uint32_t a2, void *a3)
{
    uint32_t v1;
    uint32_t local_c;

    if (a1 != NULL) {
        local_c = 0;
        if ((uint8_t)sub_144e29610(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x78_32 * 48 + 128)), a2, &local_c) != 0) {
            v1 = local_c;
            *(uint32_u *)a3 = v1;
            return 1;
        }
    }
    return 0;
}

void sub_1411b35b0(void *a1, int32_t a2, float a3, uint64_t a4)
{
    uint64_t v1, v3;
    uint32_t v2;

    if (a2 > 1) {
        return;
    }
    if (a3 >= 0.0f) {
        v1 = a2;
        v2 = (uint32_t)f32_to_i64_trunc(a3 * 1000.0f) + *(uint32_u *)&g_14abbef40;
        v3 = (uint64_t)a1 + (v1 << 2) + 2216;
        if (v2 <= *(uint32_u *)v3) {
            return;
        }
        *(uint32_u *)v3 = v2;
    } else {
        v1 = a2;
        *(uint32_u *)(((char *)(a1)) + (v1 << 2) + 2216) = 0;
        a4 = 0;
    }
    *(uint32_u *)(((char *)(a1)) + (v1 << 2) + 2224) = a4;
    return;
}

int8_t sub_1411b3610(struct class_1462e6510 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1411b3610_32 *v3;
    struct s_1411b3610_33 *v4;

    v1 = ((uint64_t)(class_1462e6510__vf36(a1)));
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192);
    if (v2 != 255) {
        v3 = ((struct s_140218410_32 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
        if (v3 != NULL) {
            v4 = (struct s_1411b3610_33 *)sub_144f62d70(((struct class_146696f80 *)(v3->f0x28_64)));
            if (v4 != NULL) {
                return (v4->f0xe8_8 & 0x20) >> 5;
            }
        }
    }
    return 0;
}

int8_t sub_1411b3660(struct class_1462e6510 *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_1411b3660_32 *v3;
    struct s_1411b3660_33 *v4;

    v1 = ((uint64_t)(class_1462e6510__vf36(a1)));
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192);
    if (v2 != 255) {
        v3 = ((struct s_140218410_32 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
        if (v3 != NULL) {
            v4 = (struct s_1411b3660_33 *)sub_144f62d70(((struct class_146696f80 *)(v3->f0x28_64)));
            if (v4 != NULL) {
                return (v4->f0xe8_8 & 0x40) >> 6;
            }
        }
    }
    return 0;
}

void class_146651560::sub_1411b36b0(uint8_t a2)
{
    struct s_1411b36b0_33 *v1;

    if (__builtin_expect(!!(this->f0x660_8 != a2), 0)) {
        this->f0x660_8 = a2;
        this->vt->vf170(this);
    }
    v1 = (struct s_1411b36b0_33 *)sub_1450f21c0(*(uint32_u *)(this->f0x10_64 + 156));
    if (((a2 ^ 1) | (v1 == NULL)) == 0) {
        v1->f0x4b0_32 = 0x3f19999a;
    }
    return;
}

void sub_1411b3710(struct s_1411b3710_0 *a1, uint32_t a2, struct s_14003bdc0_3 *a3)
{
    if (a1 == NULL) {
        return;
    }
    sub_14003bd80(((struct s_14003bdc0_0 *)(((char *)((void *)a1)) + (uint64_t)a1->f0x10_32 * 48 + 24)), a2, a3); return;
}

struct s_1411b3730_16 *sub_1411b3730(uint32_t a1, uint32_t a2)
{
    struct s_1411b3730_16 *v1;
    uint32_t v2;

    v1 = (struct s_1411b3730_16 *)sub_141223540(a1, 1);
    if (v1 != NULL) {
        v2 = a2 + *(uint32_u *)&g_14abbef40;
        if (v1->f0x1a0_32 < v2) {
            v1->f0x1a0_32 = v2;
        }
    }
    return v1;
}

void sub_1411b3760(void *a1)
{
    sub_1411b37f0(((struct class_14659e650 *)(sub_14037f390(a1))), a1); return;
}

void sub_1411b3780(struct s_1411b3780_0 *a1, struct s_1411b3780_1 *a2, uint8_t a3)
{
    uint64_t v1, v2;

    if (a1->f0x8_32 != 0 && a1->f0x20_8 != 1) {
        return;
    }
    if (a2->f0x10_16 == 0) {
        return;
    }
    v1 = 0;
    v2 = 0;
    do {
        sub_1431ff2a0(a1, *(uint32_u *)(a2->f0x8_64 + v1), a3);
        if (a1->f0x8_32 != 0 && a1->f0x20_8 != 1) break;
        v2 = v2 + 1;
        v1 = v1 + 16;
    } while (v2 < a2->f0x10_16);
    return;
}

uint64_t sub_1411b37f0(struct s_140118360_2 *a1, void *a2)
{
    uint8_t local_48[42];

    ((struct class_14659ef10 *)((struct class_14659ef10 *)local_48))->ctor();
    *(ptr_u *)local_48 = (void *)&g_1465a0890;
    *(uint16_u *)&local_48[40] = 0;
    return sub_144fc5a80(((struct class_146307100 *)(local_48)), a2, a1);
}

void sub_1411b3840(uint32_t a1)
{
    uint64_t v1;
    struct s_1411b3840_32 *v2;
    uint32_t v3;
    uint128_t local_18;

    v1 = ((uint64_t)(sub_144d9f7c0(a1)));
    if (v1 != 0) {
        v2 = (struct s_1411b3840_32 *)sub_144ecfea0(((void *)(v1)));
        local_18 = *(uint128_t *)v2;
        v3 = v2->f0x10_32;
        sub_144edcc50(&local_18, v3, 1);
    }
    return;
}

void class_146651560::sub_1411b3880(struct class_1462e6510 *a2, uint8_t a3)
{
    uint32_t v1, v2, v6;
    struct s_1411b3880_32 *v3;
    struct s_1411b3880_34 *v4;
    struct s_1411b3880_35 *v5;
    uint8_t local_50[16];
    uint8_t local_40[32];

    v1 = this->f0x658_32;
    if (__builtin_expect(!!(((uint8_t)((v1 >> 9) & 1) | a3) != 0), 0)) {
        return;
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_1411b3880_32 *)sub_144f12500(v2);
    if (v3 != NULL) {
        if (*(uint32_u *)(((char *)(sub_144f124c0(((void *)(v3->f0x30_64)), 0))) + 780) == 1) {
            return;
        }
    }
    v4 = (struct s_1411b3880_34 *)sub_1450f21c0(v2);
    if (v4 != NULL) {
        v5 = (struct s_1411b3880_35 *)v4->f0x28_64;
        if (v5 != NULL && v5->f0x156_8 == 1) {
            v6 = v1;
            this->f0x658_32 = v6 | 0x200;
            return;
        }
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf184)(this)   != 0) {
        if ((uint8_t)sub_144dd11b0(a2->f0x9c_32) != 0) {
            this->f0xdc_8 = this->f0xdc_8 + 1;
            *(ptr_u *)local_50 = this;
            *(ptr_u *)&local_50[8] = a2;
            *(ptr_u *)local_40 = local_50;
            *(ptr_u *)&local_40[8] = (void *)sub_144620390;
            *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
            *(ptr_u *)&local_40[24] = (void *)sub_140004380;
            sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
            v6 = this->f0x658_32;
            this->f0x658_32 = v6 | 0x200;
        }
    }
    return;
}

void sub_1411b3970(struct class_146651560 *a1)
{
    uint64_t v1, v2, v3, v6;
    struct class_1463ce850 *v4;
    struct s_14003bdc0_3 *v5;
    uint32_t v7;
    uint32_t local_1c;

    v1 = sub_1411b3a90(((struct class_1462e6510 *)(a1->f0x10_64)), 0);
    v2 = sub_1411b3a90(((struct class_1462e6510 *)(a1->f0x10_64)), 1);
    if ((uint8_t)v1 == 0 && (uint8_t)v2 == 0) {
        sub_1402f0750(((struct class_14633aab0 *)(a1->f0x510_64)), 0x1165806f); return;
    }
    v3 = sub_144e52860(*(uint32_u *)(a1->f0x10_64 + 156));
    v4 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    v5 = (struct s_14003bdc0_3 *)v4->vt->vf9(v4, 0x5f6a44c3, (uint8_t)v3 != 0 ? (uint32_t)0xc75a333b : 0x732a4335);
    if (v5 != NULL) {
        v6 = (uint8_t)v1 + ((uint64_t)(uint8_t)v2 << 1) + 192;
        sub_1411b3710(((struct class_14633aab0 *)(a1->f0x510_64)), 0x8044c05b, v5);
        sub_1402f0750(((struct class_14633aab0 *)(a1->f0x510_64)), 0x50cabc2e);
        sub_14112fcd0(((struct class_14633aab0 *)(a1->f0x510_64)), 0xcc369bbe, v6);
        local_1c = 0;
        sub_14112fd20(((struct class_14633aab0 *)(a1->f0x510_64)), 0x54f86b08, &local_1c);
        v7 = local_1c;
        a1->f0x65c_32 = v7;
        if (__builtin_expect(!!((v7 >> 10) & 1), 0)) {
            sub_1411b3dc0(*(uint32_u *)(a1->f0x10_64 + 156));
            sub_1411b3730(*(uint32_u *)(a1->f0x10_64 + 156), 0);
        }
    }
    return;
}

int32_t sub_1411b3a90(struct s_1411b3a90_0 *a1, uint32_t a2)
{
    struct s_1411b3a90_32 *v1;
    struct class_1463ce850 *v2;
    uint64_t v3;
    uint8_t v4;
    struct s_1411b3a90_33 *v5;

    v1 = (struct s_1411b3a90_32 *)sub_1450f21c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_144ead4e0(v1->f0x8_64, ((void *)(v1->f0x28_64))) == 0) {
        return 0;
    }
    if ((uint8_t)sub_142000e70(a1) == 0) {
        return 0;
    }
    v2 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
    if (((uint32_t (*)(FD_ANYARGS))v2->vt->vf65)(v2, v1->f0x28_64)   != 0) {
        return 0;
    }
    v3 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)a1)));
    v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14a952378 + 192);
    if (v4 != 255) {
        v5 = ((struct s_1411b3a90_33 *)(*(ptr_u *)(v3 + ((uint64_t)v4 << 3) + 16)));
        if (v5 != NULL && *(uint8_t *)(v5->f0x20_64 + 121) != 255) {
            return sub_142106610(a1->f0x9c_32, a2);
        }
    }
    return 0;
}

void sub_1411b3b40(struct s_1411b3b40_0 *a1)
{
    uint32_t v1, v7;
    struct s_1411b3c40_0 *v2;
    struct s_1411b3b40_32 *v3;
    float v4;
    uint8_t v5;
    uint64_t v6;
    uint128_t local_688;
    uint8_t local_678[12];
    uint8_t local_668[296];
    uint64_t local_538;

    v1 = a1->f0x9c_32;
    v2 = (struct s_1411b3c40_0 *)sub_144e63d10(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1411b3b40_32 *)sub_144dd1230(v1);
    if (v3 != NULL) {
        v4 = v3->f0x44_f32;
        if (__builtin_expect(!!(v4 == 1.0f), 0)) {
            v5 = 0;
            sub_1411b3c40(v2, v5);
            return;
        }
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_538)), ((struct s_1400016d0_33 *)(a1)));
    v6 = local_538;
    if (v6 == 0) {
        v5 = 1;
        sub_1411b3c40(v2, v5);
        return;
    }
    sub_1411b45f0(v6, ((struct s_1404610f0_1 *)(local_668)), 6);
    if (*(uint32_u *)&local_668[272] == 0) {
        v5 = 1;
    } else if (*(uint32_u *)&local_668[276] == 0) {
        v5 = 1;
    } else {
        v7 = *(uint32_u *)&local_668[292];
        local_688 = *(uint128_t *)&local_668[64];
        sub_140aa8120(&local_688, v7, local_678);
        if (*(float_u *)&local_678[8] > 0.7f) {
            v5 = 0;
            sub_1451f5440(((struct s_1404610f0_1 *)(local_668)));
            sub_1411b3c40(v2, v5);
            return;
        }
        v5 = 1;
    }
    sub_1451f5440(((struct s_1404610f0_1 *)(local_668)));
    sub_1411b3c40(v2, v5);
    return;
}

int32_t sub_1411b3c40(struct s_1411b3c40_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v3;
    uint64_t v4;

    v1 = a1->f0x234_32;
    if (a2 == 0) {
        if (__builtin_expect(!!(((uint8_t)v1 & 0x10) == 0), 0)) {
            v2 = v1;
            v3 = (uint32_t)a2 << 4;
            a1->f0x234_32 = (v2 & 0xffffffef) | v3;
            return v3;
        }
        a1->f0x229_8 = a1->f0x229_8 | 0x40;
    } else if (((uint8_t)v1 & 0x10) != 0) {
        v2 = v1;
        v3 = (uint32_t)a2 << 4;
        a1->f0x234_32 = (v2 & 0xffffffef) | v3;
        return v3;
    }
    v4 = ((uint64_t)(sub_14074f4f0(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156))));
    if (v4 == 0) {
        v2 = v1;
        v3 = (uint32_t)a2 << 4;
        a1->f0x234_32 = (v2 & 0xffffffef) | v3;
        return v3;
    }
    sub_14205ae20(v4);
    v2 = a1->f0x234_32;
    v3 = (uint32_t)a2 << 4;
    a1->f0x234_32 = (v2 & 0xffffffef) | v3;
    return v3;
}

int8_t class_1463d21c0::vf21()
{
    return this->f0xc9_8;
}

uint128_t sub_1411b3cc0(struct s_1411b3cc0_0 *a1, struct s_144fa06b0_0 *a2, uint8_t a3)
{
    uint64_t v1;
    uint128_t v2, v5, v6;
    struct s_1411b3cc0_32 *v3;
    uint32_t v4;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = ((uint64_t)(sub_144d9f7c0(a1->f0x9c_32)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        if (!(a3 != 0)) {
            v3 = (struct s_1411b3cc0_32 *)sub_145128070(((void *)(v1)));
        } else {
            v3 = (struct s_1411b3cc0_32 *)sub_1411b3db0(((void *)(v1)));
        }
        local_58 = *(uint128_t *)v3;
        v4 = v3->f0x10_32;
        ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_58, v4, 1,   &v2);
    }
    if (__builtin_expect(!!((uint8_t)sub_145311e80(a2) != 0), 0)) {
        sub_144fa06a0(a2, &local_38);
        local_68 = *(uint128_t *)(((char *)((void *)a1)) + 112);
        sub_144dc3790(&local_68, &local_48);
        v5 = v_fsub32x4(local_38, local_48);
        v6 = v_fmul32x4(v5, v5);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) > 0.0001f) {
            return atan2f(v5 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v5, v5, 1, 1, 3, 3));
        }
    }
    return v2;
}

void *sub_1411b3db0(void *a1)
{
    return ((char *)(a1)) + 0x6cf0;
}

struct s_1411b3dc0_16 *sub_1411b3dc0(uint32_t a1)
{
    struct s_1411b3dc0_16 *v1;
    uint32_t v2;

    v1 = (struct s_1411b3dc0_16 *)sub_141223540(a1, 1);
    if (v1 != NULL) {
        v2 = *(uint32_u *)&g_14abbef40;
        if (v1->f0x1ac_32 < v2) {
            v1->f0x1ac_32 = v2;
        }
    }
    return v1;
}

int32_t class_146651560::sub_1411b3df0()
{
    struct s_1411b3df0_32 *v1;
    uint32_t v2, v7, v10;
    struct s_1411b3df0_33 *v3;
    uint64_t v4, v9, v11, v12;
    struct s_1411b3df0_34 *v5;
    void *v6, *v13, *v14, *v15, *v16;
    struct s_1411b3df0_35 *v8;
    float v17, v20;
    uint128_t v18, v19, v21, v22, v23, v24, v25, v26, v27;
    uint128_t local_5f8;
    uint128_t local_5e8;
    uint8_t local_5d8[64];
    uint64_t local_598;

    v1 = (struct s_1411b3df0_32 *)this->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_1411b3df0_33 *)sub_1450f21c0(v2);
    if (__builtin_expect(!!((uint8_t)sub_144ead4e0(v3->f0x8_64, ((void *)(v3->f0x28_64))) == 0), 1)) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v5 = (struct s_1411b3df0_34 *)sub_144eda820(v2);
    if (v5 != NULL) {
        if ((uint8_t)sub_145478b60(v5->f0x10_32, v5->f0x14_32, 0, 0, 1) != 0) {
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    }
    v6 = (void *)v3->f0x30_64;
    if (v6 != NULL && (*(uint8_t *)(((char *)(v6)) + 8) != 0 || *(uint8_t *)(((char *)(v6)) + 9) != 0)) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    sub_144ee9d60(((struct s_144ee9d60_0 *)(&local_598)), v1);
    v7 = v1->f0x9c_32;
    v8 = (struct s_1411b3df0_35 *)sub_144dd1230(v7);
    if (__builtin_expect(!!(v8 == NULL || (v8->f0x10_8 & 1) == 0 || local_598 == 0), 1)) {
        v9 = v7;
    } else {
        if (1.0f > as_f32((uint32_t)sub_140561680(((struct s_14033ded0_1 *)(&local_598))))) {
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v9 = v1->f0x9c_32;
    }
    if ((uint8_t)sub_1411b4220((uint32_t)v9) != 0) {
        v4 = (v9 & 0xffffffffffffff00) | 1;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    if ((uint8_t)sub_1411b4250((uint32_t)v9) != 0) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    if (*(uint32_u *)&g_14abbef40 < this->f0x644_32 + this->f0x640_32) {
        if ((uint8_t)this->vf78((uint64_t)(2))   == 0) {
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    }
    if ((uint8_t)sub_1411b4280(((struct class_1462e6510 *)(v1))) == 0) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    if (__builtin_expect(!!(((uint8_t (*)(FD_ANYARGS))this->vt->vf179__purecall)(this, 9)   == 0), 0)) {
        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf179__purecall)(this, 8)   == 0) {
            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf179__purecall)(this, 2)   == 0) {
                if (((uint8_t (*)(FD_ANYARGS))this->vt->vf179__purecall)(this, 13)   == 0) {
                    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf179__purecall)(this, 10)   == 0) {
                        if (((uint8_t (*)(FD_ANYARGS))this->vt->vf179__purecall)(this, 12)   == 0) {
                            if (((uint8_t (*)(FD_ANYARGS))this->vt->vf179__purecall)(this, 16)   == 0) {
                                v4 = 0;
                                return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
                            }
                        }
                    }
                }
            }
        }
    }
    v10 = v1->f0x9c_32;
    v11 = sub_1411b4210(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(v10) + 1616))));
    if (__builtin_expect(!!(v11 == 0), 0)) {
        v12 = sub_144db7b40(v10);
        v13 = ((char *)((void *)&g_149e38f70)) + ((uint64_t)(uint8_t)v12 << 2);
    } else {
        if ((*(uint8_t *)(v11 + 305) & 0x10) != 0) {
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        if ((*(uint8_t *)(v11 + 449) & 1) != 0) {
            v4 = 0;
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
        v12 = (v11 & 0xffffffffffffff00) | 1;
        v13 = (void *)&g_149e38f74;
    }
    if (__builtin_expect(!!(this->f0x660_8 != 1), 0)) {
        v14 = (void *)&g_149e38f80;
        v15 = (void *)&g_149e38f88;
        v16 = (void *)&g_149e38f68;
        v17 = *(float_u *)v13;
    } else {
        v14 = (void *)&g_149e38f84;
        v15 = (void *)&g_149e38f8c;
        v16 = (void *)&g_149e38f6c;
        v17 = *(float_u *)(g_149e38f78 + ((uint64_t)(uint8_t)v12 << 2));
    }
    v19 = *(uint32_u *)v15;
    v18 = *(uint32_u *)v14;
    v20 = *(float_u *)v16;
    local_5e8 = 0;
    local_5f8 = 0;
    sub_1411b42f0(v1, &local_5e8, &local_5f8, 0);
    v21 = local_5e8;
    v22 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
    v23 = v_fadd32x4(v_shuffle32x4(v22, v22, 0, 2, 4, 6), v_shuffle32x4(v22, v22, 1, 3, 5, 7));
    if (!(v20 * v20 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7))))) {
        v4 = 0;
        return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
    }
    v24 = local_5f8;
    v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
    v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
    if (v17 * v17 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)))) {
        *(v256_u *)&local_5d8[32] = v256(0, 0, 0, 0);
        *(v256_u *)local_5d8 = v256(0, 0, 0, 0);
        *(uint32_u *)&local_5d8[40] = 0x3f800000;
        if ((uint8_t)sub_140a8d6a0(*(uint64_u *)(((char *)(sub_144fa1050(v1->f0x9c_32))) + 8), 0x6686685c, ((struct s_140066da0_32 *)(local_5d8))) != 0) {
            v27 = *(uint32_u *)&local_5d8[40];
            v4 = (uint32_t)(v_fcmp_olt32x4(v27, v18) & v_fcmp_olt32x4(v27 ^ u128(0x8000000080000000, 0x8000000080000000), v19));
            return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
        }
    }
    v4 = 0;
    return (v4 & 0xffffffffffffff00) | ((uint8_t)v4 & 1);
}

int8_t class_146653a60__vf179(uint64_t a1, uint32_t a2)
{
    return a2 == 17;
}

uint64_t sub_1411b4210(struct s_144f3ea40_0 *a1)
{
    return sub_144f3ea40(a1, 7);
}

int8_t sub_1411b4220(uint32_t a1)
{
    struct s_1411b4220_32 *v1;
    uint8_t v2;

    v1 = (struct s_1411b4220_32 *)sub_144d9f7c0(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = (v1->f0x174_8 & 0x40) >> 6;
    }
    return v2;
}

int8_t sub_1411b4250(uint32_t a1)
{
    struct s_1411b4250_32 *v1;
    uint8_t v2;

    v1 = (struct s_1411b4250_32 *)sub_14062ec60(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)&g_14abbef40 <= v1->f0x1ac_32;
    }
    return v2;
}

int8_t sub_1411b4280(struct class_1462e6510 *a1)
{
    uint64_t v1;
    uint8_t v2, v5, v6, v7;
    struct s_1411b4280_32 *v3;
    struct s_1411b4280_33 *v4;

    v1 = ((uint64_t)(class_1462e6510__vf36(a1)));
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_14a952378 + 192);
    if (v2 == 255) {
        return 0;
    }
    v3 = ((struct s_140218410_32 *)(*(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16)));
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_1411b4280_33 *)sub_144f62d70(((struct class_146696f80 *)(v3->f0x28_64)));
    if (v4 != NULL) {
        v5 = 1;
        v6 = v4->f0xe8_32;
        if ((v6 & 8) != 0) {
            return v5;
        }
        v7 = v4->f0xf8_8;
        if (v7 == 2) {
            return v5;
        }
        return (v7 == 0) & (v6 >> 4);
    }
    return 0;
}

void sub_1411b42f0(struct s_1411b42f0_0 *a1, void *a2, void *a3, uint8_t a4)
{
    struct s_1411b42f0_33 *v1;
    uint128_t v2;
    uint32_t v3, v5;
    struct s_1411b4910_2 *v4;
    uint8_t local_688[280];
    uint8_t local_558[16];

    v1 = ((struct s_14002cd70_0 *)(*(ptr_u *)(((char *)(sub_1450f21c0(a1->f0x9c_32))) + 40)));
    if ((v1->f0x1c_8 & 4) == 0) {
        return;
    }
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v2);
    v3 = (uint32_t)(uint16_t)v2 | 0x10000;
    sub_14026db50(local_558, v1, v3);
    *(uint128_t *)a2 = *(uint128_t *)local_558;
    sub_14026e160(local_558, v1, v3);
    *(uint128_t *)a3 = *(uint128_t *)local_558;
    sub_144ee9d60(((struct s_144ee9d60_0 *)(local_558)), a1);
    if (*(uint64_u *)local_558 == 0) {
        v4 = NULL;
        sub_1411b4910(a1, a2, v4, a4);
        return;
    }
    if (!(as_f32((uint32_t)sub_140561680(((struct s_14033ded0_1 *)(local_558)))) > 0.0f)) {
        v4 = NULL;
        sub_1411b4910(a1, a2, v4, a4);
        return;
    }
    sub_1404610f0(((struct s_1404610f0_0 *)(local_558)), ((struct s_1404610f0_1 *)(local_688)), 2);
    v5 = *(uint32_u *)&local_688[276];
    if (__builtin_expect(!!(((v5 != 0) & (*(uint32_u *)&local_688[272] != 0)) == 1), 0)) {
        v4 = (struct s_1411b4910_2 *)sub_1451f53e0(v5);
    } else {
        v4 = NULL;
    }
    sub_1451f5440(((struct s_1404610f0_1 *)(local_688)));
    sub_1411b4910(a1, a2, v4, a4);
    return;
}

int32_t class_1466527e0::vf185()
{
    struct s_1411b4430_32 *v1;
    struct s_1411b4430_33 *v2;
    uint32_t v3, v5, v9, v11;
    struct s_1411b4430_34 *v4;
    uint16_t v6;
    struct s_1411b4430_35 *v7;
    struct s_1411b4430_36 *v8;
    struct s_1411b4430_37 *v10;
    uint32_t local_28;
    uint32_t local_24;

    v1 = (struct s_1411b4430_32 *)this->f0x10_64;
    v2 = (struct s_1411b4430_33 *)sub_14531ddb0(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x5a8_8 = v2->f0x5a8_8 | 3;
    }
    sub_142106ef0(this);
    v3 = this->f0xd0_32 & 0x1fc0000;
    if (v3 != 0x40000) {
        return v3;
    }
    v4 = (struct s_1411b4430_34 *)this->f0x378_64;
    if (v4 != NULL) {
        if ((v4->f0x22c_8 & 2) != 0) {
            sub_14112fc80(v4, &local_24, 0x1abf7885);
            v5 = local_24;
            if (__builtin_expect(!!(v5 != 0xa0dd802f), 1)) {
                if (v5 == 0xf312ea27) {
                    local_28 = 0;
                    sub_14112fd20(v4, 0x7d8440ef, &local_28);
                    v6 = local_28;
                    if ((this->f0x6bc_8 & 1) == 0) {
                        sub_1414fcdd0(v1);
                        sub_1414fd4c0(v1);
                        this->f0x6bc_8 = this->f0x6bc_8 | 1;
                    }
                    if ((v6 >> 12) & 1) goto L_b22;
                    goto L_b17;
                }
                if (v5 != 0xb248cdfd) goto L_b22;
            }
            if (this->f0x6b8_32 == 0) {
                this->f0x6bc_8 = this->f0x6bc_8 & 0xfd;
                goto L_b22;
            }
            this->f0x6b8_32 = 0;
            this->f0x6bc_8 = this->f0x6bc_8 | 2;
            goto L_b22;
        }
        v7 = (struct s_1411b4430_35 *)this->f0x370_64;
        if (v7 == NULL) goto L_b22;
        v8 = (struct s_1411b4430_36 *)v7->f0x50_64;
        if (v8 == NULL) goto L_b22;
        if ((v8->f0x22c_8 & 8) == 0) goto L_b22;
    }
L_b17:
    if (this->f0x6b8_32 != 1) {
        this->f0x6b8_32 = 1;
        v9 = this->f0x6bc_32 | 2;
    } else {
        v9 = this->f0x6bc_32 & 0xfffffffd;
    }
    this->f0x6bc_32 = v9;
    if (((uint8_t)v9 & 1) == 0) {
        sub_1414fcdd0(v1);
        sub_1414fd4c0(v1);
        this->f0x6bc_8 = this->f0x6bc_8 | 1;
    }
L_b22:
    v10 = (struct s_1411b4430_37 *)sub_1450f21c0(v1->f0x9c_32);
    if (v10 == NULL) {
        v11 = 0;
    } else {
        v11 = (uint32_t)(uint8_t)sub_144ead4e0(v10->f0x8_64, ((void *)(v10->f0x28_64))) << 2;
    }
    this->f0x6bc_32 = (this->f0x6bc_32 & 0xfffffffb) | v11;
    return v11;
}

void sub_1411b45f0(uint64_t a1, struct s_1411b45f0_1 *a2, uint32_t a3)
{
    struct s_1411b45f0_32 *v1;
    void *v2, *v3, *v4, *v5, *v6, *v9;
    float v7, v8;
    v256_t v10, v11, v12;
    uint64_t local_c20;
    uint64_t local_c18;
    uint64_t local_c10;
    uint8_t local_c08[16];
    uint8_t local_6e8[1680];

    sub_1451f5530(a2);
    sub_144eea110(((struct s_144ee9d60_0 *)(local_c08)), ((void *)(a1)), 0);
    sub_1451f54f0(((struct s_1451f54f0_0 *)(local_6e8)), ((struct class_1461bf888 *)(local_c08)), 0);
    *(ptr_u *)local_c08 = local_6e8;
    *(uint64_u *)&local_c08[8] = 0;
    sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c08)));
    v1 = ((struct s_1404610f0_37 *)(*(ptr_u *)local_c08));
    if (v1 == NULL) {
        sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6e8)));
        return;
    }
    v2 = ((char *)((void *)a2)) + 64;
    v3 = ((char *)((void *)a2)) + 160;
    v4 = ((char *)((void *)a2)) + 176;
    v5 = ((char *)((void *)a2)) + 224;
    v6 = ((char *)((void *)a2)) + 256;
    local_c10 = (uint64_t)a2 + 16;
    local_c18 = (uint64_t)a2 + 32;
    local_c20 = (uint64_t)a2 + 48;
    v7 = -3.4028235e38f;
    do {
        if ((uint8_t)sub_140aa8140(v1->f0x664_32, a3) == 0) goto continue_b5;
        v8 = v1->f0x66c_f32;
        if (v8 > v7) {
            v9 = (void *)local_c10;
            *(uint128_t *)a2 = *(uint128_t *)(((char *)((void *)v1)) + 1360);
            *(uint128_t *)v9 = *(uint128_t *)(((char *)((void *)v1)) + 1376);
            *(uint128_t *)local_c18 = *(uint128_t *)(((char *)((void *)v1)) + 1392);
            *(uint128_t *)local_c20 = *(uint128_t *)(((char *)((void *)v1)) + 1408);
            v10 = *(v256_u *)(((char *)((void *)v1)) + 1424);
            v11 = *(v256_u *)(((char *)((void *)v1)) + 1456);
            *(v256_u *)(((char *)((void *)a2)) + 112) = *(v256_u *)(((char *)((void *)v1)) + 1472);
            *(v256_u *)(((char *)((void *)a2)) + 96) = v11;
            *(v256_u *)v2 = v10;
            a2->f0x90_64 = v1->f0x5e0_64;
            a2->f0x98_64 = v1->f0x5e8_64;
            *(uint128_t *)v3 = *(uint128_t *)(((char *)((void *)v1)) + 1520);
            *(uint128_t *)v4 = *(uint128_t *)(((char *)((void *)v1)) + 1536);
            a2->f0xc0_64 = v1->f0x610_64;
            a2->f0xc8_64 = v1->f0x618_64;
            a2->f0xd0_32 = v1->f0x620_32;
            a2->f0xd4_32 = v1->f0x624_32;
            a2->f0xd8_32 = v1->f0x628_32;
            a2->f0xdc_32 = v1->f0x62c_32;
            *(uint128_t *)v5 = *(uint128_t *)(((char *)((void *)v1)) + 1584);
            a2->f0xf0_16 = v1->f0x640_16;
            a2->f0xf2_16 = v1->f0x642_16;
            a2->f0xf4_16 = v1->f0x644_16;
            a2->f0xf6_16 = v1->f0x646_16;
            a2->f0xf8_16 = v1->f0x648_16;
            a2->f0xfa_16 = v1->f0x64a_16;
            a2->f0xfc_8 = v1->f0x64c_8;
            a2->f0xfd_8 = v1->f0x64d_8;
            a2->f0xfe_8 = v1->f0x64e_8;
            a2->f0xff_8 = v1->f0x64f_8;
            v12 = *(v256_u *)(((char *)((void *)v1)) + 1616);
            *(v256_u *)(((char *)((void *)a2)) + 272) = *(v256_u *)(((char *)((void *)v1)) + 1632);
            *(v256_u *)v6 = v12;
            v7 = v8;
        }
    continue_b5:
        sub_14033c5e0(((struct s_14033c5e0_0 *)(local_c08)));
        v1 = ((struct s_1404610f0_37 *)(*(ptr_u *)local_c08));
    } while (v1 != NULL);
    sub_1451f5410(((struct s_1451f5ac0_0 *)(local_6e8)));
    return;
}

void sub_1411b4910(struct s_1411b4910_0 *a1, void *a2, struct s_1411b4910_2 *a3, uint8_t a4)
{
    uint32_t v1;
    uint128_t v2, v3, v4, v5, v6;
    struct s_144e43940_1 *v7;
    uint128_t local_78;
    uint64_t local_60;
    uint128_t local_58;
    uint8_t local_48[16];
    uint128_t local_38;

    if (a3 == NULL) {
        a3 = (struct s_1411b4910_2 *)sub_145001f10(((struct class_14653e240 *)(sub_144e63d10(a1->f0x9c_32))), 0, 1);
        if (a3 == NULL) {
            return;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_140b29550(*(uint32_u *)(a3->f0x20_64 + 1028), a3->f0x9c_32, 0xffffffff00000000) == 0 && a4 == 0), 1)) {
        return;
    }
    v1 = a1->f0x9c_32;
    __unknown("unlifted vcvtps2ph",   -1.0f,   &v2);
    sub_1409b4560(&local_78, ((struct s_14002cd70_0 *)(*(uint64_u *)(((char *)(sub_1450f21c0(v1))) + 40))), (uint32_t)(uint16_t)v2 | 0x10000);
    if (*(uint8_t *)(*(uint64_u *)(((char *)(sub_1450f21c0(a1->f0x9c_32))) + 40) + 342) == 1) {
        v3 = local_78;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        if ((v_fcmp_uge32x4(u128(0x358637bd358637bd, 0x358637bd358637bd), v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
            v6 = v_fsub32x4(*(uint128_t *)a2, v3);
            *(uint128_t *)a2 = v6;
            return;
        }
    }
    v7 = (struct s_144e43940_1 *)a3->f0x38_64;
    if (v7 == NULL) {
        return;
    }
    local_58 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_58, local_48);
    sub_144e43930(v7, ((struct s_14016a100_0 *)(&local_60)));
    sub_14390fb20(&local_38, local_60, local_48);
    v6 = v_fsub32x4(*(uint128_t *)a2, local_38);
    *(uint128_t *)a2 = v6;
    return;
}

void sub_1411b4a70(struct class_146651560 *a1, struct s_1411b4a70_1 *a2, uint8_t a3)
{
    void *v1, *v3, *v4, *v5, *v6, *v45;
    uint64_t v2, v14, v15, v17, v21, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38,
        v39, v40, v41, v42, v43, v44;
    struct s_1411b4a70_32 *v7;
    uint32_t v8, v11, v13, v19, v20, v25;
    struct s_140003d30_0 *v9;
    struct s_140003d40_0 *v10;
    struct s_1411b4a70_33 *v12;
    struct class_14633d7c0 *v16;
    struct s_1411b4a70_35 *v18;
    int32_t v22, v24;
    bool v23;
    uint8_t local_248[96];
    uint32_t local_1e8;
    uint8_t local_1e4[20];
    uint64_t local_1d0;
    uint8_t local_1c6[14];
    uint8_t local_1b8[176];
    uint8_t local_88[64];

    if (__builtin_expect(!!(a3 != 0), 1)) {
        a1->f0x663_8 = 1;
    } else {
        v1 = ((char *)((void *)a1)) + 1152;
        v2 = sub_1411b5050(a2, ((struct s_1400ca9a0_35 *)(v1)));
        v3 = ((char *)((void *)a1)) + 928;
        sub_14043a560(((struct s_140003910_0 *)(v3)), (uint32_t)v2);
        v4 = ((char *)((void *)a1)) + 968;
        sub_14043a5c0(((struct s_140003910_0 *)(v4)), (uint32_t)v2);
        v5 = ((char *)((void *)a1)) + 1008;
        sub_14043a560(((struct s_140003910_0 *)(v5)), 2);
        v6 = ((char *)((void *)a1)) + 1048;
        sub_14043a5c0(((struct s_140003910_0 *)(v6)), 2);
        v7 = (struct s_1411b4a70_32 *)sub_144e371c0(a2->f0x9c_32);
        if (__builtin_expect(!!(a1->f0x663_8 == 0 && (v7 == NULL || (v7->f0x63_8 & 2) == 0)), 0)) {
            return;
        }
        a1->f0x663_8 = 0;
        *(ptr_u *)&local_1e4[4] = v6;
        *(ptr_u *)&local_1e4[12] = v5;
        *(ptr_u *)&local_1c6[6] = v4;
        *(ptr_u *)&local_248[80] = v3;
        local_1e8 = 0;
        local_1d0 = 0;
        *(uint32_u *)local_1e4 = 0;
        a1->f0x450_16 = 0;
        a1->f0x440_8 = 1;
        *(v256_u *)local_88 = v256(0, 0, 0, 0);
        *(v256_u *)&local_88[32] = v256(0, 0, 0, 0);
        *(uint32_u *)local_88 = 0x3f800000;
        *(uint32_u *)&local_88[20] = 0x3f800000;
        *(uint32_u *)&local_88[40] = 0x3f800000;
        sub_140aaa700(*(uint64_u *)(((char *)(sub_144fa1050(a2->f0x9c_32))) + 8), 0x6686685c, &local_88[48]);
        sub_1411b5f20(a2, ((struct s_1411b4a70_33 *)(((char *)((void *)a1)) + 1088)), ((uint64_t)(local_88)), ((struct s_14048a690_39 *)(v1)), ((uint64_t)(&local_1d0)), ((uint64_t)(local_1e4)), ((uint64_t)(&local_1e8)), 1);
        v8 = *(uint32_u *)local_1e4;
        if (__builtin_expect(!!((uint8_t)sub_1411b5300(a1, v8) != 0), 0)) {
            sub_140003d70(((struct s_140003910_0 *)(*(uint64_u *)&local_248[80])), (uint32_t)v2, (uint32_t)v2);
            sub_14047fe70(((struct s_14047fe70_0 *)(local_1c6)));
            sub_14047fdb0(a2, ((struct s_14047fe70_0 *)(local_1c6)));
            *(uint64_u *)local_1b8 = 2;
            v9 = ((struct s_140003910_0 *)(*(ptr_u *)&local_1e4[12]));
            v10 = ((struct s_140003910_0 *)(*(ptr_u *)&local_1e4[4]));
            *(uint64_u *)&local_1b8[16] = 0x8080808080808080;
            *(uint64_u *)&local_1b8[24] = 0x8080808080808080;
            *(uint64_u *)&local_1b8[160] = 0x8080808080808080;
            *(uint64_u *)&local_1b8[168] = 0x8080808080808080;
            if (__builtin_expect(!!(a1->f0x450_16 == 0), 1)) {
                v11 = v8;
            } else {
                v12 = ((struct s_1411b4a70_33 *)(((char *)((void *)a1)) + 1088));
                v13 = 0;
                do {
                    if (*(uint8_t *)&g_14abcdc80 != 0) goto continue_b11;
                    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                    if (__builtin_expect(!!(*(uint8_t *)&g_14abcdc80 == 0), 0)) {
                        v14 = sub_144f97130(80);
                        *(uint64_u *)&local_248[88] = v14;
                        if (__builtin_expect(!!(v14 != 0), 0)) {
                            ((struct class_1466d09d0 *)((struct class_1466d09d0 *)*(uint64_u *)&local_248[88]))->ctor();
                            v15 = sub_144f97130(24);
                            *(uint64_u *)&local_248[72] = v15;
                            if (v15 == 0) {
                                *(uint64_u *)&local_248[72] = 0;
                            } else {
                                v16 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_248[72]));
                                v17 = *(uint64_u *)&local_248[88];
                                v16->f0x8_64 = 0x100000001;
                                v16->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                                v16->f0x10_64 = v17;
                            }
                        } else {
                            *(uint64_u *)&local_248[72] = 0;
                        }
                        v18 = ((struct s_140003fc0_36 *)(*(ptr_u *)&g_14abcdcb0));
                        if (v18 != NULL) {
                            v19 = atomic_add32((uint64_t)&v18->f0x8_32, 0xffffffff);
                            if (v19 == 1) {
                                VCALL(v18, 1)(v18);
                                v20 = atomic_add32((uint64_t)&v18->f0xc_32, 0xffffffff);
                                if (v20 == 1) {
                                    VCALL(v18, 2)(v18);
                                }
                            }
                        }
                        v21 = *(uint64_u *)&local_248[72];
                        *(uint64_u *)&g_14abcdca8 = *(uint64_u *)&local_248[88];
                        *(uint64_u *)&g_14abcdcb0 = v21;
                        *(uint8_t *)&g_14abcdc80 = 1;
                    }
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
                    v9 = ((struct s_140003910_0 *)(*(ptr_u *)&local_1e4[12]));
                    v10 = ((struct s_140003910_0 *)(*(ptr_u *)&local_1e4[4]));
                continue_b11:
                    sub_1417b4ea0(*(uint32_u *)(v12->f0x8_64 + ((uint64_t)v13 << 4)), ((struct s_14049eb70_0 *)(local_1c6)), ((struct s_140001550_33 *)(local_1b8)), ((struct s_140003910_0 *)(*(uint64_u *)&local_248[80])));
                    v22 = v13 + 1;
                    v23 = v22 >= v12->f0x10_16;
                    v12 = v23 ? NULL : v12;
                    v24 = v23 ? 0 : v22;
                    v13 = v24;
                } while (((v12 != NULL) | (v13 != 0)) != 0);
                v11 = *(uint32_u *)local_1e4;
            }
            if (v11 != 0) {
                if ((uint8_t)sub_1400fd5a0(a1->f0x3a4_32, ((void *)(a1->f0x3a8_64)), v11) == 0) {
                    if ((uint8_t)sub_1400fd5a0(a1->f0x3f4_32, ((void *)(a1->f0x3f8_64)), v11) == 0) {
                        sub_1417b4e20(((struct s_140003910_0 *)(*(uint64_u *)&local_248[80])), v11, 0, 0);
                    }
                }
            }
            sub_140003d30(((struct s_140003910_0 *)(*(uint64_u *)&local_248[80])), 0, 0);
            sub_140003d40(((struct s_140003910_0 *)(*(uint64_u *)&local_1c6[6])), 0);
            sub_140003d30(v9, 0, 0);
            sub_140003d40(v10, 0);
            v25 = *(uint32_u *)local_1b8;
            if (v25 != 0) {
                v26 = ((uint64_t)v25 << 4) + ((uint64_t)v25 << 7);
                v27 = 0;
                do {
                    v28 = (uint64_t)local_248 + v27;
                    v29 = v28 + 160;
                    if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                        *(uint8_t *)v29 = 128;
                    }
                    v30 = v28 + 161;
                    if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                        *(uint8_t *)v30 = 128;
                    }
                    v31 = v28 + 162;
                    if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                        *(uint8_t *)v31 = 128;
                    }
                    v32 = v28 + 163;
                    if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                        *(uint8_t *)v32 = 128;
                    }
                    v33 = v28 + 164;
                    if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                        *(uint8_t *)v33 = 128;
                    }
                    v34 = v28 + 165;
                    if (!sub_overflow_s8(0, *(uint8_t *)v34)) {
                        *(uint8_t *)v34 = 128;
                    }
                    v35 = v28 + 166;
                    if (!sub_overflow_s8(0, *(uint8_t *)v35)) {
                        *(uint8_t *)v35 = 128;
                    }
                    v36 = v28 + 167;
                    if (!sub_overflow_s8(0, *(uint8_t *)v36)) {
                        *(uint8_t *)v36 = 128;
                    }
                    v37 = v28 + 168;
                    if (!sub_overflow_s8(0, *(uint8_t *)v37)) {
                        *(uint8_t *)v37 = 128;
                    }
                    v38 = v28 + 169;
                    if (!sub_overflow_s8(0, *(uint8_t *)v38)) {
                        *(uint8_t *)v38 = 128;
                    }
                    v39 = v28 + 170;
                    if (!sub_overflow_s8(0, *(uint8_t *)v39)) {
                        *(uint8_t *)v39 = 128;
                    }
                    v40 = v28 + 171;
                    if (!sub_overflow_s8(0, *(uint8_t *)v40)) {
                        *(uint8_t *)v40 = 128;
                    }
                    v41 = v28 + 172;
                    if (!sub_overflow_s8(0, *(uint8_t *)v41)) {
                        *(uint8_t *)v41 = 128;
                    }
                    v42 = v28 + 173;
                    if (!sub_overflow_s8(0, *(uint8_t *)v42)) {
                        *(uint8_t *)v42 = 128;
                    }
                    v43 = v28 + 174;
                    if (!sub_overflow_s8(0, *(uint8_t *)v43)) {
                        *(uint8_t *)v43 = 128;
                    }
                    v44 = v28 + 175;
                    if (!sub_overflow_s8(0, *(uint8_t *)v44)) {
                        *(uint8_t *)v44 = 128;
                    }
                    v27 = v27 + 144;
                } while (v26 != v27);
            }
        }
        v45 = (void *)local_1d0;
        if (v45 != NULL) {
            VCALL(v45, 0)(v45, 1);
        }
    }
    return;
}

int32_t sub_1411b5050(struct s_1411b5050_0 *a1, struct s_1411b5050_1 *a2)
{
    struct s_14067cd10_0 *v1;
    uint64_t v2;

    v1 = (struct s_14067cd10_0 *)sub_144edc640(a1->f0x9c_32);
    if ((uint8_t)sub_144e52750(((struct s_1400016d0_33 *)(a1)), ((void *)(__noarg)), __noarg, __noarg) != 0) {
        return 7;
    }
    if (__builtin_expect(!!((uint8_t)sub_140d4dcb0(a2->f0x28_32) == 0), 1)) {
        v2 = ((int8_t (*)(FD_ANYARGS))sub_144ebbed0)(a1, 0);
        if (__builtin_expect(!!(v1 == NULL || (uint8_t)v2 == 0), 0)) {
            return 6;
        }
        if ((uint8_t)sub_14067cd10(v1, 0.1f, 0, 0, 0) == 0) {
            return 6;
        }
    }
    return 7;
}

struct class_14641c458 *class_14641c458::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 96);
    }
    return this;
}

void sub_1411b5100(struct s_1411b5100_0 *a1, struct s_1411b5100_1 *a2)
{
    uint16_t v1, v2, v3, v4, v13, v14, v15, v16;
    uint64_t v5, v6, v7, v8, v11, v12, v17, v18, v20, v21;
    void *v9, *v10, *v19;

    a1->f0x18_8 = a2->f0x18_8;
    if ((void *)a1 == a2) {
        a1->f0x30_8 = a2->f0x30_8;
    } else {
        v2 = a2->f0x28_16;
        v1 = a1->f0x28_16;
        if (v1 == v2 || a1->f0x2a_16 == 0) {
            v3 = v1;
            v4 = v2;
        } else {
            v5 = a1->f0x20_64;
            if (v5 == 0) {
                v3 = v1;
                v4 = v2;
            } else {
                sub_144d9c130(v5);
                v3 = a1->f0x28_16;
                v4 = a2->f0x28_16;
            }
        }
        if (v3 != v4) {
            a1->f0x28_16 = v4;
            a1->f0x2a_16 = v4;
            if (v4 == 0) {
                a1->f0x20_64 = 0;
                goto L_b10;
            }
            v6 = (uint32_t)v4 << 4;
            v7 = sub_144d9c140(4, v6);
            v8 = 0;
            do {
                v9 = (void *)(v7 + v8);
                if (v9 != NULL) {
                    *(uint64_u *)v9 = 0x3f80000000000000;
                    *(uint32_u *)(((char *)(v9)) + 8) = 0xffffffff;
                }
                v8 = v8 + 16;
            } while (v6 != v8);
            a1->f0x20_64 = v7;
            v4 = a1->f0x28_16;
        } else {
            v7 = a1->f0x20_64;
        }
        if (__builtin_expect(!!(v4 != 0), 0)) {
            v10 = (void *)a2->f0x20_64;
            v11 = (uint32_t)v4 << 4;
            v12 = 0;
            do {
                *(uint128_u *)(v7 + v12) = *(uint128_u *)(((char *)(v10)) + v12);
                v12 = v12 + 16;
            } while (v11 != v12);
        }
    L_b10:
        a1->f0x30_8 = a2->f0x30_8;
        v14 = a2->f0x40_16;
        v13 = a1->f0x40_16;
        if (__builtin_expect(!!(v13 == v14 || a1->f0x42_16 == 0), 1)) {
            v15 = v13;
            v16 = v14;
        } else {
            v17 = a1->f0x38_64;
            if (v17 == 0) {
                v15 = v13;
                v16 = v14;
            } else {
                sub_144d9c130(v17);
                v15 = a1->f0x40_16;
                v16 = a2->f0x40_16;
            }
        }
        if (__builtin_expect(!!(v15 != v16), 0)) {
            a1->f0x40_16 = v16;
            a1->f0x42_16 = v16;
            if (v16 == 0) {
                a1->f0x38_64 = 0;
                goto L_1411b51ae;
            }
            v18 = sub_144d9c140(8, (uint32_t)v16 << 4);
            a1->f0x38_64 = v18;
            v16 = a1->f0x40_16;
        } else {
            v18 = a1->f0x38_64;
        }
        if (v16 != 0) {
            v19 = (void *)a2->f0x38_64;
            v20 = (uint32_t)v16 << 4;
            v21 = 0;
            for (;;) {
                *(uint128_u *)(v18 + v21) = *(uint128_u *)(((char *)(v19)) + v21);
                v21 = v21 + 16;
                if (v20 == v21) break;
            }
        }
    }
L_1411b51ae:
    a1->f0x48_32 = a2->f0x48_32;
    a1->f0x4c_32 = a2->f0x4c_32;
    a1->f0x50_32 = a2->f0x50_32;
    a1->f0x54_32 = a2->f0x54_32;
    *(uint128_u *)(((char *)((void *)a1)) + 88) = *(uint128_u *)(((char *)((void *)a2)) + 88);
    a1->f0x68_32 = a2->f0x68_32;
    a1->f0x6c_32 = a2->f0x6c_32;
    a1->f0x70_32 = a2->f0x70_32;
    a1->f0x74_32 = a2->f0x74_32;
    a1->f0x78_8 = a2->f0x78_8;
    a1->f0x79_8 = a2->f0x79_8;
    return;
}

int8_t sub_1411b52f0(uint64_t a1, uint32_t a2)
{
    return a2 == 13;
}

int8_t sub_1411b5300(struct class_146651560 *a1, uint32_t a2)
{
    uint16_t v1, v4, v28;
    bool v2;
    uint32_t v3, v6, v12, v15, v16, v18, v21, v22, v29;
    void *v5, *v7, *v8, *v11, *v14, *v17, *v20, *v23, *v24;
    uint64_t v9, v10, v13, v19, v26, v27, v30;
    uint8_t v25;
    uint32_t local_44;

    v1 = a1->f0x450_16;
    v2 = a2 == 0;
    v3 = (uint32_t)v1 + 1 - v2;
    if (!(v3 != a1->f0x45c_32)) {
        v25 = 1;
        if (v1 != 0) {
            v26 = 0;
            v27 = 0;
            v28 = v1;
            if (__builtin_expect(!!(v3 < 5), 0)) {
                v29 = *(uint32_u *)(a1->f0x448_64 + v26);
                v30 = a1->f0x460_64 + (v27 << 2);
                if (v29 != *(uint32_u *)v30) {
                    *(uint32_u *)v30 = v29;
                    v28 = a1->f0x450_16;
                    v25 = 0;
                }
                v27 = v27 + 1;
                v26 = v26 + 16;
            } while (v27 < v28);
        }
        if (v2) {
            return ~v25 & 1;
        }
        v24 = (void *)(a1->f0x460_64 + ((uint64_t)(v3 - 1) << 2));
        if (*(uint32_u *)v24 == a2) {
            return ~v25 & 1;
        }
    } else {
        a1->f0x45c_32 = 0;
        local_44 = a2;
        if (a1->f0x458_32 >= v3) {
            v4 = v1;
        } else {
            if (v3 < 5) {
                v5 = ((char *)((void *)a1)) + 1128;
            } else {
                v5 = (void *)sub_144d9c140(4, v3 << 2);
                v6 = a1->f0x45c_32;
                if (v6 != 0) {
                    memcpy(v5, ((void *)(a1->f0x460_64)), (uint64_t)v6 << 2);
                }
            }
            v7 = (void *)a1->f0x460_64;
            if (((v7 == NULL) | ((uint64_t)a1 + 1128 == (uint64_t)v7)) == 0) {
                sub_144d9c130(((uint64_t)(v7)));
            }
            a1->f0x460_64 = (uint64_t)v5;
            a1->f0x458_32 = v3;
            v4 = a1->f0x450_16;
        }
        if (v4 != 0) {
            v8 = ((char *)((void *)a1)) + 1128;
            v9 = 0;
            v10 = 0;
            do {
                v11 = (void *)a1->f0x448_64;
                v12 = a1->f0x45c_32;
                if (v12 != a1->f0x458_32) {
                    v13 = v12;
                    v14 = (void *)a1->f0x460_64;
                } else {
                    v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
                    if (v15 < 5) {
                        v16 = v12;
                        v14 = v8;
                    } else {
                        v14 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
                        v16 = a1->f0x45c_32;
                    }
                    v17 = (void *)a1->f0x460_64;
                    if (v16 != 0) {
                        memcpy(v14, v17, (uint64_t)v16 << 2);
                        v17 = (void *)a1->f0x460_64;
                    }
                    if (((v17 == NULL) | (v8 == v17)) == 0) {
                        sub_144d9c130(((uint64_t)(v17)));
                    }
                    a1->f0x460_64 = (uint64_t)v14;
                    a1->f0x458_32 = v15;
                    v13 = a1->f0x45c_32;
                }
                v9 = v9 + 1;
                a1->f0x45c_32 = v13 + 1;
                *(uint32_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 2)) = *(uint32_u *)(((char *)(v11)) + v10);
                v10 = v10 + 16;
            } while (v9 < a1->f0x450_16);
        }
        if (v2) {
            return ~0 & 1;
        }
        v18 = a1->f0x45c_32;
        if (v18 != a1->f0x458_32) {
            v19 = v18;
            v20 = (void *)a1->f0x460_64;
        } else {
            v21 = (v18 > 1 ? v18 >> 1 : 1) + v18;
            if (v21 < 5) {
                v22 = v18;
                v20 = ((char *)((void *)a1)) + 1128;
            } else {
                v20 = (void *)sub_144d9c140(4, (uint64_t)v21 << 2);
                v22 = a1->f0x45c_32;
            }
            if (v22 != 0) {
                memcpy(v20, ((void *)(a1->f0x460_64)), (uint64_t)v22 << 2);
            }
            v23 = (void *)a1->f0x460_64;
            if (((v23 == NULL) | ((uint64_t)a1 + 1128 == (uint64_t)v23)) == 0) {
                sub_144d9c130(((uint64_t)(v23)));
            }
            a1->f0x460_64 = (uint64_t)v20;
            a1->f0x458_32 = v21;
            v19 = a1->f0x45c_32;
        }
        a1->f0x45c_32 = v19 + 1;
        v24 = ((char *)(v20)) + ((uint64_t)(uint32_t)v19 << 2);
    }
    *(uint32_u *)v24 = a2;
    return ~0 & 1;
}

void sub_1411b55e0(void *a1, void *a2, uint64_t a3)
{
    int64_t v1, v2, v3, v5, v7, v9, v11, v12, v15, v16, v22, v23, v29, v31, v37, v38;
    void *v4, *v10, *v18, *v19, *v20, *v21, *v33, *v34, *v35, *v36, *v39, *v40, *v41;
    int64_t v6, v8, v13, v14, v17, v24, v25, v26, v27, v28, v30, v32;
    uint64_t local_60;
    uint64_t local_58;
    uint8_t local_50[16];

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if (__builtin_expect(!!((int64_t)v1 > 512), 0)) {
        local_60 = (uint64_t)a2;
        if ((int64_t)a3 >= 1) {
            v2 = local_60;
            do {
                sub_14461ff20(((struct s_140095400_0 *)(local_50)), a1, ((void *)(local_60)));
                v3 = *(uint64_u *)local_50;
                v4 = *(ptr_u *)&local_50[8];
                a3 = (a3 >> 2) + (a3 >> 1);
                if (__builtin_expect(!!((int64_t)(v3 - (uint64_t)a1) >= (int64_t)(v2 - (uint64_t)v4)), 0)) {
                    sub_1411b55e0(v4, ((void *)(local_60)), a3);
                    local_60 = v3;
                    v2 = v3;
                } else {
                    sub_1411b55e0(a1, ((void *)(v3)), a3);
                    v2 = local_60;
                    a1 = v4;
                }
                v1 = v2 - (uint64_t)a1;
                if ((int64_t)v1 <= 512) {
                    a2 = (void *)local_60;
                    goto L_b1;
                }
            } while (a3 != 0);
        }
        v5 = (v1 >> 4) - 1;
        local_58 = (v5 << 4) + (uint64_t)a1;
        v6 = v5 >> 1;
        v8 = v1 >> 5;
        v7 = (v6 << 4) + (uint64_t)a1;
        for (;;) {
            v9 = v8 - 1;
            v10 = ((char *)(a1)) + (v9 << 4);
            v11 = *(uint64_u *)v10;
            v12 = *(uint64_u *)(((char *)(v10)) + 8);
            if (v8 > v6) {
                v13 = v9;
            } else {
                v14 = v9;
                do {
                    v15 = v14 << 1;
                    v16 = v15 + 2;
                    v13 = v15 + 1;
                    if (*(uint64_u *)(((char *)(a1)) + (v16 << 4)) >= *(uint64_u *)(((char *)(a1)) + (v13 << 4))) {
                        v13 = v16;
                    }
                    *(uint128_u *)(((char *)(a1)) + (v14 << 4)) = *(uint128_u *)(((char *)(a1)) + (v13 << 4));
                    v14 = v13;
                } while (v14 < v6);
            }
            if (((uint8_t)v1 & 0x10) == 0 && v13 == v6) {
                *(uint128_u *)v7 = *(uint128_u *)local_58;
                v13 = v5;
            }
            if (__builtin_expect(!!(v13 >= v8), 0)) {
                for (;;) {
                    v17 = (v13 - 1) >> 1;
                    v18 = ((char *)(a1)) + (v17 << 4);
                    if (*(uint64_u *)v18 >= v11) break;
                    *(uint128_u *)(((char *)(a1)) + (v13 << 4)) = *(uint128_u *)v18;
                    if (v17 < v8) {
                        v13 = v17;
                        goto continue_b30;
                    }
                    v13 = v17;
                }
            }
        continue_b30:
            v19 = ((char *)(a1)) + (v13 << 4);
            *(uint64_u *)v19 = v11;
            *(uint64_u *)(((char *)(v19)) + 8) = v12;
            if (v8 > 1) {
                v8 = v9;
            } else {
                break;
            }
        }
        v20 = (void *)local_60;
        if ((int64_t)((uint64_t)v20 - (uint64_t)a1) < 17) {
            return;
        }
        do {
            v21 = ((char *)(v20)) - 16;
            v22 = *(uint64_u *)v21;
            v23 = *(uint64_u *)(((char *)(v20)) - 8);
            *(uint128_u *)v21 = *(uint128_u *)a1;
            v24 = (uint64_t)v21 - (uint64_t)a1;
            v25 = (v24 >> 4) - 1;
            v26 = v25 >> 1;
            if (v26 < 1) {
                v27 = 0;
            } else {
                v28 = 0;
                do {
                    v29 = v28 << 1;
                    v30 = v29 + 2;
                    v27 = v29 + 1;
                    if (*(uint64_u *)(((char *)(a1)) + (v30 << 4)) >= *(uint64_u *)(((char *)(a1)) + (v27 << 4))) {
                        v27 = v30;
                    }
                    *(uint128_u *)(((char *)(a1)) + (v28 << 4)) = *(uint128_u *)(((char *)(a1)) + (v27 << 4));
                    v28 = v27;
                } while (v28 < v26);
            }
            if (((uint8_t)v24 & 0x10) == 0 && v27 == v26) {
                *(uint128_u *)(((char *)(a1)) + (v26 << 4)) = *(uint128_u *)(((char *)(a1)) + (v25 << 4));
                v27 = v25;
            }
            if (v27 < 1) goto continue_b48;
            for (;;) {
                v31 = v27 - 1;
                v32 = v31 >> 1;
                v33 = ((char *)(a1)) + (v32 << 4);
                if (*(uint64_u *)v33 >= v22) break;
                *(uint128_u *)(((char *)(a1)) + (v27 << 4)) = *(uint128_u *)v33;
                if (v31 <= 1) {
                    v27 = 0;
                    break;
                }
                v27 = v32;
            }
        continue_b48:
            v34 = ((char *)(a1)) + (v27 << 4);
            *(uint64_u *)v34 = v22;
            *(uint64_u *)(((char *)(v34)) + 8) = v23;
            v20 = v21;
        } while (v24 > 16);
        return;
    }
L_b1:
    v35 = ((char *)(a1)) + 16;
    if (__builtin_expect(!!(((v35 == a2) | (a1 == a2)) != 0), 1)) {
        return;
    }
    v36 = a1;
    for (;;) {
        v37 = *(uint64_u *)(((char *)(v35)) + 8);
        v38 = *(uint64_u *)(((char *)(v36)) + 16);
        if (v38 >= *(uint64_u *)a1) {
            if (v38 >= *(uint64_u *)(((char *)(v35)) - 16)) {
                v39 = v35;
            } else {
                v40 = v35;
                for (;;) {
                    v39 = ((char *)(v40)) - 16;
                    *(uint128_u *)v40 = *(uint128_u *)v39;
                    if (v38 < *(uint64_u *)(((char *)(v40)) - 32)) {
                        v40 = v39;
                    } else {
                        break;
                    }
                }
            }
        } else {
            sub_140301860(a1, v35, ((char *)(v36)) + 32);
            v39 = a1;
        }
        v41 = ((char *)(v35)) + 16;
        *(uint64_u *)v39 = v38;
        *(uint64_u *)(((char *)(v39)) + 8) = v37;
        if (v41 == a2) {
            return;
        }
        v36 = v35;
        v35 = v41;
    }
}
