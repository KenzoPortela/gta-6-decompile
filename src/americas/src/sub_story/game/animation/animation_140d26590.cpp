#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140d26590.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/scene/scene_1406e55d0.h"
#include "americas/src/sub_story/game/network/network_1408aedb0.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/control/control_140d268f0.h"
#include "americas/src/sub_story/game/audio/audio_1412af1d0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/task/ai_144ed28b0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc6390.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/animation/animation_145752000.h"

uint64_t class_1465ab140::vf2()
{
    return sub_140d265a0(this);
}

uint64_t sub_140d265a0(struct class_1465ab140 *a1)
{
    uint32_t v1, v4, v5, v10, v11, v13, v17, v22, v23;
    struct s_140d265a0_34 *v2;
    struct s_140d265a0_43 *v3;
    uint64_t v6, v24, v27;
    float v7, v9, v19, v20, v21;
    uint8_t v8;
    struct s_144fc6390_0 *v12;
    uint128_t v14, v15, v16;
    struct s_140d265a0_39 *v18;
    struct s_140d265a0_32 *v25;
    struct s_140d265a0_42 *v26;
    void *v28, *v29, *v30;
    uint128_t local_438;
    uint8_t local_428[12];
    uint128_t local_418;
    uint8_t local_400[24];
    uint8_t local_3e8[12];
    uint8_t local_6e[29];

    v1 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
    v2 = (struct s_140d265a0_34 *)sub_144dd7510(v1);
    if (v2 != NULL) {
        v3 = (struct s_140d265a0_43 *)sub_14506c3d0(v2->f0x9c_32);
        if (v3 == NULL) goto L_b24;
        v4 = v3->f0x33c_32;
        if (v4 != 3 && v4 != 6) goto L_b24;
        v5 = *(uint32_u *)&g_14abbef40;
        v6 = sub_140d268f0(v3);
        if (v5 - (uint32_t)v6 <= 250) goto L_b24;
        v7 = v3->f0x178_f32;
        if (!(0.0f > v7)) goto L_b24;
        v8 = v2->f0xfa_8;
        v9 = v7 * v7;
    } else {
        v10 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        if ((uint8_t)sub_144ed28b0(v10) == 0) goto L_b24;
        v11 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v12 = (struct s_144fc6390_0 *)sub_144e63d10(v11);
        if ((uint8_t)sub_144fc6390(v12) != 0) goto L_b24;
        v13 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        sub_144e40a00(((struct class_14653e240 *)(sub_144e63d10(v13))), &local_418);
        v14 = local_418;
        v15 = v_shuffle32x4(v_fmul32x4(v14, v14), 0, 0, 1, 2, 7);
        v16 = v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7));
        v9 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v16, v16, 0, 2, 4, 6), v_shuffle32x4(v16, v16, 1, 3, 5, 7)));
    }
    if (v9 > 70.0f) {
        v17 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
        v18 = (struct s_140d265a0_39 *)sub_144fa1860(v17);
        if (v18 != NULL) {
            if ((v18->f0xe5b_8 & 0x40) != 0) {
                local_438 = *(uint128_t *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 112);
                sub_144dc3790(&local_438, local_3e8);
                v19 = *(float_u *)local_3e8;
                v20 = *(float_u *)&local_3e8[4];
                v21 = *(float_u *)&local_3e8[8];
                if (v21 - as_f32((uint32_t)sub_1408aedb0(v19, v20, v19 + 1.0f, v20 + 1.0f)) > 100.0f) {
                    v22 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
                    if (sub_144dd7510(v22) == 0) goto L_b12;
                }
                v23 = *(uint32_u *)(sub_140007d70(((struct class_1465fb480 *)(a1->f0x40_64))) + 156);
                v24 = sub_144e63d10(v23);
                if (v24 == 0) goto L_b24;
                sub_1406e5a30(((struct s_1406e5a30_0 *)(v24 + 1600)), local_428);
                if (!(v21 - *(float_u *)&local_428[8] > 5.0f)) goto L_b24;
            L_b12:
                v25 = (struct s_140d265a0_32 *)a1->f0x40_64;
                v26 = (struct s_140d265a0_42 *)v25->f0x2a8_64;
                if (v26 == NULL || v26->f0x10_8 != 0) {
                    v27 = ((uint64_t)(sub_144dd9c70(((struct class_146629d10 *)(VCALL(v25, 44)(v25))), 0x5b5d91fd)));
                    if (v27 != 0) {
                        if (*(uint8_t *)(v27 + 104) != 1 || *(uint8_t *)(v27 + 105) == 1) {
                            v28 = ((char *)((void *)a1)) + 104;
                            if (sub_144da31b0(((struct s_140837590_37 *)(v28))) == 0) {
                                sub_1452b3070(((struct s_1402232b0_2 *)(local_3e8)));
                                *(uint8_t *)&local_6e[28] = *(uint8_t *)&local_6e[28] | 0x80;
                                *(uint8_t *)&local_6e[22] = 0;
                                sub_145752000(((struct s_14077d5c0_0 *)(local_400)), 0x836a6ab, 0x146c70dc);
                                sub_1412b1fd0(((struct s_1403d9270_0 *)(a1)), ((struct s_140001830_35 *)(local_400)), ((struct s_140094bc0_1 *)(v28)), ((uint64_t)(local_3e8)), 1);
                                sub_144de1380(local_6e);
                            }
                            v29 = (void *)sub_144da31b0(((struct s_140837590_37 *)(v28)));
                            if (v29 == NULL) {
                                return (uint64_t)v29;
                            }
                            v30 = *(ptr_u *)v29;
                            v29 = (void *)VTCALL(v30, 3)(v29, 0xc917d572, v30);
                            return (uint64_t)v29;
                        }
                    }
                }
            }
        }
    }
L_b24:
    v29 = (void *)sub_144da31b0(((struct s_140837590_37 *)(((char *)((void *)a1)) + 104)));
    if (v29 != NULL) {
        v29 = (void *)sub_1409519a0(((struct s_140318010_0 *)(v29)), 1, 0x7585d45d);
    }
    return (uint64_t)v29;
}
