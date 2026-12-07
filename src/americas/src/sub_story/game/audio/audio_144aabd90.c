#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144aabd90.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/scene/scene_140260450.h"
#include "americas/src/sub_story/game/peds/peds_14042e6b0.h"
#include "americas/src/sub_story/game/network/network_140d35050.h"
#include "americas/src/sub_story/game/physics/physics_1424e5ad0.h"
#include "americas/src/sub_story/game/peds/peds_144e72e10.h"
#include "americas/src/sub_story/game/peds/peds_1450563d0.h"
#include "americas/src/sub_story/game/physics/physics_1453816e0.h"

void sub_144aabd90(struct s_144aabd90_0 *a1)
{
    uint64_t v1, v2, v8;
    struct s_144aabd90_32 *v3;
    uint32_t v4;
    struct s_144aabd90_33 *v5;
    struct s_144aabd90_34 *v6;
    struct s_144aabd90_35 *v7;
    uint8_t local_38[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_144aabd90_32 *)sub_140d35050(local_38);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    if ((uint8_t)sub_14042e6b0(v4) != 0) {
        v5 = (struct s_144aabd90_33 *)sub_145056860(v4);
        v6 = (struct s_144aabd90_34 *)v5->f0x18_64;
        if (v6 == NULL) {
            sub_1424e5ad0((void *)v5 + 16); return;
        }
        sub_1453816e0(v5->f0x8c_f32 * v6->f0x9c_f32); return;
    }
    sub_144e72fd0(local_38);
    v7 = (struct s_144aabd90_35 *)v3->f0x20_64;
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = v7->f0x60_64;
    }
    if ((uint8_t)sub_140260450(v8, local_38) != 0) {
        return;
    }
    return;
}
