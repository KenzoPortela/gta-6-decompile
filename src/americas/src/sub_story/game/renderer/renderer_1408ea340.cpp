#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1408ea340.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140048710.h"
#include "americas/src/sub_story/game/audio/audio_140048780.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/scene/scene_140263a30.h"
#include "americas/src/sub_story/game/renderer/renderer_1402e6f00.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/scene/scene_140317110.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/script/script_14068bf70.h"
#include "americas/src/sub_story/game/peds/peds_1407c38a0.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/audio/audio_1408ec090.h"
#include "americas/src/sub_story/game/streaming/streaming_140c66920.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb1e00.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb2320.h"
#include "americas/src/sub_story/game/audio/audio_14102c3d0.h"
#include "americas/src/sub_story/game/audio/audio_1413c9190.h"
#include "americas/src/sub_story/game/animation/TIMELINE.h"
#include "americas/src/sub_story/game/audio/audio_1424294b0.h"
#include "americas/src/sub_story/game/scene/scene_14413b110.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/scene/scene_144dd2550.h"
#include "americas/src/sub_story/game/scene/scene_144dd2dc0.h"
#include "americas/src/sub_story/game/scene/scene_144dd2e20.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e59620.h"
#include "americas/src/sub_story/game/audio/audio_144e665b0.h"
#include "americas/src/sub_story/game/peds/peds_144ed7230.h"
#include "americas/src/sub_story/game/renderer/renderer_145006910.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/vfx/vfx_1450864b0.h"
#include "americas/src/sub_story/game/script/script_145171d80.h"
#include "americas/src/sub_story/game/scene/scene_1452178c0.h"
#include "americas/src/sub_story/game/renderer/renderer_145217a30.h"
#include "americas/src/sub_story/game/audio/audio_145217d90.h"
#include "americas/src/sub_story/game/audio/audio_145365ea0.h"
#include "americas/src/sub_story/game/streaming/streaming_145414e50.h"
#include "americas/src/sub_story/game/streaming/streaming_145414e80.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void class_1461ddad0::sub_1408ea340(struct s_1408ea340_1 *a2, struct s_1408ea340_2 *a3)
{
    struct s_1408ea340_32 *v1, *v13;
    struct s_1408ea340_33 *v2, *v5, *v9, *v11;
    struct s_144dd33e0_1 *v3;
    uint32_t v4, v10, v14;
    uint64_t v6, v12;
    void *v7;
    struct s_14102c500_0 *v8;
    struct s_145006910_0 *v15;
    uint32_t local_94;
    uint32_t local_90;
    uint32_t local_8c;
    uint8_t local_88[34];

    v1 = (struct s_1408ea340_32 *)a2->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1408ea340_33 *)a3->f0x0_64;
    v3 = (struct s_144dd33e0_1 *)a3->f0x8_64;
    v4 = (uint32_t)sub_144dd3460(v2, v3);
    if (__builtin_expect(!!(v4 != 16), 0)) {
        if (v4 == 168) {
            if ((uint8_t)sub_144dd33e0(v2, v3, 168, 0) == 0) {
                v5 = NULL;
            } else {
                v5 = (struct s_1408ea340_33 *)a3->f0x0_64;
            }
            if (v5->f0x4_32 == 0) {
                return;
            }
            v6 = 0;
            do {
                *(uint128_t *)local_88 = 0;
                if ((uint8_t)sub_144e59620(*(uint32_u *)(((char *)((void *)v5)) + (v6 << 3) + 12), ((struct s_140194450_2 *)(local_88))) != 0) {
                    this->sub_1408ea340(a2, ((struct s_1408ea340_2 *)(local_88)));
                }
                v6 = v6 + 1;
            } while (v6 < v5->f0x4_32);
        } else if (v4 == 210) {
            v7 = (void *)VCALL(v1, 44)(v1, v3);
            if (v7 != NULL) {
                v8 = (struct s_14102c500_0 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v7, 44)(v7))), 0x461e92af);
                if (v8 != NULL) {
                    sub_145171d80(((struct s_140c6e9c0_1 *)(a3)), &local_94);
                    sub_14102c500(v8, local_94, (__clobbered_r8 & 0xffffffffffff0000) | 512, 0); return;
                }
            }
        } else if (v4 == 304) {
            if ((uint8_t)sub_144dd33e0(v2, v3, 304, 0) == 0) {
                v9 = NULL;
            } else {
                v9 = (struct s_1408ea340_33 *)a3->f0x0_64;
            }
            *(uint32_u *)&local_88[4] = 0;
            *(uint64_u *)&local_88[24] = 0;
            *(ptr_u *)&local_88[16] = v1;
            sub_144dd3330(((void *)(v9->f0xc_32)), &local_88[4]);
            *(uint32_u *)local_88 = 1;
            *(uint16_u *)&local_88[32] = a2->f0x20_16;
            *(uint32_u *)&local_88[12] = 0;
            this->vt->vf14(this, local_88);
            sub_144dd3330(((void *)(v9->f0x10_32)), &local_90);
            v10 = local_90;
            *(uint32_u *)local_88 = 1;
            *(uint32_u *)&local_88[4] = v10;
            this->vt->vf14(this, local_88);
        }
    } else {
        if ((uint8_t)sub_144dd33e0(v2, v3, 16, 0) == 0) {
            v11 = NULL;
        } else {
            v11 = (struct s_1408ea340_33 *)a3->f0x0_64;
        }
        v12 = sub_145021a50(a2->f0x20_16);
        sub_144dd3330(((void *)(v11->f0x10_32)), &local_8c);
        v13 = (struct s_1408ea340_32 *)sub_144dd2dc0(local_8c, v1, (uint32_t)v12);
        if (v13 != v1) {
            a2->f0x10_64 = (uint64_t)v13;
            sub_1407c38a0(((struct s_1401651a0_0 *)(a2)), 0); return;
        }
        v14 = a2->f0x20_32;
        if (!((v14 >> 11) & 1)) {
            sub_1408ea600(v11, v1, (uint32_t)sub_145021a50(v14));
        }
        *(uint128_t *)local_88 = 0;
        v15 = (struct s_145006910_0 *)sub_144ddb100(1);
        if ((uint8_t)sub_145414e50(v15, v11->f0x8_64, ((struct s_145414e50_2 *)(local_88))) != 0) {
            a2->f0xc_32 = 1;
            this->sub_1408ea8f0(a2, ((struct s_1408ea8f0_2 *)(local_88)), __noarg);
        }
    }
    return;
}

void sub_1408ea600(struct s_1408ea600_0 *a1, struct s_145414e80_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v6, v7;
    struct s_144dd2e20_1 *v3;
    struct s_1408ea600_32 *v4;
    void *v5, *v8;
    struct s_145414e80_1 *v9;
    struct s_145414e80_1 *v10;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;

    v1 = a3;
    sub_144dd3330(((void *)(a1->f0x10_32)), &local_44);
    ((void (*)(FD_ANYARGS))sub_145414e80)(local_44, a2, v1,   &v2,   &v3,   &v4);
    if (v4->f0x16_8 == 0) {
        return;
    }
    v5 = ((char *)((void *)v4)) + 28;
    v6 = (uint64_t)&local_54;
    v7 = 0;
    do {
        v8 = ((char *)(v5)) - 4;
        sub_144dd3330(((void *)(*(uint32_u *)v8)), &local_48);
        v9 = (struct s_145414e80_1 *)sub_144dd2dc0(local_48, v3, (uint32_t)v2);
        if (v9 != NULL) {
            sub_144dd3330(((void *)(*(uint32_u *)v8)), &local_4c);
            ((void (*)(FD_ANYARGS))sub_145414e80)(local_4c, v9, (uint32_t)v2,   &v7,   &v4,   &v6,   &v2,   &v3,   &v5);
        }
        sub_144dd3330(((void *)(*(uint32_u *)v5)), &local_50);
        v10 = (struct s_145414e80_1 *)sub_144dd2dc0(local_50, v3, (uint32_t)v2);
        if (v10 != NULL) {
            sub_144dd3330(((void *)(*(uint32_u *)v5)), ((void *)(v6)));
            ((void (*)(FD_ANYARGS))sub_145414e80)(local_54, v10, (uint32_t)v2,   &v6,   &v2,   &v3,   &v5,   &v7,   &v4);
        }
        v7 = v7 + 1;
        v5 = ((char *)(v5)) + 24;
    } while (v7 < v4->f0x16_8);
    return;
}

void sub_1408ea700(struct s_1408ea700_0 *a1, uint64_t a2, uint64_t a3)
{
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbp;
    uint64_t rbx;
    struct s_1408ea700_32 *v1, *v3, *v10, *v13;
    struct s_144dd33e0_1 *v2;
    struct s_1408ea700_33 *v4;
    uint32_t v5, v6, v9;
    uint8_t v7;
    uint64_t v8, v11, v12;
    uint8_t local_58[4];
    uint32_t local_54;
    uint8_t local_50[4];
    uint32_t local_4c;
    uint8_t local_48[72];

    for (;;) {
        *(uint64_u *)&local_48[64] = r15;
        *(uint64_u *)&local_48[56] = r14;
        *(uint64_u *)&local_48[48] = r12;
        *(uint64_u *)&local_48[40] = rsi;
        *(uint64_u *)&local_48[32] = rdi;
        *(uint64_u *)&local_48[24] = rbp;
        *(uint64_u *)&local_48[16] = rbx;
        *(uint128_t *)local_48 = 0;
        if ((uint8_t)sub_144dd3360(((struct s_144dd3390_0 *)(sub_144ddb100(0))), (uint32_t)a2, ((struct s_140194450_2 *)(local_48))) == 0) break;
        v1 = ((struct s_1401a3360_32 *)(*(ptr_u *)local_48));
        v2 = ((struct s_144dd3390_0 *)(*(ptr_u *)&local_48[8]));
        if (__builtin_expect(!!((uint8_t)sub_144dd33e0(v1, v2, 0xfffffff6, 0) != 0), 1)) {
            v3 = (uint8_t)sub_144dd33e0(v1, v2, 0xfffffff6, 0) != 0 ? v1 : NULL;
            v4 = (struct s_1408ea700_33 *)sub_144dd26c0(((struct class_1465fb480 *)(a1->f0x40_64)));
            v5 = v3->f0x8_32;
            v6 = v3->f0xc_32;
            if (v5 == 0) {
                if (v6 == 0) break;
            } else if (v5 == 0x395039a9) {
                if (v4 == NULL) break;
                v7 = v4->f0x30_8;
                if (v7 != *(uint8_t *)(((char *)(sub_144dd26c0(((struct class_1465fb480 *)(a1->f0x40_64))))) + 48)) break;
            }
            v8 = sub_144dd3460(v1, v2);
            sub_1424294b0(a1, v5, v6, (uint32_t)v8, ((uint64_t)(v3)));
            break;
        }
        v9 = (uint32_t)sub_144dd3460(v1, v2);
        if (v9 == 235) {
            v10 = (uint8_t)sub_144dd33e0(v1, v2, 235, 0) != 0 ? v1 : NULL;
            if (__builtin_expect(!!((uint8_t)a3 >= 2), 0)) {
                if (__builtin_expect(!!((uint8_t)a3 == 2), 0)) {
                    v11 = (uint64_t)local_58;
                    v12 = v10->f0xc_32;
                    goto continue_b19;
                }
                if ((uint8_t)a3 != 3) break;
            }
            sub_144dd3330(((void *)(v10->f0x8_32)), &local_54);
            sub_1408ea700(a1, local_54, (uint8_t)a3);
            if ((uint8_t)a3 > 3 || (uint8_t)a3 == 1) break;
            v11 = (uint64_t)local_58;
            v12 = v10->f0xc_32;
        } else {
            if (v9 != 234) break;
            v13 = (uint8_t)sub_144dd33e0(v1, v2, 234, 0) != 0 ? v1 : NULL;
            sub_144dd3330(((void *)(v13->f0x8_32)), &local_4c);
            sub_1408ea700(a1, local_4c, (uint8_t)a3);
            v11 = (uint64_t)local_50;
            v12 = v13->f0xc_32;
        }
    continue_b19:
        sub_144dd3330(((void *)(v12)), ((void *)(v11)));
        r15 = *(uint64_u *)&local_48[64];
        r14 = *(uint64_u *)&local_48[56];
        r12 = *(uint64_u *)&local_48[48];
        rsi = *(uint64_u *)&local_48[40];
        rdi = *(uint64_u *)&local_48[32];
        rbp = *(uint64_u *)&local_48[24];
        rbx = *(uint64_u *)&local_48[16];
        a3 = (uint32_t)a3;
        a2 = *(uint32_u *)v11;
    }
    return;
}

void class_1461ddad0::sub_1408ea8f0(struct s_1408ea340_1 *a2, struct s_1408ea8f0_2 *a3, uint64_t a4)
{
    struct s_1408ea8f0_32 *v1, *v9;
    struct s_144dd33e0_1 *v2;
    uint32_t v3, v13, v14, v21, v25, v29, v32, v39;
    uint64_t v4, v8, v11, v16, v19, v20, v22, v23, v26, v27, v30, v34, v36, v37;
    void *v5, *v10, *v12, *v24, *v28, *v40;
    struct s_145006910_0 *v6;
    struct s_1452178c0_0 *v7;
    uint8_t v15, v18;
    bool v17;
    uint16_t v31;
    struct s_140cb2320_0 *v33;
    struct s_144e665b0_0 *v35;
    struct s_1408ea8f0_33 *v38;
    uint8_t local_328[48];
    uint8_t local_2f8[32];
    uint32_t local_2d4;
    uint64_t local_2d0;
    uint8_t local_2c8[16];
    uint32_t local_278;
    uint8_t local_274[532];

    if (__builtin_expect(!!((a2->f0x21_8 & 2) == 0), 1)) {
        return;
    }
    v1 = (struct s_1408ea8f0_32 *)a3->f0x0_64;
    v2 = (struct s_144dd33e0_1 *)a3->f0x8_64;
    v3 = (uint32_t)sub_144dd3460(v1, v2);
    if (__builtin_expect(!!(v3 == 64), 0)) {
        memset(&local_278, 0, 532);
        *(uint32_u *)&local_274[528] = 0xffffffff;
        if ((uint8_t)sub_144dd33e0(v1, v2, 64, 1) == 0) {
            v4 = 0;
        } else {
            v4 = a3->f0x0_64;
        }
        *(uint64_u *)&local_274[516] = v4;
        *(uint128_t *)local_2f8 = 0;
        v5 = (void *)a2->f0x10_64;
        v6 = (struct s_145006910_0 *)sub_144ddb100(1);
        if (v5 == NULL) {
            v7 = NULL;
        } else {
            v7 = (struct s_1452178c0_0 *)VCALL(v5, 44)(v5);
        }
        sub_1452178c0(v7, local_274);
        sub_145217a30(&local_2d0, ((struct s_145217a30_1 *)(*(uint64_u *)&local_274[516])), ((uint64_t)(local_2c8)), local_278, ((uint64_t)(local_274)), *(uint32_u *)&local_274[512]);
        v8 = local_2d0;
        *(uint32_u *)&local_274[512] = 0;
        if ((uint8_t)sub_145217d90(v6, v8, ((struct s_140194450_2 *)(local_2f8))) != 0) {
            this->sub_1408ea8f0(a2, ((struct s_1408ea8f0_2 *)(local_2f8)), __noarg);
        }
    } else if (v3 == 49) {
        if ((uint8_t)sub_144dd33e0(v1, v2, 49, 1) == 0) {
            v9 = NULL;
        } else {
            v9 = (struct s_1408ea8f0_32 *)a3->f0x0_64;
        }
        if (v9->f0x5_16 == 0) {
            return;
        }
        v10 = ((char *)((void *)v9)) + 11;
        v11 = 0;
        do {
            *(uint128_t *)local_2c8 = 0;
            if ((uint8_t)sub_144e59620(*(uint32_u *)v10, ((struct s_140194450_2 *)(local_2c8))) == 0) goto continue_b53;
            if ((uint32_t)sub_1450864b0(((struct s_144dd3390_0 *)(a3->f0x8_64))) == 1) {
                this->sub_1408ea8f0(a2, ((struct s_1408ea8f0_2 *)(local_2c8)), __noarg);
            }
        continue_b53:
            v11 = v11 + 1;
            v10 = ((char *)(v10)) + 12;
        } while (v11 < v9->f0x5_16);
    } else {
        v12 = (void *)a2->f0x10_64;
        *(uint64_u *)local_2c8 = 32;
        v13 = a2->f0x1c_32;
        v14 = a2->f0x18_32;
        v15 = v13 != 0;
        v16 = ((uint64_t)a3 & 0xffffffffffffff00) | v15;
        v17 = v14 != 0;
        v18 = v17 & v15;
        if (v18 == 1) {
            *(uint32_u *)&local_2c8[8] = 0x4ed90d92;
            *(uint32_u *)&local_2c8[12] = v13;
            v19 = 1;
        } else {
            if (!v17) {
                v20 = v13;
                goto L_b6;
            }
            v19 = 0;
        }
        v21 = v19 + 1;
        v20 = (uint32_t)v19;
        *(uint32_u *)&local_2c8[4] = v21;
        v22 = (uint64_t)local_328 + (v20 << 3);
        *(uint32_u *)(v22 + 104) = 0xa0165cff;
        *(uint32_u *)(v22 + 108) = v14;
        v16 = v21;
    L_b6:
        *(uint128_t *)local_2f8 = 0;
        if (v12 == NULL) {
            v23 = 0;
        } else {
            v23 = VCALL(v12, 44)(v12, v20, v16, v18);
        }
        sub_145171d80(((struct s_140c6e9c0_1 *)(a3)), &local_2d4);
        sub_1408eaef0(local_2d4, ((struct s_140003fc0_0 *)(local_2f8)), v23, ((struct s_140001550_33 *)(local_2c8)));
        v24 = *(ptr_u *)&local_2f8[8];
        v25 = *(uint32_u *)&local_2f8[4];
        if (__builtin_expect(!!(v25 != 0), 0)) {
            v26 = (uint64_t)v25 << 2;
            *(ptr_u *)&local_2f8[24] = ((char *)((void *)this)) + 0x2c20;
            v27 = 0;
            for (;;) {
                v28 = ((char *)(v24)) + v27;
                v29 = *(uint32_u *)v28;
                if (v29 <= 0xfffffffd) {
                    v30 = sub_1408ead80(v29);
                    v31 = *(uint16_u *)&g_14ab73a40;
                    v32 = *(uint32_u *)v28;
                    v33 = ((struct s_140057c80_38 *)(*(ptr_u *)&g_14ab73a38));
                    if ((uint8_t)sub_140cb2320(v33, v31, v32) != 0) {
                        v34 = 0xffffffff;
                        v35 = (struct s_144e665b0_0 *)&g_14ab73a30;
                    } else {
                        v35 = (struct s_144e665b0_0 *)sub_140cb22a0(v32);
                        if (__builtin_expect(!!(v35 != NULL), 0)) {
                            v34 = 0xffffffff;
                        } else if ((uint8_t)sub_140cb2320(((struct s_140057c80_38 *)(*(uint64_u *)&g_149e2ced8)), *(uint16_u *)&g_149e2cee0, v32) != 0) {
                            v35 = (struct s_144e665b0_0 *)&g_149e2ced0;
                            v34 = 0xffffffff;
                        } else if ((uint32_t)v30 != 0x8856f65a) {
                            if (__builtin_expect(!!((int32_t)v30 > 1078175093), 0)) {
                                if ((uint32_t)v30 == 0x75fa4d0c) {
                                    v36 = sub_1419c67b0(v32);
                                    v35 = (struct s_144e665b0_0 *)sub_14413b110((uint32_t)v36);
                                    v34 = 0xffffffff;
                                    goto L_b20;
                                }
                                if ((uint32_t)v30 == 0x4043a576) {
                                    v34 = 0xbcf03fc1;
                                    v35 = (struct s_144e665b0_0 *)&g_149e2ced0;
                                    goto L_b20;
                                }
                            } else {
                                if ((uint32_t)v30 == 0x2de81bdc) {
                                    v34 = 0x4866e845;
                                    v35 = (struct s_144e665b0_0 *)&g_149e2ced0;
                                    goto L_b20;
                                }
                                if ((uint32_t)v30 == 0x3861a585) {
                                    v34 = 0x7d27b1e8;
                                    v35 = (struct s_144e665b0_0 *)&g_149e2ced0;
                                    goto L_b20;
                                }
                            }
                            v34 = (uint8_t)sub_1413c9190(((struct s_140040120_33 *)(v33)), v31, v32, 0x96c6e8ee) != 0 ? (uint32_t)0x96c6e8ee : 0xe7a8cdf1;
                            v35 = (struct s_144e665b0_0 *)&g_14ab73a30;
                        } else {
                            v35 = (struct s_144e665b0_0 *)&g_149e581c0;
                            v34 = 0xffffffff;
                        }
                    }
                L_b20:
                    v37 = ((uint64_t)(sub_144e665b0(v35, *(uint32_u *)v28, v34, 1, 0)));
                    if (v37 != 0) {
                        v38 = (struct s_1408ea8f0_33 *)sub_1408eb170(((struct s_140001550_33 *)(*(uint64_u *)&local_2f8[24])), v37);
                        if (__builtin_expect(!!(v38 == NULL), 0)) {
                            v39 = this->f0x2c24_32;
                            if (v39 != this->f0x2c20_32) {
                                this->f0x2c24_32 = v39 + 1;
                                v40 = ((char *)((void *)this)) + ((uint64_t)v39 << 4);
                                *(uint64_u *)(((char *)(v40)) + 0x2c28) = v37;
                                *(uint32_u *)(((char *)(v40)) + 0x2c30) = 1;
                            }
                        } else {
                            v38->f0x8_32 = v38->f0x8_32 + 1;
                        }
                    }
                }
                v27 = v27 + 4;
                if (v26 == v27) break;
            }
        }
        if (v24 != NULL) {
            sub_144d9c130(((uint64_t)(v24)));
        }
    }
    return;
}

int32_t sub_1408ead80(uint32_t a1)
{
    return sub_1408ead90(a1);
}

int32_t sub_1408ead90(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_140048a30(a1);
    return sub_1408eadb0((uint32_t)v1);
}

int32_t sub_1408eadb0(uint32_t a1)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v12, v14, v15, v16, v20, v21;
    void *v6, *v10, *v13, *v17;
    uint128_t v7, v11;
    uint64_t v18, v19;
    uint32_t local_2c;
    uint8_t local_28[17];

    v1 = *(uint32_u *)&g_149ab7d80;
    local_2c = a1;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1 - 1;
    v6 = *(ptr_u *)&g_149ab7d88;
    v3 = ((a1 >> 16) ^ a1) * 0x85ebca6b;
    v4 = ((v3 >> 13) ^ v3) * 0xc2b2ae35;
    v5 = (v4 >> 16) ^ v4;
    v7 = (uint8_t)v5 & 0x7f;
    v8 = v5 >> 7;
    for (;;) {
        v9 = v8 & v2;
        v10 = ((char *)(v6)) + (uint64_t)v9 * 400;
        v11 = *(uint128_t *)v10;
        v12 = movemask8x16(v_eq8x16(v11, v_shuffle8x16(v7, v7, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v12 != 0) {
            v13 = ((char *)(v10)) + 16;
            v14 = (uint16_t)v12;
            for (;;) {
                v15 = ctz32(v14);
                if (*(uint32_u *)(((char *)(v13)) + (uint64_t)v15 * 24) == a1) {
                    if (__builtin_expect(!!((v15 | (v9 << 4)) == -1), 1)) {
                        return 0;
                    }
                    sub_140048f30(((struct s_1400155c0_1 *)(local_28)), &local_2c);
                    v16 = *(uint32_u *)&local_28[12];
                    if (*(uint8_t *)&local_28[16] != 0) {
                        v17 = *(ptr_u *)local_28;
                        v18 = v16 & 0xf;
                        v19 = v16 >> 4;
                        *(uint32_u *)(((char *)(v17)) + v19 * 400 + v18 * 24 + 16) = a1;
                    } else {
                        v18 = v16 & 0xf;
                        v19 = v16 >> 4;
                        v17 = *(ptr_u *)local_28;
                    }
                    return *(uint32_u *)(((char *)(v17)) + v19 * 400 + v18 * 24 + 28);
                }
                v20 = (v14 - 1) & v14;
                if (v20 == 0) break;
                v14 = v20;
            }
        }
        if (movemask8x16(v_select8x16(v11, v_neg8x16(v11), v11) & v_ne8x16(v11, 0)) != 0) {
            v21 = 0;
            break;
        }
        v8 = v9 + 1;
    }
    return v21;
}

void sub_1408eaef0(uint32_t a1, struct s_1408eaef0_1 *a2, uint64_t a3, struct s_1408eaef0_3 *a4)
{
    uint32_t v1, v6, v11, v12, v13, v15, v17, v20, v22, v23, v24;
    uint64_t v2, v3, v5, v7, v8, v9, v10, v14, v16, v19, v21, v25;
    void *v4, *v18;
    uint8_t local_1c8[36];
    uint32_t local_1a4;
    uint8_t local_1a0[24];
    uint8_t local_188[66];
    uint8_t local_144[8];

    *(ptr_u *)local_1a0 = (void *)&g_146682458;
    *(uint64_u *)&local_1a0[16] = 16;
    *(uint16_u *)&local_188[64] = 256;
    *(uint64_u *)local_144 = 32;
    *(uint64_u *)&local_1a0[8] = a3;
    if (a4 != NULL && (void *)local_144 != a4) {
        v1 = a4->f0x4_32;
        if (__builtin_expect(!!(v1 != 0), 0)) {
            if (v1 > 32) {
                *(uint32_u *)local_144 = v1;
            }
            v2 = (uint64_t)v1 << 3;
            v3 = 0;
            do {
                v4 = ((char *)((void *)a4)) + v3;
                v5 = (uint64_t)local_1c8 + v3;
                *(uint32_u *)(v5 + 140) = *(uint32_u *)(((char *)(v4)) + 8);
                *(uint32_u *)(v5 + 144) = *(uint32_u *)(((char *)(v4)) + 12);
                v3 = v3 + 8;
            } while (v2 != v3);
            *(uint32_u *)&local_144[4] = v1;
        }
    }
    local_1a4 = 0;
    sub_1408eb1a0(a1, ((struct class_146682458 *)(local_1a0)), &local_1a4);
    v6 = *(uint32_u *)&local_1a0[20];
    if (__builtin_expect(!!(v6 != 0), 0)) {
        v7 = (uint64_t)v6 << 2;
        v8 = v7 - 4;
        v9 = 0;
        for (;;) {
            if ((uint8_t)sub_14068c1b0(*(uint32_u *)(local_1c8 + v9 + 64)) != 0) {
                v10 = (uint64_t)local_188 + v9;
                if (v8 == v9) {
                    v11 = v6;
                    break;
                }
                do {
                    v12 = *(uint32_u *)(local_1c8 + v9 + 68);
                    if (__builtin_expect(!!((uint8_t)sub_14068c1b0(v12) == 0), 0)) {
                        *(uint32_u *)v10 = v12;
                        v10 = v10 + 4;
                    }
                    v9 = v9 + 4;
                } while (v8 != v9);
                v11 = *(uint32_u *)&local_1a0[20];
                break;
            }
            v9 = v9 + 4;
            if (v7 == v9) {
                v13 = v6;
                goto L_b6;
            }
        }
    } else {
        v10 = (uint64_t)local_188;
        v11 = 0;
    }
    v14 = (uint64_t)local_1c8 + ((uint64_t)v6 << 2) + 64;
    if (__builtin_expect(!!(v10 != v14), 0)) {
        memmove(((void *)(v10)), ((void *)(v14)), (v11 - (uint64_t)v6) << 2);
        v15 = *(uint32_u *)&local_1a0[20] - (uint32_t)((v14 - v10) >> 2);
        *(uint32_u *)&local_1a0[20] = v15;
        v13 = v15;
    } else {
        v13 = v11;
    }
L_b6:
    if (__builtin_expect(!!(v13 == 0), 1)) {
        return;
    }
    v16 = 0;
    for (;;) {
        v17 = a2->f0x4_32;
        v18 = (void *)a2->f0x8_64;
        v19 = (uint64_t)local_1c8 + (v16 << 2) + 64;
        v20 = *(uint32_u *)v19;
        if ((uint8_t)sub_1408eb140(v17, v18, v20) == 0) {
            if (v17 != a2->f0x0_32) {
                v21 = v17;
                v22 = v20;
            } else {
                v23 = (v17 < 2 ? 1 : v17 >> 1) + v17;
                v18 = (void *)sub_144d9c140(4, (uint64_t)v23 << 2);
                v24 = a2->f0x4_32;
                if (v24 != 0) {
                    memcpy(v18, ((void *)(a2->f0x8_64)), (uint64_t)v24 << 2);
                }
                v25 = a2->f0x8_64;
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                a2->f0x8_64 = (uint64_t)v18;
                a2->f0x0_32 = v23;
                v21 = a2->f0x4_32;
                v22 = *(uint32_u *)v19;
            }
            a2->f0x4_32 = v21 + 1;
            *(uint32_u *)(((char *)(v18)) + ((uint64_t)(uint32_t)v21 << 2)) = v22;
            v13 = *(uint32_u *)&local_1a0[20];
        }
        v16 = v16 + 1;
        if (v16 >= v13) break;
    }
    return;
}

int8_t sub_1408eb140(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = (uint64_t)a1 << 2;
    v2 = ((char *)(a2)) + v1;
    if (a1 == 0) {
        return a2 != v2;
    }
    do {
        if (*(uint32_u *)a2 == a3) {
            return a2 != v2;
        }
        a2 = ((char *)(a2)) + 4;
        v1 = v1 - 4;
    } while (v1 != 0);
    a2 = v2;
    return a2 != v2;
}

void *sub_1408eb170(struct s_1408eb170_0 *a1, uint64_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        return NULL;
    }
    v2 = ((char *)((void *)a1)) + 8;
    v3 = (uint64_t)v1 << 4;
    do {
        v4 = *(uint64_u *)v2;
        if (v4 != 0 && v4 == a2) {
            return v2;
        }
        v2 = ((char *)(v2)) + 16;
        v3 = v3 - 16;
    } while (v3 != 0);
    return NULL;
}

void sub_1408eb1a0(uint32_t a1, struct class_146682458 *a2, void *a3)
{
    struct s_1408eb1a0_33 *v1;
    uint64_t v2, v3, v8, v9, v11, v15, v16, v22, v23, v25, v26, v27, v28, v29, v33, v35;
    struct s_1408eb1a0_39 *v4;
    uint32_t v5, v6, v7, v10, v12, v13, v14, v17, v18, v19, v20, v21, v30, v31, v32, v34, v36, v37, v38,
        v39, v40;
    uint8_t v24;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint8_t local_1d0[4];
    uint8_t local_1cc[4];
    uint8_t local_1c8[4];
    uint8_t local_1c4[4];
    uint32_t local_1c0;
    uint8_t local_1bc[4];
    uint8_t local_1b8[4];
    uint8_t local_1b4[4];
    uint8_t local_1b0[4];
    uint8_t local_1ac[4];
    uint8_t local_1a8[4];
    uint8_t local_1a4[4];
    uint8_t local_1a0[4];
    uint32_t local_19c;
    uint8_t local_198[4];
    uint8_t local_194[4];
    uint8_t local_190[4];
    uint8_t local_18c[4];
    uint8_t local_188[4];
    uint32_t local_184;
    uint32_t local_180;
    uint32_t local_17c;
    uint8_t local_178[4];
    uint32_t local_174;
    uint8_t local_170[4];
    uint32_t local_16c;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint8_t local_15c[4];
    uint8_t local_158[4];
    uint8_t local_154[4];
    uint32_t local_150;
    uint8_t local_14c[4];
    uint32_t local_148;
    uint32_t local_144;
    uint8_t local_140[4];
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint8_t local_12e[254];

    sub_1404610e0(&local_134, a1);
    v1 = (struct s_1408eb1a0_33 *)sub_1408ec090(local_134);
    if (v1 == NULL) {
        return;
    }
    *(uint8_t *)local_12e = 255;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v2 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v3 = *(uint64_u *)v2;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        *(uint16_u *)&local_12e[1] = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_12e[10] = 0;
        *(uint64_u *)&local_12e[3] = 0;
    }
    *(uint64_u *)&local_12e[14] = 0xaaaaaaaaaaaaaaaa;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint32_u *)&local_12e[22] = 0;
    }
    *(uint32_u *)&local_12e[34] = 0;
    *(uint64_u *)&local_12e[26] = 0;
    *(uint16_u *)&local_12e[38] = 0xffff;
    *(uint128_u *)&local_12e[40] = 0;
    *(uint32_u *)&local_12e[56] = 0xffffffff;
    *(uint16_u *)&local_12e[60] = 100;
    *(uint32_u *)&local_12e[62] = 0;
    *(uint16_u *)&local_12e[66] = 0x5dc0;
    *(uint32_u *)&local_12e[75] = 0;
    *(uint64_u *)&local_12e[68] = 0;
    *(uint16_u *)&local_12e[79] = 100;
    *(uint8_t *)&local_12e[81] = 0;
    *(uint64_u *)&local_12e[82] = 0xffffffff0096001e;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
        v3 = *(uint64_u *)v2;
    }
    if (v3 == 0) {
        *(uint8_t *)&local_12e[90] = 0;
    }
    *(v256_u *)&local_12e[179] = v256(0, 0, 0, 0);
    *(v256_u *)&local_12e[155] = v256(0, 0, 0, 0);
    *(v256_u *)&local_12e[123] = v256(0, 0, 0, 0);
    *(v256_u *)&local_12e[91] = v256(0, 0, 0, 0);
    *(uint64_u *)&local_12e[211] = 0x64006400640064;
    *(uint8_t *)&local_12e[219] = 0;
    *(uint16_u *)&local_12e[220] = 71;
    *(uint8_t *)&local_12e[222] = 0;
    *(uint64_u *)&local_12e[223] = 0x4700015dc00047;
    *(uint64_u *)&local_12e[231] = 0x4700015dc0;
    *(uint64_u *)&local_12e[239] = 0xffffffff00640064;
    *(uint16_u *)&local_12e[247] = 100;
    *(uint8_t *)&local_12e[249] = 0;
    *(uint32_u *)&local_12e[250] = 0;
    *(uint32_u *)&local_12e[10] = 0xffffffff;
    *(uint64_u *)&local_12e[3] = 0xffffffffffffffff;
    *(uint16_u *)&local_12e[1] = 4095;
    v4 = (struct s_1408eb1a0_39 *)sub_144ed7230(v1, ((struct s_144ed6990_3 *)(local_12e)));
    if (((uint8_t (*)(FD_ANYARGS))a2->vt->vf1)(a2, v1->f0x0_8, v4, local_12e)   != 0) {
        return;
    }
    v5 = (uint32_t)v1->f0x0_8 - 1;
    if (v5 > 47) {
        return;
    }
    v6 = *(uint32_u *)a3;
    switch ((uint64_t)v5) {
    case 0:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v7 = v6;
        } else {
            sub_1455db994();
            v7 = *(uint32_u *)a3;
        }
        local_138 = v7;
        v8 = v4->f0x6_32;
        v9 = (uint64_t)&local_138;
        sub_1453664e0(v8, ((struct class_146683cc8 *)(a2)), ((void *)(v9)));
        break;
    case 1:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v10 = v6;
        } else {
            sub_1455db994();
            v10 = *(uint32_u *)a3;
        }
        local_13c = v10;
        v8 = v4->f0x38_32;
        v9 = (uint64_t)&local_13c;
        sub_1453664e0(v8, ((struct class_146683cc8 *)(a2)), ((void *)(v9)));
        break;
    case 2:
        if (((uint8_t)v6 & 1) != 0) {
            return;
        }
        if (v4->f0x1c_8 == 0) {
            return;
        }
        v11 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_1d4 = *(uint32_u *)a3;
            sub_1453664e0(*(uint32_u *)(((char *)((void *)v4)) + (v11 << 2) + 29), ((struct class_146683cc8 *)(a2)), &local_1d4);
            v11 = v11 + 1;
        } while (v11 < v4->f0x1c_8);
        break;
    case 3: case 11: case 12: case 15: case 16: case 17: case 20: case 32:
        break;
    case 4:
        if (__builtin_expect(!!(((uint8_t)v6 & 1) != 0), 1)) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v12 = v6;
        } else {
            sub_1455db994();
            v12 = *(uint32_u *)a3;
        }
        local_144 = v12;
        sub_1453664e0(v4->f0x0_32, ((struct class_146683cc8 *)(a2)), &local_144);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_148 = *(uint32_u *)a3;
        sub_1453664e0(v4->f0x8_32, ((struct class_146683cc8 *)(a2)), &local_148);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v13 = *(uint32_u *)a3;
        v9 = (uint64_t)local_14c;
        *(uint32_u *)v9 = v13;
        v8 = v4->f0x4_32;
        sub_1453664e0(v8, ((struct class_146683cc8 *)(a2)), ((void *)(v9)));
        break;
    case 5:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v14 = *(uint32_u *)a3;
        } else {
            v14 = v6;
        }
        local_150 = v14;
        sub_1453678c0(v4->f0x0_64, a2, &local_150);
        break;
    case 6:
        if (((uint8_t)v6 & 1) != 0) {
            return;
        }
        if (v4->f0x2_8 == 0) {
            return;
        }
        v15 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_1d8 = *(uint32_u *)a3;
            sub_1453664e0(*(uint32_u *)(((char *)((void *)v4)) + (v15 << 2) + 3), ((struct class_146683cc8 *)(a2)), &local_1d8);
            v15 = v15 + 1;
        } while (v15 < v4->f0x2_8);
        break;
    case 7:
        if (((uint8_t)v6 & 1) != 0) {
            return;
        }
        if (v4->f0x5_8 == 0) {
            return;
        }
        v16 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_1dc = *(uint32_u *)a3;
            sub_1453664e0(*(uint32_u *)(((char *)((void *)v4)) + (v16 << 2) + 6), ((struct class_146683cc8 *)(a2)), &local_1dc);
            v16 = v16 + 1;
        } while (v16 < v4->f0x5_8);
        break;
    case 8:
        if (((uint8_t)v6 & 1) != 0) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v17 = v6;
        } else {
            sub_1455db994();
            v17 = *(uint32_u *)a3;
        }
        local_160 = v17;
        sub_1453664e0(v4->f0x14_32, ((struct class_146683cc8 *)(a2)), &local_160);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_164 = *(uint32_u *)a3;
        sub_1453664e0(v4->f0x10_32, ((struct class_146683cc8 *)(a2)), &local_164);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        local_168 = *(uint32_u *)a3;
        v8 = v4->f0x18_32;
        v9 = (uint64_t)&local_168;
        sub_1453664e0(v8, ((struct class_146683cc8 *)(a2)), ((void *)(v9)));
        break;
    case 9:
        if (((uint8_t)v6 & 1) != 0) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v18 = v6;
        } else {
            sub_1455db994();
            v18 = *(uint32_u *)a3;
        }
        local_16c = v18;
        sub_1453664e0(v4->f0x4_32, ((struct class_146683cc8 *)(a2)), &local_16c);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v19 = *(uint32_u *)a3;
        v9 = (uint64_t)local_170;
        goto L_b21;
    case 10:
        if (((uint8_t)v6 & 1) != 0) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v20 = v6;
        } else {
            sub_1455db994();
            v20 = *(uint32_u *)a3;
        }
        local_174 = v20;
        sub_1453664e0(v4->f0x0_32, ((struct class_146683cc8 *)(a2)), &local_174);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v21 = *(uint32_u *)a3;
        v9 = (uint64_t)local_178;
        *(uint32_u *)v9 = v21;
        v8 = v4->f0x4_32;
        sub_1453664e0(v8, ((struct class_146683cc8 *)(a2)), ((void *)(v9)));
        break;
    case 13:
        if (((uint8_t)v6 & 1) != 0 || v4->f0x0_8 == 0) {
            return;
        }
        v22 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_1e0 = *(uint32_u *)a3;
            sub_1453664e0(*(uint32_u *)(((char *)((void *)v4)) + (v22 << 2) + 1), ((struct class_146683cc8 *)(a2)), &local_1e0);
            v22 = v22 + 1;
        } while (v22 < v4->f0x0_8);
        break;
    case 14:
        if (((uint8_t)v6 & 1) != 0) {
            return;
        }
        v23 = (uint64_t)v4 + v4->f0x6_8 + 7;
        v24 = *(uint8_t *)v23;
        if (v24 == 0) {
            return;
        }
        v25 = (uint64_t)v24 * 9;
        v26 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_1e8 = *(uint32_u *)a3;
            sub_1453664e0(*(uint32_u *)(v23 + v26 + 1), ((struct class_146683cc8 *)(a2)), &local_1e8);
            v26 = v26 + 9;
        } while (v25 != v26);
        break;
    case 18:
        if (((uint8_t)v6 & 1) != 0) {
            return;
        }
        if (v4->f0x20_8 == 0) {
            return;
        }
        v27 = 0;
        do {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            local_1ec = *(uint32_u *)a3;
            sub_1453664e0(*(uint32_u *)(((char *)((void *)v4)) + (v27 << 3) + 33), ((struct class_146683cc8 *)(a2)), &local_1ec);
            v27 = v27 + 1;
        } while (v27 < v4->f0x20_8);
        break;
    case 19:
        if (((uint8_t)v6 & 1) != 0) {
            return;
        }
        if (v4->f0x14_8 == 0) {
            return;
        }
        v28 = 0;
        do {
            if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
                sub_1455db994();
            }
            local_1f0 = *(uint32_u *)a3;
            sub_1453664e0(*(uint32_u *)(((char *)((void *)v4)) + (v28 << 2) + 21), ((struct class_146683cc8 *)(a2)), &local_1f0);
            v28 = v28 + 1;
        } while (v28 < v4->f0x14_8);
        break;
    case 21:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v19 = v6;
        } else {
            sub_1455db994();
            v19 = *(uint32_u *)a3;
        }
        v9 = (uint64_t)local_18c;
        goto L_b21;
    case 22:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v19 = v6;
        } else {
            sub_1455db994();
            v19 = *(uint32_u *)a3;
        }
        v9 = (uint64_t)local_1c4;
        goto L_b21;
    case 23:
        if (((uint8_t)v6 & 1) != 0) {
            return;
        }
        if (v4->f0x5_8 == 0) {
            return;
        }
        v29 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_1f4 = *(uint32_u *)a3;
            sub_1453664e0(*(uint32_u *)(((char *)((void *)v4)) + (v29 << 2) + 6), ((struct class_146683cc8 *)(a2)), &local_1f4);
            v29 = v29 + 1;
        } while (v29 < v4->f0x5_8);
        break;
    case 24:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v19 = v6;
        } else {
            sub_1455db994();
            v19 = *(uint32_u *)a3;
        }
        v9 = (uint64_t)local_190;
        goto L_b21;
    case 25:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v19 = v6;
        } else {
            sub_1455db994();
            v19 = *(uint32_u *)a3;
        }
        v9 = (uint64_t)local_194;
        goto L_b21;
    case 26:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v19 = *(uint32_u *)a3;
        } else {
            v19 = v6;
        }
        v9 = (uint64_t)local_198;
        goto L_b21;
    case 27:
        if (((uint8_t)v6 & 1) != 0) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v30 = *(uint32_u *)a3;
        } else {
            v30 = v6;
        }
        local_19c = v30;
        sub_1453664e0(v4->f0x0_32, ((struct class_146683cc8 *)(a2)), &local_19c);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v31 = *(uint32_u *)a3;
        v9 = (uint64_t)local_1a0;
        *(uint32_u *)v9 = v31;
        v8 = v4->f0x4_32;
        sub_1453664e0(v8, ((struct class_146683cc8 *)(a2)), ((void *)(v9)));
        break;
    case 28:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v19 = v6;
        } else {
            sub_1455db994();
            v19 = *(uint32_u *)a3;
        }
        v9 = (uint64_t)local_1a4;
        goto L_b21;
    case 29:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v19 = *(uint32_u *)a3;
        } else {
            v19 = v6;
        }
        v9 = (uint64_t)local_1ac;
        goto L_b21;
    case 30:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v19 = v6;
        } else {
            sub_1455db994();
            v19 = *(uint32_u *)a3;
        }
        v9 = (uint64_t)local_1a8;
        goto L_b21;
    case 31:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v19 = v6;
        } else {
            sub_1455db994();
            v19 = *(uint32_u *)a3;
        }
        v9 = (uint64_t)local_1b0;
        goto L_b21;
    case 33:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v32 = v6;
        } else {
            sub_1455db994();
            v32 = *(uint32_u *)a3;
        }
        v9 = (uint64_t)local_15c;
        v8 = v4->f0x4_32;
        *(uint32_u *)v9 = v32;
        sub_1453664e0(v8, ((struct class_146683cc8 *)(a2)), ((void *)(v9)));
        break;
    case 34:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v19 = v6;
        } else {
            sub_1455db994();
            v19 = *(uint32_u *)a3;
        }
        v9 = (uint64_t)local_1b4;
        goto L_b21;
    case 35:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v19 = v6;
        } else {
            sub_1455db994();
            v19 = *(uint32_u *)a3;
        }
        v9 = (uint64_t)local_1cc;
        goto L_b21;
    case 36:
        if (((uint8_t)v6 & 1) != 0) {
            return;
        }
        if (v4->f0x7_8 != 0) {
            v33 = 0;
            do {
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_1f8 = *(uint32_u *)a3;
                sub_1453664e0(*(uint32_u *)(((char *)((void *)v4)) + (v33 << 3) + 12), ((struct class_146683cc8 *)(a2)), &local_1f8);
                v33 = v33 + 1;
            } while (v33 < v4->f0x7_8);
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v19 = *(uint32_u *)a3;
        v9 = (uint64_t)local_1bc;
        goto L_b21;
    case 37:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v34 = v6;
        } else {
            sub_1455db994();
            v34 = *(uint32_u *)a3;
        }
        v8 = v4->f0x8_32;
        local_17c = v34;
        v9 = (uint64_t)&local_17c;
        sub_1453664e0(v8, ((struct class_146683cc8 *)(a2)), ((void *)(v9)));
        break;
    case 38:
        if (((uint8_t)v6 & 1) != 0) {
            return;
        }
        if (v4->f0x8_8 == 0) {
            return;
        }
        v35 = 0;
        do {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            local_1e4 = *(uint32_u *)a3;
            sub_1453664e0(*(uint32_u *)(((char *)((void *)v4)) + (v35 << 2) + 9), ((struct class_146683cc8 *)(a2)), &local_1e4);
            v35 = v35 + 1;
        } while (v35 < v4->f0x8_8);
        break;
    case 39:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
            v19 = *(uint32_u *)a3;
        } else {
            v19 = v6;
        }
        v9 = (uint64_t)local_140;
        goto L_b21;
    case 40:
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0), 1)) {
            v36 = v6;
        } else {
            sub_1455db994();
            v36 = *(uint32_u *)a3;
        }
        v8 = v4->f0xc_32;
        local_1c0 = v36;
        v9 = (uint64_t)&local_1c0;
        sub_1453664e0(v8, ((struct class_146683cc8 *)(a2)), ((void *)(v9)));
        break;
    case 41:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v37 = v6;
        } else {
            sub_1455db994();
            v37 = *(uint32_u *)a3;
        }
        v9 = (uint64_t)local_1d0;
        *(uint32_u *)v9 = v37;
        v8 = v4->f0x4_32;
        sub_1453664e0(v8, ((struct class_146683cc8 *)(a2)), ((void *)(v9)));
        break;
    case 42:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v19 = v6;
        } else {
            sub_1455db994();
            v19 = *(uint32_u *)a3;
        }
        v9 = (uint64_t)local_158;
        goto L_b21;
    case 43:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v19 = v6;
        } else {
            sub_1455db994();
            v19 = *(uint32_u *)a3;
        }
        v9 = (uint64_t)local_1c8;
        goto L_b21;
    case 44:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v19 = v6;
        } else {
            sub_1455db994();
            v19 = *(uint32_u *)a3;
        }
        v9 = (uint64_t)local_1b8;
        goto L_b21;
    case 45:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v38 = v6;
        } else {
            sub_1455db994();
            v38 = *(uint32_u *)a3;
        }
        v8 = v4->f0x9_32;
        local_180 = v38;
        v9 = (uint64_t)&local_180;
        sub_1453664e0(v8, ((struct class_146683cc8 *)(a2)), ((void *)(v9)));
        break;
    case 46:
        if (((uint8_t)v6 & 1) != 0) {
            return;
        }
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v39 = v6;
        } else {
            sub_1455db994();
            v39 = *(uint32_u *)a3;
        }
        local_184 = v39;
        sub_1453664e0(v4->f0x0_32, ((struct class_146683cc8 *)(a2)), &local_184);
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v40 = *(uint32_u *)a3;
        v9 = (uint64_t)local_188;
        *(uint32_u *)v9 = v40;
        v8 = v4->f0x4_32;
        sub_1453664e0(v8, ((struct class_146683cc8 *)(a2)), ((void *)(v9)));
        break;
    case 47:
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
            v19 = v6;
        } else {
            sub_1455db994();
            v19 = *(uint32_u *)a3;
        }
        v9 = (uint64_t)local_154;
        goto L_b21;
    default:
        __unreachable();
    }
    return;
L_b21:
    *(uint32_u *)v9 = v19;
    v8 = v4->f0x0_32;
    sub_1453664e0(v8, ((struct class_146683cc8 *)(a2)), ((void *)(v9)));
    return;
}
