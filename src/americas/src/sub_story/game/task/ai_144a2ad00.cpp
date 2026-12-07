#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144a2ad00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/physics/physics_140090310.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140101490.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_14017c310.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/peds/peds_140512920.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/audio/audio_14087ac50.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/renderer/renderer_14089fde0.h"
#include "americas/src/sub_story/game/audio/audio_1408a0210.h"
#include "americas/src/sub_story/game/physics/physics_1408b6dc0.h"
#include "americas/src/sub_story/game/system/system_1408be9b0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140a42a50.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/text/text_140f1f4e0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/streaming/streaming_140fc2fc0.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_14123a7a0.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/peds/peds_1413a8250.h"
#include "americas/src/sub_story/game/network/network_1414e6900.h"
#include "americas/src/sub_story/game/script/script_14183b230.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/streaming/streaming_141980e20.h"
#include "americas/src/sub_story/game/peds/peds_1428125a0.h"
#include "americas/src/sub_story/game/peds/peds_142c8ce30.h"
#include "americas/src/sub_story/game/peds/peds_14304cce0.h"
#include "americas/src/sub_story/game/task/ai_143468ad0.h"
#include "americas/src/sub_story/game/frontend/frontend_143546770.h"
#include "americas/src/sub_story/game/task/ai_143626e20.h"
#include "americas/src/sub_story/game/stats/stats_143738250.h"
#include "americas/src/sub_story/game/camera/camera_1438cf430.h"
#include "americas/src/sub_story/game/peds/peds_143c96920.h"
#include "americas/src/sub_story/game/peds/peds_143c96950.h"
#include "americas/src/sub_story/game/peds/peds_143c969f0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/system/system_144e37130.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_144edcc50.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/peds/peds_145033df0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/camera/camera_1451585e0.h"
#include "americas/src/sub_story/game/camera/camera_145158630.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/camera/camera_1452a2430.h"
#include "americas/src/sub_story/game/peds/peds_1452a2530.h"
#include "americas/src/sub_story/game/peds/peds_1452a2590.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/script/script_1453c60b0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145813db0.h"
#include "americas/src/sub_story/game/camera/camera_1458860a0.h"
#include "americas/src/sub_story/game/script/script_14594d710.h"

struct class_1466c86c0 *class_1466c86c0::ctor(struct s_14048a690_39 *a2, uint8_t a3)
{
    void *v1;
    uint64_t v2, v3;

    ((struct class_1463fa7c0 *)((struct class_1463fa7c0 *)this))->ctor();
    v1 = ((char *)((void *)this)) + 272;
    this->vt = ((struct class_1466c86c0_vtbl *)((void *)&g_1466c86c0));
    *(uint128_t *)(((char *)((void *)this)) + 256) = 0;
    sub_145071840(((struct s_1400ff690_0 *)(v1)));
    *(uint128_t *)v1 = *(uint128_t *)a2;
    this->f0x11d_64 = a2->f0xd_64;
    sub_1453c60b0(((struct s_1400028d0_0 *)(((char *)((void *)this)) + 296)), ((struct s_1400028d0_0 *)(((char *)((void *)a2)) + 24)));
    this->f0x140_64 = a2->f0x30_64;
    *(uint128_t *)(((char *)((void *)this)) + 336) = 0;
    this->f0x160_8 = a3;
    *(uint128_u *)(((char *)((void *)this)) + 360) = 0;
    this->f0x178_32 = 0xffffffff;
    this->f0x180_64 = 0xffffffffffffffff;
    this->f0x188_32 = 0xffffffff;
    *(uint128_t *)(((char *)((void *)this)) + 400) = 0;
    this->f0x1a0_64 = 0x41700000;
    this->f0x1a8_32 = *(uint32_u *)&g_14a02d2e0;
    this->f0x1ac_32 = 0x40200000;
    this->f0x1b8_64 = 0xbf80000000000000;
    this->f0x1c0_8 = (this->f0x1c0_8 & 0xf8) | 4;
    ((struct class_1461bf888 *)((struct class_1461bf888 *)((uint64_t)this + 456)))->ctor_5();
    *(uint128_u *)(((char *)((void *)this)) + 600) = 0;
    this->f0x268_8 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x194;
    if ((*(uint8_t *)&g_14a955042 & 0x10) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a955040, 0x100000);
    }
    if ((*(uint8_t *)&g_14a9550c2 & 0x10) == 0) {
        v3 = atomic_or64((uint64_t)&g_14a9550c0, 0x100000);
    }
    return this;
}

struct class_1466c86c0 *class_1466c86c0::vf4()
{
    struct s_144a2ae60_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466c86c0 *v10;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((struct class_1466c86c0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466c86c0 *)(v10))->ctor(((struct s_14048a690_39 *)(((char *)((void *)this)) + 272)), this->f0x160_8);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

int8_t class_1466c86c0::vf21()
{
    uint32_t v1;
    struct s_144a2af10_32 *v2;
    uint64_t v3;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v1 <= 7) {
        if (((uint32_t)196 >> (v1 & 0x1f)) & 1) {
            v2 = (struct s_144a2af10_32 *)this->f0x10_64;
            if ((uint8_t)sub_1458860a0(v2) != 0) {
                v3 = ((uint64_t)(((char *)(sub_144e371c0(v2->f0x9c_32))) + 98));
                (void)(atomic_xchg8(v3, 1));
            }
        }
    }
    sub_144ecf9b0();
    return 1;
}

int32_t class_1466c86c0::vf27(uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    if ((int32_t)a2 >= 0) {
        if (a2 > 9) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a2bce0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a2bb90(this);
            return 0;
        case 1:
            if (a3 == 1) {
                sub_144a2bd80(this);
                return 0;
            }
            break;
        case 2:
            if (a3 == 2) {
                sub_144a2c250(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144a2be90(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a2bde0(this);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_144a2c670(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144a2c510(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a2c270(this);
            return 0;
        case 4:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a2c940(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a2c6e0(this);
            return 0;
        case 5:
            if (a3 == 1) {
                sub_144a2caf0(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a2ca00(this);
            return 0;
        case 6:
            if (a3 == 2) {
                sub_144a2cf20(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144a2cd10(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a2cb20(this);
            return 0;
        case 7:
            if (a3 == 2) {
                sub_144a2c250(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144a2d050(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a2cf70(this);
            return 0;
        case 8:
            if (a3 == 2) {
                v1 = 0;
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return v1;
            }
            if (a3 == 1) {
                sub_144a2d770(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a2d550(this);
            return 0;
        case 9:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        return 0;
    }
    v1 = 0;
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return v1;
}

int32_t class_1466c86c0::vf28()
{
    struct s_144a2b150_33 *v1;
    void *v2, *v16, *v19;
    struct s_144a2b150_34 *v3;
    uint32_t v4, v5, v8, v13, v17, v18, v20, v31, v39, v49;
    struct s_1408a04d0_0 *v6;
    uint64_t v7, v14, v21, v36, v50;
    struct s_144a2b150_35 *v9;
    struct s_144a2b150_36 *v10;
    struct s_144a2b150_37 *v11;
    struct s_144a2b150_38 *v12;
    struct s_144a2b150_45 *v15;
    uint128_t v22, v23, v24, v25, v26, v27, v28, v29, v32, v35, v40, v43, v51, v52, v54;
    struct s_144a2b150_39 *v30;
    float v33, v34, v41, v42, v44, v45, v47, v48, v53, v55;
    struct s_14017c310_0 *v37;
    struct s_144a2b150_40 *v38;
    struct s_144a2b150_41 *v46;
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    v1 = (struct s_144a2b150_33 *)this->f0x10_64;
    v2 = ((char *)((void *)this)) + 272;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v2))) == 0) {
        return 1;
    }
    v3 = (struct s_144a2b150_34 *)sub_144f200a0(this->f0x138_32);
    if (v3 == NULL) {
        return 1;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_144e52860(v4) == 0) {
        return 1;
    }
    v5 = v1->f0x9c_32;
    v6 = (struct s_1408a04d0_0 *)sub_140512920(v5);
    if (v6 == NULL) {
        return 1;
    }
    v7 = sub_144eb3780(v5);
    if (v7 != 0) {
        if (sub_144eb37f0(((void *)(v7 + 64))) != 0) {
            return 1;
        }
    }
    v8 = *(uint32_u *)&g_14abbef40;
    v9 = (struct s_144a2b150_35 *)sub_144da6540(v4);
    if (v9 == NULL) {
        v10 = NULL;
    } else {
        v10 = (struct s_144a2b150_36 *)v9->f0x10c8_64;
    }
    v11 = (struct s_144a2b150_37 *)sub_144da6540(v4);
    if (v11 != NULL) {
        v12 = (struct s_144a2b150_38 *)v11->f0x10b0_64;
        if (((v12 == NULL) | (v10 == NULL)) == 0) {
            v13 = v10->f0x14f0_32;
            v14 = (uint64_t)v13 & 0x1ffff;
            if (v14 != 0x1ffff) {
                v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
                if (v15 == NULL) {
                    v16 = (void *)v12->f0x4e0_64;
                } else {
                    v17 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
                    if (((v17 >> 17) & 0x3ff) != v13 >> 22) {
                        v16 = (void *)v12->f0x4e0_64;
                    } else {
                        v18 = v15->f0x30_32;
                        if ((v17 & v18) != v18) {
                            v16 = (void *)v12->f0x4e0_64;
                        } else {
                            v19 = (void *)v15->f0x0_64;
                            if (v19 == NULL) {
                                v16 = (void *)v12->f0x4e0_64;
                            } else {
                                v16 = ((char *)(v19)) + (uint32_t)v14 * v15->f0x8_32;
                            }
                        }
                    }
                }
            } else {
                v16 = (void *)v12->f0x4e0_64;
            }
            if (v16 == v1) {
                this->f0x17c_32 = v8;
            }
        }
    }
    v20 = (int32_t)(this->f0xd0_32 << 7) >> 25;
    if (v20 != 3 && v20 != 8) {
        if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v2))) != 0) {
            v21 = ((uint64_t)(sub_144d9f7c0(v1->f0x9c_32)));
            if (v21 != 0) {
                sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), local_128);
                local_e8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
                sub_144dc3790(&local_e8, &local_c8);
                v22 = v_fsub32x4(*(uint128_t *)local_128, local_c8);
                v23 = v_shuffle32x4(v_fmul32x4(v22, v22), 0, 0, 1, 2, 7);
                v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                v26 = rsqrtps(v25);
                v27 = v_fcmp_olt32x4(0, v25) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v26, v26), v25), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v26, v26), v22);
                v28 = atan2f(v27 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v27, v27, 1, 1, 7, 7));
                v29 = v_select32x4(insert128(v28, (uint32_t)-(int32_t)(as_f32((uint32_t)v28) <= 3.1415927f), 0, 32), v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= 3.1415927f + as_f32((uint32_t)v28)), v28, insert128(v28, as_u32(as_f32((uint32_t)v28) + 6.2831855f), 0, 32)), insert128(v28, as_u32(as_f32((uint32_t)v28) + -6.2831855f), 0, 32));
                v30 = (struct s_144a2b150_39 *)sub_145033e90(((void *)(v21)));
                v31 = v30->f0x10_32;
                local_f8 = *(uint128_t *)v30;
                ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_f8, v31, 1,   &v32);
                v33 = as_f32((uint32_t)v29) - as_f32((uint32_t)v32);
                v34 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v33), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                v35 = fmodf(v34 + v33, 6.2831855f);
                v36 = sub_144e6ea40(v1->f0x9c_32);
                if (v36 != 0) {
                    v37 = (struct s_14017c310_0 *)sub_144e6e9f0(((void *)(v36)));
                    v38 = (struct s_144a2b150_40 *)sub_144ecfea0(((void *)(v21)));
                    v39 = v38->f0x10_32;
                    local_108 = *(uint128_t *)v38;
                    ((__regs_t (*)(FD_ANYARGS))sub_144edcc50)(&local_108, v39, 1,   &v40);
                    v41 = as_f32((uint32_t)v29) - as_f32((uint32_t)v40);
                    v42 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v41), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
                    v43 = fmodf(v42 + v41, 6.2831855f);
                    v44 = as_f32((uint32_t)v43) - v42;
                    *(uint32_u *)local_128 = v_select32x4(insert128(v43, (uint32_t)-(int32_t)(v44 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v43, as_u32(v44), 0, 32));
                    sub_14017c310(v37, 0xdf267f20, local_128, 0x8000);
                }
                if (v20 != 6) {
                    v45 = as_f32((uint32_t)v35) - v34;
                    v46 = (struct s_144a2b150_41 *)this->f0x20_64;
                    v47 = as_f32((uint32_t)v_select32x4(insert128(v35, (uint32_t)-(int32_t)(v45 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v35, as_u32(v45), 0, 32)));
                    v48 = f32_max_x86(as_f32(as_u32(v47) ^ 0x80000000), v47);
                    if ((((v46 == NULL) | (this->f0x68_32 == 0)) != 0 || (v46->f0xd0_32 & 0x7ff) != 173) && v48 > *(float_u *)&g_14a02d288) {
                        sub_144a2b970(this);
                        ((void (*)(FD_ANYARGS))sub_143c96920)(v6, 3, 0.1f, 0);
                    }
                }
            }
        }
    }
    v49 = this->f0x184_32;
    if (((v8 <= v49) | ((int32_t)v49 < 0)) == 0) {
        this->f0x184_32 = 0xffffffff;
        this->f0x1c0_8 = this->f0x1c0_8 | 1;
    }
    v50 = sub_144fa1860(v1->f0x9c_32) + 3686;
    *(uint8_t *)v50 = *(uint8_t *)v50 | 4;
    if (this->f0x1b8_f32 > 0.0f) {
        if ((uint8_t)sub_144a2bb50(this->f0x138_32) != 0) {
            this->f0x1b8_32 = 0;
            return 0;
        }
        sub_144fa06a0(((struct s_1401013c0_1 *)(v2)), local_128);
        local_118 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_118, &local_d8);
        v51 = v_fsub32x4(*(uint128_t *)local_128, local_d8);
        v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
        v53 = this->f0x1a8_f32;
        v54 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
        if (v53 * v53 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v54, v54, 0, 2, 4, 6), v_shuffle32x4(v54, v54, 1, 3, 5, 7))) && (this->f0xd0_32 & 0x1fc0000) != 0x1c0000) {
            this->f0x1b8_32 = 0;
            return 0;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v55 = *(float_u *)&g_14a02d2a0 * *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
        sub_143c96950(v6, 3, f32_min_x86(v55, this->f0x1b8_f32));
        this->f0x1b8_f32 = f32_max_x86(this->f0x1b8_f32 - v55, 0.0f);
    }
    ((uint64_t (*)(FD_ANYARGS))sub_1408a04d0)(v6, 3, 0, 0);
    sub_143c969f0(((struct s_14014da20_52 *)(v6)));
    return 0;
}

int32_t class_1466c86c0::vf29()
{
    struct s_14123a7a0_0 *v1;
    uint128_t v2;
    float v3;

    v1 = (struct s_14123a7a0_0 *)sub_140512920(*(uint32_u *)(this->f0x10_64 + 156));
    if (v1 != NULL) {
        v2 = sub_145158630(v1, 3, 0);
        v3 = *(float_u *)&g_14a02d2a4;
        if (v3 > as_f32((uint32_t)v2)) {
            ((uint64_t (*)(FD_ANYARGS))sub_14123a7a0)(v1, 3, v3, 0);
        }
    }
    return 0;
}

uint64_t class_1466c86c0::vf31()
{
    struct s_144a2b7a0_32 *v1;
    uint64_t v2, v9;
    struct s_144a2b7a0_34 *v3;
    struct s_144a2b7a0_35 *v4;
    uint32_t v5, v7;
    struct s_144a2b7a0_36 *v6;
    struct s_1408a04d0_0 *v8;

    v1 = (struct s_144a2b7a0_32 *)this->f0x10_64;
    v2 = sub_144ef6280(v1->f0x9c_32) + 45;
    *(uint8_t *)v2 = *(uint8_t *)v2 & 0xdf;
    sub_14541a710(v1->f0x9c_32, ((char *)((void *)this)) + 376, 0);
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 272))) != 0) {
        v3 = (struct s_144a2b7a0_34 *)sub_144f200a0(this->f0x138_32);
        if (v3 != NULL) {
            v4 = (struct s_144a2b7a0_35 *)sub_144da6540(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_14594d710(*(uint32_u *)((v4->f0x8_64 & 0xfffffffffffffff0) + 156), 3);
            }
        }
    }
    v5 = v1->f0x9c_32;
    v6 = (struct s_144a2b7a0_36 *)sub_144fab120(v5);
    if (v6 == NULL) {
        v7 = v5;
    } else {
        v6->f0x131_8 = 0;
        v7 = v1->f0x9c_32;
    }
    v8 = (struct s_1408a04d0_0 *)sub_140512920(v7);
    if (v8 != NULL) {
        ((uint64_t (*)(FD_ANYARGS))sub_1408a04d0)(v8, 3, (__clobbered_r8 & 0xffffffffffffff00) | 1, 0);
        sub_143c969f0(((struct s_14014da20_52 *)(v8)));
        v7 = v1->f0x9c_32;
    }
    v9 = sub_144e6ea40(v7);
    if (v9 != 0) {
        sub_1400b25e0(((struct s_14004d4a0_0 *)(sub_144e6e9f0(((void *)(v9))))), 0xdf267f20);
    }
    return sub_144a2b8a0(v1);
}

uint64_t sub_144a2b8a0(void *a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a02d410)));
    sub_144a2b8d0(((uint64_t)(a1)));
    return ((uint64_t)(sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a02d410)))));
}

void sub_144a2b8d0(uint64_t a1)
{
    int32_t v1;
    uint64_t v2, v3, v4, v5;
    void *v6;

    v1 = (uint32_t)sub_144a2b930(((void *)(a1)));
    if (v1 != -1) {
        v2 = (int64_t)*(int32_u *)&g_14a02d3e0 - 1;
        *(uint32_u *)&g_14a02d3e0 = v2;
        v3 = v2 * 24;
        v4 = v3 + (uint64_t)g_14a02d320;
        v5 = (int64_t)v1 * 24;
        v6 = ((char *)((void *)g_14a02d320)) + v5;
        if ((uint32_t)v2 != (uint32_t)v1) {
            sub_14546b690(v6, ((struct s_1400016d0_33 *)(*(uint64_u *)v4)));
        }
        *(uint128_u *)(g_14a02d328 + v5) = *(uint128_u *)(g_14a02d328 + v3);
    }
    return;
}

int32_t sub_144a2b930(void *a1)
{
    uint32_t v1;
    int32_t v2;
    void *v3;
    uint64_t v4;

    if (a1 == NULL) {
        v1 = 0xffffffff;
    } else {
        v2 = *(uint32_u *)&g_14a02d3e0;
        if (v2 < 1) {
            v1 = 0xffffffff;
        } else {
            v3 = (void *)&g_14a02d320;
            v1 = 0xffffffff;
            v4 = 0;
            do {
                v1 = *(uint64_u *)v3 == (uint64_t)a1 ? (uint32_t)v4 : v1;
                v4 = v4 + 1;
                v3 = ((char *)(v3)) + 24;
            } while ((uint64_t)v2 != v4);
        }
    }
    return v1;
}

void sub_144a2b970(struct class_1466c86c0 *a1)
{
    struct s_14529f360_0 *v1;
    struct s_145224ba0_1 *v2;
    void *v3;
    uint64_t v4;
    uint128_t v5, v6;
    float v7;
    uint8_t local_508[20];
    uint8_t local_4e8[164];
    uint8_t local_438[144];
    uint8_t local_3a8[864];

    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 272))) == 0) {
        return;
    }
    v2 = (struct s_145224ba0_1 *)sub_144f200a0(a1->f0x138_32);
    if (((v2 == NULL) | (v1 == NULL)) == 0) {
        v3 = ((char *)((void *)a1)) + 456;
        if ((uint8_t)sub_1451565c0(a1->f0x208_32, a1->f0x220_32) != 0) {
            if ((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(v3))) == 0) {
                return;
            }
        }
        *(ptr_u *)local_508 = (void *)&g_1466e16e8;
        sub_14087ac50(((struct class_1464029b0 *)(local_4e8)));
        *(ptr_u *)local_508 = (void *)&g_1466e16e8;
        *(uint32_u *)&local_508[16] = 0x471c4000;
        sub_1411f2c10(((struct class_1464029b0 *)(local_4e8)));
        v4 = *(uint64_u *)&g_14a955128;
        *(uint8_t *)&local_4e8[112] = 0;
        *(uint64_u *)&local_4e8[136] = v4;
        *(uint64_u *)&local_4e8[120] = 0;
        *(uint32_u *)&local_4e8[160] = 0xbf800000;
        *(uint32_u *)&local_4e8[152] = 0;
        sub_14087ac80(((struct class_1466e16d8 *)(local_508)), 0);
        sub_141980e20(((struct class_1466e16d8 *)(local_508)), v2);
        sub_14087ac80(((struct class_1466e16d8 *)(local_508)), 0);
        sub_14125bcc0(((struct class_1466e16d8 *)(local_508)), *(uint32_u *)&g_14a02d288);
        v5 = (uint128_t)as_u32(1.0f / *(float_u *)&g_14a02d288);
        v6 = v_fmul32x4((uint128_t)*(uint64_u *)&g_14a02d280, v_shuffle32x4(v5, v5, 0, 0, 0, 0));
        v7 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7))) * 0.5f;
        sub_14092a020(((struct class_1466e16d8 *)(local_508)), v7);
        ((struct class_1466e16e8 *)(local_508))->sub_1403f4270(v7 - as_f32((uint32_t)v6));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor_8(((struct s_140003340_34 *)(local_508)), 0);
        sub_140f20540(v1, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
        sub_140f20b70(((struct class_1461bf888 *)(v3)), ((struct class_1461bf888 *)(local_438)));
        ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
    }
    return;
}

int8_t sub_144a2bb50(uint32_t a1)
{
    struct s_144a2bb50_32 *v1;
    struct s_144a2bb50_33 *v2;

    v1 = (struct s_144a2bb50_32 *)sub_144f200a0(a1);
    if (v1 != NULL) {
        v2 = (struct s_144a2bb50_33 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v2 != NULL) {
            if (v2->f0x14a0_f32 > 1.501f) {
                return 1;
            }
        }
    }
    return 0;
}

void sub_144a2bb90(struct class_1466c86c0 *a1)
{
    struct s_144a2bb90_32 *v1;
    uint32_t v2;
    struct s_144a2bb90_33 *v3;
    struct s_1408a04d0_0 *v4;
    struct s_144a2bb90_34 *v5;
    uint128_t v6, v7, v8;
    float v9, v10;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_144a2bb90_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    v3 = (struct s_144a2bb90_33 *)sub_144ef6280(v2);
    v4 = (struct s_1408a04d0_0 *)sub_140512920(v2);
    ((uint64_t (*)(FD_ANYARGS))sub_1408a04d0)(v4, 3, 0, 0);
    v3->f0x2d_8 = v3->f0x2d_8 | 0x20;
    v5 = (struct s_144a2bb90_34 *)sub_144fab120(v1->f0x9c_32);
    if (v5 != NULL) {
        v5->f0x131_8 = 1;
    }
    a1->f0x1a8_32 = (uint32_t)sub_144a2d9f0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    sub_144a2dce0(v1);
    sub_144a2da30(a1);
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 272)), &local_38);
    local_58 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_58, &local_48);
    v6 = v_fsub32x4(local_38, local_48);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    v10 = as_f32(rsqrtss(as_u32(v9)));
    a1->f0x1a4_32 = (uint32_t)-(int32_t)(1.1754944e-38f <= v9) & as_u32(f32_fma(f32_fma(v10 * v10 * v9, -0.5f, 0.5f), v10, v10) * v9);
    sub_14123a7a0(v4, 3, 0.5f);
    if (a1->f0x160_8 != 1) {
        return;
    }
    sub_144a2dd10(v1); return;
}

void sub_144a2bce0(struct class_1466c86c0 *a1)
{
    struct s_144a2bce0_32 *v1;
    struct s_144a2bce0_34 *v2;
    uint64_t v3, v5;
    uint32_t v4, v6;

    v1 = (struct s_144a2bce0_32 *)sub_144f200a0(a1->f0x138_32);
    v2 = (struct s_144a2bce0_34 *)sub_144fab120(*(uint32_u *)(a1->f0x10_64 + 156));
    v3 = sub_144f3aef0(v1->f0x9c_32);
    if (v3 == 0) {
        v4 = 2;
    } else {
        v5 = sub_1450e52e0(((void *)(v3 + 16)), 131);
        v6 = *(uint32_u *)&g_14abbef40;
        if (v6 - (uint32_t)v5 > 0x752f) {
            v4 = 2;
        } else {
            a1->f0x190_32 = v6;
            v2->f0x100_32 = v2->f0x100_32 + 1;
            a1->f0x1bc_32 = 0x3e99999a;
            v4 = 3;
        }
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v4);
    a1->f0x198_32 = v2->f0x100_32;
    return;
}

void sub_144a2bd80(struct class_1466c86c0 *a1)
{
    struct s_144a2bd80_32 *v1;
    struct s_144a2bd80_33 *v2;

    v1 = (struct s_144a2bd80_32 *)a1->f0x10_64;
    sub_144a2dce0(v1);
    if (a1->f0x160_8 == 1) {
        sub_144a2dd10(v1);
    }
    v2 = (struct s_144a2bd80_33 *)sub_144fab120(v1->f0x9c_32);
    if (v2 != NULL) {
        v2->f0x131_8 = 1;
    }
    a1->f0x198_32 = a1->f0x198_32 + 1;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint32_t)((int32_t)a1->f0xd0_32 >> 25)); return;
}

void sub_144a2bde0(struct class_1466c86c0 *a1)
{
    struct s_1452a2530_0 *v1;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    v1 = (struct s_1452a2530_0 *)a1->f0x10_64;
    sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
    *(uint32_u *)&local_428[144] = 0x22fbeafc;
    sub_140fc3930(((struct s_1400ff690_0 *)(local_428)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 272)));
    sub_14048acc0(((struct s_14048acc0_0 *)(local_288)), 0, 72, ((struct s_14048acc0_3 *)(local_428)), 1);
    sub_1452a2530(v1, ((char *)((void *)a1)) + 376, ((struct s_1401013c0_1 *)(local_288)), 1);
    sub_1452a2430(local_100);
    sub_1452a2430(local_2a0);
    return;
}

void sub_144a2be90(struct class_1466c86c0 *a1)
{
    struct s_144a2be90_33 *v1;
    struct s_144a2be90_34 *v2;
    uint32_t v3, v14;
    uint128_t v4, v5, v6, v7, v13, v15, v16, v17, v18;
    float v8, v19, v20, v21;
    uint64_t v9, v11, v22;
    uint8_t v10;
    struct s_143c96920_0 *v12;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if ((uint8_t)sub_144a2d8f0(a1->f0x138_32) == 0) {
        v1 = (struct s_144a2be90_33 *)a1->f0x10_64;
        v2 = (struct s_144a2be90_34 *)sub_144fab120(v1->f0x9c_32);
        v3 = *(uint32_u *)&g_14abbef40;
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 272)), &local_58);
        local_78 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_78, &local_68);
        v4 = v_fsub32x4(local_58, local_68);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        v8 = *(float_u *)&g_14a02d290;
        if (!(as_f32((uint32_t)v7) > v8 * v8)) {
            if (v2->f0xec_32 == 0) {
                v9 = 9;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v9); return;
            }
            if ((uint8_t)sub_144a2d820(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x190_32, v7) != 0) {
                v9 = 4;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v9); return;
            }
            v10 = a1->f0x1c0_8;
            if ((v10 & 2) != 0) {
                a1->f0xca_8 = a1->f0xca_8 | 2;
                v9 = 7;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v9); return;
            }
            if ((v10 & 1) != 0) {
                a1->f0x1c0_8 = v10 & 0xfc;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 3);
            }
            v11 = sub_144a2bb50(a1->f0x138_32);
            v12 = (struct s_143c96920_0 *)sub_140512920(v1->f0x9c_32);
            if (v12 != NULL) {
                v13 = sub_145158630(v12, 3, 0);
                if (*(float_u *)&g_14a02d2dc > as_f32((uint32_t)v13)) {
                    if ((uint8_t)v11 == 0) {
                        v14 = *(uint32_u *)&g_14a02d2bc;
                        if (v3 - a1->f0x17c_32 > v14) {
                            if (v14 < (uint32_t)f32_to_i64_trunc(a1->f0xd4_f32 * 1000.0f)) {
                                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                                    sub_1455db994();
                                }
                                v15 = (uint128_t)as_u32(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768) * 5.0f);
                                v16 = insert128(v15, as_u32(as_f32((uint32_t)v15) * *(float_u *)&g_14a02d298), 0, 32);
                                goto L_b28;
                            }
                        }
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        v16 = (uint128_t)as_u32(*(float_u *)&g_14a02d298 * *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768));
                    } else {
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
                            v17 = (uint128_t)as_u32(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768) * 15.0f);
                        } else {
                            sub_1455db994();
                            v17 = (uint128_t)as_u32(*(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768) * 15.0f);
                        }
                        v16 = insert128(v17, as_u32(as_f32((uint32_t)v17) * *(float_u *)&g_14a02d298), 0, 32);
                    }
                L_b28:
                    ((void (*)(FD_ANYARGS))sub_143c96920)(v12, 3, v16, 0);
                    if ((uint8_t)sub_144a2dc90(v1) != 0) {
                        v9 = 3;
                        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v9); return;
                    }
                    v18 = sub_145158630(v12, 3, 0);
                    v19 = f32_max_x86(a1->f0x1a8_f32, *(float_u *)&g_14a02d2d8);
                    if (!((double)as_f32((uint32_t)v18) > 0.65)) {
                        v20 = v19 + a1->f0x1ac_f32;
                        if (!(v20 * v20 > as_f32((uint32_t)v7))) {
                            return;
                        }
                    }
                    v21 = *(float_u *)(g_14a02d2e8 + ((uint64_t)!(v19 * v19 > as_f32((uint32_t)v7)) << 2));
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        ((void (*)(FD_ANYARGS))sub_1455db994)(112);
                    }
                    ((void (*)(FD_ANYARGS))sub_143c96920)(v12, 3, v21 * *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768) * *(float_u *)&g_14a02d298, 0); return;
                }
            }
            v22 = sub_1458860a0(v1);
            if (((uint8_t)v11 | ((uint8_t)v22 ^ 1) | ((0.0f >= a1->f0xd4_f32) & ((a1->f0xd0_32 & 0xfe000000) == 0x6000000))) != 0) {
                v9 = 3;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v9); return;
            }
            v9 = 6;
            sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v9); return;
        }
        v2->f0x100_32 = v2->f0x100_32 + 1;
        v9 = 9;
    } else {
        v9 = 8;
    }
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v9); return;
}

void sub_144a2c250(struct class_1466c86c0 *a1)
{
    sub_14541a710(*(uint32_u *)(a1->f0x10_64 + 156), ((char *)((void *)a1)) + 376, 0); return;
}

void sub_144a2c270(struct class_1466c86c0 *a1)
{
    uint128_t v1;
    uint64_t v2, v8, v9, v10, v11, v14, v18, v20, v21, v22, v23, v26, v28, v29;
    bool v3, v12, v24;
    struct s_144a2c270_33 *v4;
    struct s_144a2c270_34 *v5;
    struct s_144a2c270_32 *v6;
    struct s_144a2c270_36 *v7;
    uint32_t v13, v25;
    void *v15, *v27;
    struct class_146404bd0 *v16;
    float v17;
    struct s_144a2c270_35 *v19;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[64];

    a1->f0x198_32 = a1->f0x198_32 + 1;
    a1->f0x1a8_32 = (uint32_t)sub_144a2d9f0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    a1->f0x1c0_8 = a1->f0x1c0_8 & 0xfd;
    ((__regs_t (*)(FD_ANYARGS))sub_144a2d9a0)(a1->f0x10_64,   &v1);
    if (a1->f0x198_32 > (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v1) * (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a02d294)) {
        return;
    }
    v2 = (uint64_t)a1 + 272;
    v3 = (uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v2))) == 0;
    if (!v3) {
        v4 = (struct s_144a2c270_33 *)sub_144f200a0(a1->f0x138_32);
        if (v4 != NULL) {
            v5 = (struct s_144a2c270_34 *)sub_144da6540(v4->f0x9c_32);
            if (v5 != NULL) {
                sub_14594d710(*(uint32_u *)((v5->f0x8_64 & 0xfffffffffffffff0) + 156), 3);
            }
        }
    }
    v6 = (struct s_144a2c270_32 *)a1->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_145813db0)(sub_140512920(v6->f0x9c_32), 3, 0);
    if (v3) {
        local_88 = *(uint128_t *)(((char *)((void *)v6)) + 112);
        sub_144dc3790(&local_88, local_78);
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_68)), local_78);
        v7 = ((struct s_144a2c270_36 *)(*(ptr_u *)&g_14ab56668));
        v8 = v7->f0x20_64;
        for (;;) {
            if ((uint32_t)v8 == 0x1fffe) {
                __trap("bp");
            }
            v9 = (uint64_t)(uint32_t)v8 << 2;
            v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
            v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
            v12 = v8 == v11;
            if (v8 != v11) {
                v8 = v12 ? v8 : v11;
            } else {
                break;
            }
        }
        v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
        v14 = v7->f0x28_64 + v9;
        *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
        v15 = (void *)v7->f0x0_64;
        if (v15 == NULL) {
            __trap("bp");
        }
        v16 = ((struct class_146404bd0 *)(((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8));
        if (v7->f0x18_64 != 0) {
            sub_14004c030(((struct class_146628a10 *)(v7)), v16);
        }
        v17 = a1->f0x1a0_f32;
        v18 = *(uint64_u *)&g_146df5b88;
        v2 = (uint64_t)local_68;
    } else {
        v19 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v20 = v19->f0x20_64;
        for (;;) {
            if ((uint32_t)v20 == 0x1fffe) {
                __trap("bp");
            }
            v21 = (uint64_t)(uint32_t)v20 << 2;
            v22 = (*(uint32_u *)(v19->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000);
            v23 = atomic_cas64((uint64_t)&v19->f0x20_64, v20, v22);
            v24 = v20 == v23;
            if (v20 != v23) {
                v20 = v24 ? v20 : v23;
            } else {
                break;
            }
        }
        v25 = atomic_add32((uint64_t)&v19->f0x10_32, 1);
        v26 = v19->f0x28_64 + v21;
        *(uint32_u *)v26 = *(uint32_u *)v26 | v19->f0x30_32;
        v27 = (void *)v19->f0x0_64;
        if (v27 == NULL) {
            __trap("bp");
        }
        v16 = ((struct class_146404bd0 *)(((char *)(v27)) + v19->f0x8_32 * (uint32_t)v20));
        if (v19->f0x18_64 != 0) {
            sub_14004c030(v19, v16);
        }
        v17 = a1->f0x1a0_f32;
        v18 = *(uint64_u *)&g_146df5b88;
    }
    v28 = (uint64_t)(uint32_t)v18 * 0x5cdcfaa7 + (v18 >> 32);
    *(uint64_u *)&g_146df5b88 = v28;
    ((struct class_146404bd0 *)(v16))->ctor(((struct s_1401013c0_1 *)(v2)), insert128(__clobbered_xmm2, as_u32(f32_fma((float)(int32_t)((uint32_t)v28 & 0x7fff), 6.103702e-5f, v17 + -1.0f)), 0, 32), 0xffffffff);
    sub_140d16ee0(v16, 14);
    v29 = v16->f0x7b8_64;
    if (!((v29 >> 40) & 1)) {
        v16->f0x7b8_64 = v29 | 0x10000000000;
    }
    sub_144a2d8a0(v6, 1);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v16)), 0);
    return;
}

void sub_144a2c510(struct class_1466c86c0 *a1)
{
    uint128_t v1, v4, v5, v6, v7, v9;
    uint32_t v2;
    struct s_144a2c510_32 *v3;
    uint64_t v8;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;

    ((__regs_t (*)(FD_ANYARGS))sub_144a2d9a0)(a1->f0x10_64,   &v1);
    if (a1->f0x198_32 > (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)v1) * (float)(int64_t)(uint64_t)*(uint32_u *)&g_14a02d294)) {
        v2 = 8;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = (struct s_144a2c510_32 *)a1->f0x10_64;
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 272)), &local_48);
    local_68 = *(uint128_t *)(((char *)((void *)v3)) + 112);
    sub_144dc3790(&local_68, &local_58);
    v4 = v_fsub32x4(local_48, local_58);
    v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    v8 = sub_144a2bb50(a1->f0x138_32);
    if (225.0f > as_f32((uint32_t)v7) && (uint8_t)v8 != 0) {
        v2 = 8;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    if ((uint8_t)sub_144a2d820(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x190_32, v7) != 0) {
        v2 = 4;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v9 = sub_145158630(sub_1451585e0(v3->f0x9c_32), 3, 0);
    if (*(float_u *)&g_14a02d2a8 > as_f32((uint32_t)v9)) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 2);
    }
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 207) == 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        return;
    }
    v2 = 2;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_144a2c670(struct class_1466c86c0 *a1)
{
    struct s_144a2c670_32 *v1;
    float v2;

    v1 = (struct s_144a2c670_32 *)a1->f0x10_64;
    sub_144a2d8a0(v1, 0);
    v2 = a1->f0x1bc_f32;
    if (v2 >= 0.0f) {
        ((uint64_t (*)(FD_ANYARGS))sub_14123a7a0)(sub_140512920(v1->f0x9c_32), 3, v2, 0);
        a1->f0x1bc_32 = 0xbf800000;
    }
    return;
}

void sub_144a2c6e0(struct class_1466c86c0 *a1)
{
    struct s_144a2c6e0_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v12, v19, v21;
    bool v6;
    uint32_t v7, v11, v15, v16, v18, v22, v23, v24, v27;
    void *v9, *v10, *v17;
    struct s_144a2c6e0_35 *v13;
    struct s_144a2c6e0_34 *v14;
    struct s_144a2c6e0_37 *v20;
    uint8_t v25;
    struct s_144a2c6e0_36 *v26;
    uint128_t local_48;
    uint128_t local_38;

    a1->f0x190_32 = *(uint32_u *)&g_14abbef40;
    ((void (*)(FD_ANYARGS))sub_145813db0)(sub_140512920(*(uint32_u *)(a1->f0x10_64 + 156)), 3, 0);
    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            local_38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            local_48 = 0;
            ((struct class_1463be8d0 *)((struct class_1463be8d0 *)v10))->ctor(7, 0, &local_48, 1, ((uint64_t)(&local_38)), 0x7f800000);
            *(uint8_t *)(((char *)(v10)) + 395) = 1;
            v11 = a1->f0x138_32;
            v12 = (uint64_t)v11 & 0x1ffff;
            if (v12 == 0x1ffff) {
                v13 = NULL;
            } else {
                v14 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v11 >> 17) & 0x1f) << 3))));
                if (v14 == NULL) {
                    v13 = NULL;
                } else {
                    v15 = v14->f0x30_32;
                    v16 = *(uint32_u *)(v14->f0x28_64 + (v12 << 2));
                    v13 = (struct s_144a2c6e0_35 *)((((v11 >> 22) ^ ((v16 >> 17) & 0x3ff)) | ((v16 & v15) ^ v15)) == 0 ? v14->f0x8_32 * (uint32_t)v12 + v14->f0x0_64 : 0);
                }
            }
            v17 = ((char *)(v10)) + 296;
            v18 = *(uint32_u *)v17;
            v19 = (uint64_t)v18 & 0x1ffff;
            if (v19 != 0x1ffff) {
                v20 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v18 >> 17) & 0x1f) << 3))));
                if (v20 == NULL) {
                    v21 = 0;
                } else {
                    v22 = v20->f0x30_32;
                    v23 = *(uint32_u *)(v20->f0x28_64 + (v19 << 2));
                    v21 = (((v18 >> 22) ^ ((v23 >> 17) & 0x3ff)) | ((v23 & v22) ^ v22)) == 0 ? v20->f0x8_32 * (uint32_t)v19 + v20->f0x0_64 : 0;
                }
            } else {
                v21 = 0;
            }
            if (v21 == (uint64_t)v13) {
                sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
            }
            if (v13 == NULL) {
                v24 = 0x1ffff;
            } else {
                v25 = v13->f0x30_8;
                v26 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v25 << 3))));
                v27 = (uint32_t)(((uint64_t)v13 - v26->f0x0_64) / v26->f0x8_32) & 0x1ffff;
                v24 = (((uint32_t)v25 & 0x1f) << 17) | v27 | ((*(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2)) << 5) & 0xffc00000);
            }
            *(uint32_u *)v17 = v24;
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0); return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144a2c940(struct class_1466c86c0 *a1)
{
    struct s_144a2c940_33 *v1;
    int32_t v2;
    uint64_t v3;
    struct s_14183b230_0 *v4;

    v1 = (struct s_144a2c940_33 *)sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if ((v1->f0x3c1_8 & 8) != 0) {
        v2 = v1->f0x3b8_32;
        if (v2 >= 1) {
            v3 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v3 << 2) + 850) << 16 == 0x8b0000) break;
                v3 = v3 + 1;
                if ((uint64_t)v2 == v3) goto L_b8;
            }
            v4 = (struct s_14183b230_0 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 139);
            if (v4 != NULL) {
                if ((uint8_t)sub_14183b230(v4) != 0) {
                    a1->f0x1a0_32 = *(uint32_u *)&g_14a02d2d0;
                    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 3); return;
                }
            }
        }
    }
L_b8:
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 173) == 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        return;
    }
    a1->f0x1a0_32 = *(uint32_u *)&g_14a02d2d0;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), 3); return;
}

void sub_144a2ca00(struct class_1466c86c0 *a1)
{
    struct s_144a2ca00_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9, *v10;
    uint128_t local_38;
    uint128_t local_28;

    v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = ((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            local_28 = u128(0x7f8000007f800000, 0x7f8000007f800000);
            local_38 = 0;
            ((struct class_1463be8d0 *)((struct class_1463be8d0 *)v10))->ctor(1, 0, &local_38, 1, ((uint64_t)(&local_28)), 0x7f800000);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
            a1->f0x170_32 = *(uint32_u *)&g_14abbef40;
            return;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

void sub_144a2caf0(struct class_1466c86c0 *a1)
{
    if ((a1->f0xca_8 & 1) != 0 || a1->f0x68_32 == 0 || a1->f0x20_64 == 0) {
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), (uint32_t)((int32_t)a1->f0xd0_32 >> 25)); return;
    }
    return;
}

void sub_144a2cb20(struct class_1466c86c0 *a1)
{
    struct s_14529f360_0 *v1;
    struct class_1465c1168 *v2;
    struct s_144a2cb20_33 *v3;
    uint64_t v4, v5, v6, v7, v10;
    bool v8;
    uint32_t v9;
    void *v11, *v12;
    uint8_t local_6e8[756];
    uint8_t local_388[144];
    uint8_t local_2f8[48];
    uint8_t local_2c8[144];
    uint8_t local_238[64];
    uint8_t local_1f8[450];

    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL) {
        ((struct class_1466cc9d0 *)((struct class_1466cc9d0 *)local_2f8))->ctor();
        *(uint16_u *)&local_1f8[448] = 0;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_6e8))->ctor_3();
        v2 = ((struct class_1465c1168 *)(*(ptr_u *)&local_6e8[72]));
        if (v2 != NULL) {
            v2->vt->vf0_deleting_dtor(v2, 1);
            *(uint64_u *)&local_6e8[72] = 0;
        }
        if (*(uint32_u *)&local_6e8[752] != 16) {
            *(uint32_u *)&local_6e8[752] = 16;
        }
        v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
        v4 = v3->f0x20_64;
        for (;;) {
            if ((uint32_t)v4 == 0xfffffe) break;
            v5 = (uint64_t)(uint32_t)v4 << 2;
            v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0xffffff) | (v4 & 0xffffffff00000000);
            v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
            v8 = v4 == v7;
            if (v4 == v7) {
                v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                v10 = v3->f0x28_64 + v5;
                *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                v11 = (void *)v3->f0x0_64;
                if (v11 == NULL) break;
                v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                if (v3->f0x18_64 != 0) {
                    sub_14004c030(v3, v12);
                }
                ((struct class_1465c1168 *)((struct class_1465c1168 *)v12))->ctor();
                *(ptr_u *)v12 = (void *)&g_1466cc9d0;
                memcpy(((char *)(v12)) + 48, local_2c8, 135);
                sub_145072400(((struct s_1400ff690_0 *)(((char *)(v12)) + 192)), ((struct s_1404e9720_34 *)(local_238)));
                memcpy(((char *)(v12)) + 256, local_1f8, 433);
                *(uint16_u *)(((char *)(v12)) + 704) = *(uint16_u *)&local_1f8[448];
                if (*(uint64_u *)&local_6e8[72] != (uint64_t)v12) {
                    *(ptr_u *)&local_6e8[72] = v12;
                    *(uint8_t *)&local_6e8[80] = 0;
                }
                sub_140f20540(v1, ((struct class_1461bf888 *)(local_388)), ((struct class_14641c458 *)(local_6e8)));
                sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 456)), ((struct class_1461bf888 *)(local_388)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_6e8))->dtor();
                goto L_b15;
            }
            v4 = v8 ? v4 : v7;
        }
        __trap("bp");
    }
L_b15:
    a1->f0x170_32 = *(uint32_u *)&g_14abbef40;
    a1->f0x19c_32 = 0;
    a1->f0x1b8_32 = 0;
    return;
}

void sub_144a2cd10(struct class_1466c86c0 *a1)
{
    uint32_t v1, v4, v5, v8;
    uint8_t v2, v7;
    uint64_t v3, v9, v10;
    struct s_144a2cd10_35 *v6;
    struct s_140f204e0_0 *v11;

    v1 = a1->f0x19c_32;
    if (v1 > 3) {
        v2 = 0;
    } else {
        switch ((uint64_t)v1) {
        case 0:
            if ((uint8_t)sub_144a2db30(a1, *(uint32_u *)&g_14a02d2f4, *(uint32_u *)&g_14a02d2f0) == 0) {
                v2 = 0;
            } else {
                a1->f0x180_32 = *(uint32_u *)&g_14abbef40;
                v3 = sub_144a2d920(a1);
                a1->f0x184_32 = (uint32_t)v3 + a1->f0x180_32;
                ((void (*)(FD_ANYARGS))sub_145813db0)(sub_140512920(*(uint32_u *)(a1->f0x10_64 + 156)), 3, 0);
                v2 = 0;
                a1->f0x19c_32 = a1->f0x19c_32 + 1;
            }
            break;
        case 1:
            v4 = a1->f0x184_32;
            if ((uint8_t)sub_144a2db30(a1, *(uint32_u *)&g_14a02d2fc, *(uint32_u *)&g_14a02d2f8) != 0) {
                a1->f0x19c_32 = a1->f0x19c_32 + 1;
            }
            if (v4 == -1) {
                v5 = 2;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
            }
            v2 = 0;
            break;
        case 2:
            if ((uint8_t)sub_144a2db30(a1, *(uint32_u *)&g_14a02d304, *(uint32_u *)&g_14a02d300) == 0) {
                v2 = 0;
            } else {
                v2 = a1->f0x184_32 != -1;
                a1->f0x19c_32 = a1->f0x19c_32 + 1;
            }
            break;
        case 3:
            v6 = ((struct s_144a2cd10_35 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156)) + 1632) + 32)));
            if (v6 == NULL) {
                v5 = 2;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
            }
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 47))(v6)   == 0 || (v6->f0xd0_32 & 0x7ff) != 183) {
                v5 = 2;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
            }
            if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v6->f0x266_8) == 0) {
                v5 = 2;
                sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
            }
            v2 = 0;
            break;
        default:
            __unreachable();
        }
    }
    v7 = a1->f0x1c0_8;
    if ((v7 & 1) != 0) {
        a1->f0x1c0_8 = v7 & 0xfe;
        v2 = 1;
    }
    v8 = *(uint32_u *)&g_14a02d2bc;
    if (*(uint32_u *)&g_14abbef40 - a1->f0x17c_32 > v8) {
        v2 = (v8 < (uint32_t)f32_to_i64_trunc(a1->f0xd4_f32 * 1000.0f)) | v2;
    }
    if ((uint8_t)sub_144a2bb50(a1->f0x138_32) == 0 && (v2 & 1) == 0) {
        return;
    }
    v9 = a1->f0x10_64 + 156;
    v10 = ((uint64_t)(((char *)(sub_144fab120(*(uint32_u *)v9))) + 256));
    *(uint32_u *)v10 = *(uint32_u *)v10 + 1;
    v11 = (struct s_140f204e0_0 *)sub_144dd79f0(*(uint32_u *)v9);
    if (v11 == NULL) {
        v5 = 3;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
    }
    sub_140f204e0(v11);
    v5 = 3;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
}

void sub_144a2cf20(struct class_1466c86c0 *a1)
{
    ((uint64_t (*)(FD_ANYARGS))sub_14123a7a0)(sub_140512920(*(uint32_u *)(a1->f0x10_64 + 156)), 3, 0.8f, 0);
    a1->f0x19c_32 = 0;
    sub_144a2da30(a1); return;
}

void sub_144a2cf70(struct class_1466c86c0 *a1)
{
    struct s_144a2cf70_32 *v1;
    struct s_14123a7a0_0 *v2;
    uint8_t local_428[148];
    uint8_t local_2a0[24];
    uint8_t local_288[392];
    uint8_t local_100[224];

    sub_1451ba480(((struct class_1463ca1c0 *)(a1)), 4);
    v1 = (struct s_144a2cf70_32 *)a1->f0x10_64;
    v2 = (struct s_14123a7a0_0 *)sub_140512920(v1->f0x9c_32);
    ((uint64_t (*)(FD_ANYARGS))sub_14123a7a0)(v2, 3, *(uint32_u *)&g_14a02d314, 0);
    sub_1452a2590(((struct s_1452a2590_0 *)(local_428)));
    *(uint32_u *)&local_428[144] = 0xa1de6818;
    sub_140fc3930(((struct s_1400ff690_0 *)(local_428)), ((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 272)));
    sub_14048acc0(((struct s_14048acc0_0 *)(local_288)), 0, 72, ((struct s_14048acc0_3 *)(local_428)), 1);
    sub_1452a2530(v1, ((char *)((void *)a1)) + 376, ((struct s_1401013c0_1 *)(local_288)), 1);
    a1->f0x188_32 = 0xffffffff;
    sub_1452a2430(local_100);
    sub_1452a2430(local_2a0);
    return;
}

void sub_144a2d050(struct class_1466c86c0 *a1)
{
    struct s_144a2d050_33 *v1;
    uint64_t v2, v10, v11, v12, v13, v16, v24, v29, v33, v41;
    struct s_14123a7a0_0 *v3;
    uint32_t v4, v15, v19, v22, v26, v30, v38;
    uint128_t v5, v6, v8, v34, v37;
    float v7, v32, v35;
    struct s_144a2d050_34 *v9;
    bool v14, v39, v40;
    void *v17, *v18;
    uint8_t v20, v31, v36, v42;
    struct s_144a2d050_35 *v21, *v27, *v28;
    int32_t v23;
    struct s_144a2d050_36 *v25;
    uint32_t local_ac;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    v1 = (struct s_144a2d050_33 *)a1->f0x10_64;
    if ((uint8_t)sub_144a2d8f0(a1->f0x138_32) != 0) {
        v2 = 8;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
    }
    v3 = (struct s_14123a7a0_0 *)((void * (*)(FD_ANYARGS))sub_140512920)(v1->f0x9c_32, 8);
    v4 = *(uint32_u *)&g_14abbef40;
    if ((a1->f0x1c0_8 & 4) != 0) {
        sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 272)), &local_68);
        local_a8 = *(uint128_t *)(((char *)((void *)v1)) + 112);
        sub_144dc3790(&local_a8, &local_78);
        v5 = v_fsub32x4(local_68, local_78);
        v6 = v_shuffle32x4(v_fmul32x4(v5, v5), 0, 0, 1, 2, 7);
        v7 = *(float_u *)&g_14a02d310;
        v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
        if (v7 * v7 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)))) {
            v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v10 = v9->f0x20_64;
            for (;;) {
                if ((uint32_t)v10 == 0x1fffe) break;
                v11 = (uint64_t)(uint32_t)v10 << 2;
                v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
                v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
                v14 = v10 == v13;
                if (v10 == v13) {
                    v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
                    v16 = v9->f0x28_64 + v11;
                    *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
                    v17 = (void *)v9->f0x0_64;
                    if (v17 == NULL) break;
                    v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
                    if (v9->f0x18_64 != 0) {
                        sub_14004c030(v9, v18);
                    }
                    local_88 = u128(0x7f8000007f800000, 0x7f8000007f800000);
                    local_98 = 0;
                    ((struct class_1463be8d0 *)((struct class_1463be8d0 *)v18))->ctor(1, 0, &local_98, 0, ((uint64_t)(&local_88)), 0x7f800000);
                    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v18)), 0);
                    a1->f0x170_32 = *(uint32_u *)&g_14abbef40;
                    sub_14123a7a0(v3, 3, 0.9f);
                    a1->f0x1b8_32 = 0;
                    a1->f0x188_32 = *(uint32_u *)&g_14a02d30c + v4;
                    a1->f0x1c0_8 = a1->f0x1c0_8 & 0xfb;
                    goto L_b11;
                }
                v10 = v14 ? v10 : v13;
            }
            __trap("bp");
        }
    }
L_b11:
    v19 = a1->f0x188_32;
    v20 = (v4 <= v19) | ((int32_t)v19 < 0);
    if (v20 != 0) {
        v21 = (struct s_144a2d050_35 *)(((uint64_t)v19 & 0xffffffffffffff00) | v20);
    } else {
        v21 = (struct s_144a2d050_35 *)sub_144f200a0(a1->f0x138_32);
        if (v21 != NULL) {
            v22 = v21->f0x9c_32;
            v21 = (struct s_144a2d050_35 *)sub_144da10f0(v22);
            if ((v21->f0x3c2_8 & 1) != 0) {
                v23 = v21->f0x3b8_32;
                if (v23 >= 1) {
                    v24 = 0;
                    for (;;) {
                        if ((uint32_t)*(uint16_u *)(((char *)((void *)v21)) + (v24 << 2) + 850) << 16 == 0x100000) break;
                        v24 = v24 + 1;
                        if ((uint64_t)v23 == v24) goto L_b28;
                    }
                    v21 = (struct s_144a2d050_35 *)sub_144eb7510(((struct class_146628a10 *)(v21->f0x650_64)), 16);
                    if (v21 != NULL) {
                        v25 = (struct s_144a2d050_36 *)sub_144d9f7c0(v22);
                        if (v25 != NULL) {
                            v26 = v25->f0x14_32;
                            v27 = (struct s_144a2d050_35 *)sub_144f14c70(v26, 0);
                            if ((uint8_t)(uint64_t)v27 == 0) {
                                v21 = v27;
                                goto L_b28;
                            }
                            v28 = (struct s_144a2d050_35 *)sub_144f87190(((uint64_t)v26 & 0xffffffffffffff00) | v25->f0xf45_8, 0);
                            if ((uint8_t)(uint64_t)v28 != 0) {
                                v21 = v28;
                                goto L_b28;
                            }
                        }
                        local_ac = 0;
                        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                            sub_1455db994();
                        }
                        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                            local_ac = 0;
                        }
                        sub_1438cf430(((struct s_1438cf430_0 *)(v21)), v1, &local_ac);
                        a1->f0x188_32 = 0xffffffff;
                        a1->f0x180_32 = *(uint32_u *)&g_14abbef40;
                        v29 = sub_144a2d920(a1);
                        v30 = (uint32_t)v29 + a1->f0x180_32;
                        a1->f0x184_32 = v30;
                        v21 = (struct s_144a2d050_35 *)(uint64_t)v30;
                    }
                }
            }
        }
    }
L_b28:
    v31 = a1->f0x1c0_8;
    if ((v31 & 1) == 0) {
        if (a1->f0x184_32 != -1) {
            return;
        }
        v32 = as_f32((uint32_t)sub_145158630(v3, 3, 0));
        if (v32 >= 0.95f) {
            a1->f0x180_32 = *(uint32_u *)&g_14abbef40;
            v33 = sub_144a2d920(a1);
            a1->f0x184_32 = (uint32_t)v33 + a1->f0x180_32;
        } else if (0.0f >= a1->f0x1b8_f32) {
            ((__regs_t (*)(FD_ANYARGS))sub_144a2d9a0)(a1->f0x10_64,   &v34);
            v35 = f32_min_x86(f32_max_x86(as_f32((uint32_t)v34), 0.0f), 1.0f);
            v36 = *(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8);
            if (v32 >= *(float_u *)&g_14a02d308) {
                v37 = insert128(0xc0400000, as_u32(f32_fma(v35, -3.0f, 5.0f)), 0, 32);
            } else {
                v37 = insert128(0xbfc00000, as_u32(f32_fma(v35, -1.5f, 2.0f)), 0, 32);
            }
            if (v36 == 0) {
                sub_1455db994();
            }
            ((void (*)(FD_ANYARGS))sub_143c96920)(v3, 3, insert128(v37, as_u32(as_f32((uint32_t)v37) * *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768) * *(float_u *)&g_14a02d298), 0, 32), 0);
        }
        v38 = *(uint32_u *)&g_14a02d2bc;
        v39 = v4 - a1->f0x17c_32 > v38;
        v40 = v38 < (uint32_t)f32_to_i64_trunc(a1->f0xd4_f32 * 1000.0f);
        v41 = sub_144a2bb50(a1->f0x138_32);
        if ((uint8_t)v41 == 0 && (v39 & v40) == 0) {
            return;
        }
        v42 = a1->f0x1c0_8;
    } else {
        v42 = v31 & 0xfe;
    }
    a1->f0x1c0_8 = v42 & 0xfd;
    a1->f0x1a8_32 = (uint32_t)sub_144a2d9f0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    a1->f0x1a0_32 = *(uint32_u *)&g_14a02d2c4;
    v2 = 3;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v2); return;
}

void sub_144a2d550(struct class_1466c86c0 *a1)
{
    uint64_t v1, v7, v8, v9, v10, v13, v19, v20, v21, v22, v25, v27;
    bool v2, v11, v23;
    struct s_144a2d550_32 *v3;
    struct s_144a2d550_33 *v4;
    struct s_144a2d550_34 *v5;
    struct s_144a2d550_36 *v6;
    uint32_t v12, v24;
    void *v14, *v26;
    struct class_146404bd0 *v15, *v17;
    uint128_t v16;
    struct s_144a2d550_35 *v18;
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[64];

    v1 = (uint64_t)a1 + 272;
    v2 = (uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v1))) == 0;
    if (!v2) {
        v3 = (struct s_144a2d550_32 *)sub_144f200a0(a1->f0x138_32);
        if (v3 != NULL) {
            v4 = (struct s_144a2d550_33 *)sub_144da6540(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_14594d710(*(uint32_u *)((v4->f0x8_64 & 0xfffffffffffffff0) + 156), 3);
            }
        }
    }
    v5 = (struct s_144a2d550_34 *)a1->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_145813db0)(sub_140512920(v5->f0x9c_32), 3, 0);
    if (v2) {
        local_88 = *(uint128_t *)(((char *)((void *)v5)) + 112);
        sub_144dc3790(&local_88, local_78);
        sub_14060d1c0(((struct s_14060d1c0_0 *)(local_68)), local_78);
        v6 = ((struct s_144a2c270_36 *)(*(ptr_u *)&g_14ab56668));
        v7 = v6->f0x20_64;
        for (;;) {
            if ((uint32_t)v7 == 0x1fffe) {
                __trap("bp");
            }
            v8 = (uint64_t)(uint32_t)v7 << 2;
            v9 = (*(uint32_u *)(v6->f0x28_64 + v8) & 0x1ffff) | (v7 & 0xffffffff00000000);
            v10 = atomic_cas64((uint64_t)&v6->f0x20_64, v7, v9);
            v11 = v7 == v10;
            if (v7 != v10) {
                v7 = v11 ? v7 : v10;
            } else {
                break;
            }
        }
        v12 = atomic_add32((uint64_t)&v6->f0x10_32, 1);
        v13 = v6->f0x28_64 + v8;
        *(uint32_u *)v13 = *(uint32_u *)v13 | v6->f0x30_32;
        v14 = (void *)v6->f0x0_64;
        if (v14 == NULL) {
            __trap("bp");
        }
        v15 = ((struct class_146404bd0 *)(((char *)(v14)) + v6->f0x8_32 * (uint32_t)v7));
        if (v6->f0x18_64 != 0) {
            sub_14004c030(((struct class_146628a10 *)(v6)), v15);
        }
        v1 = (uint64_t)local_68;
        v16 = 0xbf800000;
        v17 = v15;
    } else {
        v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
        v19 = v18->f0x20_64;
        for (;;) {
            if ((uint32_t)v19 == 0x1fffe) {
                __trap("bp");
            }
            v20 = (uint64_t)(uint32_t)v19 << 2;
            v21 = (*(uint32_u *)(v18->f0x28_64 + v20) & 0x1ffff) | (v19 & 0xffffffff00000000);
            v22 = atomic_cas64((uint64_t)&v18->f0x20_64, v19, v21);
            v23 = v19 == v22;
            if (v19 != v22) {
                v19 = v23 ? v19 : v22;
            } else {
                break;
            }
        }
        v24 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
        v25 = v18->f0x28_64 + v20;
        *(uint32_u *)v25 = *(uint32_u *)v25 | v18->f0x30_32;
        v26 = (void *)v18->f0x0_64;
        if (v26 == NULL) {
            __trap("bp");
        }
        v15 = ((struct class_146404bd0 *)(((char *)(v26)) + v18->f0x8_32 * (uint32_t)v19));
        if (v18->f0x18_64 != 0) {
            sub_14004c030(v18, v15);
        }
        v16 = 0xbf800000;
        v17 = v15;
    }
    ((struct class_146404bd0 *)(v15))->ctor(((struct s_1401013c0_1 *)(v1)), v16, 0xffffffff);
    sub_140d16ee0(v17, 5);
    v27 = v17->f0x7b8_64;
    if (!((v27 >> 40) & 1)) {
        v17->f0x7b8_64 = v27 | 0x10000000000;
    }
    sub_144a2d8a0(v5, 1);
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0);
    return;
}

void sub_144a2d770(struct class_1466c86c0 *a1)
{
    struct s_144a2d820_0 *v1;
    uint128_t v2, v3, v4;
    uint64_t v5;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    v1 = (struct s_144a2d820_0 *)a1->f0x10_64;
    sub_144fa06a0(((struct s_1401013c0_1 *)(((char *)((void *)a1)) + 272)), &local_28);
    local_48 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_48, &local_38);
    v2 = v_fsub32x4(local_28, local_38);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    if ((uint8_t)sub_144a2d820(((struct s_1400016d0_33 *)(a1->f0x10_64)), a1->f0x190_32, v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) != 0) {
        v5 = 4;
        sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
    }
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 207) == 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        return;
    }
    v5 = 9;
    sub_140ecd880(((struct class_1463ca1c0 *)(a1)), v5); return;
}

int32_t sub_144a2d820(struct s_144a2d820_0 *a1, uint32_t a2, float a3)
{
    uint128_t v1;
    float v2;

    if (*(uint32_u *)&g_14abbef40 - a2 >= *(uint32_u *)&g_14a02d2d4) {
        v1 = sub_145158630(sub_1451585e0(a1->f0x9c_32), 3, 0);
        if (*(float_u *)&g_14a02d2c8 > as_f32((uint32_t)v1)) {
            return 0;
        }
        v2 = *(float_u *)&g_14a02d2cc;
        if (!(a3 > v2 * v2)) {
            return 1;
        }
    }
    return 0;
}

void sub_144a2d8a0(void *a1, uint8_t a2)
{
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a02d410)));
    v1 = (uint32_t)sub_144a2b930(a1);
    if (v1 != -1) {
        *(uint8_t *)(g_14a02d336 + (uint64_t)v1 * 24) = a2;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a02d410))); return;
}

int8_t sub_144a2d8f0(uint32_t a1)
{
    struct s_144a2d8f0_32 *v1;
    uint64_t v2;

    v1 = (struct s_144a2d8f0_32 *)sub_144f200a0(a1);
    if (v1 != NULL) {
        v2 = sub_144da28f0(v1->f0x9c_32);
        if ((uint8_t)v2 == 0) {
            return 1;
        }
    }
    return 0;
}

uint64_t sub_144a2d920(struct class_1466c86c0 *a1)
{
    uint128_t v1;
    float v2;
    uint32_t v3;
    int64_t v4;

    ((__regs_t (*)(FD_ANYARGS))sub_144a2d9a0)(a1->f0x10_64,   &v1);
    v2 = f32_fma(f32_min_x86(f32_max_x86(as_f32((uint32_t)v1), 0.0f), 1.0f), 0.7f, 0.3f);
    v3 = (int32_t)(a1->f0xd0_32 << 7) >> 25;
    if (v3 == 7) {
        v4 = *(uint32_u *)&g_14a02d318;
    } else {
        if (v3 != 6) {
            return 0;
        }
        v4 = *(uint32_u *)&g_14a02d2f8 + *(uint32_u *)&g_14a02d2f0;
    }
    return f32_to_i64_trunc(v2 * (float)v4);
}

__regs_t sub_144a2d9a0(struct s_144a2d9a0_0 *a1)
{
    uint64_t rax;
    float v1, v3;
    uint128_t v2;

    if (a1 == NULL) {
        v1 = 0.0f;
    } else {
        ((float (*)(FD_ANYARGS))sub_143628d70)(a1->f0x9c_32,   &rax,   &v2);
        v1 = as_f32((uint32_t)v2);
    }
    v3 = 1.0f - v1;
    return __regs(  rax,   ~insert128(0x3f800000, (uint32_t)-(int32_t)(v3 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v3)), 0, 32));
}

float sub_144a2d9f0(struct s_144a2d9f0_0 *a1)
{
    uint32_t v1;
    uint128_t v2;

    if (a1 == NULL) {
        v1 = *(uint32_u *)&g_14a02d2e0;
    } else {
        v2 = sub_143628d70(a1->f0x9c_32);
        v1 = as_u32(f32_fma(as_f32((uint32_t)v2), 10.0f, *(float_u *)&g_14a02d2e0));
    }
    return as_f32(v1);
}

void sub_144a2da30(struct class_1466c86c0 *a1)
{
    struct s_144a2da30_32 *v1;
    uint32_t v2, v3;
    uint64_t v4, v5, v9, v10;
    float v6, v8;
    uint8_t v7;

    v1 = (struct s_144a2da30_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (uint32_t)sub_143628c70(v1->f0x9c_32);
    if (v2 < 10) {
        a1->f0x1c0_8 = a1->f0x1c0_8 & 0xfb;
    } else {
        v3 = v2 - 10;
        if (v3 > 5) {
            v4 = *(uint64_u *)&g_146df5b88;
            v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            *(uint64_u *)&g_146df5b88 = v5;
            v6 = (float)(int32_t)((uint32_t)v5 & 0x7fff) * 3.051851e-5f;
            v7 = a1->f0x1c0_8 & 0xfb;
            if (v3 > 8) {
                v8 = 0.95f;
            } else {
                v8 = 0.6f;
            }
            a1->f0x1c0_8 = ((v8 > v6) << 2) | v7;
        } else {
            v9 = *(uint64_u *)&g_146df5b88;
            v10 = (uint64_t)(uint32_t)v9 * 0x5cdcfaa7 + (v9 >> 32);
            *(uint64_u *)&g_146df5b88 = v10;
            a1->f0x1c0_8 = (a1->f0x1c0_8 & 0xfb) | ((0.3f > (float)(int32_t)((uint32_t)v10 & 0x7fff) * 3.051851e-5f) << 2);
        }
    }
    return;
}

int8_t sub_144a2db30(struct class_1466c86c0 *a1, float a2, uint32_t a3)
{
    struct s_144a2db30_35 *v1;
    uint64_t local_108;
    uint8_t local_f8[21];
    uint8_t local_e0[48];
    uint8_t local_a0[93];

    v1 = ((struct s_144a2cd10_35 *)(*(ptr_u *)(*(uint64_u *)(sub_144da10f0(*(uint32_u *)(a1->f0x10_64 + 156)) + 1632) + 32)));
    if (v1 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 47))(v1)   != 0 && (v1->f0xd0_32 & 0x7ff) == 183) {
        if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x266_8) == 0) {
            sub_1411b37f0(((struct class_14659e650 *)(*(uint64_u *)&g_146dc8f48)), local_a0);
            *(float_u *)local_a0 = a2;
            *(uint32_u *)&local_a0[8] = 0x41f00000;
            *(uint64_u *)&local_a0[40] = 0;
            *(uint32_u *)&local_a0[48] = a3;
            *(uint32_u *)&local_a0[68] = 0;
            *(uint128_u *)&local_a0[52] = 0;
            *(uint32_u *)&local_a0[76] = 2;
            *(uint16_u *)&local_a0[80] = 1;
            *(uint8_t *)&local_a0[82] = 0;
            *(uint8_t *)&local_a0[84] = 1;
            *(uint32_u *)&local_a0[89] = 0x1000000;
            sub_145071840(((struct s_1400ff690_0 *)(local_f8)));
            *(uint64_u *)&local_e0[40] = 0x400000004;
            local_108 = (uint64_t)local_a0;
            *(uint128_t *)local_f8 = *(uint128_t *)(((char *)((void *)a1)) + 272);
            *(uint64_u *)&local_f8[13] = a1->f0x11d_64;
            sub_1453c60b0(((struct s_1400028d0_0 *)(local_e0)), ((struct s_1400028d0_0 *)(((char *)((void *)a1)) + 296)));
            *(uint64_u *)&local_e0[24] = a1->f0x140_64;
            sub_143468ad0(((struct s_140212470_32 *)(v1)), ((struct s_142caad70_3 *)(&local_108)));
            return 1;
        }
    }
    return 0;
}

int32_t sub_144a2dc90(void *a1)
{
    uint64_t rbx;
    uint32_t v1, v2;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a02d410)));
    v1 = (uint32_t)sub_144a2b930(a1);
    if (v1 == -1) {
        v2 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v2 = (rbx & 0xffffffffffffff00) | *(uint8_t *)(g_14a02d335 + (uint64_t)v1 * 24);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a02d410)));
    return v2;
}

void sub_144a2dce0(struct s_14546b690_1 *a1)
{
    sub_140004b40(((struct s_140004b40_0 *)(&g_14a02d410)));
    sub_144a2dd60(a1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a02d410))); return;
}

void sub_144a2dd10(void *a1)
{
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a02d410)));
    v1 = (uint32_t)sub_144a2b930(a1);
    if (v1 != -1) {
        *(uint8_t *)(g_14a02d337 + (uint64_t)v1 * 24) = 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a02d410))); return;
}

void sub_144a2dd60(struct s_14546b690_1 *a1)
{
    int32_t v1;
    uint64_t v2;
    void *v3;
    struct s_1450cb0e0_0 *v4;
    uint8_t local_38[24];

    if (*(uint32_u *)&g_14a02d3e0 == 8) {
        return;
    }
    if ((uint32_t)sub_144a2b930(a1) != -1) {
        return;
    }
    *(uint128_t *)local_38 = 0;
    *(uint64_u *)&local_38[16] = 0;
    sub_14546b690(local_38, a1);
    v1 = *(uint32_u *)&g_14a02d3e0;
    v2 = (int64_t)v1 * 24;
    v3 = ((char *)((void *)g_14a02d320)) + v2;
    *(uint32_u *)&g_14a02d3e0 = v1 + 1;
    if ((void *)v3 != local_38) {
        sub_14546b690(v3, ((struct s_1400016d0_33 *)(*(uint64_u *)local_38)));
    }
    v4 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_38));
    *(uint128_u *)(g_14a02d328 + v2) = *(uint128_u *)&local_38[8];
    if (v4 != NULL) {
        sub_1450cb0e0(v4, local_38);
    }
    return;
}

uint64_t sub_144a2de00(uint32_t a1)
{
    struct s_144a2de00_32 *v1;
    int32_t v2;
    uint64_t v3, v6;
    struct s_144a2de00_33 *v4;
    uint32_t v5;
    struct s_144a2de00_34 *v7;
    struct s_144a2de00_35 *v8;

    if ((uint8_t)sub_1405e3080(a1) == 0) {
        return 0;
    }
    v1 = (struct s_144a2de00_32 *)sub_144da10f0(a1);
    if ((v1->f0x3c2_8 & 0x10) != 0) {
        v2 = v1->f0x3b8_32;
        if (v2 >= 1) {
            v3 = 0;
            for (;;) {
                if ((uint32_t)*(uint16_u *)(((char *)((void *)v1)) + (v3 << 2) + 850) << 16 == 0x1940000) break;
                v3 = v3 + 1;
                if ((uint64_t)v2 == v3) goto L_b12;
            }
            v4 = (struct s_144a2de00_33 *)sub_144f3ea40(((struct class_146628a10 *)(v1->f0x650_64)), 404);
            if (v4 != NULL) {
                v5 = (int32_t)(v4->f0xd0_32 << 7) >> 25;
                if (v5 == 8) {
                    return 9;
                }
                if (v5 == 6) {
                    return 7;
                }
                if (v5 == 3) {
                    return 8;
                }
                if ((uint8_t)sub_144a2df10(v4) != 0) {
                    return 4;
                }
                v6 = (uint32_t)(uint8_t)sub_144a2df50(((struct s_140001830_35 *)(v4))) ^ 3;
                return v6;
            }
        }
    }
L_b12:
    v7 = (struct s_144a2de00_34 *)sub_144f03110(a1);
    if (v7 == NULL) {
        v6 = 1;
    } else {
        v8 = (struct s_144a2de00_35 *)v7->f0x28_64;
        if (v8 == NULL) {
            v6 = 1;
        } else {
            v6 = (uint64_t)((v8->f0x254_32 - 6 < 0xfffffffd) & v8->f0x274_8) * 5 + 1;
        }
    }
    return v6;
}

int8_t sub_144a2df10(struct s_144a2df10_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    if ((uint8_t)sub_144a2dfc0(a1) == 0) {
        v1 = a1->f0xd0_32 & 0x1fc0000;
        v2 = ((a1->f0x1c0_8 & 4) == 0) & (v1 == 0x1c0000);
    } else {
        v2 = 0;
    }
    return v2;
}

int8_t sub_144a2df50(struct s_144a2df50_0 *a1)
{
    uint64_t v1;
    uint8_t v2;

    if ((uint8_t)sub_144a2df80(a1->f0x10_64) != 0) {
        v1 = sub_1458860a0(((void *)(a1->f0x10_64)));
        v2 = 1;
        if ((uint8_t)v1 == 0) {
            return v2;
        }
    }
    return 0;
}

int32_t sub_144a2df80(uint64_t a1)
{
    uint64_t rbx;
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_14a02d410)));
    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)((uint32_t)sub_144a2b930(((void *)(a1))) != -1);
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_14a02d410)));
    return v1;
}

int32_t sub_144a2dfc0(struct s_144a2dfc0_0 *a1)
{
    uint64_t rsi;
    uint32_t v1, v2;
    uint128_t v3;

    v1 = ((int32_t)(a1->f0xd0_32 << 7) >> 25) - 3;
    if (v1 > 5) {
        return 0;
    }
    v2 = (rsi & 0xffffffffffffff00) | 1;
    switch ((uint64_t)v1) {
    case 0:
        if (0.0f >= a1->f0x1b8_f32) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_144a2bb50)(a1->f0x138_32, 148)   == 0) {
                return v2;
            }
        }
        break;
    case 1: case 2:
        break;
    case 3:
        if ((a1->f0x1c0_8 & 1) == 0) {
            if (a1->f0x184_32 != -1) {
                return v2;
            }
        }
        break;
    case 4:
        v3 = sub_145158630(((void * (*)(FD_ANYARGS))sub_1451585e0)(*(uint32_u *)(a1->f0x10_64 + 156), 148), 3, 0);
        if (as_f32((uint32_t)v3) - a1->f0x1b8_f32 > *(float_u *)&g_14a02d308) {
            return v2;
        }
        break;
    case 5:
        return v2;
    default:
        __unreachable();
    }
    return 0;
}
