#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_145359150.h"

int8_t sub_145359150(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v2;

    v1 = a4 & 0xff;
    v2 = ((a2 & 0x7f) << 7) | (a1 & 0x7f);
    return *(uint8_t *)(g_14644ce40 + ((a4 & 7) + ((uint64_t)v2 << 3))) ^ *(uint8_t *)(g_14643ce40 + (((*(uint8_t *)(g_14641ce40 + ((v2 << 3) + (uint64_t)v1)) ^ (a3 & 0xff)) << 8) | v1));
}
