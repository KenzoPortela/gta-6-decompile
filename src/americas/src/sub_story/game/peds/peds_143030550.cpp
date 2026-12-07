#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143030550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1401e85d0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/streaming/streaming_140312470.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/stats/stats_140a28500.h"
#include "americas/src/sub_story/game/peds/peds_141430800.h"
#include "americas/src/sub_story/game/peds/peds_14185e7c0.h"
#include "americas/src/sub_story/game/peds/peds_1419fefb0.h"
#include "americas/src/sub_story/game/network/network_141dfbd80.h"
#include "americas/src/sub_story/game/peds/peds_141dfbe60.h"
#include "americas/src/sub_story/game/peds/peds_141fa2250.h"
#include "americas/src/sub_story/game/peds/WpnThrow.h"
#include "americas/src/sub_story/game/peds/peds_143030980.h"
#include "americas/src/sub_story/game/peds/peds_143030a30.h"
#include "americas/src/sub_story/game/peds/peds_1440b3320.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ed25d0.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/script/script_145cece90.h"

int32_t sub_143030550(struct s_143030550_0 *a1, struct s_143030550_1 *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint32_t a7, uint8_t a8, uint32_t a9)
{
    struct s_143030550_1 *v1;
    uint32_t v2, v3, v4, v5, v11, v14, v18, v20;
    void *v6;
    uint64_t v7, v8, v17;
    uint8_t v9, v10, v13;
    struct s_143030550_0 *v12, *v22, *v23;
    struct class_1462b03e0 *v15;
    struct s_143030550_36 *v16;
    bool v19;
    struct class_1462b03e0 *v21;
    uint8_t local_1a9;
    uint8_t local_1a8[8];
    uint64_t local_1a0;
    uint8_t local_198[16];
    uint8_t local_188[96];
    uint8_t local_128[32];

    local_1a0 = (uint64_t)a3;
    *(uint64_u *)&local_188[16] = 0;
    *(uint64_u *)&local_188[24] = 0x3f80000000000000;
    *(uint128_t *)&local_188[32] = 0;
    *(uint16_u *)&local_188[85] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v1 = a2;
    } else {
        sub_1455db994();
        v1 = (struct s_143030550_1 *)__clobbered_rdx;
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        *(uint32_u *)&local_188[88] = 0;
    }
    v2 = a9;
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | a8;
    v4 = a7;
    v5 = a6;
    v6 = (void *)a5;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v3 = v3;
    }
    *(uint32_u *)local_188 = v4;
    *(uint32_u *)&local_188[80] = v2;
    *(uint128_t *)&local_188[64] = *(uint128_t *)a4;
    *(uint128_t *)&local_188[48] = *(uint128_t *)v6;
    *(uint8_t *)&local_188[84] = (uint8_t)v3 & 1;
    v7 = ((uint64_t)(sub_144de6230(a2->f0x9c_32)));
    *(uint32_u *)&local_188[92] = (((uint32_t)(uint8_t)v3 & 4) >> 1) + 1;
    v8 = sub_1419fefb0(((struct class_1462e68f0 *)(a2)), a1, v5, 1, ((uint64_t)(local_188)));
    if ((uint8_t)v8 == 0) {
        return v8;
    }
    v9 = a1->f0x30_8;
    v10 = a2->f0x30_8;
    v11 = ((uint64_t)a1 & 0xffffffffffffff00) | v10;
    *(uint64_u *)local_1a8 = 0;
    local_1a9 = v9;
    v12 = v9 == 3 ? a1 : NULL;
    if (v9 != 3) {
        v13 = 0;
    } else {
        v14 = a1->f0x9c_32;
        *(uint64_u *)local_1a8 = sub_144ed25d0(v14);
        v13 = (uint8_t)sub_144da28f0(v14);
    }
    if (((uint8_t)v3 & 2) == 0 && (((uint8_t)v3 & 8) != 0 || v7 != (uint64_t)a1)) {
        v15 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        ((struct class_14622b5f0 *)((struct class_14622b5f0 *)local_128))->ctor(a2, ((struct s_1400016d0_33 *)(local_1a0)), a1, (uint8_t)*(uint64_u *)local_1a8, 0);
        v15->vt->vf1(v15, local_128, 0);
        ((struct class_146209880 *)((struct class_146209880 *)local_128))->dtor();
        if (v13 != 0) {
            v16 = (struct s_143030550_36 *)a2->f0x20_64;
            if (v16 == NULL) {
                v17 = 0;
            } else {
                v17 = v16->f0x60_64;
            }
            if (v10 != 3) {
                if (a2->f0x30_8 != 4) goto L_b24;
                sub_142639010(v12, a2, v17);
            } else {
                sub_142639010(v12, a2, v17);
            }
            if (a2->f0x30_8 == 4) {
                sub_140312470(local_128, a2, 0, 0);
                v18 = *(uint32_u *)local_128;
                *(uint64_u *)local_128 = v18;
                if (v18 != 0) {
                    *(uint8_t *)local_198 = 1;
                    sub_140a28730(0x3c7ed8d, local_198, local_128, 0, 0);
                }
                v11 = v11;
            }
        }
    }
L_b24:
    v19 = local_1a9 != 3;
    if (!v19) {
        VCALL(a2, 61)(a2, 0, 0, 0);
        VCALL(a2, 104)(a2);
        v20 = (uint32_t)sub_1401e85d0(a2);
        if (v20 != 0) {
            v21 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
            ((struct class_146232070 *)((struct class_146232070 *)local_128))->ctor(a1, 1, v20, ((uint64_t)(a2)));
            v21->vt->vf1(v21, local_128, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_128))->dtor();
            v11 = v11;
        }
    }
    sub_141430800(a2, 24, 0, 0);
    if (*(uint8_t *)local_1a8 != 0) {
        if ((*(uint8_t *)(((char *)(sub_144f03110(v12->f0x9c_32))) + 110) & 4) != 0) {
            sub_141430800(a2, 17, 1, 0);
        }
    }
    if ((v19 | ((uint8_t)v11 == 3)) == 0) {
        if ((uint8_t)sub_144da28f0(a1->f0x9c_32) != 0) {
            if ((uint8_t)sub_14003eee0(a2->f0x9c_32, a1) == 0) {
                if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0) {
                    v22 = a1;
                } else {
                    v23 = (struct s_143030550_0 *)sub_14185e910(a1);
                    v22 = v23 == NULL ? a1 : v23;
                }
                *(ptr_u *)local_198 = a2;
                *(ptr_u *)local_128 = local_198;
                *(ptr_u *)&local_128[8] = (void *)sub_143030980;
                *(ptr_u *)&local_198[8] = v22;
                *(ptr_u *)&local_128[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_128[24] = (void *)sub_140004380;
                sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_128)));
            }
            sub_1440b3320(a2, a1);
            if (a1->f0x30_8 == 3) {
                sub_145cece90(a2, a1, 0);
            }
        }
    }
    if (a1->f0x30_8 == 2 && a2->f0x30_8 == 3) {
        if ((uint8_t)sub_144e72540(a2->f0x9c_32) == 0) {
            sub_143030a30(a1);
        }
    }
    return v8;
}
