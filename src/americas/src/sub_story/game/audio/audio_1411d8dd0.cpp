#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d8dd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/audio/audio_140219d90.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/script/script_1407e7e40.h"
#include "americas/src/sub_story/game/renderer/renderer_140a77bd0.h"
#include "americas/src/sub_story/game/task/ai_140d774f0.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/peds/peds_1411cd990.h"
#include "americas/src/sub_story/game/audio/audio_1411d9340.h"
#include "americas/src/sub_story/game/renderer/renderer_14140be00.h"
#include "americas/src/sub_story/game/audio/audio_1419d4f20.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6abc0.h"
#include "americas/src/sub_story/game/task/ai_1451c47e0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd90.h"
#include "americas/src/sub_story/game/scene/scene_1451fcdb0.h"
#include "americas/src/sub_story/game/scene/scene_145213e80.h"
#include "americas/src/sub_story/game/scene/scene_145213ee0.h"
#include "americas/src/sub_story/game/scene/scene_145213f90.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

void class_1461dc9d0::vf2()
{
    sub_1411d8de0(this); return;
}

void sub_1411d8de0(struct class_1461dc9d0 *a1)
{
    struct s_1419d4f20_0 *v1;
    uint32_t v2, v6, v7, v10, v11, v15, v16, v23, v24, v34;
    struct s_1451fcd90_0 *v3;
    uint8_t v4, v13, v19, v20;
    bool v5;
    uint64_t v8, v9, v12, v14, v17, v28, v30, v33;
    void *v18, *v25, *v26, *v27;
    struct s_1411d8de0_34 *v21;
    struct s_1411d8de0_33 *v22;
    struct s_1411d8de0_32 *v29, *v35;
    struct s_1411d8de0_35 *v31;
    struct s_1411d8de0_36 *v32;
    struct s_1411d8de0_37 *v36;
    uint8_t local_500[16];
    uint32_t local_4f0;
    uint128_t local_4e8;
    uint8_t local_4d8[235];
    uint8_t local_3e8[890];
    uint8_t local_6e[29];

    if (a1->f0xac_8 != 1) {
        return;
    }
    if (a1->f0x40_64 == 0) {
        return;
    }
    v1 = ((struct s_1419d4f20_0 *)(((char *)((void *)a1)) + 112));
    sub_145213ee0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 136)), ((struct s_140196350_32 *)(local_3e8)));
    sub_145213ee0(((struct s_140196350_32 *)(local_3e8)), ((struct s_140196350_32 *)(local_4d8)));
    v2 = *(uint32_u *)local_4d8;
    v3 = (struct s_1451fcd90_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(1))), v2, 49);
    if (v3 == NULL) {
        sub_1419d4f20(v1);
        return;
    }
    *(ptr_u *)&local_500[8] = v1;
    v4 = (uint8_t)sub_144e6bf20();
    v5 = v4 == 0;
    v6 = v5 ? 0xbc7c13b5 : (a1->f0xad_8 == 0 ? (uint32_t)0xbc7c13b5 : 0x8256948e);
    v7 = (uint32_t)sub_1451fcdb0(v3);
    if (v7 == 0) {
        *(uint64_u *)local_500 = 0xffffffffffffffff;
    } else {
        v8 = 0;
        v9 = v7 - 1;
        do {
            v10 = (uint32_t)(v8 + v9) >> 1;
            v11 = (uint32_t)sub_1451fcd90(v3, v10);
            if (v11 < v6) {
                v8 = v10 + 1;
            } else {
                if (v11 <= v6) {
                    sub_145213f90(((struct s_140196350_32 *)(local_500)), v3, v2, v10);
                    goto L_b13;
                }
                v9 = v10 - 1;
            }
        } while ((int32_t)v8 <= (int32_t)v9);
        *(uint64_u *)local_500 = 0xffffffffffffffff;
    }
L_b13:
    if (*(uint32_u *)(a1->f0x40_64 + 880) == 3) {
        sub_1451fcd00(v3, v2, ((struct s_140196350_32 *)(local_3e8)), v5 ? 0x5436c1bd : (a1->f0xad_8 == 0 ? (uint32_t)0x5436c1bd : 0x2a1ea6f2));
        v12 = sub_145213e80(((struct s_140196350_32 *)(local_3e8)), (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000);
        v13 = v12;
        if ((uint8_t)v12 != 0) {
            *(uint64_u *)local_500 = *(uint64_u *)local_3e8;
        }
    } else {
        v13 = 0;
    }
    v14 = *(uint32_u *)&g_14ab4344c;
    sub_145213ee0(((struct s_140196350_32 *)(local_500)), ((struct s_140196350_32 *)(local_3e8)));
    if (*(uint32_u *)local_3e8 - 1 > 0xfffffffc) {
        v1 = ((struct s_1419d4f20_0 *)(*(ptr_u *)&local_500[8]));
        sub_1419d4f20(v1);
        return;
    }
    *(uint64_u *)local_3e8 = v14 | 0xffffffff00000000;
    sub_145213ee0(((struct s_140196350_32 *)(local_3e8)), ((struct s_140196350_32 *)(local_4d8)));
    v15 = *(uint32_u *)local_4d8;
    sub_145213ee0(((struct s_140196350_32 *)(local_500)), ((struct s_140196350_32 *)(&local_4f0)));
    if (v15 == local_4f0) {
        v1 = ((struct s_1419d4f20_0 *)(*(ptr_u *)&local_500[8]));
        sub_1419d4f20(v1);
        return;
    }
    v16 = a1->f0x84_32;
    v17 = (uint64_t)v16 & 0x1ffff;
    if (v17 == 0x1ffff) {
        v18 = *(ptr_u *)&local_500[8];
        v19 = 0;
        v20 = 0;
        v21 = NULL;
    } else {
        v22 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v16 >> 17) & 0x1f) << 3))));
        if (v22 == NULL) {
            v18 = *(ptr_u *)&local_500[8];
            v19 = 0;
            v20 = 0;
            v21 = NULL;
        } else {
            v18 = *(ptr_u *)&local_500[8];
            v23 = *(uint32_u *)(v22->f0x28_64 + (v17 << 2));
            if (((v23 >> 17) & 0x3ff) != v16 >> 22) {
                v19 = 0;
                v20 = 0;
                v21 = NULL;
            } else {
                v24 = v22->f0x30_32;
                if ((v23 & v24) != v24) {
                    v19 = 0;
                    v20 = 0;
                    v21 = NULL;
                } else {
                    v25 = (void *)v22->f0x0_64;
                    if (v25 == NULL) {
                        v19 = 0;
                        v20 = 0;
                        v21 = NULL;
                    } else {
                        v21 = ((struct s_1400016d0_33 *)(((char *)(v25)) + (uint32_t)v17 * v22->f0x8_32));
                        v20 = (uint8_t)sub_140a77dd0(v21);
                        v19 = 1;
                    }
                }
            }
        }
    }
    sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
    *(uint128_t *)local_3e8 = *(uint128_t *)v18;
    sub_14544b920(((struct s_1402232b0_2 *)(local_3e8)), 0x8669881e, a1->f0xa8_32, 1);
    *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 4;
    if (v19 != 0 && v20 != 0) {
        v26 = (void *)((void * (*)(FD_ANYARGS))sub_144dd30b0)(v21->f0x9c_32, 30);
        if (v26 != NULL) {
            v27 = *(ptr_u *)v26;
            v28 = VTCALL(v27, 20)(v26, 0, v27, 1);
            *(uint64_u *)&local_3e8[744] = v28;
            if (v28 != 0 && a1->f0xad_8 != v4) {
                *(uint32_u *)&local_3e8[780] = f32_to_i64_trunc(*(float_u *)(g_149254958 + ((uint64_t)*(uint8_t *)&g_149254964 << 2)));
            }
        }
    }
    if (*(uint64_u *)&local_3e8[744] == 0) {
        v29 = (struct s_1411d8de0_32 *)a1->f0x40_64;
        v30 = VCALL(v29, 20)(v29, 0);
        *(uint64_u *)&local_3e8[744] = v30;
        if (((v19 ^ 1) | (v30 != 0)) == 0) {
            v31 = (struct s_1411d8de0_35 *)sub_140221da0();
            if (v31 != NULL) {
                sub_140222100(v31, 0, 20.0f, 0, 500);
                local_4e8 = *(uint128_t *)v18;
                sub_1451c5ee0(v31, &local_4e8);
                sub_140221e60(v31, v21);
                v31->f0xbd5_8 = 2;
                v31->f0xbd7_8 = v31->f0xbd7_8 | 0x18;
                *(ptr_u *)&local_3e8[744] = v31;
            }
        }
    }
    if (v13 != 0) {
        *(uint64_u *)&local_3e8[688] = sub_14140cd20();
        *(uint8_t *)&local_3e8[889] = 5;
    }
    if ((uint8_t)sub_1404a7310(((struct s_14018e5b0_0 *)(a1)), *(uint64_u *)local_500, 0, ((uint64_t)(local_3e8)), 0) != 0 && ((v4 | a1->f0xad_8) & 1) == 0) {
        sub_1410aab00(((struct s_140447ab0_1 *)(local_4d8)));
        *(uint32_u *)&local_4d8[48] = a1->f0x80_32;
        *(uint64_u *)&local_4d8[168] = a1->f0x98_64;
        *(uint64_u *)&local_4d8[184] = a1->f0xa0_64;
        v32 = ((struct s_140219d90_35 *)(*(ptr_u *)&local_3e8[744]));
        *(uint128_t *)local_4d8 = *(uint128_t *)v18;
        if (v32 == NULL) {
            v33 = 0;
        } else {
            v34 = v32->f0xaf4_32;
            v33 = sub_144d9d7a0((uint16_t)v34, v34 >> 16);
        }
        *(uint8_t *)&local_4d8[234] = v33;
        *(uint32_u *)&local_4d8[192] = *(uint32_u *)(a1->f0x40_64 + 880);
        if (v20 != 0) {
            *(uint8_t *)&local_4d8[160] = *(uint8_t *)&local_4d8[160] | 1;
        }
        sub_1410aaf20(&local_4f0);
        *(uint32_u *)&local_4d8[164] = local_4f0;
        v35 = (struct s_1411d8de0_32 *)a1->f0x40_64;
        v36 = (struct s_1411d8de0_37 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v35, 44)(v35))), 0x9218d2f8);
        if (v36 != NULL) {
            *(uint32_u *)&local_4d8[164] = v36->f0xf50_32;
        }
        sub_1411d9340(((struct s_140447ab0_1 *)(local_4d8)));
    }
    sub_144de1380(local_6e);
    v1 = ((struct s_1419d4f20_0 *)(*(ptr_u *)&local_500[8]));
    sub_1419d4f20(v1);
    return;
}
