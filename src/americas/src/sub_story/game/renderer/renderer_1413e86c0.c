#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e86c0.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"

int32_t sub_1413e86c0(struct s_1413e86c0_0 *a1)
{
    struct s_1413e86c0_32 *v1;
    int64_t v2;

    v1 = (struct s_1413e86c0_32 *)a1->f0x0_64;
    v2 = sub_1413e86f0(*(uint32_u *)v1->f0x0_64, v1->f0x8_32);
    *(uint64_u *)a1->f0x8_64 = (int32_t)v2;
    return v2;
}

int32_t sub_1413e86f0(int32_t a1, int32_t a2)
{
    return a1 >= a2 ? (uint32_t)(a1 > a2) : 0xffffffff;
}
