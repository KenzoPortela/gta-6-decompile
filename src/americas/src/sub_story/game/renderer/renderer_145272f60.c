#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/renderer/renderer_140ad3b10.h"

int8_t sub_145272f60(void *a1, uint32_t a2, uint32_t a3)
{
    uint32_t v1;

    v1 = a3 + *(uint32_u *)(g_147c24d20 + ((uint64_t)a2 << 2));
    return (*(uint32_u *)(a1 + ((uint64_t)(v1 >> 5) << 2) + 24) >> (v1 & 0x1f)) & 1;
}
