#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140fb88f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_140084350.h"
#include "americas/src/sub_story/game/audio/audio_140084d70.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/peds/peds_140392690.h"
#include "americas/src/sub_story/game/peds/peds_1403927e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408b8b10.h"
#include "americas/src/sub_story/game/animation/animation_1418e5320.h"
#include "americas/src/sub_story/game/physics/physics_1420b1da0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47310.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

int32_t sub_140fb88f0(struct s_140fb88f0_0 *a1, struct s_140fb88f0_1 *a2, uint64_t a3, void *a4, uint64_t a5, uint16_t a6)
{
    uint64_t v1, v2, v6, v9, v11, v17, v19, v20, v22;
    uint32_t v3, v10, v12, v13, v14, v18, v21;
    struct s_144edb730_0 *v4;
    struct s_140fb88f0_32 *v5;
    float v7;
    uint16_t v8;
    struct s_1420b1da0_0 *v15;
    void *v16;
    uint128_t local_168;
    uint64_t local_150;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[16];
    uint8_t local_108[176];

    v1 = a5;
    local_150 = a3;
    sub_140084350(a1, a2, &local_150);
    v2 = local_150;
    sub_140084d70(&local_168, a1, a2, v2, v1);
    if (a2->f0x30_8 == 3) {
        if (a1->f0x30_8 != 3) {
            if ((uint8_t)sub_1403927e0(a2) != 0) {
                return 0;
            }
        } else {
            v3 = a1->f0x9c_32;
            v4 = (struct s_144edb730_0 *)sub_144fa1860(v3);
            v5 = (struct s_140fb88f0_32 *)sub_144dd1230(v3);
            if (v5 == NULL) {
                v6 = sub_144ef6280(a2->f0x9c_32);
            } else {
                v7 = v5->f0x44_f32;
                v6 = sub_144ef6280(a2->f0x9c_32);
                if (!f32_lessgreater(v7, 1.0f)) {
                    if (!f32_unordered(v7, 1.0f)) goto L_b15;
                }
            }
            if (v4 != NULL) {
                if ((uint8_t)sub_144edb730(v4, 27) != 0) goto L_b15;
            }
            if (v6 != 0) {
                if ((*(uint8_t *)(v6 + 116) & 1) != 0 || (*(uint8_t *)(v6 + 256) & 1) != 0) goto L_b15;
            }
            if ((uint8_t)sub_140392690(a1, a2) == 0) {
                return 0;
            }
        }
    }
L_b15:
    v8 = a6;
    *(ptr_u *)&local_118[8] = local_108;
    *(uint64_u *)local_118 = 22;
    sub_1408b8b10(a1, a2, v2, local_118);
    v9 = *(uint64_u *)&local_118[8];
    v10 = *(uint32_u *)&local_118[4];
    local_128 = local_168;
    v11 = sub_1418e53e0(a1, &local_128, v2, v8, a4, v1, v9, v10, a2);
    v12 = v11;
    if ((uint8_t)v11 == 0 && a1->f0x30_8 == 3) {
        if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
            if (a2->f0x30_8 != 3) {
                v13 = v8;
            } else {
                v14 = a2->f0x9c_32;
                v15 = (struct s_1420b1da0_0 *)sub_144fa0d70(v14);
                if (v15 == NULL) {
                    v16 = (void *)sub_144fa1030(v14);
                    v13 = a6;
                    if (v16 == NULL) goto L_b26;
                    sub_145225c60(v16, &local_168, 19);
                } else {
                    sub_1420b1da0(v15, &local_168, a1);
                    v13 = a6;
                }
                if (a4 != NULL) {
                    sub_145224f50(a4);
                }
                v17 = *(uint64_u *)&local_118[8];
                v18 = *(uint32_u *)&local_118[4];
                local_138 = local_168;
                v12 = (uint32_t)sub_1418e53e0(a1, &local_138, v2, v13, a4, v1, v17, v18, a2);
            }
        L_b26:
            if (((uint32_t)v2 & 0x80000008) == 0x80000000 && (uint8_t)v12 == 0) {
                if ((uint8_t)sub_144f47310(a1->f0x9c_32, 0) != 0) {
                    v19 = (v2 & 0xfffffffe7ffffff7) | 0x100000000;
                    if (a4 != NULL) {
                        ((void (*)(FD_ANYARGS))sub_145224f50)(a4, 0);
                    }
                    v20 = *(uint64_u *)&local_118[8];
                    v21 = *(uint32_u *)&local_118[4];
                    local_148 = local_168;
                    v12 = (uint32_t)sub_1418e53e0(a1, &local_148, v19, v13, a4, v1, v20, v21, a2);
                }
            }
        }
    }
    *(uint32_u *)&local_118[4] = 0;
    v22 = *(uint64_u *)&local_118[8];
    if ((uint64_t)local_108 != v22 && v22 != 0) {
        sub_144d9c130(v22);
    }
    return v12;
}
