#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141fb8ea0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031a00.h"
#include "americas/src/sub_story/game/task/ai_140dc5810.h"
#include "americas/src/sub_story/game/streaming/streaming_144f8f410.h"

int32_t class_146306b10::vf7(uint64_t a2, void *a3, uint64_t a4, uint64_t a5)
{
    void *v1;
    uint128_t v2;
    uint64_t v3;
    uint128_t local_48;
    uint8_t local_38[32];

    v1 = (void *)a5;
    v2 = *(uint32_u *)(*(uint64_u *)&g_14a943760 + 0x29720);
    local_48 = v_shuffle32x4(v2, v2, 0, 0, 0, 0);
    sub_140dc5840(this, a3, &local_48, local_38);
    v3 = sub_144f8f9e0(v1, 27);
    *(uint128_u *)(((char *)(v1)) + 576) = v_shuffle32x4(*(uint128_t *)&local_38[16], (uint128_t)*(uint32_u *)local_38, 0, 1, 2, 4);
    return v3;
}
