#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1455ac350.h"
#include "americas/src/sub_story/game/renderer/renderer_14010e250.h"

void sub_1455ac350(struct s_1455ac350_0 *a1, void *a2, uint8_t a3)
{
    uint64_t v1, v2;

    v1 = a1->f0x18_64 + (uint64_t)(a3 - (uint32_t)a1->f0x20_8) * 528 + 520;
    v2 = *(uint64_u *)v1;
    *(uint64_u *)v1 = (v2 + 1) & 0xffffffffffffff;
    *(uint64_u *)a2 = (v2 & 0xffffffffffffff) | ((uint64_t)a3 << 56);
    return;
}
