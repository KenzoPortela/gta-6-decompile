#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1439a9e80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b25e0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402191e0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1404246d0.h"
#include "americas/src/sub_story/game/peds/peds_14044d3a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458480.h"
#include "americas/src/sub_story/game/camera/camera_140494a30.h"
#include "americas/src/sub_story/game/system/system_14077c810.h"
#include "americas/src/sub_story/game/task/ai_14088dc30.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/control/control_1409f27c0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/camera/camera_140b2ce50.h"
#include "americas/src/sub_story/game/peds/peds_140be28f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdca80.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7faf0.h"
#include "americas/src/sub_story/game/task/ai_140e50bb0.h"
#include "americas/src/sub_story/game/task/ai_140e76d90.h"
#include "americas/src/sub_story/game/frontend/frontend_14105c410.h"
#include "americas/src/sub_story/game/network/network_1417b2360.h"
#include "americas/src/sub_story/game/renderer/renderer_1431baec0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/audio/audio_143237c40.h"
#include "americas/src/sub_story/game/peds/peds_143493660.h"
#include "americas/src/sub_story/game/camera/camera_1438ceda0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439aab90.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71130.h"
#include "americas/src/sub_story/game/peds/peds_144ea5460.h"
#include "americas/src/sub_story/game/scene/scene_1451fccf0.h"
#include "americas/src/sub_story/game/renderer/renderer_145203a10.h"
#include "americas/src/sub_story/game/peds/peds_145297970.h"
#include "americas/src/sub_story/game/physics/physics_1453c0740.h"
#include "americas/src/sub_story/game/physics/physics_145ba6530.h"

void sub_1439a9e80(struct s_1439a9e80_0 *a1)
{
    uint64_t r15;
    uint64_t rbp;
    uint32_t v1, v15, v27, v39, v47, v48;
    void *v2, *v3, *v6, *v7, *v41, *v42;
    struct s_14077c810_0 *v4;
    struct s_1439a9e80_32 *v5;
    uint128_t v8, v9, v10, v11, v12, v13, v14, v16, v19;
    float v17, v18, v20;
    uint64_t v21, v23, v24, v25, v26, v34, v35, v36, v37, v40, v50, v52;
    struct s_14044d3a0_0 *v22;
    int8_t v28;
    uint8_t v29, v30, v31, v32, v43, v44, v45;
    struct s_1439a9e80_33 *v33;
    bool v38;
    struct s_1439a9e80_34 *v46;
    struct s_1439a9e80_35 *v49;
    struct s_140e76d90_0 *v51;
    uint8_t local_cd;
    uint32_t local_cc;
    uint8_t local_c8[32];
    uint64_t local_a0;
    uint8_t local_98[16];

    v1 = *(uint32_u *)&g_14abbef40;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v3 = ((char *)(v2)) + 156;
    v4 = (struct s_14077c810_0 *)sub_144d9f7c0(*(uint32_u *)v3);
    v5 = (struct s_1439a9e80_32 *)a1->f0x2148_64;
    if (__builtin_expect(!!(((v4 == NULL) | (v5 == NULL)) != 0), 1)) {
        return;
    }
    v6 = (void *)sub_140d7faf0();
    if (v6 == NULL) {
        sub_1451fccf0(local_c8);
    } else {
        *(uint128_t *)local_c8 = *(uint128_t *)VCALL(v6, 6)(v6);
    }
    *(uint32_u *)&local_c8[8] = 0;
    v7 = ((char *)((void *)v5)) + 0x30800;
    v8 = *(uint128_t *)local_c8;
    v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
    v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    v11 = v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7));
    v12 = rsqrtps(v11);
    v13 = v_fcmp_olt32x4(0, v11) & v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fmul32x4(v_fmul32x4(v12, v12), v11), u128(0xbf000000bf000000, 0xbf000000bf000000), u128(0x3f0000003f000000, 0x3f0000003f000000)), v12, v12), v8);
    *(uint128_t *)local_c8 = v13;
    v14 = *(uint128_t *)v7;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(v14 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        v15 = 0;
    } else {
        r15 = *(uint64_u *)atan2f;
        v16 = ((fn_t)r15)(v13 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v13, v13, 1, 1, 3, 3), u128(0x7f8000007f800000, 0x7f8000007f800000), v12);
        v17 = as_f32((uint32_t)v16) - as_f32(((uint32_t (*)(FD_ANYARGS))((fn_t)r15))(v14 ^ u128(0x8000000080000000, 0x8000000080000000), v_shuffle32x4(v14, v14, 1, 1, 3, 3)));
        v18 = as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f <= v17), 0x40490fdb, u128(0xc0490fdbc0490fdb, 0xc0490fdbc0490fdb)));
        v19 = fmodf(v18 + v17, 6.2831855f);
        v20 = as_f32((uint32_t)v19) - v18;
        v15 = v_select32x4(insert128(v19, (uint32_t)-(int32_t)(v20 <= -3.1415927f), 0, 32), 0x40490fdb, insert128(v19, as_u32(v20), 0, 32));
    }
    v5->f0x30810_32 = v15;
    *(uint128_t *)v7 = *(uint128_t *)local_c8;
    v21 = sub_144e6ea40(*(uint32_u *)v3);
    if (v21 != 0) {
        v22 = (struct s_14044d3a0_0 *)sub_144e6e9f0(((void *)(v21)));
        v23 = sub_14044d3a0(v22, 0x50a7be76);
        v24 = sub_14044d3a0(v22, 0x85f13c30);
        if ((uint8_t)v23 != 0 || (uint8_t)v24 != 0) {
            return;
        }
        rbp = (uint32_t)v23;
    }
    if ((uint8_t)sub_140494b80() != 0) {
        sub_1439aa500(a1, 1); return;
    }
    v25 = sub_1409f2bb0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x2154_8);
    v26 = (uint32_t)v25;
    sub_1439aa670(a1);
    v27 = a1->f0x10_32;
    v28 = v5->f0x35c15_8;
    local_cc = v27;
    if ((v27 & 0x12000) != 0) {
        if (__builtin_expect(!!(v1 - v5->f0x35bd8_32 < 5001), 0)) {
            v29 = 1;
            goto L_b16;
        }
        sub_1439aa500(a1, 1);
    }
    if (((v28 < 0) | (uint8_t)v25) != 1) {
        v30 = 0;
        v31 = 0;
    } else {
        v29 = 0;
    L_b16:
        v32 = v5->f0x35c14_8;
        v5->f0x35c14_8 = v32 & 0xfe;
        if (((v29 ^ 1) & (uint8_t)v25) == 1) {
            if ((v32 & 4) == 0) {
                if ((uint32_t)sub_14105cf50(((struct s_1400016d0_33 *)(v2)), &local_a0, 1) != 0) {
                    if ((uint8_t)sub_140cdcab0(((struct s_1400016d0_33 *)(v2))) != 0) {
                        v33 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                        v34 = v33->f0x20_64;
                        for (;;) {
                            if ((uint32_t)v34 == 0x1fffe) break;
                            v35 = (uint64_t)(uint32_t)v34 << 2;
                            v36 = (*(uint32_u *)(v33->f0x28_64 + v35) & 0x1ffff) | (v34 & 0xffffffff00000000);
                            v37 = atomic_cas64((uint64_t)&v33->f0x20_64, v34, v36);
                            v38 = v34 == v37;
                            if (__builtin_expect(!!(v34 == v37), 0)) {
                                v39 = atomic_add32((uint64_t)&v33->f0x10_32, 1);
                                v40 = v33->f0x28_64 + v35;
                                *(uint32_u *)v40 = *(uint32_u *)v40 | v33->f0x30_32;
                                v41 = (void *)v33->f0x0_64;
                                if (v41 == NULL) break;
                                v42 = ((char *)(v41)) + v33->f0x8_32 * (uint32_t)v34;
                                if (__builtin_expect(!!(v33->f0x18_64 != 0), 0)) {
                                    sub_14004c030(v33, v42);
                                }
                                ((struct class_1463bf710 *)((struct class_1463bf710 *)v42))->ctor(((struct class_1462e6510 *)(local_a0)), 0x31005c, 0);
                                *(ptr_u *)local_c8 = local_98;
                                *(ptr_u *)&local_c8[8] = (void *)sub_1439aa710;
                                *(ptr_u *)local_98 = v2;
                                *(ptr_u *)&local_98[8] = v42;
                                *(ptr_u *)&local_c8[16] = (void *)sub_1408d04c0;
                                *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
                                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c8)));
                                v5->f0x35c14_8 = v5->f0x35c14_8 | 4;
                                goto L_b25;
                            }
                            v34 = v38 ? v34 : v37;
                        }
                        __trap("bp");
                    }
                }
            }
        }
    L_b25:
        if (v29 == 0) {
            v30 = 0;
            v31 = 1;
        } else {
            if ((local_cc >> 13) & 1) {
                v5->f0x35bdc_8 = 1;
                v5->f0x35c16_8 = v5->f0x35c16_8 & 0xfb;
            }
            v31 = 1;
            if ((local_cc >> 16) & 1) {
                v5->f0x35bdc_8 = 2;
            }
            v30 = 1;
        }
    }
    local_cd = v25;
    v43 = v5->f0x35c14_8;
    v44 = v43;
    if ((v43 & 4) != 0) {
        if ((v30 | (sub_1417b2360(*(uint32_u *)v3) == 0)) == 0) {
            if ((uint8_t)sub_14077c810(v4, (__clobbered_rdx & 0xffffffffffffff00) | 1) == 0) {
                return;
            }
            v44 = v5->f0x35c14_8;
        }
        v45 = v44 & 0xfb;
        v5->f0x35c14_8 = v45;
        v31 = 1;
        v44 = v45;
    }
    if (v31 == 0 || v5->f0x30480_8 == 0) {
        return;
    }
    if ((v44 & 1) != 0) {
        return;
    }
    v46 = (struct s_1439a9e80_34 *)sub_144e23bb0(*(uint32_u *)v3);
    if (v46 != NULL) {
        v47 = v46->f0x10_32;
        v48 = v46->f0x210_32;
        if ((uint8_t)sub_14088dc30(v47, v48, 1) == 0) {
            if ((uint8_t)sub_140458480((uint8_t)v47, v48) == 0) {
                *(ptr_u *)local_c8 = local_98;
                *(ptr_u *)local_98 = v2;
                *(ptr_u *)&local_c8[8] = (void *)sub_1439aa760;
                *(ptr_u *)&local_c8[16] = (void *)sub_1401167b0;
                *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_c8)));
            }
        }
    }
    sub_1439aa770(((struct s_1400016d0_33 *)(a1->f0x2148_64)));
    sub_1439aa780(((struct s_1400016d0_33 *)(a1->f0x2148_64)));
    sub_1439aa790(a1);
    v5->f0x30754_32 = v1;
    v5->f0x35c14_8 = v5->f0x35c14_8 | 1;
    a1->f0x10_32 = a1->f0x10_32 & 0xfffedfff;
    if (!((local_cc >> 13) & 1)) {
        sub_1431fd110(((struct s_140030170_0 *)(((char *)((void *)v4)) + 8144)), ((struct s_1401bd0b0_0 *)(local_c8)), 0x2f5c693f);
        sub_140426f90(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 8528)), local_c8);
        sub_144ea5460(((struct s_1401bd0b0_0 *)(local_c8)));
        if ((uint8_t)sub_144ddb170(a1->f0x2150_16) != 0) {
            sub_145297970(((struct s_1401bd0b0_0 *)(((char *)((void *)a1)) + 8528)), 7);
        }
    }
    if (local_cd == 0) {
        return;
    }
    v49 = (struct s_1439a9e80_35 *)sub_144da10f0(*(uint32_u *)v3);
    if (v49 == NULL) {
        v50 = (uint64_t)&g_14aaf3f98;
    } else {
        v51 = (struct s_140e76d90_0 *)sub_145203a10(((void *)(v49->f0x660_64)), 14);
        if (v51 == NULL) {
            v50 = (uint64_t)&g_14aaf3f98;
        } else {
            sub_140e76d90(v51, ((struct s_14055a920_0 *)(local_c8)));
            v50 = (uint64_t)local_c8;
        }
    }
    *(uint128_u *)(((char *)((void *)v5)) + 0x30740) = *(uint128_u *)v50;
    sub_140be2a20(local_c8, *(uint32_u *)v3, 1, 0);
    *(uint128_t *)(((char *)((void *)v5)) + 0x30760) = *(uint128_t *)local_c8;
    v52 = sub_1434965b0(*(uint32_u *)v3);
    v5->f0x35c15_8 = (v5->f0x35c15_8 & 0xdf) | ((uint8_t)v52 << 5);
    return;
}

void sub_1439aa500(struct s_1439aa500_0 *a1, uint8_t a2)
{
    struct s_1439aa500_32 *v1;
    void *v2, *v4, *v7;
    uint64_t v3, v5;
    int8_t v6;

    v1 = (struct s_1439aa500_32 *)a1->f0x2148_64;
    if (v1 == NULL) {
        return;
    }
    v1->f0x30754_64 = 0;
    v1->f0x35c14_8 = v1->f0x35c14_8 & 0xfe;
    v1->f0x35c15_8 = v1->f0x35c15_8 & 0xbf;
    v1->f0x35c16_8 = v1->f0x35c16_8 & 0xfd;
    sub_144e71130(v1->f0x35a98_32);
    v1->f0x35a9e_16 = 0;
    v1->f0x35aa0_32 = 0;
    v2 = (void *)v1->f0x35a80_64;
    if (v2 != NULL) {
        memset(v2, 0, (uint32_t)v1->f0x35a9c_16 << 6);
        if (v1->f0x35a9c_16 != 0) {
            v3 = 0;
            v4 = (void *)42;
            do {
                v3 = v3 + 1;
                v5 = v1->f0x35a80_64 + (uint64_t)v4;
                *(uint64_u *)(v5 - 10) = 0xffffffff00000000;
                *(uint8_t *)v5 = 0;
                *(uint16_u *)(v5 - 2) = 0xffff;
                v4 = ((char *)(v4)) + 64;
            } while (v3 < v1->f0x35a9c_16);
        }
    }
    *(uint64_u *)(((char *)((void *)v1)) + 0x35ab0) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)v1)) + 0x35ab8) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)v1)) + 0x35ac0) = 0x7f8000007f800000;
    *(uint64_u *)(((char *)((void *)v1)) + 0x35ac8) = 0x7f8000007f800000;
    v1->f0x35ad0_64 = 0;
    v6 = v1->f0x35c15_8;
    if (v6 >= 0) {
        v7 = ((char *)((void *)v1)) + 0x30740;
        v1->f0x35c15_8 = v6 & 0x5f;
        if ((uint64_t)v1 != 0x14aac3858) {
            *(uint64_u *)v7 = *(uint64_u *)&g_14aaf3f98;
            v1->f0x30748_64 = *(uint64_u *)&g_14aaf3fa0;
        }
        *(uint64_u *)(((char *)((void *)v1)) + 0x30760) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)v1)) + 0x30768) = 0x7f8000007f800000;
    }
    sub_1439aa780(((struct s_1400016d0_33 *)(a1->f0x2148_64)));
    sub_1439aa770(((struct s_1400016d0_33 *)(a1->f0x2148_64)));
    if (v1->f0x35bdc_8 != 0) {
        sub_1439aaa70(a1, a2); return;
    }
    return;
}

void sub_1439aa670(struct s_1439aa670_0 *a1)
{
    struct s_1439aa670_32 *v1;
    uint32_t v2, v3;
    uint8_t v4;

    if (__builtin_expect(!!(a1->f0x8_64 < 16), 1)) {
        return;
    }
    v1 = (struct s_1439aa670_32 *)a1->f0x2148_64;
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x35bdd_8 == 1) {
        if ((v1->f0x35c16_8 & 2) == 0) {
            v2 = *(uint32_u *)&g_14abbef40;
            v3 = v1->f0x35ba4_32;
            if (__builtin_expect(!!(((v2 - v3 > 200) | (v3 == 0)) == 1), 0)) {
                v4 = v1->f0x35ba8_8;
                sub_1439aa7f0(a1, v4 & 1, v1->f0x35ba0_32, (v4 & 2) >> 1, 1, ((uint64_t)(((char *)((void *)v1)) + 0x35b80)), ((uint64_t)(((char *)((void *)v1)) + 0x35b90)));
                v1->f0x35ba4_32 = v2;
            }
        }
    }
    return;
}

uint64_t sub_1439aa710(struct s_1439aa710_0 *a1)
{
    struct s_1439aa710_33 *v1;
    void *v2;

    v1 = (struct s_1439aa710_33 *)sub_144da10f0(*(uint32_u *)(a1->f0x0_64 + 156));
    v2 = (void *)v1->f0x658_64;
    VCALL(v2, 8)(v2, a1->f0x8_64, 1);
    return VCALL(&v1->f0x640_64, 5)(((char *)((void *)v1)) + 1600);
}

void sub_1439aa760(void *a1)
{
    sub_1438ceda0(((struct s_1400016d0_33 *)(*(uint64_u *)a1))); return;
}

void sub_1439aa770(struct s_1439aa770_0 *a1)
{
    if (a1 != NULL) {
        a1->f0x35c14_8 = a1->f0x35c14_8 & 0xfd;
    }
    return;
}

void sub_1439aa780(struct s_1439aa7d0_0 *a1)
{
    sub_1439aa7d0(a1, 0); return;
}

void sub_1439aa790(struct s_1439aa790_0 *a1)
{
    struct s_1439aa790_32 *v1;

    v1 = (struct s_1439aa790_32 *)a1->f0x2148_64;
    if (v1 == NULL) {
        return;
    }
    v1->f0x35c14_8 = v1->f0x35c14_8 | 8;
    sub_1439aa7b0(((struct s_1400016d0_33 *)(a1->f0x2148_64))); return;
}

void sub_1439aa7b0(struct s_1439aa7b0_0 *a1)
{
    if (a1 != NULL) {
        a1->f0x35c14_8 = (a1->f0x35c14_8 & 0xcf) | 0x20;
    }
    return;
}

void sub_1439aa7d0(struct s_1439aa7d0_0 *a1, uint8_t a2)
{
    if (a1 != NULL) {
        a1->f0x35c14_8 = (a1->f0x35c14_8 & 0xef) | (a2 << 4);
    }
    return;
}

void sub_1439aa7f0(struct s_1439aa7f0_0 *a1, uint64_t a2, uint32_t a3, uint8_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v3, *v11, *v12, *v13;
    struct s_1439aa7f0_32 *v2;
    uint8_t v4, v6, v7, v10;
    uint32_t v5, v8, v9;
    uint64_t v14;
    struct s_140264ac0_0 *v15;
    uint8_t local_49[9];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1439aa7f0_32 *)a1->f0x2148_64;
    if (v2 == NULL) {
        return;
    }
    *(uint64_u *)&local_49[1] = a7;
    v3 = (void *)a6;
    v4 = a5;
    if ((uint8_t)sub_1453c0740(((struct s_1400016d0_33 *)(v1))) != 0) {
        return;
    }
    v5 = a1->f0x10_32;
    if ((v5 >> 16) & 1) {
        return;
    }
    v6 = v2->f0x35bdc_8;
    if (v6 == 2) {
        return;
    }
    if (v4 != 2) {
        v7 = v6 == 1;
        if (__builtin_expect(!!(v6 != 1), 0)) {
            v8 = v5;
        } else {
            if (v2->f0x35bdd_8 == 1) {
                a1->f0x10_32 = v5 | 0x2000;
                if (v2->f0x35bdd_8 == 1) goto L_1439aa8e3;
                sub_140e50bb0(((struct s_140e50bb0_0 *)(((char *)((void *)v2)) + 48)));
                goto L_1439aa8e3;
            }
            v8 = v5;
        }
    } else {
        v2->f0x35c16_8 = v2->f0x35c16_8 & 0xfd;
        v2->f0x35bdc_16 = 0;
        v9 = a1->f0x10_32 & 0xffffdfff;
        a1->f0x10_32 = v9;
        v7 = 0;
        v8 = v9;
    }
    if (__builtin_expect(!!(v7 != 0), 0)) {
        return;
    }
    if ((v8 & 0x2000) != 0) {
        return;
    }
    a1->f0x10_32 = v8 | 0x2000;
    sub_140e50bb0(((struct s_140e50bb0_0 *)(((char *)((void *)v2)) + 48)));
L_1439aa8e3:
    v10 = (v2->f0x35c15_8 & 0xe7) | (uint8_t)((uint32_t)a2 << 3);
    if ((uint8_t)a2 != 0) {
        v2->f0x35bd0_32 = a3;
    }
    v2->f0x35c16_8 = (v2->f0x35c16_8 & 0xfe) | (((uint8_t)a2 ^ 1) | (a3 == 0) | (a3 == 1));
    v2->f0x35c15_8 = v10 | (a4 << 4);
    v2->f0x35bd8_32 = *(uint32_u *)&g_14abbef40;
    v2->f0x35bdd_8 = v4;
    v11 = ((char *)((void *)v2)) + 0x35bb0;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v3 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        *(uint64_u *)v11 = 0x7f8000007f800000;
        *(uint64_u *)(((char *)(v11)) + 8) = 0x7f8000007f800000;
    } else {
        *(uint128_t *)v11 = *(uint128_t *)v3;
    }
    v12 = *(ptr_u *)&local_49[1];
    v13 = ((char *)((void *)v2)) + 0x35bc0;
    if ((~(uint8_t)movemask32x4(v_fcmp_olt32x4(*(uint128_u *)v12 & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff), u128(0x7f8000007f800000, 0x7f8000007f800000))) & 7) != 0) {
        *(uint64_u *)v13 = 0x7f8000007f800000;
        *(uint64_u *)(((char *)(v13)) + 8) = 0x7f8000007f800000;
    } else {
        *(uint128_t *)v13 = *(uint128_t *)v12;
    }
    v14 = sub_144e6ea40(*(uint32_u *)(((char *)(v1)) + 156));
    if (v14 != 0) {
        v15 = (struct s_140264ac0_0 *)sub_144e6e9f0(((void *)(v14)));
        *(uint8_t *)local_49 = 1;
        sub_140264ac0(v15, 0x2e5e37fd, local_49, 0x8000);
    }
    sub_1439aaa10(a1->f0x8_64, ((struct s_1400016d0_33 *)(a1->f0x2148_64))); return;
}

void sub_1439aaa10(uint64_t a1, struct s_1439aaa10_1 *a2)
{
    uint64_t v1, v2;

    v1 = a1 & 0xfffffffffffffff0;
    if (((a2 == NULL) | (v1 == 0)) == 0) {
        if (sub_144e6ea40(*(uint32_u *)(v1 + 156)) != 0) {
            if (__builtin_expect(!!((a2->f0x35c16_8 & 1) == 0), 0)) {
                ((int8_t (*)(FD_ANYARGS))sub_1431bb400)(a2->f0x35bd0_32, 2,   &v2);
                ((void (*)(FD_ANYARGS))sub_1432380f0)((uint32_t)v2, (__clobbered_rdx & 0xffffffffffffff00) | 1); return;
            }
        }
    }
    return;
}

void sub_1439aaa70(struct s_1439aaa70_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_1400b25e0_0 *v3;
    struct s_1439aaa70_32 *v4;
    uint8_t v5;
    uint64_t local_40;
    uint8_t local_38[32];

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return;
    }
    if (a2 == 0) {
        v2 = sub_144e6ea40(*(uint32_u *)(v1 + 156));
        if (v2 != 0) {
            v3 = (struct s_1400b25e0_0 *)sub_144e6e9f0(((void *)(v2)));
            sub_1402191e0(v3, 0x2e5e37fd);
            sub_1402191e0(v3, 0x4c8938f6);
            sub_1400b25e0(v3, 0xc6511142);
            sub_1400b25e0(v3, 0xe4056426);
        }
    } else {
        *(ptr_u *)local_38 = &local_40;
        *(ptr_u *)&local_38[8] = (void *)sub_1439aab90;
        local_40 = v1;
        *(ptr_u *)&local_38[16] = (void *)sub_1401167b0;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_38)));
    }
    v4 = (struct s_1439aaa70_32 *)a1->f0x2148_64;
    if (v4 != NULL) {
        v4->f0x35bdc_16 = 0;
        v5 = v4->f0x35c16_8;
        v4->f0x35bd0_64 = 0xffffffff00000000;
        v4->f0x35c15_8 = v4->f0x35c15_8 & 0xe7;
        v4->f0x35bd8_32 = 0;
        v4->f0x35c16_8 = (v5 & 0xfa) | 4;
        *(uint64_u *)(((char *)((void *)v4)) + 0x35bb0) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)v4)) + 0x35bb8) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)v4)) + 0x35bc0) = 0x7f8000007f800000;
        *(uint64_u *)(((char *)((void *)v4)) + 0x35bc8) = 0x7f8000007f800000;
    }
    return;
}
