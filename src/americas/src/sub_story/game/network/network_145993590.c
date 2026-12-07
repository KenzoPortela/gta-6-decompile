#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145993590.h"
#include "americas/src/sub_story/game/network/network_1404e0f50.h"
#include "americas/src/sub_story/game/scene/scene_1418410a0.h"
#include "americas/src/sub_story/game/network/network_141bc1880.h"
#include "americas/src/sub_story/game/network/network_141bc18d0.h"

int32_t sub_145993590(void *a1, uint64_t a2, uint64_t a3)
{
    return sub_1459935a0(a1 + 296, a2, a3);
}

int32_t sub_1459935a0(struct s_141bc18d0_0 *a1, uint64_t a2, uint64_t a3)
{
    uint8_t local_88[29];
    uint8_t local_68[72];

    sub_1418410e0(a3, local_68);
    *(ptr_u *)local_88 = (void *)&g_1465b59c0;
    *(uint64_u *)&local_88[8] = a2;
    *(ptr_u *)&local_88[16] = local_68;
    *(uint8_t *)&local_88[28] = 0;
    *(uint32_u *)&local_88[24] = (uint32_t)strlen(local_68);
    return sub_141bc18d0(a1, local_88);
}
