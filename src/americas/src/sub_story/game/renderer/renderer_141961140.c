#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141961140.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/task/ai_140e4fdb0.h"
#include "americas/src/sub_story/game/peds/peds_1414a7e70.h"
#include "americas/src/sub_story/game/peds/peds_1416fe550.h"
#include "americas/src/sub_story/game/renderer/renderer_1419612a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1419612b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_1451acce0.h"

int32_t sub_141961140(struct s_1419611d0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v2;
    uint8_t local_78[32];
    uint8_t local_58[32];

    v1 = a5;
    v2 = a6;
    sub_1451acce0(local_58);
    sub_140e4fdb0(local_58);
    *(v256_u *)local_78 = *(v256_u *)local_58;
    return sub_1419611d0(a1, a2, a3, a4, v1, v2, local_78);
}

int32_t sub_1419611d0(struct s_1419611d0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint64_t a7)
{
    uint32_t v1, v2, v6;
    void *v3;
    struct s_1419612b0_0 *v4;
    uint64_t v5, v8;
    struct s_1419611d0_32 *v7;
    uint8_t local_58[32];

    v1 = a5;
    v2 = a6;
    v3 = (void *)a7;
    sub_140004b40(&g_149e40620);
    v4 = *(ptr_u *)&g_149dc5c20;
    *(v256_u *)local_58 = *(v256_u *)v3;
    v5 = sub_1419612b0(v4, a2, a3, a4, v1, v2, local_58);
    if ((uint32_t)v5 == 0) {
        v6 = 0;
    } else {
        v7 = *(ptr_u *)&g_149dc5c20;
        sub_1416fe550(v7->f0x0_64, v7->f0x8_32, (uint32_t)v5);
        v8 = sub_1419612a0(a1->f0x8_64, (uint32_t)v5);
        sub_1414a7e70(*(uint64_u *)&g_149dc5c20, (uint32_t)v5);
        v6 = (uint8_t)v8 != 0 ? (uint32_t)v5 : 0;
    }
    sub_144d9dab0(&g_149e40620);
    return v6;
}
