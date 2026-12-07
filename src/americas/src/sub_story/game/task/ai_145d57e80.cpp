#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145d57e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/physics/physics_1400f1800.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/peds/peds_1401a5ec0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403568b0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_1407e7cc0.h"
#include "americas/src/sub_story/game/audio/audio_140974e70.h"
#include "americas/src/sub_story/game/peds/peds_1409de670.h"
#include "americas/src/sub_story/game/task/ai_140c475e0.h"
#include "americas/src/sub_story/game/stats/stats_140f7f0f0.h"
#include "americas/src/sub_story/game/task/ai_14109e7b0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/network/network_141a4f6f0.h"
#include "americas/src/sub_story/game/task/ai_1424d46d0.h"
#include "americas/src/sub_story/game/task/ai_143411150.h"
#include "americas/src/sub_story/game/task/ai_143420ea0.h"
#include "americas/src/sub_story/game/task/ai_143422b80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144f20110.h"
#include "americas/src/sub_story/game/scene/scene_144f81f90.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/audio/audio_145024b40.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"
#include "americas/src/sub_story/game/task/ai_1453e2820.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_1456b8b70.h"
#include "americas/src/sub_story/game/renderer/renderer_1456bd2f0.h"

void class_146402540::vf4(struct s_143422b80_1 *a2)
{
    struct s_145d57e80_34 *v1;
    int16_t v2, v10, v22, v28, v36;
    uint8_t v3, v24, v25, v29, v30, v46;
    uint32_t v4, v6, v17, v23, v31, v44, v45, v47, v49, v55;
    uint64_t v5, v9, v11, v12, v13, v15, v19, v37, v38, v39, v50, v60;
    bool v7, v53;
    void *v8, *v18, *v33, *v34, *v35, *v41, *v51, *v52, *v56, *v57, *v58;
    struct s_145d57e80_37 *v14;
    uint128_t v16;
    struct s_14126f950_1 *v20;
    struct s_145d57e80_43 *v21;
    struct s_14126f950_2 *v26;
    struct s_145d57e80_40 *v27;
    struct s_145d57e80_38 *v32;
    struct s_145d57e80_39 *v40;
    uint32_t v42;
    struct s_145d57e80_36 *v43;
    struct s_1407e7cc0_0 *v48;
    struct s_145d57e80_41 *v54;
    struct s_145d57e80_42 *v59;
    uint8_t local_558[72];
    uint8_t local_510[24];
    uint32_t local_4f8;
    uint32_t local_4f4;
    uint8_t local_4f0[20];
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint8_t local_4a8[116];
    uint8_t local_2a8[116];

    v1 = (struct s_145d57e80_34 *)sub_144dd7540(*(uint32_u *)(a2->f0x0_64 + 156));
    v2 = 0xffff;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        if ((v1->f0x10_8 & 0x20) == 0 || v1->f0x898_64 == 0) {
            v3 = 0;
            v4 = 0xffff;
        } else {
            local_4b8 = *(uint128_t *)(((char *)((void *)a2)) + 80);
            sub_14513b9d0(((struct s_140bbed00_0 *)(local_2a8)), &local_4b8, 15.0f);
            v5 = sub_14513b900(((struct s_14513b900_0 *)(local_2a8)));
            v6 = *(uint32_u *)&local_2a8[112];
            v7 = (uint8_t)v5 == 0;
            v2 = v7 ? 0xffff : v6;
            v3 = 1;
            v4 = v7 ? 0xffff : v6 >> 16;
        }
    } else {
        v3 = 0;
        v4 = 0xffff;
    }
    *(v256_u *)local_2a8 = v256(0, 0, 0, 0);
    v8 = ((char *)((void *)a2)) + 80;
    *(uint128_t *)&local_2a8[32] = *(uint128_t *)v8;
    *(uint64_u *)&local_2a8[48] = 0;
    *(uint8_t *)&local_2a8[56] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v9 = *(uint64_u *)&g_14ab770e8;
    *(uint32_u *)&local_2a8[88] = 109;
    *(uint128_u *)&local_2a8[72] = 0;
    *(uint128_u *)&local_2a8[60] = 0;
    *(uint32_u *)&local_2a8[68] = 0x4000;
    *(uint32_u *)&local_2a8[92] = 2;
    *(uint64_u *)&local_4f0[8] = 0;
    *(uint32_u *)&local_4f0[16] = 0;
    *(ptr_u *)local_4f0 = (void *)&g_1466630b0;
    *(uint64_u *)&local_2a8[96] = v9;
    sub_145024b40(((struct s_140004850_16 *)(local_2a8)), local_4f0);
    v10 = *(uint16_u *)&local_4f0[16];
    if (__builtin_expect(!!(v10 != 0), 0)) {
        v11 = *(uint64_u *)&local_4f0[8];
        v12 = (uint32_t)v10 << 3;
        *(uint32_u *)&local_510[4] = 0;
        *(uint64_u *)&local_510[16] = v11;
        *(uint64_u *)&local_510[8] = v2;
        v13 = 0;
        for (;;) {
            v14 = ((struct s_14000bb80_33 *)(*(ptr_u *)(*(uint64_u *)&local_510[16] + v13)));
            v15 = ((uint64_t)(sub_144f93d60(v14->f0x24_32, ((void *)(v14->f0x28_64)), 78)));
            *(uint64_u *)&local_558[64] = v15;
            if (v15 != 0) {
                if ((uint8_t)sub_143422b80(((struct s_143422b80_0 *)(*(uint64_u *)&local_558[64])), a2) != 0) {
                    if (((v2 != 0xffff) & v3) == 1) {
                        v16 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(*(uint64_u *)&local_558[64] + 16), *(uint128_u *)v8), (uint128_t)a2->f0x60_64);
                        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)))) {
                            local_4d8 = *(uint128_t *)(*(uint64_u *)&local_558[64] + 16);
                            sub_14513b9d0(((struct s_140bbed00_0 *)(local_4a8)), &local_4d8, 15.0f);
                            if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_4a8))) != 0) {
                                v17 = *(uint32_u *)&local_4a8[112];
                                v18 = *(ptr_u *)&g_14a9e88c0;
                                v19 = (uint64_t)v17 & 0xffff;
                                if (v19 != 0xffff) {
                                    if ((uint32_t)v19 > 4799) {
                                        v20 = NULL;
                                    } else {
                                        v21 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v18)) + (v19 << 3) + 3120)));
                                        if (v21 == NULL) {
                                            v20 = NULL;
                                        } else {
                                            v22 = v21->f0x8_16;
                                            v23 = v17 >> 16;
                                            v24 = v22 != 0;
                                            v25 = v21->f0x48_16 != 0;
                                            if (__builtin_expect(!!(v23 >= v22), 1)) {
                                                v20 = NULL;
                                            } else if ((v24 | v25) == 0) {
                                                v20 = NULL;
                                            } else {
                                                v20 = (struct s_14126f950_1 *)((uint64_t)v23 * 52 + v21->f0x0_64);
                                            }
                                        }
                                    }
                                } else {
                                    v20 = NULL;
                                }
                                if (v2 > 4799) {
                                    v26 = NULL;
                                } else {
                                    v27 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(((char *)(v18)) + (*(uint64_u *)&local_510[8] << 3) + 3120)));
                                    if (v27 == NULL) {
                                        v26 = NULL;
                                    } else {
                                        v28 = v27->f0x8_16;
                                        v29 = v28 != 0;
                                        v30 = v27->f0x48_16 != 0;
                                        if (v4 >= v28) {
                                            v26 = NULL;
                                        } else if ((v29 | v30) == 0) {
                                            v26 = NULL;
                                        } else {
                                            v26 = (struct s_14126f950_2 *)((uint64_t)v4 * 52 + v27->f0x0_64);
                                        }
                                    }
                                }
                                if ((uint8_t)sub_14126f950(v18, v20, v26, 0) != 0) goto L_b21;
                            }
                        }
                    }
                    v31 = this->f0x24_32;
                    if (v31 == this->f0x20_32) goto L_b6;
                    v32 = ((struct s_140358480_39 *)(*(ptr_u *)&local_558[64]));
                    this->f0x24_32 = v31 + 1;
                    v33 = ((char *)((void *)this)) + (uint64_t)v31 * 112;
                    *(uint64_u *)(((char *)(v33)) + 80) = 0x3f80000000000000;
                    v34 = ((char *)(v33)) + 64;
                    *(uint128_t *)v34 = 0;
                    *(uint128_u *)(((char *)(v33)) + 88) = 0;
                    *(ptr_u *)(((char *)(v33)) + 48) = (void *)&g_14640ad70;
                    *(uint64_u *)(((char *)(v33)) + 120) = 0;
                    v35 = ((char *)(v33)) + 132;
                    *(uint32_u *)v35 = 0;
                    v36 = v32->f0x28_16;
                    *(uint32_u *)v35 = v32->f0x8_32;
                    if (v36 == 0) {
                        v37 = *(uint64_u *)&local_558[64] + 16;
                    } else {
                        v38 = *(uint64_u *)&g_146df5b88;
                        v39 = (uint64_t)(uint32_t)v38 * 0x5cdcfaa7 + (v38 >> 32);
                        v40 = ((struct s_140026960_0 *)(*(ptr_u *)&local_558[64]));
                        *(uint64_u *)&g_146df5b88 = v39;
                        v37 = ((uint64_t)f32_to_i32_trunc(3.0517578e-5f * (float)(int32_t)(uint32_t)v36 * (float)(int32_t)((uint32_t)v39 & 0x7fff)) << 4) + v40->f0x20_64;
                    }
                    v41 = *(ptr_u *)&local_558[64];
                    *(uint128_t *)(((char *)(v33)) + 144) = *(uint128_t *)v37;
                    *(uint128_t *)v34 = *(uint128_t *)(((char *)(v41)) + 16);
                    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)(v33)) + 112)), 0);
                    v42 = *(uint32_u *)&local_510[4];
                    *(uint32_u *)(((char *)(v33)) + 128) = 0;
                    if (v42 > 0) break;
                    *(uint32_u *)&local_510[4] = *(uint32_u *)&local_510[4] + 1;
                }
            }
        L_b21:
            v13 = v13 + 8;
            if (v12 == v13) break;
        }
    }
    v43 = (struct s_145d57e80_36 *)sub_144ef6110(*(uint32_u *)(a2->f0x0_64 + 156));
    if (__builtin_expect(!!(v43 != NULL), 0)) {
        if (sub_144f81f90(v43->f0x128_32) == 0) {
            v44 = 144;
            v45 = 0;
            v46 = 1;
        } else {
            v47 = (uint32_t)sub_141a4f6f0(v43);
            if (v47 == 0) {
                v44 = 144;
                v45 = 0;
                v46 = 1;
            } else {
                v44 = 4112;
                v45 = v47;
                v46 = 0;
            }
        }
    } else {
        v44 = 144;
        v45 = 0;
        v46 = 1;
    }
    v48 = ((struct s_1400f70b0_0 *)(*(ptr_u *)&g_14ab72e08));
    local_4f8 = v44;
    local_4f4 = v44;
    local_4c8 = *(uint128_t *)v8;
    v49 = (uint32_t)sub_1453e2820(v48, &local_4c8, 60.0f, ((uint64_t)(local_4a8)), 64, ((uint64_t)(&local_4f4)), ((uint64_t)(&local_4f8)), 0);
    if (__builtin_expect(!!(v49 != 0), 0)) {
        *(uint64_u *)&local_558[64] = v49;
        v50 = 0;
        for (;;) {
            v51 = *(ptr_u *)(local_558 + (v50 << 3) + 176);
            v52 = (void *)(*(uint64_u *)(((char *)(v51)) - 32) & 0xfffffffffffffff0);
            if (v52 != NULL) {
                if ((uint8_t)sub_143411150(((struct s_1400016d0_33 *)(v52)), v45) != 0) {
                    v53 = v46 == 0;
                    if (__builtin_expect(!!(v53), 0)) {
                        v54 = (struct s_145d57e80_41 *)sub_144ef6110(*(uint32_u *)(((char *)(v52)) + 156));
                        if (v54 != NULL) {
                            sub_1400f1800(v54->f0x128_32, local_510);
                            if (a2->f0x108_32 == *(uint32_u *)local_510) goto L_b32;
                        }
                    }
                    v55 = this->f0x24_32;
                    if (v55 == this->f0x20_32) break;
                    this->f0x24_32 = v55 + 1;
                    v56 = ((char *)((void *)this)) + (uint64_t)v55 * 112;
                    v57 = ((char *)(v56)) + 64;
                    *(uint128_t *)v57 = 0;
                    *(uint64_u *)(((char *)(v56)) + 80) = 0x3f80000000000000;
                    *(uint128_u *)(((char *)(v56)) + 88) = 0;
                    *(ptr_u *)(((char *)(v56)) + 48) = (void *)&g_14640ad70;
                    *(uint64_u *)(((char *)(v56)) + 120) = 0;
                    v58 = ((char *)(v56)) + 132;
                    *(uint32_u *)v58 = 0;
                    sub_14109f1a0(((struct s_14109f1a0_0 *)(*(uint64_u *)&g_14ab72e08)), *(uint16_u *)v51, ((struct s_140005a50_0 *)(v57)));
                    sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)(v56)) + 112)), ((struct s_1400016d0_33 *)(v52)));
                    *(uint32_u *)(((char *)(v56)) + 128) = 1;
                    if (__builtin_expect(!!(v53), 0)) {
                        v59 = (struct s_145d57e80_42 *)sub_144ef6110(*(uint32_u *)(((char *)(v52)) + 156));
                        if (v59 == NULL) {
                            *(uint128_t *)(((char *)(v56)) + 144) = 0;
                        } else {
                            sub_1400f1800(v59->f0x128_32, local_510);
                            *(uint32_u *)v58 = *(uint32_u *)local_510;
                            *(uint128_t *)(((char *)(v56)) + 144) = 0;
                        }
                    }
                }
            }
        L_b32:
            v50 = v50 + 1;
            if (*(uint64_u *)&local_558[64] == v50) break;
        }
    }
L_b6:
    if (*(uint16_u *)&local_4f0[18] != 0) {
        v60 = *(uint64_u *)&local_4f0[8];
        if (v60 != 0) {
            sub_144d9c130(v60);
        }
    }
    return;
}

uint64_t class_14640ad10::vf9()
{
    uint32_t v1, v5, v8;
    void *v2, *v6, *v9;
    uint64_t v3, v4, v7;

    v1 = this->f0x24_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = (uint64_t)v1 * 112;
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 112;
            v4 = v3 - 112;
            if (v3 == 112) break;
            v3 = v4;
        }
    }
    this->f0x24_32 = 0;
    this->f0x1e8_32 = 0;
    v5 = this->f0x330_32;
    if (v5 != 0) {
        v6 = ((char *)((void *)this)) + 544;
        v7 = 0;
        v8 = v5;
        do {
            *(uint64_u *)v6 = 0;
            v9 = *(ptr_u *)(((char *)(v6)) - 8);
            if (__builtin_expect(!!(v9 != NULL), 0)) {
                VCALL(v9, 3)(v9);
                v8 = this->f0x330_32;
            }
            v7 = v7 + 1;
            v6 = ((char *)(v6)) + 64;
        } while (v7 < v8);
    }
    this->f0x33c_64 = 0xff7fffff00000000;
    this->f0x344_16 = 0;
    return 0xff7fffff00000000;
}

struct class_1464027e0 *class_1464027e0::vf0(uint32_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_145d58610_32 *v5;

    this->vt = ((struct class_1464027e0_vtbl *)((void *)&g_1464027e0));
    this->f0x290_64 = (uint64_t)&g_14640aa30;
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 700)));
    sub_140c47c70(((struct s_1403fb050_0 *)(((char *)((void *)this)) + 664)));
    this->vt = ((struct class_1464027e0_vtbl *)((void *)&g_14640aea0));
    v1 = this->f0x24_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = ((char *)((void *)this)) + 48;
        v3 = ((uint64_t)v1 << 4) + ((uint64_t)v1 << 5);
        for (;;) {
            VCALL(v2, 0)(v2, 0);
            v2 = ((char *)(v2)) + 48;
            v4 = v3 - 48;
            if (v3 == 48) break;
            v3 = v4;
        }
    }
    this->f0x20_64 = 3;
    if (a2 != 0) {
        v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_14875f9e0));
        sub_14551cc70(v5, this);
        if (__builtin_expect(!!(v5->f0x18_64 != 0), 0)) {
            sub_140189080(v5, this);
        }
    }
    return this;
}

void class_1464027e0::vf4(void *a2)
{
    void *v1, *v4, *v11, *v12, *v13, *v15;
    uint64_t v2, v5, v6, v16;
    uint16_t v3;
    struct s_145d586d0_34 *v7;
    struct s_145d586d0_35 *v8;
    uint32_t v9, v10;
    uint128_t v14;
    uint8_t local_2a8[24];
    uint8_t local_290[20];
    uint8_t local_278[104];

    v1 = ((char *)((void *)this)) + 768;
    *(uint128_t *)v1 = 0;
    this->f0x310_8 = 0;
    *(v256_u *)local_278 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_278[32] = *(uint128_t *)(((char *)(a2)) + 80);
    *(uint64_u *)&local_278[48] = 0x1447a0000;
    *(uint8_t *)&local_278[56] = 0;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)&g_14ab770dc;
    *(uint32_u *)&local_278[88] = 109;
    *(uint128_u *)&local_278[72] = 0;
    *(uint128_u *)&local_278[60] = 0;
    *(uint32_u *)&local_278[68] = 8192;
    *(uint32_u *)&local_278[92] = 2;
    *(uint64_u *)&local_290[8] = 0;
    *(uint32_u *)&local_290[16] = 0;
    *(ptr_u *)local_290 = (void *)&g_1466630b0;
    *(uint64_u *)&local_278[96] = v2;
    sub_145024b40(((struct s_140004850_16 *)(local_278)), local_290);
    v3 = *(uint16_u *)&local_290[16];
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = *(ptr_u *)&local_290[8];
        v5 = (uint32_t)v3 << 3;
        *(ptr_u *)&local_2a8[16] = v1;
        v6 = 0;
        for (;;) {
            v7 = ((struct s_1424d4d70_34 *)(*(ptr_u *)(((char *)(v4)) + v6)));
            v8 = (struct s_145d586d0_35 *)sub_144f93d60(v7->f0x24_32, ((void *)(v7->f0x28_64)), 77);
            if (__builtin_expect(!!(v8 != NULL), 1)) {
                v9 = *(uint32_u *)sub_144f20110(((struct s_1400016d0_33 *)(*(uint64_u *)a2)));
                if ((*(uint32_u *)(((char *)((void *)v8)) + ((uint64_t)(v9 >> 5) << 2) + 28) >> (v9 & 0x1f)) & 1) {
                    v10 = this->f0x24_32;
                    if (v10 != this->f0x20_32) {
                        this->f0x24_32 = v10 + 1;
                        v11 = ((char *)((void *)this)) + (uint64_t)v10 * 48;
                        *(ptr_u *)(((char *)(v11)) + 48) = (void *)&g_14640a7b8;
                        v12 = ((char *)(v11)) + 64;
                        *(uint128_t *)v12 = 0;
                        *(uint32_u *)(((char *)(v11)) + 80) = 0;
                        *(uint64_u *)(((char *)(v11)) + 84) = 0x3f800000;
                        *(uint32_u *)(((char *)(v11)) + 92) = 0;
                        v13 = (void *)v7->f0x18_64;
                        if (__builtin_expect(!!(v13 != NULL), 0)) {
                            VCALL(v13, 4)(v13, local_2a8);
                        } else {
                            *(uint128_t *)local_2a8 = 0;
                        }
                        *(uint128_t *)v12 = *(uint128_t *)local_2a8;
                    }
                    v14 = v8->f0x24_64;
                    this->f0x314_64 = v_shuffle32x4(v14, v14, 1, 0, 6, 7);
                    v15 = (void *)v7->f0x18_64;
                    if (v15 == NULL) {
                        *(uint128_t *)local_2a8 = 0;
                    } else {
                        VCALL(v15, 4)(v15, local_2a8);
                    }
                    *(uint128_t *)*(uint64_u *)&local_2a8[16] = *(uint128_t *)local_2a8;
                    this->f0x31c_32 = v7->f0x88_32;
                    this->f0x310_8 = 1;
                }
            }
            v6 = v6 + 8;
            if (v5 == v6) break;
        }
    }
    if (__builtin_expect(!!(*(uint16_u *)&local_290[18] != 0), 0)) {
        v16 = *(uint64_u *)&local_290[8];
        if (__builtin_expect(!!(v16 != 0), 0)) {
            sub_144d9c130(v16);
        }
    }
    return;
}
