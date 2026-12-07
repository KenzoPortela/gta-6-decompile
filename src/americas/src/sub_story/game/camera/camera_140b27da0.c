#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b27da0.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d21f0.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8a0.h"
#include "americas/src/sub_story/game/task/ai_144d9d8d0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/physics/physics_144f57870.h"
#include "americas/src/sub_story/game/physics/physics_144f578f0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/network/network_1453bdff0.h"

uint64_t sub_140b27da0(struct s_140b27da0_0 *a1)
{
    struct s_140b27da0_32 *v1;
    struct s_140b27da0_33 *v2;
    struct s_140b27da0_35 *v3;
    uint32_t v4, v5, v6, v8, v9, v10, v13, v15, v16, v21, v22;
    void *v7;
    uint64_t v11, v12, v14, v19, v24, v26;
    struct s_140b27da0_36 *v17;
    struct s_140b27da0_37 *v18;
    uint16_t v20;
    bool v23;
    struct s_1453bdff0_0 *v25;
    uint8_t local_95;
    uint32_t local_94;
    uint8_t local_90[8];
    uint32_t local_88;
    uint8_t local_84[12];
    uint8_t local_78[24];
    uint8_t local_5c[4];
    uint128_t local_58;

    v1 = (struct s_140b27da0_32 *)a1->f0x20_64;
    v2 = (struct s_140b27da0_33 *)a1->f0x0_64;
    if (v1->f0x30_8 == 2) {
        if ((uint8_t)sub_1452348f0(2, v1->f0x9c_32) == 0 && (int8_t)v2->f0x85_8 >= 0) {
            return 0;
        }
    }
    v3 = *(ptr_u *)(a1->f0x10_64 + 32);
    if (v3 != NULL) {
        if (v3->f0x4_32 != 0 && (~v1->f0xa4_32 & 0x7ffe) != 0) {
            v4 = v1->f0xa0_32;
            local_94 = v4;
            v5 = v4 >> 16;
            *(uint32_u *)&local_90[4] = v5;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v4, v5) != 0) {
                v6 = v3->f0x0_32;
                v7 = (void *)v3 + 16;
                v8 = v6 << 4;
                if (v8 == 0) {
                    v9 = 0;
                } else {
                    v9 = 0;
                    for (;;) {
                        if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v9 >> 4) * 1808 + (v9 & 0xf)))) break;
                        v10 = v9 + 1;
                        if (v8 == v10) {
                            v9 = v8;
                            break;
                        }
                        v9 = v10;
                    }
                }
                v11 = (uint64_t)(v6 & 0xfffffff) * 1808;
                *(uint64_u *)&local_84[4] = v11;
                v12 = (uint64_t)(v9 >> 4) * 1808 + (v9 & 0xf) * 112;
                if (v12 == v11) {
                    return 0;
                }
                v13 = local_94;
                *(uint64_u *)&local_84[4] = *(uint64_u *)&local_84[4] + 16;
                local_95 = ((v13 < 0xfffc0000) & (uint8_t)((v13 >> 16) & 1)) ^ 1;
                v14 = v12 + 16;
                for (;;) {
                    v15 = *(uint32_u *)(v7 + v14 + 96);
                    v16 = local_94 ^ v15;
                    if ((v16 & 0xfffcffff) == 0) break;
                    if ((((uint16_t)v16 != 0) | local_95) == 0) {
                        v17 = (struct s_140b27da0_36 *)sub_144f57870(local_94);
                        if (v17 != NULL) {
                            v18 = (struct s_140b27da0_37 *)v17->f0xc8_64;
                            if (v18 != NULL) {
                                v19 = v18->f0x20_64;
                                *(uint64_u *)&local_78[16] = v19;
                                if (v19 != 0) {
                                    v20 = *(uint32_u *)&local_90[4];
                                    *(uint32_u *)local_78 = 0xffffffff;
                                    *(uint32_u *)local_90 = 0xffffffff;
                                    sub_144d9d8d0(v20, local_84);
                                    sub_144f578f0(*(uint64_u *)(*(uint64_u *)&local_78[16] + 224), *(uint32_u *)local_84, local_78, local_90, local_5c);
                                    sub_144d9d8a0((uint16_t)(v15 >> 16), &local_88);
                                    v21 = local_88;
                                    if (v21 == *(uint32_u *)local_78 || v21 == *(uint32_u *)local_90) break;
                                }
                            }
                        }
                    }
                    if (v9 == v8) {
                        v22 = v8;
                        goto continue_b28;
                    }
                    v22 = v9 + 1;
                    for (;;) {
                        v23 = v22 == v8;
                        if (v22 >= v8) {
                            if (v23) break;
                        } else if (!sub_overflow_s8(0, *(uint8_t *)(v7 + (uint64_t)(v22 >> 4) * 1808 + (v22 & 0xf)))) goto continue_b28;
                        v22 = v22 + 1;
                    }
                    v22 = v8;
                continue_b28:
                    v14 = (uint64_t)(v22 >> 4) * 1808 + (v22 & 0xf) * 112 + 16;
                    if (v14 == *(uint64_u *)&local_84[4]) {
                        return 0;
                    }
                    v9 = v22;
                }
            }
        }
    }
    ((void (*)(FD_ANYARGS))sub_144edb360)(local_78, v1, v2, 0,   &v24);
    v25 = (struct s_1453bdff0_0 *)a1->f0x38_64;
    if (v25 == NULL) {
        return (v24 & 0xffffffffffffff00) | 1;
    }
    local_58 = *(uint128_t *)local_78;
    v26 = sub_1453bdff0(v25, &local_58);
    return v26;
}
