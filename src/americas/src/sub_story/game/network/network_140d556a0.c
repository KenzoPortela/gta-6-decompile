#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d556a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/task/ai_140cf0be0.h"
#include "americas/src/sub_story/game/network/network_140d55720.h"
#include "americas/src/sub_story/game/stats/stats_1414d5240.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef63d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

uint64_t sub_140d556a0(struct s_140d55720_0 *a1, struct s_140d556a0_1 *a2)
{
    struct s_140d556a0_32 *v1;
    uint32_t v2;
    struct s_140d556a0_34 *v3;
    uint16_t v4;
    uint64_t v5;
    uint8_t local_48[40];

    v1 = (struct s_140d556a0_32 *)sub_144e59150(a2->f0x9c_32);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    sub_144ef63d0(local_48, v1);
    v2 = *(uint32_u *)(sub_144ef6450(v1->f0x15c_16) + 48);
    v3 = (struct s_140d556a0_34 *)sub_1414d5440(v2, local_48);
    v4 = a2->f0xf8_16;
    if (v3 == NULL) {
        v5 = 0xffffffff;
    } else {
        v5 = v3->f0x4_32;
    }
    v1 = (struct s_140d556a0_32 *)sub_140d55720(a1, v5, v4);
    return (uint64_t)v1;
}
