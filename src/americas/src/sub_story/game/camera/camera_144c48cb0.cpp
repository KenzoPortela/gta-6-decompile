#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_144c48cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/peds/peds_140005d90.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/system/system_14006d070.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1401ef860.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/renderer/renderer_140983660.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a9e210.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/audio/audio_140c92be0.h"
#include "americas/src/sub_story/game/peds/peds_141095fa0.h"
#include "americas/src/sub_story/game/task/ai_141abcea0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4540.h"
#include "americas/src/sub_story/game/audio/audio_141ca4bd0.h"
#include "americas/src/sub_story/game/stats/stats_141caad40.h"
#include "americas/src/sub_story/game/task/ai_141e27080.h"
#include "americas/src/sub_story/game/peds/peds_141fae8a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1421bac40.h"
#include "americas/src/sub_story/game/streaming/streaming_1423562d0.h"
#include "americas/src/sub_story/game/audio/audio_1425974b0.h"
#include "americas/src/sub_story/game/peds/peds_143049bd0.h"
#include "americas/src/sub_story/game/task/ai_14304bef0.h"
#include "americas/src/sub_story/game/task/ai_1449c19a0.h"
#include "americas/src/sub_story/game/renderer/renderer_144a9a220.h"
#include "americas/src/sub_story/game/task/ai_144b3dbe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144c48a60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144c48bd0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1a0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/camera/camera_1450cb0c0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/control/control_1453597d0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f00.h"
#include "americas/src/sub_story/game/audio/audio_14544ed30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/network/network_1458621d0.h"
#include "americas/src/sub_story/game/network/network_145862350.h"
#include "americas/src/sub_story/game/renderer/renderer_145b6aff0.h"

void class_146714230::vf40(struct s_14024b9a0_32 *a2, uint32_t a3)
{
    if (a3 == 1) {
        this->f0xb1_8 = 0;
        this->sub_144c48fb0(a2); return;
    }
    if (a3 != 0) {
        return;
    }
    this->sub_144c49920(); return;
}

void class_146714230::vf41(struct class_1463cd830 *a2, uint32_t a3)
{
    uint8_t v1, v6;
    struct s_144c48cd0_33 *v2;
    struct s_144c48cd0_32 *v3, *v5;
    struct s_144c48cd0_34 *v4;
    uint32_t v7;
    struct s_144c48cd0_36 *v8;
    uint64_t local_28;

    if (a3 != 1) {
        return;
    }
    v1 = this->f0xb0_8;
    if (v1 == 0) {
        v2 = (struct s_144c48cd0_33 *)this->f0xa8_64;
    } else {
        v2 = (struct s_144c48cd0_33 *)this->f0xa8_64;
        v3 = (struct s_144c48cd0_32 *)this->f0xa0_64;
        if ((uint8_t)sub_144c48f80(v3, v2) == 0) {
            this->f0xb1_8 = 1;
        }
    }
    if (__builtin_expect(!!(v2 != NULL && v2->f0x68_32 != 0), 0)) {
        v4 = (struct s_144c48cd0_34 *)v2->f0x20_64;
        if (v4 != NULL) {
            if ((v4->f0xd0_32 & 0x7ff) == 252) {
                if (this->f0xb1_8 == 0) {
                    this->sub_144c48fb0(((struct s_14024b9a0_32 *)(a2))); return;
                }
                return;
            }
        }
    }
    v5 = (struct s_144c48cd0_32 *)this->f0xa0_64;
    if (v5 == NULL) {
        v6 = 0;
    } else {
        v6 = (v5->f0xc0_8 & 2) == 0;
    }
    if (((v1 ^ 1) | v6) == 0) {
        v7 = *(uint32_u *)(this->f0x8_64 + 96);
        if (v7 != 0) {
            sub_140240750(a2, &local_28, v7, 1, 0);
            v8 = (struct s_144c48cd0_36 *)local_28;
            if (v8 != NULL) {
                if (((uint32_t (*)(FD_ANYARGS))VCALL(v8, 6))(v8)   == 5) {
                    sub_145228090(v8, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
                }
            }
        }
        this->f0xb0_8 = 0;
    }
    if (this->f0xb1_8 == 0) {
        this->sub_144c48fb0(((struct s_14024b9a0_32 *)(a2))); return;
    }
    return;
}

void class_146714230::vf42(uint64_t a2, uint32_t a3)
{
    if (a3 == 1) {
        this->sub_144c48e70(); return;
    }
    return;
}

uint64_t class_146714230::vf44()
{
    uint64_t v1, v2, v3, v4, v5;

    v1 = sub_14544ed30(16, 8);
    v2 = sub_14544ed30((uint32_t)v1, 32);
    v3 = sub_14544ed30((uint32_t)v2, 1);
    v4 = sub_14544ed30((uint32_t)v3, 4);
    v5 = sub_14544ed30((uint32_t)v4, 2);
    this->f0x80_32 = this->f0x80_32 | (uint32_t)v5;
    return sub_140c92be0(((struct class_146707380 *)(this)), 1);
}

__regs_t class_146714230::sub_144c48e70()
{
    struct s_144c48e70_32 *v1, *v2;
    struct class_1463bd850 *v3, *v4;
    uint128_t v5;
    struct s_144c48e70_33 *v6;
    struct s_145862320_0 *v7;
    uint64_t local_18;

    v1 = (struct s_144c48e70_32 *)this->f0xa0_64;
    if (v1 != NULL) {
        v1->f0x481_8 = 1;
        sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
        v2 = (struct s_144c48e70_32 *)this->f0xa0_64;
        if (v2 != NULL) {
            sub_1452dfd90(((struct s_1400016d0_33 *)(v2)), ((char *)((void *)this)) + 160);
        }
        this->f0xa0_64 = 0;
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        this->f0xb0_8 = 0;
    }
    v3 = (struct class_1463bd850 *)this->f0xa8_64;
    if (v3 != NULL) {
        sub_141098200(v3);
        if (this->f0xa8_64 != 0) {
            sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
            v4 = (struct class_1463bd850 *)this->f0xa8_64;
            if (v4 != NULL) {
                sub_1452dfd90(((struct s_1400016d0_33 *)(v4)), ((char *)((void *)this)) + 168);
            }
            this->f0xa8_64 = 0;
            sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
        }
        this->f0xb0_8 = 0;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_145227d00)(((char *)((void *)this)) + 80, &local_18,   &v5);
    v6 = (struct s_144c48e70_33 *)local_18;
    if (v6 == NULL) {
        return __regs(  (uint64_t)v6,   v5);
    }
    v6 = (struct s_144c48e70_33 *)sub_144eae890(v6->f0x110_32);
    if (v6 != NULL) {
        v6 = (struct s_144c48e70_33 *)sub_144da6540(*(uint32_u *)(((char *)((void *)v6)) + 156));
        if (v6 != NULL) {
            v7 = ((struct s_14006d0b0_0 *)(*(ptr_u *)(((char *)((void *)v6)) + 4224)));
            if (v7 != NULL) {
                return __tailcall(sub_145862320(v7, 2048));
            }
        }
    }
    return __regs(  (uint64_t)v6,   v5);
}

int8_t sub_144c48f80(struct s_144c48f80_0 *a1, struct class_1463bd850 *a2)
{
    uint64_t rax;

    if (a2 != NULL) {
        rax = (rax & 0xffffffffffffff00) | 1;
        if ((a2->f0xc0_8 & 2) == 0) {
            return rax;
        }
    }
    if (a1 == NULL) {
        return 0;
    }
    rax = (rax & 0xffffffffffffff00) | (uint8_t)((a1->f0xc0_8 & 2) == 0);
    return rax;
}

void class_146714230::sub_144c48fb0(struct s_14024b9a0_32 *a2)
{
    if (a2->f0x43c_32 - 6 <= 3) {
        if ((a2->f0x495_8 & 2) == 0) {
            if ((uint8_t)sub_144c48f80(((struct s_144c48cd0_32 *)(this->f0xa0_64)), ((struct class_1463bd850 *)(this->f0xa8_64))) != 0) {
                return;
            }
            this->sub_144c49020(); return;
        }
    }
    if ((uint8_t)sub_144c48f80(((struct s_144c48cd0_32 *)(this->f0xa0_64)), ((struct class_1463bd850 *)(this->f0xa8_64))) == 0) {
        return;
    }
    this->sub_144c48e70(); return;
}

void class_146714230::sub_144c49020()
{
    void *v1, *v2, *v18, *v19, *v35, *v36, *v45, *v46, *v57, *v69, *v70, *v71, *v77, *v80, *v92, *v93;
    struct s_144c49020_32 *v3;
    struct s_144c49020_33 *v4;
    struct s_144c49020_34 *v5;
    struct s_144c49020_35 *v6, *v94;
    float v7, v83;
    uint64_t v8, v9, v11, v12, v13, v14, v17, v28, v29, v30, v31, v34, v38, v39, v40, v41, v44, v50, v51,
        v52, v53, v56, v62, v63, v64, v67, v73, v85, v86, v87, v88, v91;
    struct s_144c49020_36 *v10;
    bool v15, v32, v42, v54, v65, v89;
    uint32_t v16, v33, v43, v55, v66, v74, v90, v95, v96;
    v256_t v20;
    struct s_1450caf90_0 *v21;
    uint128_t v22, v23, v24, v26;
    struct s_1450caf90_0 *v25;
    struct s_144c49020_37 *v27;
    struct s_144c49020_43 *v37;
    struct s_144c49020_44 *v47;
    struct s_145862350_0 *v48;
    struct s_144c49020_38 *v49;
    struct class_1463bd850 *v58, *v59, *v60;
    struct s_144c49020_39 *v61;
    uint8_t v68;
    struct s_144c49020_40 *v72;
    uint16_t v75, v76;
    struct s_1450cb0e0_0 *v78;
    struct s_1450cb0e0_0 *v79;
    struct s_144c49020_41 *v81;
    struct s_1408a52a0_0 *v82;
    struct s_144c49020_42 *v84;
    uint8_t local_268[40];
    uint8_t local_240[265];
    uint8_t local_128[16];
    uint8_t local_118[40];
    uint8_t local_f0[78];
    uint64_t local_a0;
    uint128_t local_98;
    uint128_t local_88;
    uint8_t local_78[21];

    v1 = ((char *)((void *)this)) + 80;
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_268);
    v2 = *(ptr_u *)local_268;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   == 2) {
        sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_268);
        v3 = ((struct s_14003d350_40 *)(*(ptr_u *)local_268));
        if (v3 == NULL) {
            return;
        }
        v4 = (struct s_144c49020_33 *)sub_144eae890(v3->f0x110_32);
        if (v4 == NULL) {
            return;
        }
        v5 = (struct s_144c49020_34 *)sub_144da10f0(v4->f0x9c_32);
        if (v5 == NULL) {
            return;
        }
        sub_144a9a410(((struct s_144a9a410_0 *)(local_268)));
        *(uint64_u *)local_268 = this->f0x98_64;
        v6 = (struct s_144c49020_35 *)this->f0x8_64;
        *(uint64_u *)&local_268[12] = v6->f0x40_64;
        *(uint32_u *)&local_268[24] = v6->f0x48_32;
        *(uint32_u *)&local_268[28] = v6->f0x4c_32;
        v7 = v6->f0x50_f32;
        if (v7 >= 0.0f) {
            *(uint8_t *)&local_240[77] = 1;
            *(float_u *)local_128 = v7;
            *(uint64_u *)&local_128[8] = 0x500000000;
            sub_1409c7a60(((struct s_140341340_1 *)(local_128)), v7);
            v8 = *(uint64_u *)&local_128[8];
            *(uint32_u *)&local_240[32] = *(uint32_u *)local_128;
            *(uint32_u *)&local_240[36] = 0x3f000000;
            *(uint64_u *)&local_240[40] = v8;
        }
        *(uint8_t *)&local_240[69] = v6->f0x54_8;
        v9 = sub_144c49900(v6->f0x3c_32);
        v10 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        *(uint32_u *)&local_268[20] = v9;
        v11 = v10->f0x20_64;
        for (;;) {
            if ((uint32_t)v11 == 0x1fffe) break;
            v12 = (uint64_t)(uint32_t)v11 << 2;
            v13 = (*(uint32_u *)(v10->f0x28_64 + v12) & 0x1ffff) | (v11 & 0xffffffff00000000);
            v14 = atomic_cas64((uint64_t)&v10->f0x20_64, v11, v13);
            v15 = v11 == v14;
            if (v11 != v14) {
                v11 = v15 ? v11 : v14;
            } else {
                v16 = atomic_add32((uint64_t)&v10->f0x10_32, 1);
                v17 = v10->f0x28_64 + v12;
                *(uint32_u *)v17 = *(uint32_u *)v17 | v10->f0x30_32;
                v18 = (void *)v10->f0x0_64;
                if (v18 == NULL) break;
                v19 = ((char *)(v18)) + v10->f0x8_32 * (uint32_t)v11;
                if (v10->f0x18_64 != 0) {
                    sub_14004c030(v10, v19);
                }
                v20 = *(v256_u *)local_268;
                v21 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_240));
                *(uint64_u *)&local_118[32] = *(uint64_u *)&local_268[32];
                *(v256_u *)local_118 = v20;
                *(ptr_u *)local_f0 = v21;
                if (v21 != NULL) {
                    sub_1450caf90(v21, local_f0);
                }
                v22 = *(uint128_t *)&local_240[8];
                v23 = *(uint128_u *)&local_240[32];
                v24 = *(uint128_u *)&local_240[48];
                v25 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_240[80]));
                *(uint64_u *)&local_f0[24] = *(uint64_u *)&local_240[24];
                *(uint128_t *)&local_f0[8] = v22;
                *(uint128_u *)&local_f0[32] = v23;
                v26 = *(uint128_u *)&local_240[62];
                *(uint128_u *)&local_f0[62] = v26;
                *(uint128_u *)&local_f0[48] = v24;
                local_a0 = (uint64_t)v25;
                if (v25 != NULL) {
                    sub_1450caf90(v25, &local_a0);
                }
                ((struct class_1466d8e00 *)((struct class_1466d8e00 *)v19))->ctor(((struct s_144b40130_1 *)(local_118)));
                this->f0xb0_8 = 1;
                v27 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab6c9b0));
                v28 = v27->f0x20_64;
                for (;;) {
                    if ((uint32_t)v28 != 0xfffffe) goto continue_144c492c2;
                    __trap("bp");
                continue_144c492c2:
                    v29 = (uint64_t)(uint32_t)v28 << 2;
                    v30 = (*(uint32_u *)(v27->f0x28_64 + v29) & 0xffffff) | (v28 & 0xffffffff00000000);
                    v31 = atomic_cas64((uint64_t)&v27->f0x20_64, v28, v30);
                    v32 = v28 == v31;
                    if (v28 == v31) {
                        v33 = atomic_add32((uint64_t)&v27->f0x10_32, 1);
                        v34 = v27->f0x28_64 + v29;
                        *(uint32_u *)v34 = *(uint32_u *)v34 | v27->f0x30_32;
                        v35 = (void *)v27->f0x0_64;
                        if (__builtin_expect(!!(v35 == NULL), 1)) {
                            __trap("bp");
                        }
                        v36 = ((char *)(v35)) + v27->f0x8_32 * (uint32_t)v28;
                        if (v27->f0x18_64 != 0) {
                            sub_14004c030(v27, v36);
                        }
                        sub_141abcea0(((struct s_141abcea0_0 *)(v36)));
                        sub_145b6aff0(((struct s_145b6b010_0 *)(v36)), v19, 1);
                        if (__builtin_expect(!!(*(uint8_t *)(this->f0x8_64 + 86) == 1), 0)) {
                            v37 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                            v38 = v37->f0x20_64;
                            for (;;) {
                                if ((uint32_t)v38 == 0x1fffe) break;
                                v39 = (uint64_t)(uint32_t)v38 << 2;
                                v40 = (*(uint32_u *)(v37->f0x28_64 + v39) & 0x1ffff) | (v38 & 0xffffffff00000000);
                                v41 = atomic_cas64((uint64_t)&v37->f0x20_64, v38, v40);
                                v42 = v38 == v41;
                                if (v38 == v41) {
                                    v43 = atomic_add32((uint64_t)&v37->f0x10_32, 1);
                                    v44 = v37->f0x28_64 + v39;
                                    *(uint32_u *)v44 = *(uint32_u *)v44 | v37->f0x30_32;
                                    v45 = (void *)v37->f0x0_64;
                                    if (v45 == NULL) break;
                                    v46 = ((char *)(v45)) + v37->f0x8_32 * (uint32_t)v38;
                                    if (v37->f0x18_64 != 0) {
                                        sub_14004c030(v37, v46);
                                    }
                                    ((struct class_1463bbf80 *)((struct class_1463bbf80 *)v46))->ctor(0xffffffff, 0, 1, 0);
                                    sub_145b6aff0(((struct s_145b6b010_0 *)(v36)), v46, 1);
                                    v47 = (struct s_144c49020_44 *)sub_144da6540(v4->f0x9c_32);
                                    if (v47 == NULL) goto L_b24;
                                    v48 = (struct s_145862350_0 *)v47->f0x1080_64;
                                    if (v48 == NULL) goto L_b24;
                                    sub_145862350(v48, 2048);
                                    goto L_b24;
                                }
                                v38 = v42 ? v38 : v41;
                            }
                            __trap("bp");
                        }
                    L_b24:
                        v49 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v50 = v49->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v50 == 0x1fffe) break;
                            v51 = (uint64_t)(uint32_t)v50 << 2;
                            v52 = (*(uint32_u *)(v49->f0x28_64 + v51) & 0x1ffff) | (v50 & 0xffffffff00000000);
                            v53 = atomic_cas64((uint64_t)&v49->f0x20_64, v50, v52);
                            v54 = v50 == v53;
                            if (v50 == v53) {
                                v55 = atomic_add32((uint64_t)&v49->f0x10_32, 1);
                                v56 = v49->f0x28_64 + v51;
                                *(uint32_u *)v56 = *(uint32_u *)v56 | v49->f0x30_32;
                                v57 = (void *)v49->f0x0_64;
                                if (v57 == NULL) break;
                                v58 = ((struct class_1463bd850 *)(((char *)(v57)) + v49->f0x8_32 * (uint32_t)v50));
                                if (v49->f0x18_64 != 0) {
                                    sub_14004c030(v49, v58);
                                }
                                ((struct class_1463bd850 *)(v58))->ctor_2(v36);
                                v59 = (struct class_1463bd850 *)this->f0xa8_64;
                                if (v59 != v58) {
                                    sub_140004b40(((struct s_140004b40_0 *)(&g_14abbf350)));
                                    v60 = (struct class_1463bd850 *)this->f0xa8_64;
                                    if (v60 != NULL) {
                                        sub_1452dfd90(((struct s_1400016d0_33 *)(v60)), ((char *)((void *)this)) + 168);
                                    }
                                    this->f0xa8_64 = (uint64_t)v58;
                                    if (v58 != NULL) {
                                        v61 = ((struct class_146628a10 *)(*(ptr_u *)&g_14abbf370));
                                        v62 = v61->f0x20_64;
                                        for (;;) {
                                            if ((uint32_t)v62 == -2) {
                                                __trap("bp");
                                            }
                                            v63 = *(uint32_u *)(v61->f0x0_64 + v61->f0x8_32 * (uint32_t)v62) | (v62 & 0xffffffff00000000);
                                            v64 = atomic_cas64((uint64_t)&v61->f0x20_64, v62, v63);
                                            v65 = v62 == v64;
                                            if (v62 != v64) {
                                                v62 = v65 ? v62 : v64;
                                            } else {
                                                break;
                                            }
                                        }
                                        v66 = atomic_add32((uint64_t)&v61->f0x10_32, 1);
                                        v67 = v61->f0x28_64 + ((uint32_t)v62 >> 3);
                                        v68 = atomic_or8(v67, (uint8_t)((uint32_t)1 << ((uint8_t)v62 & 7)));
                                        v69 = (void *)v61->f0x0_64;
                                        if (v69 == NULL) {
                                            __trap("bp");
                                        }
                                        v70 = ((char *)(v69)) + v61->f0x8_32 * (uint32_t)v62;
                                        if (v61->f0x18_64 != 0) {
                                            ((uint64_t (*)(FD_ANYARGS))sub_14004c030)(v61, v70, 1);
                                        }
                                        v71 = ((char *)((void *)v58)) + 8;
                                        sub_1450cb0c0(((struct s_140123730_33 *)(v70)), ((char *)((void *)this)) + 168, *(uint16_u *)v71);
                                        v72 = ((struct s_140019720_34 *)(*(ptr_u *)&g_14abbf370));
                                        v73 = v72->f0x0_64;
                                        v74 = v72->f0x8_32;
                                        v75 = ((uint64_t)v70 - v73) / v74;
                                        v76 = *(uint16_u *)v71;
                                        if (v76 != 0xffff) {
                                            *(uint16_u *)((((uint32_t)*(uint8_t *)(v72->f0x28_64 + ((uint32_t)v76 >> 3)) >> ((uint32_t)v76 & 7)) & 1 ? v73 + v74 * v76 : 0) + 8) = v75;
                                        }
                                        *(uint16_u *)v71 = v75;
                                    }
                                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14abbf350)));
                                    v59 = (struct class_1463bd850 *)this->f0xa8_64;
                                }
                                v77 = (void *)v5->f0x650_64;
                                VCALL(v77, 8)(v77, v59, 5, v5);
                                VCALL(&v5->f0x640_64, 5)(((char *)((void *)v5)) + 1600);
                                v78 = ((struct s_1400016d0_33 *)(*(ptr_u *)&local_240[80]));
                                if (v78 != NULL) {
                                    sub_1450cb0e0(v78, &local_240[80]);
                                }
                                *(uint64_u *)&local_240[80] = 0;
                                v79 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_240));
                                if (v79 == NULL) goto L_b49;
                                sub_1450cb0e0(v79, local_240);
                                goto L_b49;
                            }
                            v50 = v54 ? v50 : v53;
                        }
                        __trap("bp");
                    }
                    v28 = v32 ? v28 : v31;
                }
            }
        }
        __trap("bp");
    }
L_b49:
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_268);
    v80 = *(ptr_u *)local_268;
    if (((uint32_t (*)(FD_ANYARGS))VCALL(v80, 6))(v80)   != 3) {
        return;
    }
    sub_145227d00(((struct s_1403805c0_0 *)(v1)), local_268);
    v81 = ((struct s_14003d350_40 *)(*(ptr_u *)local_268));
    if (v81 == NULL) {
        return;
    }
    v82 = (struct s_1408a52a0_0 *)sub_140383930(v81->f0x110_32);
    if (v82 == NULL) {
        return;
    }
    *(uint32_u *)local_240 = 0;
    *(v256_u *)&local_268[8] = v256(0, 0, 0, 0);
    *(ptr_u *)local_268 = (void *)&g_146714218;
    *(uint128_t *)&local_240[8] = 0;
    *(uint32_u *)&local_240[24] = 0x104083;
    *(uint128_u *)&local_240[32] = 0;
    *(uint32_u *)&local_240[48] = 0;
    *(uint64_u *)&local_240[52] = 0xbf800000;
    *(uint8_t *)&local_240[60] = 0;
    *(v256_u *)&local_240[72] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[89] = v256(0, 0, 0, 0);
    *(uint128_u *)&local_240[128] = 0;
    *(uint8_t *)&local_240[144] = 0;
    *(uint128_t *)&local_240[152] = 0;
    *(uint32_u *)&local_240[168] = 0;
    *(uint64_u *)&local_240[172] = 0x42700000;
    *(uint8_t *)&local_240[180] = 0;
    *(uint128_t *)&local_240[184] = 0;
    *(uint32_u *)&local_240[204] = 0;
    *(v256_u *)&local_240[233] = v256(0, 0, 0, 0);
    *(v256_u *)&local_240[216] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_240[52] = 0x40800000;
    *(uint32_u *)&local_240[172] = 0x42700000;
    *(uint32_u *)&local_240[200] = 0x1ffff;
    local_98 = 0;
    local_88 = 0;
    if ((uint8_t)sub_144fdb1a0(&local_88, &local_98) == 0) {
        *(uint32_u *)&local_240[204] = 0;
    }
    *(uint128_t *)&local_240[232] = 0;
    *(uint128_t *)&local_240[88] = 0;
    v83 = *(float_u *)(this->f0x8_64 + 80);
    if (v83 >= 0.0f) {
        sub_1453e5f00(((struct s_14184df20_33 *)(local_268)), v83);
    }
    v84 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v85 = v84->f0x20_64;
    for (;;) {
        if ((uint32_t)v85 == 0x1fffe) break;
        v86 = (uint64_t)(uint32_t)v85 << 2;
        v87 = (*(uint32_u *)(v84->f0x28_64 + v86) & 0x1ffff) | (v85 & 0xffffffff00000000);
        v88 = atomic_cas64((uint64_t)&v84->f0x20_64, v85, v87);
        v89 = v85 == v88;
        if (v85 == v88) {
            v90 = atomic_add32((uint64_t)&v84->f0x10_32, 1);
            v91 = v84->f0x28_64 + v86;
            *(uint32_u *)v91 = *(uint32_u *)v91 | v84->f0x30_32;
            v92 = (void *)v84->f0x0_64;
            if (v92 == NULL) break;
            v93 = ((char *)(v92)) + v84->f0x8_32 * (uint32_t)v85;
            if (v84->f0x18_64 != 0) {
                sub_14004c030(v84, v93);
            }
            *(uint64_u *)local_78 = 0xf0000000e;
            *(uint64_u *)&local_78[8] = 0x500000005;
            *(uint32_u *)&local_78[16] = 1;
            *(uint8_t *)&local_78[20] = 0;
            v94 = (struct s_144c49020_35 *)this->f0x8_64;
            v95 = v94->f0x44_32;
            v96 = (uint32_t)sub_144c49900(v94->f0x3c_32);
            ((struct class_1466b7fc0 *)((struct class_1466b7fc0 *)v93))->ctor_2(this->f0x98_64, ((struct s_140fdecc0_1 *)(local_268)), v94->f0x40_32, v96, v95, 0, 0, ((uint64_t)(local_78)));
            *(ptr_u *)local_128 = v93;
            sub_140792ee0(((char *)((void *)this)) + 160, ((struct s_1400016d0_33 *)(v93)));
            this->f0xb0_8 = 1;
            sub_141ca4bd0(v82, local_128);
            return;
        }
        v85 = v89 ? v85 : v88;
    }
    __trap("bp");
}

int32_t sub_144c49900(uint32_t a1)
{
    return (a1 & 0xfffff) | ((a1 << 6) & 0x4000000);
}

uint64_t class_146714230::sub_144c49920()
{
    struct s_144c49920_33 *v1;
    void *v2;
    uint64_t v3;
    uint32_t v4, v7, v10;
    uint8_t v5;
    struct s_144c49920_35 *v6;
    v256_t v8;
    uint128_t v9;
    uint128_t local_f8;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint8_t local_d8[128];
    uint8_t local_58[32];

    v1 = (struct s_144c49920_33 *)this->f0x8_64;
    if (v1->f0x55_8 != 1) {
        return (uint64_t)v1;
    }
    v2 = ((char *)((void *)this)) + 80;
    v3 = *(uint64_u *)this->f0x98_64 + (uint64_t)v1->f0x40_32 * 80;
    v4 = *(uint32_u *)(v3 + 16);
    sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), &local_e0);
    sub_144c49ab0(&local_f8, local_e0, ((struct s_1403805c0_0 *)(v2)));
    v1 = (struct s_144c49920_33 *)sub_145228e00(((struct s_1403805c0_0 *)(v2)));
    if (v1 != NULL) {
        v5 = *(uint8_t *)(((char *)((void *)v1)) + 48);
        v6 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3))));
        v7 = (uint32_t)(((uint64_t)v1 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        *(uint32_u *)local_d8 = (((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000);
        v8 = *(v256_u *)(v3 + 12);
        *(v256_u *)&local_d8[16] = *(v256_u *)v3;
        *(v256_u *)&local_d8[28] = v8;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        *(uint64_u *)&local_d8[60] = *(uint64_u *)(v3 + 44);
        *(uint128_u *)&local_d8[68] = *(uint128_u *)(v3 + 52);
        v9 = local_f8;
        v10 = *(uint32_u *)(v3 + 68);
        *(ptr_u *)local_58 = local_d8;
        *(uint32_u *)&local_d8[84] = v10;
        *(uint32_u *)&local_d8[96] = v4;
        *(uint128_t *)&local_d8[112] = v9;
        *(ptr_u *)&local_58[8] = (void *)sub_144c49c00;
        *(ptr_u *)&local_58[16] = (void *)sub_144c49d30;
        *(ptr_u *)&local_58[24] = (void *)sub_140004380;
        sub_1453588a0(((struct class_1463cda20 *)(this->f0x48_64)), local_e8);
        v1 = (struct s_144c49920_33 *)sub_140242550(local_58);
    }
    return (uint64_t)v1;
}

void sub_144c49ab0(void *a1, uint64_t a2, struct s_1403805c0_0 *a3)
{
    struct s_144c49ab0_32 *v1;
    void *v2, *v8;
    struct s_144c49ab0_35 *v3;
    struct s_1401ef860_0 *v4;
    struct s_144c49ab0_33 *v5;
    uint32_t v6;
    struct s_140a9e210_0 *v7;
    uint128_t v9;
    uint8_t local_68[32];
    uint8_t local_40[16];

    v1 = (struct s_144c49ab0_32 *)sub_14503fab0(a3);
    if (v1 != NULL) {
        sub_145227d10(a3, local_68);
        v2 = *(ptr_u *)local_68;
        if (__builtin_expect(!!(((uint32_t (*)(FD_ANYARGS))VCALL(v2, 6))(v2)   != 3), 0)) {
            v3 = (struct s_144c49ab0_35 *)v1->f0x20_64;
            sub_144c49de0(a1, v3->f0x38_32, v3->f0x48_32); return;
        }
        v4 = (struct s_1401ef860_0 *)sub_1453597d0(((void *)(a2)), 0xffffffff);
        if (v4 != NULL) {
            sub_1403805c0(a3, local_68);
            v5 = (struct s_144c49ab0_33 *)sub_1401ef860(v4, local_68);
            if (v5 != NULL) {
                *(uint32_u *)local_40 = 0;
                *(uint64_u *)&local_40[8] = 0;
                sub_140092f40(((struct s_140092f40_0 *)(local_40)), 0xeb676ad, ((void *)(*(uint64_u *)(v5->f0x8_64 + 24))));
                v6 = *(uint32_u *)local_40;
                v7 = ((struct s_140005d90_0 *)(*(ptr_u *)&local_40[8]));
                if ((uint8_t)sub_14505bd10(v6, v7) != 0) {
                    v8 = (void *)sub_14503fab0(a3);
                    sub_14505bc80(v6, v7, local_68, ((struct class_146699e40 *)(VCALL(v8, 21)(v8))), 0);
                    v9 = v_shuffle32x4(0, *(uint128_u *)&local_68[16] ^ u128(0x8000000080000000, 0x8000000080000000), 0, 1, 6, 3);
                    *(uint128_t *)a1 = v9;
                    return;
                }
            }
        }
        v3 = (struct s_144c49ab0_35 *)v1->f0x20_64;
        sub_144c49de0(a1, v3->f0x38_32, v3->f0x48_32); return;
    }
    v9 = 0;
    *(uint128_t *)a1 = v9;
    return;
}

void sub_144c49c00(struct s_144c49c00_0 *a1)
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_144c49c00_32 *v3;
    void *v6, *v7, *v10;
    uint8_t v8;
    uint128_t v9;
    uint128_t local_18;

    v1 = a1->f0x0_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    v8 = *(uint8_t *)(((char *)(v7)) + 48);
    if (v8 == 3) {
        v9 = a1->f0x60_32;
        local_18 = v_fadd32x4(*(uint128_t *)(((char *)((void *)a1)) + 112), *(uint128_u *)(((char *)((void *)a1)) + 16));
        ((struct class_1462f7170 *)((struct class_1462f7170 *)v7))->vf76(&local_18, v9, 0, 1, 0, 1, 0, 0, 0, 1);
    } else if (v8 == 2) {
        local_18 = v_fadd32x4(*(uint128_t *)(((char *)((void *)a1)) + 112), *(uint128_u *)(((char *)((void *)a1)) + 16));
        v10 = *(ptr_u *)v7;
        VTCALL(v10, 76)(v7, &local_18, v10, 0, 1, 0, 1, 0, 1, 1, 1);
    }
    return;
}

void sub_144c49d30(struct s_144c49d30_0 *a1, struct s_144c49d30_1 *a2)
{
    v256_t v1;

    if (a1 == NULL) {
        return;
    }
    a1->f0x0_32 = a2->f0x0_32;
    v1 = *(v256_u *)(((char *)((void *)a2)) + 16);
    *(v256_u *)(((char *)((void *)a1)) + 28) = *(v256_u *)(((char *)((void *)a2)) + 28);
    *(v256_u *)(((char *)((void *)a1)) + 16) = v1;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        a1->f0x3c_64 = 0;
    }
    a1->f0x3c_64 = a2->f0x3c_64;
    *(uint128_u *)(((char *)((void *)a1)) + 68) = *(uint128_u *)(((char *)((void *)a2)) + 68);
    a1->f0x54_32 = a2->f0x54_32;
    *(v256_u *)(((char *)((void *)a1)) + 96) = *(v256_u *)(((char *)((void *)a2)) + 96);
    return;
}

void sub_144c49de0(void *a1, float a2, uint128_t a3)
{
    uint128_t v1;

    v1 = insert128(a3, as_u32((as_f32((uint32_t)a3) - a2) * 0.5f), 0, 32);
    *(uint128_t *)a1 = v_shuffle32x4(v1, v1, -1, -1, 4, -1);
    return;
}
