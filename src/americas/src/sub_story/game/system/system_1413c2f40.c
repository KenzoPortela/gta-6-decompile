#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1413c2f40.h"
#include "americas/src/sub_story/game/streaming/streaming_140313280.h"
#include "americas/src/sub_story/game/system/system_144e341e0.h"

int32_t sub_1413c2f40(uint32_t a1)
{
    struct s_1413c2f40_32 *v1;

    v1 = (struct s_1413c2f40_32 *)sub_144e34260(a1);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1413c2f70(v1->f0x8_64, v1->f0x60_32);
}

int32_t sub_1413c2f70(uint64_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (*(uint32_u *)((a1 & 0xfffffffffffffff0) + 180) >> 1) & 0x1f;
    return (v1 != 2 ? (v1 != 3 ? (uint32_t)0 : 0x2710) : 4000) + a2;
}
