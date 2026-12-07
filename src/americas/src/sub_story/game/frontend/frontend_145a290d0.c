#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a290d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140369730.h"
#include "americas/src/sub_story/game/text/text_140b46a10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/frontend/frontend_14554d540.h"

int32_t sub_145a290d0(struct s_140b47170_1 *a1)
{
    uint32_t v1, v2;
    struct s_145a290d0_32 *v3;
    uint8_t local_18[8];

    sub_140004b40(&g_147895a98);
    sub_140b47170(local_18, a1);
    v1 = (uint32_t)sub_14554d540(*(uint32_u *)local_18, *(uint32_u *)&local_18[4]);
    if (v1 == -1) {
        v2 = 0;
    } else {
        v2 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        v3 = *(ptr_u *)(((v1 & 0xf) << 4) + ((uint64_t)(v1 >> 4) * 272 + *(uint64_u *)&g_147895a28) + 24);
        if (v3->f0x404_32 == 0 && v3->f0x1c_32 == 0) {
            v2 = ((uint64_t)a1 & 0xffffffffffffff00) | (uint8_t)(v3->f0x424_32 != 0);
        }
    }
    sub_144d9dab0(&g_147895a98);
    return v2;
}
