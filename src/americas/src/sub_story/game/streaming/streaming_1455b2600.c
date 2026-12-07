#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1455b2600.h"

uint64_t sub_1455b2600(uint64_t a1, uint64_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1;
    void *v2;

    v1 = a6;
    v2 = a3 + (uint64_t)v1 * 24;
    return *(uint32_u *)(v2 + 12) + (a4 - a5 <= v1 ? a2 : a1) + *(uint16_u *)(v2 + 16) * (uint64_t)a7;
}
