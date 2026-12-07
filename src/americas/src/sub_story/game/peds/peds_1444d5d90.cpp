#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1444d5d90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/streaming/streaming_1403c84d0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_1409c7a60.h"
#include "americas/src/sub_story/game/camera/camera_1410bee90.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/task/ai_14152e0c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14194a1d0.h"
#include "americas/src/sub_story/game/script/script_1419cdaa0.h"
#include "americas/src/sub_story/game/camera/camera_142f791f0.h"
#include "americas/src/sub_story/game/camera/camera_145071840.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/streaming/streaming_145bee080.h"

void *sub_1444d5d90(void *a1, struct s_1444d5d90_1 *a2)
{
    uint128_t v1, v6;
    uint32_t v2, v4, v8, v9, v10, v13, v14, v16, v22;
    struct s_14546b690_1 *v3;
    struct s_1444d5d90_34 *v5;
    struct s_142f79de0_2 *v7;
    uint64_t v11, v17, v18, v19, v20, v23;
    struct s_1444d5d90_35 *v12;
    struct s_1444d5d90_36 *v15;
    bool v21;
    void *v24, *v25;
    float v26;
    uint8_t local_88[16];
    uint8_t local_78[16];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint128_u *)a1;
    v2 = a2->f0x0_32;
    if (v1 == 0) {
        v3 = NULL;
    } else {
        *(uint64_u *)local_78 = v1;
        *(uint64_u *)&local_78[8] = (uint64_t)(v1 >> 64);
        if ((uint64_t)v1 != 0) {
            v3 = (struct s_14546b690_1 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_78)));
        } else {
            v3 = NULL;
        }
    }
    v4 = ((v2 << 5) & 0x10000) + 1;
    sub_145071840(((struct s_1400ff690_0 *)(local_78)));
    sub_145bee410(((struct s_1400ff690_0 *)(local_78)), ((struct s_144556910_0 *)(((char *)((void *)a2)) + 16)), 0);
    v5 = (struct s_1444d5d90_34 *)sub_1419cdaa0(a2->f0x4_32, v3, ((struct s_1401013c0_1 *)(local_78)), v4);
    if (v5 == NULL) {
        return NULL;
    }
    if ((int8_t)v2 <= -1) {
        v5->f0x70_32 = a2->f0x40_32;
    }
    v6 = *(uint128_u *)(((char *)((void *)a2)) + 68);
    if (v6 != 0) {
        *(uint64_u *)local_88 = v6;
        *(uint64_u *)&local_88[8] = (uint64_t)(v6 >> 64);
        if ((uint64_t)v6 != 0) {
            v7 = (struct s_142f79de0_2 *)sub_1407ba630(((struct s_1404372d0_0 *)(local_88)));
            if (v7 != NULL) {
                sub_142f79d90(v5, v7);
            }
        }
    }
    v8 = a2->f0x58_32;
    if (v8 != 0) {
        v5->f0x2530_32 = v8;
    }
    if (((uint8_t)v2 & 8) != 0) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5)   == 3) {
            v5->f0x2942_8 = v5->f0x2942_8 | 0x10;
        }
    }
    if ((v2 >> 9) & 1) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5)   == 3) {
            v5->f0x2940_8 = v5->f0x2940_8 | 8;
        }
    }
    if ((v2 >> 10) & 1) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5)   == 3) {
            v5->f0x2940_8 = v5->f0x2940_8 | 0x20;
        }
    }
    if (((uint8_t)v2 & 0x10) != 0) {
        if (((uint32_t (*)(FD_ANYARGS))VCALL(v5, 6))(v5)   == 2) {
            v5->f0x2940_8 = v5->f0x2940_8 | 0x40;
        }
    }
    v9 = a2->f0x8_32;
    if (v9 == 0) {
        v10 = a2->f0xc_32;
        if (v10 != 0) {
            v5->f0x2230_32 = v10;
        }
        v11 = 0;
    } else {
        v12 = ((struct s_1410fa3c0_36 *)(*(ptr_u *)&g_14ab7f650));
        v11 = ((uint64_t)(sub_1400ff260(((struct s_1400262f0_0 *)(v12->f0xb8_64)), v12->f0xc0_16, v9)));
        v5->f0x11_8 = v5->f0x11_8 | 0x40;
    }
    sub_14194ab90(v5, v11);
    v13 = ((v2 & 4) >> 2 << 19) + (uint64_t)((v2 & 0x20) << 19) + 8;
    if ((v2 >> 8) & 1) {
        v14 = 0x10000;
    } else if (((uint8_t)v2 & 0x40) != 0) {
        v14 = 512;
    } else {
        v14 = (v2 & 1) << 8;
    }
    v15 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v16 = v13 | v14;
    v17 = v15->f0x20_64;
    for (;;) {
        if ((uint32_t)v17 == 0x1fffe) break;
        v18 = (uint64_t)(uint32_t)v17 << 2;
        v19 = (*(uint32_u *)(v15->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
        v20 = atomic_cas64((uint64_t)&v15->f0x20_64, v17, v19);
        v21 = v17 == v20;
        if (v17 == v20) {
            v22 = atomic_add32((uint64_t)&v15->f0x10_32, 1);
            v23 = v15->f0x28_64 + v18;
            *(uint32_u *)v23 = *(uint32_u *)v23 | v15->f0x30_32;
            v24 = (void *)v15->f0x0_64;
            if (v24 == NULL) break;
            v25 = ((char *)(v24)) + v15->f0x8_32 * (uint32_t)v17;
            if (v15->f0x18_64 != 0) {
                sub_14004c030(v15, v25);
            }
            ((struct class_1463b0070 *)((struct class_1463b0070 *)v25))->ctor(v16, v5);
            v26 = a2->f0x54_f32;
            if (!(v26 > 0.0f)) {
                return v25;
            }
            *(float_u *)local_88 = v26;
            *(uint64_u *)&local_88[8] = 0x500000000;
            sub_1409c7a60(((struct s_140341340_1 *)(local_88)), v26);
            *(uint32_u *)(((char *)(v25)) + 1532) = *(uint32_u *)local_88;
            *(uint32_u *)(((char *)(v25)) + 1536) = 0x3f000000;
            *(uint64_u *)(((char *)(v25)) + 1540) = *(uint64_u *)&local_88[8];
            return v25;
        }
        v17 = v21 ? v17 : v20;
    }
    __trap("bp");
}
