#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_143b7ac40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/scene/scene_14003a110.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_1400febc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_14025e1e0.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/camera/camera_140445710.h"
#include "americas/src/sub_story/game/task/ai_14045ca60.h"
#include "americas/src/sub_story/game/streaming/streaming_1405eb640.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/peds/peds_140994f10.h"
#include "americas/src/sub_story/game/task/ai_1409ebb20.h"
#include "americas/src/sub_story/game/system/system_140b0a390.h"
#include "americas/src/sub_story/game/frontend/frontend_140be86b0.h"
#include "americas/src/sub_story/game/system/system_140c9e160.h"
#include "americas/src/sub_story/game/system/system_140c9e1d0.h"
#include "americas/src/sub_story/game/text/text_140f20240.h"
#include "americas/src/sub_story/game/system/system_140f36b30.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/task/ai_14154fb00.h"
#include "americas/src/sub_story/game/scene/scene_141550970.h"
#include "americas/src/sub_story/game/task/ai_1415510f0.h"
#include "americas/src/sub_story/game/scene/scene_141551c20.h"
#include "americas/src/sub_story/game/scene/scene_14159c9b0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167f190.h"
#include "americas/src/sub_story/game/task/ai_1418b08b0.h"
#include "americas/src/sub_story/game/animation/animation_1418dc530.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/network/network_141de67f0.h"
#include "americas/src/sub_story/game/network/network_141de7210.h"
#include "americas/src/sub_story/game/text/text_1426d7ba0.h"
#include "americas/src/sub_story/game/peds/peds_143020a00.h"
#include "americas/src/sub_story/game/stats/stats_143b79680.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/system/system_144e3af40.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef62d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/scene/scene_1451ab600.h"
#include "americas/src/sub_story/game/scene/scene_1451f20f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/renderer/renderer_145338810.h"
#include "americas/src/sub_story/game/task/ai_145430d40.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145794540.h"
#include "americas/src/sub_story/game/peds/peds_1458c07e0.h"
#include "americas/src/sub_story/game/animation/animation_1458da1c0.h"

void *sub_143b7ac40(uint32_t a1)
{
    uint64_t v1;

    v1 = ((uint64_t)(sub_141169b70(a1)));
    return (void *)(v1 != 0 ? v1 + 160 : v1);
}

uint64_t sub_143b7ac60(uint32_t a1)
{
    struct s_143b7ac60_32 *v1;
    struct s_143b7ac60_33 *v2;
    void *v3;

    v1 = (struct s_143b7ac60_32 *)sub_144ef6310(a1);
    if (v1 != NULL) {
        v2 = (struct s_143b7ac60_33 *)sub_144fce000(v1->f0x14_32);
        if (v2 != NULL) {
            v3 = (void *)sub_140f371e0(v2->f0x88_32);
            if (v3 != NULL) {
                return VCALL(v3, 46)(v3);
            }
        }
    }
    return 0;
}

void *sub_143b7acb0(uint32_t a1)
{
    struct s_143b7acb0_32 *v1;
    void *v2;

    v1 = (struct s_143b7acb0_32 *)sub_144efb210(a1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x420_64;
    }
    return v2;
}

struct class_14652d750 *class_14652d750::deleting_dtor(uint32_t a2)
{
    ((struct class_14652d710 *)((struct class_14652d710 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 120);
    }
    return this;
}

struct class_14659e650 *class_14652d750__vf6(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c14fb8));
}

void sub_143b7ad10(uint64_t a1, struct class_14652f5c0 *a2)
{
    if (a2 != NULL) {
        ((struct class_14652d750 *)((struct class_14652d750 *)a2))->ctor();
        a2->vt = ((struct class_14652f5c0_vtbl *)((void *)&g_14652f5c0));
    }
    return;
}

void sub_143b7ad40(uint64_t a1, struct class_14652f570 *a2)
{
    if (a2 != NULL) {
        ((struct class_14652d750 *)((struct class_14652d750 *)a2))->ctor();
        a2->vt = ((struct class_14652f570_vtbl *)((void *)&g_14652f570));
    }
    return;
}

uint64_t class_14652f570::vf8(void *a2, void *a3, struct s_143b7ad70_3 *a4)
{
    uint32_t v1, v5, v6, v11, v12, v15, v16, v18, v19, v21, v24, v26, v28, v29, v30, v31, v34, v35, v38,
        v41, v43;
    uint64_t v2, v13, v17, v23, v42;
    struct s_1450caf90_0 *v3;
    struct s_143b7ad70_33 *v4;
    void *v7, *v8, *v20, *v25, *v32, *v36, *v37, *v39;
    struct s_143b7ad70_34 *v9;
    struct s_143b7ad70_35 *v10, *v33;
    uint8_t v14;
    bool v22, v27;
    struct class_14652f420 *v40;
    uint8_t local_90[17];
    uint8_t local_78[44];

    sub_145072400(((struct s_1400ff690_0 *)(local_78)), ((struct s_1404e9720_34 *)(((char *)(a3)) + 48)));
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_78))) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&local_78[40];
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            v5 = *(uint32_u *)(v4->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v3 = NULL;
            } else {
                v6 = v4->f0x30_32;
                if ((v5 & v6) != v6) {
                    v3 = NULL;
                } else {
                    v7 = (void *)v4->f0x0_64;
                    if (v7 == NULL) {
                        v3 = NULL;
                    } else {
                        v8 = ((char *)(v7)) + (uint32_t)v2 * v4->f0x8_32;
                        if (*(uint8_t *)(((char *)(v8)) + 48) != 2) {
                            v3 = NULL;
                        } else {
                            v9 = (struct s_143b7ad70_34 *)sub_144fc0920(*(uint32_u *)(((char *)(v8)) + 156));
                            if (v9 == NULL) {
                                v3 = NULL;
                            } else {
                                v3 = (struct s_1450caf90_0 *)sub_140113b30(v9->f0x14_32, ((void *)(v9->f0x18_64)));
                            }
                        }
                    }
                }
            }
        }
    }
    sub_14117ca20(((struct s_1402ab5e0_0 *)(local_90)), ((struct s_1401013c0_1 *)(local_78)), this->f0x6c_32, this->f0x70_32);
    v10 = (struct s_143b7ad70_35 *)a4->f0x10_64;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
    v11 = *(uint32_u *)&g_14abbef40;
    v12 = v10->f0xc_32;
    if (v11 == 0) {
        v13 = *(uint64_u *)local_90;
        if (v12 == 0) {
            v14 = 1;
            v15 = 0;
            v16 = 0;
        } else {
            v14 = 0;
            v15 = 1;
            v16 = v10->f0x0_64 == v13;
        }
        v17 = 68;
        v18 = 0;
        v19 = 1;
        do {
            v20 = ((char *)((void *)v10)) + v17;
            v21 = *(uint32_u *)v20;
            if (!(v21 == -1)) {
                if (v21 != 0) {
                    if (v21 > *(uint32_u *)&g_14abbef40) {
                        v15 = v15 + 1;
                        v16 = v16 + (*(uint64_u *)(((char *)(v20)) - 12) == v13);
                        goto continue_b26;
                    }
                    *(uint32_u *)v20 = 0;
                    *(uint64_u *)(((char *)(v20)) - 12) = 0;
                }
                v22 = (v14 & 1) == 0;
                v14 = v22 ? 1 : (uint32_t)v14;
                v18 = v22 ? v19 : v18;
            } else {
                v15 = v15 + 1;
                v16 = v16 + (*(uint64_u *)(((char *)(v20)) - 12) == v13);
            }
        continue_b26:
            v17 = v17 + 56;
            v19 = v19 + 1;
        } while (v17 != 1804);
    } else {
        if (!(v12 == -1)) {
            v14 = 1;
            if (v12 != 0) {
                if (v12 <= v11) {
                    v10->f0xc_32 = 0;
                    v10->f0x0_64 = 0;
                    v15 = 0;
                    v16 = 0;
                } else {
                    v14 = 0;
                    v15 = 1;
                    v16 = v10->f0x0_64 == *(uint64_u *)local_90;
                }
            } else {
                v15 = v12;
                v16 = v12;
            }
        } else {
            v14 = 0;
            v15 = 1;
            v16 = v10->f0x0_64 == *(uint64_u *)local_90;
        }
        v13 = *(uint64_u *)local_90;
        v23 = 68;
        v18 = 0;
        v24 = 1;
        do {
            v25 = ((char *)((void *)v10)) + v23;
            v26 = *(uint32_u *)v25;
            if (!(v26 == -1)) {
                if (v26 != 0) {
                    if (v26 > v11) {
                        v15 = v15 + 1;
                        v16 = v16 + (*(uint64_u *)(((char *)(v25)) - 12) == v13);
                        goto continue_b36;
                    }
                    *(uint32_u *)v25 = 0;
                    *(uint64_u *)(((char *)(v25)) - 12) = 0;
                }
                v27 = (v14 & 1) == 0;
                v14 = v27 ? 1 : (uint32_t)v14;
                v18 = v27 ? v24 : v18;
            } else {
                v15 = v15 + 1;
                v16 = v16 + (*(uint64_u *)(((char *)(v25)) - 12) == v13);
            }
        continue_b36:
            v23 = v23 + 56;
            v24 = v24 + 1;
        } while (v23 != 1804);
    }
    if ((v14 & 1) == 0 || (*(uint8_t *)&local_90[16] == 0 && (*(uint32_u *)&local_90[8] <= v16 || *(uint32_u *)&local_90[12] <= v15))) {
        v28 = 0;
    } else {
        v29 = v10->f0x700_32;
        v30 = v29 + 1 + (v29 == -1);
        v10->f0x700_32 = v30;
        v31 = (v30 << 22) | v18;
        v32 = ((char *)((void *)v10)) + (uint64_t)v18 * 56;
        *(uint32_u *)(((char *)(v32)) + 12) = 0xffffffff;
        *(uint64_u *)v32 = v13;
        *(uint32_u *)(((char *)(v32)) + 8) = v31;
        v28 = v31;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
    *(uint32_u *)a2 = v28;
    v33 = (struct s_143b7ad70_35 *)a4->f0x10_64;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
    v34 = *(uint32_u *)a2;
    v35 = v34 & 0x3fffff;
    if (v35 <= 31) {
        v36 = ((char *)((void *)v33)) + (uint64_t)v35 * 56;
        v37 = ((char *)(v36)) + 12;
        v38 = *(uint32_u *)v37;
        if (v38 != -1) {
            if (v38 == 0) goto L_143b7b189;
            if (v38 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v37 = 0;
                *(uint64_u *)v36 = 0;
                goto L_143b7b189;
            }
        }
        if (*(uint32_u *)(((char *)(v36)) + 8) == v34) {
            v39 = ((char *)(v36)) + 16;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
            sub_141680be0(((struct s_141680be0_0 *)(v39)));
            v40 = (struct class_14652f420 *)sub_144f97130(144);
            if (v40 != NULL) {
                ((struct class_1466c7160 *)((struct class_1466c7160 *)v40))->ctor();
                v40->vt = ((struct class_14652f420_vtbl *)((void *)&g_14652e540));
                if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                    sub_1455db994();
                }
                if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                    v40->f0x10_32 = 0;
                }
                v40->f0x14_8 = 0;
                sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v40)) + 32)), ((struct s_1404e9720_34 *)(local_78)));
                v41 = *(uint32_u *)&g_1492981b8;
                v42 = *(uint64_u *)&g_1492981bc;
                v43 = *(uint32_u *)&g_1492981c4;
                v40->f0x70_32 = 0;
                v40->f0x60_32 = v41;
                v40->f0x64_64 = v42;
                v40->f0x6c_32 = v43;
                v40->vt = ((struct class_14652f420_vtbl *)((void *)&g_14652f420));
                v40->f0x88_64 = (uint64_t)v3;
                if (v3 != NULL) {
                    v40->f0x80_16 = (uint16_t)sub_1450caf90(v3, ((char *)((void *)v40)) + 136);
                }
            }
            *(ptr_u *)(((char *)(v36)) + 24) = v40;
            *(uint8_t *)(((char *)(v36)) + 53) = 1;
            return (uint64_t)v40;
        }
    }
L_143b7b189:
    *(uint32_u *)a2 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
    return 0;
}

struct class_14652f420 *class_14652f420::deleting_dtor(uint32_t a2)
{
    struct s_1452e2b10_0 *v1;

    this->vt = ((struct class_14652f420_vtbl *)((void *)&g_14652f420));
    v1 = (struct s_1452e2b10_0 *)this->f0x88_64;
    if (v1 != NULL) {
        sub_1452e2b10(v1, this->f0x80_16);
    }
    this->f0x88_64 = 0;
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 144);
    }
    return this;
}

int8_t class_14652f420__vf1(uint64_t a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 == 0xd64e6bde) {
        v1 = 1;
    } else {
        v1 = (a2 == 0x80cbd12f) | (a2 == 0xb63e943c);
    }
    return v1;
}

void *class_14652f420__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xd64e6bde;
    return a2;
}

void sub_143b7b250(uint64_t a1, struct class_14652f520 *a2)
{
    if (a2 != NULL) {
        ((struct class_14652d750 *)((struct class_14652d750 *)a2))->ctor();
        a2->vt = ((struct class_14652f520_vtbl *)((void *)&g_14652f520));
    }
    return;
}

uint64_t class_14652f520::vf8(void *a2, struct s_143b7b280_2 *a3, struct s_140be86b0_0 *a4)
{
    struct s_143b7b280_32 *v1;
    uint32_t v2;
    struct s_143b7b280_33 *v3;
    struct s_14096b6e0_1 *v4;
    uint64_t v5;
    struct s_143b7b280_34 *v6;
    uint128_t local_a8;
    uint8_t local_90[24];
    uint8_t local_78[72];

    v1 = (struct s_143b7b280_32 *)a3->f0x8_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_143b7b280_33 *)sub_144dd7540(v2);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14096b6e0_1 *)v3->f0x898_64;
    if (v4 == NULL) {
        return 0;
    }
    v5 = ((uint64_t)(sub_144f013e0(v2)));
    if (v5 != 0) {
        local_a8 = *(uint128_t *)(v5 + 816);
        sub_145430d40(((struct s_1400ff690_0 *)(local_78)), v4, &local_a8, 1);
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(local_78))) != 0) {
            sub_14117ca20(((struct s_1402ab5e0_0 *)(local_90)), ((struct s_1401013c0_1 *)(local_78)), this->f0x6c_32, this->f0x70_32);
            v6 = (struct s_143b7b280_34 *)sub_141551c20(a4, a2, ((struct s_1402ab5e0_0 *)(local_90)), ((struct s_1404e9720_34 *)(local_78)));
            if (v6 != NULL) {
                v6->f0x10_8 = v6->f0x10_8 | 1;
                return (uint64_t)v6;
            }
        }
    }
    return 0;
}

void sub_143b7b350(uint64_t a1, struct class_14652d6f8 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14652d6f8 *)(a2))->ctor(); return;
    }
    return;
}

struct class_14652d6f8 *class_14652d6f8::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 16);
    }
    return this;
}

void class_14652d6f8::dtor()
{
    void *v1;

    this->vt = ((struct class_14652d6f8_vtbl *)((void *)&g_14652d6f8));
    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 0)(v1, 1); return;
}

void sub_143b7b3c0(uint64_t a1, struct class_14652d6e8 *a2)
{
    if (__builtin_expect(!!(a2 != NULL), 0)) {
        ((struct class_14652d6e8 *)(a2))->ctor(); return;
    }
    return;
}

struct class_14659e650 *sub_143b7b3d0(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146c14898));
}

void sub_143b7b3e0(uint64_t a1, void *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1418dc560(a2); return;
}

void sub_143b7b3f0(uint64_t a1, struct class_14652d5b0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_14652d5b0 *)(a2))->ctor(); return;
}

void sub_143b7b400(struct s_143b7b400_0 *a1, struct s_145224ba0_0 *a2)
{
    uint32_t v1, v2, v5, v6, v8, v10, v11;
    uint64_t v3;
    struct s_143b7b400_33 *v4;
    struct s_145224ba0_1 *v7;
    struct s_143b7b400_32 *v9;
    uint8_t local_28[24];

    if (a1 == NULL) {
        return;
    }
    v1 = a1->f0xe0_64;
    if (__builtin_expect(!!((v1 >> 27) & 1), 0)) {
        v2 = a1->f0x118_32;
        v3 = (uint64_t)v2 & 0x1ffff;
        if (__builtin_expect(!!(v3 != 0x1ffff), 0)) {
            v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
            if (v4 != NULL) {
                v5 = v4->f0x30_32;
                v6 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
                v7 = (struct s_145224ba0_1 *)((((v2 >> 22) ^ ((v6 >> 17) & 0x3ff)) | ((v6 & v5) ^ v5)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0);
                sub_145224ba0(a2, v7, 0); return;
            }
        }
        v7 = NULL;
        sub_145224ba0(a2, v7, 0); return;
    }
    if (!((v1 >> 26) & 1)) {
        VCALL(a1, 4)(a1, local_28);
        sub_145338810(a2, local_28);
        return;
    }
    v8 = a1->f0x100_32;
    if (v8 == 0x1ffff) {
        v7 = NULL;
        sub_145224ba0(a2, v7, 0); return;
    }
    v9 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v10 = v8 & 0x1ffff;
    v11 = *(uint32_u *)(v9->f0x28_64 + ((uint64_t)v10 << 2));
    if ((~v11 & v9->f0x30_32) == 0) {
        if ((v11 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v7 = NULL;
            sub_145224ba0(a2, v7, 0); return;
        }
        v7 = (struct s_145224ba0_1 *)(v10 * v9->f0x8_32 + v9->f0x0_64);
        sub_145224ba0(a2, v7, 0); return;
    }
    v7 = NULL;
    sub_145224ba0(a2, v7, 0); return;
}

int32_t class_14652d500::sub_143b7b530()
{
    struct s_143b7b530_32 *v1;
    uint64_t v2, v9, v11, v13;
    struct s_143b7b530_33 *v3;
    struct s_140b0a390_0 *v4;
    struct s_143b7b400_0 *v5;
    struct s_145794540_0 *v6;
    int32_t v7;
    bool v8;
    struct s_143b7b530_34 *v10;
    void *v12;
    uint8_t local_68[72];

    v1 = (struct s_143b7b530_32 *)this->f0x20_64;
    if (v1 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v3 = (struct s_143b7b530_33 *)sub_141169b70(v1->f0x9c_32);
    if (v3 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v4 = (struct s_140b0a390_0 *)v3->f0x40_64;
    if (v4 == NULL) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v5 = (struct s_143b7b400_0 *)sub_143024bf0(v4, 0);
    v6 = (struct s_145794540_0 *)sub_140c9e1d0(v4, 0);
    if (__builtin_expect(!!(((uint64_t)v5 | (uint64_t)v6) == 0), 1)) {
        v2 = 0;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    v7 = this->f0x18_32;
    v8 = v7 == 0;
    if (v8 || v5 == NULL) {
        v2 = v8;
        return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
    }
    if (v6 == NULL) {
        v9 = v7;
    } else {
        if ((void *)v6 == v5) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        if ((uint8_t)sub_145794540(v6, v5) != 0) {
            v2 = 0;
            return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
        }
        v9 = this->f0x18_32;
    }
    v10 = (struct s_143b7b530_34 *)this->vt->vf15(this, v9);
    if (__builtin_expect(!!(v10 == NULL), 0)) {
        v11 = 1;
    } else if (v10->f0x8_64 == 0) {
        v11 = 1;
    } else {
        sub_145071840(((struct s_1400ff690_0 *)(local_68)));
        sub_143b7b400(v5, ((struct s_1401013c0_1 *)(local_68)));
        v12 = (void *)v10->f0x8_64;
        v13 = sub_1451ab600(((struct s_1401013c0_1 *)(local_68)), ((struct s_1401013c0_1 *)(VCALL(v12, 4)(v12))), 1.1920929e-7f);
        v11 = 0;
        v10 = (struct s_143b7b530_34 *)((v13 & 0xffffffffffffff00) | ((uint8_t)v13 ^ 1));
    }
    v2 = (v11 & 0xffffffffffffff00) | ((uint8_t)v11 | (uint8_t)(uint64_t)v10);
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}

int32_t class_14652d500::vf5()
{
    return this->sub_143b7b530();
}

void class_14652d500::vf6()
{
    struct class_14652d500 *self = this;
    struct s_143b7b630_33 *v1;
    struct s_143b7b630_34 *v2;
    struct s_140b0a390_0 *v3;
    struct s_143b7b630_35 *v4;
    uint32_t v5, v8, v9, v12, v13, v15, v16, v18, v21, v23, v25, v26, v27, v28, v31, v32, v35;
    uint64_t v6, v10, v14, v20, v38;
    struct s_143b7b630_36 *v7, *v30;
    uint8_t v11;
    void *v17, *v22, *v29, *v33, *v34, *v36, *v39;
    bool v19, v24;
    struct class_14652f330 *v37;
    uint8_t local_a8[17];
    uint32_t local_8c;
    uint8_t local_88[72];

    v1 = (struct s_143b7b630_33 *)self->f0x20_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143b7b630_34 *)sub_141169b70(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140b0a390_0 *)v2->f0x40_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143b7b630_35 *)sub_143024bf0(v3, 0);
    if (v4 == NULL) {
        v4 = (struct s_143b7b630_35 *)sub_140c9e1d0(v3, 0);
        if (v4 == NULL) {
            return;
        }
    }
    sub_1430255e0(v3, v4);
    sub_145071840(((struct s_1400ff690_0 *)(local_88)));
    sub_143b7b400(v4, ((struct s_1401013c0_1 *)(local_88)));
    v5 = self->f0x18_32;
    sub_14117ca20(((struct s_1402ab5e0_0 *)(local_a8)), ((struct s_1401013c0_1 *)(local_88)), *(uint32_u *)&g_1492981c0, *(uint32_u *)&g_1492981c4);
    *(uint8_t *)&local_a8[16] = 1;
    v6 = VCALL(v4, 3)(v4);
    v7 = (struct s_143b7b630_36 *)self->f0x10_64;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
    v8 = *(uint32_u *)&g_14abbef40;
    v9 = v7->f0xc_32;
    if (v8 == 0) {
        v10 = *(uint64_u *)local_a8;
        if (v9 == 0) {
            v11 = 1;
            v12 = 0;
            v13 = 0;
        } else {
            v11 = 0;
            v12 = 1;
            v13 = v7->f0x0_64 == v10;
        }
        v14 = 68;
        v15 = 0;
        v16 = 1;
        do {
            v17 = ((char *)((void *)v7)) + v14;
            v18 = *(uint32_u *)v17;
            if (!(v18 == -1)) {
                if (v18 != 0) {
                    if (v18 > *(uint32_u *)&g_14abbef40) {
                        v12 = v12 + 1;
                        v13 = v13 + (*(uint64_u *)(((char *)(v17)) - 12) == v10);
                        goto continue_b21;
                    }
                    *(uint32_u *)v17 = 0;
                    *(uint64_u *)(((char *)(v17)) - 12) = 0;
                }
                v19 = (v11 & 1) == 0;
                v11 = v19 ? 1 : (uint32_t)v11;
                v15 = v19 ? v16 : v15;
            } else {
                v12 = v12 + 1;
                v13 = v13 + (*(uint64_u *)(((char *)(v17)) - 12) == v10);
            }
        continue_b21:
            v14 = v14 + 56;
            v16 = v16 + 1;
        } while (v14 != 1804);
    } else {
        if (!(v9 == -1)) {
            v11 = 1;
            if (v9 != 0) {
                if (v9 <= v8) {
                    v7->f0xc_32 = 0;
                    v7->f0x0_64 = 0;
                    v12 = 0;
                    v13 = 0;
                } else {
                    v11 = 0;
                    v12 = 1;
                    v13 = v7->f0x0_64 == *(uint64_u *)local_a8;
                }
            } else {
                v12 = v9;
                v13 = v9;
            }
        } else {
            v11 = 0;
            v12 = 1;
            v13 = v7->f0x0_64 == *(uint64_u *)local_a8;
        }
        v10 = *(uint64_u *)local_a8;
        v20 = 68;
        v15 = 0;
        v21 = 1;
        do {
            v22 = ((char *)((void *)v7)) + v20;
            v23 = *(uint32_u *)v22;
            if (!(v23 == -1)) {
                if (v23 != 0) {
                    if (v23 > v8) {
                        v12 = v12 + 1;
                        v13 = v13 + (*(uint64_u *)(((char *)(v22)) - 12) == v10);
                        goto continue_b31;
                    }
                    *(uint32_u *)v22 = 0;
                    *(uint64_u *)(((char *)(v22)) - 12) = 0;
                }
                v24 = (v11 & 1) == 0;
                v11 = v24 ? 1 : (uint32_t)v11;
                v15 = v24 ? v21 : v15;
            } else {
                v12 = v12 + 1;
                v13 = v13 + (*(uint64_u *)(((char *)(v22)) - 12) == v10);
            }
        continue_b31:
            v20 = v20 + 56;
            v21 = v21 + 1;
        } while (v20 != 1804);
    }
    if ((v11 & 1) == 0 || (*(uint8_t *)&local_a8[16] == 0 && (*(uint32_u *)&local_a8[8] <= v13 || *(uint32_u *)&local_a8[12] <= v12))) {
        v25 = 0;
    } else {
        v26 = v7->f0x700_32;
        v27 = v26 + 1 + (v26 == -1);
        v7->f0x700_32 = v27;
        v28 = (v27 << 22) | v15;
        v29 = ((char *)((void *)v7)) + (uint64_t)v15 * 56;
        *(uint32_u *)(((char *)(v29)) + 12) = 0xffffffff;
        *(uint64_u *)v29 = v10;
        *(uint32_u *)(((char *)(v29)) + 8) = v28;
        v25 = v28;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
    self->f0x18_32 = v25;
    v30 = (struct s_143b7b630_36 *)self->f0x10_64;
    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
    v31 = self->f0x18_32;
    v32 = v31 & 0x3fffff;
    if (v32 <= 31) {
        v33 = ((char *)((void *)v30)) + (uint64_t)v32 * 56;
        v34 = ((char *)(v33)) + 12;
        v35 = *(uint32_u *)v34;
        if (v35 != -1) {
            if (v35 == 0) goto L_143b7ba09;
            if (v35 <= *(uint32_u *)&g_14abbef40) {
                *(uint32_u *)v34 = 0;
                *(uint64_u *)v33 = 0;
                goto L_143b7ba09;
            }
        }
        if (*(uint32_u *)(((char *)(v33)) + 8) == v31) {
            v36 = ((char *)(v33)) + 16;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
            sub_141680be0(((struct s_141680be0_0 *)(v36)));
            v37 = (struct class_14652f330 *)sub_144f97130(112);
            if (v37 == NULL) {
                *(uint64_u *)(((char *)(v33)) + 24) = 0;
                *(uint8_t *)(((char *)(v33)) + 53) = 1;
                goto L_b49;
            }
            ((struct class_1466c7160 *)((struct class_1466c7160 *)v37))->ctor();
            v37->vt = ((struct class_14652f330_vtbl *)((void *)&g_14652e540));
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                v37->f0x10_32 = 0;
            }
            v37->f0x14_8 = 0;
            sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)v37)) + 32)), ((struct s_1404e9720_34 *)(local_88)));
            v37->vt = ((struct class_14652f330_vtbl *)((void *)&g_14652f330));
            v37->f0x60_32 = 0xfffcffff;
            v37->f0x64_32 = v6;
            sub_144e3af40(((char *)((void *)v37)) + 96);
            *(ptr_u *)(((char *)(v33)) + 24) = v37;
            *(uint8_t *)(((char *)(v33)) + 53) = 1;
            VCALL(v4, 2)(v4, &local_8c);
            v37->f0x60_32 = local_8c;
            goto L_b49;
        }
    }
L_143b7ba09:
    self->f0x18_32 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
L_b49:
    v38 = self->vt->vf15(self, self->f0x18_32);
    if (v38 != 0) {
        v39 = (void *)(v38 + 16);
        if ((void *)v39 != &self->f0x20_64) {
            sub_144fdb1c0(((struct s_140c8d450_0 *)(v39)), ((struct s_1400016d0_33 *)(self->f0x20_64)));
        }
    }
    if (v5 != self->f0x18_32) {
        self->sub_140f20240(v5, 0);
    }
    return;
}

int8_t class_14652f330__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x80cbd12f) | (a2 == 0xa4a83924);
}

void *class_14652f330__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xa4a83924;
    return a2;
}

void *sub_143b7bab0(struct s_143b7bab0_0 *a1, void *a2)
{
    *(uint32_u *)a2 = a1->f0x60_32;
    return a2;
}

int32_t class_14652f330::vf12()
{
    return sub_144d9d7a0(this->f0x60_16, this->f0x62_16);
}

int8_t class_14652d500::vf7(struct s_14003d350_38 *a2)
{
    struct s_143b7bad0_32 *v1;

    if (a2 != NULL && a2->f0x30_8 == 3) {
        v1 = (struct s_143b7bad0_32 *)this->vt->vf15(this, this->f0x18_32);
        if (v1 != NULL) {
            return v1->f0x18_64 == (uint64_t)a2;
        }
    }
    return 0;
}

int8_t class_14652d500::vf8(uint64_t a2)
{
    uint64_t v1;
    uint8_t v2;
    struct s_143b7bb10_32 *v3;

    if ((uint8_t)this->sub_143b7b530() == 0) {
        v1 = this->vt->vf7(this, a2);
        if ((uint8_t)v1 == 0) {
            v2 = 1;
        } else {
            v3 = (struct s_143b7bb10_32 *)this->vt->vf15(this, this->f0x18_32);
            v2 = (v3->f0x24_8 & 2) >> 1;
        }
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t class_14652d500::vf10()
{
    struct s_143b7bb60_32 *v1, *v2;

    v1 = (struct s_143b7bb60_32 *)this->vt->vf15(this, this->f0x18_32);
    if (v1 != NULL) {
        v1->f0x24_8 = v1->f0x24_8 | 1;
        v2 = (struct s_143b7bb60_32 *)v1->f0x8_64;
        if (v2 != NULL) {
            v2->f0x14_8 = v2->f0x14_8 | 1;
        }
    }
    return 1;
}

int32_t class_14652d500::vf11(uint64_t a2, struct s_140051d40_34 *a3)
{
    struct s_143b7bb90_32 *v1;
    struct s_140c9e160_0 *v2;

    if (a3 == NULL || a3->f0x30_8 != 3) {
        return 0;
    }
    v1 = (struct s_143b7bb90_32 *)this->vt->vf15(this, this->f0x18_32);
    if (v1 != NULL) {
        v1->f0x24_8 = v1->f0x24_8 | 2;
    }
    v2 = (struct s_140c9e160_0 *)sub_141169b70(a3->f0x9c_32);
    if (v2 != NULL) {
        return sub_140c9e160(v2, 0, 0);
    }
    return 0;
}

int32_t class_14652d500::vf12(uint64_t a2, uint64_t a3, uint32_t a4)
{
    uint64_t rbx;
    uint64_t v1;
    uint8_t v2;
    uint32_t v3;

    v1 = this->f0x20_64;
    v2 = (v1 == a3) & (v1 != 0);
    v3 = (rbx & 0xffffffffffffff00) | v2;
    if (v2 == 1) {
        this->sub_140f20240(this->f0x18_32, a4);
    }
    return v3;
}

struct s_143b7bc10_0 *sub_143b7bc10(struct s_143b7bc10_0 *a1, struct s_1450caf90_0 *a2)
{
    a1->f0x8_64 = (uint64_t)a2;
    a1->f0x0_16 = (uint16_t)sub_1450caf90(a2, ((char *)((void *)a1)) + 8);
    a1->f0x10_32 = 0xffffffff;
    a1->f0x14_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x18_32 = 0;
    return a1;
}

void sub_143b7bc60(struct s_143b7bc60_0 *a1)
{
    sub_1450bc1b0(((struct s_140030be0_0 *)(a1)), 0);
    a1->f0x10_32 = 0xffffffff;
    a1->f0x14_32 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    a1->f0x18_32 = 0;
    return;
}

int8_t sub_143b7bc90(uint32_t a1, uint32_t a2)
{
    uint8_t v1;
    uint64_t v2, v3;

    if (a1 > 31) {
        v1 = 0;
    } else {
        v2 = sub_144fd53c0();
        v3 = sub_144dc06d0(a2, (uint32_t)v2);
        v1 = (uint32_t)v3 < 0x240c8400;
    }
    return v1;
}

void sub_143b7bcc0(struct s_143b7bcc0_0 *a1, uint32_t a2)
{
    a1->f0x10_32 = a2;
    a1->f0x14_32 = (uint32_t)sub_144fd53c0();
    return;
}

int8_t class_14652d5d0__vf1(uint64_t a1, uint32_t a2)
{
    return (a2 == 0x80cbd12f) | (a2 == 0xc0303a5d);
}

void *class_14652d5d0__vf2(uint64_t a1, void *a2)
{
    *(uint32_u *)a2 = 0xc0303a5d;
    return a2;
}

float class_14652d5d0__vf6(void)
{
    return *(float_u *)&g_149296ea0;
}

int32_t class_14652d5d0__vf7(void)
{
    return *(uint32_u *)&g_149296ea4;
}

struct class_14652e540 *class_14652e540::ctor(struct s_1403c72a0_45 *a2)
{
    ((struct class_1466c7160 *)((struct class_1466c7160 *)this))->ctor();
    this->vt = ((struct class_14652e540_vtbl *)((void *)&g_14652e540));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x10_32 = a2->f0x10_32;
    this->f0x14_8 = a2->f0x14_8;
    sub_145072400(((struct s_1400ff690_0 *)(((char *)((void *)this)) + 32)), ((struct s_1404e9720_34 *)(((char *)((void *)a2)) + 32)));
    return this;
}

void sub_143b7bdb0(struct s_143b7bdb0_0 *a1)
{
    a1->f0x6c_32 = (uint32_t)sub_144fd53c0();
    return;
}

int8_t sub_143b7bdd0(uint32_t a1)
{
    uint64_t v1;
    bool v2;

    v1 = sub_144fd53c0();
    v2 = (uint32_t)sub_144dc06d0(a1, (uint32_t)v1) < 0x240c8400;
    return v2;
}

void sub_143b7be00(struct s_143b7be00_0 *a1)
{
    a1->f0x70_32 = (uint32_t)sub_144fd53c0();
    return;
}

int8_t sub_143b7be20(uint32_t a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint8_t v2;

    v1 = sub_143b7bdd0(a1);
    if (__builtin_expect(!!((uint8_t)v1 == 0), 0)) {
        v2 = 1;
    } else {
        v3 = sub_144fd53c0();
        if ((uint32_t)sub_144dc06d0(a2, (uint32_t)v3) <= 0x240c83ff) {
            return sub_144e3f250(a1, a2);
        }
        v2 = 0;
    }
    return v2;
}

int32_t class_14652d640::vf2(struct s_14003d350_38 *a2)
{
    uint32_t v1;
    struct s_143b7be70_32 *v2;

    if (a2 == NULL || a2->f0x30_8 != 3) {
        v1 = 0;
    } else {
        v2 = (struct s_143b7be70_32 *)sub_143b7ca50(this, a2);
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x18_32;
        }
    }
    return v1;
}

int32_t class_14652d640::vf5(struct s_14003d350_38 *a2)
{
    uint64_t v1, v4, v6;
    struct s_143b7bea0_32 *v2;
    struct s_143b7bea0_33 *v3;
    struct s_143b7bea0_34 *v5;

    if (a2 == NULL || a2->f0x30_8 != 3) {
        v1 = 0;
    } else {
        sub_140004b40(((struct s_140004b40_0 *)(&g_149298b18)));
        v2 = (struct s_143b7bea0_32 *)sub_143b7ca50(this, a2);
        if (v2 == NULL) {
            v1 = (uint32_t)sub_143b7cfe0(this);
        } else {
            v3 = (struct s_143b7bea0_33 *)this->vt->vf15(this, v2->f0x18_32);
            v4 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            if (v3 == NULL) {
                v1 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (uint8_t)(uint64_t)v3);
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18)));
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
            }
            if ((v3->f0x24_8 & 2) != 0) {
                v5 = (struct s_143b7bea0_34 *)v3->f0x8_64;
                if (v5 != NULL) {
                    v3 = (struct s_143b7bea0_33 *)VCALL(v5, 1)(v5, 0xc0303a5d);
                    if ((uint8_t)(uint64_t)v3 != 0) {
                        v6 = sub_143b7ccb0(this, ((struct s_1426dd960_0 *)(v5)), ((struct s_14117ced0_32 *)(v2)), 1);
                        v4 = 0;
                        v3 = (struct s_143b7bea0_33 *)((v6 & 0xffffffffffffff00) | ((uint8_t)v6 ^ 1));
                    }
                }
            } else {
                v4 = 0;
                v3 = NULL;
            }
            v1 = (v4 & 0xffffffffffffff00) | ((uint8_t)v4 | (uint8_t)(uint64_t)v3);
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18)));
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}

void class_14652d640::vf6(struct s_1400016d0_33 *a2)
{
    struct s_143b7bf60_32 *v1;
    struct s_143b7bf60_33 *v2;
    uint32_t v3, v5, v6, v7, v10, v11, v13, v14, v16, v19, v21, v23, v24, v25, v26, v28, v29, v32, v33,
        v34, v35;
    struct s_143b7bf60_34 *v4;
    uint64_t v8, v12, v18;
    uint8_t v9;
    void *v15, *v20, *v27, *v30, *v31, *v36;
    bool v17, v22;
    uint8_t local_50[17];

    if (a2 == NULL || a2->f0x30_8 != 3) {
        return;
    }
    v1 = (struct s_143b7bf60_32 *)this->vt->vf14(this);
    if (v1 == NULL) {
        return;
    }
    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b18)));
    v2 = (struct s_143b7bf60_33 *)sub_143b7ca50(this, a2);
    if (v2 == NULL) {
        v2 = (struct s_143b7bf60_33 *)sub_143b7ca60(this, a2);
        if (__builtin_expect(!!(v2 == NULL), 0)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18)));
            return;
        }
    }
    if ((uint8_t)sub_143b7cb30(this, v2) != 0) {
        sub_143b7cb70(this, v2);
    }
    v3 = v2->f0x10_32;
    if ((uint8_t)sub_143b7bc90(v3, v2->f0x14_32) != 0) {
        if (sub_143b7c580(this, v3) == 0) {
            sub_143b7c590(this, v2->f0x10_32, 0);
        }
        sub_143b7c490(this, v2, 0);
        v4 = (struct s_143b7bf60_34 *)sub_143b7cc10(this, v2);
        if (v4 == NULL) {
            v5 = 0;
            v2->f0x18_32 = v5;
        } else {
            sub_14117cc90(((struct s_1402ab5e0_0 *)(local_50)), v4);
            *(uint8_t *)&local_50[16] = 1;
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
            v6 = *(uint32_u *)&g_14abbef40;
            v7 = v1->f0xc_32;
            if (v6 == 0) {
                v8 = *(uint64_u *)local_50;
                if (v7 == 0) {
                    v9 = 1;
                    v10 = 0;
                    v11 = 0;
                } else {
                    v9 = 0;
                    v10 = 1;
                    v11 = v1->f0x0_64 == v8;
                }
                v12 = 68;
                v13 = 0;
                v14 = 1;
                do {
                    v15 = ((char *)((void *)v1)) + v12;
                    v16 = *(uint32_u *)v15;
                    if (!(v16 == -1)) {
                        if (v16 != 0) {
                            if (v16 > *(uint32_u *)&g_14abbef40) {
                                v10 = v10 + 1;
                                v11 = v11 + (*(uint64_u *)(((char *)(v15)) - 12) == v8);
                                goto continue_b27;
                            }
                            *(uint32_u *)v15 = 0;
                            *(uint64_u *)(((char *)(v15)) - 12) = 0;
                        }
                        v17 = (v9 & 1) == 0;
                        v9 = v17 ? 1 : (uint32_t)v9;
                        v13 = v17 ? v14 : v13;
                    } else {
                        v10 = v10 + 1;
                        v11 = v11 + (*(uint64_u *)(((char *)(v15)) - 12) == v8);
                    }
                continue_b27:
                    v12 = v12 + 56;
                    v14 = v14 + 1;
                } while (v12 != 1804);
            } else {
                if (!(v7 == -1)) {
                    v9 = 1;
                    if (v7 != 0) {
                        if (v7 <= v6) {
                            v1->f0xc_32 = 0;
                            v1->f0x0_64 = 0;
                            v10 = 0;
                            v11 = 0;
                        } else {
                            v9 = 0;
                            v10 = 1;
                            v11 = v1->f0x0_64 == *(uint64_u *)local_50;
                        }
                    } else {
                        v10 = v7;
                        v11 = v7;
                    }
                } else {
                    v9 = 0;
                    v10 = 1;
                    v11 = v1->f0x0_64 == *(uint64_u *)local_50;
                }
                v8 = *(uint64_u *)local_50;
                v18 = 68;
                v13 = 0;
                v19 = 1;
                do {
                    v20 = ((char *)((void *)v1)) + v18;
                    v21 = *(uint32_u *)v20;
                    if (!(v21 == -1)) {
                        if (v21 != 0) {
                            if (v21 > v6) {
                                v10 = v10 + 1;
                                v11 = v11 + (*(uint64_u *)(((char *)(v20)) - 12) == v8);
                                goto continue_b37;
                            }
                            *(uint32_u *)v20 = 0;
                            *(uint64_u *)(((char *)(v20)) - 12) = 0;
                        }
                        v22 = (v9 & 1) == 0;
                        v9 = v22 ? 1 : (uint32_t)v9;
                        v13 = v22 ? v19 : v13;
                    } else {
                        v10 = v10 + 1;
                        v11 = v11 + (*(uint64_u *)(((char *)(v20)) - 12) == v8);
                    }
                continue_b37:
                    v18 = v18 + 56;
                    v19 = v19 + 1;
                } while (v18 != 1804);
            }
            if ((v9 & 1) == 0 || (*(uint8_t *)&local_50[16] == 0 && (*(uint32_u *)&local_50[8] <= v11 || *(uint32_u *)&local_50[12] <= v10))) {
                v23 = 0;
            } else {
                v24 = v1->f0x700_32;
                v25 = v24 + 1 + (v24 == -1);
                v1->f0x700_32 = v25;
                v26 = (v25 << 22) | v13;
                v27 = ((char *)((void *)v1)) + (uint64_t)v13 * 56;
                *(uint32_u *)(((char *)(v27)) + 12) = 0xffffffff;
                *(uint64_u *)v27 = v8;
                *(uint32_u *)(((char *)(v27)) + 8) = v26;
                v23 = v26;
            }
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
            v28 = v23 & 0x3fffff;
            if (__builtin_expect(!!(v28 > 31), 0)) {
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
                v29 = 0;
                v2->f0x18_32 = v29;
            } else {
                v30 = ((char *)((void *)v1)) + (uint64_t)v28 * 56;
                v31 = ((char *)(v30)) + 12;
                v32 = *(uint32_u *)v31;
                if (__builtin_expect(!!(v32 != -1), 1)) {
                    if (__builtin_expect(!!(v32 == 0), 0)) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
                        v33 = 0;
                        v2->f0x18_32 = v33;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18)));
                        return;
                    }
                    if (v32 <= *(uint32_u *)&g_14abbef40) {
                        *(uint32_u *)v31 = 0;
                        *(uint64_u *)v30 = 0;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
                        v34 = 0;
                        v2->f0x18_32 = v34;
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18)));
                        return;
                    }
                }
                if (__builtin_expect(!!(*(uint32_u *)(((char *)(v30)) + 8) != v23), 0)) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
                    v35 = 0;
                    v2->f0x18_32 = v35;
                } else {
                    v36 = ((char *)(v30)) + 16;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
                    sub_141680be0(((struct s_141680be0_0 *)(v36)));
                    *(ptr_u *)(((char *)(v30)) + 24) = v4;
                    *(uint8_t *)(((char *)(v30)) + 53) = 0;
                    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)(v30)) + 32)), a2);
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v4, 1))(v4, 0xc0303a5d)   == 0) {
                        v2->f0x18_32 = v23;
                    } else {
                        sub_143b7bdb0(((struct s_140064f50_34 *)(v4)));
                        v2->f0x18_32 = v23;
                    }
                }
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18)));
    return;
}

int8_t class_14652d640::vf7(struct s_14003d350_38 *a2)
{
    struct s_143b7c300_32 *v1;
    uint64_t v2;

    if (a2 != NULL && a2->f0x30_8 == 3) {
        v1 = (struct s_143b7c300_32 *)sub_141461bb0(this, a2);
        if (v1 != NULL) {
            v2 = this->vt->vf15(this, v1->f0x18_32);
            return v2 != 0;
        }
    }
    return 0;
}

int8_t class_14652d640::vf10(uint64_t a2, uint64_t a3)
{
    struct s_143b7c340_32 *v1;
    struct s_143b7c340_33 *v2;

    v1 = (struct s_143b7c340_32 *)sub_143b7ca50(this, ((void *)(a3)));
    if (v1 != NULL) {
        v2 = (struct s_143b7c340_33 *)this->vt->vf15(this, v1->f0x18_32);
        if (v2 != NULL) {
            v2->f0x24_8 = v2->f0x24_8 | 1;
            return 1;
        }
    }
    return 0;
}

int32_t class_14652d640::vf11(uint64_t a2, uint64_t a3)
{
    struct s_143b7c380_32 *v1;
    struct s_143b7c380_33 *v2;

    v1 = (struct s_143b7c380_32 *)sub_143b7ca50(this, ((void *)(a3)));
    if (v1 != NULL) {
        v2 = (struct s_143b7c380_33 *)this->vt->vf15(this, v1->f0x18_32);
        if (v2 != NULL && v2->f0x8_64 == a2) {
            v2->f0x24_8 = v2->f0x24_8 | 2;
        }
    }
    return 0;
}

int8_t class_14652d640::vf12(uint64_t a2, uint64_t a3, uint32_t a4)
{
    struct s_143b7c3c0_32 *v1, *v3;
    uint32_t v2, v5;
    uint64_t v4;
    void *v6;
    struct s_143b7c3c0_33 *v7;

    v1 = (struct s_143b7c3c0_32 *)sub_143b7ca50(this, ((void *)(a3)));
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return v1 != NULL;
    }
    v2 = v1->f0x18_32;
    v3 = (struct s_143b7c3c0_32 *)this->vt->vf15(this, v2);
    if (v3 == NULL) {
        return v1 != NULL;
    }
    if (v3->f0x8_64 != a2) {
        return v1 != NULL;
    }
    v4 = this->vt->vf14(this);
    if (v4 != 0) {
        v5 = v2 & 0x3fffff;
        if (v5 <= 31 && v2 != 0) {
            v6 = (void *)(v4 + (uint64_t)v5 * 56);
            if (*(uint32_u *)(((char *)(v6)) + 8) == v2) {
                sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
                *(uint32_u *)(((char *)(v6)) + 12) = a4 + *(uint32_u *)&g_14abbef40;
                sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
            }
        }
    }
    v7 = (struct s_143b7c3c0_33 *)v3->f0x8_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7, 0xc0303a5d)   != 0) {
        sub_143b7be00(((struct s_14001a900_33 *)(v7)));
    }
    return v1 != NULL;
}

void sub_143b7c490(struct s_143b7c490_0 *a1, struct s_143b7c490_1 *a2, uint8_t a3)
{
    uint32_t v1, v5, v7;
    struct s_143b7c490_32 *v2;
    uint64_t v3, v4;
    void *v6;

    v1 = a2->f0x18_32;
    v2 = (struct s_143b7c490_32 *)VCALL(a1, 15)(a1, v1);
    if (v2 != NULL) {
        v3 = v2->f0x8_64;
        if (v3 != 0) {
            VCALL(a1, 12)(a1, v3, a2->f0x8_64, 0);
        }
        sub_141680be0(v2);
        v4 = VCALL(a1, 14)(a1);
        if (v4 != 0) {
            v5 = v1 & 0x3fffff;
            if (v5 <= 31) {
                v6 = (void *)(v4 + (uint64_t)v5 * 56);
                if (*(uint32_u *)(((char *)(v6)) + 8) == v1) {
                    sub_140004b40(((struct s_140004b40_0 *)(&g_14abcdd38)));
                    *(uint128_u *)v6 = 0;
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abcdd38)));
                }
            }
        }
    }
    a2->f0x18_32 = 0;
    if (a3 != 0) {
        v7 = a2->f0x10_32;
        sub_143b7bcc0(a2, 0xffffffff);
        if (__builtin_expect(!!(sub_143b7c580(a1, v7) == (uint64_t)a2), 0)) {
            sub_143b7c590(a1, a2->f0x10_32, 0); return;
        }
    }
    return;
}

uint64_t sub_143b7c580(struct s_143b7c830_0 *a1, uint32_t a2)
{
    return sub_143b7c830(a1, a2);
}

void sub_143b7c590(struct s_143b7c590_0 *a1, uint32_t a2, struct s_143b7c590_2 *a3)
{
    uint32_t v1, v13;
    uint64_t v2, v4, v12, v15;
    uint128_t v3, v8, v9, v10;
    float v5, v11;
    void *v6, *v14;
    struct s_143b7c590_2 *v7;
    struct s_143b7c590_32 *v16;
    uint128_t local_a8;
    uint128_t local_98;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b18)));
    if (a1->f0x34_32 <= a2) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18))); return;
    }
    if (a3 == NULL) {
        v1 = a1->f0x264c_32;
        if (v1 == 0) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18))); return;
        }
        v2 = (uint64_t)v1 << 5;
        v3 = *(uint128_t *)(((char *)((void *)a1)) + (uint64_t)a2 * 288 + 336);
        v4 = 0;
        v5 = 100000000.0f;
        a3 = NULL;
        do {
            v6 = ((char *)((void *)a1)) + v4;
            if (*(uint32_u *)(((char *)(v6)) + 9824) != a2) goto continue_b20;
            v7 = ((struct s_140051d40_34 *)(*(ptr_u *)(((char *)(v6)) + 9816)));
            if (v7 == NULL || v7->f0x30_8 != 3) goto continue_b20;
            local_a8 = *(uint128_t *)(((char *)((void *)v7)) + 112);
            sub_144dc3790(&local_a8, &local_98);
            v8 = v_fsub32x4(local_98, v3);
            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
            v11 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)));
            if (!(v5 > v11)) goto continue_b20;
            v12 = ((uint64_t)(sub_143b7c730(a1, v7->f0x9c_32)));
            if (v12 != 0) {
                v5 = v11;
            }
            a3 = v12 != 0 ? v7 : a3;
        continue_b20:
            v4 = v4 + 32;
        } while (v2 != v4);
        if (a3 == NULL) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18))); return;
        }
        v13 = v1;
    } else {
        v13 = a1->f0x264c_32;
    }
    if (v13 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18))); return;
    }
    v14 = ((char *)((void *)a1)) + 9824;
    v15 = 0;
    do {
        if (*(uint32_u *)v14 != a2) goto continue_b9;
        v16 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(v14)) - 8)));
        if (v16 != NULL && v16->f0x30_8 == 3) {
            sub_143b7c780(a1, ((struct s_140001440_32 *)(v16)), a3);
            v13 = a1->f0x264c_32;
        }
    continue_b9:
        v15 = v15 + 1;
        v14 = ((char *)(v14)) + 32;
    } while (v15 < v13);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18))); return;
}

void *sub_143b7c730(void *a1, uint32_t a2)
{
    struct s_143b7c730_32 *v1;
    struct s_143b7c730_33 *v2;

    v1 = (struct s_143b7c730_32 *)sub_144da10f0(a2);
    if (v1 != NULL) {
        v2 = (struct s_143b7c730_33 *)sub_1400febc0(((void *)(v1->f0x650_64)), ((void *)(v1->f0x660_64)), 442, 1);
        if (v2 != NULL && v2->f0x8a8_64 == (uint64_t)a1) {
            return (void *)v2;
        }
    }
    return NULL;
}

void sub_143b7c780(void *a1, struct s_143b7c780_1 *a2, void *a3)
{
    struct s_143b7c780_32 *v1;
    uint8_t v2;
    uint64_t v3;
    uint32_t v4;

    v1 = (struct s_143b7c780_32 *)sub_143b7c730(a1, a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if (((uint64_t)(sub_14151de50(v1))) == (uint64_t)a3) {
        return;
    }
    v2 = (a2 != a3) & (a3 != NULL);
    v3 = v1->f0x820_64;
    if (v2 != (uint8_t)(((uint32_t)v3 >> 12) & 1)) {
        v1->f0x820_64 = ((uint32_t)v2 << 12) | (v3 & 0xffffffffffffefff);
    }
    sub_141550970(v1, a3);
    v4 = v1->f0x838_32;
    if (v2 != (uint8_t)((v4 >> 23) & 1)) {
        v1->f0x838_32 = (v4 & 0xff7fffff) | ((uint32_t)v2 << 23);
    }
    return;
}

uint64_t sub_143b7c830(struct s_143b7c830_0 *a1, uint32_t a2)
{
    struct s_143b7c830_32 *v1;
    int32_t v2;
    uint64_t v3;
    struct s_143b7c830_33 *v4;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b18)));
    if (a1->f0x34_32 <= a2) {
        v1 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18)));
        return (uint64_t)v1;
    }
    v2 = a1->f0x264c_32;
    if (v2 == 0) {
        v1 = NULL;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18)));
        return (uint64_t)v1;
    }
    v1 = ((struct s_143b7c830_32 *)(((char *)((void *)a1)) + 9808));
    v3 = v2;
    do {
        if (v1->f0x10_32 != a2) goto continue_143b7c881;
        v4 = (struct s_143b7c830_33 *)sub_143b7c8b0(a1, ((struct s_140051d40_34 *)(v1->f0x8_64)));
        if (__builtin_expect(!!(v4 != NULL && (v4->f0x822_8 & 0x20) != 0), 1)) {
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18)));
            return (uint64_t)v1;
        }
    continue_143b7c881:
        v1 = ((struct s_143b7c830_32 *)(((char *)((void *)v1)) + 32));
        v3 = v3 - 1;
    } while (v3 != 0);
    v1 = NULL;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18)));
    return (uint64_t)v1;
}

uint64_t sub_143b7c8b0(void *a1, struct s_143b7c8b0_1 *a2)
{
    if (a2 == NULL || a2->f0x30_8 != 3) {
        return 0;
    }
    return sub_143b7c8d0(((uint64_t)(a1)), a2->f0x9c_32);
}

uint64_t sub_143b7c8d0(uint64_t a1, uint32_t a2)
{
    struct s_143b7c8d0_32 *v1;
    struct s_143b7c8d0_33 *v2;

    v1 = (struct s_143b7c8d0_32 *)sub_144da10f0(a2);
    if (v1 != NULL) {
        v2 = (struct s_143b7c8d0_33 *)sub_145203960(((void *)(v1->f0x650_64)), ((void *)(v1->f0x660_64)), 442, 1);
        if (__builtin_expect(!!(v2 != NULL && v2->f0x8a8_64 == a1), 0)) {
            return (uint64_t)v2;
        }
    }
    return 0;
}

uint64_t class_14652d640::sub_143b7c920(uint64_t x1)
{
    struct s_143b7c920_32 *v1;
    uint64_t v2;

    v1 = (struct s_143b7c920_32 *)this->vt->vf15(this);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_64;
    }
    return v2;
}

void sub_143b7c940(struct s_143b7c940_0 *a1, uint32_t a2)
{
    uint64_t v1, v6;
    void *v2, *v3, *v4, *v7, *v8, *v9;
    uint32_t v5;
    struct s_1452e2b10_0 *v10;

    v1 = a2;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b18)));
    if (a1->f0x264c_32 <= a2) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18))); return;
    }
    v2 = ((char *)((void *)a1)) + 9808;
    v3 = ((char *)((void *)a1)) + (v1 << 5);
    v4 = ((char *)(v3)) + 9808;
    sub_143b7c490(a1, ((struct s_14117ced0_32 *)(v4)), 1);
    sub_143b7bc60(((struct s_14025e1e0_0 *)(v4)));
    v5 = a1->f0x264c_32 - 1;
    if (v5 == a2) {
        v6 = v5;
    } else {
        v7 = ((char *)(v2)) + ((uint64_t)v5 << 5);
        sub_1450bc1b0(((struct s_140030be0_0 *)(v4)), ((struct s_1400016d0_33 *)(*(uint64_u *)(((char *)(v7)) + 8))));
        *(uint32_u *)(((char *)(v3)) + 9832) = *(uint32_u *)(((char *)(v7)) + 24);
        *(uint64_u *)(((char *)(v3)) + 9824) = *(uint64_u *)(((char *)(v7)) + 16);
        v1 = a1->f0x264c_32 - 1;
        v6 = v1;
    }
    a1->f0x264c_32 = v1;
    v8 = ((char *)(v2)) + (v6 << 5);
    v9 = ((char *)(v8)) + 8;
    v10 = ((struct s_1400016d0_33 *)(*(ptr_u *)v9));
    if (v10 != NULL) {
        sub_1452e2b10(v10, *(uint16_u *)v8);
    }
    *(uint64_u *)v9 = 0;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18))); return;
}

void sub_143b7ca10(struct class_14652d640 *a1, struct s_143b7ca10_1 *a2, struct s_143b7ca10_2 *a3)
{
    struct s_143b7ca10_32 *v1;

    if (a2 == NULL) {
        return;
    }
    if (a2->f0x30_8 != 3) {
        return;
    }
    if (a3 != NULL) {
        v1 = (struct s_143b7ca10_32 *)a3->f0x8_64;
        if (v1 != NULL) {
            sub_143b7c780(a1, ((struct s_140001440_32 *)(a2)), ((void *)(v1->f0x30_8 == 3 ? (uint64_t)v1 : 0))); return;
        }
    }
    sub_143b7c780(a1, ((struct s_140001440_32 *)(a2)), 0); return;
}

uint64_t sub_143b7ca50(struct class_14652d640 *a1, void *a2)
{
    return ((uint64_t)(sub_141461bb0(a1, a2)));
}

void *sub_143b7ca60(struct s_143b7ca60_0 *a1, struct s_1450caf90_0 *a2)
{
    void *v1, *v3, *v5;
    uint32_t v2;
    struct s_1450caf90_0 *v4;
    struct s_1452e2b10_0 *v6;
    uint8_t local_38[28];

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b18)));
    if (__builtin_expect(!!(a1->f0x264c_32 == a1->f0x2648_32), 0)) {
        v1 = NULL;
    } else {
        sub_143b7bc10(((struct s_143b7bc10_0 *)(local_38)), a2);
        v2 = a1->f0x264c_32;
        a1->f0x264c_32 = v2 + 1;
        v3 = ((char *)((void *)a1)) + ((uint64_t)v2 << 5);
        v1 = ((char *)(v3)) + 9808;
        v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_38[8]));
        v5 = ((char *)(v3)) + 9816;
        *(ptr_u *)v5 = v4;
        if (v4 == NULL) {
            *(uint32_u *)(((char *)(v3)) + 9832) = *(uint32_u *)&local_38[24];
            *(uint64_u *)(((char *)(v3)) + 9824) = *(uint64_u *)&local_38[16];
        } else {
            *(uint16_u *)v1 = (uint16_t)sub_1450caf90(v4, v5);
            v6 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_38[8]));
            *(uint64_u *)(((char *)(v3)) + 9824) = *(uint64_u *)&local_38[16];
            *(uint32_u *)(((char *)(v3)) + 9832) = *(uint32_u *)&local_38[24];
            if (v6 != NULL) {
                sub_1452e2b10(v6, *(uint16_u *)local_38);
            }
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18)));
    return v1;
}

int8_t sub_143b7cb30(struct class_14652d640 *a1, struct s_143b7cb30_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4;
    uint8_t v3;

    v1 = a2->f0x10_32;
    v2 = sub_143b7bc90(v1, a2->f0x14_32);
    if ((uint8_t)v2 == 0) {
        v3 = 1;
    } else {
        v4 = sub_143b7ce00(a1, a2, v1);
        v3 = (uint8_t)v4 ^ 1;
    }
    return v3;
}

void sub_143b7cb70(struct class_14652d640 *a1, struct s_143b7cb70_1 *a2)
{
    int32_t v1, v5;
    uint32_t v2, v6;
    uint64_t v3, v4;

    v1 = a1->f0x34_32;
    if (v1 == 0) {
        return;
    }
    v2 = a2->f0x10_32;
    v3 = (uint8_t)sub_143b7bc90(v2, a2->f0x14_32) == 0 ? 0 : v2;
    if (v1 >= 1) {
        v4 = 0;
        for (;;) {
            v5 = (int32_t)(v3 + v4) % v1;
            if ((uint8_t)sub_143b7ce00(a1, a2, (uint32_t)v5) != 0) break;
            v6 = (uint32_t)v4 + 1;
            if ((uint32_t)v1 == v6) {
                sub_143b7cf00(a1, a2); return;
            }
            v4 = v6;
        }
        sub_143b7ce90(a1, a2, (uint32_t)v5); return;
    }
    sub_143b7cf00(a1, a2); return;
}

uint64_t sub_143b7cc10(struct class_14652d640 *a1, struct s_143b7cc10_1 *a2)
{
    uint32_t v1, v3;
    void *v2, *v5;
    uint64_t v4, v6;
    struct s_143b7cc10_32 *v7;

    v1 = a2->f0x10_32;
    if ((uint8_t)sub_143b7bc90(v1, a2->f0x14_32) == 0 || v1 >= a1->f0x34_32) {
        return 0;
    }
    v2 = ((char *)((void *)a1)) + (uint64_t)v1 * 288;
    v3 = *(uint32_u *)(((char *)(v2)) + 68);
    if (v3 == 0) {
        return 0;
    }
    v4 = (uint64_t)v3 << 3;
    v5 = ((char *)(v2)) + 72;
    v6 = 0;
    for (;;) {
        v7 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v5)) + v6)));
        if ((uint8_t)sub_143b7ccb0(a1, ((struct s_1426dd960_0 *)(v7)), a2, 1) != 0) break;
        v6 = v6 + 8;
        if (v4 == v6) {
            return 0;
        }
    }
    return sub_14117c980(a1, ((struct s_1401013c0_1 *)(VCALL(v7, 5)(v7))));
}

int32_t sub_143b7ccb0(struct class_14652d640 *a1, struct s_143b7ccb0_1 *a2, struct s_143b7ccb0_2 *a3, uint8_t a4)
{
    uint32_t v1, v2, v3;

    if (__builtin_expect(!!((uint8_t)sub_143b7cd30(a1, ((struct s_14117c260_1 *)(a2))) != 0), 0)) {
        return 0;
    }
    v1 = a3->f0x10_32;
    if (a4 == 0) {
        if (v1 != a2->f0x68_32) {
            v2 = a2->f0x70_32;
            return sub_143b7be20(a2->f0x6c_32, v2);
        }
    } else if ((uint8_t)sub_143b7bc90(v1, a3->f0x14_32) == 0 || v1 != a2->f0x68_32) {
        return 0;
    }
    v3 = a2->f0x70_32;
    if ((uint8_t)sub_143b7bdd0(v3) == 0) {
        v2 = v3;
        return sub_143b7be20(a2->f0x6c_32, v2);
    }
    if (__builtin_expect(!!((uint8_t)sub_144e3f250(v3, a3->f0x14_32) != 0), 0)) {
        v2 = v3;
        return sub_143b7be20(a2->f0x6c_32, v2);
    }
    return 0;
}

int8_t sub_143b7cd30(struct class_14652d640 *a1, struct s_143b7cd30_1 *a2)
{
    void *v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12;
    uint128_t local_28;

    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 1))(a2, 0xc0303a5d)   != 0) {
        v1 = (void *)a2->f0x60_64;
        if (v1 != NULL) {
            v2 = *(uint128_t *)v1;
            v3 = *(uint128_t *)(((char *)(v1)) + 16);
            v4 = *(uint128_t *)(((char *)((void *)a1)) + 0x3660);
            v5 = v_fmul32x4(v4, v4);
            v6 = v_fmax_x86_32x4(0, v_fmuladd32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fsub32x4(v2, v3), v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fadd32x4(v3, v2), v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)));
            v7 = v_fmul32x4(v6, v6);
            v8 = v_shuffle32x4(v5, v5, 3, 3, 7, 7);
            v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
            return (v_fcmp_ugt32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v8) & u128(0x100000001, 0x100000001)) == 0;
        }
    }
    sub_144fa06a0(((struct s_1401013c0_1 *)(VCALL(a2, 5)(a2))), &local_28);
    v10 = *(uint128_t *)(((char *)((void *)a1)) + 0x3660);
    v11 = v_fsub32x4(v10, local_28);
    v12 = v_fmul32x4(v10, v10);
    v7 = v_fmul32x4(v11, v11);
    v8 = v_shuffle32x4(v12, v12, 3, 3, 7, 7);
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    return (v_fcmp_ugt32x4(v_shuffle32x4(v9, v9, 0, 0, 0, 0), v8) & u128(0x100000001, 0x100000001)) == 0;
}

int32_t sub_143b7ce00(struct class_14652d640 *a1, struct s_143b7ce00_1 *a2, uint64_t a3)
{
    void *v1, *v3;
    uint32_t v2;
    uint64_t v4, v5, v6;

    if (a1->f0x34_32 <= (uint32_t)a3) {
        return 0;
    }
    if (a2->f0x10_32 != (uint32_t)a3) {
        if ((int32_t)sub_143b7cf80(a1, (uint32_t)a3) > 2) {
            return 0;
        }
        a3 = (uint32_t)a3;
    }
    v1 = ((char *)((void *)a1)) + (uint64_t)(uint32_t)a3 * 288;
    v2 = *(uint32_u *)(((char *)(v1)) + 68);
    if (v2 == 0) {
        return 0;
    }
    v3 = ((char *)(v1)) + 72;
    v4 = ((uint64_t)v2 << 3) - 8;
    v5 = 0;
    for (;;) {
        v6 = sub_143b7ccb0(a1, ((struct s_1426dd960_0 *)(*(uint64_u *)(((char *)(v3)) + v5))), a2, 0);
        if ((uint8_t)v6 != 0) {
            return v6;
        }
        if (v4 != v5) {
            v5 = v5 + 8;
        } else {
            break;
        }
    }
    return v6;
}

void sub_143b7ce90(struct class_14652d640 *a1, struct s_143b7bcc0_0 *a2, uint32_t a3)
{
    struct s_143b7ce90_32 *v1;
    struct s_143b7ce90_33 *v2, *v3;

    if (a1->f0x34_32 <= a3) {
        sub_143b7cf00(a1, a2); return;
    }
    v1 = (struct s_143b7ce90_32 *)sub_143b7c580(a1, a3);
    if (v1 != NULL) {
        v2 = (struct s_143b7ce90_33 *)v1->f0x8_64;
        if (v2 != NULL) {
            v3 = v2->f0x30_8 == 3 ? v2 : NULL;
            sub_143b7bcc0(a2, a3);
            sub_143b7c590(a1, a3, v3); return;
        }
    }
    v3 = NULL;
    sub_143b7bcc0(a2, a3);
    sub_143b7c590(a1, a3, v3); return;
}

void sub_143b7cf00(struct class_14652d640 *a1, struct s_143b7cf00_1 *a2)
{
    struct s_143b7cf00_32 *v1;
    uint64_t v2;

    if ((uint8_t)sub_143b7bc90(a2->f0x10_32, a2->f0x14_32) == 0) {
        return;
    }
    v1 = (struct s_143b7cf00_32 *)sub_143b7cf70(a1, ((struct s_140051d40_34 *)(a2->f0x8_64)));
    if (v1 != NULL) {
        v2 = v1->f0x820_64;
        if ((v2 >> 12) & 1) {
            v1->f0x820_64 = v2 & 0xffffffffffffefff;
        }
        sub_141550970(v1, 0);
    }
    sub_143b7c490(a1, a2, 1); return;
}

uint64_t sub_143b7cf70(struct class_14652d640 *a1, struct s_143b7c8b0_1 *a2)
{
    return sub_143b7c8b0(a1, a2);
}

int32_t sub_143b7cf80(struct class_14652d640 *a1, uint32_t a2)
{
    uint32_t v1, v2;
    uint64_t v3, v4, v5;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b18)));
    if (a1->f0x34_32 <= a2) {
        v1 = 0;
    } else {
        v2 = a1->f0x264c_32;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = (uint64_t)v2 << 5;
            v4 = 0;
            v1 = 0;
            do {
                v5 = v4 + 32;
                v1 = v1 + (*(uint32_u *)(((char *)((void *)a1)) + v4 + 9824) == a2);
                v4 = v5;
            } while (v3 != v4);
        }
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18)));
    return v1;
}

int32_t sub_143b7cfe0(struct class_14652d640 *a1)
{
    uint64_t rbx;
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b18)));
    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)(a1->f0x264c_32 != a1->f0x2648_32);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18)));
    return v1;
}

void sub_143b7d020(struct s_141461c50_0 *a1, void *a2)
{
    uint64_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_149298b18)));
    v1 = sub_141461c50(a1, ((uint64_t)(a2)));
    if ((uint32_t)v1 != -1) {
        sub_143b7c940(a1, (uint32_t)v1);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149298b18))); return;
}

void sub_143b7d070(struct s_143b7d070_0 *a1, void *a2, void *a3)
{
    struct s_143b7d070_32 *v1;
    struct s_143b7d070_33 *v2;
    void *v3;

    v1 = (struct s_143b7d070_32 *)sub_141461bb0(((struct class_14652d640 *)(a1)), a3);
    if (v1 != NULL) {
        v2 = (struct s_143b7d070_33 *)VCALL(a1, 15)(a1, v1->f0x18_32);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x8_64;
            if (v3 != NULL) {
                sub_144fa06a0(((struct s_1401013c0_1 *)(VCALL(v3, 4)(v3))), a2); return;
            }
        }
    }
    *(uint128_t *)a2 = 0;
    return;
}

void sub_143b7d0d0(struct s_143b7d0d0_0 *a1, struct s_143b7d0d0_1 *a2)
{
    struct s_143b7d0d0_32 *v1;
    struct s_143b7d0d0_33 *v2;
    uint32_t v3;

    if (a1 == NULL) {
        return;
    }
    v1 = (struct s_143b7d0d0_32 *)sub_144edb7b0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_143b7d0d0_33 *)v1->f0x1b80_64;
    if (v2 != NULL && (v2->f0x10_64 != 0 || v2->f0x8_64 != 0)) {
        v3 = a2->f0x83c_32;
        if ((int16_t)v3 >= 0) {
            a2->f0x83c_32 = v3 | 0x8000;
        }
    }
    return;
}

void sub_143b7d130(struct s_143b7d130_0 *a1, struct s_143b7d170_0 *a2)
{
    struct s_143b7d130_32 *v1;

    if (a1 != NULL) {
        v1 = (struct s_143b7d130_32 *)sub_144efb210(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_143b7d170(a2, v1->f0x184_32); return;
        }
    }
    return;
}

void sub_143b7d170(struct s_143b7d170_0 *a1, uint32_t a2)
{
    uint32_t v1;
    uint64_t v2, v3;

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x8cc_32;
    if (v1 == a1->f0x8c8_32) {
        return;
    }
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = 0;
        do {
            if (*(uint32_u *)(((char *)((void *)a1)) + (v3 << 2) + 2256) == a2) {
                return;
            }
            v3 = v3 + 1;
        } while (v1 != v3);
        v2 = v1;
    }
    a1->f0x8cc_32 = v1 + 1;
    *(uint32_u *)(((char *)((void *)a1)) + (v2 << 2) + 2256) = a2;
    return;
}

void sub_143b7d1b0(void *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4;
    uint64_t local_320;
    uint8_t local_309[89];
    uint8_t local_2a1[89];
    uint8_t local_248[104];

    *(v256_u *)local_248 = v256(0, 0, 0, 0);
    *(uint64_u *)&local_248[48] = 0;
    *(uint8_t *)&local_248[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    *(uint32_u *)&local_248[88] = 109;
    v1 = *(uint64_u *)&g_14ab76f5c;
    *(uint128_t *)&local_248[32] = *(uint128_t *)a1;
    *(uint64_u *)&local_248[48] = 0x141f00000;
    *(uint128_u *)&local_248[72] = 0;
    *(uint128_u *)&local_248[60] = 0;
    *(uint32_u *)&local_248[64] = 8192;
    *(uint32_u *)&local_248[92] = 2;
    *(uint64_u *)&local_248[96] = v1;
    local_320 = (uint64_t)&g_1466dea50;
    v2 = (uint64_t)local_309 & 0xfffffffffffffff0;
    if (v2 != 0) {
        *(uint32_u *)v2 = a2;
        *(uint64_u *)(v2 + 8) = a3;
    }
    *(ptr_u *)&local_309[73] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_309[65] = (void *)sub_143b7d310;
    *(ptr_u *)&local_309[81] = (void *)sub_140004380;
    *(uint128_u *)&local_2a1[65] = 0;
    *(uint64_u *)&local_2a1[81] = 0;
    sub_145024b40(((struct s_140004850_16 *)(local_248)), &local_320);
    local_320 = (uint64_t)&g_1466dea50;
    v3 = *(uint64_u *)&local_2a1[81];
    if (v3 != 0) {
        ((fn_t)v3)((uint64_t)local_2a1 & 0xfffffffffffffff0);
    }
    v4 = *(uint64_u *)&local_309[81];
    if (v4 != 0) {
        ((fn_t)v4)(v2);
    }
    return;
}

int8_t sub_143b7d310(struct s_143b7d310_0 *a1, struct s_143b7d310_1 *a2)
{
    struct s_143b7d310_32 *v1;
    struct s_143b7d310_33 *v2, *v4;
    uint32_t v3;

    v1 = (struct s_143b7d310_32 *)sub_144f93d60(a2->f0x24_32, ((void *)(a2->f0x28_64)), 45);
    if (v1 != NULL && v1->f0x18_32 == a1->f0x0_32) {
        v2 = (struct s_143b7d310_33 *)a1->f0x8_64;
        v3 = v2->f0x4_32;
        v2->f0x4_32 = v3 + 1;
        *(uint32_u *)(((char *)((void *)v2)) + ((uint64_t)v3 << 2) + 8) = a2->f0x14_32;
        v4 = (struct s_143b7d310_33 *)a1->f0x8_64;
        if (v4->f0x4_32 == v4->f0x0_32) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_143b7d370(struct s_143b7d370_0 *a1)
{
    struct s_1450caf90_0 *v1;
    struct s_143b7d370_32 *v2;
    uint64_t v3, v4, v5, v6, v9, v13;
    bool v7;
    uint32_t v8, v15;
    void *v10, *v11, *v14;
    struct s_144ef62d0_0 *v12;

    if (a1 != NULL) {
        v1 = (struct s_1450caf90_0 *)sub_143b7ac40(a1->f0x9c_32);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v11 = ((char *)(v10)) + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                ((struct class_14652e0f0 *)((struct class_14652e0f0 *)v11))->ctor(v1);
                v12 = (struct s_144ef62d0_0 *)sub_144e59150(a1->f0x9c_32);
                v13 = sub_144ef62d0(v12, 0);
                v14 = ((char *)(v11)) + 2152;
                v15 = *(uint32_u *)v14;
                if (__builtin_expect(!!((uint8_t)v13 == 0), 0)) {
                    if (v15 == 0x584093) {
                        return (uint64_t)v11;
                    }
                    *(uint32_u *)v14 = 0x584093;
                    return (uint64_t)v11;
                }
                if (v15 == 0x594217) {
                    return (uint64_t)v11;
                }
                *(uint32_u *)v14 = 0x594217;
                return (uint64_t)v11;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
    return 0;
}
