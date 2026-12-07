#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140e9e6b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/audio/audio_140013e80.h"
#include "americas/src/sub_story/game/control/control_14006e940.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/task/ai_1402529b0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_14053f600.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/scene/scene_1406edc90.h"
#include "americas/src/sub_story/game/physics/physics_1407348f0.h"
#include "americas/src/sub_story/game/task/ai_14178f710.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce94d0.h"
#include "americas/src/sub_story/game/animation/animation_14479eb00.h"
#include "americas/src/sub_story/game/audio/audio_144db7a10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb42c0.h"
#include "americas/src/sub_story/game/network/network_14502f880.h"
#include "americas/src/sub_story/game/scene/scene_1450467f0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/network/network_1452c8410.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"
#include "americas/src/sub_story/game/renderer/renderer_1452f6e20.h"
#include "americas/src/sub_story/game/physics/physics_145318110.h"

void class_1463367b0__vf6(uint64_t a1, struct s_140e9e6c0_0 *a2, struct s_140e9e6c0_1 *a3)
{
    sub_140e9e6c0(a2, a3); return;
}

void sub_140e9e6c0(struct s_140e9e6c0_0 *a1, struct s_140e9e6c0_1 *a2)
{
    struct s_140e9e6c0_32 *v1;
    uint32_t v2, v24, v31, v34, v54;
    void *v3, *v35;
    struct s_140e9e6c0_33 *v4;
    float v5, v6, v13, v19, v39, v44, v49;
    bool v7;
    struct s_140e9e6c0_34 *v8;
    uint64_t v9, v10, v11, v14, v15, v16, v18, v20, v21, v22, v26, v27, v28, v29, v32, v36, v37, v40,
        v41, v42, v45, v46, v47, v50, v51, v52;
    struct s_1450467f0_0 *v12, *v17, *v23, *v43, *v48, *v53;
    struct s_140e9e6c0_35 *v25;
    struct s_140e9e6c0_36 *v30;
    struct s_140e9e6c0_37 *v33;
    struct s_140e9e6c0_38 *v38;
    struct s_144e98ae0_0 *v55;
    uint8_t local_f8[48];
    uint8_t local_c8[24];
    uint8_t local_a8[32];

    v1 = (struct s_140e9e6c0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if (a2->f0x0_8 != 1) {
        return;
    }
    if (a2->f0x1_8 == 1) {
        v2 = a2->f0x1c_32;
        if (v2 != 0) {
            v3 = ((char *)((void *)a2)) + (uint64_t)(v2 - 1) * 120;
            v4 = ((struct s_140e9e6c0_33 *)(*(ptr_u *)(((char *)(v3)) + 88)));
            if ((*(uint8_t *)((v4 == NULL ? (uint64_t)&g_14a9b1b90 : ((*(uint8_t *)(((char *)(v3)) + 144) & 1) != 0 ? (uint64_t)v4 : (uint64_t)&g_14a9b1b90)) + 6164) & 0x20) != 0) {
                return;
            }
        }
    }
    v5 = a2->f0x8_f32;
    v6 = a2->f0x4_f32;
    v7 = f32_unordered(v5, v6);
    if (!f32_lessgreater(v5, v6) && !v7) {
        return;
    }
    v8 = (struct s_140e9e6c0_34 *)sub_144db7a10(v1->f0x9c_32);
    if (v8 != NULL && (v8->f0x222_8 & 0x10) != 0) {
        return;
    }
    v9 = a1->f0x0_64;
    v10 = a1->f0x8_64;
    v11 = a1->f0x28_64;
    v12 = (struct s_1450467f0_0 *)a1->f0x20_64;
    *(uint32_u *)&local_f8[16] = 0;
    *(uint128_t *)local_f8 = 0;
    *(uint128_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_f8)), v9, v12, ((void *)(v11)), v10);
    v13 = *(float_u *)sub_144fb42c0(&g_149e48be8, ((struct s_140252dd0_1 *)(local_f8)));
    v14 = a1->f0x0_64;
    v15 = a1->f0x8_64;
    v16 = a1->f0x28_64;
    v17 = (struct s_1450467f0_0 *)a1->f0x20_64;
    *(uint32_u *)&local_f8[16] = 0;
    *(uint128_t *)local_f8 = 0;
    *(uint128_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_f8)), v14, v17, ((void *)(v16)), v15);
    v18 = ((uint64_t)(sub_144fb42c0(&g_149e48be0, ((struct s_140252dd0_1 *)(local_f8)))));
    if (0.0f > v13) {
        return;
    }
    v19 = *(float_u *)v18;
    if (0.0f > v19) {
        return;
    }
    v20 = a1->f0x0_64;
    v21 = a1->f0x8_64;
    v22 = a1->f0x28_64;
    v23 = (struct s_1450467f0_0 *)a1->f0x20_64;
    *(uint128_t *)local_f8 = 0;
    *(uint32_u *)&local_f8[16] = 0;
    *(uint128_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_f8)), v20, v23, ((void *)(v22)), v21);
    v24 = *(uint32_u *)sub_140252dd0(&g_149e48c00, ((struct s_140252dd0_1 *)(local_f8)));
    v25 = (struct s_140e9e6c0_35 *)sub_144e258f0(v1);
    sub_14053f600(((struct s_140013e80_0 *)(a1->f0x20_64)), ((struct class_146334668 *)(local_f8)));
    sub_14018fb70(((struct s_14018fb70_0 *)(local_f8)), ((struct class_146334660 *)(local_c8)), ((struct s_141896810_32 *)(*(uint64_u *)sub_145105480(a1))), v24);
    if (*(uint64_u *)&local_c8[8] == 0 || *(uint64_u *)&local_c8[16] == 0) {
        sub_14053f600(((struct s_140013e80_0 *)(a1->f0x20_64)), ((struct class_146334668 *)(local_a8)));
        v26 = ((uint64_t)(sub_145105480(a1)));
        sub_14006e940(*(uint64_u *)&local_a8[16], ((struct s_1400262f0_0 *)(*(uint64_u *)&local_a8[24])), ((struct class_146334660 *)(local_f8)), ((struct s_14061c510_32 *)(*(uint64_u *)v26)), 0);
        sub_145105fd0(((struct s_1404184a0_37 *)(local_c8)), ((struct s_1404184a0_37 *)(local_f8)));
    }
    v27 = sub_1452c8460(((struct s_1404184a0_37 *)(local_c8)));
    if ((((uint32_t)v27 == 0) | (uint8_t)sub_1452c8410(((struct s_1404184a0_37 *)(local_c8)))) != 0) {
        return;
    }
    v28 = sub_144e25cf0(((struct class_146208640 *)(v25)), (uint32_t)v27);
    if ((uint16_t)v28 == 0xffff) {
        return;
    }
    v29 = (uint32_t)v28;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v25, 187))(v25, v29)   != 0) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v25, 145))(v25, v29)   != 0) {
        return;
    }
    v30 = (struct s_140e9e6c0_36 *)v25->f0x1a8_64;
    if (v30 != NULL) {
        if ((*(uint8_t *)(v30->f0x20_64 + (int64_t)(int16_t)v28 * 112 + 2) & 4) != 0) {
            return;
        }
    }
    v31 = a2->f0x1c_32;
    if (v31 != 0) {
        v32 = (uint64_t)a2 + (uint64_t)v31 * 120 + 32;
        v33 = ((struct s_140245e50_32 *)(((char *)((void *)a2)) + 32));
        do {
            v34 = v33->f0x4c_32;
            if (v34 != 0) {
                v35 = (void *)v33->f0x50_64;
                v36 = (uint64_t)v34 << 3;
                v37 = 0;
                do {
                    v38 = ((struct s_140e9e6c0_38 *)(*(ptr_u *)(((char *)(v35)) + v37)));
                    if (v38 != NULL && (v38->f0x1815_8 & 4) != 0) {
                        VCALL(v25, 147)(v25, v29, v38);
                        goto L_b30;
                    }
                    v37 = v37 + 8;
                } while (v36 != v37);
            }
        L_b30:
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v25, 146))(v25, v29)   != 0) break;
            v33 = ((struct s_140245e50_32 *)(((char *)((void *)v33)) + 120));
        } while ((uint64_t)v33 != v32);
    }
    v39 = a2->f0x8_f32 / v13;
    sub_141ce94d0(v25, (uint16_t)v28, f32_fma(as_f32((uint32_t)(~(uint128_t)(uint32_t)-(int32_t)(v39 < 0.0f) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v39)), 0, 32))), v19 - 1.0f, 1.0f));
    v40 = a1->f0x0_64;
    v41 = a1->f0x8_64;
    v42 = a1->f0x28_64;
    v43 = (struct s_1450467f0_0 *)a1->f0x20_64;
    *(uint32_u *)&local_f8[16] = 0;
    *(uint128_t *)local_f8 = 0;
    *(uint128_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_f8)), v40, v43, ((void *)(v42)), v41);
    v44 = *(float_u *)sub_144fb42c0(&g_149e483e0, ((struct s_140252dd0_1 *)(local_f8)));
    v45 = a1->f0x0_64;
    v46 = a1->f0x8_64;
    v47 = a1->f0x28_64;
    v48 = (struct s_1450467f0_0 *)a1->f0x20_64;
    *(uint32_u *)&local_f8[16] = 0;
    *(uint128_t *)local_f8 = 0;
    *(uint128_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_f8)), v45, v48, ((void *)(v47)), v46);
    v49 = *(float_u *)sub_144fb42c0(&g_149e48bf0, ((struct s_140252dd0_1 *)(local_f8)));
    v50 = a1->f0x0_64;
    v51 = a1->f0x8_64;
    v52 = a1->f0x28_64;
    v53 = (struct s_1450467f0_0 *)a1->f0x20_64;
    *(uint32_u *)&local_f8[16] = 0;
    *(uint128_t *)local_f8 = 0;
    *(uint128_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[40] = 0;
    sub_1452f6e20(((struct s_1452f6e20_0 *)(local_f8)), v50, v53, ((void *)(v52)), v51);
    if (*(uint8_t *)sub_14502f880(&g_149e48bd8, ((struct s_140252dd0_1 *)(local_f8))) != 0) {
        v54 = 0x3f800000;
    } else {
        v54 = 0;
    }
    if (a2->f0x2_8 != 0) {
        return;
    }
    if (!(v44 >= 0.0f)) {
        return;
    }
    if (!(a2->f0x8_f32 >= v44)) {
        return;
    }
    if (!(a2->f0xc_f32 > v49)) {
        return;
    }
    v55 = (struct s_144e98ae0_0 *)v25->f0x170_64;
    if (sub_144e98ae0(v55) != 0) {
        if ((uint8_t)sub_145318110(v55, (uint32_t)v27) != 0) {
            return;
        }
        if ((uint8_t)sub_14178f710(v55, (uint32_t)v27) != 0) {
            return;
        }
    }
    ((struct class_146334660 *)((struct class_146334660 *)local_f8))->ctor_3(((struct s_1404184a0_37 *)(local_c8)));
    *(ptr_u *)&local_f8[32] = v1;
    *(uint32_u *)&local_f8[40] = v54;
    *(ptr_u *)local_a8 = local_f8;
    *(ptr_u *)&local_a8[8] = (void *)sub_1447a2a80;
    *(ptr_u *)&local_a8[16] = (void *)sub_1447a2b00;
    *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
    sub_1402e5b80(17, ((struct s_140007b80_0 *)(local_a8)));
    return;
}
