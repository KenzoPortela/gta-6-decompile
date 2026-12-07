#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141cacca0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140013790.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_140039840.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/physics/physics_14010a570.h"
#include "americas/src/sub_story/game/stats/stats_14010a730.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/physics/physics_14017dc60.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_140218100.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/audio/audio_14027ed50.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/scene/scene_14031c540.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a82b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/renderer/renderer_14049e200.h"
#include "americas/src/sub_story/game/camera/camera_1404ddc90.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/audio/audio_1407a5440.h"
#include "americas/src/sub_story/game/renderer/renderer_1407ff670.h"
#include "americas/src/sub_story/game/system/system_1408bbbd0.h"
#include "americas/src/sub_story/game/streaming/streaming_14093eb90.h"
#include "americas/src/sub_story/game/scene/scene_140952420.h"
#include "americas/src/sub_story/game/physics/physics_1409e1c40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a8d6a0.h"
#include "americas/src/sub_story/game/stats/stats_140d29b80.h"
#include "americas/src/sub_story/game/stats/stats_140e14210.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/scene/scene_140ec14f0.h"
#include "americas/src/sub_story/game/scene/scene_140ec24d0.h"
#include "americas/src/sub_story/game/system/system_140f36800.h"
#include "americas/src/sub_story/game/physics/physics_1410ef660.h"
#include "americas/src/sub_story/game/audio/audio_1411d0c80.h"
#include "americas/src/sub_story/game/renderer/renderer_14124eaf0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138c4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141407d00.h"
#include "americas/src/sub_story/game/stats/stats_1417adcd0.h"
#include "americas/src/sub_story/game/animation/animation_1417b46a0.h"
#include "americas/src/sub_story/game/stats/stats_1418f43b0.h"
#include "americas/src/sub_story/game/audio/audio_1419e67e0.h"
#include "americas/src/sub_story/game/system/system_141ba8980.h"
#include "americas/src/sub_story/game/stats/stats_141f7b960.h"
#include "americas/src/sub_story/game/stats/stats_1420004d0.h"
#include "americas/src/sub_story/game/stats/stats_1420006d0.h"
#include "americas/src/sub_story/game/stats/stats_142000700.h"
#include "americas/src/sub_story/game/stats/stats_142000710.h"
#include "americas/src/sub_story/game/audio/audio_142000ba0.h"
#include "americas/src/sub_story/game/task/ai_143198ec0.h"
#include "americas/src/sub_story/game/stats/stats_143ba2a60.h"
#include "americas/src/sub_story/game/stats/stats_143ba2c90.h"
#include "americas/src/sub_story/game/stats/stats_143ba2cc0.h"
#include "americas/src/sub_story/game/stats/stats_143c7e210.h"
#include "americas/src/sub_story/game/stats/stats_143c7e7a0.h"
#include "americas/src/sub_story/game/task/ai_143c7e820.h"
#include "americas/src/sub_story/game/stats/stats_143c7e840.h"
#include "americas/src/sub_story/game/physics/physics_143cae340.h"
#include "americas/src/sub_story/game/renderer/renderer_144822e20.h"
#include "americas/src/sub_story/game/stats/stats_144830ff0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/physics/physics_144da6330.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144e510e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/task/ai_144f048e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/peds/peds_144f63ee0.h"
#include "americas/src/sub_story/game/peds/peds_144f64030.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/stats/stats_144f997f0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/system/system_144faf710.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/peds/peds_145156720.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/peds/peds_1451ae770.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/physics/physics_14522d6e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452713f0.h"
#include "americas/src/sub_story/game/stats/stats_145272fb0.h"
#include "americas/src/sub_story/game/peds/peds_1453159b0.h"
#include "americas/src/sub_story/game/peds/peds_1453b1570.h"
#include "americas/src/sub_story/game/peds/peds_1453b1680.h"
#include "americas/src/sub_story/game/stats/stats_14544efc0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/animation/animation_145755b60.h"
#include "americas/src/sub_story/game/audio/audio_1457c2690.h"
#include "americas/src/sub_story/game/animation/animation_145bde4f0.h"
#include "americas/src/sub_story/game/stats/stats_145e699e0.h"
#include "americas/src/sub_story/game/stats/stats_145efa1b0.h"

int32_t class_1463d1510::vf6()
{
    uint64_t rdi;
    uint8_t v1, v4;
    uint32_t v2;
    uint64_t v3;

    v1 = this->f0xdb4_8;
    v2 = (rdi & 0xffffffffffffff00) | 2;
    if (v1 == 0) {
        v3 = this->sub_141cad170();
    } else {
        if (v1 == 1) {
            this->sub_141cacd10();
            v4 = this->f0xdb4_8;
            v2 = (rdi & 0xffffffffffffff00) | 1;
            goto L_b6;
        }
        if (v1 != 2) {
            v4 = v1;
            goto L_b6;
        }
        v3 = this->sub_141caff30();
    }
    v4 = this->f0xdb4_8;
    if ((uint8_t)v3 != 0) {
        v2 = (rdi & 0xffffffffffffff00) | 1;
    }
L_b6:
    if (v4 == 3) {
        this->f0xdb4_8 = 0;
        v2 = 0;
    }
    return v2;
}

void class_1463d1510::sub_141cacd10()
{
    struct class_1463d1510 *self = this;
    uint64_t v1, v4, v5, v8, v16, v17, v20, v25, v26, v32, v58, v62, v63, v64, v65;
    struct s_141cacd10_32 *v2;
    uint128_t v3, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47;
    void *v6, *v19, *v24, *v31, *v34, *v56;
    uint8_t v7, v9, v10, v11, v12, v13, v53, v54, v55, v59, v60;
    struct s_141cacd10_33 *v14;
    struct s_141cacd10_34 *v15, *v21;
    struct s_144d9f880_0 *v18;
    struct s_144d9f880_0 *v22;
    uint32_t v23, v28, v50, v51, v52;
    struct s_141cacd10_35 *v27;
    struct s_141cacd10_36 *v29, *v35;
    struct s_141cacd10_37 *v30;
    struct s_141cacd10_38 *v33;
    struct s_141cacd10_39 *v48;
    struct s_141cacd10_40 *v49;
    struct s_141cacd10_41 *v57;
    uint16_t v61, v66;
    uint32_t local_d0;
    uint32_t local_cc;
    uint32_t local_c8;
    uint8_t local_c0[56];
    uint8_t local_88[48];

    v1 = self->f0x818_64;
    v2 = (struct s_141cacd10_32 *)sub_14138c4f0(((struct s_140218340_32 *)(self->f0x78_64)));
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = sub_144d9fa40(v2->f0x9c_32);
        if (v4 == 0) {
            v3 = 0;
        } else {
            v5 = (uint64_t)((uint32_t)*(uint8_t *)&g_149e39dd0 << 1) * 3;
            v6 = (void *)(v4 + v5);
            v7 = *(uint8_t *)(((char *)(v6)) + 24);
            if (v7 != 30) {
                v8 = (__clobbered_rdx & 0xffffffffffffff00) | v7;
            } else {
                v9 = *(uint8_t *)(((char *)(v6)) + 25);
                if (v9 != 30) {
                    v8 = (v5 & 0xffffffffffffff00) | v9;
                } else {
                    v10 = *(uint8_t *)(((char *)(v6)) + 26);
                    if (v10 != 30) {
                        v8 = (v5 & 0xffffffffffffff00) | v10;
                    } else {
                        v11 = *(uint8_t *)(((char *)(v6)) + 27);
                        if (v11 != 30) {
                            v8 = (v5 & 0xffffffffffffff00) | v11;
                        } else {
                            v12 = *(uint8_t *)(((char *)(v6)) + 28);
                            if (v12 != 30) {
                                v8 = (v5 & 0xffffffffffffff00) | v12;
                            } else {
                                v13 = *(uint8_t *)(((char *)(v6)) + 29);
                                if (v13 == 30) {
                                    v3 = 0;
                                    goto L_b39;
                                }
                                v8 = (v5 & 0xffffffffffffff00) | v13;
                            }
                        }
                    }
                }
            }
            v14 = ((struct s_140384c90_32 *)(*(ptr_u *)(v4 + ((uint64_t)(uint8_t)v8 << 3) + 160)));
            if (v14 == NULL) {
                v3 = 0;
            } else {
                v15 = (struct s_141cacd10_34 *)self->f0x818_64;
                if (v15 == NULL) {
                    v16 = 0;
                    v17 = 0;
                } else {
                    v18 = (struct s_144d9f880_0 *)VCALL(v15, 7)(v15, v8);
                    v19 = *(ptr_u *)&g_146da8a70;
                    v20 = sub_144d9f880(v18, v19);
                    v21 = (struct s_141cacd10_34 *)self->f0x818_64;
                    if ((uint8_t)v20 == 0) {
                        if (v21 == NULL) {
                            v17 = 0;
                            v16 = 0;
                            goto L_b17;
                        }
                        v16 = 0;
                    } else {
                        v16 = v21->f0x18_32;
                    }
                    v22 = (struct s_144d9f880_0 *)VCALL(v21, 7)(v21, v19);
                    if ((uint8_t)sub_144d9f880(v22, ((void *)(*(uint64_u *)&g_146da8a70))) == 0) {
                        v17 = 0;
                    } else {
                        v17 = (uint64_t)*(uint32_u *)(self->f0x818_64 + 20) << 32;
                    }
                }
            L_b17:
                v23 = v14->f0x1c_32;
                if (v23 == 0) {
                    v3 = 0;
                } else {
                    v24 = (void *)v14->f0x20_64;
                    v25 = v17 | v16;
                    v26 = 0;
                    do {
                        v27 = ((struct s_141cacd10_35 *)(*(ptr_u *)(((char *)(v24)) + (v26 << 3))));
                        if (v27 == NULL) goto continue_b21;
                        local_d0 = 0;
                        if ((uint8_t)sub_144830ff0(v27->f0xa0_32, ((void *)(v27->f0xa8_64)), v25, &local_d0) == 0) goto continue_b21;
                        sub_1418f43b0(v27, ((struct s_140536990_0 *)(local_c0)), local_d0, self->f0x860_32);
                        v28 = *(uint32_u *)&local_c0[8];
                        if (v28 == -1) {
                            v3 = 0;
                            goto L_b39;
                        }
                        v29 = (struct s_141cacd10_36 *)v27->f0x20_64;
                        ((struct class_146209118 *)((struct class_146209118 *)local_c0))->ctor_14();
                        *(uint32_u *)&local_c0[16] = 1;
                        *(v256_u *)&local_c0[24] = v256(0, 0, 0, 0);
                        *(ptr_u *)local_c0 = (void *)&g_14668c160;
                        ((struct class_14668c160 *)((struct class_14668c160 *)local_c0))->vf2(((struct s_140f369f0_1 *)(((char *)((void *)v29)) + 8)), 1, 1);
                        local_c8 = v28;
                        VCALL(v29, 5)(v29, &local_c8, local_c0);
                        v30 = ((struct s_14031c590_0 *)(*(ptr_u *)&local_c0[40]));
                        if (v30->f0x34_32 == 0) {
                            v3 = 0;
                        } else {
                            v31 = (void *)v30->f0x38_64;
                            v32 = 0;
                            do {
                                v33 = ((struct s_141cacd10_38 *)(*(ptr_u *)(((char *)(v31)) + (v32 << 3))));
                                if (v33->f0xe_8 != 1) goto continue_b28;
                                if ((uint8_t)sub_145156720(v33->f0x1c_8, 1) != 0) {
                                    v34 = *(ptr_u *)&local_c0[32];
                                    local_cc = v33->f0x8_32;
                                    sub_14482ae70(local_88, v34, &local_cc);
                                    v35 = (struct s_141cacd10_36 *)v27->f0x20_64;
                                    v36 = *(uint128_t *)local_88;
                                    sub_144830990(v35->f0xa4_32, ((void *)(v35->f0xa8_64)), local_88, v28);
                                    v37 = v_fmul32x4(v36, *(uint128_u *)&local_88[32]);
                                    v38 = *(uint128_t *)local_88;
                                    v39 = v_shuffle32x4(v38, v38, 1, 2, 4, 7);
                                    v40 = v_fneg32x4(v_shuffle32x4(v38, v38, 2, 0, 5, 7));
                                    v41 = v_fmuladd32x4(v40, v_shuffle32x4(v37, v37, 1, 2, 4, 7), v_fmul32x4(v39, v_shuffle32x4(v37, v37, 2, 0, 5, 7)));
                                    v42 = v_fadd32x4(v41, v41);
                                    v43 = *(uint32_u *)&local_88[12];
                                    v44 = v_fadd32x4(v_fmuladd32x4(v42, v_shuffle32x4(v43, v43, 0, 0, 0, 0), v_fadd32x4(v37, *(uint128_u *)&local_88[16])), v_fmuladd32x4(v40, v_shuffle32x4(v42, v42, 1, 2, 4, 7), v_fmul32x4(v_shuffle32x4(v42, v42, 2, 0, 5, 7), v39)));
                                    ((void (*)(FD_ANYARGS))sub_143caff60)(v2->f0x20_64,   &v45);
                                    v46 = v_shuffle64x2(v44, v44, 1, 2);
                                    v47 = *(uint128_t *)(((char *)((void *)v2)) + 80);
                                    v3 = v_fmul32x4(v_shuffle32x4(v44, insert128(v46, as_u32(as_f32((uint32_t)v46) * as_f32((uint32_t)v45)), 0, 32), 0, 1, 4, 3), v_fadd32x4(v_shuffle32x4(v47, v_shuffle32x4(v47, *(uint128_u *)(((char *)((void *)v2)) + 96), 3, 0, 7, 4), 3, 3, 6, 4), u128(0x3f8000003f800000, 0x3f8000003f800000)));
                                    goto L_b32;
                                }
                            continue_b28:
                                v32 = v32 + 1;
                            } while (v32 < v30->f0x34_32);
                            v3 = 0;
                        }
                    L_b32:
                        *(ptr_u *)local_c0 = (void *)&g_14668c160;
                        ((struct class_14668c160 *)((struct class_14668c160 *)local_c0))->vf3();
                        *(ptr_u *)local_c0 = (void *)&g_14669e9b0;
                        v48 = ((struct s_141cacd10_39 *)(*(ptr_u *)&local_c0[40]));
                        if (v48 != NULL) {
                            v49 = (struct s_141cacd10_40 *)v48->f0x18_64;
                            v50 = atomic_add32((uint64_t)&v48->f0x10_32, 0xffffffff);
                            if (v50 == 1) {
                                VCALL(v48, 0)(v48, 1);
                            }
                            if (v49 != NULL) {
                                v51 = atomic_add32((uint64_t)&v49->f0x10_32, 0xffffffff);
                                if (v51 == 1) {
                                    VCALL(v49, 0)(v49, 1);
                                }
                            }
                        }
                        *(ptr_u *)local_c0 = (void *)&g_146209118;
                        sub_144faf870(((struct class_146209118 *)(local_c0)));
                        goto L_b39;
                    continue_b21:
                        v26 = v26 + 1;
                    } while (v26 < v23);
                    v3 = 0;
                }
            }
        }
    }
L_b39:
    *(uint128_t *)(((char *)((void *)self)) + 2032) = v3;
    v52 = self->f0x5d8_32;
    v53 = (uint8_t)v52 < 4 ? v52 : 4;
    self->f0xaec_32 = v53;
    if ((uint8_t)v52 != 0) {
        v54 = self->f0x33_8;
        v55 = self->f0x34_8;
        v56 = ((char *)((void *)self)) + 40;
        v57 = ((struct s_141cacd10_41 *)(((char *)((void *)self)) + 2800));
        v58 = 0;
        do {
            v57->f0x0_64 = (uint64_t)sub_14319f6b0;
            v57->f0x8_32 = 0;
            v57->f0xb_8 = v54;
            v57->f0xc_8 = v55;
            v57->f0xd_8 = 16;
            v57->f0x18_64 = (uint64_t)self;
            v57->f0x20_32 = v58;
            v58 = v58 + 1;
            v59 = atomic_add8((uint64_t)&v57->f0xa_8, 1);
            v60 = v59 + 1;
            *(ptr_u *)(((char *)((void *)v57)) + ((uint64_t)v60 << 3) + 8) = v56;
            v61 = atomic_add16((uint64_t)&self->f0x30_16, 1);
            v57 = ((struct s_141cacd10_41 *)(((char *)((void *)v57)) + 40));
        } while (v53 != v58);
    }
    if (self->f0x32_8 == 0) {
        v62 = v53;
    } else {
        v63 = 0;
        do {
            v64 = v63 + 1;
            v65 = *(uint64_u *)(((char *)((void *)self)) + (v63 << 3) + 56) + 8;
            v66 = atomic_add16(v65, 1);
            v63 = v64;
        } while (v63 < self->f0x32_8);
        v62 = self->f0xaec_32;
    }
    self->f0xdb4_8 = 2;
    sub_1452718b0(((struct s_1400560b0_39 *)(((char *)((void *)self)) + 2800)), v62, 40);
    return;
}

int8_t class_1463d1510::sub_141cad170()
{
    struct class_1463d1510 *self = this;
    uint64_t v1, v3, v5, v7, v8, v11, v13, v15, v17, v18, v21, v22, v25, v40, v96, v105, v107, v108, v109,
        v110, v112, v116, v124, v125, v128, v130, v131, v133, v147, v153, v155, v157, v159, v160, v161,
        v331, v366, v369, v370, v371, v373, v377, v382, v388, v389, v390, v399, v433, v437, v447, v453,
        v454, v456, v458, v461, v463, v465, v467, v474, v478, v479, v480, v481, v483;
    uint16_t v2, v12, v20, v46, v111, v117, v152, v156, v460, v464, v477, v482;
    struct s_141cad170_34 *v4, *v14, *v154, *v158, *v462, *v466;
    void *v6, *v16, *v28, *v29, *v30, *v45, *v48, *v57, *v60, *v79, *v88, *v106, *v114, *v121, *v150,
        *v151, *v162, *v163, *v166, *v167, *v170, *v171, *v183, *v186, *v191, *v203, *v215, *v216, *v218,
        *v262, *v265, *v266, *v268, *v312, *v321, *v322, *v362, *v364, *v367, *v383, *v395, *v403, *v430,
        *v431, *v457, *v459, *v472;
    uint32_t v9, v23, v33, v41, v71, v95, v129, v365, v375, v376, v379, v432, v444, v451, v452, v455,
        v468;
    bool v10, v24, v44, v138;
    struct s_141cad170_64 *v19;
    v256_t v26, v27, v52, v97, v98, v99, v100, v101, v102, v164, v213, v263, v320, v380, v391, v434, v435,
        v436, v438, v439, v440, v441, v442;
    struct s_141cad170_37 *v31;
    struct s_141cad170_38 *v32;
    uint128_t v34, v35, v36, v47, v49, v51, v53, v54, v55, v56, v58, v59, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v80, v81, v82, v83, v84, v85, v86, v89, v91, v94, v118, v119, v134, v135,
        v136, v137, v142, v144, v145, v146, v165, v168, v169, v172, v173, v174, v175, v176, v177, v178,
        v179, v180, v181, v182, v184, v185, v187, v188, v189, v190, v192, v193, v194, v195, v196, v197,
        v198, v199, v200, v201, v202, v208, v210, v211, v212, v217, v219, v220, v221, v222, v223, v224,
        v225, v226, v227, v228, v229, v230, v231, v232, v233, v234, v235, v236, v237, v238, v239, v240,
        v241, v242, v243, v244, v245, v246, v247, v248, v249, v250, v251, v252, v253, v254, v255, v256,
        v257, v258, v259, v260, v261, v267, v269, v270, v271, v272, v273, v274, v275, v276, v277, v278,
        v279, v280, v281, v282, v283, v284, v285, v286, v287, v288, v289, v290, v291, v292, v293, v294,
        v295, v296, v297, v298, v299, v300, v301, v302, v303, v304, v305, v306, v307, v308, v309, v310,
        v311, v313, v318, v323, v324, v325, v326, v327, v328, v329, v330, v332, v333, v334, v335, v336,
        v337, v338, v339, v340, v341, v342, v343, v344, v345, v346, v347, v348, v349, v350, v351, v352,
        v353, v354, v355, v356, v357, v358, v359, v360, v361, v384, v385, v386, v387, v396, v397, v398,
        v400, v401, v402, v404, v405, v406, v407, v408, v409, v410, v411, v412, v413, v414, v415, v416,
        v417, v418, v419, v420, v421, v422, v423, v424, v425, v426, v427, v428, v429, v445, v448;
    float v37, v50, v72, v75, v76, v77, v78, v90, v92, v93, v120, v123, v139, v140, v141, v143, v205,
        v206, v207, v214, v314, v315, v316, v317, v363, v393, v394;
    struct s_141cad170_36 *v38;
    struct s_141cad170_39 *v39;
    struct s_141cad170_41 *v42;
    struct s_141cad170_42 *v43;
    int32_t v73, v74;
    uint8_t v87, v126, v149, v204, v209, v264, v319, v381, v392, v469, v470, v471, v475, v476;
    struct s_141cad170_45 *v103;
    struct s_141cad170_46 *v104;
    struct s_141cad170_65 *v113, *v115;
    struct class_1466228f0 *v122;
    int64_t v127;
    struct s_1420004d0_0 *v132;
    struct s_141cad170_49 *v148;
    struct s_141cad170_50 *v368;
    struct class_14633d7c0 *v372;
    struct s_141cad170_66 *v374;
    struct s_141cad170_52 *v378;
    struct s_141cad170_54 *v443;
    struct s_14017dc60_0 *v446;
    struct s_140740520_0 *v449;
    struct s_141cad170_55 *v450;
    struct s_141cad170_58 *v473;
    uint8_t local_3d38[176];
    uint8_t local_3c88[144];
    uint128_t local_3bf8;
    uint128_t local_3be8;
    uint128_t local_3bd8;
    uint8_t local_3bc0[16];
    uint128_t local_3ba8;
    uint8_t local_3b98[16];
    uint8_t local_3b88[16];
    uint128_t local_3b78;
    uint128_t local_3b68;
    uint128_t local_3b58;
    uint128_t local_3b48;
    uint128_t local_3b38;
    uint128_t local_3b28;
    uint128_t local_3b18;
    uint8_t local_3b08[60];
    uint8_t local_3ac8[40];
    uint8_t local_3aa0[1133];
    uint8_t local_3628[400];
    uint8_t local_3498[572];
    uint8_t local_3258[40];
    uint8_t local_3230[1133];
    uint8_t local_2db8[176];
    uint8_t local_2d08[224];
    uint8_t local_2c28[572];
    uint8_t local_29e8[37];
    uint8_t local_29b8[2032];
    uint8_t local_21b8[208];
    uint8_t local_20e8[1152];
    uint8_t local_1c68[183];

    __chkstk();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v2 = *(uint16_u *)v1;
    *(uint16_u *)v1 = (uint32_t)v2 + 1;
    if (v2 == 0) {
        v3 = *(uint64_u *)&g_14aad4580;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v4 = ((struct s_14124eb00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v4->f0x1440_8 = 1;
            v5 = sub_1400063f0();
            v4->f0x1438_64 = v5;
            v6 = ((char *)((void *)v4)) + 5176;
        } else {
            v6 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            v5 = *(uint64_u *)v6;
        }
        if (v5 != v3) {
            v7 = *(uint64_u *)&g_14aad4580;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v5 = sub_1400063f0();
                *(uint64_u *)v6 = v5;
            }
            if (v5 != v7) {
                v8 = *(uint32_u *)&g_14aad4568;
                for (;;) {
                    if (((uint32_t)v8 & 0x1ff0000) == 0) goto continue_141cad5e8;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint16_u *)v1 = *(uint16_u *)v1 - 1;
                    return 0;
                continue_141cad5e8:
                    v9 = atomic_cas32((uint64_t)&g_14aad4568, (uint32_t)v8, (uint32_t)(v8 + 1));
                    v10 = (uint32_t)v8 == v9;
                    if ((uint32_t)v8 != v9) {
                        v8 = v10 ? v8 : (uint64_t)v9;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
    v12 = *(uint16_u *)v11;
    *(uint16_u *)v11 = (uint32_t)v12 + 1;
    if (v12 == 0) {
        v13 = *(uint64_u *)&g_14a95de18;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v14 = ((struct s_14124eb00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v14->f0x1440_8 = 1;
            v15 = sub_1400063f0();
            v14->f0x1438_64 = v15;
            v16 = ((char *)((void *)v14)) + 5176;
        } else {
            v16 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            v15 = *(uint64_u *)v16;
        }
        if (v15 != v13) {
            v17 = *(uint64_u *)&g_14a95de18;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v15 = sub_1400063f0();
                *(uint64_u *)v16 = v15;
            }
            if (v15 != v17) {
                v18 = *(uint32_u *)&g_14a95de00;
                for (;;) {
                    if (((uint32_t)v18 & 0x1ff0000) == 0) goto continue_141cad673;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        *(uint16_u *)v11 = *(uint16_u *)v11 - 1;
                        if (v19->f0x8_8 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint16_u *)v11 = *(uint16_u *)v11 - 1;
                    }
                    v20 = *(uint16_u *)v1;
                    *(uint16_u *)v1 = v20 - 1;
                    if (v20 != 1) {
                        return 0;
                    }
                    v21 = *(uint64_u *)&g_14aad4580;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v22 = sub_1400063f0();
                        *(uint64_u *)v16 = v22;
                    } else {
                        v22 = *(uint64_u *)v16;
                    }
                    if (v22 == v21) {
                        return 0;
                    }
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14aad4568)));
                    return 0;
                continue_141cad673:
                    v23 = atomic_cas32((uint64_t)&g_14a95de00, (uint32_t)v18, (uint32_t)(v18 + 1));
                    v24 = (uint32_t)v18 == v23;
                    if ((uint32_t)v18 != v23) {
                        v18 = v24 ? v18 : (uint64_t)v23;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    *(uint64_u *)&local_3d38[144] = v11;
    v25 = ((uint64_t)(sub_14045af80(self)));
    v26 = *(v256_u *)(v25 + 32);
    v27 = *(v256_u *)(v25 + 64);
    v28 = ((char *)((void *)self)) + 2064;
    *(v256_u *)v28 = *(v256_u *)v25;
    v29 = ((char *)((void *)self)) + 2096;
    *(v256_u *)v29 = v26;
    v30 = ((char *)((void *)self)) + 2128;
    *(v256_u *)v30 = v27;
    v31 = (struct s_141cad170_37 *)sub_14138c4f0(((struct s_140218340_32 *)(self->f0x78_64)));
    v32 = (struct s_141cad170_38 *)sub_144fa1050(v31->f0x9c_32);
    sub_140a8d6a0(v32->f0x8_64, 0x6686685c, ((struct s_140066da0_32 *)(local_3b08)));
    v33 = v31->f0x9c_32;
    *(ptr_u *)&local_3d38[48] = v31;
    if ((uint8_t)sub_1420006d0(v33) != 0) {
        v34 = *(uint128_t *)v30;
        v35 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v34, v34, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        local_3b18 = v_fmuladd32x4(v_shuffle64x2(v35, v35, 1, 3), 0x4200000042000000, v34);
        v36 = sub_140039840(&local_3b18, local_3ac8, local_21b8, 0.0, 4);
        if (*(uint8_t *)local_3ac8 == 1) {
            v37 = as_f32((uint32_t)v36) - self->f0x858_f32;
            if (4.0f > f32_max_x86(as_f32((uint32_t)(insert128(v36, as_u32(v37), 0, 32) ^ u128(0x8000000080000000, 0x8000000080000000))), v37)) {
                v38 = (struct s_141cad170_36 *)self->f0x78_64;
                local_3ba8 = *(uint128_t *)local_21b8;
                sub_145755b60(v38, ((char *)((void *)self)) + 2080, &local_3ba8);
            }
        }
    }
    v39 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3d38[48]));
    v40 = sub_142000700(v39, __noarg, __noarg, __noarg);
    v41 = v39->f0x9c_32;
    *(uint8_t *)&local_3d38[47] = v40;
    v42 = ((struct s_141cad170_41 *)(*(ptr_u *)(sub_144e63d10(v41) + 2344)));
    self->f0xae0_64 = 0xffffffff00000000;
    *(uint64_u *)&local_3d38[152] = v1;
    v43 = (struct s_141cad170_42 *)self->f0x818_64;
    v44 = v43 == NULL;
    if (v44) {
        self->f0xdc5_8 = 0;
        v45 = ((char *)((void *)self)) + 3525;
    } else {
        v46 = v43->f0x20_16;
        self->f0xdc5_8 = 0;
        if ((v46 >> 10) & 1) {
            if ((uint8_t)(v42->f0xc_8 - 1) <= 1) {
                sub_143ba2cc0(((struct s_143ba2cc0_0 *)(v42)), &local_3b28);
                v47 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_3b28);
                v48 = ((char *)((void *)self)) + 2160;
                sub_145efa1b0(((struct s_145efa1b0_0 *)(v42)), ((struct s_140218480_32 *)(v48)));
                v49 = v_shuffle32x4(v47, v47, 1, 1, 3, 3);
                v50 = as_f32((uint32_t)v49) * *(float_u *)&g_14a951438;
                v51 = insert128(v49, as_u32(v50), 0, 32);
                self->f0x8a8_f32 = v50 - as_f32((uint32_t)v49) + self->f0x8a8_f32;
                v52 = *(v256_u *)(((char *)((void *)self)) + 2080);
                *(v256_u *)&local_21b8[16] = *(v256_u *)v29;
                *(v256_u *)local_21b8 = v52;
                v53 = *(uint128_t *)v30;
                v54 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v53, v53, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_21b8[48] = v_fmuladd32x4(v_shuffle64x2(v54, v54, 1, 3), 0x4200000042000000, v53);
                if ((uint8_t)sub_142000710(local_3ac8, ((struct s_140218480_32 *)(local_21b8)), v48) != 0) {
                    v55 = *(uint128_t *)v48;
                    v56 = *(uint32_u *)local_3ac8;
                    v57 = ((char *)((void *)self)) + 2176;
                    v58 = *(uint128_t *)v57;
                    v59 = *(uint32_u *)&local_3ac8[4];
                    v60 = ((char *)((void *)self)) + 2192;
                    v61 = *(uint128_t *)v60;
                    v62 = *(uint32_u *)&local_3ac8[8];
                    v63 = *(uint32_u *)&local_3ac8[36];
                    v64 = *(uint32_u *)&local_3ac8[24];
                    v65 = *(uint32_u *)local_3aa0;
                    v66 = *(uint32_u *)&local_3ac8[16];
                    v67 = *(uint32_u *)&local_3ac8[20];
                    v68 = *(uint32_u *)&local_3ac8[32];
                    *(uint128_t *)v48 = v_fmuladd32x4(v61, v_shuffle32x4(v62, v62, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v59, v59, 0, 0, 0, 0), v_fmul32x4(v55, v_shuffle32x4(v56, v56, 0, 0, 0, 0))));
                    *(uint128_t *)v57 = v_fmuladd32x4(v61, v_shuffle32x4(v64, v64, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v67, v67, 0, 0, 0, 0), v_fmul32x4(v55, v_shuffle32x4(v66, v66, 0, 0, 0, 0))));
                    *(uint128_t *)v60 = v_fmuladd32x4(v61, v_shuffle32x4(v65, v65, 0, 0, 0, 0), v_fmuladd32x4(v58, v_shuffle32x4(v63, v63, 0, 0, 0, 0), v_fmul32x4(v55, v_shuffle32x4(v68, v68, 0, 0, 0, 0))));
                }
                self->f0xdc5_8 = 1;
                v69 = v_shuffle32x4(v47, v51, 0, 4, 2, 3);
                v45 = ((char *)((void *)self)) + 3525;
                goto L_b38;
            }
            v45 = ((char *)((void *)self)) + 3525;
        } else {
            v45 = ((char *)((void *)self)) + 3525;
        }
    }
    if (self->f0xdc2_8 != 1 || (uint8_t)(v42->f0xc_8 - 1) > 1) {
        VCALL(v42, 16)(v42, &local_3b48);
        v69 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_3b48);
        VCALL(v42, 2)(v42, ((char *)((void *)self)) + 2160);
    } else {
        sub_143ba2c90(((struct s_143ba2c90_0 *)(v42)), &local_3b38);
        v69 = v_fmul32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), local_3b38);
        sub_143ba2a60(((struct s_143ba2a60_0 *)(v42)), ((struct s_1437bd610_0 *)(((char *)((void *)self)) + 2160)));
    }
L_b38:
    *(uint128_t *)(((char *)((void *)self)) + 2016) = v69;
    v70 = v_shuffle64x2(v69, v69, 1, 2);
    if (v42->f0xc_8 != 3) {
        v71 = v42->f0x28_32;
    } else {
        v71 = as_u32(f32_max_x86(v42->f0x28_f32, as_f32((uint32_t)v70)));
    }
    if (*(uint8_t *)v45 == 1 && self->f0xdb0_8 == 1) {
        v72 = f32_max_x86(as_f32((uint32_t)v69), as_f32((uint32_t)v70));
        if (*(uint8_t *)&local_3d38[47] != 0) {
            v72 = v72 * 3.0f;
        }
        v73 = self->f0xdac_32;
        v74 = v73 / 4;
        v75 = (float)v74;
        v76 = (float)((int32_t)(*(uint32_u *)&g_14abbef40 - self->f0xda8_32) % v74);
        if (v73 > 3) {
            v77 = v76 / v75;
            v78 = as_f32((uint32_t)~(int32_t)-(int32_t)(v77 < 0.0f) & as_u32(f32_min_x86(1.0f, v77))) * v72;
        } else {
            v78 = as_f32((uint32_t)-(int32_t)(v75 <= v76) & as_u32(v72));
        }
        self->f0x8a8_f32 = v78 + self->f0x8a8_f32;
    }
    local_3b58 = v69;
    *(uint64_u *)&local_3d38[128] = 0x8000000080000000;
    *(uint64_u *)&local_3d38[136] = 0x8000000080000000;
    local_3b68 = v69 ^ u128(0x8000000080000000, 0x8000000080000000);
    sub_14522d6e0(((struct class_14667b090 *)(((char *)((void *)self)) + 2224)), &local_3b68, &local_3b58);
    v79 = ((char *)((void *)self)) + 2256;
    v80 = *(uint128_t *)v79;
    v81 = v_fsub32x4(v80, *(uint128_u *)(((char *)((void *)self)) + 2272));
    v82 = (uint128_t)as_u32(f32_min_x86(*(float_u *)&g_1492de9d8 * 0.5f * f32_min_x86(f32_min_x86(as_f32((uint32_t)v81), as_f32((uint32_t)v_shuffle32x4(v81, v81, 1, 1, 3, 3))), as_f32((uint32_t)v_shuffle32x4(v81, v81, 2, 2, 6, 6))), as_f32((uint32_t)v69)));
    v83 = v_shuffle32x4(v82, v82, 0, 0, 0, 0);
    if (v_fcmp_ole32x4(0, v83) == 0) {
        self->f0x8dc_32 = 0x3d23d70a;
    } else {
        *(uint128_t *)v79 = v_shuffle32x4(v80, v83, 0, 1, 2, 7);
    }
    self->f0x8c1_8 = self->f0x8c1_8 | 0x80;
    if (v44 || (v43->f0x20_8 & 0x40) != 0) {
        v84 = *(uint128_t *)v30;
        v85 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v84, v84, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v86 = v_fmuladd32x4(v_shuffle64x2(v85, v85, 1, 3), 0x4200000042000000, v84);
        v87 = 0;
    } else {
        v88 = ((char *)((void *)v32)) + 16;
        sub_145225c60(v88, local_21b8, 23);
        sub_145225c60(v88, local_3ac8, 21);
        v89 = v_fadd32x4(*(uint128_t *)local_21b8, *(uint128_u *)local_3ac8);
        sub_145225c60(v88, local_3258, 24);
        sub_145225c60(v88, local_29e8, 22);
        v86 = v_shuffle32x4(v_fmul32x4(v_fadd32x4(v_fadd32x4(v89, *(uint128_u *)local_29e8), *(uint128_u *)local_3258), u128(0x3e8000003e800000, 0x3e8000003e800000)), *(uint128_u *)v30, 0, 1, 6, 3);
        v87 = 1;
    }
    if (v42->f0xc_8 != 3) {
        v90 = 1.2f;
    } else {
        v90 = f32_min_x86(as_f32(v71) * 1.2f, 1.2f);
    }
    v91 = v_shuffle64x2(v86, v86, 1, 2);
    v92 = as_f32((uint32_t)v_shuffle32x4(v69, v69, 1, 1, 3, 3));
    v93 = f32_min_x86(as_f32((uint32_t)v69), v92);
    v94 = v_shuffle32x4(v86, insert128(v91, as_u32(as_f32((uint32_t)v91) - v90), 0, 32), 0, 1, 4, 3);
    *(uint64_u *)&local_3d38[80] = sub_144dd1230(*(uint32_u *)(*(uint64_u *)&local_3d38[48] + 156));
    *(uint128_t *)(((char *)((void *)self)) + 2048) = v86;
    *(uint32_u *)&local_3628[368] = 0;
    *(uint128_u *)&local_3628[376] = 0;
    *(ptr_u *)&local_3628[392] = local_3498;
    *(uint32_u *)&local_3628[384] = 6;
    *(uint64_u *)&local_3498[48] = 128;
    *(uint32_u *)&local_3498[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_21b8)));
    if (*(uint8_t *)(*(uint64_u *)local_21b8 + 30) != 3) {
        memcpy(local_3ac8, local_21b8, 1296);
    } else {
        v95 = *(uint32_u *)&local_21b8[36];
        *(v256_u *)local_3ac8 = *(v256_u *)local_21b8;
        *(uint64_u *)&local_3ac8[32] = 256;
        if (v95 != 0) {
            v96 = (uint64_t)v95 << 2;
            if (v95 >= 257) {
                *(uint32_u *)&local_3ac8[32] = v95;
            }
            memcpy(local_3aa0, &local_21b8[40], v96);
            *(uint32_u *)&local_3ac8[36] = v95;
        }
        v97 = *(v256_u *)&local_20e8[888];
        v98 = *(v256_u *)&local_20e8[920];
        v99 = *(v256_u *)&local_20e8[856];
        *(v256_u *)&local_3aa0[1101] = *(v256_u *)&local_20e8[933];
        *(v256_u *)&local_3aa0[1088] = v98;
        *(v256_u *)&local_3aa0[1056] = v97;
        v100 = *(v256_u *)&local_20e8[976];
        v101 = *(v256_u *)&local_20e8[1008];
        *(v256_u *)&local_3aa0[1024] = v99;
        *(v256_u *)local_3628 = v100;
        *(v256_u *)&local_3628[32] = v101;
        v102 = *(v256_u *)&local_20e8[1056];
        *(v256_u *)&local_3628[64] = *(v256_u *)&local_20e8[1040];
        *(v256_u *)&local_3628[80] = v102;
    }
    v103 = ((struct class_1462e6510 *)(*(ptr_u *)&local_3d38[48]));
    *(uint128_t *)&local_3d38[160] = v69;
    *(ptr_u *)local_3ac8 = local_3628;
    sub_141407d00(v42, ((struct s_140095710_0 *)(local_3ac8)), v103, 0x2884);
    v104 = (struct s_141cad170_46 *)sub_144febb80(local_3ac8);
    *(uint128_t *)local_21b8 = v86;
    *(uint128_t *)local_3258 = v_shuffle32x4((uint128_t)as_u32(v93), (uint128_t)as_u32(v93), 0, 0, 0, 0);
    *(uint128_t *)&local_21b8[16] = v94;
    sub_1453159b0(v104, local_21b8, local_3258);
    v104->f0x60_8 = 1;
    v105 = sub_144e63d10(v103->f0x9c_32);
    *(uint64_u *)&local_21b8[8] = 0;
    sub_14319f440(v105, &local_21b8[8]);
    *(uint64_u *)local_21b8 = v105;
    sub_1451ae490(((struct s_140095710_0 *)(local_3ac8)), local_21b8);
    sub_140e14210(((struct s_140007b80_0 *)(local_21b8)), v103->f0x9c_32, 1);
    sub_1451ae500(((struct s_140095710_0 *)(local_3ac8)), local_21b8);
    *(ptr_u *)local_29e8 = local_29b8;
    *(uint128_u *)&local_29e8[8] = 0;
    *(uint64_u *)&local_29e8[24] = 0x20ffffffff;
    *(uint32_u *)&local_29e8[32] = 0;
    *(uint8_t *)&local_29e8[36] = 0;
    *(ptr_u *)&local_3628[376] = local_29e8;
    *(v256_u *)&local_29b8[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_29b8 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[32] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[40] = 0xffff;
    *(v256_u *)&local_29b8[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[96] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[104] = 0xffff;
    *(v256_u *)&local_29b8[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[160] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[168] = 0xffff;
    *(v256_u *)&local_29b8[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[224] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[232] = 0xffff;
    *(v256_u *)&local_29b8[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[288] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[296] = 0xffff;
    *(v256_u *)&local_29b8[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[352] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[360] = 0xffff;
    *(v256_u *)&local_29b8[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[416] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[424] = 0xffff;
    *(v256_u *)&local_29b8[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[480] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[488] = 0xffff;
    *(v256_u *)&local_29b8[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[544] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[552] = 0xffff;
    *(v256_u *)&local_29b8[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[608] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[616] = 0xffff;
    *(v256_u *)&local_29b8[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[672] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[680] = 0xffff;
    *(v256_u *)&local_29b8[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[736] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[744] = 0xffff;
    *(v256_u *)&local_29b8[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[800] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[808] = 0xffff;
    *(v256_u *)&local_29b8[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[864] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[872] = 0xffff;
    *(v256_u *)&local_29b8[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[928] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[936] = 0xffff;
    *(v256_u *)&local_29b8[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[992] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1000] = 0xffff;
    *(v256_u *)&local_29b8[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1064] = 0xffff;
    *(v256_u *)&local_29b8[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1128] = 0xffff;
    *(v256_u *)&local_29b8[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1192] = 0xffff;
    *(v256_u *)&local_29b8[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1256] = 0xffff;
    *(v256_u *)&local_29b8[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1320] = 0xffff;
    *(v256_u *)&local_29b8[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1384] = 0xffff;
    *(v256_u *)&local_29b8[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1448] = 0xffff;
    *(v256_u *)&local_29b8[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1512] = 0xffff;
    *(v256_u *)&local_29b8[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1576] = 0xffff;
    *(v256_u *)&local_29b8[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1640] = 0xffff;
    *(v256_u *)&local_29b8[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1704] = 0xffff;
    *(v256_u *)&local_29b8[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1768] = 0xffff;
    *(v256_u *)&local_29b8[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1832] = 0xffff;
    *(v256_u *)&local_29b8[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1896] = 0xffff;
    *(v256_u *)&local_29b8[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[1960] = 0xffff;
    *(v256_u *)&local_29b8[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_29b8[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_29b8[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_29b8[2024] = 0xffff;
    if (*(uint32_u *)&local_29e8[32] == 3) {
        sub_144e71130(*(uint32_u *)&local_29e8[24]);
        *(uint16_u *)&local_29e8[30] = 0;
        *(uint32_u *)&local_29e8[32] = 0;
        v106 = *(ptr_u *)local_29e8;
        if (v106 == NULL) goto L_b221;
        memset(v106, 0, (uint32_t)*(uint16_u *)&local_29e8[28] << 6);
        if (*(uint16_u *)&local_29e8[28] != 0) {
            v107 = 0;
            v108 = 42;
            do {
                v107 = v107 + 1;
                v109 = *(uint64_u *)local_29e8 + v108;
                *(uint64_u *)(v109 - 10) = 0xffffffff00000000;
                *(uint8_t *)v109 = 0;
                *(uint16_u *)(v109 - 2) = 0xffff;
                v108 = v108 + 64;
            } while (v107 < *(uint16_u *)&local_29e8[28]);
        }
    }
    v110 = *(uint64_u *)local_29e8;
    if (v110 == 0) {
    L_b221:
        sub_144ec6720();
        v111 = *(uint16_u *)&local_29e8[28];
        v112 = (uint32_t)v111 << 6;
        v113 = (struct s_141cad170_65 *)sub_144f97130(v112);
        if (v111 != 0 && v113 != NULL) {
            v114 = ((char *)((void *)v113)) + v112;
            v115 = v113;
            do {
                *(v256_u *)(((char *)((void *)v115)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v115 = v256(0, 0, 0, 0);
                v115->f0x20_64 = 0xffffffff00000000;
                v115->f0x28_16 = 0xffff;
                v115 = ((struct s_141cad170_65 *)(((char *)((void *)v115)) + 64));
            } while (v115 != v114);
        }
        *(ptr_u *)local_29e8 = v113;
        sub_144ec6670();
        *(uint8_t *)&local_29e8[36] = 1;
        v110 = *(uint64_u *)local_29e8;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_3ac8)), ((void *)(v110)), *(uint16_u *)&local_29e8[28], 0);
    *(ptr_u *)(*(uint64_u *)local_3ac8 + 16) = local_29e8;
    v116 = sub_142000ba0(((struct s_140095710_0 *)(local_3ac8)), *(uint32_u *)(*(uint64_u *)&local_3d38[48] + 156));
    sub_1400d0610(((struct s_140095710_0 *)(local_3ac8)), 0);
    v117 = *(uint16_u *)&local_29e8[28];
    if (v117 != 0) {
        v118 = *(uint128_t *)v30;
        v119 = v71;
        v120 = *(float_u *)&local_3b08[56];
        v121 = *(ptr_u *)local_29e8;
        v122 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
        v123 = v93 * v93;
        v124 = (uint32_t)v117 - 1;
        *(ptr_u *)&local_3d38[64] = v28;
        v125 = v124 << 6;
        v126 = 0;
        v127 = v124 + 1;
        for (;;) {
            v128 = (uint64_t)v121 + v125 + 32;
            v129 = *(uint32_u *)v128;
            v130 = v122->f0x28_64 + ((uint32_t)(uint16_t)v129 << 4);
            if (*(uint16_u *)(v130 + 8) != (uint16_t)(v129 >> 16)) goto continue_b82;
            if (*(uint64_u *)v130 == 0) goto continue_b82;
            v131 = *(uint64_u *)v128;
            v132 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_3d38[48]));
            self->f0xae0_64 = v131;
            v133 = sub_1420004d0(v132, v131);
            v121 = *(ptr_u *)local_29e8;
            v122 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
            v134 = *(uint128_t *)(((char *)(v121)) + v125);
            v135 = v_fsub32x4(v134, v86);
            v136 = v_fmul32x4(v135, v135);
            v137 = v_fadd32x4(v_shuffle32x4(v136, v136, 0, 2, 4, 6), v_shuffle32x4(v136, v136, 1, 3, 5, 7));
            v138 = (uint8_t)v133 != 0;
            if (v138 || (v139 = v42->f0x2c_f32, !(v139 * v139 >= as_f32((uint32_t)v137)))) {
                if (v120 >= as_f32((uint32_t)v_shuffle64x2(v134, v134, 1, 2))) {
                    if (v87 == 0) goto L_141cae142;
                    v140 = v42->f0x2c_f32;
                    if (v140 * v140 >= as_f32((uint32_t)v137)) goto L_141cae142;
                }
                if ((v87 & (uint8_t)v133) != 1) {
                    if (v138) break;
                    goto continue_b82;
                }
                v141 = v42->f0x2c_f32;
                if (!(v141 * v141 >= as_f32((uint32_t)v137))) goto continue_b82;
                break;
            }
        L_141cae142:
            self->f0xae0_64 = 0xffffffff00000000;
            v126 = 1;
            v142 = *(uint128_t *)v30;
            *(uint128_t *)&local_3c88[128] = v_fadd32x4(v_shuffle32x4(v119, v119, 0, 0, 0, 0), v_shuffle32x4(v134, v134, 2, 2, 6, 6));
            v118 = v_shuffle32x4(v142, *(uint128_u *)&local_3c88[128], 0, 1, 6, 3);
            v143 = 0.5f * v42->f0x2c_f32;
            if (as_f32((uint32_t)v137) > v143 * v143 && v123 > as_f32((uint32_t)v137)) {
                v144 = v_shuffle32x4(v_shuffle32x4(v134, v118, 0, 6, -1, -1), v_shuffle32x4(v134, v134, 1, 1, 3, 3), 0, 4, 1, 5);
                v145 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                v146 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v145), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v145, v145), v144));
                v147 = v_truncsats32to16x4(v_ftosi_rtz32x4(v146));
                v118 = v_shuffle32x4(v_shuffle32x4(v144, v_fmuladd32x4(v_fneg32x4(v146), u128(0x4200000042000000, 0x4200000042000000), v144), 4, 5, 2, 3), ((uint128_t)v147 << 64) | v147, 0, 1, 2, 4);
            }
        continue_b82:
            if (v127 > 1) {
                v125 = v125 - 64;
                v127 = v127 - 1;
            } else {
                break;
            }
        }
        *(uint128_t *)v30 = v118;
        if ((v126 & 1) != 0) {
            if (v120 + (as_f32(v71) - as_f32((uint32_t)v_shuffle64x2(v118, v118, 1, 2))) > as_f32(v71) * 0.6f) {
                if (*(float_u *)&local_3b08[40] > 0.5f) {
                    v148 = ((struct s_140940800_48 *)(*(ptr_u *)&local_3d38[80]));
                    if (v148 == NULL) {
                        v149 = (uint8_t)v116 | *(uint8_t *)&local_3d38[47];
                    } else {
                        v149 = ((uint8_t)v116 | (v148->f0x10_8 | *(uint8_t *)&local_3d38[47])) & 1;
                    }
                    if (v149 == 0) {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v150 = *(ptr_u *)&local_3d38[144];
                        v151 = *(ptr_u *)&local_3d38[152];
                        v152 = *(uint16_u *)v150;
                        *(uint16_u *)v150 = v152 - 1;
                        if (v152 == 1) {
                            v153 = *(uint64_u *)&g_14a95de18;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v154 = ((struct s_14124eb00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v154->f0x1440_8 = 1;
                                v155 = sub_1400063f0();
                                v154->f0x1438_64 = v155;
                            } else {
                                v155 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v155 != v153) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95de00)));
                            }
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v156 = *(uint16_u *)v151;
                        *(uint16_u *)v151 = v156 - 1;
                        if (v156 == 1) {
                            v157 = *(uint64_u *)&g_14aad4580;
                            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                                v158 = ((struct s_14124eb00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
                                v158->f0x1440_8 = 1;
                                v159 = sub_1400063f0();
                                v158->f0x1438_64 = v159;
                            } else {
                                v159 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
                            }
                            if (v159 != v157) {
                                sub_1402c59f0(((struct s_140007c20_0 *)(&g_14aad4568)));
                            }
                        }
                        v160 = self->f0xae0_64;
                        v161 = *(uint64_u *)&local_3d38[64];
                        *(ptr_u *)local_21b8 = (void *)&g_1463d2510;
                        *(uint64_u *)&local_21b8[8] = v161;
                        *(uint64_u *)&local_21b8[16] = v160;
                        *(uint16_u *)&local_21b8[24] = 1;
                        *(uint8_t *)&local_21b8[26] = 1;
                        sub_145272fb0(((struct s_14138c500_32 *)(*(uint64_u *)(self->f0x78_64 + 40))));
                        self->f0xdb4_8 = 3;
                        goto L_b169;
                    }
                }
            }
        }
    }
    v162 = ((char *)((void *)self)) + 2112;
    v163 = ((char *)((void *)self)) + 2080;
    v164 = *(v256_u *)v163;
    v165 = *(uint128_t *)&local_3d38[160];
    v166 = ((char *)((void *)self)) + 1504;
    v167 = ((char *)((void *)self)) + 1536;
    *(uint128_u *)v167 = *(uint128_u *)v162;
    v168 = *(uint128_u *)v30;
    *(v256_u *)v166 = v164;
    v169 = *(uint128_t *)v166;
    v170 = ((char *)((void *)self)) + 1552;
    *(uint128_u *)v170 = v168;
    v171 = ((char *)((void *)self)) + 2160;
    v172 = *(uint128_t *)v171;
    v173 = *(uint128_t *)(((char *)((void *)self)) + 1520);
    v174 = *(uint128_t *)v167;
    v175 = *(uint128_t *)v170;
    v176 = v_shuffle32x4(v_fmul32x4(v172, v172), 0, 0, 1, 2, 7);
    v177 = v_fadd32x4(v_shuffle32x4(v176, v176, 0, 2, 4, 6), v_shuffle32x4(v176, v176, 1, 3, 5, 7));
    v178 = v_fadd32x4(v_shuffle32x4(v177, v177, 0, 2, 4, 6), v_shuffle32x4(v177, v177, 1, 3, 5, 7));
    v179 = rsqrtps(v178);
    v180 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v178) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v179, v179), v178), u128(0x3f0000003f000000, 0x3f0000003f000000)), v179, v179), v178);
    v181 = rcpps(v180);
    v182 = v_select32x4(v_fcmp_oeq32x4(v180, v180 ^ *(uint128_u *)&local_3d38[128]), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v180, v181, u128(0xbf800000bf800000, 0xbf800000bf800000))), v181, v181));
    v183 = ((char *)((void *)self)) + 2176;
    v184 = v_fmul32x4(v182, *(uint128_u *)v183);
    v185 = v_fmul32x4(v182, v172);
    v186 = ((char *)((void *)self)) + 2192;
    v187 = v_fmul32x4(v182, *(uint128_u *)v186);
    v188 = (uint32_t)v185;
    v189 = (uint32_t)v184;
    v190 = (uint32_t)v187;
    v191 = ((char *)((void *)self)) + 2208;
    v192 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v173, v_shuffle32x4(v174, v173, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)v191);
    *(uint128_t *)local_3c88 = v_fmuladd32x4(v174, v_shuffle32x4(v185, v185, 2, 2, 6, 6), v_fmuladd32x4(v173, v_shuffle32x4(v185, v185, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v188, v188, 0, 0, 0, 0), v169)));
    v193 = (uint32_t)v192;
    v194 = v_fmuladd32x4(v174, v_shuffle32x4(v192, v192, 2, 2, 6, 6), v_fmuladd32x4(v173, v_shuffle32x4(v192, v192, 1, 1, 5, 5), v_fmuladd32x4(v169, v_shuffle32x4(v193, v193, 0, 0, 0, 0), v175)));
    v195 = v_shuffle32x4(v194, v175, 0, 1, 2, 7);
    v196 = v_fadd32x4(v180, u128(0xbf800000bf800000, 0xbf800000bf800000));
    v197 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
    *(uint128_t *)&local_3c88[16] = v_shuffle32x4(v_fmuladd32x4(v174, v_shuffle32x4(v184, v184, 2, 2, 6, 6), v_fmuladd32x4(v173, v_shuffle32x4(v184, v184, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v189, v189, 0, 0, 0, 0), v169))), v196, 0, 1, 2, 4);
    *(uint128_t *)&local_3c88[32] = v_shuffle32x4(v_fmuladd32x4(v174, v_shuffle32x4(v187, v187, 2, 2, 6, 6), v_fmuladd32x4(v173, v_shuffle32x4(v187, v187, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v190, v190, 0, 0, 0, 0), v169))), v196, 0, 1, 2, 6);
    v198 = v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v197), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v197, v197);
    *(uint128_t *)&local_3d38[80] = v198;
    v199 = v_fround_rtz32x4(v_fmul32x4(v198, v195));
    v200 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v199));
    v201 = v_shuffle32x4(v_shuffle32x4(v194, v_fmuladd32x4(v_fneg32x4(v199), u128(0x4200000042000000, 0x4200000042000000), v195), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v200, v200, 0, 0, 0, 0), v175), 0, 1, 2, 7);
    v202 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v201, v201, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    *(uint128_t *)&local_3c88[48] = v_fmuladd32x4(v_shuffle64x2(v202, v202, 1, 3), 0x4200000042000000, v201);
    v203 = (void *)self->f0x5b0_64;
    self->f0x5d8_8 = 1;
    local_3b78 = v165;
    sub_14010a730(v203, local_3c88, &local_3b78);
    v204 = self->f0xdb0_8;
    if (self->f0xdc5_8 != self->f0xdc4_8) {
        if ((v204 & 1) != 0) {
            v205 = 2.3561945f;
        } else {
            v205 = 0.9424779f;
        }
        if (*(uint8_t *)&local_3d38[47] == 0) {
            v205 = 0.7853982f;
        }
        v206 = v205 * 0.33333334f;
        v207 = v205 + -1e-6f;
        *(float_u *)&local_3d38[60] = v206;
        *(float_u *)&local_3d38[124] = v207;
        if (v207 > v206) {
            v208 = *(uint32_u *)&local_3d38[60];
            *(uint64_u *)&local_3d38[96] = 0x3f0000003f000000;
            *(uint64_u *)&local_3d38[104] = 0x3f0000003f000000;
            *(uint64_u *)&local_3c88[64] = 0x100000001;
            *(uint64_u *)&local_3c88[72] = 0x100000001;
            do {
                v209 = self->f0x5d8_8;
                if (v209 >= self->f0x5d9_8) break;
                v210 = (uint32_t)v208;
                v211 = v_shuffle32x4(v210, v210, 0, 0, 0, 0);
                *(uint128_t *)&local_3d38[64] = v208;
                v212 = *(uint128_t *)&local_3d38[128];
                v213 = *(v256_u *)v162;
                v214 = 0.63661975f * *(float_u *)&local_3d38[64];
                v215 = ((char *)(v166)) + ((uint32_t)v209 << 6);
                *(v256_u *)v215 = *(v256_u *)v163;
                v216 = ((char *)(v215)) + 32;
                *(v256_u *)v216 = v213;
                v217 = *(uint128_t *)v215;
                v218 = ((char *)(v215)) + 16;
                v219 = *(uint128_t *)v218;
                v220 = v_shuffle32x4((uint128_t)as_u32(v214), (uint128_t)as_u32(v214), 0, 0, 0, 0);
                v221 = (v220 & v212) | *(uint128_u *)&local_3d38[96];
                v222 = v_ftosi_rtz32x4(v_fadd32x4(v220, v221));
                v223 = v_sitof32x4(v222);
                v224 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v223, v_fmuladd32x4(v223, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v211));
                v225 = v_fmul32x4(v224, v224);
                v226 = v_fmuladd32x4(v_fmul32x4(v225, v224), v_fmuladd32x4(v225, v_fmuladd32x4(v225, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v224);
                v227 = v_fmuladd32x4(v225, v_fmuladd32x4(v225, v_fmuladd32x4(v225, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v228 = v222 & *(uint128_u *)&local_3c88[64];
                v229 = v_select32x4(v_eq32x4(v228, 0), v226, v227);
                v230 = v_select32x4(v_sub32x4(0, v228), v226, v227);
                v231 = v_select32x4(v_eq32x4(v222 & u128(0x200000002, 0x200000002), 0), v229, v229 ^ v212);
                v232 = v_select32x4(v_eq32x4(v_sub32x4(v222, v_eq32x4(v221, v221)) & u128(0x200000002, 0x200000002), 0), v230, v230 ^ v212);
                v233 = v_fmuladd32x4(v219, v231, v_fmul32x4(v232, v217));
                *(uint128_t *)v215 = v233;
                v234 = *(uint32_u *)(((char *)(v215)) + 28);
                v235 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v217), v231, v_fmul32x4(v232, v219)), v234, 0, 1, 2, 4);
                *(uint128_t *)v218 = v235;
                v236 = *(uint128_t *)v216;
                v237 = *(uint128_t *)v171;
                v238 = *(uint128_t *)(((char *)(v215)) + 48);
                v239 = v_shuffle32x4(v_fmul32x4(v237, v237), 0, 0, 1, 2, 7);
                v240 = v_fadd32x4(v_shuffle32x4(v239, v239, 0, 2, 4, 6), v_shuffle32x4(v239, v239, 1, 3, 5, 7));
                v241 = v_fadd32x4(v_shuffle32x4(v240, v240, 0, 2, 4, 6), v_shuffle32x4(v240, v240, 1, 3, 5, 7));
                v242 = rsqrtps(v241);
                v243 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v242, v242), v241), u128(0x3f0000003f000000, 0x3f0000003f000000)), v242, v242), v241) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v241);
                v244 = rcpps(v243);
                v245 = v_select32x4(v_fcmp_oeq32x4(v243 ^ v212, v243), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v243, v244, u128(0xbf800000bf800000, 0xbf800000bf800000))), v244, v244));
                v246 = v_fmul32x4(v245, *(uint128_u *)v183);
                v247 = v_fmul32x4(v245, v237);
                v248 = v_fmul32x4(v245, *(uint128_u *)v186);
                v249 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v234, v_shuffle32x4(v236, v234, 3, 1, 4, 7), 0, 0, 4, 6)), *(uint128_u *)v191);
                v250 = (uint32_t)v247;
                v251 = (uint32_t)v246;
                v252 = (uint32_t)v248;
                v253 = (uint32_t)v249;
                v165 = *(uint128_t *)&local_3d38[160];
                v254 = v_fmuladd32x4(v236, v_shuffle32x4(v249, v249, 2, 2, 6, 6), v_fmuladd32x4(v235, v_shuffle32x4(v249, v249, 1, 1, 5, 5), v_fmuladd32x4(v233, v_shuffle32x4(v253, v253, 0, 0, 0, 0), v238)));
                *(uint128_t *)local_3c88 = v_fmuladd32x4(v236, v_shuffle32x4(v247, v247, 2, 2, 6, 6), v_fmuladd32x4(v235, v_shuffle32x4(v247, v247, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v250, v250, 0, 0, 0, 0), v233)));
                v255 = v_shuffle32x4(v254, v238, 0, 1, 2, 7);
                v256 = v_fadd32x4(v243, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v257 = v_fmul32x4(v255, *(uint128_u *)&local_3d38[80]);
                *(uint128_t *)&local_3c88[16] = v_shuffle32x4(v_fmuladd32x4(v236, v_shuffle32x4(v246, v246, 2, 2, 6, 6), v_fmuladd32x4(v235, v_shuffle32x4(v246, v246, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v251, v251, 0, 0, 0, 0), v233))), v256, 0, 1, 2, 4);
                *(uint128_t *)&local_3c88[32] = v_shuffle32x4(v_fmuladd32x4(v236, v_shuffle32x4(v248, v248, 2, 2, 6, 6), v_fmuladd32x4(v235, v_shuffle32x4(v248, v248, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v252, v252, 0, 0, 0, 0), v233))), v256, 0, 1, 2, 6);
                v258 = v_fround_rtz32x4(v257);
                v259 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v258));
                v260 = v_shuffle32x4(v_shuffle32x4(v254, v_fmuladd32x4(v_fneg32x4(v258), u128(0x4200000042000000, 0x4200000042000000), v255), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v259, v259, 0, 0, 0, 0), v238), 0, 1, 2, 7);
                v261 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v260, v260, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_3c88[48] = v_fmuladd32x4(0x4200000042000000, v_shuffle64x2(v261, v261, 1, 3), v260);
                self->f0x5d8_8 = v209 + 1;
                v262 = (void *)(((uint32_t)v209 << 7) + self->f0x5b0_64);
                local_3bd8 = v165;
                sub_14010a730(v262, local_3c88, &local_3bd8);
                v263 = *(v256_u *)v162;
                v264 = self->f0x5d8_8;
                v265 = ((char *)(v166)) + ((uint32_t)v264 << 6);
                *(v256_u *)v265 = *(v256_u *)v163;
                v266 = ((char *)(v265)) + 32;
                *(v256_u *)v266 = v263;
                v267 = *(uint128_t *)v265;
                v268 = ((char *)(v265)) + 16;
                v269 = *(uint128_t *)v268;
                v270 = (uint128_t)as_u32(as_f32((uint32_t)v211 ^ (uint32_t)v212) * 0.63661975f);
                v271 = v_shuffle32x4(v270, v270, 0, 0, 0, 0);
                v272 = v_ftosi_rtz32x4(v_fadd32x4(v271, (v271 & v212) | *(uint128_u *)&local_3d38[96]));
                v273 = v_sitof32x4(v272);
                v274 = v_fmuladd32x4(u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v273, v_fneg32x4(v_fmuladd32x4(v_fneg32x4(v273), u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v211)));
                v275 = v_fmul32x4(v274, v274);
                v276 = v_fmuladd32x4(v_fmul32x4(v274, v275), v_fmuladd32x4(v275, v_fmuladd32x4(v275, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v274);
                v277 = v_fmuladd32x4(v275, v_fmuladd32x4(v275, v_fmuladd32x4(v275, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
                v278 = v272 & *(uint128_u *)&local_3c88[64];
                v279 = v_select32x4(v_eq32x4(v278, 0), v276, v277);
                v280 = v_select32x4(v_sub32x4(0, v278), v276, v277);
                v281 = v_select32x4(v_eq32x4(v272 & u128(0x200000002, 0x200000002), 0), v279, v279 ^ v212);
                v282 = v_select32x4(v_eq32x4(v_sub32x4(v272, u128(0xffffffffffffffff, 0xffffffffffffffff)) & u128(0x200000002, 0x200000002), 0), v280, v280 ^ v212);
                v283 = v_fmuladd32x4(v269, v281, v_fmul32x4(v282, v267));
                *(uint128_t *)v265 = v283;
                v284 = *(uint32_u *)(((char *)(v265)) + 28);
                v285 = v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v267), v281, v_fmul32x4(v282, v269)), v284, 0, 1, 2, 4);
                *(uint128_t *)v268 = v285;
                v286 = *(uint128_t *)v266;
                v287 = *(uint128_t *)v171;
                v288 = *(uint128_t *)(((char *)(v265)) + 48);
                v289 = v_shuffle32x4(v_fmul32x4(v287, v287), 0, 0, 1, 2, 7);
                v290 = v_fadd32x4(v_shuffle32x4(v289, v289, 0, 2, 4, 6), v_shuffle32x4(v289, v289, 1, 3, 5, 7));
                v291 = v_fadd32x4(v_shuffle32x4(v290, v290, 0, 2, 4, 6), v_shuffle32x4(v290, v290, 1, 3, 5, 7));
                v292 = rsqrtps(v291);
                v293 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v292, v292), v291), u128(0x3f0000003f000000, 0x3f0000003f000000)), v292, v292), v291) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v291);
                v294 = rcpps(v293);
                v295 = v_select32x4(v_fcmp_oeq32x4(v293 ^ v212, v293), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v293, v294, u128(0xbf800000bf800000, 0xbf800000bf800000))), v294, v294));
                v296 = v_fmul32x4(v295, *(uint128_u *)v183);
                v297 = v_fmul32x4(v295, *(uint128_u *)v186);
                v298 = v_fmul32x4(v295, v287);
                v299 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v284, v_shuffle32x4(v286, v284, 3, 1, 4, 7), 0, 0, 4, 6)), *(uint128_u *)v191);
                v300 = (uint32_t)v298;
                v301 = (uint32_t)v296;
                v302 = (uint32_t)v299;
                v303 = (uint32_t)v297;
                *(uint128_t *)local_3c88 = v_fmuladd32x4(v286, v_shuffle32x4(v298, v298, 2, 2, 6, 6), v_fmuladd32x4(v285, v_shuffle32x4(v298, v298, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v300, v300, 0, 0, 0, 0), v283)));
                v304 = v_fmuladd32x4(v286, v_shuffle32x4(v299, v299, 2, 2, 6, 6), v_fmuladd32x4(v285, v_shuffle32x4(v299, v299, 1, 1, 5, 5), v_fmuladd32x4(v283, v_shuffle32x4(v302, v302, 0, 0, 0, 0), v288)));
                v305 = v_shuffle32x4(v304, v288, 0, 1, 2, 7);
                v306 = v_fadd32x4(v293, u128(0xbf800000bf800000, 0xbf800000bf800000));
                v307 = v_fmul32x4(v305, *(uint128_u *)&local_3d38[80]);
                *(uint128_t *)&local_3c88[16] = v_shuffle32x4(v_fmuladd32x4(v286, v_shuffle32x4(v296, v296, 2, 2, 6, 6), v_fmuladd32x4(v285, v_shuffle32x4(v296, v296, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v301, v301, 0, 0, 0, 0), v283))), v306, 0, 1, 2, 4);
                *(uint128_t *)&local_3c88[32] = v_shuffle32x4(v_fmuladd32x4(v286, v_shuffle32x4(v297, v297, 2, 2, 6, 6), v_fmuladd32x4(v285, v_shuffle32x4(v297, v297, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v303, v303, 0, 0, 0, 0), v283))), v306, 0, 1, 2, 6);
                v308 = v_fround_rtz32x4(v307);
                v309 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v308));
                v310 = v_shuffle32x4(v_shuffle32x4(v304, v_fmuladd32x4(v_fneg32x4(v308), u128(0x4200000042000000, 0x4200000042000000), v305), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v309, v309, 0, 0, 0, 0), v288), 0, 1, 2, 7);
                v311 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v310, v310, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                *(uint128_t *)&local_3c88[48] = v_fmuladd32x4(v_shuffle64x2(v311, v311, 1, 3), 0x4200000042000000, v310);
                self->f0x5d8_8 = v264 + 1;
                v312 = (void *)(((uint32_t)v264 << 7) + self->f0x5b0_64);
                local_3be8 = v165;
                sub_14010a730(v312, local_3c88, &local_3be8);
                v313 = *(uint128_t *)&local_3d38[64];
                v314 = as_f32((uint32_t)v313) + *(float_u *)&local_3d38[60];
                v208 = insert128(v313, as_u32(v314), 0, 32);
            } while (*(float_u *)&local_3d38[124] > v314);
        }
    } else {
        v315 = f32_max_x86(as_f32((uint32_t)v165), as_f32((uint32_t)v70));
        if ((v204 & 1) != 0) {
            v316 = 3.0f;
        } else {
            v316 = 1.2f;
        }
        v317 = f32_min_x86(v315, v92);
        if (*(uint8_t *)&local_3d38[47] != 0) {
            v317 = v316 * v317;
        }
        *(uint128_t *)&local_3d38[64] = v_shuffle32x4((uint128_t)as_u32(v317), (uint128_t)as_u32(v317), 0, 0, 0, 0);
        v318 = 0;
        for (;;) {
            v319 = self->f0x5d8_8;
            if (v319 >= self->f0x5d9_8) break;
            v320 = *(v256_u *)v162;
            v321 = ((char *)(v166)) + ((uint32_t)v319 << 6);
            *(v256_u *)v321 = *(v256_u *)v163;
            v322 = ((char *)(v321)) + 32;
            *(v256_u *)v322 = v320;
            v323 = *(uint128_t *)v30;
            v324 = cosf(v318);
            v325 = sinf(v318);
            v326 = *(uint128_t *)&local_3d38[128];
            v327 = v326 ^ v325;
            v328 = v_fmuladd32x4(v_shuffle32x4(v_shuffle32x4(v327, v324, 0, 4, -1, -1), v327, 0, 1, -1, 4), *(uint128_u *)&local_3d38[64], v323);
            *(uint128_t *)&local_3c88[112] = v323;
            v329 = v_shuffle32x4(v328, *(uint128_u *)&local_3c88[112], 0, 1, 2, 7);
            v330 = v_fround_rtz32x4(v_fmul32x4(v329, *(uint128_u *)&local_3d38[80]));
            v331 = v_truncsats32to16x4(v_ftosi_rtz32x4(v330));
            v332 = v_shuffle32x4(v329, v_fmuladd32x4(v_fneg32x4(v330), u128(0x4200000042000000, 0x4200000042000000), v329), 4, 5, 2, 3);
            v333 = v_add16x8(v_shuffle32x4(v332, ((uint128_t)v331 << 64) | v331, 0, 1, 2, 4), v329);
            v334 = v_shuffle32x4(v332, v333, 0, 1, 2, 7);
            *(uint128_t *)(((char *)(v321)) + 48) = v334;
            v335 = *(uint128_t *)v171;
            v336 = *(uint128_t *)v321;
            v337 = *(uint128_t *)(((char *)(v321)) + 16);
            v338 = *(uint128_t *)v322;
            v339 = v_shuffle32x4(v_fmul32x4(v335, v335), 0, 0, 1, 2, 7);
            v340 = v_fadd32x4(v_shuffle32x4(v339, v339, 0, 2, 4, 6), v_shuffle32x4(v339, v339, 1, 3, 5, 7));
            v341 = v_fadd32x4(v_shuffle32x4(v340, v340, 0, 2, 4, 6), v_shuffle32x4(v340, v340, 1, 3, 5, 7));
            v342 = rsqrtps(v341);
            v343 = v_fmul32x4(v_fadd32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_shuffle32x4(v337, v_shuffle32x4(v338, v337, 3, 0, 7, 4), 3, 3, 4, 6)), *(uint128_u *)v191);
            v344 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v342, v342), v341), u128(0x3f0000003f000000, 0x3f0000003f000000)), v342, v342), v341) & v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v341);
            v345 = rcpps(v344);
            v346 = v_select32x4(v_fcmp_oeq32x4(v326 ^ v344, v344), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v344, v345, u128(0xbf800000bf800000, 0xbf800000bf800000))), v345, v345));
            v347 = v_fmul32x4(v346, *(uint128_u *)v183);
            v348 = v_fmul32x4(v346, *(uint128_u *)v186);
            v349 = v_fmul32x4(v346, v335);
            v350 = (uint32_t)v349;
            v351 = (uint32_t)v347;
            v352 = (uint32_t)v343;
            v353 = (uint32_t)v348;
            v165 = *(uint128_t *)&local_3d38[160];
            v354 = v_fmuladd32x4(v338, v_shuffle32x4(v343, v343, 2, 2, 6, 6), v_fmuladd32x4(v337, v_shuffle32x4(v343, v343, 1, 1, 5, 5), v_fmuladd32x4(v336, v_shuffle32x4(v352, v352, 0, 0, 0, 0), v334)));
            *(uint128_t *)local_3c88 = v_fmuladd32x4(v338, v_shuffle32x4(v349, v349, 2, 2, 6, 6), v_fmuladd32x4(v337, v_shuffle32x4(v349, v349, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v350, v350, 0, 0, 0, 0), v336)));
            v355 = v_fadd32x4(v344, u128(0xbf800000bf800000, 0xbf800000bf800000));
            v356 = v_shuffle32x4(v354, v333, 0, 1, 2, 7);
            v357 = v_fmul32x4(v356, *(uint128_u *)&local_3d38[80]);
            *(uint128_t *)&local_3c88[16] = v_shuffle32x4(v_fmuladd32x4(v338, v_shuffle32x4(v347, v347, 2, 2, 6, 6), v_fmuladd32x4(v337, v_shuffle32x4(v347, v347, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v351, v351, 0, 0, 0, 0), v336))), v355, 0, 1, 2, 4);
            *(uint128_t *)&local_3c88[32] = v_shuffle32x4(v_fmuladd32x4(v338, v_shuffle32x4(v348, v348, 2, 2, 6, 6), v_fmuladd32x4(v337, v_shuffle32x4(v348, v348, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v353, v353, 0, 0, 0, 0), v336))), v355, 0, 1, 2, 6);
            v358 = v_fround_rtz32x4(v357);
            v359 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v358));
            v360 = v_shuffle32x4(v_shuffle32x4(v354, v_fmuladd32x4(v_fneg32x4(v358), u128(0x4200000042000000, 0x4200000042000000), v356), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v359, v359, 0, 0, 0, 0), v333), 0, 1, 2, 7);
            v361 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v360, v360, 4, 12, 5, 13, 6, 14, 7, 15), 16));
            *(uint128_t *)&local_3c88[48] = v_fmuladd32x4(v_shuffle64x2(v361, v361, 1, 3), 0x4200000042000000, v360);
            self->f0x5d8_8 = v319 + 1;
            v362 = (void *)(((uint32_t)v319 << 7) + self->f0x5b0_64);
            local_3bf8 = v165;
            sub_14010a730(v362, local_3c88, &local_3bf8);
            v363 = as_f32((uint32_t)v318) + 1.0471976f;
            if (!(6.2831845f > v363)) break;
            v318 = insert128(v318, as_u32(v363), 0, 32);
        }
    }
    v364 = ((char *)((void *)self)) + 1264;
    if (self->f0x5d8_8 < self->f0x5d9_8) {
        v365 = self->f0xb98_32;
        v366 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v365 << 4);
        if (*(uint16_u *)(v366 + 8) != (uint16_t)(v365 >> 16)) {
            v367 = NULL;
        } else {
            v368 = ((struct s_141cad170_50 *)(*(ptr_u *)v366));
            if (v368 == NULL) {
                v367 = NULL;
            } else if ((v368->f0x154_8 & 1) == 0) {
                v367 = NULL;
            } else {
                v367 = (void *)v368->f0x48_64;
            }
        }
        v369 = self->f0x818_64;
        if (*(uint8_t *)&g_14abcdc80 == 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
            if (*(uint8_t *)&g_14abcdc80 == 0) {
                v370 = sub_144f97130(80);
                *(uint64_u *)&local_3d38[64] = v370;
                if (v370 != 0) {
                    ((struct class_1466d09d0 *)((struct class_1466d09d0 *)*(uint64_u *)&local_3d38[64]))->ctor();
                    v371 = sub_144f97130(24);
                    *(uint64_u *)&local_3d38[96] = v371;
                    if (v371 == 0) {
                        *(uint64_u *)&local_3d38[96] = 0;
                    } else {
                        v372 = ((struct class_14633d7c0 *)(*(ptr_u *)&local_3d38[96]));
                        v373 = *(uint64_u *)&local_3d38[64];
                        v372->f0x8_64 = 0x100000001;
                        v372->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                        v372->f0x10_64 = v373;
                    }
                } else {
                    *(uint64_u *)&local_3d38[96] = 0;
                }
                v374 = ((struct s_1407a5440_37 *)(*(ptr_u *)&g_14abcdcb0));
                if (v374 != NULL) {
                    v375 = atomic_add32((uint64_t)&v374->f0x8_32, 0xffffffff);
                    if (v375 == 1) {
                        VCALL(v374, 1)(v374);
                        v376 = atomic_add32((uint64_t)&v374->f0xc_32, 0xffffffff);
                        if (v376 == 1) {
                            VCALL(v374, 2)(v374);
                        }
                    }
                }
                v377 = *(uint64_u *)&local_3d38[96];
                *(uint64_u *)&g_14abcdca8 = *(uint64_u *)&local_3d38[64];
                *(uint64_u *)&g_14abcdcb0 = v377;
                *(uint8_t *)&g_14abcdc80 = 1;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
            v165 = *(uint128_t *)&local_3d38[160];
        }
        v378 = ((struct s_141cad170_52 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
        if (v369 == ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v378->f0x10_64)), v378->f0x18_16, 0x5507f0ea)))) {
            if (self->f0xdb0_8 != 0) {
                v379 = 0x3f4ccccd;
            } else {
                v379 = 0x3f0ccccd;
            }
            v380 = *(v256_u *)v163;
            v381 = self->f0x5d8_8;
            v382 = (uint32_t)v381 << 6;
            v383 = ((char *)(v166)) + v382;
            *(v256_u *)(((char *)(v383)) + 32) = *(v256_u *)v162;
            *(v256_u *)v383 = v380;
            v384 = *(uint128_t *)v30;
            v385 = v_fmuladd32x4(v_shuffle32x4((uint128_t)v379, (uint128_t)v379, 0, 0, 0, 0), *(uint128_u *)v29, v384);
            *(uint128_t *)&local_3c88[80] = v384;
            v386 = *(uint128_t *)&local_3d38[80];
            v387 = v_shuffle32x4(v385, *(uint128_u *)&local_3c88[80], 0, 1, 2, 7);
            v388 = v381;
            v389 = (uint64_t)local_3c88;
            v390 = (uint64_t)local_3b88;
        } else {
            if (*(uint8_t *)&local_3d38[47] == 0 || v367 == NULL || self->f0xdb0_8 == 0) goto L_b126;
            if (*(uint8_t *)(((char *)(v367)) + 48) != 2 || (uint8_t)(*(uint8_t *)(((char *)(v367)) + 250) - 9) > 2) goto L_b126;
            v391 = *(v256_u *)v163;
            v392 = self->f0x5d8_8;
            v393 = (float)(int32_t)(*(uint32_u *)&g_14abbef40 - self->f0xda8_32) * 0.3f;
            v382 = (uint32_t)v392 << 6;
            v394 = (float)(int32_t)self->f0xdac_32;
            v395 = ((char *)(v166)) + v382;
            *(v256_u *)(((char *)(v395)) + 32) = *(v256_u *)v162;
            *(v256_u *)v395 = v391;
            v396 = *(uint128_t *)v30;
            *(uint128_t *)&local_3c88[96] = v396;
            v397 = (uint128_t)as_u32(v393 / v394);
            v386 = *(uint128_t *)&local_3d38[80];
            v387 = v_shuffle32x4(v_fadd32x4(v_shuffle32x4(v397, v397, -1, -1, 4, -1), v396), *(uint128_u *)&local_3c88[96], 0, 1, 2, 7);
            v388 = v392;
            v389 = (uint64_t)local_21b8;
            v390 = (uint64_t)local_3b98;
        }
        v398 = v_fround_rtz32x4(v_fmul32x4(v386, v387));
        v399 = v_truncsats32to16x4(v_ftosi_rtz32x4(v398));
        v400 = v_shuffle32x4(v387, v_fmuladd32x4(v_fneg32x4(v398), u128(0x4200000042000000, 0x4200000042000000), v387), 4, 5, 2, 3);
        v401 = v_add16x8(v_shuffle32x4(v400, ((uint128_t)v399 << 64) | v399, 0, 1, 2, 4), v387);
        v402 = v_shuffle32x4(v400, v401, 0, 1, 2, 7);
        v403 = ((char *)(v166)) + v382;
        *(uint128_t *)(((char *)(v403)) + 48) = v402;
        v404 = *(uint128_t *)v171;
        v405 = *(uint128_t *)v403;
        v406 = v_shuffle32x4(v_fmul32x4(v404, v404), 0, 0, 1, 2, 7);
        v407 = v_fadd32x4(v_shuffle32x4(v406, v406, 0, 2, 4, 6), v_shuffle32x4(v406, v406, 1, 3, 5, 7));
        v408 = v_fadd32x4(v_shuffle32x4(v407, v407, 0, 2, 4, 6), v_shuffle32x4(v407, v407, 1, 3, 5, 7));
        v409 = rsqrtps(v408);
        v410 = *(uint128_t *)(((char *)(v403)) + 16);
        v411 = *(uint128_t *)(((char *)(v403)) + 32);
        v412 = v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v408) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v409, v409), v408), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v409, v409), v408);
        v413 = rcpps(v412);
        v414 = v_fmul32x4(v_fadd32x4(v_shuffle32x4(v410, v_shuffle32x4(v411, v410, 3, 0, 7, 4), 3, 3, 4, 6), u128(0x3f8000003f800000, 0x3f8000003f800000)), *(uint128_u *)v191);
        v415 = v_select32x4(v_fcmp_oeq32x4(v412 ^ *(uint128_u *)&local_3d38[128], v412), u128(0x4cbebc204cbebc20, 0x4cbebc204cbebc20), v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(v412, v413, u128(0xbf800000bf800000, 0xbf800000bf800000))), v413, v413));
        v416 = v_fmul32x4(v415, *(uint128_u *)v183);
        v417 = v_fmul32x4(v415, v404);
        v418 = (uint32_t)v417;
        v419 = (uint32_t)v416;
        v420 = (uint32_t)v414;
        v421 = v_fmul32x4(v415, *(uint128_u *)v186);
        v422 = (uint32_t)v421;
        v423 = v_fmuladd32x4(v411, v_shuffle32x4(v414, v414, 2, 2, 6, 6), v_fmuladd32x4(v410, v_shuffle32x4(v414, v414, 1, 1, 5, 5), v_fmuladd32x4(v405, v_shuffle32x4(v420, v420, 0, 0, 0, 0), v402)));
        *(uint128_t *)v389 = v_fmuladd32x4(v411, v_shuffle32x4(v417, v417, 2, 2, 6, 6), v_fmuladd32x4(v410, v_shuffle32x4(v417, v417, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v418, v418, 0, 0, 0, 0), v405)));
        v424 = v_fadd32x4(v412, u128(0xbf800000bf800000, 0xbf800000bf800000));
        v425 = v_shuffle32x4(v423, v401, 0, 1, 2, 7);
        *(uint128_t *)(v389 + 16) = v_shuffle32x4(v_fmuladd32x4(v411, v_shuffle32x4(v416, v416, 2, 2, 6, 6), v_fmuladd32x4(v410, v_shuffle32x4(v416, v416, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v419, v419, 0, 0, 0, 0), v405))), v424, 0, 1, 2, 4);
        *(uint128_t *)(v389 + 32) = v_shuffle32x4(v_fmuladd32x4(v411, v_shuffle32x4(v421, v421, 2, 2, 6, 6), v_fmuladd32x4(v410, v_shuffle32x4(v421, v421, 1, 1, 5, 5), v_fmul32x4(v_shuffle32x4(v422, v422, 0, 0, 0, 0), v405))), v424, 0, 1, 2, 6);
        v426 = v_fround_rtz32x4(v_fmul32x4(v386, v425));
        v427 = (uint32_t)v_truncsats32to16x4(v_ftosi_rtz32x4(v426));
        v428 = v_shuffle32x4(v_shuffle32x4(v423, v_fmuladd32x4(v_fneg32x4(v426), u128(0x4200000042000000, 0x4200000042000000), v425), 4, 5, 2, 3), v_add16x8(v_shuffle32x4(v427, v427, 0, 0, 0, 0), v401), 0, 1, 2, 7);
        v429 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v428, v428, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        *(uint128_t *)(v389 + 48) = v_fmuladd32x4(v_shuffle64x2(v429, v429, 1, 3), 0x4200000042000000, v428);
        self->f0x5d8_8 = v388 + 1;
        v430 = (void *)(((uint32_t)v388 << 7) + self->f0x5b0_64);
        *(uint128_t *)v390 = v165;
        sub_14010a730(v430, ((void *)(v389)), ((void *)(v390)));
    }
L_b126:
    v431 = ((char *)((void *)self)) + 1312;
    sub_1410ef7c0(((struct s_1400d0610_32 *)(v364)), ((struct s_140096f50_193 *)(v431)));
    *(uint32_u *)&local_2d08[192] = 0;
    *(uint128_u *)&local_2d08[200] = 0;
    *(ptr_u *)&local_2d08[216] = local_2c28;
    *(uint32_u *)&local_2d08[208] = 6;
    *(uint64_u *)&local_2c28[48] = 128;
    *(uint32_u *)&local_2c28[568] = 0;
    sub_14544efc0(((struct s_14544efc0_0 *)(local_21b8)));
    if (*(uint8_t *)(*(uint64_u *)local_21b8 + 30) != 3) {
        memcpy(local_3258, local_21b8, 1552);
    } else {
        v432 = *(uint32_u *)&local_21b8[36];
        *(v256_u *)local_3258 = *(v256_u *)local_21b8;
        *(uint64_u *)&local_3258[32] = 256;
        if (v432 != 0) {
            v433 = (uint64_t)v432 << 2;
            if (v432 >= 257) {
                *(uint32_u *)&local_3258[32] = v432;
            }
            memcpy(local_3230, &local_21b8[40], v433);
            *(uint32_u *)&local_3258[36] = v432;
        }
        v434 = *(v256_u *)&local_20e8[856];
        v435 = *(v256_u *)&local_20e8[933];
        v436 = *(v256_u *)&local_20e8[920];
        v437 = *(uint64_u *)&local_20e8[1008];
        *(v256_u *)&local_3230[1056] = *(v256_u *)&local_20e8[888];
        v438 = *(v256_u *)&local_20e8[976];
        *(v256_u *)&local_3230[1101] = v435;
        *(v256_u *)&local_3230[1088] = v436;
        *(v256_u *)&local_3230[1024] = v434;
        v439 = *(v256_u *)&local_20e8[1024];
        *(uint64_u *)&local_2db8[32] = v437;
        *(v256_u *)local_2db8 = v438;
        v440 = *(v256_u *)&local_20e8[1056];
        *(v256_u *)&local_2db8[48] = v439;
        v441 = *(v256_u *)&local_20e8[1088];
        *(v256_u *)&local_2db8[80] = v440;
        v442 = *(v256_u *)&local_20e8[1120];
        *(v256_u *)&local_2db8[112] = v441;
        *(v256_u *)&local_2db8[144] = v442;
        memcpy(local_2d08, local_1c68, 144);
        v443 = ((struct s_141cad170_54 *)(*(ptr_u *)&local_1c68[144]));
        *(ptr_u *)&local_2d08[144] = v443;
        if (v443 != NULL) {
            v444 = atomic_add32((uint64_t)&v443->f0x3c_32, 1);
        }
        v445 = *(uint128_u *)&local_1c68[152];
        *(uint128_u *)&local_2d08[167] = *(uint128_u *)&local_1c68[167];
        *(uint128_u *)&local_2d08[152] = v445;
    }
    v446 = ((struct s_14002eb40_35 *)(*(ptr_u *)&local_1c68[144]));
    *(ptr_u *)local_3258 = local_2db8;
    if (v446 != NULL) {
        sub_14017dc60(v446, 1);
    }
    sub_141407d00(v42, ((struct s_140095710_0 *)(local_3258)), ((struct class_1462e6510 *)(*(uint64_u *)&local_3d38[48])), 0x2a84);
    v447 = *(uint64_u *)&local_3230[1096];
    memcpy(local_21b8, v431, 144);
    v448 = *(uint128_u *)&local_3230[1104];
    *(uint64_u *)&local_21b8[144] = v447;
    *(uint8_t *)&local_21b8[168] = 14;
    *(uint32_u *)&local_21b8[172] = 0;
    *(uint16_u *)&local_21b8[176] = 1;
    *(ptr_u *)&local_21b8[200] = local_20e8;
    *(uint64_u *)&local_21b8[192] = 1024;
    *(uint128_u *)&local_21b8[152] = v_shuffle32x4(v448, v448, 2, 3, 0, 1);
    sub_144f997f0(local_3258);
    self->f0xba4_32 = 0;
    sub_1453b1680(((struct s_1453b1680_0 *)(local_3bc0)), ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348)), ((uint64_t)(local_21b8)));
    v449 = ((struct s_140740520_0 *)(*(ptr_u *)&local_3bc0[8]));
    v450 = (struct s_141cad170_55 *)sub_1453b1570(((struct s_1400ce820_33 *)(*(uint64_u *)(*(uint64_u *)local_3bc0 + 0x141a8))), v449);
continue_b137:
    while (v450 != NULL) {
        v451 = v450->f0x10_32;
        v452 = *(uint32_u *)&local_3258[36];
        if (v452 != 0) {
            v453 = (uint64_t)v452 << 2;
            v454 = 0;
            do {
                if (*(uint32_u *)(local_3d38 + v454 + 2824) == v451) {
                    v450 = (struct s_141cad170_55 *)sub_140740520(v449);
                    goto continue_b137;
                }
                v454 = v454 + 4;
            } while (v453 != v454);
        }
        v455 = self->f0xba4_32;
        if (v455 == self->f0xba0_32) break;
        self->f0xba4_32 = v455 + 1;
        *(uint32_u *)(((char *)((void *)self)) + ((uint64_t)v455 << 2) + 2984) = v451;
        v450 = (struct s_141cad170_55 *)sub_140740520(v449);
    }
    sub_140740bc0(((struct s_140740bc0_0 *)(local_3bc0)));
    *(uint32_u *)&local_21b8[196] = 0;
    v456 = *(uint64_u *)&local_21b8[200];
    if ((uint64_t)local_20e8 != v456 && v456 != 0) {
        sub_144d9c130(v456);
    }
    *(uint64_u *)&local_2c28[48] = 128;
    *(uint32_u *)&local_2d08[212] = 0;
    v457 = *(ptr_u *)&local_3d38[152];
    v458 = *(uint64_u *)&local_2d08[216];
    if ((uint64_t)local_2c28 != v458 && v458 != 0) {
        sub_144d9c130(v458);
    }
    *(uint32_u *)&local_2d08[208] = 6;
    *(uint64_u *)&local_2d08[216] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_3258)));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v459 = *(ptr_u *)&local_3d38[144];
    v460 = *(uint16_u *)v459;
    *(uint16_u *)v459 = v460 - 1;
    if (v460 == 1) {
        v461 = *(uint64_u *)&g_14a95de18;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v462 = ((struct s_14124eb00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v462->f0x1440_8 = 1;
            v463 = sub_1400063f0();
            v462->f0x1438_64 = v463;
        } else {
            v463 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v463 != v461) {
            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95de00)));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v464 = *(uint16_u *)v457;
    *(uint16_u *)v457 = v464 - 1;
    if (v464 == 1) {
        v465 = *(uint64_u *)&g_14aad4580;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v466 = ((struct s_14124eb00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v466->f0x1440_8 = 1;
            v467 = sub_1400063f0();
            v466->f0x1438_64 = v467;
        } else {
            v467 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v467 != v465) {
            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14aad4568)));
        }
    }
    v468 = self->f0x5d8_32;
    v469 = (uint8_t)v468 < 4 ? v468 : 4;
    self->f0xaec_32 = v469;
    if ((uint8_t)v468 != 0) {
        v470 = self->f0x33_8;
        v471 = self->f0x34_8;
        v472 = ((char *)((void *)self)) + 40;
        v473 = ((struct s_141cad170_58 *)(((char *)((void *)self)) + 2800));
        v474 = 0;
        do {
            v473->f0x0_64 = (uint64_t)sub_1431a0580;
            v473->f0x8_32 = 0;
            v473->f0xb_8 = v470;
            v473->f0xc_8 = v471;
            v473->f0xd_8 = 16;
            v473->f0x18_64 = (uint64_t)self;
            v473->f0x20_32 = v474;
            v474 = v474 + 1;
            v475 = atomic_add8((uint64_t)&v473->f0xa_8, 1);
            v476 = v475 + 1;
            *(ptr_u *)(((char *)((void *)v473)) + ((uint64_t)v476 << 3) + 8) = v472;
            v477 = atomic_add16((uint64_t)&self->f0x30_16, 1);
            v473 = ((struct s_141cad170_58 *)(((char *)((void *)v473)) + 40));
        } while (v469 != v474);
    }
    if (self->f0x32_8 == 0) {
        v478 = v469;
    } else {
        v479 = 0;
        do {
            v480 = v479 + 1;
            v481 = *(uint64_u *)(((char *)((void *)self)) + (v479 << 3) + 56) + 8;
            v482 = atomic_add16(v481, 1);
            v479 = v480;
        } while (v479 < self->f0x32_8);
        v478 = self->f0xaec_32;
    }
    self->f0xdb4_8 = 1;
    sub_1452718b0(((struct s_1400560b0_39 *)(((char *)((void *)self)) + 2800)), v478, 40);
L_b169:
    sub_144e510e0(((struct class_1463708a0 *)(local_29e8)));
    *(uint64_u *)&local_3498[48] = 128;
    *(uint32_u *)&local_3628[388] = 0;
    v483 = *(uint64_u *)&local_3628[392];
    if ((uint64_t)local_3498 != v483 && v483 != 0) {
        sub_144d9c130(v483);
    }
    *(uint32_u *)&local_3628[384] = 6;
    *(uint64_u *)&local_3628[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_3ac8)));
    return 1;
}

int8_t class_1463d1510::sub_141caff30()
{
    struct class_1463d1510 *self = this;
    uint64_t v1, v3, v5, v7, v8, v11, v13, v15, v17, v18, v21, v22, v32, v34, v35, v36, v37, v40, v41,
        v49, v51, v52, v57, v65, v71, v80, v89, v97, v101, v102, v103, v104, v106, v117, v118, v121, v131,
        v132, v133, v137, v142, v150, v151, v153, v166, v173, v176, v181, v185, v193, v194, v195, v196,
        v198, v207, v210, v214, v216, v219, v221, v224, v226, v228, v230, v231, v232;
    uint16_t v2, v12, v20, v105, v110, v115, v197, v208, v223, v227;
    struct s_141caff30_34 *v4, *v14, *v225, *v229;
    void *v6, *v16, *v38, *v77, *v86, *v100, *v108, *v112, *v113, *v114, *v116, *v120, *v123, *v128, *v130,
        *v139, *v143, *v155, *v192, *v200, *v202, *v222;
    uint32_t v9, v23, v27, v33, v44, v45, v48, v50, v53, v55, v56, v64, v76, v88, v111, v119, v129, v170,
        v171, v175, v184, v215;
    bool v10, v24, v134;
    struct s_141caff30_49 *v19;
    struct s_141caff30_36 *v25, *v154;
    struct s_141caff30_37 *v26;
    struct s_141caff30_39 *v28;
    uint128_t v29, v78, v79, v82, v83, v84, v85, v87, v98, v99, v124, v125, v127, v135, v136, v144, v145,
        v146, v147, v148, v149, v152, v158, v159, v160, v177, v178, v179, v180, v183, v203, v204, v205,
        v206, v217, v220;
    struct s_141caff30_41 *v30;
    struct class_1466228f0 *v31;
    v256_t v39, v90, v91, v92, v93, v94, v95, v122, v157, v186, v187, v188, v189, v190, v191;
    uint8_t v42, v43, v46, v47, v70, v140, v141, v212;
    int32_t v54;
    float v58, v59, v60, v61, v62, v63, v126, v209, v218;
    struct s_141caff30_54 *v66;
    struct s_141caff30_53 *v67;
    struct s_141caff30_52 *v68;
    struct class_14653d608 *v69, *v72, *v73, *v74, *v138, *v156, *v161, *v162, *v163, *v164, *v182;
    struct s_141caff30_60 *v75;
    struct s_141caff30_62 *v81;
    struct s_141caff30_63 *v96;
    struct s_141caff30_68 *v107, *v109;
    struct s_141caff30_56 *v165;
    struct class_1466d09d0 *v167;
    struct class_14633d7c0 *v168;
    struct s_141caff30_67 *v169;
    struct s_140ec24d0_0 *v172;
    struct s_141caff30_58 *v174;
    struct s_141caff30_66 *v199, *v201;
    struct class_1466228f0 *v211;
    int64_t v213;
    uint64_t local_1398;
    uint64_t local_1390;
    uint8_t local_1384[4];
    uint64_t local_1380;
    uint64_t local_1378;
    uint64_t local_1370;
    uint128_t local_1368;
    uint128_t local_1358;
    uint8_t local_1348[64];
    uint8_t local_1308[48];
    uint8_t local_12c8[16];
    uint8_t local_12b8[16];
    uint128_t local_12a8;
    uint128_t local_1298;
    uint128_t local_1288;
    uint128_t local_1278;
    uint128_t local_1268;
    uint128_t local_1258;
    uint128_t local_1248;
    uint128_t local_1238;
    uint8_t local_1228[32];
    uint128_t local_1208;
    uint128_t local_11f8;
    uint128_t local_11e8;
    uint128_t local_11d8;
    uint8_t local_11c8[64];
    uint8_t local_1188[40];
    uint8_t local_1160[8];
    uint8_t local_1158[2032];
    uint8_t local_958[32];
    uint8_t local_938[1173];
    uint8_t local_498[400];
    uint8_t local_308[572];
    uint8_t local_c0[40];

    __chkstk();
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5024;
    v2 = *(uint16_u *)v1;
    *(uint16_u *)v1 = (uint32_t)v2 + 1;
    if (v2 == 0) {
        v3 = *(uint64_u *)&g_14aad4580;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v4 = ((struct s_14124eb00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v4->f0x1440_8 = 1;
            v5 = sub_1400063f0();
            v4->f0x1438_64 = v5;
            v6 = ((char *)((void *)v4)) + 5176;
        } else {
            v6 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            v5 = *(uint64_u *)v6;
        }
        if (v5 != v3) {
            v7 = *(uint64_u *)&g_14aad4580;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v5 = sub_1400063f0();
                *(uint64_u *)v6 = v5;
            }
            if (v5 != v7) {
                v8 = *(uint32_u *)&g_14aad4568;
                for (;;) {
                    if (((uint32_t)v8 & 0x1ff0000) == 0) goto continue_141cb0943;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    *(uint16_u *)v1 = *(uint16_u *)v1 - 1;
                    return 0;
                continue_141cb0943:
                    v9 = atomic_cas32((uint64_t)&g_14aad4568, (uint32_t)v8, (uint32_t)(v8 + 1));
                    v10 = (uint32_t)v8 == v9;
                    if ((uint32_t)v8 != v9) {
                        v8 = v10 ? v8 : (uint64_t)v9;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v11 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4712;
    v12 = *(uint16_u *)v11;
    *(uint16_u *)v11 = (uint32_t)v12 + 1;
    if (v12 == 0) {
        v13 = *(uint64_u *)&g_14a95de18;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v14 = ((struct s_14124eb00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v14->f0x1440_8 = 1;
            v15 = sub_1400063f0();
            v14->f0x1438_64 = v15;
            v16 = ((char *)((void *)v14)) + 5176;
        } else {
            v16 = (void *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
            v15 = *(uint64_u *)v16;
        }
        if (v15 != v13) {
            v17 = *(uint64_u *)&g_14a95de18;
            if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) == 0) {
                *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                v15 = sub_1400063f0();
                *(uint64_u *)v16 = v15;
            }
            if (v15 != v17) {
                v18 = *(uint32_u *)&g_14a95de00;
                for (;;) {
                    if (((uint32_t)v18 & 0x1ff0000) == 0) goto continue_141cb09ce;
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v19 = ((struct s_140003a10_33 *)(*(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3))));
                        *(uint16_u *)v11 = *(uint16_u *)v11 - 1;
                        if (v19->f0x8_8 == 0) {
                            sub_1455db994();
                        }
                    } else {
                        *(uint16_u *)v11 = *(uint16_u *)v11 - 1;
                    }
                    v20 = *(uint16_u *)v1;
                    *(uint16_u *)v1 = v20 - 1;
                    if (v20 != 1) {
                        return 0;
                    }
                    v21 = *(uint64_u *)&g_14aad4580;
                    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
                        *(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) = 1;
                        v22 = sub_1400063f0();
                        *(uint64_u *)v16 = v22;
                    } else {
                        v22 = *(uint64_u *)v16;
                    }
                    if (v22 == v21) {
                        return 0;
                    }
                    sub_1402c59f0(((struct s_140007c20_0 *)(&g_14aad4568)));
                    return 0;
                continue_141cb09ce:
                    v23 = atomic_cas32((uint64_t)&g_14a95de00, (uint32_t)v18, (uint32_t)(v18 + 1));
                    v24 = (uint32_t)v18 == v23;
                    if ((uint32_t)v18 != v23) {
                        v18 = v24 ? v18 : (uint64_t)v23;
                    } else {
                        break;
                    }
                }
            }
        }
    }
    v25 = (struct s_141caff30_36 *)self->f0x78_64;
    local_1370 = v11;
    local_1398 = v1;
    v26 = (struct s_141caff30_37 *)sub_14138c4f0(v25);
    v27 = v26->f0x9c_32;
    local_1378 = (uint64_t)&self->f0x810_32;
    v28 = ((struct s_141caff30_39 *)(*(ptr_u *)(sub_144e63d10(v27) + 2344)));
    v29 = v28->f0x28_32;
    sub_140a8d6a0(*(uint64_u *)(((char *)(sub_144fa1050(v27))) + 8), 0x6686685c, ((struct s_140066da0_32 *)(local_11c8)));
    if (self->f0x5d8_8 != 0) {
        v30 = ((struct s_141caff30_41 *)(((char *)((void *)self)) + 2464));
        v31 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
        v32 = 0;
        do {
            v33 = *(uint32_u *)(v30->f0x0_64 + 32);
            v34 = v31->f0x28_64 + ((uint32_t)(uint16_t)v33 << 4);
            if (*(uint16_u *)(v34 + 8) == (uint16_t)(v33 >> 16) && *(uint64_u *)v34 != 0) {
                v35 = self->f0xdb8_64;
                v36 = sub_141f7b960(((struct s_1400016d0_33 *)(sub_14138c4f0(((struct s_140218340_32 *)(self->f0x78_64))))), v35, v30);
                if ((uint8_t)sub_1420004d0(v26, *(uint64_u *)(v30->f0x0_64 + 32)) == 0) {
                    v37 = 0xffffffff00000000;
                } else {
                    v37 = *(uint64_u *)(v30->f0x0_64 + 32);
                }
                v31 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                self->f0xae0_64 = v37;
                if ((uint8_t)v36 != 0) goto continue_b14;
            }
            if (!(((uint32_t)*(uint8_t *)(((char *)((void *)self)) + (v32 >> 3) + 3520) >> ((uint32_t)v32 & 7)) & 1)) {
                v38 = ((char *)((void *)self)) + (v32 << 6);
                v39 = *(v256_u *)(((char *)(v38)) + 1504);
                *(v256_u *)(((char *)((void *)self)) + 2112) = *(v256_u *)(((char *)(v38)) + 1536);
                *(v256_u *)(((char *)((void *)self)) + 2080) = v39;
                goto L_b21;
            }
        continue_b14:
            v32 = v32 + 1;
            v30 = ((struct s_141caff30_41 *)(((char *)((void *)v30)) + 40));
        } while (v32 < self->f0x5d8_8);
        v40 = sub_1420004d0(v26, self->f0xae0_64);
        if ((uint8_t)v40 == 0) {
            v41 = 0xffffffff00000000;
        } else {
            v41 = self->f0xae0_64;
        }
        self->f0xb98_64 = v41;
        if (self->f0xdc4_8 == 0) {
            if (self->f0xdb0_8 == 1) {
                v42 = 1;
                if (v28->f0xc_8 == 4) {
                    self->f0xdc4_8 = v42;
                } else if (self->f0xdc5_8 == 1) {
                    self->f0xdc4_8 = v42;
                }
            }
        } else {
            v43 = 0;
            self->f0xdc4_8 = v43;
        }
        if (self->f0xdc3_8 == 0) {
            v44 = v26->f0x9c_32;
            if ((uint8_t)sub_14501cbf0(v44) != 0) {
                v45 = *(uint32_u *)(((char *)(sub_144d9f7c0(v44))) + 20);
                if ((uint8_t)sub_144f14c70(v45, 2) != 0) {
                    v46 = 1;
                    self->f0xdc3_8 = v46;
                }
            }
        } else {
            v47 = 0;
            self->f0xdc3_8 = v47;
        }
        if (self->f0xdc2_8 == 0) {
            v48 = v26->f0x9c_32;
            if ((uint8_t)sub_14501cbf0(v48) == 0) {
                v49 = __clobbered_rcx;
            } else {
                v50 = *(uint32_u *)(((char *)(sub_144d9f7c0(v48))) + 20);
                v51 = sub_144f14c70(v50, 1);
                v49 = ((uint64_t)v50 & 0xffffffffffffff00) | 1;
                if ((uint8_t)v51 != 0) {
                    self->f0xdc2_8 = v49;
                }
            }
        } else {
            v49 = 0;
            self->f0xdc2_8 = v49;
        }
        if (self->f0xdb0_8 == 0) {
            v52 = sub_145e699e0(v26->f0x9c_32);
            self->f0xda8_32 = *(uint32_u *)&g_14abbef40;
            self->f0xdac_32 = v52;
            self->f0xdb0_8 = 1;
        } else if ((uint8_t)sub_1457c2690((v49 & 0xffffffffffffff00) | self->f0xe0_8) != 0) {
            if (self->f0xdb1_8 == 0) {
                v53 = self->f0xda8_32;
                v54 = *(uint32_u *)&g_14abbef40;
            } else {
                v55 = *(uint32_u *)&g_14abbef40;
                self->f0xda8_32 = v55;
                self->f0xdb1_8 = 0;
                v53 = v55;
                v54 = v55;
            }
            if ((int32_t)(v53 + self->f0xdac_32) <= v54) {
                v56 = v26->f0x9c_32;
                v57 = sub_144dd1230(v56);
                v58 = self->f0x7e8_f32;
                v59 = self->f0x7e0_f32;
                v60 = self->f0x7e4_f32;
                v61 = f32_min_x86(f32_max_x86(v59, v58), v60);
                v62 = f32_max_x86(f32_max_x86(v59, v60), v58) - v61;
                if ((uint8_t)sub_1420006d0(v56) != 0) {
                    v63 = f32_min_x86(v62, 0.35f);
                } else {
                    v63 = -1.0f;
                }
                v64 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
                v65 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v41 << 4);
                if (*(uint16_u *)(v65 + 8) != (uint16_t)(v41 >> 16)) {
                    v66 = NULL;
                    v67 = NULL;
                } else {
                    v68 = ((struct s_141caff30_52 *)(*(ptr_u *)v65));
                    if (v68 == NULL) {
                        v66 = NULL;
                        v67 = NULL;
                    } else {
                        v67 = (struct s_141caff30_53 *)v68->f0x48_64;
                        if (((v67 == NULL) | ((v68->f0x154_8 & 1) == 0)) == 0) {
                            v66 = (struct s_141caff30_54 *)sub_144dd1230(v67->f0x9c_32);
                            v64 = 0;
                        } else {
                            v66 = NULL;
                            v67 = NULL;
                        }
                    }
                }
                local_1390 = v57;
                if (v57 != 0) {
                    v57 = (v57 & 0xffffffffffffff00) | 1;
                    if ((*(uint8_t *)(local_1390 + 16) & 1) != 0) goto L_b126;
                }
                if (v66 == NULL) {
                    v57 = 0;
                } else {
                    v57 = (v57 & 0xffffffffffffff00) | v66->f0x10_8;
                }
            L_b126:
                v69 = (struct class_14653d608 *)self->f0xb90_64;
                *(uint32_u *)local_1384 = v64;
                if (v69 == NULL) {
                    v70 = ~(uint8_t)v57;
                    v71 = sub_14319ef50(v56);
                    local_11d8 = *(uint128_t *)&local_11c8[48];
                    v69 = (struct class_14653d608 *)sub_14319eff0(v26, &local_11d8, 0.05f, 8196, 0x7f7fffff, v71, v63, v70 & 1);
                    v72 = (struct class_14653d608 *)self->f0xb90_64;
                    if (v72 != NULL) {
                        v72->vt->vf0_deleting_dtor(v72, 1);
                    }
                    self->f0xb90_64 = (uint64_t)v69;
                }
                if ((uint8_t)((struct class_14653d608 *)(v69))->sub_143c7e7a0() != 0) {
                    local_1380 = (uint64_t)v67;
                    *(uint64_u *)local_1308 = 0xffffffffffff;
                    *(uint32_u *)&local_1308[8] = 0;
                    v73 = (struct class_14653d608 *)self->f0xb90_64;
                    sub_140952df0(((struct s_1408737f0_0 *)(local_c0)), ((uint64_t)(sub_143c7e820)), 0);
                    if ((uint8_t)((struct class_14653d608 *)(v73))->sub_143c7e840(local_1308, *(uint8_t *)(self->f0xb90_64 + 1180) == 8, ((struct s_1408737f0_0 *)(local_c0))) == 0) {
                        v74 = (struct class_14653d608 *)self->f0xb90_64;
                        if (v74->f0xf20_64 == 0 || v74->f0xf2c_8 != 0) {
                            v75 = (struct s_141caff30_60 *)local_1380;
                            if ((int32_t)v74->f0xb04_32 >= 1 && v74->f0xf2c_8 == 0) {
                                if (v74->f0x49c_8 != 8) {
                                    v74->f0x49c_8 = 8;
                                    ((struct class_14653d608 *)(v74))->sub_143c7e210();
                                    v76 = 0;
                                    goto L_b179;
                                }
                                if (self->f0xdc1_8 == 0) {
                                    v77 = ((char *)((void *)self)) + 2128;
                                    v78 = *(uint128_t *)v77;
                                    v79 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v78, v78, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                    local_11f8 = v_fmuladd32x4(v_shuffle64x2(v79, v79, 1, 3), 0x4200000042000000, v78);
                                    local_1208 = *(uint128_t *)(((char *)(sub_14010a570(((char *)((void *)v74)) + 16))) + 48);
                                    if ((uint8_t)sub_14319f140(v26, &local_1208, &local_11f8) == 0) {
                                        v80 = self->f0xb90_64 + 16;
                                        v81 = (struct s_141caff30_62 *)sub_14010a570(((void *)(v80)));
                                        v82 = *(uint128_t *)v77;
                                        v83 = *(uint128_t *)(((char *)((void *)v81)) + 64);
                                        v84 = v81->f0x50_32;
                                        v85 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v82, v82, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                        v86 = (void *)sub_144febb80(((void *)(v80)));
                                        *(uint128_t *)local_938 = v_fmuladd32x4(v_shuffle64x2(v85, v85, 1, 3), 0x4200000042000000, v82);
                                        *(uint128_t *)local_1188 = v_shuffle32x4(v84, v84, 0, 0, 0, 0);
                                        *(uint128_t *)&local_938[16] = v83;
                                        sub_1453159b0(v86, local_938, local_1188);
                                        ((struct class_14653d608 *)(self->f0xb90_64))->sub_143c7e210();
                                        self->f0xdc1_8 = 1;
                                        v76 = 0;
                                        goto L_b179;
                                    }
                                }
                            }
                            v87 = v_shuffle32x4((uint128_t)as_u32(v62), (uint128_t)as_u32(v62), 0, 0, 0, 0);
                            if (*(uint8_t *)local_1384 == 0 && ((uint32_t)28 >> (v75->f0x30_32 & 0x1f)) & 1) {
                                *(uint32_u *)&local_498[368] = 0;
                                *(uint128_u *)&local_498[376] = 0;
                                *(ptr_u *)&local_498[392] = local_308;
                                *(uint32_u *)&local_498[384] = 6;
                                *(uint64_u *)&local_308[48] = 128;
                                *(uint32_u *)&local_308[568] = 0;
                                sub_144f63ee0(((struct s_14010a590_0 *)(local_1188)));
                                if (*(uint8_t *)(*(uint64_u *)local_1188 + 30) != 3) {
                                    memcpy(local_938, local_1188, 1296);
                                } else {
                                    v88 = *(uint32_u *)&local_1188[36];
                                    *(v256_u *)local_938 = *(v256_u *)local_1188;
                                    *(uint64_u *)&local_938[32] = 256;
                                    if (v88 != 0) {
                                        v89 = (uint64_t)v88 << 2;
                                        if (v88 >= 257) {
                                            *(uint32_u *)&local_938[32] = v88;
                                        }
                                        memcpy(&local_938[40], local_1160, v89);
                                        *(uint32_u *)&local_938[36] = v88;
                                    }
                                    v90 = *(v256_u *)&local_1158[1048];
                                    v91 = *(v256_u *)&local_1158[1080];
                                    v92 = *(v256_u *)&local_1158[1016];
                                    *(v256_u *)&local_938[1141] = *(v256_u *)&local_1158[1093];
                                    *(v256_u *)&local_938[1128] = v91;
                                    *(v256_u *)&local_938[1096] = v90;
                                    v93 = *(v256_u *)&local_1158[1136];
                                    v94 = *(v256_u *)&local_1158[1168];
                                    *(v256_u *)&local_938[1064] = v92;
                                    *(v256_u *)local_498 = v93;
                                    *(v256_u *)&local_498[32] = v94;
                                    v95 = *(v256_u *)&local_1158[1216];
                                    *(v256_u *)&local_498[64] = *(v256_u *)&local_1158[1200];
                                    *(v256_u *)&local_498[80] = v95;
                                }
                                *(ptr_u *)local_938 = local_498;
                                sub_141407d00(v28, ((struct s_140095710_0 *)(local_938)), ((struct class_1462e6510 *)(v26)), 0x2884);
                                v96 = (struct s_141caff30_63 *)sub_144febb80(local_938);
                                v96->f0x60_8 = 1;
                                v97 = sub_144e63d10(v26->f0x9c_32);
                                *(uint64_u *)&local_1188[8] = 0;
                                sub_14319f440(v97, &local_1188[8]);
                                *(uint64_u *)local_1188 = v97;
                                sub_1451ae490(((struct s_140095710_0 *)(local_938)), local_1188);
                                sub_140e14210(((struct s_140007b80_0 *)(local_1188)), v26->f0x9c_32, 1);
                                sub_1451ae500(((struct s_140095710_0 *)(local_938)), local_1188);
                                v98 = *(uint128_t *)(((char *)((void *)self)) + 2048);
                                v99 = *(uint32_u *)(((char *)(sub_14010a570(local_938))) + 80);
                                *(uint128_t *)local_1188 = v_fadd32x4(v98, u128(0x447a0000, 0x0));
                                *(uint128_t *)&local_1188[16] = v_fadd32x4(v98, u128(0x80000000c47a0000, 0x8000000080000000));
                                local_1390 = (uint64_t)v96;
                                *(uint128_t *)local_1348 = v_shuffle32x4(v99, v99, 0, 0, 0, 0);
                                sub_1453159b0(v96, local_1188, local_1348);
                                sub_140ea2430(((struct s_1407f7ed0_32 *)(local_938)), ((struct s_1400016d0_33 *)(local_1380)), 248);
                                sub_1451ae770(((struct s_140095710_0 *)(local_938)), 0, 0, 0);
                                *(uint32_u *)&local_498[368] = 1;
                                *(ptr_u *)&local_498[376] = local_1188;
                                *(ptr_u *)local_1188 = local_1158;
                                *(uint128_u *)&local_1188[8] = 0;
                                *(uint64_u *)&local_1188[24] = 0x20ffffffff;
                                *(uint32_u *)&local_1188[32] = 0;
                                *(uint8_t *)&local_1188[36] = 0;
                                *(v256_u *)&local_1158[16] = v256(0, 0, 0, 0);
                                *(v256_u *)local_1158 = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[32] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[40] = 0xffff;
                                *(v256_u *)&local_1158[80] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[64] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[96] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[104] = 0xffff;
                                *(v256_u *)&local_1158[144] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[128] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[160] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[168] = 0xffff;
                                *(v256_u *)&local_1158[208] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[192] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[224] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[232] = 0xffff;
                                *(v256_u *)&local_1158[272] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[256] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[288] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[296] = 0xffff;
                                *(v256_u *)&local_1158[336] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[320] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[352] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[360] = 0xffff;
                                *(v256_u *)&local_1158[400] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[384] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[416] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[424] = 0xffff;
                                *(v256_u *)&local_1158[464] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[448] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[480] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[488] = 0xffff;
                                *(v256_u *)&local_1158[528] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[512] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[544] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[552] = 0xffff;
                                *(v256_u *)&local_1158[592] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[576] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[608] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[616] = 0xffff;
                                *(v256_u *)&local_1158[656] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[640] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[672] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[680] = 0xffff;
                                *(v256_u *)&local_1158[720] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[704] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[736] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[744] = 0xffff;
                                *(v256_u *)&local_1158[784] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[768] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[800] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[808] = 0xffff;
                                *(v256_u *)&local_1158[848] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[832] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[864] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[872] = 0xffff;
                                *(v256_u *)&local_1158[912] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[896] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[928] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[936] = 0xffff;
                                *(v256_u *)&local_1158[976] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[960] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[992] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1000] = 0xffff;
                                *(v256_u *)&local_1158[1040] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1024] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1056] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1064] = 0xffff;
                                *(v256_u *)&local_1158[1104] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1088] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1120] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1128] = 0xffff;
                                *(v256_u *)&local_1158[1168] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1152] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1184] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1192] = 0xffff;
                                *(v256_u *)&local_1158[1232] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1216] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1248] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1256] = 0xffff;
                                *(v256_u *)&local_1158[1296] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1280] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1312] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1320] = 0xffff;
                                *(v256_u *)&local_1158[1360] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1344] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1376] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1384] = 0xffff;
                                *(v256_u *)&local_1158[1424] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1408] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1440] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1448] = 0xffff;
                                *(v256_u *)&local_1158[1488] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1472] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1504] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1512] = 0xffff;
                                *(v256_u *)&local_1158[1552] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1536] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1568] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1576] = 0xffff;
                                *(v256_u *)&local_1158[1616] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1600] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1632] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1640] = 0xffff;
                                *(v256_u *)&local_1158[1680] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1664] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1696] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1704] = 0xffff;
                                *(v256_u *)&local_1158[1744] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1728] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1760] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1768] = 0xffff;
                                *(v256_u *)&local_1158[1808] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1792] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1824] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1832] = 0xffff;
                                *(v256_u *)&local_1158[1872] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1856] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1888] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1896] = 0xffff;
                                *(v256_u *)&local_1158[1936] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1920] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[1952] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[1960] = 0xffff;
                                *(v256_u *)&local_1158[2000] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_1158[1984] = v256(0, 0, 0, 0);
                                *(uint64_u *)&local_1158[2016] = 0xffffffff00000000;
                                *(uint16_u *)&local_1158[2024] = 0xffff;
                                if (*(uint32_u *)&local_1188[32] == 3) {
                                    sub_144e71130(*(uint32_u *)&local_1188[24]);
                                    *(uint16_u *)&local_1188[30] = 0;
                                    *(uint32_u *)&local_1188[32] = 0;
                                    v100 = *(ptr_u *)local_1188;
                                    if (v100 == NULL) goto L_b247;
                                    memset(v100, 0, (uint32_t)*(uint16_u *)&local_1188[28] << 6);
                                    if (*(uint16_u *)&local_1188[28] != 0) {
                                        v101 = 0;
                                        v102 = 42;
                                        do {
                                            v101 = v101 + 1;
                                            v103 = *(uint64_u *)local_1188 + v102;
                                            *(uint64_u *)(v103 - 10) = 0xffffffff00000000;
                                            *(uint8_t *)v103 = 0;
                                            *(uint16_u *)(v103 - 2) = 0xffff;
                                            v102 = v102 + 64;
                                        } while (v101 < *(uint16_u *)&local_1188[28]);
                                    }
                                }
                                v104 = *(uint64_u *)local_1188;
                                if (v104 == 0) {
                                L_b247:
                                    sub_144ec6720();
                                    v105 = *(uint16_u *)&local_1188[28];
                                    v106 = (uint32_t)v105 << 6;
                                    v107 = (struct s_141caff30_68 *)sub_144f97130(v106);
                                    if (v105 != 0 && v107 != NULL) {
                                        v108 = ((char *)((void *)v107)) + v106;
                                        v109 = v107;
                                        do {
                                            *(v256_u *)(((char *)((void *)v109)) + 16) = v256(0, 0, 0, 0);
                                            *(v256_u *)v109 = v256(0, 0, 0, 0);
                                            v109->f0x20_64 = 0xffffffff00000000;
                                            v109->f0x28_16 = 0xffff;
                                            v109 = ((struct s_141caff30_68 *)(((char *)((void *)v109)) + 64));
                                        } while (v109 != v108);
                                    }
                                    *(ptr_u *)local_1188 = v107;
                                    sub_144ec6670();
                                    *(uint8_t *)&local_1188[36] = 1;
                                    v104 = *(uint64_u *)local_1188;
                                }
                                sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_938)), ((void *)(v104)), *(uint16_u *)&local_1188[28], 0);
                                *(ptr_u *)(*(uint64_u *)local_938 + 16) = local_1188;
                                if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_938)), 0) != 0) {
                                    v110 = *(uint16_u *)&local_1188[28];
                                    if (v110 != 0) {
                                        v111 = self->f0xae0_32;
                                        v112 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
                                        v113 = *(ptr_u *)local_1188;
                                        v114 = ((char *)(v112)) + ((uint32_t)(uint16_t)v111 << 4);
                                        v115 = *(uint16_u *)(((char *)(v114)) + 8);
                                        v116 = ((char *)(v113)) + 32;
                                        v117 = 0;
                                        do {
                                            if (v115 != (uint16_t)(v111 >> 16)) {
                                                v118 = 0;
                                            } else {
                                                v118 = *(uint64_u *)v114;
                                            }
                                            v119 = *(uint32_u *)v116;
                                            v120 = ((char *)(v112)) + ((uint32_t)(uint16_t)v119 << 4);
                                            if (*(uint16_u *)(((char *)(v120)) + 8) != (uint16_t)(v119 >> 16)) {
                                                v121 = 0;
                                            } else {
                                                v121 = *(uint64_u *)v120;
                                            }
                                            if (v118 != v121) goto continue_141cb1b4a;
                                            v122 = *(v256_u *)(((char *)((void *)self)) + 2080);
                                            *(v256_u *)&local_1348[16] = *(v256_u *)(((char *)((void *)self)) + 2096);
                                            *(v256_u *)local_1348 = v122;
                                            v123 = ((char *)((void *)self)) + 2128;
                                            v124 = *(uint128_t *)v123;
                                            v125 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v124, v124, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                                            *(uint128_t *)&local_1348[48] = v_fmuladd32x4(v_shuffle64x2(v125, v125, 1, 3), 0x4200000042000000, v124);
                                            v126 = *(float_u *)(((char *)(v113)) + (v117 << 6) + 8) + v28->f0x28_f32;
                                            local_1238 = v87;
                                            *(float_u *)&local_1348[56] = v126;
                                            v127 = *(uint128_t *)(((char *)((void *)self)) + 2176);
                                            local_1288 = *(uint128_t *)(((char *)((void *)self)) + 2208);
                                            local_1278 = v127;
                                            sub_1417adf70(local_1228, local_1348, ((struct s_140005a50_0 *)(&local_1278)), ((struct s_140005a50_0 *)(&local_1288)), ((uint64_t)(&local_1238)));
                                            v128 = (void *)local_1390;
                                            local_1248 = v_shuffle32x4((uint128_t)as_u32(v61), (uint128_t)as_u32(v61), 0, 0, 0, 0);
                                            sub_1453159b0(v128, local_1228, &local_1248);
                                            sub_140d29b80(local_938, 0, 0, 0);
                                            sub_144f64030(((struct s_140095710_0 *)(local_938)), v26, 0);
                                            v129 = *(uint32_u *)&local_1188[24];
                                            *(uint32_u *)&local_498[368] = 0;
                                            sub_144e71130(v129);
                                            *(uint16_u *)&local_1188[30] = 0;
                                            *(uint32_u *)&local_1188[32] = 0;
                                            v130 = *(ptr_u *)local_1188;
                                            if (v130 != NULL) {
                                                memset(v130, 0, (uint32_t)*(uint16_u *)&local_1188[28] << 6);
                                                if (*(uint16_u *)&local_1188[28] != 0) {
                                                    v131 = 0;
                                                    v132 = 42;
                                                    do {
                                                        v131 = v131 + 1;
                                                        v133 = *(uint64_u *)local_1188 + v132;
                                                        *(uint64_u *)(v133 - 10) = 0xffffffff00000000;
                                                        *(uint8_t *)v133 = 0;
                                                        *(uint16_u *)(v133 - 2) = 0xffff;
                                                        v132 = v132 + 64;
                                                    } while (v131 < *(uint16_u *)&local_1188[28]);
                                                }
                                            }
                                            v134 = (uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_938)), 0) != 0;
                                            if (!v134) {
                                                v135 = *(uint32_u *)&local_1348[56];
                                                v136 = *(uint128_t *)v123;
                                                local_1358 = v_shuffle32x4(v135, v135, 0, 0, 0, 0);
                                                *(uint128_t *)v123 = v_shuffle32x4(v136, local_1358, 0, 1, 6, 3);
                                            }
                                            sub_144e510e0(((struct class_1463708a0 *)(local_1188)));
                                            *(uint64_u *)&local_308[48] = 128;
                                            *(uint32_u *)&local_498[388] = 0;
                                            v137 = *(uint64_u *)&local_498[392];
                                            if ((uint64_t)local_308 != v137 && v137 != 0) {
                                                sub_144d9c130(v137);
                                            }
                                            *(uint32_u *)&local_498[384] = 6;
                                            *(uint64_u *)&local_498[392] = 0;
                                            sub_144f67c80(((struct s_140095710_0 *)(local_938)));
                                            if (v134) goto L_b196;
                                            v138 = (struct class_14653d608 *)self->f0xb90_64;
                                            if (v138 != NULL) {
                                                v138->vt->vf0_deleting_dtor(v138, 1);
                                            }
                                            self->f0xb90_64 = 0;
                                            v76 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
                                            v139 = (void *)local_1398;
                                            v140 = v76;
                                            v141 = 0;
                                            goto L_b64;
                                        continue_141cb1b4a:
                                            v117 = v117 + 1;
                                            v116 = ((char *)(v116)) + 64;
                                        } while (v110 != v117);
                                    }
                                }
                                sub_144e510e0(((struct class_1463708a0 *)(local_1188)));
                                *(uint64_u *)&local_308[48] = 128;
                                *(uint32_u *)&local_498[388] = 0;
                                v142 = *(uint64_u *)&local_498[392];
                                if ((uint64_t)local_308 != v142 && v142 != 0) {
                                    sub_144d9c130(v142);
                                }
                                *(uint32_u *)&local_498[384] = 6;
                                *(uint64_u *)&local_498[392] = 0;
                                sub_144f67c80(((struct s_140095710_0 *)(local_938)));
                            }
                        L_b196:
                            v143 = ((char *)((void *)self)) + 2128;
                            v144 = *(uint128_t *)v143;
                            v145 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v144, v144, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            v146 = v_fmuladd32x4(v_shuffle64x2(v145, v145, 1, 3), 0x4200000042000000, v144);
                            *(uint64_u *)local_1348 = 0x7fc000007fc00000;
                            *(uint64_u *)&local_1348[8] = 0x7fc000007fc00000;
                            *(uint128_t *)local_1188 = v146;
                            local_1258 = v146;
                            if ((uint8_t)sub_14319f450(v26, &local_1258, ((struct s_1400044d0_16 *)(local_1188)), ((uint64_t)(local_1348))) != 0) {
                                v147 = *(uint128_t *)local_1188;
                                v148 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                                v149 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v148), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v148, v148), v147));
                                v150 = v_truncsats32to16x4(v_ftosi_rtz32x4(v149));
                                *(uint128_t *)v143 = v_shuffle32x4(v_shuffle32x4(v147, v_fmuladd32x4(v_fneg32x4(v149), u128(0x4200000042000000, 0x4200000042000000), v147), 4, 5, 2, 3), ((uint128_t)v150 << 64) | v150, 0, 1, 2, 4);
                                v151 = sub_1420006d0(v26->f0x9c_32);
                                v139 = (void *)local_1398;
                                if ((uint8_t)v151 == 0) goto L_b146;
                                v152 = *(uint128_t *)local_1348;
                                if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v152 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) goto L_b146;
                                v153 = (uint64_t)local_12b8;
                                v154 = (struct s_141caff30_36 *)self->f0x78_64;
                                v155 = ((char *)((void *)self)) + 2080;
                                goto L_b206;
                            }
                            v156 = (struct class_14653d608 *)self->f0xb90_64;
                            v139 = (void *)local_1398;
                            if (v156->f0xf2c_8 != 0) {
                                v156->vt->vf0_deleting_dtor(v156, 1);
                                self->f0xb90_64 = 0;
                                v76 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
                                goto L_b204;
                            }
                            v157 = *(v256_u *)(((char *)((void *)self)) + 2080);
                            *(v256_u *)&local_938[16] = *(v256_u *)(((char *)((void *)self)) + 2096);
                            *(v256_u *)local_938 = v157;
                            v158 = *(uint128_t *)v143;
                            local_1268 = v87;
                            v159 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v158, v158, 4, 12, 5, 13, 6, 14, 7, 15), 16));
                            *(uint128_t *)&local_938[48] = v_fmuladd32x4(v_shuffle64x2(v159, v159, 1, 3), 0x4200000042000000, v158);
                            v160 = *(uint128_t *)(((char *)((void *)self)) + 2176);
                            local_12a8 = *(uint128_t *)(((char *)((void *)self)) + 2208);
                            local_1298 = v160;
                            sub_1417adf70(local_958, local_938, ((struct s_140005a50_0 *)(&local_1298)), ((struct s_140005a50_0 *)(&local_12a8)), ((uint64_t)(&local_1268)));
                            v161 = (struct class_14653d608 *)sub_14319f540(v26, local_958, v61, v29);
                            v162 = (struct class_14653d608 *)self->f0xb90_64;
                            if (v162 != NULL) {
                                v162->vt->vf0_deleting_dtor(v162, 1);
                            }
                            self->f0xb90_64 = (uint64_t)v161;
                            v76 = 0;
                            v140 = v76;
                            v141 = 0;
                            goto L_b64;
                        }
                        local_11e8 = *(uint128_t *)&local_11c8[48];
                        v163 = (struct class_14653d608 *)sub_14319eff0(v26, &local_11e8, 0.05f, 8196, 0x7f7fffff, 0, v63, ~(uint8_t)v57 & 1);
                        v164 = (struct class_14653d608 *)self->f0xb90_64;
                        if (v164 == NULL) {
                            self->f0xb90_64 = (uint64_t)v163;
                            v76 = 0;
                        } else {
                            v164->vt->vf0_deleting_dtor(v164, 1);
                            self->f0xb90_64 = (uint64_t)v163;
                            v76 = 0;
                        }
                    L_b179:
                        v139 = (void *)local_1398;
                        v140 = v76;
                        v141 = 0;
                        goto L_b64;
                    }
                    v139 = (void *)local_1398;
                    v165 = (struct s_141caff30_56 *)local_1390;
                    if (((uint8_t)v57 & 1) != 0 && (v165 == NULL || (v165->f0x10_8 & 1) == 0)) {
                        sub_1419e67e0(((struct s_1419e67e0_0 *)(local_938)), v26->f0x9c_32);
                        if (v28->f0xc_8 == 1) {
                            v166 = 0x7cf94b99;
                        } else {
                            v166 = *(uint32_u *)&local_938[28];
                        }
                        if ((uint32_t)v166 != 0 && *(uint32_u *)local_1378 != (uint32_t)v166) {
                            if (*(uint8_t *)&g_14abcdc80 == 0) {
                                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdc88)));
                                if (*(uint8_t *)&g_14abcdc80 == 0) {
                                    v167 = (struct class_1466d09d0 *)sub_144f97130(80);
                                    if (v167 != NULL) {
                                        ((struct class_1466d09d0 *)(v167))->ctor();
                                        v168 = (struct class_14633d7c0 *)sub_144f97130(24);
                                        if (v168 != NULL) {
                                            v168->f0x8_64 = 0x100000001;
                                            v168->vt = ((struct class_14633d7c0_vtbl *)((void *)&g_14633d7c0));
                                            v168->f0x10_64 = (uint64_t)v167;
                                        }
                                    } else {
                                        v168 = NULL;
                                    }
                                    v169 = ((struct s_141caff30_67 *)(*(ptr_u *)&g_14abcdcb0));
                                    if (v169 != NULL) {
                                        v170 = atomic_add32((uint64_t)&v169->f0x8_32, 0xffffffff);
                                        if (v170 == 1) {
                                            VCALL(v169, 1)(v169);
                                            v171 = atomic_add32((uint64_t)&v169->f0xc_32, 0xffffffff);
                                            if (v171 == 1) {
                                                VCALL(v169, 2)(v169);
                                            }
                                        }
                                    }
                                    *(ptr_u *)&g_14abcdca8 = v167;
                                    *(ptr_u *)&g_14abcdcb0 = v168;
                                    *(uint8_t *)&g_14abcdc80 = 1;
                                }
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdc88)));
                                v166 = (uint32_t)v166;
                                v139 = (void *)local_1398;
                            }
                            v172 = ((struct s_140ec14f0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14abcdca8 + 8)));
                            *(ptr_u *)local_1188 = local_1228;
                            *(ptr_u *)&local_1188[8] = (void *)sub_14319f120;
                            *(ptr_u *)&local_1188[16] = (void *)sub_140004380;
                            *(ptr_u *)&local_1188[24] = (void *)sub_140004380;
                            sub_140ec24d0(v172, ((struct s_140ec24d0_1 *)(local_1348)), v166, ((struct s_140007b80_0 *)(local_1188)), 0);
                            v173 = *(uint64_u *)&local_1348[8];
                            if (v173 != 0) {
                                v174 = (struct s_141caff30_58 *)sub_144f0eb80(*(uint32_u *)local_1308, 0);
                                if (v174 != NULL) {
                                    v175 = *(uint32_u *)&local_1308[4];
                                    v176 = *(uint64_u *)(*(uint64_u *)(v174->f0x98_64 + 16) + ((v175 / 372) << 4)) + (uint64_t)(v175 % 372) * 44;
                                    if (*(int8_t *)(v176 + 8) <= -1 && (*(uint8_t *)(v176 + 26) & 8) != 0) {
                                        self->f0x810_32 = *(uint32_u *)local_1348;
                                        self->f0x818_64 = v173;
                                        self->f0x860_32 = 0;
                                    }
                                }
                            }
                        }
                    }
                    v177 = (uint128_t)as_u32(*(float_u *)&local_1308[24] + v28->f0x28_f32);
                    v178 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
                    v179 = v_shuffle32x4(*(uint128_t *)&local_1308[16], v177, 0, 1, 4, 3);
                    v180 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v178), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v178, v178), v179));
                    v181 = v_truncsats32to16x4(v_ftosi_rtz32x4(v180));
                    *(uint128_t *)(((char *)((void *)self)) + 2128) = v_shuffle32x4(v_shuffle32x4(v_fmuladd32x4(v_fneg32x4(v180), u128(0x4200000042000000, 0x4200000042000000), v179), v177, 0, 1, 4, 3), ((uint128_t)v181 << 64) | v181, 0, 1, 2, 4);
                    if ((uint8_t)sub_1420006d0(v26->f0x9c_32) != 0) {
                        v152 = *(uint128_t *)&local_1308[32];
                        v153 = (uint64_t)local_12c8;
                        v154 = (struct s_141caff30_36 *)self->f0x78_64;
                        v155 = ((char *)((void *)self)) + 2080;
                    L_b206:
                        *(uint128_t *)v153 = v152;
                        sub_145755b60(v154, v155, ((void *)(v153)));
                    }
                L_b146:
                    v182 = (struct class_14653d608 *)self->f0xb90_64;
                    if (v182 != NULL) {
                        v182->vt->vf0_deleting_dtor(v182, 1);
                        self->f0xb90_64 = 0;
                        v76 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
                        v140 = v76;
                        v141 = 0;
                        goto L_b64;
                    }
                    self->f0xb90_64 = 0;
                    v76 = ((uint64_t)v26 & 0xffffffffffffff00) | 1;
                L_b204:
                    v140 = v76;
                    v141 = 0;
                    goto L_b64;
                }
            }
        }
        v139 = (void *)local_1398;
        v140 = 0;
        v76 = 0;
        v141 = 0;
        goto L_b64;
    }
L_b21:
    v183 = v29 ^ u128(0x8000000080000000, 0x8000000080000000);
    if (v28 != NULL && (uint8_t)(v28->f0xc_8 - 3) >= 254) {
        v183 = insert128(v183, as_u32(as_f32((uint32_t)v183) - v28->f0xe0_f32), 0, 32);
    }
    *(uint32_u *)&local_498[368] = 0;
    *(uint128_u *)&local_498[376] = 0;
    *(ptr_u *)&local_498[392] = local_308;
    *(uint32_u *)&local_498[384] = 6;
    *(uint64_u *)&local_308[48] = 128;
    *(uint32_u *)&local_308[568] = 0;
    sub_144f63ee0(((struct s_14010a590_0 *)(local_1188)));
    if (*(uint8_t *)(*(uint64_u *)local_1188 + 30) != 3) {
        memcpy(local_938, local_1188, 1296);
    } else {
        v184 = *(uint32_u *)&local_1188[36];
        *(v256_u *)local_938 = *(v256_u *)local_1188;
        *(uint64_u *)&local_938[32] = 256;
        if (v184 != 0) {
            v185 = (uint64_t)v184 << 2;
            if (v184 >= 257) {
                *(uint32_u *)&local_938[32] = v184;
            }
            memcpy(&local_938[40], local_1160, v185);
            *(uint32_u *)&local_938[36] = v184;
        }
        v186 = *(v256_u *)&local_1158[1048];
        v187 = *(v256_u *)&local_1158[1080];
        v188 = *(v256_u *)&local_1158[1016];
        *(v256_u *)&local_938[1141] = *(v256_u *)&local_1158[1093];
        *(v256_u *)&local_938[1128] = v187;
        *(v256_u *)&local_938[1096] = v186;
        v189 = *(v256_u *)&local_1158[1136];
        v190 = *(v256_u *)&local_1158[1168];
        *(v256_u *)&local_938[1064] = v188;
        *(v256_u *)local_498 = v189;
        *(v256_u *)&local_498[32] = v190;
        v191 = *(v256_u *)&local_1158[1216];
        *(v256_u *)&local_498[64] = *(v256_u *)&local_1158[1200];
        *(v256_u *)&local_498[80] = v191;
    }
    *(ptr_u *)local_938 = local_498;
    sub_141407d00(v28, ((struct s_140095710_0 *)(local_938)), ((struct class_1462e6510 *)(v26)), 0x7f921c4);
    *(ptr_u *)&local_498[376] = local_1188;
    *(ptr_u *)local_1188 = local_1158;
    *(uint128_u *)&local_1188[8] = 0;
    *(uint64_u *)&local_1188[24] = 0x20ffffffff;
    *(uint32_u *)&local_1188[32] = 0;
    *(uint8_t *)&local_1188[36] = 0;
    *(v256_u *)&local_1158[16] = v256(0, 0, 0, 0);
    *(v256_u *)local_1158 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[32] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[40] = 0xffff;
    *(v256_u *)&local_1158[80] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[64] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[96] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[104] = 0xffff;
    *(v256_u *)&local_1158[144] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[128] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[160] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[168] = 0xffff;
    *(v256_u *)&local_1158[208] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[192] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[224] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[232] = 0xffff;
    *(v256_u *)&local_1158[272] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[256] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[288] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[296] = 0xffff;
    *(v256_u *)&local_1158[336] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[320] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[352] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[360] = 0xffff;
    *(v256_u *)&local_1158[400] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[384] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[416] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[424] = 0xffff;
    *(v256_u *)&local_1158[464] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[448] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[480] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[488] = 0xffff;
    *(v256_u *)&local_1158[528] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[512] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[544] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[552] = 0xffff;
    *(v256_u *)&local_1158[592] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[576] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[608] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[616] = 0xffff;
    *(v256_u *)&local_1158[656] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[640] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[672] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[680] = 0xffff;
    *(v256_u *)&local_1158[720] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[704] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[736] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[744] = 0xffff;
    *(v256_u *)&local_1158[784] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[768] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[800] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[808] = 0xffff;
    *(v256_u *)&local_1158[848] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[832] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[864] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[872] = 0xffff;
    *(v256_u *)&local_1158[912] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[896] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[928] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[936] = 0xffff;
    *(v256_u *)&local_1158[976] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[960] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[992] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1000] = 0xffff;
    *(v256_u *)&local_1158[1040] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1024] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1056] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1064] = 0xffff;
    *(v256_u *)&local_1158[1104] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1088] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1120] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1128] = 0xffff;
    *(v256_u *)&local_1158[1168] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1152] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1184] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1192] = 0xffff;
    *(v256_u *)&local_1158[1232] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1216] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1248] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1256] = 0xffff;
    *(v256_u *)&local_1158[1296] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1280] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1312] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1320] = 0xffff;
    *(v256_u *)&local_1158[1360] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1344] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1376] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1384] = 0xffff;
    *(v256_u *)&local_1158[1424] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1408] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1440] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1448] = 0xffff;
    *(v256_u *)&local_1158[1488] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1472] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1504] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1512] = 0xffff;
    *(v256_u *)&local_1158[1552] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1536] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1568] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1576] = 0xffff;
    *(v256_u *)&local_1158[1616] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1600] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1632] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1640] = 0xffff;
    *(v256_u *)&local_1158[1680] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1664] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1696] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1704] = 0xffff;
    *(v256_u *)&local_1158[1744] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1728] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1760] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1768] = 0xffff;
    *(v256_u *)&local_1158[1808] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1792] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1824] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1832] = 0xffff;
    *(v256_u *)&local_1158[1872] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1856] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1888] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1896] = 0xffff;
    *(v256_u *)&local_1158[1936] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1920] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[1952] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[1960] = 0xffff;
    *(v256_u *)&local_1158[2000] = v256(0, 0, 0, 0);
    *(v256_u *)&local_1158[1984] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_1158[2016] = 0xffffffff00000000;
    *(uint16_u *)&local_1158[2024] = 0xffff;
    if (*(uint32_u *)&local_1188[32] == 3) {
        sub_144e71130(*(uint32_u *)&local_1188[24]);
        *(uint16_u *)&local_1188[30] = 0;
        *(uint32_u *)&local_1188[32] = 0;
        v192 = *(ptr_u *)local_1188;
        if (v192 == NULL) goto L_b228;
        memset(v192, 0, (uint32_t)*(uint16_u *)&local_1188[28] << 6);
        if (*(uint16_u *)&local_1188[28] != 0) {
            v193 = 0;
            v194 = 42;
            do {
                v193 = v193 + 1;
                v195 = *(uint64_u *)local_1188 + v194;
                *(uint64_u *)(v195 - 10) = 0xffffffff00000000;
                *(uint8_t *)v195 = 0;
                *(uint16_u *)(v195 - 2) = 0xffff;
                v194 = v194 + 64;
            } while (v193 < *(uint16_u *)&local_1188[28]);
        }
    }
    v196 = *(uint64_u *)local_1188;
    if (v196 == 0) {
    L_b228:
        sub_144ec6720();
        v197 = *(uint16_u *)&local_1188[28];
        v198 = (uint32_t)v197 << 6;
        v199 = (struct s_141caff30_66 *)sub_144f97130(v198);
        if (v197 != 0 && v199 != NULL) {
            v200 = ((char *)((void *)v199)) + v198;
            v201 = v199;
            do {
                *(v256_u *)(((char *)((void *)v201)) + 16) = v256(0, 0, 0, 0);
                *(v256_u *)v201 = v256(0, 0, 0, 0);
                v201->f0x20_64 = 0xffffffff00000000;
                v201->f0x28_16 = 0xffff;
                v201 = ((struct s_141caff30_66 *)(((char *)((void *)v201)) + 64));
            } while (v201 != v200);
        }
        *(ptr_u *)local_1188 = v199;
        sub_144ec6670();
        *(uint8_t *)&local_1188[36] = 1;
        v196 = *(uint64_u *)local_1188;
    }
    sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_938)), ((void *)(v196)), *(uint16_u *)&local_1188[28], 0);
    *(ptr_u *)(*(uint64_u *)local_938 + 16) = local_1188;
    v202 = ((char *)((void *)self)) + 2128;
    v203 = *(uint128_t *)v202;
    v204 = v28->f0x2c_32;
    v205 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v203, v203, 4, 12, 5, 13, 6, 14, 7, 15), 16));
    v206 = v_fmuladd32x4(v_shuffle64x2(v205, v205, 1, 3), 0x4200000042000000, v203);
    v207 = ((uint64_t)(sub_144febb80(local_938)));
    *(uint128_t *)local_1308 = v206;
    *(uint128_t *)local_1348 = v_shuffle32x4(v204, v204, 0, 0, 0, 0);
    *(uint128_t *)&local_1308[16] = v_fadd32x4(v206, v_shuffle32x4(v203, v183, -1, -1, 4, -1));
    ((void (*)(FD_ANYARGS))sub_1453159b0)(v207, local_1308, local_1348, 0);
    *(uint8_t *)(v207 + 96) = 0;
    if ((uint8_t)sub_1400d0610(((struct s_140095710_0 *)(local_938)), 0) == 0) {
        v141 = 0;
    } else {
        v208 = *(uint16_u *)&local_1188[28];
        if (v208 == 0) {
            v207 = v208;
            v141 = 0;
        } else {
            v209 = *(float_u *)&local_11c8[56];
            v210 = (uint32_t)v208 - 1;
            v207 = (v210 << 6) | 0x20;
            v211 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
            v212 = 0;
            v213 = v210 + 1;
            for (;;) {
                v214 = *(uint64_u *)local_1188 + v207;
                v215 = *(uint32_u *)v214;
                v216 = v211->f0x28_64 + ((uint32_t)(uint16_t)v215 << 4);
                if (*(uint16_u *)(v216 + 8) != (uint16_t)(v215 >> 16)) goto continue_b41;
                if (*(uint64_u *)v216 == 0) goto continue_b41;
                v217 = *(uint128_t *)(v214 - 32);
                v218 = *(float_u *)(v214 - 24);
                v219 = *(uint64_u *)v214;
                self->f0xae0_64 = v219;
                if ((uint8_t)sub_1420004d0(v26, v219) != 0 && !(v209 >= v218)) break;
                v211 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                self->f0xae0_64 = 0xffffffff00000000;
                v220 = *(uint128_t *)v202;
                local_1368 = v_fadd32x4(v_shuffle32x4(v217, v217, 2, 2, 6, 6), v_shuffle32x4(v29, v29, 0, 0, 0, 0));
                *(uint128_t *)v202 = v_shuffle32x4(v220, local_1368, 0, 1, 6, 3);
                v212 = 1;
            continue_b41:
                v207 = v207 - 64;
                if (v213 > 1) {
                    v213 = v213 - 1;
                } else {
                    break;
                }
            }
            v141 = v212 & 1;
        }
    }
    sub_144e510e0(((struct class_1463708a0 *)(local_1188)));
    *(uint64_u *)&local_308[48] = 128;
    *(uint32_u *)&local_498[388] = 0;
    v221 = *(uint64_u *)&local_498[392];
    if ((uint64_t)local_308 != v221 && v221 != 0) {
        sub_144d9c130(v221);
    }
    *(uint32_u *)&local_498[384] = 6;
    *(uint64_u *)&local_498[392] = 0;
    sub_144f67c80(((struct s_140095710_0 *)(local_938)));
    v139 = (void *)local_1398;
    v140 = 1;
    v76 = 0;
L_b64:
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v222 = (void *)local_1370;
    v223 = *(uint16_u *)v222;
    *(uint16_u *)v222 = v223 - 1;
    if (v223 == 1) {
        v224 = *(uint64_u *)&g_14a95de18;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v225 = ((struct s_14124eb00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v225->f0x1440_8 = 1;
            v226 = sub_1400063f0();
            v225->f0x1438_64 = v226;
        } else {
            v226 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v226 != v224) {
            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14a95de00)));
        }
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v227 = *(uint16_u *)v139;
    *(uint16_u *)v139 = v227 - 1;
    if (v227 == 1) {
        v228 = *(uint64_u *)&g_14aad4580;
        if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
            v229 = ((struct s_14124eb00_34 *)(*(ptr_u *)*(uint64_t __seg_gs *)0x58));
            v229->f0x1440_8 = 1;
            v230 = sub_1400063f0();
            v229->f0x1438_64 = v230;
        } else {
            v230 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
        }
        if (v230 != v228) {
            sub_1402c59f0(((struct s_140007c20_0 *)(&g_14aad4568)));
        }
    }
    v231 = self->f0xae0_64;
    v232 = local_1378;
    *(ptr_u *)local_938 = (void *)&g_1463d2510;
    *(uint64_u *)&local_938[8] = v232;
    *(uint64_u *)&local_938[16] = v231;
    *(uint8_t *)&local_938[24] = v140;
    *(uint8_t *)&local_938[25] = v76;
    *(uint8_t *)&local_938[26] = v141;
    sub_145272fb0(((struct s_14138c500_32 *)(*(uint64_u *)(self->f0x78_64 + 40))));
    self->f0xdb4_8 = 3;
    return 1;
}
