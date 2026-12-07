#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb18b0.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/audio/audio_142431ad0.h"
#include "americas/src/sub_story/game/audio/audio_1443d31c0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

void sub_145eb18b0(struct s_145eb18b0_0 *a1)
{
    uint16_t v1;
    struct s_145eb18b0_32 *v2;
    void *v3, *v12;
    struct s_145eb18b0_33 *v4;
    int32_t v5;
    uint64_t v6, v11;
    uint32_t v7, v8, v9, v10, v13;

    v1 = a1->f0x58_16;
    if (v1 == 0) {
        return;
    }
    v2 = (struct s_145eb18b0_32 *)sub_144da31b0(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (void *)v2->f0x18_64;
    if (v3 == NULL || *(uint8_t *)v3 != 8) {
        return;
    }
    v4 = (struct s_145eb18b0_33 *)sub_144da31b0(a1);
    v5 = v4->f0x184_32;
    v6 = sub_142431ad0(a1->f0x70_32, a1->f0x74_32, a1->f0x78_32);
    if (((v5 > 0) & (v6 != 0)) != 1) {
        return;
    }
    v7 = v5 - 1;
    v8 = (uint32_t)v1 - 1;
    v9 = (v7 < v8 ? v7 : v8) + 1;
    v10 = 0;
    do {
        v11 = sub_1443d31c0(v4, v10);
        if (v11 != 0) {
            v12 = (void *)(v11 + 1578);
            sub_144ddb0e0(v12, *(uint16_u *)v6);
        }
        v13 = v10 + 1;
        v10 = v13;
    } while (v9 != v10);
    return;
}
