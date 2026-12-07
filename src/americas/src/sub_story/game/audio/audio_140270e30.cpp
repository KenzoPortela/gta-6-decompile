#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140270e30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140128cb0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/scene/scene_14032bdc0.h"
#include "americas/src/sub_story/game/network/network_1403dc2f0.h"
#include "americas/src/sub_story/game/physics/physics_1407a07b0.h"
#include "americas/src/sub_story/game/system/system_1409d3ae0.h"
#include "americas/src/sub_story/game/script/script_140c29200.h"
#include "americas/src/sub_story/game/audio/audio_141d561c0.h"
#include "americas/src/sub_story/game/audio/audio_14208af40.h"
#include "americas/src/sub_story/game/scene/scene_142e669e0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/scene/scene_145022ff0.h"
#include "americas/src/sub_story/game/system/system_1454e3ba0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140270e30(uint32_t a1, struct class_146535930 *a2, uint64_t a3, float a4, uint64_t a5)
{
    uint64_t r15;
    struct s_140c29970_0 *v1;
    uint64_t v2, v4, v7, v8, v10, v11, v12, v15, v22, v24, v28, v29, v32, v38, v42, v45;
    struct s_140270e30_33 *v3;
    uint32_t v5, v16, v23, v25, v26, v33, v41;
    uint8_t v6, v43, v44;
    struct s_140270e30_34 *v9;
    uint16_t v13, v14, v21, v30, v31, v37, v46;
    float v17, v18, v27, v34, v39;
    struct s_140270e30_35 *v19;
    struct s_140270e30_37 *v20;
    struct s_140270e30_40 *v35;
    struct s_140270e30_42 *v36;
    uint128_t v40;
    uint8_t local_e8[56];
    uint64_t local_b0;

    *(uint64_u *)&local_e8[48] = a3;
    v1 = (struct s_140c29970_0 *)sub_144e63d10(a1);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_140c29970(v1) == 0) {
        return;
    }
    v2 = sub_1407a07b0(((struct s_14002cd70_0 *)(a2)));
    v3 = (struct s_140270e30_33 *)a2->f0x20_64;
    if (v3 == NULL) {
        return;
    }
    if ((v3->f0x26e_8 & 2) == 0) {
        return;
    }
    v4 = v3->f0x528_64 + ((uint32_t)(uint16_t)v2 << 5);
    if (*(uint8_t *)(v4 + 24) != 1) {
        return;
    }
    v5 = v3->f0x30c_32;
    v6 = *(uint8_t *)(v3->f0x538_64 + ((uint32_t)*(uint16_u *)(v4 + 20) << 6) + 12);
    v7 = (r15 & 0xffffffffffffff00) | v6;
    if (v6 == (uint8_t)v5) {
        return;
    }
    *(ptr_u *)&local_e8[16] = v1;
    *(uint64_u *)&local_e8[32] = v5;
    *(uint64_u *)&local_e8[24] = (uint8_t)v5;
    do {
        sub_145022ff0(v3, ((struct s_14016a100_0 *)(&local_b0)), (uint8_t)v7);
        v8 = sub_140193d70(((struct class_146208640 *)(a2)), local_b0, 1);
        v9 = (struct s_140270e30_34 *)a2->f0x1a8_64;
        if ((uint16_t)v8 == 0xffff) {
            v1 = (struct s_140c29970_0 *)(((uint64_t)v1 & 0xffffffffffff0000) | 0xffff);
        } else {
            v1 = (struct s_140c29970_0 *)(uint64_t)*(uint16_u *)(v9->f0x28_64 + ((uint32_t)((uint64_t)(uint16_t)v8 * 5) << 4) + 72);
        }
        v10 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(a2->f0x170_64)), (uint16_t)(uint64_t)v1) << 2;
        v11 = (int64_t)(int16_t)(uint64_t)v1 * 112;
        v12 = v9->f0x20_64 + v11;
        v13 = *(uint16_u *)(v12 + ((int64_t)*(int32_u *)(g_1466c7130 + v10) << 1) + 26);
        *(uint64_u *)&local_e8[40] = v11;
        v14 = *(uint16_u *)(v12 + ((int64_t)*(int32_u *)(g_146161460 + v10) << 1) + 26);
        if (v13 >= v14) {
            v15 = v13;
        } else {
            v15 = v13;
            for (;;) {
                if (((uint16_t (*)(FD_ANYARGS))a2->vt->vf129)(a2, (uint32_t)v15)   != 0xffff) break;
                v16 = (uint32_t)v15 + 1;
                if (v14 == (uint16_t)v16) {
                    v17 = 0.0f;
                    goto L_b24;
                }
                v15 = v16;
            }
        }
        if ((uint16_t)v15 >= v14) {
            v17 = 0.0f;
        } else {
            *(uint16_u *)&local_e8[14] = (uint16_t)(uint64_t)v1;
            v18 = 0.0f;
            for (;;) {
                sub_14032bdc0(a2->f0x10_32, ((struct s_1402c5990_0 *)(local_e8)), (uint16_t)v15);
                v19 = ((struct s_140270e30_35 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)local_e8 << 4))));
                v20 = ((struct s_140270e30_37 *)(*(ptr_u *)(v19->f0x8_64 + 32)));
                if (v20->f0x10_8 == 6) {
                    v21 = *(uint16_u *)&local_e8[4];
                    if (v21 != 0xfffe) {
                        v22 = ((uint64_t)(sub_1403dc2f0(v19, v21)));
                        v20 = ((struct s_140270e30_37 *)(*(ptr_u *)(v20->f0x70_64 + ((uint64_t)(uint16_t)v22 << 3))));
                    }
                }
                v17 = v18 + v20->f0x6c_f32;
                v18 = v17;
                v1 = (struct s_140c29970_0 *)(uint64_t)*(uint16_u *)&local_e8[14];
                do {
                    v23 = v15 + 1;
                    if ((uint16_t)v23 >= v14) goto L_b24;
                    v24 = a2->vt->vf129(a2, v23);
                    v15 = (uint32_t)v15 + 1;
                } while ((uint16_t)v24 == 0xffff);
            }
        }
    L_b24:
        if (*(int32_u *)&g_147ec8420 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
            sub_1455db8cc(&g_147ec8420);
            if (*(uint32_u *)&g_147ec8420 == -1) {
                ((struct class_14630bae0 *)((struct class_14630bae0 *)&g_147ec83e8))->ctor(0xa0027089);
                *(ptr_u *)&g_147ec83e8 = (void *)&g_146719cd0;
                *(uint16_u *)&g_147ec8418 = 1;
                v25 = *(uint32_u *)&g_147ec83f4;
                if ((*(uint64_u *)&g_147ec8408 | *(uint64_u *)&g_147ec83f8) == 0) {
                    v26 = *(uint32_u *)&g_147ec83f0;
                } else {
                    v26 = ((uint32_t (*)(FD_ANYARGS))((fn_t)*(uint64_u *)&g_147ec8410))(&g_147ec83f8);
                }
                *(uint8_t *)&g_147ec8418 = (uint8_t)sub_1409d3e70(v26 + v25, (__clobbered_rdx & 0xffffffffffffff00) | 1);
                atexit(sub_142e74e20);
                sub_1455db934(&g_147ec8420);
                v1 = (struct s_140c29970_0 *)(uint64_t)(uint32_t)(uint64_t)v1;
            }
        }
        if (*(uint8_t *)&g_147ec8418 != 1 || v17 > 0.0f) {
            v27 = *(float_u *)(*(uint64_u *)(((char *)((void *)v3)) + ((uint64_t)(uint8_t)v7 << 3) + 784) + 284);
            v28 = (uint32_t)sub_1454e3ba0(((struct s_14002cd70_38 *)(a2->f0x170_64)), (uint16_t)(uint64_t)v1) << 2;
            v29 = *(uint64_u *)&local_e8[40] + *(uint64_u *)(a2->f0x1a8_64 + 32);
            v30 = *(uint16_u *)(v29 + ((int64_t)*(int32_u *)(g_1466c7130 + v28) << 1) + 26);
            v31 = *(uint16_u *)(v29 + ((int64_t)*(int32_u *)(g_146161460 + v28) << 1) + 26);
            if (v30 >= v31) {
                v32 = v30;
            } else {
                v32 = v30;
                for (;;) {
                    if (((uint16_t (*)(FD_ANYARGS))a2->vt->vf129)(a2, (uint32_t)v32)   != 0xffff) break;
                    v33 = (uint32_t)v32 + 1;
                    if (v31 == (uint16_t)v33) {
                        v1 = (struct s_140c29970_0 *)(uint64_t)v31;
                        goto L_b40;
                    }
                    v32 = v33;
                }
            }
            if ((uint16_t)v32 >= v31) {
                v1 = (struct s_140c29970_0 *)(uint64_t)v31;
            } else {
                v34 = 1.0f / v17;
                for (;;) {
                    sub_14032bdc0(a2->f0x10_32, ((struct s_1402c5990_0 *)(local_e8)), (uint16_t)v32);
                    v35 = ((struct s_140270e30_40 *)(*(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)*(uint16_u *)local_e8 << 4))));
                    v36 = ((struct s_140270e30_42 *)(*(ptr_u *)(v35->f0x8_64 + 32)));
                    if (v36->f0x10_8 == 6) {
                        v37 = *(uint16_u *)&local_e8[4];
                        if (v37 != 0xfffe) {
                            v38 = ((uint64_t)(sub_1403dc2f0(v35, v37)));
                            v36 = ((struct s_140270e30_42 *)(*(ptr_u *)(v36->f0x70_64 + ((uint64_t)(uint16_t)v38 << 3))));
                        }
                    }
                    v39 = v34 * (v27 * v36->f0x6c_f32);
                    ((void (*)(FD_ANYARGS))sub_14208af40)(__noarg, *(uint64_u *)local_e8, *(uint8_t *)(*(uint64_u *)&local_e8[16] + 2924),   &v40);
                    sub_142e74e30(a2, ((struct s_140233cc0_35 *)(local_e8)), ((struct s_142e74e30_2 *)(v36)), v39, (uint32_t)v40, *(uint64_u *)&local_e8[48], a4, a5);
                    do {
                        v41 = v32 + 1;
                        if ((uint16_t)v41 >= v31) {
                            v1 = (struct s_140c29970_0 *)(uint64_t)v31;
                            goto L_b40;
                        }
                        v42 = a2->vt->vf129(a2, v41);
                        v32 = (uint32_t)v32 + 1;
                    } while ((uint16_t)v42 == 0xffff);
                }
            }
        }
    L_b40:
        v43 = (uint8_t)v7 + 1;
        v44 = *(uint64_u *)&local_e8[32];
        if (v43 >= v44) {
            v7 = (v7 & 0xffffffffffffff00) | v43;
            continue;
        }
        v45 = *(uint64_u *)&local_e8[24];
        v7 = v43;
        for (;;) {
            v46 = *(uint16_u *)(*(uint64_u *)(((char *)((void *)v3)) + (v7 << 3) + 784) + 474);
            if (v46 == 0xffff) {
                if (v6 == v7) {
                    v7 = v6;
                    break;
                }
            } else {
                if ((uint16_t)v2 == 0xffff) break;
                if (*(uint16_u *)(v3->f0x538_64 + ((uint32_t)v46 << 6) + 44) == (uint16_t)v2) break;
                if (v6 == v7) break;
            }
            v7 = v7 + 1;
            if (v45 == v7) {
                return;
            }
        }
    } while ((uint8_t)v7 != v44);
    return;
}
