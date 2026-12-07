#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411d4790.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/network/network_140d64c60.h"
#include "americas/src/sub_story/game/network/network_142f4e0f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6ee0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad1b0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd4c0.h"

void sub_1411d4790(struct class_146399310 *a1)
{
    if ((uint8_t)sub_1411d47d0(a1) != 0) {
        sub_142f4e680(a1);
        sub_142f4e6e0(a1);
        sub_142f4e8a0(a1); return;
    }
    return;
}

int8_t sub_1411d47d0(struct class_146399310 *a1)
{
    uint8_t v1;
    uint64_t v2, v3, v4;
    void *v5;
    struct s_144efaf60_0 *v6;
    uint128_t v7, v8, v9, v10;
    uint128_t local_48;
    uint128_t local_38;

    if (!(0.0f >= a1->f0xacc0_f32)) {
        if ((a1->f0xaca8_8 & 1) == 0) {
            v1 = 0;
        } else {
            v2 = sub_144fd53c0();
            if ((uint32_t)sub_144dc06d0(a1->f0xb180_32, (uint32_t)v2) > 0x240c83ff) {
                v1 = 0;
            } else if ((uint8_t)sub_1451ad1b0(a1) != 0) {
                v1 = 0;
            } else if (((uint8_t (*)(FD_ANYARGS))a1->vt->vf16)(a1)   != 0) {
                v1 = 0;
            } else {
                v3 = sub_1452dd4c0(a1->f0xb1b4_32, a1->f0xb1b8_32);
                v4 = a1->f0xb240_64;
                if ((((uint8_t)(v4 >> 16) | (uint8_t)v3) & !((v4 >> 38) & 1)) != 0) {
                    v1 = 0;
                } else {
                    v5 = (void *)sub_1451ad2b0(a1->f0x2a78_32);
                    v6 = (struct s_144efaf60_0 *)a1->vt->vf47(a1);
                    if (((v6 == NULL) | (v5 == NULL)) != 0) {
                        return (a1->f0xb26f_8 & 2) == 0;
                    }
                    v6 = (struct s_144efaf60_0 *)sub_144efaf60(v6, v5);
                    if (v6 != NULL) {
                        if (10.0f >= a1->f0xacc0_f32) {
                            v7 = *(uint128_t *)((void *)v6 + 16);
                            local_48 = *(uint128_t *)(v5 + 112);
                            sub_144dc3790(&local_48, &local_38);
                            v8 = v_fsub32x4(v7, local_38);
                            v9 = v_shuffle32x4(v_fmul32x4(v8, v8), 0, 0, 1, 2, 7);
                            v10 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
                            if (25.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v10, v10, 0, 2, 4, 6), v_shuffle32x4(v10, v10, 1, 3, 5, 7)))) {
                                return 0;
                            }
                        }
                    }
                    v1 = (a1->f0xb26f_8 & 2) == 0;
                }
            }
        }
    } else {
        v1 = 0;
    }
    return v1;
}
