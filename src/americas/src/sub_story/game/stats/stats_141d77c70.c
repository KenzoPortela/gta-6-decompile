#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141d77c70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/animation/animation_14003b530.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_14018a7e0.h"
#include "americas/src/sub_story/game/physics/physics_140341550.h"
#include "americas/src/sub_story/game/animation/animation_140a16430.h"
#include "americas/src/sub_story/game/script/script_1425968d0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/animation/animation_14503f4f0.h"

void sub_141d77c70(void)
{
    uint32_t v1, v5, v6, v8;
    uint64_t v2, v3, v7;
    struct s_141d77c70_32 *v4;
    uint32_t local_28;
    uint32_t local_24;

    sub_140004b40(&g_147528b28);
    if (*(int32_u *)&g_147528c10 < 1) {
        sub_144d9dab0(&g_147528b28); return;
    }
    v1 = *(uint32_u *)&g_147528c0c;
    v2 = (int64_t)(int32_t)(v1 != 7 ? v1 + 1 : 0) * 24;
    if (*(uint8_t *)(g_147528b58 + v2) != 1) {
        sub_144d9dab0(&g_147528b28); return;
    }
    v3 = v2 + (uint64_t)g_147528b48;
    if ((int32_t)sub_14503f4f0(*(uint32_u *)&g_14ab42e90, *(uint32_u *)v3) > 1) {
        sub_144d9dab0(&g_147528b28); return;
    }
    sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_28, *(uint32_u *)v3);
    if ((uint8_t)sub_144e51f40(local_28) == 0) {
        v4 = *(ptr_u *)(g_147528b50 + v2);
        v5 = atomic_add32((uint64_t)&v4->f0x18_32, 0xffffffff);
        if (v5 == 1) {
            VCALL(v4, 0)(v4, 1);
        }
        v6 = *(uint32_u *)v3;
        v7 = sub_14003b530(&g_14ab42e88, v6);
        sub_144d9edb0(*(uint32_u *)&g_14ab42e90, &local_24, v6);
        sub_1425968d0(local_24);
        *(uint64_u *)v7 = 0;
        ((fn_t)*(uint64_u *)(*(uint64_u *)&g_14ab42e88 + 232))(&g_14ab42e88, v6);
        *(uint32_u *)&g_147528c10 = *(uint32_u *)&g_147528c10 - 1;
        v8 = *(uint32_u *)&g_147528c0c;
        *(uint32_u *)&g_147528c0c = v8 != 7 ? v8 + 1 : 0;
    }
    sub_144d9dab0(&g_147528b28); return;
}
