#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1414508e0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/script/script_1401936f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/renderer/renderer_14039dc10.h"
#include "americas/src/sub_story/game/task/ai_1406260f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141209310.h"
#include "americas/src/sub_story/game/audio/audio_1412a5230.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/audio/audio_144e62f00.h"
#include "americas/src/sub_story/game/audio/audio_144eb0a10.h"
#include "americas/src/sub_story/game/audio/audio_144ee9db0.h"
#include "americas/src/sub_story/game/script/script_144f62370.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/physics/physics_144fb2690.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_1463d21c0::vf26()
{
    uint64_t rdi;
    uint32_t v1;
    struct s_1414508e0_32 *v2;
    void *v3, *v4, *v26;
    uint8_t v5;
    struct s_1414508e0_34 *v6;
    struct s_1414508e0_35 *v7;
    struct s_144f62a80_2 *v8;
    uint128_t v9, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v23, v24, v27;
    struct s_1414508e0_39 *v10;
    struct s_1414508e0_40 *v22;
    uint64_t v25;
    uint128_t local_3bf8;
    uint8_t local_3be8[48];
    uint64_t local_3ba8;
    uint8_t local_3b98[15144];

    __chkstk();
    if (this->f0x90_64 == 0) {
        v1 = (rdi & 0xffffffffffffff00) | 1;
    } else if (((uint8_t (*)(FD_ANYARGS))this->vt->vf28)(this)   == 0) {
        v1 = 0;
    } else {
        v2 = (struct s_1414508e0_32 *)this->f0x90_64;
        if ((v2->f0x850_8 & 0x10) != 0) {
            v1 = ((uint64_t)this & 0xffffffffffffff00) | v2->f0x8f0_8;
        } else {
            v3 = ((char *)((void *)v2)) + 2096;
            sub_140004b40(((struct s_140004b40_0 *)(v3)));
            if ((v2->f0x850_8 & 0x10) != 0) {
                v1 = ((uint64_t)this & 0xffffffffffffff00) | v2->f0x8f0_8;
                sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
                return v1;
            }
            v2->f0x8f0_8 = 0;
            v4 = *(ptr_u *)(this->f0xe0_64 + 16);
            v5 = *(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_149fee6b8 + 192);
            if (v5 == 255) {
                v6 = NULL;
            } else {
                v6 = ((struct class_146560330 *)(*(ptr_u *)(((char *)(v4)) + ((uint64_t)v5 << 3) + 16)));
            }
            if ((uint32_t)sub_144fb2690(v6, 0, 0x1fbfb701) != 0) {
                v2->f0x8f0_8 = 1;
                if (*(uint32_u *)(this->f0x90_64 + 2304) != 0) {
                    v7 = (struct s_1414508e0_35 *)sub_144e62f00(v4);
                    if (v7->f0x156_8 != 1) {
                        v8 = (struct s_144f62a80_2 *)sub_144eb0a10(v6->f0x20_32, ((void *)(v6->f0x28_64)), 0x1fbfb701, 0);
                        ((struct class_146699e40 *)((struct class_146699e40 *)&local_3ba8))->ctor_2(((struct class_146696f80 *)(this->f0xe0_64)), v8, (uint64_t)(0));
                        VCALL(&local_3ba8, 22)(&local_3ba8, &local_3bf8);
                        if (*(uint8_t *)(sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b98[15136] + 8)))) + 123) != 1) {
                            v9 = local_3bf8;
                        } else {
                            v10 = (struct s_1414508e0_39 *)sub_144f62370(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)&local_3b98[15136] + 8))));
                            v11 = v10->f0x40_32;
                            v12 = v10->f0x44_32;
                            v13 = v10->f0x48_32;
                            VCALL(&local_3ba8, 17)(&local_3ba8, local_3be8);
                            v14 = *(uint128_t *)local_3be8;
                            v15 = *(uint128_t *)&local_3be8[32];
                            v16 = *(uint128_t *)&local_3be8[16];
                            v17 = v_shuffle32x4(v14, v15, 0, 4, 1, 5);
                            v18 = v_shuffle32x4(v16, 0, 0, 4, 1, 5);
                            v9 = v_fadd32x4(v_fmuladd32x4(v_fneg32x4(v_shuffle32x4(v13, v13, 0, 0, 0, 0)), v_shuffle32x4(v_shuffle32x4(v14, v15, 2, 6, 3, 7), v_shuffle32x4(v16, 0, 2, 6, 3, 7), 0, 4, 1, 5), v_fneg32x4(v_fmuladd32x4(v_shuffle32x4(v12, v12, 0, 0, 0, 0), v_shuffle32x4(v17, v18, 2, 6, 3, 7), v_fmul32x4(v_shuffle32x4(v17, v18, 0, 4, 1, 5), v_shuffle32x4(v11, v11, 0, 0, 0, 0))))), local_3bf8);
                        }
                        v19 = v_shuffle32x4(v_fmul32x4(v9, v9), 0, 0, 1, 2, 7);
                        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                        sub_1412a5230(((struct class_146699e40 *)(&local_3ba8)), local_3be8);
                        v21 = *(uint128_t *)local_3be8;
                        v22 = ((struct s_14019c3e0_33 *)(*(ptr_u *)this->f0xe0_64));
                        v23 = v_shuffle32x4(v_fmul32x4(v21, v21), 0, 0, 1, 2, 7);
                        v24 = v_fadd32x4(v_shuffle32x4(v23, v23, 0, 2, 4, 6), v_shuffle32x4(v23, v23, 1, 3, 5, 7));
                        v25 = ((uint64_t)(sub_141209310(((void *)(v22->f0x68_64)), v22->f0x78_8)));
                        v26 = (void *)(v25 + ((uint64_t)(((uint8_t (*)(FD_ANYARGS))this->vt->vf30)(this)   ^ 1) << 3));
                        v2->f0x8f0_8 = (uint8_t)(v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7)), (uint128_t)*(uint32_u *)(((char *)(v26)) + 8)) & v_fcmp_olt32x4(v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7)), (uint128_t)*(uint32_u *)(((char *)(v26)) + 12))) & 1;
                        local_3ba8 = (uint64_t)&g_146696f80;
                        sub_144e2aa90(local_3b98);
                    } else {
                        ((__regs_t (*)(FD_ANYARGS))sub_144ee9db0)(v7->f0x20_64,   &v27);
                        v2->f0x8f0_8 = !f32_lessgreater(as_f32((uint32_t)v27), 1.0f) & !f32_unordered(as_f32((uint32_t)v27), 1.0f);
                    }
                }
            }
            v2->f0x850_8 = v2->f0x850_8 | 0x10;
            v1 = ((uint64_t)this & 0xffffffffffffff00) | v2->f0x8f0_8;
            sub_144d9dab0(((struct s_140004b40_0 *)(v3)));
        }
    }
    return v1;
}
