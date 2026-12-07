#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14488f1e0.h"
#include "americas/src/sub_story/game/camera/camera_1401881b0.h"
#include "americas/src/sub_story/game/script/script_140194660.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140347ca0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413ef620.h"
#include "americas/src/sub_story/game/audio/audio_142a99240.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int32_t sub_14488f1e0(struct s_14488f1e0_0 *a1, void *a2)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_14488f1e0_32 *v2;
    struct s_14488f1e0_33 *v3;
    float v4, v7, v9, v11, v13;
    uint128_t v5, v8, v12;
    int32_t v6;
    uint64_t v10;
    uint64_t local_70;
    uint64_t local_68;
    uint8_t local_5c[4];
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    *(uint32_u *)a2 = 0xbf800000;
    sub_140347fd0(&local_68, (void *)a1 + 320);
    v1 = (rbx & 0xffffffffffffff00) | 1;
    if (a1->f0x134_32 == 0) {
        sub_1402c59f0(local_68);
        return v1;
    }
    v2 = *(ptr_u *)a1->f0x138_64;
    if (v2 == NULL) {
        sub_1402c59f0(local_68);
        return v1;
    }
    v3 = (struct s_14488f1e0_33 *)v2->f0xa0_64;
    if (v3 == NULL) {
        v4 = v2->f0x40_f32;
        ((void (*)(FD_ANYARGS))sub_1413f0630)(v2,   &v5);
        sub_145100c20(v2->f0x48_64, &local_70);
        *(float_u *)a2 = as_f32((uint32_t)v5) + (float)*(double_u *)(local_70 + 40) + v4;
    } else {
        if (v3->f0x19c_32 != 7 || (v3->f0x218_8 & 0x30) != 16) {
            v1 = 0;
            sub_1402c59f0(local_68);
            return v1;
        }
        local_4c = 0;
        local_50 = 0;
        local_54 = 0;
        local_58 = 0;
        sub_142a9dcf0(v3, &local_4c, &local_50, &local_54, &local_58, local_5c, 0);
        v6 = local_58;
        if ((int32_t)(local_54 | v6) < 0) {
            v7 = v2->f0x40_f32;
            ((void (*)(FD_ANYARGS))sub_1413f0630)(v2,   &v8);
            sub_145100c20(v2->f0x48_64, &local_70);
            v9 = as_f32((uint32_t)v8) + (float)*(double_u *)(local_70 + 40) + v7;
            v10 = (uint64_t)&local_54;
        } else {
            v11 = (float)v6;
            ((void (*)(FD_ANYARGS))sub_1413f0630)(v2,   &v12);
            v13 = f32_fma(v11, 0.001f, as_f32((uint32_t)v12));
            sub_145100c20(v2->f0x48_64, &local_70);
            v9 = v13 + (float)*(double_u *)(local_70 + 40) - *(float_u *)(v2->f0x8_64 + 80);
            v10 = (uint64_t)&local_70;
        }
        *(float_u *)a2 = v9;
        v1 = (v10 & 0xffffffffffffff00) | 1;
    }
    sub_1402c59f0(local_68);
    return v1;
}
