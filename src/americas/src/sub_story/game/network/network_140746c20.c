#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140746c20.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140394aa0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t sub_140746c20(void)
{
    return sub_140746c30(*(uint64_u *)&g_14a951458);
}

int32_t sub_140746c30(struct class_1462095a0 *a1)
{
    uint64_t rbx;
    uint32_t v1;

    sub_140004b40(&g_14ab7f9a0);
    sub_140004b40(&g_14ab7f9a0);
    v1 = (rbx & 0xffffffffffffff00) | (uint8_t)((int32_t)a1->f0x28c_32 > 0);
    sub_144d9dab0(&g_14ab7f9a0);
    sub_144d9dab0(&g_14ab7f9a0);
    return v1;
}
