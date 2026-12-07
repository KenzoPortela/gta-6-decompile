#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14475c3a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140013a90.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/camera/camera_1402ee070.h"
#include "americas/src/sub_story/game/task/ai_14040ae40.h"
#include "americas/src/sub_story/game/peds/peds_14044cb70.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88ac0.h"
#include "americas/src/sub_story/game/renderer/renderer_14176bba0.h"
#include "americas/src/sub_story/game/renderer/renderer_141773b30.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_14501bf10.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

void sub_14475c3a0(struct class_1466712d0 *a1)
{
    struct s_14475c3a0_32 *v1;
    struct s_14475c3a0_33 *v2;
    uint64_t v3;

    v1 = (struct s_14475c3a0_32 *)a1->f0x10_64;
    v2 = (struct s_14475c3a0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (a1->f0x68_32 != 0 && a1->f0x20_64 != 0 && (a1->f0xca_8 & 1) == 0) {
        return;
    }
    if (v2 == NULL) {
        v3 = 3;
    } else if ((v2->f0x10_8 & 0x20) == 0 || v2->f0x898_64 == 0) {
        v3 = 3;
    } else {
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14475c5a0)(v1, 3)   != 0) {
            return;
        }
        v3 = 4;
    }
    sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
}

void sub_14475c410(struct class_1466712d0 *a1)
{
    struct s_14475c410_32 *v1;
    uint32_t v2, v3;
    struct s_14475c410_33 *v4;
    float v5;
    uint8_t local_228[424];

    v1 = (struct s_14475c410_32 *)a1->f0x10_64;
    ((struct class_14666b770 *)((struct class_14666b770 *)local_228))->ctor();
    v2 = *(uint32_u *)&local_228[184];
    if (((uint8_t)~v2 & 0x70) != 0) {
        *(uint32_u *)&local_228[184] = v2 | 0x70;
    }
    if ((uint8_t)sub_14475c540(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        v3 = *(uint32_u *)&local_228[184];
        if ((int8_t)v3 >= 0) {
            *(uint32_u *)&local_228[184] = v3 | 0x80;
        }
    }
    v4 = (struct s_14475c410_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v4 == NULL) {
        v5 = (float)(int32_t)(uint32_t)v1->f0xf8_16 * 3.051851e-5f;
    } else if ((v4->f0x15_8 & 0x20) != 0) {
        v5 = 0.0f;
    } else {
        v5 = (float)(int32_t)(uint32_t)v1->f0xf8_16 * 3.051851e-5f;
    }
    *(float_u *)&local_228[420] = v5;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(sub_141772960(((struct s_1417731a0_1 *)(local_228))))), 0);
    return;
}

void sub_14475c4d0(struct class_1466712d0 *a1)
{
    struct s_14475c4d0_32 *v1;
    struct s_14475c4d0_33 *v2;

    v1 = (struct s_14475c4d0_32 *)a1->f0x10_64;
    if ((a1->f0xca_8 & 1) == 0 && a1->f0x68_32 != 0 && a1->f0x20_64 != 0) {
        return;
    }
    v2 = (struct s_14475c4d0_33 *)sub_144dd7540(v1->f0x9c_32);
    if (v2 == NULL || (v2->f0x10_8 & 0x20) == 0 || v2->f0x898_64 == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 0); return;
    }
    if (a1->f0xd4_f32 > 2.0f) {
        a1->f0xc4_8 = a1->f0xc4_8 | 1;
    }
    return;
}

int8_t sub_14475c540(uint32_t a1)
{
    struct s_14475c540_32 *v1;
    uint8_t v2;
    uint128_t v3, v4, v5;
    uint128_t local_18;

    v1 = (struct s_14475c540_32 *)sub_144dd7510(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        sub_144e40a00(((struct class_14653e240 *)(sub_1450bb780(v1->f0x9c_32))), &local_18);
        v3 = local_18;
        v4 = v_shuffle32x4(v_fmul32x4(v3, v3), 0, 0, 1, 2, 7);
        v5 = v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7));
        v2 = !(100.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7))));
    }
    return v2;
}

int32_t sub_14475c5a0(struct s_14475c5a0_0 *a1)
{
    uint32_t v1, v8, v9, v10, v13;
    struct s_144f02e30_0 *v2;
    uint64_t v3, v7, v16, v17;
    struct s_14475c5a0_32 *v4;
    struct s_14475c5a0_33 *v5;
    void *v6, *v11, *v12;
    struct s_14475c5a0_34 *v14;
    int32_t v15;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144f02e30_0 *)sub_144f02de0(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = sub_144f02e30(v2, 0);
    if (v3 == 0) {
        return 0;
    }
    v4 = (struct s_14475c5a0_32 *)sub_144dd7540(v1);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_14501bf10(v4) == 0) {
        return 0;
    }
    v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = (void *)(v3 + 48);
    v7 = 0;
    do {
        v8 = *(uint32_u *)(((char *)(v6)) + v7 * 192 + 16);
        if (v8 == 0x1ffff) goto continue_14475c6b8;
        v9 = v8 & 0x1ffff;
        v10 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v5->f0x30_32) != 0) goto continue_14475c6b8;
        if ((v10 & 0x7fe0000) != (v8 & 0xfffe0000)) goto continue_14475c6b8;
        v11 = (void *)v5->f0x0_64;
        if (v11 == NULL) goto continue_14475c6b8;
        v12 = ((char *)(v11)) + v9 * v5->f0x8_32;
        if (v12 == a1) goto continue_14475c6b8;
        v13 = *(uint32_u *)(((char *)(v12)) + 156);
        v14 = (struct s_14475c5a0_34 *)sub_144da10f0(v13);
        if ((v14->f0x3c3_8 & 0x20) == 0) goto continue_14475c6b8;
        v15 = v14->f0x3b8_32;
        if (v15 < 1) goto continue_14475c6b8;
        v16 = 0;
        do {
            if ((uint32_t)*(uint16_u *)(((char *)((void *)v14)) + (v16 << 2) + 850) << 16 != 0x9d0000) goto continue_14475c69c;
            v17 = ((uint64_t)(sub_140a88ac0(v13, 0)));
            if (v17 != v4->f0x898_64) break;
            return ((uint64_t)v4 & 0xffffffffffffff00) | 1;
        continue_14475c69c:
            v16 = v16 + 1;
        } while ((uint64_t)v15 != v16);
    continue_14475c6b8:
        v7 = v7 + 1;
    } while (v7 != 20);
    return 0;
}
