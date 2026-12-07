#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14570d220.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/control/control_1409cfde0.h"
#include "americas/src/sub_story/game/peds/peds_140c182c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/peds/peds_145406fa0.h"

int32_t sub_14570d220(struct s_14570d220_0 *a1, struct s_14570d220_1 *a2, int32_t a3, uint8_t a4)
{
    uint32_t v1, v3, v12, v14, v18, v19, v21, v22, v23;
    struct s_14570d220_32 *v2;
    struct s_14570d220_35 *v4;
    struct s_14570d220_36 *v5;
    struct s_14570d220_37 *v6;
    struct s_14570d220_38 *v7;
    struct s_14570d220_39 *v8;
    struct s_144f3ea40_0 *v9;
    struct s_14570d220_40 *v10;
    struct s_14570d220_41 *v11;
    struct s_14570d220_42 *v13;
    uint64_t v15, v16, v20, v24, v25, v26, v27, v28, v29, v30;
    void *v17;
    uint8_t local_c8[36];
    uint8_t local_a4[16];
    uint8_t local_94[12];
    uint32_t local_88;
    uint32_t local_84;
    uint8_t local_80[40];
    uint8_t local_58[40];

    if (a3 > 1) {
        return 0;
    }
    if (a4 != 0) {
        return 0;
    }
    if ((uint8_t)sub_145406fa0(a1, 0) != 0) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_14570d220_32 *)sub_144ef6110(v1);
    if (v2 == NULL || v2->f0x158_32 - 11 < 0xfffffffe) {
        sub_1409cfde0(&local_84, v1);
        v3 = a2->f0x9c_32;
        sub_1409cfde0(&local_88, v3);
        if (local_84 == 0xbc066b98 || local_88 == 0xbc066b98) {
            return 0;
        }
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) == 0) {
            return 0;
        }
        if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a2->f0x20_64 + 612)) == 0) {
            return 0;
        }
        v4 = (struct s_14570d220_35 *)sub_144e23bb0(v1);
        if (v4 != NULL && (v4->f0x10_8 & 1) != 0) {
            return 0;
        }
        v5 = (struct s_14570d220_36 *)sub_144e23bb0(v3);
        if (v5 != NULL && (v5->f0x10_8 & 1) != 0) {
            return 0;
        }
        v6 = (struct s_14570d220_37 *)sub_1450f21c0(v1);
        if (v6 != NULL) {
            if ((uint8_t)sub_144ead4e0(v6->f0x8_64, v6->f0x28_64) != 0) {
                return 0;
            }
        }
        v7 = (struct s_14570d220_38 *)sub_1450f21c0(v3);
        if (v7 != NULL) {
            if ((uint8_t)sub_144ead4e0(v7->f0x8_64, v7->f0x28_64) != 0) {
                return 0;
            }
        }
        v8 = (struct s_14570d220_39 *)sub_144da10f0(v1);
        if (v8 == NULL) {
            v9 = NULL;
        } else {
            v9 = (struct s_144f3ea40_0 *)v8->f0x650_64;
            if (sub_144f3ea40(v9, 361) != 0) {
                return 0;
            }
            if (sub_144f3ea40(v9, 137) != 0) {
                return 0;
            }
            if (sub_144f3ea40(v9, 207) != 0) {
                return 0;
            }
            if (sub_144f3ea40(v9, 142) != 0) {
                return 0;
            }
        }
        v10 = (struct s_14570d220_40 *)sub_144da10f0(v3);
        if (v10 != NULL) {
            v9 = (struct s_144f3ea40_0 *)v10->f0x650_64;
            if (sub_144f3ea40(v9, 361) != 0) {
                return 0;
            }
            if (sub_144f3ea40(v9, 137) != 0) {
                return 0;
            }
            if (sub_144f3ea40(v9, 207) != 0) {
                return 0;
            }
            if (sub_144f3ea40(v9, 142) != 0) {
                return 0;
            }
        }
        v11 = (struct s_14570d220_41 *)sub_144e59150(v1);
        v12 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
        if (v11 == NULL) {
            return v12;
        }
        v13 = (struct s_14570d220_42 *)sub_144e59150(v3);
        if (v13 == NULL) {
            return v12;
        }
        sub_140c182c0(local_c8);
        if (((v11->f0x2b_8 ^ v13->f0x2b_8) & 8) == 0) {
            v14 = *(uint32_u *)local_a4;
            if (v14 != *(uint32_u *)&local_c8[32]) {
                v15 = v14;
                v16 = (uint64_t)local_a4;
                v17 = *(ptr_u *)&local_a4[4];
            } else {
                v18 = (v14 > 1 ? v14 >> 1 : 1) + v14;
                v17 = (void *)sub_144d9c140(4, (uint64_t)v18 << 2);
                v19 = *(uint32_u *)local_a4;
                if (v19 != 0) {
                    memcpy(v17, *(uint64_u *)&local_a4[4], (uint64_t)v19 << 2);
                }
                v20 = *(uint64_u *)&local_a4[4];
                if (v20 != 0) {
                    sub_144d9c130(v20);
                }
                *(ptr_u *)&local_a4[4] = v17;
                *(uint32_u *)&local_c8[32] = v18;
                v15 = *(uint32_u *)local_a4;
                v16 = (uint64_t)local_a4;
            }
        } else {
            v21 = *(uint32_u *)local_94;
            if (v21 != *(uint32_u *)&local_a4[12]) {
                v15 = v21;
                v16 = (uint64_t)local_94;
                v17 = *(ptr_u *)&local_94[4];
            } else {
                v22 = (v21 > 1 ? v21 >> 1 : 1) + v21;
                v17 = (void *)sub_144d9c140(4, (uint64_t)v22 << 2);
                v23 = *(uint32_u *)local_94;
                if (v23 != 0) {
                    memcpy(v17, *(uint64_u *)&local_94[4], (uint64_t)v23 << 2);
                }
                v24 = *(uint64_u *)&local_94[4];
                if (v24 != 0) {
                    sub_144d9c130(v24);
                }
                *(ptr_u *)&local_94[4] = v17;
                *(uint32_u *)&local_a4[12] = v22;
                v15 = *(uint32_u *)local_94;
                v16 = (uint64_t)local_94;
            }
        }
        *(uint32_u *)v16 = v15 + 1;
        *(uint32_u *)(v17 + ((uint64_t)(uint32_t)v15 << 2)) = 0x94f5da6b;
        sub_144ef63d0(local_58, v11);
        if ((uint8_t)sub_140081f60(local_c8, local_58) != 0) {
            sub_144ef63d0(local_80, v13);
            if ((uint8_t)sub_140081f60(local_c8, local_80) != 0) {
                *(uint32_u *)local_94 = 0;
                v25 = *(uint64_u *)&local_94[4];
                if (v25 != 0) {
                    sub_144d9c130(v25);
                }
                *(uint32_u *)&local_a4[12] = 0;
                *(uint64_u *)&local_94[4] = 0;
                *(uint32_u *)local_a4 = 0;
                v26 = *(uint64_u *)&local_a4[4];
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                *(uint32_u *)&local_c8[32] = 0;
                *(uint64_u *)&local_a4[4] = 0;
                *(uint32_u *)&local_c8[20] = 0;
                v27 = *(uint64_u *)&local_c8[24];
                if (v27 == 0) {
                    return v12;
                }
                sub_144d9c130(v27);
                return v12;
            }
        }
        *(uint32_u *)local_94 = 0;
        v28 = *(uint64_u *)&local_94[4];
        if (v28 != 0) {
            sub_144d9c130(v28);
        }
        *(uint32_u *)&local_a4[12] = 0;
        *(uint64_u *)&local_94[4] = 0;
        *(uint32_u *)local_a4 = 0;
        v29 = *(uint64_u *)&local_a4[4];
        if (v29 != 0) {
            sub_144d9c130(v29);
        }
        *(uint32_u *)&local_c8[32] = 0;
        *(uint64_u *)&local_a4[4] = 0;
        *(uint32_u *)&local_c8[20] = 0;
        v30 = *(uint64_u *)&local_c8[24];
        if (v30 != 0) {
            sub_144d9c130(v30);
        }
    }
    return 0;
}
