#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143d683d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8110.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/physics/physics_1408ec6a0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/control/control_1426b94b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710bd0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503f360.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/peds/peds_1454b9f30.h"

int32_t sub_143d683d0(struct s_143d683d0_0 *a1)
{
    struct s_143d683d0_32 *rax;
    void *v1, *v5, *v11;
    uint64_t v2, v6, v9, v17;
    uint32_t v3;
    struct s_143d683d0_33 *v4;
    uint8_t v7, v8;
    struct s_140872830_3 *v10, *v12;
    uint128_t v13, v14, v15;
    struct s_1450cb0e0_0 *v16;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint8_t local_1a0[56];
    uint8_t local_168[16];
    uint64_t local_68;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = a1->f0x114_32;
        if (v3 == 0) {
            v4 = NULL;
            v2 = 0;
        } else {
            v5 = (void *)a1->f0x118_64;
            v6 = 0;
            v2 = 0;
            do {
                rax = ((struct s_143d683d0_32 *)(*(ptr_u *)(((char *)(v5)) + (v6 << 3))));
                v4 = (struct s_143d683d0_33 *)rax->f0x48_64;
                if (v4 == NULL) goto continue_b9;
                if (v4->f0x30_8 != 4) goto continue_b9;
                rax = (struct s_143d683d0_32 *)sub_1454b9f30(v4->f0x9c_32);
                if (rax == NULL) {
                    v2 = (v2 & 0xffffffffffffff00) | 1;
                } else {
                    rax = (struct s_143d683d0_32 *)sub_1401e8110(rax->f0x20_32, ((void *)(rax->f0x30_64)), 0x3d29bd40);
                    v2 = (v2 & 0xffffffffffffff00) | 1;
                    if ((uint8_t)(uint64_t)rax != 0) goto L_b13;
                }
            continue_b9:
                v6 = v6 + 1;
            } while (v3 != v6);
            v4 = NULL;
        }
    L_b13:
        v7 = a1->f0x121_8;
        v8 = v7;
        if ((v7 & 0x20) != 0) {
            if (v4 == NULL) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            if ((uint8_t)sub_1408f0f80(((struct s_1400016d0_33 *)(v1)), 0) != 0) {
                return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
            }
            v9 = sub_144eb3780(*(uint32_u *)(((char *)(v1)) + 156));
            if (v9 == 0) {
                v10 = NULL;
            } else {
                v11 = (void *)(v9 + 64);
                v10 = (struct s_140872830_3 *)sub_144eb37f0(v11);
                if (v10 == NULL) {
                    v12 = (struct s_140872830_3 *)sub_14503f360(((struct s_1404e0980_0 *)(v11)));
                    if (v12 == NULL) {
                        v10 = NULL;
                    } else {
                        local_1c8 = *(uint128_t *)(((char *)((void *)v12)) + 112);
                        sub_144dc3790(&local_1c8, local_168);
                        local_1d8 = *(uint128_t *)(((char *)(v1)) + 112);
                        sub_144dc3790(&local_1d8, &local_1b8);
                        v13 = v_fsub32x4(*(uint128_t *)local_168, local_1b8);
                        v14 = v_shuffle32x4(v_fmul32x4(v13, v13), 0, 0, 1, 2, 7);
                        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                        v10 = 100.0f >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7))) ? v12 : NULL;
                    }
                }
            }
            a1->f0x121_8 = a1->f0x121_8 & 0xdf;
            ((struct class_1462978b0 *)((struct class_1462978b0 *)local_168))->ctor_2(v4, v10);
            sub_140dbdf50(((struct s_140185da0_0 *)(local_1a0)));
            sub_140dbe000(((struct class_14625c0a0 *)(local_168)), ((struct s_140057960_0 *)(local_1a0)));
            *(ptr_u *)local_168 = (void *)&g_1467149b0;
            v16 = (struct s_1450cb0e0_0 *)local_68;
            if (v16 != NULL) {
                sub_1450cb0e0(v16, &local_68);
            }
            local_68 = 0;
            ((struct class_146209880 *)((struct class_146209880 *)local_168))->dtor();
        } else {
            if (v4 != NULL) {
                v17 = sub_1408f0f80(((struct s_1400016d0_33 *)(v1)), 0);
                if ((uint8_t)v17 == 0) {
                    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
                }
                v8 = a1->f0x121_8;
            }
            a1->f0x121_8 = v8 | 0x20;
        }
    }
    return (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & 1);
}
