#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141146130.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/frontend/frontend_140293f80.h"
#include "americas/src/sub_story/game/camera/camera_140a45890.h"
#include "americas/src/sub_story/game/system/system_140b19020.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"

int32_t sub_141146130(void *a1, uint32_t a2)
{
    struct s_141146130_32 *v1;
    uint64_t v2, v3, v11, v13, v14, v21;
    struct s_141146130_33 *v4;
    struct s_141146130_34 *v5;
    struct s_141146130_35 *v6;
    uint8_t v7, v17;
    struct s_141146130_36 *v8;
    struct s_141146130_38 *v9;
    bool v10, v20;
    struct s_141146130_39 *v12;
    struct s_141146130_40 *v15;
    struct s_141146130_41 *v16;
    struct s_141146130_42 *v18;
    struct s_141146130_44 *v19;

    v1 = (struct s_141146130_32 *)sub_140a479b0(a1, 0);
    v2 = v1->f0x0_64;
    if (v2 == 0) {
        return 0;
    }
    v3 = v1->f0x8_64;
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_141146130_33 *)((void * (*)(FD_ANYARGS))sub_1450e1520)(a2, 0);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_141146130_34 *)v4->f0x90_64;
    v6 = (struct s_141146130_35 *)((void * (*)(FD_ANYARGS))sub_141146290)(v5, 0);
    v7 = 1;
    if (v5 != NULL) {
        v8 = (struct s_141146130_36 *)v5->f0x20_64;
        if (v8 != NULL) {
            v9 = *(ptr_u *)(v8->f0x28_64 + 16);
            v7 = v9->f0x351_8 >> 7;
        }
    }
    v10 = ((v2 ^ v6->f0x0_64) | (v3 ^ v6->f0x8_64)) != 0;
    if (v7 == 0 || !v10) {
        if (v10) {
            return 0;
        }
    } else {
        v11 = sub_140b19220(a2);
        if (*(uint128_u *)v11 != *(uint128_u *)v1) {
            return 0;
        }
    }
    v12 = (struct s_141146130_39 *)sub_140a479b0(a1, 1);
    v13 = v12->f0x0_64;
    v14 = v12->f0x8_64;
    if (((v14 != 0) & (v13 != 0)) != 1) {
        return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
    }
    v15 = (struct s_141146130_40 *)v4->f0xb8_64;
    v16 = (struct s_141146130_41 *)sub_141146290(v15);
    v17 = 1;
    if (v15 != NULL) {
        v18 = (struct s_141146130_42 *)v15->f0x20_64;
        if (v18 != NULL) {
            v19 = *(ptr_u *)(v18->f0x28_64 + 16);
            v17 = v19->f0x351_8 >> 7;
        }
    }
    v20 = ((v13 ^ v16->f0x0_64) | (v14 ^ v16->f0x8_64)) != 0;
    if (v17 == 0 || !v20) {
        if (v20) {
            return 0;
        }
    } else {
        v21 = sub_140b19220(a2);
        if (*(uint128_u *)v21 != *(uint128_u *)v12) {
            return 0;
        }
    }
    return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
}

void *sub_141146290(void *a1)
{
    return a1 != NULL ? a1 : (void *)&g_14abb6900;
}
