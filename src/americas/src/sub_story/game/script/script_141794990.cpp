#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141794990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_140549cd0.h"
#include "americas/src/sub_story/game/frontend/frontend_140590d30.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/peds/peds_140f4a1b0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/task/ai_1452fb8a0.h"

void class_146398d60::sub_141794990()
{
    struct s_141794a60_0 *v1;
    uint128_t v2;
    uint8_t v3, v8, v9, v10;
    uint64_t v4, v6, v7;
    uint32_t v5;
    uint8_t local_39;
    uint128_t local_38;
    uint128_t local_28;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf77)(this)   == 0) {
        return;
    }
    v1 = ((struct s_140001440_32 *)(*(ptr_u *)&g_14ab56e38));
    local_38 = *(uint128_t *)(((char *)((void *)this)) + 0x2ad0);
    if ((uint8_t)sub_141794a60(v1, &local_38) == 0) {
        v2 = local_38;
        local_39 = 0;
        local_28 = v2;
        sub_141794c20(&local_39, &local_28);
        v3 = local_39;
        v4 = sub_144fd53c0();
        if (v3 != 1) {
            v5 = this->f0x2c30_32;
            if ((uint32_t)sub_144dc06d0(v5, (uint32_t)v4) > 0x240c83ff) {
                return;
            }
            v6 = sub_144fd53c0();
            v7 = sub_144dc06d0(v5, (uint32_t)v6);
            if ((uint32_t)v7 < 0x4e21) {
                return;
            }
            v8 = this->f0x2c21_8;
            if ((v8 & 4) == 0) {
                return;
            }
            v9 = v8 & 0xfb;
            this->f0x2c21_8 = v9;
            return;
        }
    } else {
        v4 = sub_144fd53c0();
    }
    this->f0x2c30_32 = v4;
    v10 = this->f0x2c21_8;
    if ((v10 & 4) == 0) {
        v9 = v10 | 4;
        this->f0x2c21_8 = v9;
    }
    return;
}

int32_t sub_141794a60(struct s_141794a60_0 *a1, void *a2)
{
    uint64_t rbx;
    void *v1;
    uint32_t v2;
    struct s_141794a60_32 *v3;
    uint128_t v4, v5, v6, v10, v11, v12, v13, v14, v16, v17, v19;
    struct s_141794a60_33 *v7;
    struct s_141794a60_34 *v8;
    struct s_141794a60_35 *v9;
    float v15, v18;
    uint8_t v20;
    uint64_t v21;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    if (a1 == NULL) {
        return 0;
    }
    v1 = ((char *)((void *)a1)) + 112;
    local_88 = *(uint128_t *)v1;
    sub_144dc3790(&local_88, &local_a8);
    v2 = a1->f0x9c_32;
    v3 = (struct s_141794a60_32 *)sub_144da6540(v2);
    if (v3 != NULL) {
        v4 = v_fsub32x4(*(uint128_t *)a2, local_a8);
        v5 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
        v6 = v_fadd32x4(v_shuffle32x4(v5, v5, 0, 2, 4, 6), v_shuffle32x4(v5, v5, 1, 3, 5, 7));
        if (6400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7)))) {
            v7 = (struct s_141794a60_33 *)v3->f0x1078_64;
            if (v7 != NULL) {
                if ((uint8_t)sub_140590f90(v7->f0x148_32) != 0) {
                    return (rbx & 0xffffffffffffff00) | 1;
                }
            }
        }
    }
    v8 = (struct s_141794a60_34 *)sub_144f68b80(v2);
    if (v8 == NULL) {
        return 0;
    }
    v9 = (struct s_141794a60_35 *)sub_1452fb8a0(v8->f0x56f0_32, 0);
    if (v9 == NULL) {
        return 0;
    }
    v10 = *(uint128_t *)(((char *)((void *)v9)) + 0x2ad0);
    v11 = v_fsub32x4(*(uint128_t *)a2, v10);
    local_98 = *(uint128_t *)v1;
    v12 = v_fmul32x4(v11, v11);
    sub_144dc3790(&local_98, &local_78);
    v13 = local_78;
    ((void (*)(FD_ANYARGS))sub_140f4bc40)(v9,   &v14);
    v15 = as_f32((uint32_t)v14) * as_f32((uint32_t)v14);
    ((void (*)(FD_ANYARGS))sub_140f4bc40)(v9,   &v16);
    if (!(v15 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))))) {
        return 0;
    }
    v17 = v_fsub32x4(v13, v10);
    v18 = as_f32((uint32_t)v16) + 20.0f;
    v19 = v_fmul32x4(v17, v17);
    if (!(v18 * v18 > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7))))) {
        return 0;
    }
    if ((uint32_t)sub_144dc06c0(v9->f0x2c48_32) > 0xc34f) {
        v20 = 0;
    } else {
        v21 = sub_140363a10(((struct class_146399310 *)(v9)));
        v20 = (uint8_t)v21 ^ 1;
    }
    return (uint32_t)((v9->f0xb22c_32 == 1) | v20);
}

void sub_141794c20(void *a1, void *a2)
{
    struct s_141794c20_32 *v1;
    uint32_t v2, v6, v7, v8, v9, v13;
    void *v3, *v5, *v10;
    uint128_t v4, v11, v12;

    v1 = ((struct s_1401338a0_32 *)(*(ptr_u *)&g_14a02ceb8));
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x0_64;
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint128_t *)a2;
    v5 = (void *)v1->f0x28_64;
    v6 = v1->f0x30_32;
    v7 = v1->f0x8_32;
    v8 = 0;
    do {
        v9 = v8 & 0x1ffff;
        if ((~*(uint32_u *)(((char *)(v5)) + ((uint64_t)v9 << 2)) & v6) != 0) goto continue_141794c99;
        v10 = ((char *)(v3)) + v9 * v7;
        if (*(uint32_u *)(((char *)(v10)) + 0x2b58) != 1) goto continue_141794c99;
        if ((*(uint8_t *)(((char *)(v10)) + 0xb242) & 1) != 0 && (v11 = v_fsub32x4(v4, *(uint128_u *)(((char *)(v10)) + 0x2ad0)), v12 = v_fmul32x4(v11, v11), !(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v12, v12, 0, 2, 4, 6), v_shuffle32x4(v12, v12, 1, 3, 5, 7))) > 8100.0f))) {
            *(uint8_t *)a1 = 1;
            break;
        }
    continue_141794c99:
        v13 = v8 + 1;
        v8 = v13;
    } while (v2 != v8);
    return;
}
