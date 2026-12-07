#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145893420.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/system/system_140b18a70.h"
#include "americas/src/sub_story/game/script/script_14196f680.h"

uint64_t sub_145893420(struct s_145893440_0 *a1)
{
    return sub_145893430(a1);
}

uint64_t sub_145893430(struct s_145893440_0 *a1)
{
    return sub_145893440(a1);
}

uint64_t sub_145893440(struct s_145893440_0 *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_18[12];

    if ((uint8_t)sub_140b18a70(a1) == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)&g_14a922f98;
        *(uint32_u *)&local_18[8] = a1->f0x8_32;
        *(uint64_u *)local_18 = a1->f0x0_64;
        v1 = sub_14196f680(v2 + 8, local_18);
    }
    return v1;
}
