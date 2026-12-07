#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a96350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14005b270.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/stats/stats_14026a8d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/stats_140333c90.h"
#include "americas/src/sub_story/game/task/ai_1403c7dc0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_14040c660.h"
#include "americas/src/sub_story/game/scene/scene_1405295a0.h"
#include "americas/src/sub_story/game/audio/audio_1406d8330.h"
#include "americas/src/sub_story/game/peds/peds_1407fb110.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/control/control_1409f4950.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/script/script_140c96df0.h"
#include "americas/src/sub_story/game/audio/audio_140d314c0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/system/system_140e8d1c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414064a0.h"
#include "americas/src/sub_story/game/script/script_1414a32c0.h"
#include "americas/src/sub_story/game/peds/peds_1414b6c50.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14167ccb0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_1417b13a0.h"
#include "americas/src/sub_story/game/network/network_141929080.h"
#include "americas/src/sub_story/game/network/network_141952c80.h"
#include "americas/src/sub_story/game/network/network_141a2e150.h"
#include "americas/src/sub_story/game/peds/peds_141b40fc0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca1120.h"
#include "americas/src/sub_story/game/physics/physics_143bb4040.h"
#include "americas/src/sub_story/game/peds/peds_1446d2be0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6490.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc64b0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_145068190.h"
#include "americas/src/sub_story/game/camera/camera_1450caf90.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/animation/animation_14554ee30.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"
#include "americas/src/sub_story/game/network/network_1457d1ec0.h"
#include "americas/src/sub_story/game/animation/animation_145d9a440.h"

int32_t class_146665ff0::vf27(int32_t a2, uint32_t a3)
{
    struct s_141a96350_32 *v1;

    if (this->f0x100_64 == 0) {
        return 1;
    }
    if (a2 < 0) {
        if ((a3 & 0xfffffffd) != 0) {
            return 0;
        }
    } else {
        v1 = (struct s_141a96350_32 *)this->f0x10_64;
        if (__builtin_expect(!!(a2 != 1), 0)) {
            if (__builtin_expect(!!(a2 == 0), 1)) {
                if (a3 == 2) {
                    this->f0xc4_8 = this->f0xc4_8 | 0x20;
                    return 0;
                }
                if (a3 == 1) {
                    sub_1415c31e0(((struct class_1463fa7c0 *)(this)));
                    return 0;
                }
                if (a3 != 0) {
                    return 0;
                }
                sub_141a96480(v1);
                return 0;
            }
            if (a2 != 2) {
                return 1;
            }
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 == 1) {
                sub_1446e7200(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_1446e71b0(v1->f0x9c_32);
            return 0;
        }
        if (a3 == 1) {
            return sub_141a96410(this, v1);
        }
        if (__builtin_expect(!!(a3 != 2), 0)) {
            if (a3 != 0) {
                return 0;
            }
            sub_141a96c30(this, v1);
            return 0;
        }
    }
    this->f0xc4_8 = this->f0xc4_8 | 0x20;
    return 0;
}

int32_t sub_141a96410(struct class_146665ff0 *a1, struct s_141a96410_1 *a2)
{
    struct s_14529f360_0 *v1;
    uint32_t v2;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    v1 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        if (__builtin_expect(!!((uint8_t)sub_1407fb410(v1, ((struct class_1461bf888 *)(((char *)((void *)a1)) + 536))) != 0), 0)) {
            v2 = 1;
            sub_144ecf9b0();
            return v2;
        }
    }
    if (__builtin_expect(!!((uint8_t)sub_141a964b0(a1, a2) != 0), 0)) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
        v2 = 0;
    } else {
        v2 = 0;
    }
    sub_144ecf9b0();
    return v2;
}

void sub_141a96480(struct s_141a96480_0 *a1)
{
    uint64_t v1;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        v1 = ((uint64_t)(sub_144fdf400(a1->f0x9c_32)));
        if (v1 != 0) {
            sub_141a96bc0(((struct s_141a96bc0_0 *)(v1 + 0x6080))); return;
        }
    }
    return;
}

int32_t sub_141a964b0(struct class_146665ff0 *a1, struct s_141a964b0_1 *a2)
{
    uint32_t v1, v4, v5, v7, v8, v13, v21, v23, v28, v29, v33, v34, v37, v38, v46, v49, v50;
    int8_t v2;
    struct s_141a964b0_32 *v3;
    struct s_141a964b0_33 *v6;
    struct s_140bc1710_0 *v9;
    struct s_141a964b0_34 *v10;
    struct s_141a964b0_35 *v11;
    v256_t v12;
    uint128_t v14, v15, v16, v17, v18, v39, v40, v41, v42, v43, v44, v45, v51, v52, v53, v54, v55, v56,
        v57, v58, v59, v60, v61, v62;
    float v19, v20;
    struct s_141a964b0_36 *v22;
    uint64_t v24, v27, v35, v47;
    struct s_141a964b0_37 *v25;
    void *v26, *v30;
    struct s_140c96df0_0 *v31;
    struct s_141a964b0_38 *v32;
    struct s_141a964b0_39 *v36;
    struct s_141a964b0_40 *v48;
    uint128_t local_558;
    uint128_t local_548;
    uint128_t local_538;
    uint128_t local_528;
    uint128_t local_518;
    uint128_t local_508;
    uint8_t local_4f0[56];
    uint8_t local_4b8[172];
    uint8_t local_400[898];

    if (__builtin_expect(!!(*(uint8_t *)&g_14a951874 != 1), 1)) {
        return 0;
    }
    if (a1->f0x100_64 == 0) {
        return 0;
    }
    v1 = a2->f0x9c_32;
    v2 = (uint8_t)sub_144da28f0(v1);
    if (v2 == 0 && (a2->f0xe8_32 & 0x380000) != 0x180000) {
        return 0;
    }
    v3 = (struct s_141a964b0_32 *)sub_144fdf400(v1);
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = (uint32_t)sub_1406d87b0(v3->f0x6080_16);
    }
    if ((int32_t)v4 <= *(int32_u *)(g_14a951878 + ((uint64_t)(v2 ^ 1) << 2))) {
        return 0;
    }
    if ((uint8_t)sub_1446e7280(v1, &local_538) == 0) {
        return 0;
    }
    v5 = a2->f0x9c_32;
    v6 = (struct s_141a964b0_33 *)sub_1405295a0(v5);
    if (v6 == NULL) {
        return 0;
    }
    v7 = v6->f0x5b0_32;
    v8 = v6->f0x5b4_32;
    if (__builtin_expect(!!(((v8 == v7) | (v7 == 0x8451f94f)) != 1), 1)) {
        return 0;
    }
    if (((v8 ^ 0x8451f94f) | ~v6->f0x4b0_32) != 0) {
        return 0;
    }
    v9 = (struct s_140bc1710_0 *)sub_144d9f7c0(v5);
    if (v9 == NULL) {
        return 0;
    }
    v10 = (struct s_141a964b0_34 *)sub_144e63d10(v5);
    if (v10 != NULL && (v10->f0x234_8 & 0x20) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1409f4c40(a2) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1419554f0(a2->f0x9c_32) != 0) {
        return 0;
    }
    v11 = (struct s_141a964b0_35 *)sub_140bc1710(v9);
    if (v11 == NULL) {
        return 0;
    }
    local_518 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_518, &local_508);
    ((struct class_1465ce930 *)((struct class_1465ce930 *)local_400))->ctor();
    v12 = *(v256_t *)&g_1461618e0;
    *(uint64_u *)local_4b8 = 0xffffffff;
    *(v256_u *)&local_4b8[48] = v256(0, 0, 0, 0);
    *(uint16_u *)&local_400[896] = 0;
    *(v256_u *)&local_4b8[16] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[68] = v256(0, 0, 0, 0);
    *(v256_u *)&local_4b8[100] = v12;
    *(uint64_u *)&local_4b8[132] = 0xbf80000000000000;
    *(uint64_u *)&local_4b8[140] = 0;
    *(uint64_u *)&local_4b8[148] = 0xbf800000ff7fffff;
    *(uint32_u *)&local_4b8[156] = 0xbf800000;
    *(uint64_u *)&local_4b8[160] = 0;
    *(uint8_t *)&local_4b8[168] = 0;
    *(uint16_u *)&local_4b8[169] = 6272;
    *(uint8_t *)&local_4b8[171] = 0;
    sub_141a2e150(a2, ((struct s_141a2d5d0_2 *)(local_4b8)), (__clobbered_r8 & 0xffffffffffffff00) | 1, 0, 0, 0);
    v13 = *(uint32_u *)&g_14a95188c;
    v14 = local_508;
    v15 = local_538;
    *(uint16_u *)local_4f0 = 1;
    *(uint64_u *)&local_4f0[48] = 0;
    *(uint16_u *)&local_4f0[40] = 0;
    *(uint32_u *)&local_4b8[108] = v13;
    v16 = v_fsub32x4(v15, v14);
    v17 = v_shuffle32x4(v_fmul32x4(v16, v16), 0, 0, 1, 2, 7);
    v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
    v19 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7)));
    v20 = as_f32(rsqrtss(as_u32(v19)));
    *(float_u *)&local_4b8[88] = f32_min_x86(*(float_u *)&local_4b8[88], f32_max_x86(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v19) & as_u32(f32_fma(f32_fma(v20 * v20 * v19, -0.5f, 0.5f), v20, v20) * v19)) + -0.35f, 0.0f));
    v21 = *(uint32_u *)&g_14a951888;
    *(uint8_t *)&local_4b8[170] = *(uint8_t *)&local_4b8[170] | 1;
    *(uint32_u *)&local_4b8[128] = v21;
    *(v256_u *)&local_4f0[8] = v256(0, 0, 0, 0);
    *(ptr_u *)&local_4f0[16] = local_4b8;
    *(ptr_u *)&local_4f0[24] = local_400;
    sub_1415c3660(v11, ((struct s_1415c3660_1 *)(local_4f0)));
    v22 = (struct s_141a964b0_36 *)sub_140df34e0(((struct s_141a2d710_0 *)(v11->f0x18_64)));
    if (v22 == NULL) {
        return 0;
    }
    v23 = v22->f0x328_32;
    v24 = (uint64_t)v23 & 0x1ffff;
    if (v24 != 0x1ffff) {
        v25 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
        if (v25 == NULL) {
            v26 = NULL;
            v27 = 0;
        } else {
            v28 = *(uint32_u *)(v25->f0x28_64 + (v24 << 2));
            if (((v28 >> 17) & 0x3ff) != v23 >> 22) {
                v27 = 0;
                v26 = NULL;
            } else {
                v29 = v25->f0x30_32;
                if ((v28 & v29) != v29) {
                    v27 = 0;
                    v26 = NULL;
                } else {
                    v26 = (void *)v25->f0x0_64;
                    if (v26 == NULL) {
                        v27 = 0;
                    } else {
                        v27 = (uint64_t)v26 + (uint32_t)v24 * v25->f0x8_32;
                        if (*(uint8_t *)(v27 + 48) != 2) {
                            v26 = (void *)v27;
                            v27 = 0;
                        } else {
                            v30 = (void *)(v27 + 250);
                            if ((uint8_t)(*(uint8_t *)v30 - 7) < 2) {
                                return 0;
                            }
                            v31 = (struct s_140c96df0_0 *)sub_144f1bf10(*(uint32_u *)(v27 + 156));
                            if (v31 != NULL) {
                                v32 = (struct s_141a964b0_38 *)sub_140c96df0(v31, v22->f0x330_64);
                                if (v32 != NULL) {
                                    if ((uint8_t)sub_14554ee30(((struct class_146544f20 *)(v32->f0x8_64)), v32->f0x58_32) == 0 && v27 == a1->f0x100_64) {
                                        return 0;
                                    }
                                }
                            }
                            if (__builtin_expect(!!(*(uint8_t *)v30 == 0), 0)) {
                                v33 = *(uint32_u *)(*(uint64_u *)(v27 + 32) + 92);
                                if ((uint8_t)sub_144fc6490(v33) != 0) {
                                    v26 = (void *)v27;
                                } else if ((uint8_t)sub_144fc64b0(v33) != 0) {
                                    v26 = (void *)v27;
                                } else {
                                    if (v27 == ((uint64_t)(sub_14026a8d0(a2, 0, 0, (__clobbered_r9 & 0xffffffffffffff00) | 1)))) {
                                        return (v27 & 0xffffffffffffff00) | (uint8_t)(v4 > *(uint32_u *)&g_14a951880);
                                    }
                                    v26 = (void *)v27;
                                }
                            } else {
                                v26 = (void *)v27;
                            }
                        }
                    }
                }
            }
        }
    } else {
        v26 = NULL;
        v27 = 0;
    }
    if (v27 == a1->f0x100_64 && v4 <= *(uint32_u *)&g_14a951884) {
        return 0;
    }
    v34 = v22->f0x328_32;
    v35 = (uint64_t)v34 & 0x1ffff;
    if (v35 != 0x1ffff) {
        v36 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3))));
        if (v36 == NULL) {
            local_548 = *(uint128_t *)(((char *)((void *)v22)) + 48);
        } else {
            v37 = *(uint32_u *)(v36->f0x28_64 + (v35 << 2));
            if (((v37 >> 17) & 0x3ff) != v34 >> 22) {
                local_548 = *(uint128_t *)(((char *)((void *)v22)) + 48);
            } else {
                v38 = v36->f0x30_32;
                if ((v37 & v38) != v38) {
                    local_548 = *(uint128_t *)(((char *)((void *)v22)) + 48);
                } else if (v36->f0x0_64 == 0) {
                    local_548 = *(uint128_t *)(((char *)((void *)v22)) + 48);
                } else {
                    local_528 = *(uint128_t *)(((char *)((void *)v22)) + 96);
                    sub_1417b1710(v34, v22->f0x330_64, ((struct s_140005a50_0 *)(&local_548)), &local_528);
                }
            }
        }
    } else {
        local_548 = *(uint128_t *)(((char *)((void *)v22)) + 48);
    }
    v39 = local_548;
    v40 = v_fsub32x4(v14, v15);
    v41 = v_shuffle32x4(v_fmul32x4(v40, v40), 0, 0, 1, 2, 7);
    v42 = v_fadd32x4(v_shuffle32x4(v41, v41, 0, 2, 4, 6), v_shuffle32x4(v41, v41, 1, 3, 5, 7));
    v43 = v_fsub32x4(v14, v39);
    v44 = v_shuffle32x4(v_fmul32x4(v43, v43), 0, 0, 1, 2, 7);
    v45 = v_fadd32x4(v_shuffle32x4(v44, v44, 0, 2, 4, 6), v_shuffle32x4(v44, v44, 1, 3, 5, 7));
    if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v45, v45, 0, 2, 4, 6), v_shuffle32x4(v45, v45, 1, 3, 5, 7))) > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v42, v42, 0, 2, 4, 6), v_shuffle32x4(v42, v42, 1, 3, 5, 7)))) {
        return 0;
    }
    v46 = v22->f0x328_32;
    v47 = (uint64_t)v46 & 0x1ffff;
    if (v47 != 0x1ffff) {
        v48 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v46 >> 17) & 0x1f) << 3))));
        if (v48 == NULL) {
            local_558 = *(uint128_t *)(((char *)((void *)v22)) + 64);
        } else {
            v49 = *(uint32_u *)(v48->f0x28_64 + (v47 << 2));
            if (((v49 >> 17) & 0x3ff) != v46 >> 22) {
                local_558 = *(uint128_t *)(((char *)((void *)v22)) + 64);
            } else {
                v50 = v48->f0x30_32;
                if ((v49 & v50) != v50) {
                    local_558 = *(uint128_t *)(((char *)((void *)v22)) + 64);
                } else if (v48->f0x0_64 == 0) {
                    local_558 = *(uint128_t *)(((char *)((void *)v22)) + 64);
                } else {
                    local_528 = *(uint128_t *)(((char *)((void *)v22)) + 112);
                    sub_141b40fc0(v46, v22->f0x330_64, ((struct s_140005a50_0 *)(&local_558)), &local_528);
                }
            }
        }
    } else {
        local_558 = *(uint128_t *)(((char *)((void *)v22)) + 64);
    }
    v51 = local_558;
    v52 = v_shuffle32x4(v_fmul32x4(v51, v51), 0, 0, 1, 2, 7);
    v53 = v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7));
    v54 = v_fadd32x4(v_shuffle32x4(v53, v53, 0, 2, 4, 6), v_shuffle32x4(v53, v53, 1, 3, 5, 7));
    v55 = rsqrtps(v54);
    v56 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v54), v_fmul32x4(v_fmuladd32x4(v_fneg32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v55, v55), v54), u128(0x3f0000003f000000, 0x3f0000003f000000))), v55, v_fneg32x4(v55)), v51), 0x3f80000000000000);
    v57 = v_fsub32x4(v15, v39);
    v58 = v_shuffle32x4(v_fmul32x4(v57, v57), 0, 0, 1, 2, 7);
    v59 = v_fadd32x4(v_shuffle32x4(v58, v58, 0, 2, 4, 6), v_shuffle32x4(v58, v58, 1, 3, 5, 7));
    v60 = v_fadd32x4(v_shuffle32x4(v59, v59, 0, 2, 4, 6), v_shuffle32x4(v59, v59, 1, 3, 5, 7));
    v61 = rsqrtps(v60);
    v62 = v_fmul32x4(v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v60), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v61, v61), v60), u128(0x3f0000003f000000, 0x3f0000003f000000)), v61, v61), v57), v56), v56);
    return ((uint64_t)v26 & 0xffffffffffffff00) | (uint8_t)!(*(float_u *)&g_14a951890 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v62, v62, 0, 2, 4, 6), v_shuffle32x4(v62, v62, 1, 3, 5, 7))));
}

void sub_141a96bc0(struct s_141a96bc0_0 *a1)
{
    uint8_t local_38[10];
    uint8_t local_28[32];

    a1->f0x4_32 = 0;
    if (a1->f0x0_16 != 0) {
        a1->f0x0_16 = 0;
        *(ptr_u *)local_38 = a1;
        *(ptr_u *)local_28 = local_38;
        *(ptr_u *)&local_28[8] = (void *)sub_143bb4040;
        *(uint16_u *)&local_38[8] = 0;
        *(ptr_u *)&local_28[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_28[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_28)));
    }
    a1->f0x8_32 = 0x43065555;
    return;
}

void sub_141a96c30(struct class_146665ff0 *a1, struct s_141a96c30_1 *a2)
{
    struct s_141a96c30_32 *v1;
    struct s_141a96c30_34 *v2;
    void *v3, *v20, *v21, *v23, *v26;
    struct s_14529f360_0 *v4;
    int32_t v5, v6, v7, v9, v10, v18;
    uint8_t v8;
    struct class_14641c4c0 *v11;
    struct s_141a96c30_33 *v12;
    uint64_t v13, v14, v15, v16, v19;
    bool v17;
    struct s_1450caf90_0 *v22;
    struct s_1450cb0e0_0 *v24;
    struct class_14665a9a0 *v25;
    uint8_t local_778[756];
    uint64_t local_418;
    uint8_t local_3a0[649];
    uint8_t local_108[24];
    uint8_t local_e8[144];

    v1 = (struct s_141a96c30_32 *)a1->f0x100_64;
    if (__builtin_expect(!!(v1 != NULL && v1->f0x30_8 == 3), 0)) {
        if (sub_144e23bb0(a2->f0x9c_32) != 0) {
            v2 = (struct s_141a96c30_34 *)sub_144fab120(v1->f0x9c_32);
            if (v2 != NULL) {
                if ((uint8_t)sub_145d9a440(v2->f0x8_64, 1) != 0) {
                    v3 = (void *)sub_1446e72e0(a2->f0x9c_32);
                    if (v3 != NULL) {
                        sub_1414066e0(v3, a1->f0x150_32);
                        goto L_b31;
                    }
                }
            }
        }
    }
    v4 = (struct s_14529f360_0 *)sub_144dd79f0(a2->f0x9c_32);
    if (__builtin_expect(!!(v4 != NULL), 1)) {
        v5 = a1->f0x150_32;
        v6 = a1->f0x154_32;
        v8 = a1->f0x210_8;
        v9 = a1->f0x15c_32;
        v7 = a1->f0x158_32;
        v10 = a1->f0x160_32;
        *(uint32_u *)local_778 = v5;
        *(uint64_u *)&local_778[8] = 0x500000000;
        sub_1409c7a60(((struct s_140341340_1 *)(local_778)), v5);
        *(uint32_u *)&local_778[4] = 0x3f000000;
        ((struct class_14666d540 *)((struct class_14666d540 *)&local_418))->ctor(((struct s_1400016d0_33 *)(a1->f0x100_64)), ((struct s_140007b80_0 *)(local_778)), v10, v6, v7, v9, v8);
        memcpy(local_3a0, ((char *)((void *)a1)) + 368, 136);
        *(uint32_u *)&local_3a0[136] = a1->f0x1f8_32;
        *(uint128_u *)&local_3a0[140] = *(uint128_u *)(((char *)((void *)a1)) + 508);
        *(uint8_t *)&local_3a0[156] = a1->f0x20c_8;
        *(uint8_t *)&local_3a0[648] = 1;
        ((struct class_14641c458 *)((struct class_14641c458 *)local_778))->ctor_3();
        v11 = ((struct class_14641c4c0 *)(*(ptr_u *)&local_778[72]));
        if (v11 != NULL) {
            v11->vt->vf0(v11, 1);
            *(uint64_u *)&local_778[72] = 0;
        }
        if (*(uint32_u *)&local_778[752] != 34) {
            *(uint32_u *)&local_778[752] = 34;
        }
        v12 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9e8ad0));
        v13 = v12->f0x20_64;
        for (;;) {
            if ((uint32_t)v13 == 0xfffffe) break;
            v14 = (uint64_t)(uint32_t)v13 << 2;
            v15 = (*(uint32_u *)(v12->f0x28_64 + v14) & 0xffffff) | (v13 & 0xffffffff00000000);
            v16 = atomic_cas64((uint64_t)&v12->f0x20_64, v13, v15);
            v17 = v13 == v16;
            if (__builtin_expect(!!(v13 == v16), 0)) {
                v18 = atomic_add32((uint64_t)&v12->f0x10_32, 1);
                v19 = v12->f0x28_64 + v14;
                *(uint32_u *)v19 = *(uint32_u *)v19 | v12->f0x30_32;
                v20 = (void *)v12->f0x0_64;
                if (v20 == NULL) break;
                v21 = ((char *)(v20)) + v12->f0x8_32 * (uint32_t)v13;
                if (v12->f0x18_64 != 0) {
                    sub_14004c030(v12, v21);
                }
                ((struct class_14641c4c0 *)((struct class_14641c4c0 *)v21))->ctor(((struct s_140f21460_2 *)(&local_418)));
                *(ptr_u *)v21 = (void *)&g_14666d540;
                v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_108));
                v23 = ((char *)(v21)) + 784;
                *(ptr_u *)v23 = v22;
                if (v22 != NULL) {
                    sub_1450caf90(v22, v23);
                }
                *(uint128_u *)(((char *)(v21)) + 792) = *(uint128_u *)&local_108[8];
                if (*(uint64_u *)&local_778[72] != (uint64_t)v21) {
                    *(ptr_u *)&local_778[72] = v21;
                    *(uint8_t *)&local_778[80] = 0;
                }
                sub_140f20540(v4, ((struct class_1461bf888 *)(local_e8)), ((struct class_14641c458 *)(local_778)));
                sub_140f20b70(((struct class_1461bf888 *)(((char *)((void *)a1)) + 536)), ((struct class_1461bf888 *)(local_e8)));
                ((struct class_14641c458 *)((struct class_14641c458 *)local_778))->dtor();
                local_418 = (uint64_t)&g_14666d540;
                v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_108));
                if (v24 == NULL) goto L_b18;
                sub_1450cb0e0(v24, local_108);
                goto L_b18;
            }
            v13 = v17 ? v13 : v16;
        }
        __trap("bp");
    }
L_b31:
    if (a1->f0x258_32 != -1) {
        a1->f0x258_32 = 0xffffffff;
    }
L_b18:
    if (__builtin_expect(!!((uint8_t)sub_145068190(((struct class_1463e5de0 *)(a2->f0x20_64)), a2->f0x9c_32) == 0), 1)) {
        v25 = NULL;
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v25)), 0);
        return;
    }
    v26 = ((char *)((void *)a1)) + 272;
    if (__builtin_expect(!!((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v26))) != 0), 0)) {
        v25 = (struct class_14665a9a0 *)sub_14130ca10();
        if (v25 != NULL) {
            ((struct class_14665a9a0 *)(v25))->ctor_3(a1->f0x211_8 != 0 ? (uint32_t)7 : 1, ((struct s_14048a690_39 *)(v26)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v25)), 0);
            return;
        }
    } else if (a1->f0x211_8 == 1) {
        v25 = (struct class_14665a9a0 *)sub_14130ca10();
        if (v25 != NULL) {
            ((struct class_14665b220 *)((struct class_14665b220 *)v25))->ctor(1.5f, 0);
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v25)), 0);
            return;
        }
    }
    v25 = NULL;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v25)), 0);
    return;
}

struct class_14666d540 *class_14666d540::ctor(struct s_1400016d0_33 *a2, struct s_140007b80_0 *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint8_t a8)
{
    float v1, v4;
    uint32_t v2;
    uint8_t v3;
    uint128_t local_78;

    v1 = as_f32(a6);
    v2 = a7;
    v3 = a8;
    local_78 = 0;
    ((struct class_14641c4c0 *)((struct class_14641c4c0 *)this))->ctor_2(a3, &local_78);
    this->vt = ((struct class_14666d540_vtbl *)((void *)&g_14666d540));
    this->f0x310_64 = (uint64_t)a2;
    if (a2 != NULL) {
        sub_1450caf90(a2, ((char *)((void *)this)) + 784);
    }
    v4 = as_f32(a5);
    this->f0x318_8 = v3;
    this->f0x31c_f32 = v1;
    this->f0x320_32 = v2;
    this->f0x324_32 = a4;
    if (__builtin_expect(!!(!(1000.0f >= as_f32((uint32_t)((uint128_t)as_u32(v1) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 1175, 0x560a42f7);
        this->f0x31c_32 = v_select32x4((uint128_t)(uint32_t)-(int32_t)(v1 < -1000.0f), u128(0xc47a0000c47a0000, 0xc47a0000c47a0000), insert128(0x447a0000, as_u32(f32_min_x86(1000.0f, v1)), 0, 32));
    }
    if (__builtin_expect(!!(!(1000.0f >= as_f32((uint32_t)((uint128_t)as_u32(v4) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff))))), 0)) {
        sub_1457d1ec0(((struct s_1400554e0_0 *)(&g_146ddf668)), 1, 1181, 0x1ba94e46);
        v4 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v4 < -1000.0f), u128(0xc47a0000c47a0000, 0xc47a0000c47a0000), insert128(0x447a0000, as_u32(f32_min_x86(1000.0f, v4)), 0, 32)));
    }
    this->f0x2f4_f32 = v4;
    return this;
}
