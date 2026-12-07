#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14415c830.h"
#include "americas/src/sub_story/game/script/script_140e11390.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4f0d0.h"
#include "americas/src/sub_story/game/frontend/frontend_141517290.h"

int32_t sub_14415c830(struct s_14415c830_0 *a1)
{
    uint64_t v1, v3, v5;
    uint32_t v2, v4, v6;

    v1 = sub_14415c890(a1->f0x0_32);
    v2 = (uint32_t)sub_140e4f0d0(a1->f0x10_32) + (uint32_t)v1;
    v3 = sub_141517290(a1->f0x20_32);
    v4 = (uint32_t)sub_14415c890(a1->f0x30_32) + (uint32_t)v3 + v2;
    v5 = sub_14415c890(a1->f0x40_32);
    v6 = (uint32_t)sub_14415c890(a1->f0x50_32) + (uint32_t)v5 + v4;
    return v6;
}

int32_t sub_14415c890(uint32_t a1)
{
    return a1 << 4;
}
