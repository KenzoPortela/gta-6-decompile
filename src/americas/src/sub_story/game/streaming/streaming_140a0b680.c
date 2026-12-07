#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0b680.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b24c0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140117cd0.h"
#include "americas/src/sub_story/game/physics/physics_14065fa70.h"
#include "americas/src/sub_story/game/frontend/frontend_1406e1b50.h"
#include "americas/src/sub_story/game/script/script_1408aa3e0.h"
#include "americas/src/sub_story/game/scene/scene_141087960.h"
#include "americas/src/sub_story/game/network/network_141634fc0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"

void sub_140a0b680(struct s_140a0b680_0 *a1)
{
    void *v1, *v2;
    uint32_t v3, v5;
    struct s_140a0b6e0_0 *v4;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    sub_141634fc0(v1);
    v2 = v1 + 156;
    v3 = *(uint32_u *)v2;
    v4 = (struct s_140a0b6e0_0 *)sub_144e23bb0(v3);
    if (v4 == NULL) {
        v5 = v3;
    } else {
        sub_140a0b6e0(v4);
        v5 = *(uint32_u *)v2;
    }
    sub_140a0b6f0(v5);
    sub_1400b24c0((void *)a1 + 64); return;
}

void sub_140a0b6e0(struct s_140a0b6e0_0 *a1)
{
    sub_1408aa4a0(a1, a1->f0x210_32); return;
}

void sub_140a0b6f0(uint32_t a1)
{
    struct s_141087960_0 *v1;

    v1 = (struct s_141087960_0 *)sub_14065fa70(a1);
    if (v1 != NULL) {
        sub_141087960(v1); return;
    }
    return;
}
