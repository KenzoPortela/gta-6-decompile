#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141195380.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140006000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400682f0.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e10.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/renderer/renderer_14048dea0.h"
#include "americas/src/sub_story/game/audio/audio_1405580e0.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/camera/camera_140bc0b90.h"
#include "americas/src/sub_story/game/renderer/renderer_140cae420.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/system/system_140fa8f60.h"
#include "americas/src/sub_story/game/network/network_1411cb0f0.h"
#include "americas/src/sub_story/game/network/network_14120aea0.h"
#include "americas/src/sub_story/game/renderer/renderer_14141d420.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/task/ai_1436fc370.h"
#include "americas/src/sub_story/game/task/ai_1436fc4f0.h"
#include "americas/src/sub_story/game/stats/stats_1441af7e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/task/ai_144f917a0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_1454ba4b0.h"
#include "americas/src/sub_story/game/audio/audio_145743530.h"
#include "americas/src/sub_story/game/network/network_145f04790.h"

int8_t sub_141195380(uint32_t a1, uint32_t a2)
{
    sub_141195390(a1, a2);
    return 1;
}

void sub_141195390(uint64_t a1, uint64_t a2)
{
    uint64_t v1, v5, v10, v17, v22, v31, v33, v34, v35, v36, v39, v41, v43;
    uint16_t v2, v24;
    uint32_t v3, v9, v11, v16, v18, v20, v38;
    struct s_141195390_32 *v4;
    void *v6, *v7, *v28, *v40, *v44;
    struct s_141195390_33 *v8;
    struct s_141195390_34 *v12;
    uint128_t v13, v14, v15;
    struct s_141195390_41 *v19;
    struct s_141195390_36 *v21;
    struct s_141195390_37 *v23;
    struct s_141195390_38 *v25, *v26;
    struct s_140d24360_0 *v27;
    struct s_141195390_39 *v29;
    uint8_t v30, v42;
    struct s_141195390_40 *v32;
    bool v37, v46;
    int32_t v45, v47;
    uint8_t local_25a[2];
    uint8_t local_258[32];
    uint128_t local_238;
    uint128_t local_228;
    uint128_t local_218;
    uint8_t local_208[112];
    uint8_t local_180[40];
    uint8_t local_158[112];
    uint8_t local_d0[40];
    uint8_t local_a8[64];

    v1 = sub_140cae6b0((a1 & 0xffffffffffffff00) | 1, (a2 & 0xffffffffffffff00) | 1);
    v2 = *(uint16_u *)&g_14a9454d8;
    *(uint8_t *)&local_25a[1] = v1;
    if (v2 == 0) {
        return;
    }
    *(ptr_u *)&local_258[16] = local_180;
    *(ptr_u *)&local_258[24] = local_d0;
    v3 = 0;
    v4 = (struct s_141195390_32 *)&g_14a9454c8;
    do {
        v5 = v4->f0x8_64 + (uint64_t)v3 * 192;
        v6 = (void *)(v5 + 100);
        v7 = (void *)(v5 + 16);
        if ((uint8_t)sub_140bc10f0(*(uint32_u *)v7, *(uint16_u *)v6) == 0) goto continue_b4;
        sub_145071840(((struct s_1400ff690_0 *)(local_a8)));
        sub_1411cb0f0(((struct s_140da6a30_33 *)(v7)), ((struct s_1400ff690_0 *)(local_a8)));
        sub_140fa8f60(((struct s_140fa8f60_0 *)(v7)), ((struct s_1401013c0_1 *)(local_a8)));
        if (*(uint32_u *)(v5 + 136) != 0) goto continue_b4;
        v8 = (struct s_141195390_33 *)sub_140b908e0(*(uint32_u *)v7);
        if (v8 != NULL) {
            v9 = v8->f0x48_32;
            if (v9 != 0) {
                v10 = 0;
                for (;;) {
                    v11 = *(uint32_u *)(((char *)((void *)v8)) + (v10 << 2) + 40);
                    if ((v11 & 0x3f8000) == 0x110000) {
                        v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f7a0));
                        if (((v12->f0x0_64 == 0) | *(uint8_t *)&local_25a[1] | ((~*(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v11 & 0x7fff) << 2)) & v12->f0x30_32) != 0)) != 0) break;
                        if (sub_145f04790(v8) == 0) {
                            local_228 = *(uint128_t *)(*(uint64_u *)&g_14a94acc0 + 112);
                            sub_144dc3790(&local_228, &local_218);
                            v13 = v_fsub32x4(*(uint128_t *)(v5 + 176), local_218);
                            v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                            v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                            if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) > 0.25f)) break;
                        }
                        *(uint128_t *)(v5 + 176) = 0;
                        goto continue_b4;
                    }
                    v10 = v10 + 1;
                    if (v9 == v10) break;
                }
            }
            v16 = v8->f0x48_32;
            if (v16 != 0) {
                v17 = 0;
                do {
                    v18 = *(uint32_u *)(((char *)((void *)v8)) + (v17 << 2) + 40);
                    if ((v18 & 0x3f8000) != 0x160000) goto continue_141195516;
                    v19 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f7f0));
                    if ((~*(uint32_u *)(v19->f0x28_64 + ((uint64_t)(v18 & 0x7fff) << 2)) & v19->f0x30_32) != 0) break;
                    if (v19->f0x0_64 != 0) goto continue_b4;
                    break;
                continue_141195516:
                    v17 = v17 + 1;
                } while (v16 != v17);
            }
            if ((uint8_t)sub_14048def0() != 0) {
                if ((uint8_t)sub_145743530(v8) == 0) goto continue_b4;
            }
            if (*(uint8_t *)&g_14a945731 == 0 && (v8->f0x5d_8 & 4) == 0) goto continue_b4;
            v20 = *(uint32_u *)(*(uint64_u *)&g_14a94acc0 + 156);
            if ((uint8_t)sub_1405580e0(v20) != 0) {
                if ((uint8_t)sub_1424b8bc0(v20, ((struct s_140545f50_0 *)(sub_144f1b9b0(v8->f0x4c_16))), 1, 0) == 0) goto continue_b4;
            }
            v21 = (struct s_141195390_36 *)sub_144f92180((__clobbered_rcx & 0xffffffffffffff00) | v8->f0x1c_8, v8->f0x20_64);
            if (v21 != NULL && ((uint32_t)28 >> (v21->f0x30_32 & 0x1f)) & 1) {
                v22 = VCALL(v21, 21)(v21);
                v23 = ((struct s_14004cb50_0 *)(*(ptr_u *)&g_14ab83d78));
                v24 = *(uint16_u *)v6;
                v25 = (struct s_141195390_38 *)sub_144f1ba00(v23->f0xc_32, ((void *)(v23->f0x10_64)), v24);
                v26 = ((uint8_t (*)(FD_ANYARGS))VCALL(v25, 1))(v25, 0x9b3abb7d, v24)   == 0 ? NULL : v25;
                if (v22 == 0 && v26->f0x190_32 != 0) {
                    *(ptr_u *)local_258 = v21;
                    *(ptr_u *)local_208 = local_258;
                    *(ptr_u *)&local_208[8] = (void *)sub_1441bfe50;
                    *(ptr_u *)&local_208[16] = (void *)sub_1401167b0;
                    *(ptr_u *)&local_208[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_208)));
                    goto continue_b4;
                }
            }
        }
        v27 = ((struct s_140d24360_0 *)(*(ptr_u *)&g_14a9b3e18));
        sub_14120d1d0(((struct s_140da6a30_33 *)(local_158)), ((struct s_140da6a30_33 *)(v7)));
        v28 = ((char *)((void *)v27)) + 0x40188;
        sub_140004b40(((struct s_140004b40_0 *)(v28)));
        *(uint8_t *)local_258 = 0;
        *(uint8_t *)local_25a = 0;
        v29 = (struct s_141195390_39 *)sub_140d22bb0(((struct s_140040480_0 *)(v27)), 0x7f7b4b54, ((struct s_1404e9720_34 *)(local_a8)), local_258, ((uint64_t)(local_25a)));
        if (*(uint8_t *)local_25a != 1) {
            if (v29 != NULL) {
                v30 = 0;
                sub_1454ba4b0(v27, ((struct class_1464de9c0 *)(v29)), (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)local_258, v30 & 1);
            }
        } else {
            sub_14120d1d0(((struct s_140da6a30_33 *)(local_208)), ((struct s_140da6a30_33 *)(local_158)));
            v31 = ((uint64_t)(sub_140417e10(0x7f7b4b54)));
            if (v31 == 0) {
                v29 = NULL;
            } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_140d229d0)(84)   != 0) {
                v29 = NULL;
            } else {
                v32 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a9b3f48));
                *(uint64_u *)&local_258[8] = v31;
                v33 = v32->f0x20_64;
                for (;;) {
                    if ((uint32_t)v33 != 0x1fffe) goto continue_1411956fb;
                    __trap("bp");
                continue_1411956fb:
                    v34 = (uint64_t)(uint32_t)v33 << 2;
                    v35 = (*(uint32_u *)(v32->f0x28_64 + v34) & 0x1ffff) | (v33 & 0xffffffff00000000);
                    v36 = atomic_cas64((uint64_t)&v32->f0x20_64, v33, v35);
                    v37 = v33 == v36;
                    if (v33 != v36) {
                        v33 = v37 ? v33 : v36;
                    } else {
                        break;
                    }
                }
                v38 = atomic_add32((uint64_t)&v32->f0x10_32, 1);
                v39 = v32->f0x28_64 + v34;
                *(uint32_u *)v39 = *(uint32_u *)v39 | v32->f0x30_32;
                v40 = (void *)v32->f0x0_64;
                if (v40 == NULL) {
                    __trap("bp");
                }
                v29 = ((struct s_140417e80_32 *)(((char *)(v40)) + v32->f0x8_32 * (uint32_t)v33));
                if (v32->f0x18_64 != 0) {
                    sub_14004c030(v32, v29);
                }
                ((struct class_1464caef0 *)((struct class_1464caef0 *)v29))->ctor_2(((struct s_1400beae0_2 *)(*(uint64_u *)&local_258[8])), ((struct s_1404e9720_34 *)(local_a8)), ((struct s_140da6a30_33 *)(local_208)));
            }
            sub_14141d420(((struct s_140003fc0_0 *)(*(uint64_u *)&local_258[16])));
            *(uint32_u *)&local_208[100] = 0;
            v41 = *(uint64_u *)&local_208[104];
            if (v41 != 0) {
                sub_144d9c130(v41);
            }
            *(uint32_u *)&local_208[96] = 0;
            *(uint64_u *)&local_208[104] = 0;
            if (v29 != NULL) {
                v29->f0x241_8 = 1;
                v42 = *(uint8_t *)local_25a;
                sub_1454ba4b0(v27, ((struct class_1464de9c0 *)(v29)), (__clobbered_r8 & 0xffffffffffffff00) | *(uint8_t *)local_258, v42 & 1);
            }
        }
        sub_144d9dab0(((struct s_140004b40_0 *)(v28)));
        sub_14141d420(((struct s_140003fc0_0 *)(*(uint64_u *)&local_258[24])));
        *(uint32_u *)&local_158[100] = 0;
        v43 = *(uint64_u *)&local_158[104];
        if (v43 != 0) {
            sub_144d9c130(v43);
        }
        *(uint32_u *)&local_158[96] = 0;
        *(uint64_u *)&local_158[104] = 0;
        if (v29 == NULL) goto continue_b4;
        v44 = (void *)(v5 + 176);
        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)v44)) & 7) != 0) {
            sub_1436fc4f0(((struct s_1436fc4f0_0 *)(v29)), ((struct s_1436fc4f0_1 *)(v7)));
        } else {
            local_238 = *(uint128_t *)(*(uint64_u *)&g_14a94acc0 + 112);
            sub_144dc3790(&local_238, local_208);
            *(uint128_t *)v44 = *(uint128_t *)local_208;
            sub_1436fc4f0(((struct s_1436fc4f0_0 *)(v29)), ((struct s_1436fc4f0_1 *)(v7)));
        }
    continue_b4:
        v45 = v3 + 1;
        v46 = v45 >= v4->f0x10_16;
        v47 = v46 ? 0 : v45;
        v4 = v46 ? NULL : v4;
        v3 = v47;
    } while (((v4 != NULL) | (v3 != 0)) != 0);
    return;
}
