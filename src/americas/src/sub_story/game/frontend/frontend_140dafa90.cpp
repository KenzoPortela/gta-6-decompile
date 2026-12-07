#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_140dafa90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/camera/camera_14013b010.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/scene/scene_140574e10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405cbca0.h"
#include "americas/src/sub_story/game/system/system_140767660.h"
#include "americas/src/sub_story/game/system/system_140e87d20.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/peds/peds_14332e730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/audio/audio_144dd0a90.h"
#include "americas/src/sub_story/game/scene/scene_144dd0b00.h"
#include "americas/src/sub_story/game/scene/scene_144dd0c40.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e68600.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11b0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/network/network_14502f040.h"
#include "americas/src/sub_story/game/physics/physics_145036350.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/task/ai_1450e1d70.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/scene/scene_1454c0f00.h"
#include "americas/src/sub_story/game/vfx/vfx_1454c0f70.h"
#include "americas/src/sub_story/game/animation/animation_145541130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/control/control_1457175c0.h"
#include "americas/src/sub_story/game/control/control_145717670.h"

int32_t sub_140dafa90(struct s_140dafa90_0 *a1)
{
    uint64_t v1, v3, v8, v15, v17, v19, v25, v38, v48, v50, v51, v53, v56;
    uint32_t v2, v6, v7, v9, v12, v13, v20, v22, v23, v24, v26, v27, v28, v29, v30, v32, v34, v35, v40,
        v41, v44, v46, v47, v55, v57;
    void *v4, *v10, *v14, *v49;
    struct s_140dafa90_33 *v5, *v11, *v31, *v43, *v45;
    uint16_t v16, v18;
    struct s_140dafa90_42 *v21;
    bool v33, v37;
    struct s_140dafa90_34 *v36;
    struct s_140dafa90_35 *v39;
    struct s_140dafa90_36 *v42;
    struct s_140dafa90_38 *v52;
    float v54;
    uint32_t local_254;
    uint8_t local_250[16];
    uint8_t local_240[512];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (*(uint8_t *)(v1 + 48) != 2) {
        return 0;
    }
    v2 = a1->f0xf78_32;
    if (v2 == 0) {
        return 0;
    }
    v3 = sub_144dd0a90(a1->f0xf74_32);
    v4 = (void *)(v1 + 156);
    v5 = (struct s_140dafa90_33 *)sub_144db7b80(*(uint32_u *)v4);
    if (__builtin_expect(!!(((uint8_t)v2 & 4) != 0), 0)) {
        if (v5 == NULL) {
            v6 = v2;
        } else {
            sub_140db01a0(a1, 2, (__clobbered_r8 & 0xffffffffffffff00) | 1);
            v6 = a1->f0xf78_32;
        }
        v7 = v6 & 0xfffffffb;
        a1->f0xf78_32 = v7;
        v8 = v7;
    } else {
        v8 = v2;
    }
    if (__builtin_expect(!!(((uint8_t)v8 & 8) != 0), 1)) {
        if (v5 != NULL) {
            if ((uint8_t)sub_145036350(a1, 2) != 0) {
                sub_140db01a0(a1, 3, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                v8 = a1->f0xf78_32;
            }
        }
        v9 = (uint32_t)v8 & 0xfffffff7;
        a1->f0xf78_32 = v9;
        v8 = v9;
    }
    v10 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (__builtin_expect(!!((int8_t)v8 < 0), 0)) {
        v11 = (struct s_140dafa90_33 *)sub_144db7a10(*(uint32_u *)v4);
        if (v11 == NULL) {
            v12 = (uint32_t)v8 & 0xffffff7f;
            a1->f0xf78_32 = v12;
            v8 = v12;
        } else {
            v13 = a1->f0x20_32;
            v14 = ((char *)((void *)v11)) + 784;
            v15 = sub_144dd0c40(((struct s_144dd0c40_0 *)(v14)), 0, (uint16_t)((uint16_t)v13 == 0 ? 7500 : v13), 0);
            v16 = a1->f0x22_16;
            v17 = sub_144dd0c40(((struct s_144dd0c40_0 *)(v14)), 1, (uint16_t)(v16 == 0 ? 7500 : (uint32_t)v16), 0);
            local_254 = (__clobbered_rcx & 0xffffffffffffff00) | 1;
            if ((uint8_t)v15 == 0 && (uint8_t)v17 == 0) {
                v18 = a1->f0x26_16;
                v19 = sub_144dd0c40(((struct s_144dd0c40_0 *)(v14)), 3, (uint16_t)(v18 == 0 ? 2500 : (uint32_t)v18), *(uint8_t *)(((char *)(v10)) + 250) == 1);
                v20 = a1->f0x24_32;
                if (__builtin_expect(!!((uint8_t)sub_144dd0c40(((struct s_144dd0c40_0 *)(v14)), 2, (uint16_t)((uint16_t)v20 == 0 ? 2500 : v20), 0) != 0 || (uint8_t)v19 != 0), 1)) {
                    v21 = (struct s_140dafa90_42 *)((void * (*)(FD_ANYARGS))sub_144eb37f0)(((char *)((void *)a1)) + 64, 2);
                    if (v21 == NULL) goto L_b82;
                    if ((uint8_t)sub_144e238f0(v21->f0x9c_32) != 0) goto L_b82;
                }
                if ((uint8_t)sub_145036350(a1, 7) == 0) {
                    v22 = (uint32_t)v8 & 0xffffff7f;
                    a1->f0xf78_32 = v22;
                    v8 = v22;
                    goto L_b5;
                }
                local_254 = 0;
            }
        L_b82:
            sub_145541130();
            sub_140db01a0(a1, 7, local_254);
            v23 = a1->f0xf78_32;
            v24 = v23 & 0xffffff7f;
            a1->f0xf78_32 = v24;
            v8 = v24;
        }
    }
L_b5:
    if (__builtin_expect(!!((v8 >> 8) & 1), 0)) {
        v25 = sub_140db0190(((struct s_1400016d0_33 *)(v10)), a1->f0x40_8, 0);
        if ((uint8_t)v25 != 0) {
            if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 != -1) {
                    sub_140db01a0(a1, 8, (uint32_t)v25);
                    v26 = a1->f0xf78_32 & 0xfffffeff;
                    a1->f0xf78_32 = v26;
                    v8 = v26;
                } else {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                    sub_140db01a0(a1, 8, (uint32_t)v25);
                    v27 = a1->f0xf78_32 & 0xfffffeff;
                    a1->f0xf78_32 = v27;
                    v8 = v27;
                }
            } else {
                sub_140db01a0(a1, 8, (uint32_t)v25);
                v28 = a1->f0xf78_32 & 0xfffffeff;
                a1->f0xf78_32 = v28;
                v8 = v28;
            }
        } else if ((uint8_t)sub_145036350(a1, 8) != 0) {
            sub_145541130();
            sub_140db01a0(a1, 8, (uint32_t)v25);
            v29 = a1->f0xf78_32 & 0xfffffeff;
            a1->f0xf78_32 = v29;
            v8 = v29;
        } else {
            v30 = a1->f0xf78_32 & 0xfffffeff;
            a1->f0xf78_32 = v30;
            v8 = v30;
        }
    }
    if (__builtin_expect(!!(((uint8_t)v8 & 0x10) != 0), 0)) {
        v31 = (struct s_140dafa90_33 *)sub_1450572a0(*(uint32_u *)v4);
        if (v31 != NULL && v31->f0xec_32 != 0) {
            v32 = v31->f0xc4_32;
            if (v32 != 0) {
                v33 = as_f32((uint32_t)sub_144e68600(v32, ((void *)(v31->f0xc8_64)))) == 0.0f;
                sub_145541130();
                sub_140db01a0(a1, 4, v33);
                v8 = a1->f0xf78_32;
            }
        }
        v34 = (uint32_t)v8 & 0xffffffef;
        a1->f0xf78_32 = v34;
        v8 = v34;
    }
    if (((uint8_t)v8 & 0x20) != 0) {
        v35 = *(uint32_u *)v4;
        v36 = (struct s_140dafa90_34 *)sub_1454c0f00(v35);
        if (v36 != NULL) {
            v37 = v36->f0x10_32 != 0;
            if (__builtin_expect(!!(v37), 1)) {
                sub_145541130();
            } else if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            sub_140db01a0(a1, 5, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)v37);
            v38 = *(uint32_u *)v4;
        } else {
            v38 = v35;
        }
        v39 = (struct s_140dafa90_35 *)sub_140575230((uint32_t)v38);
        if (__builtin_expect(!!(v39 != NULL), 0)) {
            v40 = v39->f0x1c_32;
            if (__builtin_expect(!!(v40 == -1), 0)) {
                v41 = 0;
            } else if (*(uint32_u *)&g_14abbef40 - v40 > 6000) {
                v41 = (v38 & 0xffffffffffffff00) | 1;
            } else {
                v41 = 0;
            }
            sub_145541130();
            sub_140db01a0(a1, 5, v41);
        }
        v42 = ((struct s_140dafa90_36 *)(*(ptr_u *)(((char *)(v10)) + 32)));
        if ((uint8_t)sub_1454c0f70(v42->f0x5c_32, v42->f0x3c8_16) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_144dd0b00(((struct s_1400016d0_33 *)(v10))) == 0), 1)) {
                v43 = (struct s_140dafa90_33 *)sub_144dd1230(*(uint32_u *)(((char *)(v10)) + 156));
                if (v43 != NULL) {
                    if (v43->f0x44_f32 > 0.5f) {
                        sub_145541130();
                        sub_140db01a0(a1, 5, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                    }
                }
            }
        }
        v44 = a1->f0xf78_32 & 0xffffffdf;
        a1->f0xf78_32 = v44;
        v8 = v44;
    }
    if (__builtin_expect(!!(((uint8_t)v8 & 0x40) != 0), 0)) {
        v45 = (struct s_140dafa90_33 *)sub_144f80af0(*(uint32_u *)v4);
        if (v45 != NULL) {
            v46 = (v8 & 0xffffffffffffff00) | v45->f0x608_8;
            sub_145541130();
            sub_140db01a0(a1, 6, v46);
            v8 = a1->f0xf78_32;
        }
    }
    if ((v8 >> 9) & 1) {
        if (v5 != NULL) {
            *(ptr_u *)&local_250[8] = local_240;
            *(uint64_u *)local_250 = 64;
            sub_14038a930(((struct s_140013e80_0 *)(v5)), 0xe6de018f, ((struct s_140003fc0_0 *)(local_250)));
            v47 = *(uint32_u *)&local_250[4];
            if (v47 == 0) {
                v48 = 0;
            } else {
                v49 = *(ptr_u *)&local_250[8];
                v50 = ((uint64_t)v47 << 3) - 8;
                v51 = 0;
                for (;;) {
                    v52 = ((struct s_140dafa90_38 *)(*(ptr_u *)(((char *)(v49)) + v51)));
                    v53 = v52->f0x8_64;
                    if (v53 == 0) {
                        v53 = *(uint64_u *)(v52->f0x0_64 + 16) + 8;
                    }
                    v54 = v52->f0x10_f32 / *(float_u *)v53;
                    v55 = v_fcmp_uge32x4((uint128_t)as_u32(v54), 0) & v_fcmp_ole32x4(0x3f800000, insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v54)), 0, 32));
                    v48 = v55;
                    if (((uint8_t)v55 & 1) != 0) break;
                    if (v50 != v51) {
                        v51 = v51 + 8;
                    } else {
                        break;
                    }
                }
            }
            if (*(int32_u *)&g_14ab767b8 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                sub_1455db8cc(&g_14ab767b8);
                if (*(uint32_u *)&g_14ab767b8 == -1) {
                    *(uint64_u *)&g_14ab767a0 = 0;
                    sub_1450e1440(((struct s_1408f7fa0_0 *)(&g_14ab767a8)), 0);
                    sub_1455db934(&g_14ab767b8);
                }
            }
            sub_140db01a0(a1, 9, (uint32_t)((v48 & 0xffffffffffffff00) | ((uint8_t)v48 & 1)));
            *(uint32_u *)&local_250[4] = 0;
            v56 = *(uint64_u *)&local_250[8];
            if (__builtin_expect(!!((uint64_t)local_240 != v56 && v56 != 0), 1)) {
                sub_144d9c130(v56);
            }
            v8 = a1->f0xf78_32;
        }
        a1->f0xf78_32 = (uint32_t)v8 & 0xfffffdff;
    }
    v57 = ((uint64_t)v5 & 0xffffffffffffff00) | 1;
    if (((uint8_t)v3 | (v5 == NULL)) != 0) {
        return v57;
    }
    if ((uint8_t)sub_144dd0a90(a1->f0xf74_32) != 0) {
        sub_140db03f0(a1);
        sub_1457175c0(((struct s_140081520_33 *)(v10)), a1->f0xf7c_32);
    }
    return v57;
}

int8_t sub_140db0190(struct s_14502f040_0 *a1, uint64_t a2, uint8_t a3)
{
    return sub_14502f040(a1, a3);
}

void sub_140db01a0(struct s_140db01a0_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1;
    bool v2;
    void *v3, *v4;
    struct s_140db01a0_32 *v5;
    struct class_1462b03e0 *v6;
    struct s_140767660_0 *v7;
    uint8_t local_e0[184];

    if (__builtin_expect(!!(a1->f0xf80_8 != 1), 1)) {
        return;
    }
    v1 = ((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & a1->f0xf74_32;
    v2 = a3 == 0;
    if (v2) {
        sub_140db0320(a1, a2);
    } else {
        sub_140db02b0(a1, a2);
    }
    if ((uint8_t)(v1 != 0) == a3) {
        return;
    }
    v3 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v3 == NULL || *(uint8_t *)(((char *)(v3)) + 48) != 2) {
        sub_140db0310(((struct s_1405cbfc0_32 *)(a1)));
        return;
    }
    v4 = ((char *)(v3)) + 156;
    v5 = (struct s_140db01a0_32 *)sub_144f855e0(*(uint32_u *)v4);
    if (v5 != NULL && (v5->f0x12_8 & 1) != 0) {
        ((struct class_14625a560 *)((struct class_14625a560 *)local_e0))->ctor(a2, ((struct s_1400016d0_33 *)(v3)), a3);
        v6 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v6->vt->vf1(v6, local_e0, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_e0))->dtor();
    }
    if (!v2 || *(uint8_t *)(((char *)(v3)) + 250) != 8) {
        sub_140db0310(((struct s_1405cbfc0_32 *)(a1)));
        return;
    }
    if (sub_144eb37f0(((char *)((void *)a1)) + 64) != 0) {
        v7 = (struct s_140767660_0 *)sub_1450572a0(*(uint32_u *)v4);
        if (v7 != NULL) {
            if ((uint8_t)sub_140e8c730(((struct s_1400016d0_33 *)(v3))) != 0) {
                sub_140407ee0(v7, 1, 0, -1.0f);
            }
        }
    }
    sub_140db0310(((struct s_1405cbfc0_32 *)(a1)));
    return;
}

void sub_140db02b0(struct s_140db02b0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v3;

    if (__builtin_expect(!!(a1->f0xf80_8 == 1), 0)) {
        v1 = a1->f0xf74_32;
        if (!((v1 >> (a2 & 0x1f)) & 1)) {
            v2 = (uint32_t)1 << ((uint8_t)a2 & 0x1f);
            a1->f0xf74_32 = v1 | v2;
            v3 = a1->f0xf7c_32;
            if ((uint8_t)((uint64_t (*)(FD_ANYARGS))sub_140db0370)(v3, a2, (uint8_t)v2)   != 0) {
                a1->f0xf7c_32 = a2;
            }
        }
    }
    return;
}

void sub_140db0310(struct s_140db0310_0 *a1)
{
    a1->f0xf81_8 = 1;
    return;
}

void sub_140db0320(struct s_140db0320_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a1->f0xf80_8 != 1) {
        return;
    }
    v1 = a1->f0xf74_32;
    if (__builtin_expect(!!((v1 >> (a2 & 0x1f)) & 1), 0)) {
        a1->f0xf74_32 = ~((uint32_t)1 << ((uint8_t)a2 & 0x1f)) & v1;
    }
    if (__builtin_expect(!!(a1->f0xf7c_32 == a2), 0)) {
        a1->f0xf7c_32 = 11;
    }
    return;
}

uint64_t sub_140db0370(uint32_t a1, uint32_t a2)
{
    uint64_t rax;
    uint64_t v1;
    uint8_t v2, v3;

    if (a1 == 1) {
        v1 = 0;
        v2 = 0;
    } else {
        v2 = 1;
        if (a2 == 1) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | v2);
        }
        if (a1 == 3) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | 0);
        }
        if (a2 == 3) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | v2);
        }
        if (a1 == 2) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | 0);
        }
        if (a2 == 2) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | v2);
        }
        if (a1 == 5) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | 0);
        }
        if (a2 == 5) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | v2);
        }
        if (a1 == 6) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | 0);
        }
        if (a2 == 6) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | v2);
        }
        if (a1 == 8) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | 0);
        }
        if (a2 == 8) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | v2);
        }
        if (a1 == 7) {
            v1 = 0;
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | 0);
        }
        if (a2 != 7) {
            if (a1 == 4) {
                v1 = 0;
                return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | 0);
            }
            v3 = a1 != 0;
            v1 = (rax & 0xffffffffffffff00) | ((a2 != 4) & v3);
            return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | ((a2 == 4) | v3));
        }
        v1 = 0;
    }
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 | v2);
}

void sub_140db03f0(struct s_140db03f0_0 *a1)
{
    void *v1, *v3;
    uint64_t v2, v5, v6;
    struct s_140db03f0_33 *v4;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(((char *)(v1)) + 48) != 2) {
        return;
    }
    if ((uint8_t)sub_145036350(a1, 1) != 0) {
        return;
    }
    v2 = *(uint64_u *)&g_14ab56e38;
    if (v2 != 0) {
        v3 = ((char *)((void *)a1)) + 64;
        if (((uint64_t)(((void * (*)(FD_ANYARGS))sub_144eb37f0)(v3, 1)))   != v2) {
            if (((uint64_t)(sub_14503f360(((struct s_1404e0980_0 *)(v3))))) != v2) {
                if ((uint32_t)sub_1450e1d70(a1, ((void *)(v2))) == -1) goto L_b7;
                return;
            }
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if ((uint8_t)sub_144ec11b0(a1->f0xf74_32, 3583) == 0) {
            return;
        }
        sub_143331330(((struct s_140050480_36 *)(v1))); return;
    }
L_b7:
    v4 = (struct s_140db03f0_33 *)sub_1451e6790(*(uint32_u *)(((char *)(v1)) + 156));
    if (v4 != NULL) {
        v5 = ((uint64_t)(sub_14146d7d0(((struct s_140160640_32 *)(v4->f0x10_64)))));
        if (((v5 != 0) & (v5 == v2)) != 0) {
            sub_143331330(((struct s_140050480_36 *)(v1))); return;
        }
        v6 = v4->f0x80_64;
        if (((v6 != v2) | (v6 == 0)) == 0) {
            sub_143331330(((struct s_140050480_36 *)(v1))); return;
        }
    }
    return;
}
