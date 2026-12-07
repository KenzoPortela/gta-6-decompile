#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f03d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/streaming/streaming_1410f0560.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/peds/peds_1451b9cb0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"

int32_t class_1466d7820::vf28()
{
    struct s_1410f03d0_32 *v1;
    uint64_t v2;
    struct s_1410f03d0_34 *v3;
    struct s_1410f03d0_35 *v4;
    uint32_t v5, v7, v8;
    struct s_140e23c50_0 *v6;
    float v9;
    uint8_t local_38[16];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    if (sub_140913aa0(this) == 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(this)), 4);
    } else {
        v1 = (struct s_1410f03d0_32 *)this->f0x10_64;
        v2 = sub_144fa1860(v1->f0x9c_32) + 3672;
        *(uint8_t *)v2 = *(uint8_t *)v2 & 0xcf;
        v3 = (struct s_1410f03d0_34 *)sub_144dd79f0(v1->f0x9c_32);
        if (v3 != NULL) {
            v4 = (struct s_1410f03d0_35 *)v3->f0x11e8_64;
            sub_1451ba480(((struct class_1463ca1c0 *)(this)), ((uint64_t)(uint8_t)sub_140901d30(v3->f0x80_32, v1, ((struct s_140280e60_34 *)(v4))) << 1) + 2);
            if ((uint32_t)sub_144dc06c0(v3->f0x1614_32) < 100) {
                v5 = v3->f0x10_32;
                if (((uint8_t)v5 & 0x10) != 0) {
                    v6 = (struct s_140e23c50_0 *)sub_144d9f7c0(v1->f0x9c_32);
                    if (v6 == NULL) {
                        v7 = v5;
                    } else {
                        v8 = v4->f0x28bc_32;
                        if (v8 != 0) {
                            if (v8 == 5) {
                                v9 = v4->f0x28b0_f32;
                                if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9)) goto L_b15;
                            } else {
                                v9 = v4->f0x28b0_f32;
                            }
                            *(float_u *)local_38 = v9;
                            *(uint32_u *)&local_38[4] = v4->f0x28b4_32;
                            *(uint32_u *)&local_38[8] = v4->f0x28b8_32;
                            *(uint32_u *)&local_38[12] = v8;
                            goto L_b11;
                        }
                    L_b15:
                        *(uint64_u *)&local_38[8] = 2;
                        *(uint64_u *)local_38 = 0x3f000000bf800000;
                    L_b11:
                        sub_140e232d0(v6, 0xd827c3db, 4, 0.0, 0, 0, ((uint64_t)(local_38)));
                        v7 = v3->f0x10_32;
                    }
                    v3->f0x10_32 = v7 & 0xffffffef;
                }
            }
        }
        sub_1410f0560(this, v1);
    }
    sub_144ecf9b0();
    return 0;
}
