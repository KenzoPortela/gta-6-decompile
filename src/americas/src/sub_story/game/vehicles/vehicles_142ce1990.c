#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142ce1990.h"
#include "americas/src/sub_story/game/renderer/renderer_14117a410.h"
#include "americas/src/sub_story/game/scene/scene_141551c20.h"
#include "americas/src/sub_story/game/network/network_145118560.h"

int32_t sub_142ce1990(struct s_142ce1990_0 *a1)
{
    uint32_t v1;

    a1->f0x10_32 = 0;
    a1->f0x14_8 = 0;
    sub_145118560((void *)a1 + 32);
    a1->f0x60_32 = *(uint32_u *)&g_1492981b8;
    a1->f0x64_64 = *(uint64_u *)&g_1492981bc;
    v1 = *(uint32_u *)&g_1492981c4;
    a1->f0x6c_32 = v1;
    return v1;
}
