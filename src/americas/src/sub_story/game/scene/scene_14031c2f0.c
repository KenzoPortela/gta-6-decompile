#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14031c2f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/peds/peds_14019bd30.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/peds/peds_1407f5140.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415a7ad0.h"
#include "americas/src/sub_story/game/script/script_142f71b60.h"
#include "americas/src/sub_story/game/camera/camera_143854460.h"
#include "americas/src/sub_story/game/audio/audio_144a0b880.h"
#include "americas/src/sub_story/game/renderer/renderer_144a0b9d0.h"
#include "americas/src/sub_story/game/audio/audio_144ebf770.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/peds/peds_145047db0.h"
#include "americas/src/sub_story/game/renderer/renderer_145e89250.h"
#include "americas/src/sub_story/game/audio/audio_145f33810.h"

uint64_t sub_14031c2f0(struct s_14031c2f0_0 *a1, uint64_t a2, struct s_14031c2f0_2 *a3)
{
    uint32_t v1, v10;
    void *v2, *v3;
    uint64_t v4, v7, v9, v13, v14;
    struct s_14031c2f0_32 *v5;
    uint8_t v6, v8, v11, v12;
    uint8_t local_68[10];
    uint8_t local_58[32];

    v1 = a3->f0x4_32;
    v2 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if ((uint8_t)sub_1407f5c70(v1) == 0) {
        v3 = v2 + 156;
        v4 = sub_144ebf770(*(uint32_u *)v3, 1);
    } else {
        v5 = (struct s_14031c2f0_32 *)sub_1450487d0(a3->f0x0_32, v1);
        if ((uint32_t)(uint64_t)v5 == 52) {
            return (uint64_t)v5;
        }
        v3 = v2 + 156;
        v6 = 1;
        v7 = sub_144ebf770(*(uint32_u *)v3, 1);
        if ((uint32_t)sub_1450487d0(a3->f0x0_32, v1) == 51) {
            if ((uint32_t)v7 == 0 || (uint32_t)v7 == 3) {
                v8 = 1;
                goto L_b12;
            }
            v8 = 0;
            goto L_b12;
        }
        v4 = (uint32_t)v7;
    }
    if ((uint32_t)v4 - 1 > 1) {
        v6 = 0;
        v8 = 0;
    } else {
        v9 = sub_143857780(v2, 0, 0);
        v8 = (uint8_t)v9 ^ 1;
        v6 = 0;
    }
L_b12:
    sub_144ec2da0(a1, local_58, 0xa20456f100000000);
    v10 = *(uint32_u *)&local_58[4];
    if ((uint8_t)sub_1407f5c70(v10) == 0) {
        v11 = 0;
    } else {
        v11 = (uint32_t)sub_1450487d0(*(uint32_u *)local_58, v10) == 1;
    }
    v5 = (struct s_14031c2f0_32 *)sub_144fe39f0(*(uint32_u *)v3);
    v12 = 1;
    if (v5 != NULL) {
        v5 = (struct s_14031c2f0_32 *)sub_14019bd30(v5->f0x88_64);
        if (v5 != NULL) {
            if ((*(uint32_u *)((void *)v5 + 208) & 0x7ff) == 576) {
                if ((v8 & v11) != 1) {
                    return (uint64_t)v5;
                }
                *(uint8_t *)((void *)v5 + 600) = 1;
                return (uint64_t)v5;
            }
            v12 = 0;
        }
    }
    if (v8 == 0) {
        return (uint64_t)v5;
    }
    if (v11 == 0) {
        v13 = sub_145f33810(sub_1415a7ad0(v2, 1), 0, __noarg);
        v5 = (struct s_14031c2f0_32 *)sub_145e89250(v2, 1, (uint8_t)v13);
        if ((uint8_t)(uint64_t)v5 == 0) {
            return sub_142f71b60(0x5a121f47, 0x2710, 0xfffffff3);
        }
        if (v12 == 0) {
            return (uint64_t)v5;
        }
        *(ptr_u *)local_68 = v2;
        *(uint8_t *)&local_68[8] = v6;
        *(ptr_u *)local_58 = local_68;
        *(uint8_t *)&local_68[9] = v11;
        *(ptr_u *)&local_58[8] = (void *)sub_144a0b9d0;
        *(ptr_u *)&local_58[16] = (void *)sub_1408d04c0;
        v14 = (uint64_t)sub_140004380;
    } else if (v6 == 0) {
        *(ptr_u *)local_68 = v2;
        *(ptr_u *)local_58 = local_68;
        *(ptr_u *)&local_58[8] = (void *)sub_144a0b9c0;
        *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
        v14 = (uint64_t)sub_140004380;
    } else {
        *(ptr_u *)local_68 = v2;
        *(ptr_u *)local_58 = local_68;
        *(ptr_u *)&local_58[8] = (void *)sub_144a0b9b0;
        *(ptr_u *)&local_58[16] = (void *)sub_1401167b0;
        v14 = (uint64_t)sub_140004380;
    }
    *(uint64_u *)&local_58[24] = v14;
    v5 = (struct s_14031c2f0_32 *)sub_1402e5b80(4, local_58);
    return (uint64_t)v5;
}
