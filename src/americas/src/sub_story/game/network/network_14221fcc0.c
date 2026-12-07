#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14221fcc0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"

int32_t sub_14221fcc0(void *a1, uint64_t a2)
{
    uint32_t v1, v2, v3, v4;
    uint64_t v5, v6, v7;

    v1 = a2 * 5;
    v2 = *(uint32_u *)a1 + (uint32_t)a2;
    v3 = *(uint32_u *)(a1 + a2 - 4) + v1;
    v4 = *(uint32_u *)(a1 + ((uint64_t)(((uint32_t)a2 >> 3) & 1) << 2)) + 9;
    v5 = sub_140c63700(v2, v1);
    v6 = sub_140c63700(v3, (uint32_t)v5);
    v7 = sub_140c63700(v4, (uint32_t)v6);
    return sub_140c63750((uint32_t)v7);
}
