#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1416a4760.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6c90.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b6ce0.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/script/script_1416a4a50.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/peds/peds_14526a080.h"

void sub_1416a4760(struct class_1463b0070 *a1)
{
    struct s_1416a4760_32 *v1;
    struct s_140072980_0 *v2;
    struct s_1416a4760_33 *v3, *v4;
    uint32_t v5, v6, v7, v8, v15, v23;
    struct s_142f7b110_1 *v9;
    uint128_t v10, v14, v20;
    float v11, v12, v13, v17, v18, v19;
    struct s_142f7b110_1 *v16;
    struct s_1416a4760_34 *v21;
    uint64_t v22, v25;
    struct s_1417785e0_1 *v24;
    struct s_142f7b110_1 *v26;
    struct s_142f7b110_1 *v27;
    uint32_t local_3c;

    if ((a1->f0x138_8 & 8) == 0) {
        return;
    }
    v1 = (struct s_1416a4760_32 *)sub_1416a4a50(a1);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0x30_8 != 2) {
        return;
    }
    v2 = (struct s_140072980_0 *)sub_144f1bf10(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_1416a4760_33 *)a1->f0x10_64;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = v3->f0x30_8 == 3 ? v3 : NULL;
    }
    v5 = a1->f0xb28_32;
    v6 = a1->f0xb30_32;
    if ((v5 | v6) != 0) {
        if (v5 == 0) {
            v7 = v6;
        } else {
            v8 = v5 + 600;
            v9 = (struct s_142f7b110_1 *)((uint64_t (*)(FD_ANYARGS))sub_140072980)(v2, a1->f0xb10_32,   &v10);
            if (v9 != NULL) {
                v11 = (float)(int64_t)(uint64_t)v8;
                v12 = (float)(int64_t)(uint64_t)a1->f0xb28_32;
                v13 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40;
                ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(3, v_select32x4(insert128(v10, (uint32_t)-(int32_t)(v11 <= v13), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(__clobbered_xmm2, (uint32_t)-(int32_t)(v13 <= v12), 0, 32) & insert128(__clobbered_xmm2, as_u32((v13 - v12) / (v11 - v12)), 0, 32)),   &v14);
                sub_142f7b110(v1, v9, a1->f0xb24_8, a1->f0xb10_32, (uint32_t)v14, 0, v4);
            }
            if ((uint8_t)sub_144db7770(v8) != 0) {
                a1->f0xb28_32 = 0;
            }
            v7 = a1->f0xb30_32;
        }
        if (v7 == 0) {
            return;
        }
        v15 = v7 + 600;
        v16 = (struct s_142f7b110_1 *)sub_1400729e0(v2, a1->f0xb10_32);
        if (v16 != NULL) {
            v17 = (float)(int64_t)(uint64_t)v15;
            v18 = (float)(int64_t)(uint64_t)a1->f0xb30_32;
            v19 = (float)(int64_t)(uint64_t)*(uint32_u *)&g_14abbef40;
            ((uint64_t (*)(FD_ANYARGS))sub_14526a080)(3, v_select32x4(insert128(__clobbered_xmm5, (uint32_t)-(int32_t)(v17 <= v19), 0, 32), u128(0x3f8000003f800000, 0x3f8000003f800000), ~insert128(__clobbered_xmm5, (uint32_t)-(int32_t)(v19 <= v18), 0, 32) & insert128(__clobbered_xmm5, as_u32((v19 - v18) / (v17 - v18)), 0, 32)),   &v20);
            sub_142f7b110(v1, v16, a1->f0xb2c_8, a1->f0xb10_32, (uint32_t)v20, 0, v4);
        }
        if ((uint8_t)sub_144db7770(v15) != 0) {
            a1->f0xb30_32 = 0;
        }
    } else {
        v21 = *(ptr_u *)&g_14ab7f650;
        sub_1407b6ce0(v21->f0x178_64, v21->f0x180_16, &local_3c, 0x89d6e1, v1);
        if (local_3c == 0) {
            return;
        }
        v22 = a1->f0x158_64;
        v23 = a1->f0x3a4_32;
        v24 = (struct s_1417785e0_1 *)sub_141778eb0(v22, v23);
        v25 = sub_1417785e0(sub_141778f20(v22, v23), v24);
        if ((uint32_t)(v25 - 1) > 3 && (uint32_t)v25 != 10) {
            return;
        }
        v26 = (struct s_142f7b110_1 *)sub_140072980(v2, a1->f0xb10_32);
        if (v26 != NULL) {
            sub_142f7b110(v1, v26, 1, a1->f0xb10_32, 0x3f800000, 1, v4);
        }
        v27 = (struct s_142f7b110_1 *)sub_1400729e0(v2, a1->f0xb10_32);
        if (v27 != NULL) {
            sub_142f7b110(v1, v27, 1, a1->f0xb10_32, 0x3f800000, 1, v4);
        }
    }
    return;
}
