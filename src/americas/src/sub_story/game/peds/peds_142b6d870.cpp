#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142b6d870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/peds/peds_1402f0750.h"
#include "americas/src/sub_story/game/peds/peds_1402f0770.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/control/control_140deb150.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/system/system_141945be0.h"
#include "americas/src/sub_story/game/peds/peds_141b28650.h"
#include "americas/src/sub_story/game/network/network_141b2aba0.h"
#include "americas/src/sub_story/game/physics/physics_144b815e0.h"
#include "americas/src/sub_story/game/renderer/renderer_144b86830.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"
#include "americas/src/sub_story/game/system/system_1457e15a0.h"
#include "americas/src/sub_story/game/peds/peds_14584cd90.h"

int32_t sub_142b6d870(struct class_146333ee0 *a1, struct s_140e34740_0 *a2)
{
    struct s_142b6d870_32 *v1, *v2, *v3, *v4;
    struct class_14633ab50 *v5;
    struct s_14584d1d0_1 *v6;
    uint32_t v7, v10;
    struct s_142b6d870_33 *v8;
    uint64_t v9, v11, v13, v14;
    uint8_t v12;
    struct s_14584f250_1 *v15;
    struct s_14584ea10_1 *v16;
    struct s_144ffb1c0_3 *v17;
    void *v18;
    uint8_t local_51;
    uint64_t local_50;
    uint64_t local_48;

    if ((uint8_t)sub_140482910(((struct class_1462e6510 *)(a1->f0x10_64)), 1) != 0) {
        return 2;
    }
    v1 = (struct s_142b6d870_32 *)sub_140e34740(a2, 1);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        if ((v1->f0xd0_32 & 0x1fc0000) == 0x140000 && v1->f0x68_32 != 0) {
            v3 = (struct s_142b6d870_32 *)v1->f0x20_64;
            if (v3 != NULL && (v3->f0xd0_32 & 0x7ff) == 13) {
                v1 = v3->f0x5f0_32 == a1->f0x240_32 ? v3 : v1;
            }
        }
        if (v1->f0x68_32 == 0) {
            v2 = NULL;
        } else {
            v4 = (struct s_142b6d870_32 *)v1->f0x20_64;
            if (v4 == NULL) {
                v2 = NULL;
            } else {
                v2 = (v4->f0xd0_32 & 0x7ff) == 349 ? v4 : NULL;
            }
        }
    }
    v5 = (struct class_14633ab50 *)a1->f0x2e8_64;
    if (v5 != NULL) {
        sub_1402f0750(((struct class_14633aab0 *)(v5->f0x50_64)), 0xd3b1b9f);
        v6 = (struct s_14584d1d0_1 *)sub_141b29050(a1->f0x278_32, a1->f0x2d8_64);
        sub_14584d1d0(((struct class_14633aab0 *)(v5->f0x50_64)), v6);
        sub_14584cd90(a1);
        v7 = a1->f0x278_32;
        v8 = (struct s_142b6d870_33 *)sub_141b29050(v7, a1->f0x2d8_64);
        if (v8 != NULL && (v8->f0x101_8 & 8) != 0) {
            v9 = sub_1457e15a0(v7);
            v10 = a1->f0x278_32;
            v11 = a1->f0x2e0_64;
            v12 = (uint8_t)sub_14584ce70(v10, v11);
            local_51 = v12;
            local_48 = (uint64_t)&a1->f0x318_64;
            local_50 = (uint64_t)&a1->f0x310_64;
            v13 = sub_140ded9a0(v10);
            v14 = ((uint64_t)(sub_140debde0(v10, v11)));
            v15 = (struct s_14584f250_1 *)sub_141945be0(a1->f0x278_32);
            if (v2 != NULL) {
                v16 = (struct s_14584ea10_1 *)sub_144b82960(v2, __noarg);
            } else {
                v16 = NULL;
            }
            ((struct class_14633ab50 *)(v5))->sub_14584ea10(v16, a2, v15, v14, (uint8_t)v13, ((uint64_t)(((char *)((void *)a1)) + 784)), ((uint64_t)(((char *)((void *)a1)) + 792)), (uint8_t)v9, 0, (uint8_t)v9, v12);
        }
        if ((int8_t)a1->f0x24c_8 <= -1) {
            v17 = (struct s_144ffb1c0_3 *)a1->f0x2c8_64;
            if (v17 != NULL) {
                sub_1402f0770(((struct class_14633aab0 *)(v5->f0x50_64)), 0x397d4bad, v17);
                sub_1402f0750(((struct class_14633aab0 *)(v5->f0x50_64)), 0xbfbb8b9c);
                a1->f0x2d5_8 = a1->f0x2d5_8 | 0x20;
            }
        }
        sub_14584d1f0(a1);
        v18 = (void *)sub_140ded9c0(a1->f0x278_32);
        if (v18 != NULL) {
            VCALL(v18, 35)(v18, a1->f0x310_64, a1->f0x318_64);
        }
    }
    if (v2 != NULL) {
        sub_144b8d0d0(v2, ((struct s_1400016d0_33 *)(((char *)((void *)a1)) + 560)));
    }
    a1->f0x2d4_8 = a1->f0x2d4_8 | 1;
    return 0;
}
