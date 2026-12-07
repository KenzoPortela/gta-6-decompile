#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1458509b0.h"
#include "americas/src/sub_story/game/audio/audio_140450a80.h"
#include "americas/src/sub_story/game/network/network_140e1df10.h"

int8_t sub_1458509b0(struct s_1458509b0_0 *a1)
{
    struct s_1458509b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_1458509b0_32 *)a1->f0x0_64;
    v2 = sub_1458509e0(v1->f0x0_64, v1->f0x8_64);
    *(uint64_u *)a1->f0x8_64 = (uint8_t)v2;
    return v2;
}

int8_t sub_1458509e0(struct s_140e1df40_0 *a1, struct s_140e1df40_1 *a2)
{
    uint8_t v1;

    v1 = (uint8_t)sub_140e1df40(a1, a2) ^ 1;
    return v1;
}
