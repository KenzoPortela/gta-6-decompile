#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145d97ef0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140369480.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/task/ai_14099ada0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/physics/physics_144fbf8e0.h"
#include "americas/src/sub_story/game/script/script_14522cfb0.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"

void sub_145d97ef0(struct s_145d97ef0_0 *a1)
{
    uint32_t v1, v3, v5;
    struct s_145d97ef0_32 *v2;
    struct s_14573c3b0_0 *v4;
    uint64_t v6;
    struct s_145d97ef0_33 *v7;
    uint8_t local_68[32];
    uint8_t local_48[56];

    v1 = a1->f0x9c_32;
    v2 = (struct s_145d97ef0_32 *)sub_144fbf8e0(v1);
    if (v2 == NULL || (v2->f0x10_8 & 1) == 0) {
        v3 = v1;
    } else {
        sub_14098c830(v2);
        v3 = a1->f0x9c_32;
    }
    v4 = (struct s_14573c3b0_0 *)sub_140d6b730(v3, 0, 0);
    if (v4 != NULL) {
        sub_14573c3b0(v4, 6);
    }
    v5 = (uint32_t)sub_14522cfb0(a1, local_48, 6);
    if (v5 == 0) {
        return;
    }
    v6 = 0;
    do {
        v7 = *(ptr_u *)(local_68 + (v6 << 3) + 32);
        if (v7 != NULL && (v7->f0xed_8 & 1) != 0) {
            sub_14099c860(v7, 0);
        }
        v6 = v6 + 1;
    } while (v5 != v6);
    return;
}
