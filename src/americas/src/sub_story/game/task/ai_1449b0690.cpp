#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1449b0690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_1402895e0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1403766b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b590.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_140548e60.h"
#include "americas/src/sub_story/game/task/ai_140548f10.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_14069c4e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140789c10.h"
#include "americas/src/sub_story/game/peds/peds_14082b720.h"
#include "americas/src/sub_story/game/peds/peds_14086aad0.h"
#include "americas/src/sub_story/game/audio/audio_140936a60.h"
#include "americas/src/sub_story/game/peds/peds_140acd4e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b83ec0.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/task/ai_140cf2420.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/task/ai_140e50f00.h"
#include "americas/src/sub_story/game/task/ai_140fdeab0.h"
#include "americas/src/sub_story/game/audio/audio_1410e1170.h"
#include "americas/src/sub_story/game/network/network_141213170.h"
#include "americas/src/sub_story/game/network/network_1412132c0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/control/control_1412c9640.h"
#include "americas/src/sub_story/game/task/ai_1412f9610.h"
#include "americas/src/sub_story/game/system/system_14193a2e0.h"
#include "americas/src/sub_story/game/network/network_141a57190.h"
#include "americas/src/sub_story/game/vfx/vfx_142134c70.h"
#include "americas/src/sub_story/game/physics/physics_142a777e0.h"
#include "americas/src/sub_story/game/task/ai_1430ef160.h"
#include "americas/src/sub_story/game/renderer/renderer_1430ef200.h"
#include "americas/src/sub_story/game/script/script_143102ac0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144ec6510.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"
#include "americas/src/sub_story/game/peds/peds_144f65500.h"
#include "americas/src/sub_story/game/peds/peds_144f67c80.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/peds/peds_144fe3470.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/task/ai_14513b900.h"
#include "americas/src/sub_story/game/task/ai_14513b9d0.h"
#include "americas/src/sub_story/game/camera/camera_14513baf0.h"
#include "americas/src/sub_story/game/scene/scene_145299790.h"
#include "americas/src/sub_story/game/scene/scene_1452b3730.h"
#include "americas/src/sub_story/game/task/ai_1452fb540.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"
#include "americas/src/sub_story/game/physics/physics_1453e5f20.h"
#include "americas/src/sub_story/game/script/script_145421400.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/audio/audio_145748ca0.h"
#include "americas/src/sub_story/game/network/network_1457c57e0.h"

struct class_1466af610 *class_1466af610::vf4()
{
    struct s_1449b0690_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct class_1466af610 *v10;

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
            v10 = ((struct class_1466af610 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            ((struct class_1466af610 *)(v10))->ctor_2(this);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

uint64_t class_1466af610::vf135()
{
    uint64_t rdx;
    uint64_t v1;

    this->f0x5e8_8 = 1;
    v1 = sub_141a57910(((struct class_1466c1a00 *)(this)), rdx);
    *(uint128_t *)(((char *)((void *)this)) + 1440) = 0;
    return v1;
}

void class_1466af610::vf138()
{
    struct s_1449b0760_32 *v1;
    struct s_1449b0760_33 *v2;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = (struct s_1449b0760_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    sub_142134c70(v1->f0x9c_32);
    v2 = (struct s_1449b0760_33 *)sub_144e24670(v1->f0x9c_32);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        sub_1410e3ec0(v1);
        return;
    }
    if (__builtin_expect(!!((v2->f0x133_8 & 0x10) != 0), 0)) {
        sub_1457c57e0(((char *)((void *)v2)) + 304);
    }
    if (this->f0x5e9_8 == 1) {
        *(ptr_u *)local_38 = &local_40;
        local_40 = (uint64_t)v1;
        *(ptr_u *)&local_38[8] = (void *)sub_14310f9d0;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    }
    sub_14038b5b0(((void *)(v2->f0x700_64)));
    sub_140e51440(((struct s_14000e2a0_36 *)(((char *)((void *)v2)) + 1488)));
    sub_1410e3ec0(v1);
    return;
}

void class_1466af610::vf140(struct s_140001440_32 *a2)
{
    struct s_1449b0820_32 *v1;
    struct s_1449b0820_33 *v2;

    if (a2 == NULL) {
        return;
    }
    v1 = (struct s_1449b0820_32 *)sub_144e24670(a2->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1449b0820_33 *)this->f0x5b0_64;
    if (v2 == NULL) {
        v2 = (struct s_1449b0820_33 *)v1->f0x700_64;
    }
    if ((int32_t)v2->f0x15f0_32 >= 1) {
        this->f0x5cc_8 = this->f0x5cc_8 | 1;
    }
    return;
}

int32_t sub_1449b0870(uint32_t a1)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;

    v1 = *(uint32_u *)&g_14a01e214;
    if (v1 == 0) {
        return 0xffffffff;
    }
    v2 = *(ptr_u *)&g_14a01e218;
    v3 = v2;
    v4 = (uint64_t)v1 << 2;
    while (*(uint32_u *)v3 != a1) {
        if (v4 == 4) {
            return 0xffffffff;
        }
        v3 = ((char *)(v3)) + 4;
        v4 = v4 - 4;
    }
    return (uint32_t)(((uint64_t)v3 - (uint64_t)v2) >> 2);
}

void sub_1449b08b0(struct class_1466af610 *a1, struct s_14082b720_1 *a2)
{
    uint128_t v1;
    struct s_14082b720_0 *v2;
    uint128_t local_28;

    if ((int8_t)a1->f0x5e0_8 <= -1) {
        if ((a1->f0x5cc_8 & 0x10) == 0) {
            sub_1449b26f0(a1, a2, 0);
            a1->f0x5cc_16 = (a1->f0x5cc_32 & 0xfffffe7f) | 0x80;
            sub_1449b18a0(a1, a2, 1);
        }
    }
    v1 = a1->f0x1d4_32;
    v2 = (struct s_14082b720_0 *)a1->f0x5b0_64;
    local_28 = *(uint128_t *)(((char *)((void *)a1)) + 1392);
    sub_14082b720(v2, a2, &local_28, v1);
    a1->f0x5cc_8 = a1->f0x5cc_8 | 1;
    sub_1410e2010(a1, a2); return;
}

int32_t sub_1449b0950(struct class_1466af610 *a1, struct s_1449b0950_1 *a2)
{
    uint32_t v1, v11, v12, v16, v22, v30, v34;
    uint16_t v2, v4, v15, v33;
    uint8_t v3, v18, v24, v25, v36;
    uint128_t v5, v7, v9, v23, v28, v29;
    struct s_14082b720_0 *v6, *v10;
    void *v8, *v19, *v20, *v26, *v37;
    uint64_t v13, v31;
    struct s_1449b0950_33 *v14;
    bool v17, v35;
    struct s_1449b0950_34 *v21;
    float v27;
    struct s_1449b0950_32 *v32;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[16];
    uint8_t local_d8[16];
    uint128_t local_c8;
    uint128_t local_b8;
    uint8_t local_a8[116];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x5e0_8 & 1) != 0) {
        if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 514) != 0) {
            sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
            v1 = 1;
            sub_144ecf9b0();
            return v1;
        }
    }
    v2 = a1->f0x5cc_16;
    if (((uint8_t)v2 & 1) == 0) {
        v3 = v2;
    } else {
        sub_1410e2010(a1, a2);
        v3 = a1->f0x5cc_16;
    }
    if ((v3 & 0x40) != 0) {
        if ((uint8_t)sub_1449b1fe0(((struct s_140fdeab0_0 *)(a1))) == 0) {
            sub_1410e1520(a1, a2);
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        v4 = a1->f0x5cc_16;
        if (((uint8_t)v4 & 0x10) != 0) {
            v5 = a1->f0x1d4_32;
            v6 = (struct s_14082b720_0 *)a1->f0x5b0_64;
            local_b8 = *(uint128_t *)(((char *)((void *)a1)) + 1392);
            sub_14082b720(v6, a2, &local_b8, v5);
            sub_1410e2010(a1, a2);
            sub_1410e1520(a1, a2);
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        if (((uint8_t)v4 & 0x20) != 0) goto L_b37;
        if ((v4 >> 8) & 1) {
            VCALL(a2, 138)(a2, local_a8, 1);
            VCALL(a2, 142)(a2, &local_118, 1);
            v7 = (uint128_t)as_u32(*(float_u *)&g_14a01b194 * 0.5f);
            v8 = ((char *)((void *)a1)) + 1392;
            *(uint128_t *)v8 = v_fmuladd32x4(v_shuffle32x4(v7, v7, 0, 0, 0, 0), local_118, *(uint128_u *)local_a8);
            v9 = a1->f0x1d4_32;
            v10 = (struct s_14082b720_0 *)a1->f0x5b0_64;
            local_c8 = *(uint128_t *)v8;
            sub_14082b720(v10, a2, &local_c8, v9);
            sub_1410e2010(a1, a2);
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        if ((a1->f0x5e1_8 & 4) != 0) {
            v11 = v4;
        } else if ((uint8_t)sub_140c84150(a1->f0x5bc_32) == 0) {
            v11 = v4;
        } else {
            VCALL(a2, 138)(a2, local_d8, 0);
            sub_14513b9d0(((struct s_140bbed00_0 *)(local_a8)), local_d8, 50.0f);
            *(uint8_t *)&local_a8[56] = *(uint8_t *)&local_a8[56] | 8;
            *(uint8_t *)&local_a8[64] = *(uint8_t *)&local_a8[64] & 0xf7;
            if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_a8))) != 0) {
                v12 = *(uint32_u *)&local_a8[112];
                v13 = (uint64_t)v12 & 0xffff;
                if (v13 != 0xffff && (uint32_t)v13 <= 4799) {
                    v14 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v13 << 3) + 3120)));
                    if (v14 != NULL) {
                        v15 = v14->f0x8_16;
                        v16 = v12 >> 16;
                        v17 = v15 != 0;
                        v18 = v14->f0x48_16 != 0;
                        if (v16 < v15 && (v17 | v18) != 0) {
                            v19 = (void *)v14->f0x0_64;
                            if (v19 != NULL) {
                                v20 = ((char *)(v19)) + (uint64_t)v16 * 52;
                                v21 = (struct s_1449b0950_34 *)a2->f0x20_64;
                                v22 = v21->f0x414_32;
                                if ((v22 & 0x700000) == 0) {
                                    if ((*(uint8_t *)(((char *)(v20)) + 13) & 2) == 0) {
                                        a1->f0x5cc_16 = (a1->f0x5cc_32 & 0xfffffe7f) | 0x100;
                                        v23 = *(uint128_u *)v20;
                                        goto L_b16;
                                    }
                                    v24 = 0;
                                } else {
                                    v25 = *(uint8_t *)(((char *)(v20)) + 43);
                                    v24 = ((v25 == 4) & !((v22 >> 22) & 1)) | ((v25 == 3) & (uint8_t)(v22 >> 20));
                                    if ((*(uint8_t *)(((char *)(v20)) + 13) & 2) == 0) goto L_b42;
                                }
                                if ((v21->f0x405_8 & 1) != 0) goto L_b44;
                            L_b42:
                                if (v24 == 0) {
                                    a1->f0x5cc_16 = (a1->f0x5cc_32 & 0xfffffe7f) | 0x100;
                                    v23 = *(uint128_u *)v20;
                                    goto L_b16;
                                }
                            }
                        }
                    }
                }
            }
        L_b44:
            v11 = a1->f0x5cc_16;
        }
        a1->f0x5cc_16 = (v11 & 0xfffffe7f) | 0x80;
        sub_1449b26f0(a1, a2, 1);
        sub_1449b18a0(a1, a2, 1);
    } else if ((int8_t)a1->f0x5e0_8 <= -1) {
        VCALL(a2, 138)(a2, &local_118, (a1->f0x140_32 >> 10) & 1);
        v26 = ((char *)((void *)a1)) + 1392;
        v27 = *(float_u *)&g_14a01b190;
        v28 = v_fsub32x4(*(uint128_t *)v26, local_118);
        v29 = v_fmul32x4(v28, v28);
        if (!(v27 * v27 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v29, v29, 0, 2, 4, 6), v_shuffle32x4(v29, v29, 1, 3, 5, 7))))) {
            sub_1410e1520(a1, a2);
            v1 = 0;
            sub_144ecf9b0();
            return v1;
        }
        VCALL(a2, 138)(a2, local_e8, 0);
        sub_14513b9d0(((struct s_140bbed00_0 *)(local_a8)), local_e8, 50.0f);
        *(uint8_t *)&local_a8[56] = *(uint8_t *)&local_a8[56] | 8;
        *(uint8_t *)&local_a8[64] = *(uint8_t *)&local_a8[64] & 0xf7;
        if ((uint8_t)sub_14513b900(((struct s_14513b900_0 *)(local_a8))) != 0) {
            v30 = *(uint32_u *)&local_a8[112];
            v31 = (uint64_t)v30 & 0xffff;
            if (v31 != 0xffff && (uint32_t)v31 <= 4799) {
                v32 = ((struct s_14000b0e0_35 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v31 << 3) + 3120)));
                if (v32 != NULL) {
                    v33 = v32->f0x8_16;
                    v34 = v30 >> 16;
                    v35 = v33 != 0;
                    v36 = v32->f0x48_16 != 0;
                    if (v34 < v33 && (v35 | v36) != 0) {
                        v37 = (void *)v32->f0x0_64;
                        if (v37 != NULL) {
                            a1->f0x5cc_16 = (a1->f0x5cc_32 & 0xfffffe7f) | 0x100;
                            v23 = *(uint128_u *)(((char *)(v37)) + (uint64_t)v34 * 52);
                            goto L_b16;
                        }
                    }
                }
            }
        }
        sub_1449b26f0(a1, a2, 0);
        local_f8 = local_118;
        if ((uint8_t)sub_1452fb540(&local_f8) == 0) goto L_b37;
        local_108 = *(uint128_t *)v26;
        if ((uint8_t)sub_1452fb540(&local_108) == 0) goto L_b37;
        a1->f0x5cc_16 = (a1->f0x5cc_32 & 0xfffffe7f) | 0x80;
        sub_1449b18a0(a1, a2, 1);
        sub_1410e1520(a1, a2);
        v1 = 0;
        sub_144ecf9b0();
        return v1;
    }
    sub_1410e1520(a1, a2);
    v1 = 0;
    sub_144ecf9b0();
    return v1;
L_b16:
    *(uint128_t *)(((char *)((void *)a1)) + 1392) = v23;
    sub_1449b18a0(a1, a2, 1);
    v1 = 0;
    sub_144ecf9b0();
    return v1;
L_b37:
    a1->f0xca_8 = a1->f0xca_8 | 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    v1 = 0;
    sub_144ecf9b0();
    return v1;
}

void sub_1449b0e50(struct class_1466af610 *a1, struct s_14082b720_1 *a2)
{
    void *v1;
    uint32_t v2;
    uint128_t local_28;

    v1 = ((char *)((void *)a1)) + 1376;
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)v1)) & 7) != 0) {
        local_28 = *(uint128_t *)v1;
    } else {
        sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_28);
    }
    sub_14082b720(((struct class_1463cd390 *)(a1->f0x5b0_64)), a2, &local_28, a1->f0x1d4_32);
    a1->f0x5cc_8 = a1->f0x5cc_8 | 1;
    sub_1410e2010(a1, a2);
    v2 = a1->f0x5e0_32;
    if ((v2 & 0x4001) == 0) {
        a1->f0x5e0_32 = v2 | 1;
    }
    return;
}

int32_t sub_1449b0ef0(struct class_1466af610 *a1, struct s_1449b0ef0_1 *a2)
{
    void *v1, *v3;
    uint128_t v2, v4, v5, v6, v7, v11, v12, v13, v14, v16;
    float v8, v9, v10;
    struct s_1449b0ef0_32 *v15;
    struct s_14082b720_0 *v17;
    uint32_t v18;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint8_t local_c8[96];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 514) == 0) {
        local_f8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_f8, &local_108);
        v1 = ((char *)((void *)a1)) + 1376;
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(u128(0x7f7fffff7f7fffff, 0x7f7fffff7f7fffff), *(uint128_u *)v1)) & 7) == 0) {
            v2 = local_108;
            v3 = ((char *)((void *)a1)) + 1360;
            v4 = v_fsub32x4(v2, *(uint128_u *)v3);
            v5 = v_fmul32x4(v4, v4);
            if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))) > 22500.0f) {
                sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_d8);
                v6 = v_fsub32x4(local_d8, v2);
                v7 = v_fmul32x4(v6, v6);
                v8 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)));
                v9 = as_f32(rsqrtss(as_u32(v8)));
                v10 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v8), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v9 * v9 * v8, -0.5f, 0.5f), v9, v9) * v8), 0, 32)));
                if (v10 > 0.0f) {
                    sub_1403781b0(((struct s_1403781b0_0 *)(local_c8)));
                    *(uint128_t *)local_c8 = local_108;
                    v11 = v_shuffle32x4(v7, 0, 0, 1, 2, 7);
                    v12 = v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7));
                    v13 = v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7));
                    v14 = rsqrtps(v13);
                    *(uint128_t *)&local_c8[16] = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v14, v14), v13), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v14, v14), v6);
                    *(float_u *)&local_c8[32] = f32_min_x86(v10, 300.0f);
                    *(uint8_t *)&local_c8[36] = *(uint8_t *)&local_c8[36] | 8;
                    *(uint8_t *)&local_c8[44] = 0;
                    v15 = (struct s_1449b0ef0_32 *)sub_144e24670(a2->f0x9c_32);
                    if (v15 != NULL) {
                        if ((v15->f0x12_8 & 2) != 0) {
                            *(uint8_t *)&local_c8[40] = *(uint8_t *)&local_c8[40] | 2;
                        }
                    }
                    if ((uint8_t)sub_140378120(((struct s_140378150_1 *)(local_c8))) != 0) {
                        *(uint128_t *)v1 = *(uint128_t *)&local_c8[80];
                        v16 = a1->f0x1d4_32;
                        v17 = (struct s_14082b720_0 *)a1->f0x5b0_64;
                        local_e8 = *(uint128_t *)&local_c8[80];
                        sub_14082b720(v17, a2, &local_e8, v16);
                    }
                }
                *(uint128_t *)v3 = local_108;
            }
        }
        if ((a1->f0x5cc_8 & 1) != 0) {
            sub_1410e2010(a1, a2);
        }
        sub_1410e1570(a1->f0x140_32, ((struct class_1463cd390 *)(a1->f0x5b0_64)), a2);
        sub_1410e1520(a1, a2);
        v18 = 0;
    } else {
        sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
        v18 = 1;
    }
    sub_144ecf9b0();
    return v18;
}

void sub_1449b1150(struct class_1466af610 *a1, struct s_1410e2010_1 *a2)
{
    sub_1449b22d0(a1, a2);
    sub_1410e2010(a1, a2); return;
}

int32_t sub_1449b1180(struct class_1466af610 *a1, struct s_1449b1180_1 *a2)
{
    uint32_t v1, v22, v32;
    void *v2, *v16, *v34, *v35, *v36;
    uint64_t v3, v4, v20, v27, v28, v29, v30, v33;
    struct s_1449b1180_32 *v5;
    struct s_1430ef160_0 *v6;
    uint128_t v7, v9, v13, v17, v18, v24;
    uint16_t v8, v19, v21;
    float v10, v11, v12, v25;
    struct s_1449b1180_33 *v14, *v23;
    uint8_t v15;
    struct s_1449b1180_34 *v26;
    bool v31;
    struct s_1449b1180_35 *v37;
    struct s_1430ef160_0 *v38;
    uint8_t local_218[16];
    uint128_t local_208;
    uint8_t local_1f0[8];
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint64_t local_190;
    uint8_t local_178[305];

    sub_140936f40(local_1f0);
    sub_140b84d70(local_1f0, ((struct s_140b84d70_1 *)(&local_190)), 0);
    if (!(local_190 == 0)) {
        if ((a1->f0x5cd_8 & 2) != 0) {
            v2 = (void *)a1->f0x20_64;
            if (__builtin_expect(!!(((v2 == NULL) | (a1->f0x68_32 == 0)) == 0), 0)) {
                v3 = sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 465);
                local_1a8 = *(uint128_t *)(((char *)(v2)) + 528);
                v4 = sub_1449b17b0(a2, &local_1a8);
                if (__builtin_expect(!!((uint8_t)v3 == 0), 0)) {
                    if (__builtin_expect(!!((uint8_t)v4 == 0), 1)) {
                        return 0;
                    }
                }
            }
            v5 = (struct s_1449b1180_32 *)sub_144dc4490(a2->f0x9c_32);
            if (v5 != NULL) {
                v6 = (struct s_1430ef160_0 *)v5->f0x3e80_64;
                if (v6 != NULL) {
                    sub_1430ef160(v6, 1);
                }
            }
            *(uint128_t *)(((char *)((void *)a1)) + 1440) = 0;
            a1->f0x5cd_8 = a1->f0x5cd_8 & 0xfd;
            a1->f0xc4_8 = a1->f0xc4_8 | 1;
        } else {
            if ((a1->f0x5e0_8 & 1) != 0) {
                if ((uint8_t)sub_1453e5f20(((struct class_1463ca1c0 *)(a1)), 514) != 0) {
                    sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
                    return 1;
                }
            }
            local_1b8 = *(uint128_t *)(((char *)((void *)a1)) + 1440);
            if (__builtin_expect(!!((uint8_t)sub_1449b17b0(a2, &local_1b8) != 0), 1)) {
                sub_145299790(((struct class_1466c1a00 *)(a1)), 1);
                return 1;
            }
            VCALL(a2, 138)(a2, local_218, 0);
            sub_144fe3470(local_178, a2, 0);
            v7 = *(uint128_t *)local_178;
            v8 = a1->f0x5cc_16;
            v9 = v_fmul32x4(v7, v7);
            v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7)));
            v11 = as_f32(rsqrtss(as_u32(v10)));
            v12 = f32_fma(as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v10) & as_u32(f32_fma(f32_fma(v11 * v11 * v10, -0.5f, 0.5f), v11, v11) * v10)), 0.05f, -1.0f);
            v13 = v_select32x4(insert128(0x3d4ccccd, (uint32_t)-(int32_t)(v12 < 0.0f), 0, 32), u128(0x4248000042480000, 0x4248000042480000), insert128(0x42480000, as_u32(f32_fma(f32_min_x86(1.0f, v12), 50.0f, 50.0f)), 0, 32));
            if (((uint8_t)v8 & 0x40) == 0) {
                v14 = (struct s_1449b1180_33 *)a1->f0x5b0_64;
                if (!(v14->f0x1604_f32 > as_f32((uint32_t)v13) + as_f32((uint32_t)v13))) {
                    v15 = v8;
                    goto L_b22;
                }
                local_1c8 = *(uint128_t *)local_218;
                if ((uint8_t)sub_14513baf0(v14, &local_1c8, v13, local_178, 0, 0xffffffff, 0xffffffff, 1, 0) == 0) {
                    v15 = v8;
                    goto L_b22;
                }
                v16 = ((char *)((void *)a1)) + 1392;
                v17 = v_fsub32x4(*(uint128_t *)local_178, *(uint128_u *)v16);
                v18 = v_fmul32x4(v17, v17);
                if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7))) > 25.0f)) {
                    v15 = v8;
                    goto L_b22;
                }
                *(uint128_t *)v16 = *(uint128_t *)local_178;
                a1->f0x578_32 = *(uint32_u *)&local_218[8];
                a1->f0x5cc_16 = v8 | 0x80;
                sub_1449b18a0(a1, a2, 0);
                v19 = a1->f0x5cc_16;
                if (((uint8_t)v19 & 0x40) == 0) {
                    v15 = v19;
                    goto L_b22;
                }
            }
            v20 = sub_1449b1fe0(((struct s_140fdeab0_0 *)(a1)));
            v21 = a1->f0x5cc_16;
            if (((((uint8_t)v21 & 0x10) == 0) & (uint8_t)v20) != 1) {
                v15 = v21;
            } else {
                v22 = (uint32_t)v21 & 0xff6f;
                a1->f0x5cc_16 = v22;
                v23 = (struct s_1449b1180_33 *)a1->f0x5b0_64;
                local_1d8 = *(uint128_t *)local_218;
                if (__builtin_expect(!!((uint8_t)sub_14513baf0(v23, &local_1d8, insert128(v13, as_u32(as_f32((uint32_t)v13) + as_f32((uint32_t)v13)), 0, 32), &local_208, 0, 0xffffffff, 0xffffffff, 1, 0) != 0), 0)) {
                    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_178))->ctor();
                    *(ptr_u *)local_178 = (void *)&g_146714218;
                    *(uint32_u *)&local_178[64] = a1->f0x140_32;
                    *(uint128_t *)&local_178[48] = 0;
                    *(uint128_u *)&local_178[72] = 0;
                    *(uint32_u *)&local_178[88] = 0;
                    *(uint32_u *)&local_178[92] = a1->f0x15c_32;
                    *(uint32_u *)&local_178[96] = 0;
                    *(uint8_t *)&local_178[100] = 0;
                    *(uint128_t *)&local_178[112] = 0;
                    *(uint128_t *)&local_178[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
                    *(uint128_t *)&local_178[144] = 0;
                    *(uint8_t *)&local_178[160] = a1->f0x1a0_8;
                    *(uint128_u *)&local_178[168] = 0;
                    *(uint8_t *)&local_178[184] = a1->f0x1b8_8;
                    *(uint32_u *)&local_178[208] = 0;
                    *(uint128_t *)&local_178[192] = 0;
                    *(uint32_u *)&local_178[212] = a1->f0x1d4_32;
                    *(uint32_u *)&local_178[216] = 0;
                    *(uint8_t *)&local_178[220] = 0;
                    *(uint128_t *)&local_178[224] = 0;
                    *(uint32_u *)&local_178[240] = a1->f0x1f0_32;
                    *(uint32_u *)&local_178[244] = a1->f0x1f4_32;
                    *(uint128_t *)&local_178[256] = 0;
                    *(uint128_t *)&local_178[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
                    *(uint128_t *)&local_178[288] = 0;
                    v24 = local_208;
                    *(uint8_t *)&local_178[304] = a1->f0x230_8;
                    local_1e8 = v24;
                    sub_1452fe1a0(local_178, &local_1e8);
                    v25 = as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a2, 66))(a2, &local_1e8));
                    v26 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                    *(float_u *)&local_178[92] = f32_max_x86(10.0f, v25 + v25);
                    v27 = v26->f0x20_64;
                    for (;;) {
                        if ((uint32_t)v27 == 0x1fffe) break;
                        v28 = (uint64_t)(uint32_t)v27 << 2;
                        v29 = (*(uint32_u *)(v26->f0x28_64 + v28) & 0x1ffff) | (v27 & 0xffffffff00000000);
                        v30 = atomic_cas64((uint64_t)&v26->f0x20_64, v27, v29);
                        v31 = v27 == v30;
                        if (v27 == v30) {
                            v32 = atomic_add32((uint64_t)&v26->f0x10_32, 1);
                            v33 = v26->f0x28_64 + v28;
                            *(uint32_u *)v33 = *(uint32_u *)v33 | v26->f0x30_32;
                            v34 = (void *)v26->f0x0_64;
                            if (v34 == NULL) break;
                            v35 = ((char *)(v34)) + v26->f0x8_32 * (uint32_t)v27;
                            if (v26->f0x18_64 != 0) {
                                sub_14004c030(v26, v35);
                            }
                            ((struct class_1466bf460 *)((struct class_1466bf460 *)v35))->ctor(((struct s_140fdecc0_1 *)(local_178)), 0, 0);
                            v36 = ((char *)(v35)) + 724;
                            *(uint8_t *)v36 = *(uint8_t *)v36 | 0xc0;
                            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v35)), 0);
                            v37 = (struct s_1449b1180_35 *)sub_144dc4490(a2->f0x9c_32);
                            if (v37 != NULL) {
                                v38 = (struct s_1430ef160_0 *)v37->f0x3e80_64;
                                if (v38 != NULL) {
                                    sub_1430ef160(v38, 0);
                                }
                            }
                            a1->f0x5cd_8 = a1->f0x5cd_8 | 2;
                            return 0;
                        }
                        v27 = v31 ? v27 : v30;
                    }
                    __trap("bp");
                }
                v15 = v22;
            }
        L_b22:
            if ((v15 & 0x40) == 0) {
                sub_1449b22d0(a1, a2);
            }
            sub_1410e2010(a1, a2);
        }
        v1 = 0;
    } else {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
        v1 = 0;
    }
    return v1;
}

void sub_1449b1720(struct class_1466af610 *a1, struct s_1410e1520_1 *a2)
{
    struct s_1449b1720_32 *v1;
    uint128_t local_38;
    uint8_t local_28[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    if ((a1->f0x5cc_8 & 1) == 0 || (v1 = ((struct class_1463cd390 *)(a1->f0x5b0_64)), (int32_t)v1->f0x15f4_32 >= (int32_t)(v1->f0x15f0_32 - 1))) {
        local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        sub_144dc3790(&local_38, local_28);
        if ((uint8_t)sub_1452fb540(local_28) == 0) {
            sub_1410e1520(a1, a2);
            sub_144ecf9b0(); return;
        }
    }
    a1->f0xca_8 = a1->f0xca_8 | 2;
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), 2);
    sub_144ecf9b0(); return;
}

int8_t sub_1449b17b0(void *a1, void *a2)
{
    uint128_t v1, v2, v3, v4, v8, v11;
    float v5, v6, v7, v9;
    uint8_t v10;
    uint64_t local_68;
    uint128_t local_58;

    VCALL(a1, 138)(a1, &local_58, 0);
    v1 = *(uint128_t *)a2;
    v2 = local_58;
    v3 = v_fsub32x4(v2, v1);
    v4 = v_fmul32x4(v3, v3);
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    v7 = f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6);
    v8 = insert128(0xbf000000, as_u32(v7), 0, 32);
    v9 = as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v5) & as_u32(v7 * v5));
    if (10.0f > v9) {
        VCALL(a1, 142)(a1, &local_68, 0, v8);
        v10 = 1;
        if (1.0f > v9) {
            return v10;
        }
        v11 = v_fmul32x4((uint128_t)local_68, v_fsub32x4(v1, v2));
        if (0.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v11, v11, 0, 2, 4, 6), v_shuffle32x4(v11, v11, 1, 3, 5, 7)))) {
            return v10;
        }
    }
    return 0;
}

void sub_1449b18a0(struct class_1466af610 *a1, struct s_1449b18a0_1 *a2, uint8_t a3)
{
    void *v1, *v4, *v7, *v57, *v66;
    uint128_t v2, v3, v5, v6, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v25, v26, v27, v28, v29, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v55;
    float v30;
    struct s_1449b18a0_32 *v42, *v58, *v65, *v67;
    uint64_t v43, v44, v45, v46, v47, v48, v49, v51, v56, v59, v60, v61, v62, v64, v69;
    uint32_t v50;
    v256_t v52, v53, v54;
    uint16_t v63;
    struct s_1449b18a0_34 *v68;
    uint128_t local_f48;
    uint8_t local_f38[32];
    uint128_t local_f18;
    uint128_t local_f08;
    uint8_t local_ef8[16];
    uint128_t local_ee8;
    uint8_t local_ed8[28];
    uint8_t local_eb8[40];
    uint8_t local_e90[1133];
    uint8_t local_a18[272];
    uint8_t local_908[40];
    uint8_t local_8e0[1133];
    uint8_t local_468[400];
    uint8_t local_2d8[572];

    a1->f0x5cc_8 = a1->f0x5cc_8 & 0xcf;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 107))(a2)   == 0) {
        v1 = ((char *)((void *)a1)) + 596;
        v2 = VCALL(a2, 66)(a2);
        local_ee8 = *(uint128_t *)(((char *)((void *)a1)) + 1392);
        VCALL(a2, 138)(a2, local_ef8, 0);
        sub_140548f10(((struct s_140406f40_0 *)(v1)), local_ef8, &local_ee8, v2, 0, 128, 1, 0, 0, 0x3f060a92, 0, 0, 0, 0, 0, 0x3f800000);
        a1->f0x5cc_8 = a1->f0x5cc_8 | 0x40;
    } else {
        v3 = *(uint128_t *)(((char *)((void *)a2)) + 112);
        v4 = ((char *)((void *)a2)) + 64;
        v5 = *(uint128_t *)v4;
        v6 = *(uint128_t *)(((char *)((void *)a2)) + 80);
        v7 = ((char *)((void *)a2)) + 96;
        v8 = *(uint128_t *)v7;
        v9 = v_sitof32x4(v_ashr32x4(v_shuffle16x8(v3, v3, 4, 12, 5, 13, 6, 14, 7, 15), 16));
        v10 = v_fmuladd32x4(v_shuffle64x2(v9, v9, 1, 3), 0x4200000042000000, v3);
        class_1462e6510__vf70((struct class_1462e6510 *)a2, local_ed8);
        v11 = *(uint32_u *)local_ed8;
        v12 = *(uint32_u *)&local_ed8[4];
        v13 = *(uint32_u *)&local_ed8[8];
        v14 = *(uint32_u *)&local_ed8[24];
        v15 = *(uint32_u *)&local_ed8[16];
        v16 = *(uint32_u *)&local_ed8[20];
        v17 = *(uint128_t *)v7;
        v18 = v_fadd32x4(v_fmuladd32x4(v8, v_shuffle32x4(v14, v14, 0, 0, 0, 0), v_fmuladd32x4(v6, v_shuffle32x4(v16, v16, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v15, v15, 0, 0, 0, 0), v10))), v_fmuladd32x4(v_fneg32x4(v8), v_shuffle32x4(v13, v13, 0, 0, 0, 0), v_fneg32x4(v_fmuladd32x4(v6, v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_fmuladd32x4(v5, v_shuffle32x4(v11, v11, 0, 0, 0, 0), v10)))));
        v19 = *(uint128_t *)v4;
        v20 = v_shuffle32x4(v_fmul32x4(v19, v19), 0, 0, 1, 2, 7);
        v21 = v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7));
        v22 = v_fadd32x4(v_shuffle32x4(v21, v21, 0, 2, 4, 6), v_shuffle32x4(v21, v21, 1, 3, 5, 7));
        v23 = rsqrtps(v22);
        v24 = v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v23, v23), v22), u128(0x3f0000003f000000, 0x3f0000003f000000)), v23, v23);
        v25 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
        v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
        v27 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v18, v19), v24), 0, 0, 1, 2, 7);
        v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
        v29 = v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7));
        v30 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7))) * 0.5f;
        v31 = rsqrtps(v29);
        v32 = v_shuffle32x4(v_fmul32x4(v_fmul32x4(v18, v17), v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v31, v31), v29), u128(0x3f0000003f000000, 0x3f0000003f000000)), v31, v31)), 0, 0, 1, 2, 7);
        v33 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
        VCALL(a2, 138)(a2, &local_f48, 0, v24);
        v34 = local_f48;
        v35 = v_fmul32x4(v_fsub32x4(*(uint128_t *)(((char *)((void *)a1)) + 1392), v34), u128(0x3f99999a3f99999a, 0x3f99999a3f99999a));
        v36 = v_shuffle32x4(v_fmul32x4(v35, v35), 0, 0, 1, 2, 7);
        v37 = v_fadd32x4(v_shuffle32x4(v36, v36, 0, 2, 4, 6), v_shuffle32x4(v36, v36, 1, 3, 5, 7));
        v38 = v_fadd32x4(v_shuffle32x4(v37, v37, 0, 2, 4, 6), v_shuffle32x4(v37, v37, 1, 3, 5, 7));
        v39 = rsqrtps(v38);
        v40 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v39, v39), v38), u128(0x3f0000003f000000, 0x3f0000003f000000)), v39, v39), v35);
        v41 = v_fmul32x4(v_fmuladd32x4(u128(0xbf80000080000000, 0xbf80000080000000), v_shuffle32x4(v40, v40, 2, 0, 5, 7), v_fmul32x4(v_shuffle32x4(v40, v40, 1, 2, 4, 7), u128(0x3f80000000000000, 0x3f800000))), v_shuffle32x4((uint128_t)as_u32(v30), (uint128_t)as_u32(v30), 0, 0, 0, 0));
        *(uint128_t *)local_f38 = v_fsub32x4(v34, v41);
        *(uint128_t *)&local_f38[16] = v_fadd32x4(v41, v34);
        sub_144e71130(a1->f0x528_32);
        a1->f0x52e_16 = 0;
        a1->f0x530_32 = 0;
        v42 = (struct s_1449b18a0_32 *)a1->f0x510_64;
        if (v42 != NULL) {
            memset(v42, 0, (uint32_t)a1->f0x52c_16 << 6);
            if (a1->f0x52c_16 != 0) {
                v43 = 0;
                v44 = 42;
                do {
                    v43 = v43 + 1;
                    v45 = a1->f0x510_64 + v44;
                    *(uint64_u *)(v45 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v45 = 0;
                    *(uint16_u *)(v45 - 2) = 0xffff;
                    v44 = v44 + 64;
                } while (v43 < a1->f0x52c_16);
            }
        }
        *(uint32_u *)&local_468[368] = 0;
        *(uint128_u *)&local_468[376] = 0;
        *(ptr_u *)&local_468[392] = local_2d8;
        *(uint32_u *)&local_468[384] = 6;
        *(uint64_u *)&local_2d8[48] = 128;
        v46 = (uint32_t)a3 << 6;
        *(uint32_u *)&local_2d8[568] = 0;
        sub_14086ba80(((struct s_140095710_0 *)(local_eb8)));
        if (*(uint8_t *)(*(uint64_u *)local_eb8 + 30) != 3) {
            v47 = (uint64_t)local_908;
            v48 = (uint64_t)local_eb8;
            v49 = 1456;
        } else {
            v50 = *(uint32_u *)&local_eb8[36];
            *(v256_u *)local_908 = *(v256_u *)local_eb8;
            *(uint64_u *)&local_908[32] = 256;
            if (v50 != 0) {
                v51 = (uint64_t)v50 << 2;
                if (v50 >= 257) {
                    *(uint32_u *)&local_908[32] = v50;
                }
                memcpy(local_8e0, local_e90, v51);
                *(uint32_u *)&local_908[36] = v50;
            }
            v52 = *(v256_u *)&local_e90[1024];
            v53 = *(v256_u *)&local_e90[1056];
            v54 = *(v256_u *)&local_e90[1088];
            *(v256_u *)&local_8e0[1101] = *(v256_u *)&local_e90[1101];
            *(v256_u *)&local_8e0[1088] = v54;
            *(v256_u *)&local_8e0[1056] = v53;
            *(v256_u *)&local_8e0[1024] = v52;
            v47 = (uint64_t)local_468;
            v48 = (uint64_t)local_a18;
            v49 = 272;
        }
        memcpy(((void *)(v47)), ((void *)(v48)), v49);
        v55 = (uint32_t)v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7));
        v56 = v46 | 4;
        *(ptr_u *)local_908 = local_468;
        v57 = (void *)sub_144febb80(local_908);
        local_f18 = v_fmul32x4(v_shuffle32x4(v55, v55, 0, 0, 0, 0), u128(0x3f8000003f800000, 0x0));
        local_f08 = v35;
        sub_14086bb70(v57, local_f38, &local_f08, &local_f18);
        *(ptr_u *)&local_468[376] = ((char *)((void *)a1)) + 1296;
        if (__builtin_expect(!!(a1->f0x530_32 == 3), 0)) {
            sub_144e71130(a1->f0x528_32);
            a1->f0x52e_16 = 0;
            a1->f0x530_32 = 0;
            v58 = (struct s_1449b18a0_32 *)a1->f0x510_64;
            if (v58 == NULL) goto L_b25;
            memset(v58, 0, (uint32_t)a1->f0x52c_16 << 6);
            if (a1->f0x52c_16 != 0) {
                v59 = 0;
                v60 = 42;
                do {
                    v59 = v59 + 1;
                    v61 = a1->f0x510_64 + v60;
                    *(uint64_u *)(v61 - 10) = 0xffffffff00000000;
                    *(uint8_t *)v61 = 0;
                    *(uint16_u *)(v61 - 2) = 0xffff;
                    v60 = v60 + 64;
                } while (v59 < a1->f0x52c_16);
            }
        }
        v62 = a1->f0x510_64;
        if (__builtin_expect(!!(v62 == 0), 0)) {
        L_b25:
            sub_144ec6720();
            v63 = a1->f0x52c_16;
            v64 = (uint32_t)v63 << 6;
            v65 = (struct s_1449b18a0_32 *)sub_144f97130(v64);
            if (__builtin_expect(!!(v63 != 0 && v65 != NULL), 1)) {
                v66 = ((char *)((void *)v65)) + v64;
                v67 = v65;
                do {
                    *(v256_u *)(((char *)((void *)v67)) + 16) = v256(0, 0, 0, 0);
                    *(v256_u *)v67 = v256(0, 0, 0, 0);
                    v67->f0x20_64 = 0xffffffff00000000;
                    v67->f0x28_16 = 0xffff;
                    v67 = ((struct s_1400dd220_37 *)(((char *)((void *)v67)) + 64));
                } while (v67 != v66);
            }
            a1->f0x510_64 = (uint64_t)v65;
            sub_144ec6670();
            a1->f0x534_8 = 1;
            v62 = a1->f0x510_64;
        }
        sub_144f65500(((struct class_146208640 *)(*(uint64_u *)local_908)), ((void *)(v62)), a1->f0x52c_16, 0);
        v68 = ((struct s_1412f9620_32 *)(*(ptr_u *)local_908));
        v68->f0x10_64 = (uint64_t)&a1->f0x510_64;
        *(uint32_u *)&local_2d8[568] = 384;
        v68->f0x1f_8 = (v68->f0x1f_8 & 0xf8) | 6;
        v68->f0x8_64 = sub_1452b3730(384);
        *(uint64_u *)&local_8e0[1104] = 0x800000;
        *(uint64_u *)&local_8e0[1096] = v56;
        sub_140acd4e0(((struct s_140acd4e0_0 *)(local_908)), ((struct s_14002cd70_0 *)(a2->f0x38_64)));
        sub_1400d0610(((struct s_140095710_0 *)(local_908)), 1);
        a1->f0x5cc_8 = a1->f0x5cc_8 | 0x40;
        *(uint128_t *)(((char *)((void *)a1)) + 1408) = local_f48;
        *(uint64_u *)&local_2d8[48] = 128;
        *(uint32_u *)&local_468[388] = 0;
        v69 = *(uint64_u *)&local_468[392];
        if (__builtin_expect(!!((uint64_t)local_2d8 != v69 && v69 != 0), 1)) {
            sub_144d9c130(v69);
        }
        *(uint32_u *)&local_468[384] = 6;
        *(uint64_u *)&local_468[392] = 0;
        sub_144f67c80(((struct s_140095710_0 *)(local_908)));
    }
    return;
}

int8_t sub_1449b1fe0(struct s_1449b1fe0_0 *a1)
{
    uint16_t v1, v3, v37;
    uint32_t v2, v8, v9, v11, v21, v36, v38;
    void *v4, *v6, *v10, *v12, *v22;
    uint64_t v5, v7, v20;
    uint128_t v13, v14, v15, v16, v17, v18, v19, v24, v25, v26, v30, v31, v32, v33, v34, v35;
    struct s_1449b1fe0_0 *v23;
    float v27, v28, v29;
    uint8_t local_4e;
    uint8_t local_4d[1];
    uint32_t local_4c;

    if (a1->f0x254_8 != 1) {
        if (__builtin_expect(!!(a1->f0x530_32 != 4), 0)) {
            return 0;
        }
        v1 = a1->f0x5cc_16;
        v2 = (uint32_t)v1 & 0xffffffbf;
        a1->f0x5cc_16 = v2;
        a1->f0x52e_16 = 0;
        v3 = a1->f0x52c_16;
        if (v3 != 0) {
            v4 = (void *)a1->f0x510_64;
            v5 = (uint32_t)v3 << 6;
            v6 = *(ptr_u *)(*(uint64_u *)&g_14abbf348 + 40);
            v7 = 0;
            v8 = 0;
            do {
                v9 = *(uint32_u *)(((char *)(v4)) + v7 + 32);
                v10 = ((char *)(v6)) + ((uint32_t)(uint16_t)v9 << 4);
                if (__builtin_expect(!!(*(uint16_u *)(((char *)(v10)) + 8) == (uint16_t)(v9 >> 16) && *(uint64_u *)v10 != 0), 0)) {
                    v11 = v8 + 1;
                    a1->f0x52e_16 = v11;
                    a1->f0x530_32 = 4;
                    v8 = v11;
                }
                v7 = v7 + 64;
            } while (v5 != v7);
            if ((uint16_t)v8 != 0) {
                v12 = ((char *)((void *)a1)) + 1392;
                v13 = *(uint128_t *)v12;
                v14 = *(uint128_t *)(((char *)((void *)a1)) + 1408);
                v15 = v_fsub32x4(v13, v14);
                v16 = v_shuffle32x4(v_fmul32x4(v15, v15), 0, 0, 1, 2, 7);
                v17 = v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7));
                v18 = v_fadd32x4(v_shuffle32x4(v17, v17, 0, 2, 4, 6), v_shuffle32x4(v17, v17, 1, 3, 5, 7));
                v19 = rsqrtps(v18);
                v20 = (uint16_t)v8;
                for (;;) {
                    v21 = *(uint32_u *)(((char *)(v4)) + 32);
                    v22 = ((char *)(v6)) + ((uint32_t)(uint16_t)v21 << 4);
                    if (*(uint16_u *)(((char *)(v22)) + 8) == (uint16_t)(v21 >> 16) && *(uint64_u *)v22 != 0) break;
                    if (__builtin_expect(!!(v20 == 1), 1)) {
                        v23 = (struct s_1449b1fe0_0 *)(uint64_t)v2;
                        return 1;
                    }
                    v4 = ((char *)(v4)) + 64;
                    v20 = v20 - 1;
                }
                v24 = v_fsub32x4(*(uint128_t *)v4, v14);
                v25 = v_shuffle32x4(v_fmul32x4(v24, v24), 0, 0, 1, 2, 7);
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v26, v26, 0, 2, 4, 6), v_shuffle32x4(v26, v26, 1, 3, 5, 7)));
                v28 = as_f32(rsqrtss(as_u32(v27)));
                v29 = as_f32((uint32_t)v_fcmp_ole32x4(u128(0x80000000800000, 0x80000000800000), v18) & (uint32_t)v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v19, v19), v18), u128(0x3f0000003f000000, 0x3f0000003f000000)), v19, v19), v18));
                if (__builtin_expect(!!(v29 >= as_f32((uint32_t)-(int32_t)(1.1754944e-38f <= v27) & as_u32(f32_fma(f32_fma(v28 * v28 * v27, -0.5f, 0.5f), v28, v28) * v27))), 0)) {
                    a1->f0x5bc_32 = a1->f0x5bc_32 + 1;
                    v23 = (struct s_1449b1fe0_0 *)(uint64_t)v2;
                    return 1;
                }
                v30 = v_fsub32x4(v14, v13);
                v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
                v32 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
                v33 = (uint128_t)as_u32(v29 * 0.25f);
                v34 = v_fadd32x4(v_shuffle32x4(v32, v32, 0, 2, 4, 6), v_shuffle32x4(v32, v32, 1, 3, 5, 7));
                v35 = rsqrtps(v34);
                *(uint128_t *)v12 = v_fmuladd32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v35, v35), v34), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v35, v35), v_fmul32x4(v30, v_shuffle32x4(v33, v33, 0, 0, 0, 0)), v13);
            }
        }
        v36 = v2 | (((uint32_t)((int8_t)v1 > -1) << 4) + 16);
        a1->f0x5cc_16 = v36;
        a1->f0x5bc_32 = 0;
        v23 = (struct s_1449b1fe0_0 *)(uint64_t)v36;
    } else {
        v23 = (struct s_1449b1fe0_0 *)sub_140548e60(((struct s_140406f40_0 *)(((char *)((void *)a1)) + 596)), &local_4c, &local_4e, local_4d, 0);
        if (__builtin_expect(!!((uint8_t)(uint64_t)v23 == 0), 1)) {
            return 1;
        }
        if (local_4c != 0) {
            v37 = a1->f0x5cc_16;
            v38 = (uint32_t)v37 & 0xffffffbf;
            a1->f0x5cc_16 = v38;
            if (__builtin_expect(!!(local_4e != 1), 1)) {
                a1->f0x5bc_32 = a1->f0x5bc_32 + 1;
                v23 = a1;
            } else {
                a1->f0x5cc_16 = v38 | (((uint32_t)((int8_t)v37 > -1) << 4) + 16);
                a1->f0x5bc_32 = 0;
                v23 = a1;
            }
        }
    }
    return 1;
}

void sub_1449b22d0(struct class_1466af610 *a1, void *a2)
{
    uint128_t xmm12;
    uint64_t v1, v29, v33;
    struct s_1449b22d0_32 *v2;
    int32_t v3, v10;
    uint8_t v4, v5, v6;
    int32_t v7, v11, v12, v19, v21, v22, v28, v30;
    void *v8, *v9;
    int64_t v13, v20, v24;
    uint128_t v14, v15, v16, v23, v25, v26, v27, v31, v32;
    float v17, v18;
    uint8_t local_418[80];
    uint128_t local_3c8;
    uint128_t local_3b8;
    uint8_t local_3a0[8];
    uint8_t local_398[16];
    uint64_t local_380;
    uint8_t local_368[144];
    uint128_t local_2d8;

    sub_140936f40(local_3a0);
    sub_140b84d70(local_3a0, ((struct s_140b84d70_1 *)(&local_380)), 0);
    v1 = local_380;
    if (v1 == 0) {
        return;
    }
    sub_145421400(((struct s_140b84d70_1 *)(local_398)), ((void *)(v1)));
    v2 = (struct s_1449b22d0_32 *)a1->f0x5b0_64;
    v3 = v2->f0x15f0_32;
    if (v3 == 0) {
        v4 = 1;
    } else {
        if (v3 < 1) {
            v5 = 1;
        } else {
            v6 = (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(*(uint128_t *)(((char *)((void *)a1)) + 1440), *(uint128_u *)(((char *)((void *)v2)) + (uint64_t)(uint32_t)(v3 - 1) * 160 + 16))) & 7) != 0;
            v7 = v3 - 15;
            v5 = (v2->f0x15f4_32 >= v7) & v6;
        }
        v4 = (((a1->f0xd0_32 & 0x1fc0000) != 0x100000) & a1->f0x5e8_8) | v5;
    }
    v8 = *(ptr_u *)&local_398[8];
    sub_142a77e90(v8, &local_3b8);
    if (__builtin_expect(!!(v4 == 0), 1)) {
        if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(local_3b8, *(uint128_u *)(((char *)((void *)a1)) + 1440))) & 7) == 7) {
            return;
        }
    }
    v9 = ((char *)((void *)a1)) + 1440;
    sub_142a77e90(v8, &local_2d8);
    *(uint128_t *)v9 = local_2d8;
    v10 = *(uint32_u *)v8;
    v11 = ~(v10 >> 31) & v10;
    v12 = 0;
    v13 = 0;
    for (;;) {
        if (v12 == v11) break;
        if (v12 != 0) {
            sub_142a778a0(v8, &local_3c8, v12);
            v14 = v_fsub32x4(local_3c8, xmm12);
            v15 = v_fmul32x4(v14, v14);
            v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
            v17 = as_f32(rsqrtss((uint32_t)v16));
            v18 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v16)), 0, 32) & insert128(v16, as_u32(f32_fma(f32_fma(-0.5f, v17 * v17 * as_f32((uint32_t)v16), 0.5f), v17, v17) * as_f32((uint32_t)v16)), 0, 32)));
            v19 = f32_to_i64_trunc(0.05f * v18);
            if (v19 < 31) {
                v20 = 20;
            } else {
                v20 = 20;
                do {
                    v20 = (uint32_t)v20 + 5;
                    v19 = f32_to_i64_trunc(v18 / (float)v20);
                } while (v19 > 30);
            }
            v21 = ((uint32_t)f32_to_i64_trunc(v18) % (uint32_t)v20 < 5) & (v19 != 0);
            v22 = v19 - v21;
            if (v19 != v21) {
                v23 = v_shuffle32x4(v15, 0, 0, 1, 2, 7);
                v24 = (int32_t)v13;
                v25 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                v26 = v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7));
                v27 = rsqrtps(v26);
                v28 = v20;
                v29 = (uint64_t)local_418 + (v24 << 4) + 320;
                for (;;) {
                    v30 = v22 - 1;
                    if (v22 == 0) break;
                    v13 = v24 + 1;
                    *(uint32_u *)(local_418 + (v24 << 2) + 176) = 0x42700000;
                    v31 = (uint128_t)as_u32((float)(int64_t)(uint64_t)v28);
                    *(uint128_t *)v29 = v_fmuladd32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v27, v27), v26), u128(0x3f0000003f000000, 0x3f0000003f000000)), v27, v27), v14), v_shuffle32x4(v31, v31, 0, 0, 0, 0), xmm12);
                    if (v24 >= 33) goto L_b21;
                    v22 = v30;
                    v28 = v28 + (uint32_t)v20;
                    v24 = v13;
                    v29 = v29 + 16;
                }
                v13 = v24;
            }
        }
    L_b21:
        if ((int32_t)v13 > 33) break;
        sub_142a778a0(v8, &local_3c8, v12);
        v32 = local_3c8;
        v33 = (int32_t)v13;
        v13 = (uint32_t)v13 + 1;
        *(uint32_u *)(local_418 + (v33 << 2) + 176) = 0x42700000;
        *(uint128_t *)(local_418 + (v33 << 4) + 320) = v32;
        sub_142a778a0(v8, &local_3c8, v12);
        v12 = v12 + 1;
        xmm12 = local_3c8;
    }
    ((struct class_1463cd210 *)((struct class_1463cd210 *)v2))->vf10(((uint64_t)(a2)), &local_2d8, local_368, (uint32_t)v13, 1, 1, 1, 0);
    return;
}

void *sub_1449b2670(void *a1)
{
    void *v1;

    v1 = (void *)sub_144f80af0(*(uint32_u *)(*(uint64_u *)a1 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return ((void *)(sub_14193a2e0(((struct s_14053e8f0_0 *)(((char *)(v1)) + 1952)), 1, 0)));
}

void sub_1449b26b0(void *a1, uint32_t a2)
{
    *(uint32_u *)a1 = ((a2 >> 3) & 1) + ((uint64_t)((a2 >> 2) & 1) << 1) + ((uint64_t)((a2 >> 13) & 1) << 2);
    return;
}

void sub_1449b26e0(struct s_1449b26e0_0 *a1, uint32_t a2)
{
    a1->f0x256_8 = 1;
    a1->f0x258_32 = a2;
    return;
}

void sub_1449b26f0(struct class_1466af610 *a1, struct s_1449b26f0_1 *a2, uint8_t a3)
{
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v18, v19, v20, v21, v22, v23,
        v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39;
    struct s_1449b26f0_33 *v15;
    float v16, v17;
    uint8_t local_b8[16];
    uint128_t local_a8;

    a1->f0x5cc_8 = a1->f0x5cc_8 & 0xef;
    local_a8 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_a8, local_b8);
    v1 = *(uint128_t *)(((char *)((void *)a2)) + 80);
    v2 = *(uint128_t *)local_b8;
    v3 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
    v6 = rsqrtps(v5);
    v7 = v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v6, v6), v5), u128(0x3f0000003f000000, 0x3f0000003f000000)), v6, v6), v1);
    v8 = v_fmul32x4(v7, v7);
    v9 = (uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7));
    v10 = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
    v11 = rsqrtps(v10);
    v12 = v_shuffle32x4(v7, v7, 1, 1, 3, 3);
    v13 = v_select32x4(v_fcmp_olt32x4(u128(0x3727c5ac3727c5ac, 0x3727c5ac3727c5ac), v10), v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(u128(0xbf000000bf000000, 0xbf000000bf000000), v_fmul32x4(v_fmul32x4(v11, v11), v10), u128(0x3f0000003f000000, 0x3f0000003f000000)), v11, v11), v7), 0x3f80000000000000);
    v14 = atan2f(v12, v7);
    v15 = ((struct s_1449b26f0_33 *)(*(ptr_u *)(((char *)(sub_144eb3640(a2->f0x9c_32))) + 0x3e80)));
    if (v15 != NULL) {
        if ((uint8_t)sub_1430ef200(((struct s_1410e1960_0 *)(v15))) != 0) {
            if ((uint8_t)sub_140789dd0(((struct s_140050480_35 *)(v15))) == 0) {
                v16 = (as_f32((uint32_t)~(int32_t)-(int32_t)(0.0f <= as_f32((uint32_t)v12)) & 0x40c90fdb) + as_f32((uint32_t)v14)) * 57.295776f;
                v17 = f32_fma(f32_fma(-v15->f0x2e4_f32, 57.295776f, v16), -1.5f, v16);
                v13 = u128(0x3f80000000000000, 0x3f800000);
                v18 = u128(0x3f8000003f800000, 0x3f800000);
                goto L_b9;
            }
            v17 = f32_fma((float)(int32_t)sub_140e4d270(0xffffffa6, 90), 0.017453292f, 3.1415927f);
            goto L_b8;
        }
    }
    if (a3 != 0) {
        v19 = 0x42480000;
    } else {
        v19 = 0x41700000;
    }
    v17 = as_f32((uint32_t)sub_14503ff50(v19 | u128(0x8000000080000000, 0x8000000080000000), v19)) * 0.017453292f;
L_b8:
    v18 = v13;
L_b9:
    v20 = (uint128_t)as_u32(v17 * 0.63661975f);
    v21 = v_shuffle32x4(v20, v20, 0, 0, 0, 0);
    v22 = (v21 & u128(0x8000000080000000, 0x8000000080000000)) | u128(0x3f0000003f000000, 0x3f0000003f000000);
    v23 = v_ftosi_rtz32x4(v_fadd32x4(v21, v22));
    v24 = v_sitof32x4(v23);
    v25 = v_fmuladd32x4(v24, u128(0xb3a22169b3a22169, 0xb3a22169b3a22169), v_fmuladd32x4(v24, u128(0xbfc90fdabfc90fda, 0xbfc90fdabfc90fda), v_shuffle32x4((uint128_t)as_u32(v17), (uint128_t)as_u32(v17), 0, 0, 0, 0)));
    v26 = v_fmul32x4(v25, v25);
    v27 = v_fmuladd32x4(v_fmul32x4(v26, v25), v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xb94c8c6eb94c8c6e, 0xb94c8c6eb94c8c6e), u128(0x3c0883423c088342, 0x3c0883423c088342)), u128(0xbe2aaaa1be2aaaa1, 0xbe2aaaa1be2aaaa1)), v25);
    v28 = v23 & u128(0x100000001, 0x100000001);
    v29 = v_fmuladd32x4(v26, v_fmuladd32x4(v26, v_fmuladd32x4(v26, u128(0xbab24993bab24993, 0xbab24993bab24993), u128(0x3d2aa0363d2aa036, 0x3d2aa0363d2aa036)), u128(0xbeffffdfbeffffdf, 0xbeffffdfbeffffdf)), u128(0x3f8000003f800000, 0x3f8000003f800000));
    v30 = v_select32x4(v_eq32x4(v28, 0), v27, v29);
    v31 = v_select32x4(v_sub32x4(0, v28), v27, v29);
    v32 = v_eq32x4(v_sub32x4(v23, v_eq32x4(v22, v22)) & u128(0x200000002, 0x200000002), 0);
    v33 = *(uint32_u *)&g_14a01b194;
    v34 = v_fmul32x4(v13, v_select32x4(v32, v31, v31 ^ u128(0x8000000080000000, 0x8000000080000000)));
    v35 = v_fmul32x4(v_select32x4(v_eq32x4(v23 & u128(0x200000002, 0x200000002), 0), v30, v30 ^ u128(0x8000000080000000, 0x8000000080000000)), v18);
    v36 = v_shuffle32x4(v34, v34, 1, 0, 7, 7);
    v37 = v_shuffle32x4(v_fadd32x4(v35, v36), v_fsub32x4(v36, v35), 0, 5, 2, 3);
    v38 = v_fmuladd32x4(v_shuffle32x4(v37, v37, 1, 0, 6, 7), v_shuffle32x4(v33, v33, 0, 0, 0, 0), v2);
    VCALL(a2, 138)(a2, local_b8, 1, v32);
    v39 = v_select32x4(v_fcmp_olt32x4(v38, u128(0xc7000000c7000000, 0xc7000000c7000000)), u128(0xc7000000c7000000, 0xc7000000c7000000), v_fmin_x86_32x4(u128(0x4700000047000000, 0x4700000047000000), v38));
    *(uint128_t *)(((char *)((void *)a1)) + 1392) = v_shuffle32x4(v_shuffle32x4(v39, (uint128_t)*(uint32_u *)&local_b8[8], 0, 1, 4, 3), v39, 0, 1, 2, 4);
    return;
}

struct class_1466af610 *class_1466af610::ctor_2(struct class_1466af610 *a2)
{
    uint64_t v1, v2;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor(((struct s_140fdecc0_1 *)(((char *)((void *)a2)) + 256)));
    this->vt = ((struct class_1466af610_vtbl *)((void *)&g_1466af610));
    this->f0x250_32 = a2->f0x250_32;
    sub_140cf22c0(((struct s_1401013c0_1 *)(((char *)((void *)this)) + 596)));
    ((struct class_1463cd620 *)((struct class_1463cd620 *)((uint64_t)this + 608)))->ctor();
    *(uint128_t *)(((char *)((void *)this)) + 1296) = 0;
    this->f0x520_64 = 0;
    this->f0x528_64 = 0x20ffffffff;
    this->f0x530_32 = 0;
    this->f0x534_8 = 0;
    *(uint64_u *)(((char *)((void *)this)) + 1360) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 1368) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 1376) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 1384) = 0x7f7fffff7f7fffff;
    *(uint128_t *)(((char *)((void *)this)) + 1392) = *(uint128_t *)(((char *)((void *)a2)) + 1392);
    *(uint128_t *)(((char *)((void *)this)) + 1408) = *(uint128_t *)(((char *)((void *)a2)) + 1408);
    *(uint64_u *)(((char *)((void *)this)) + 1424) = 0x7f7fffff7f7fffff;
    *(uint64_u *)(((char *)((void *)this)) + 1432) = 0x7f7fffff7f7fffff;
    *(uint128_t *)(((char *)((void *)this)) + 1440) = 0;
    this->f0x5b0_64 = 0;
    this->f0x5b8_32 = 0x1ffff;
    this->f0x5bc_32 = a2->f0x5bc_32;
    this->f0x5c6_64 = 0;
    this->f0x5c0_64 = 0;
    *(uint128_t *)(((char *)((void *)this)) + 1488) = 0;
    this->f0x5e0_32 = a2->f0x5e0_32;
    this->f0x5e8_16 = 0;
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x206;
    if ((*(uint8_t *)&g_14a955050 & 0x40) == 0) {
        v1 = atomic_or64((uint64_t)&g_14a955050, 64);
    }
    if ((*(uint8_t *)&g_14a9550d0 & 0x40) == 0) {
        v2 = atomic_or64((uint64_t)&g_14a9550d0, 64);
    }
    return this;
}
