#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141a11260.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/audio/audio_140048260.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1404b24e0.h"
#include "americas/src/sub_story/game/stats/stats_1404f1ae0.h"
#include "americas/src/sub_story/game/weapons/weapons_14085fee0.h"
#include "americas/src/sub_story/game/network/network_140863610.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/streaming/streaming_14112f8b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"
#include "americas/src/sub_story/game/audio/audio_1411b5960.h"
#include "americas/src/sub_story/game/peds/peds_141223540.h"
#include "americas/src/sub_story/game/network/network_1412dd070.h"
#include "americas/src/sub_story/game/physics/physics_142107060.h"
#include "americas/src/sub_story/game/physics/physics_142107150.h"
#include "americas/src/sub_story/game/system/system_1421071c0.h"
#include "americas/src/sub_story/game/audio/audio_144625570.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/script/script_144f62380.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbe70.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/animation/animation_145218c40.h"
#include "americas/src/sub_story/game/renderer/renderer_145302dc0.h"
#include "americas/src/sub_story/game/physics/physics_145450f20.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/frontend/frontend_145b7e4e0.h"
#include "americas/src/sub_story/game/peds/peds_140e7d7f0.h"

int32_t class_1466546c0::vf188(int32_t a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 < 0) {
        if ((a3 & 0xfffffffd) != 0) {
            v1 = 0;
        } else {
            this->f0xc4_8 = this->f0xc4_8 | 0x20;
            v1 = 0;
        }
    } else if (a2 != 0) {
        v1 = 1;
    } else {
        if (a3 == 1) {
            return sub_141a112d0(this);
        }
        if (__builtin_expect(!!(a3 != 2), 1)) {
            if (a3 != 0) {
                v1 = 0;
            } else {
                sub_141a11390(this);
                v1 = 0;
            }
        } else {
            sub_141a11360(*(uint32_u *)(this->f0x10_64 + 156));
            v1 = 0;
        }
    }
    return v1;
}

int32_t sub_141a112d0(struct class_1466546c0 *a1)
{
    uint64_t v1;

    if ((uint8_t)sub_144e71070(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        return 1;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (a1->f0x6c1_8 != 1) {
        v1 = 0;
    } else {
        v1 = (uint8_t)sub_144625690(a1);
    }
    a1->f0x6c1_8 = 0;
    sub_14112fcd0(((struct class_14633aab0 *)(a1->f0x378_64)), 0x67d26872, (uint32_t)(v1 + ((uint64_t)((a1->f0x65c_32 >> 10) & 1) << 1)));
    return 0;
}

uint64_t sub_141a11360(uint32_t a1)
{
    struct s_1404f2ef0_0 *v1;

    v1 = (struct s_1404f2ef0_0 *)sub_1450bcca0(a1);
    if (v1 == NULL) {
        return   (uint64_t)v1;
    }
    return ((uint64_t)(((uint64_t (*)(FD_ANYARGS))sub_1404f2ef0)(v1, 0x7e781676)));
}

void sub_141a11390(struct class_1466546c0 *a1)
{
    void *v1;
    struct s_140863610_0 *v2;

    v1 = ((char *)((void *)a1)) + 808;
    sub_1408e2260(v1, ((void *)(&g_146659498)));
    sub_1404b27c0(((struct class_146657060 *)(v1)), ((struct s_1400016d0_33 *)(a1->f0x10_64)), 0);
    sub_140210500(((struct class_146657060 *)(v1)));
    a1->f0x6c1_8 = 1;
    sub_141a11410(a1);
    v2 = (struct s_140863610_0 *)sub_1450bcca0(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v2 != NULL) {
        sub_140863610(v2, 0x6f4c55a2, 39, 0x7e781676, 0);
    }
    return;
}

uint64_t sub_141a11410(struct class_1466546c0 *a1)
{
    struct s_141a11410_32 *v1;
    uint32_t v2, v6, v7, v12, v19, v20, v26, v35, v36, v38, v42, v44;
    struct s_140004b40_0 *v3;
    uint64_t v4, v8, v11, v16, v18, v25, v28, v33, v47, v50;
    uint128_t v5, v13, v14, v15;
    struct s_141a11410_34 *v9;
    struct s_141a11410_35 *v10;
    struct s_141a11410_36 *v17;
    struct s_141a11410_38 *v21;
    struct s_141a11410_39 *v22;
    bool v23;
    uint8_t v24, v34, v37, v40, v41;
    struct class_1466228f0 *v27;
    struct s_141a11410_40 *v29;
    struct s_145302dc0_1 *v30;
    void *v31;
    struct s_141a11410_41 *v32;
    struct s_141a11410_42 *v39;
    struct s_141a11410_43 *v43;
    struct class_1466546c0 *v45;
    struct class_1463ce850 *v46;
    struct s_14003bdc0_3 *v48;
    struct class_1463ce850 *v49;
    struct s_141a11410_45 *v51;
    uint32_t local_24c;
    uint8_t local_245;
    uint32_t local_244;
    uint64_t local_240;
    uint64_t local_238;
    uint32_t local_22c;
    uint64_t local_228;
    uint64_t local_220;
    uint8_t local_218[24];
    uint64_t local_200;
    uint8_t local_1f8[32];
    uint8_t local_1d8[337];

    v1 = (struct s_141a11410_32 *)a1->f0x10_64;
    v2 = v1->f0x9c_32;
    local_238 = (uint64_t)v1;
    v3 = (struct s_140004b40_0 *)sub_141223540(v2, 1);
    if (__builtin_expect(!!(v3 == NULL), 0)) {
        return (uint64_t)v3;
    }
    v4 = sub_145450f20(v3, 10);
    local_220 = (uint64_t)a1;
    if ((uint32_t)v4 == 0) {
        local_244 = 0xffeb9af;
        local_24c = 0xe4df46d5;
    } else {
        local_24c = 0xe4df46d5;
        local_244 = 0xffeb9af;
        local_240 = 0;
        local_228 = (uint64_t)v3;
        *(ptr_u *)&local_218[8] = ((char *)((void *)a1)) + 1712;
        local_22c = v4;
        *(ptr_u *)&local_218[16] = ((char *)((void *)a1)) + 1720;
        v5 = rcpps(u128(0x4200000042000000, 0x4200000042000000));
        v6 = 0;
        v7 = v4;
        do {
            *(uint8_t *)&local_1d8[32] = 0;
            *(ptr_u *)&local_1d8[40] = (void *)&g_146659790;
            *(uint16_u *)&local_1d8[48] = 0;
            *(uint32_u *)&local_1d8[68] = 0;
            *(uint128_u *)&local_1d8[52] = 0;
            *(uint32_u *)&local_1d8[72] = 0xffffffff;
            *(uint16_u *)&local_1d8[76] = 0;
            *(ptr_u *)&local_1d8[80] = (void *)&g_146659790;
            *(uint16_u *)&local_1d8[88] = 0;
            *(uint32_u *)&local_1d8[108] = 0;
            *(uint128_u *)&local_1d8[92] = 0;
            *(uint32_u *)&local_1d8[112] = 0xffffffff;
            *(uint16_u *)&local_1d8[116] = 0;
            *(ptr_u *)&local_1d8[120] = (void *)&g_146659790;
            *(uint16_u *)&local_1d8[128] = 0;
            *(uint32_u *)&local_1d8[148] = 0;
            *(uint128_u *)&local_1d8[132] = 0;
            *(uint32_u *)&local_1d8[152] = 0xffffffff;
            *(uint16_u *)&local_1d8[156] = 0;
            *(ptr_u *)&local_1d8[160] = (void *)&g_146659790;
            *(uint16_u *)&local_1d8[168] = 0;
            *(uint32_u *)&local_1d8[188] = 0;
            *(uint128_u *)&local_1d8[172] = 0;
            *(uint32_u *)&local_1d8[192] = 0xffffffff;
            *(uint16_u *)&local_1d8[196] = 0;
            *(ptr_u *)local_1d8 = (void *)&g_146659830;
            *(uint64_u *)&local_1d8[200] = 0;
            *(uint32_u *)&local_1d8[208] = 0xffffff;
            *(uint64_u *)&local_1d8[216] = 0;
            *(uint32_u *)&local_1d8[224] = 0xffffff;
            *(uint128_u *)&local_1d8[232] = 0;
            *(uint64_u *)&local_1d8[248] = 0x1ffff;
            if ((uint8_t)sub_1412dd620(v3, v6, ((struct class_14665a2d0 *)(local_1d8))) == 0) goto continue_b45;
            ((struct class_146659830 *)(local_1d8))->sub_142107060(local_218);
            v8 = ((uint64_t)(class_1462e6510__vf36((struct class_1462e6510 *)local_238)));
            v9 = (struct s_141a11410_34 *)sub_144f62380(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(v8 + ((uint64_t)*(uint8_t *)(v8 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))));
            v10 = (struct s_141a11410_35 *)v9->f0x90_64;
            if (__builtin_expect(!!(v10 != NULL), 1)) {
                ((struct class_146659830 *)(local_1d8))->sub_142107150(local_1f8, ((void *)(local_238)));
                if (*(uint32_u *)local_218 == 0) {
                    v10->f0x330_64 = 0xffffffff00000000;
                    v11 = 0xffffffff00000000;
                    v12 = 0;
                } else {
                    v13 = *(uint128_t *)&local_1d8[288];
                    v12 = *(uint32_u *)&local_1d8[260];
                    v14 = *(uint128_t *)&local_1d8[272];
                    v10->f0x330_64 = *(uint64_u *)local_1f8;
                    v11 = *(uint64_u *)local_218;
                    v15 = v_fround_rtz32x4(v_fmul32x4(v_fmuladd32x4(v_fmuladd32x4(v_fneg32x4(v5), u128(0x4200000042000000, 0x4200000042000000), u128(0x3f8000003f800000, 0x3f8000003f800000)), v5, v5), v13));
                    v16 = v_truncsats32to16x4(v_ftosi_rtz32x4(v15));
                    *(uint128_t *)(((char *)((void *)v10)) + 784) = v_shuffle32x4(v_shuffle32x4(v13, v_fmuladd32x4(v_fneg32x4(v15), u128(0x4200000042000000, 0x4200000042000000), v13), 4, 5, 2, 3), ((uint128_t)v16 << 64) | v16, 0, 1, 2, 4);
                    *(uint128_t *)(((char *)((void *)v10)) + 800) = v14;
                    v10->f0x344_8 = 0;
                }
                v10->f0x338_64 = v11;
                v10->f0x340_32 = v12;
            }
            if (*(uint8_t *)(local_220 + 1729) != 0) {
                v17 = (struct s_141a11410_36 *)local_238;
                v18 = sub_144e238f0(v17->f0x9c_32);
                v19 = *(uint32_u *)(v17->f0x20_64 + 556);
                if (v19 != 0) {
                    v20 = *(uint32_u *)&g_14a9e88f8;
                    if (v20 != 0) {
                        v21 = ((struct s_141a11410_38 *)(*(ptr_u *)(*(uint64_u *)&g_14a9e88f0 + ((uint64_t)(v19 % v20) << 3))));
                        for (; v21 != NULL; v21 = ((struct s_141a11410_38 *)(v21->f0x10_64))) {
                            if (v21->f0x0_32 != v19) continue;
                            v22 = (struct s_141a11410_39 *)v21->f0x8_64;
                            if (v22 == NULL) break;
                            v23 = v22->f0xc_8 == 4;
                            local_244 = v23 ? 0x1e03cfee : ((uint8_t)v18 != 0 ? (uint32_t)0xd70dd3c1 : 0xffeb9af);
                            v24 = v23;
                            goto L_b19;
                        }
                    }
                }
                local_244 = (uint8_t)v18 != 0 ? (uint32_t)0xd70dd3c1 : 0xffeb9af;
                v24 = 0;
            L_b19:
                v25 = sub_1421071c0(((struct s_1400016d0_33 *)(local_238)));
                v26 = *(uint32_u *)local_218;
                v27 = ((struct class_1466228f0 *)(*(ptr_u *)&g_14abbf348));
                local_245 = v25;
                v28 = v27->f0x28_64 + ((uint32_t)(uint16_t)v26 << 4);
                if (*(uint16_u *)(v28 + 8) == (uint16_t)(v26 >> 16)) {
                    v29 = ((struct s_141a11410_40 *)(*(ptr_u *)v28));
                    if (__builtin_expect(!!(v29 != NULL && (v29->f0x154_8 & 1) != 0), 1)) {
                        v30 = (struct s_145302dc0_1 *)v29->f0x48_64;
                        goto L_b24;
                    }
                }
                v30 = NULL;
            L_b24:
                v31 = *(ptr_u *)&local_218[8];
                sub_145302dc0(v31, v30);
                sub_145302dc0(((void *)(*(uint64_u *)&local_218[16])), ((struct s_1400016d0_33 *)(*(uint64_u *)v31)));
                v32 = ((struct s_1400016d0_33 *)(*(ptr_u *)v31));
                if (v32 != NULL && v32->f0x30_8 == 3) {
                    v33 = local_220;
                    *(ptr_u *)&local_1f8[8] = (void *)sub_144625620;
                    *(ptr_u *)local_1f8 = &local_200;
                    *(ptr_u *)&local_1f8[24] = (void *)sub_140004380;
                    *(ptr_u *)&local_1f8[16] = (void *)sub_1401167b0;
                    local_200 = v33;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_1f8)));
                }
                if (__builtin_expect(!!((((uint8_t)local_240 | (uint8_t)v18 | v24) & 1) == 0), 0)) {
                    v34 = *(uint8_t *)&local_1d8[336];
                    v35 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                    if ((v34 & 2) != 0) {
                        v36 = 0xe0fc4b09;
                        goto L_b43;
                    }
                    if ((v34 & 1) != 0) {
                        v36 = 0xf977cb90;
                        goto L_b43;
                    }
                }
                if (((uint8_t)v18 | v24) == 0) {
                    v37 = *(uint8_t *)&local_1d8[336];
                    if ((v37 & 4) != 0) {
                        v36 = 0xce0ed6c6;
                    } else {
                        if ((v37 & 8) == 0) goto L_141a1189c;
                        v36 = 0x64f38f96;
                    }
                    v38 = local_240;
                    goto L_b42;
                }
            L_141a1189c:
                v39 = ((struct s_141a11410_42 *)(*(ptr_u *)*(uint64_u *)&local_218[8]));
                if (v39 != NULL) {
                    v40 = v39->f0x30_8;
                    v41 = local_245 | (v40 != 2);
                    local_245 = v41;
                    if (v41 == 0) {
                        v42 = *(uint32_u *)(v39->f0x20_64 + 488);
                        local_24c = v42 != 0 ? v42 : 0x184bd92c;
                    } else {
                        if (v40 != 4) goto L_141a1194e;
                        v43 = (struct s_141a11410_43 *)sub_144fbbe70(v39->f0x9c_32);
                        if (v43 == NULL) {
                            v38 = local_240;
                            v36 = local_24c;
                            goto L_b42;
                        }
                        if ((uint8_t)sub_145218d50(v43->f0x1c_32, v43->f0x80_8) == 0) {
                            v35 = local_240;
                            v36 = local_24c;
                            goto L_b43;
                        }
                        local_24c = 0x595912dd;
                    }
                    v3 = (struct s_140004b40_0 *)local_228;
                    goto L_b49;
                }
            L_141a1194e:
                v38 = local_240;
                v36 = local_24c;
            L_b42:
                v35 = v38;
            L_b43:
                v3 = (struct s_140004b40_0 *)local_228;
                local_24c = v36;
                local_240 = v35;
            }
            v7 = local_22c;
        continue_b45:
            v44 = v6 + 1;
            v6 = v44;
        } while (v6 != v7);
    }
L_b49:
    v45 = (struct class_1466546c0 *)local_220;
    if (v45->f0x6c1_8 == 1) {
        v46 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
        v47 = local_244;
        v48 = (struct s_14003bdc0_3 *)v46->vt->vf9(v46, v47, local_24c);
        if (v48 == NULL) {
            v49 = ((struct class_1463ce850 *)(*(ptr_u *)&g_14a9b1b48));
            v48 = (struct s_14003bdc0_3 *)v49->vt->vf9(v49, v47, 0xe4df46d5);
        }
        sub_1411b3710(((struct class_14633aab0 *)(v45->f0x378_64)), 0xf6072fd3, v48);
    }
    v50 = sub_14112fd40(((struct class_14633aab0 *)(v45->f0x378_64)), 0x67d26872);
    v51 = (struct s_141a11410_45 *)sub_1450f21c0(*(uint32_u *)(local_238 + 156));
    if (v51 != NULL) {
        if ((uint8_t)sub_144ead4e0(v51->f0x8_64, ((void *)(v51->f0x28_64))) != 0) {
            if ((((int8_t)v50 > -1) | ((uint32_t)v50 == -1)) != 0) {
                v3 = (struct s_140004b40_0 *)sub_1412dd3d0(v3, 10, 1);
                return (uint64_t)v3;
            }
            sub_145b7e4e0(v45, ((struct s_1400016d0_33 *)(local_238)));
            v3 = (struct s_140004b40_0 *)sub_1412dd3d0(v3, 10, 1);
            return (uint64_t)v3;
        }
    }
    sub_1412dd3d0(v3, 9, 0);
    sub_1412dd3d0(v3, 8, 0);
    v3 = (struct s_140004b40_0 *)sub_1412dd3d0(v3, 10, 1);
    return (uint64_t)v3;
}
