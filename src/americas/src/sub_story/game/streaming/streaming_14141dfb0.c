#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14141dfb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140e067c0.h"
#include "americas/src/sub_story/game/physics/physics_141249e50.h"
#include "americas/src/sub_story/game/physics/physics_141249eb0.h"
#include "americas/src/sub_story/game/scene/scene_145098bb0.h"

void sub_14141dfb0(struct s_14141e040_0 *a1)
{
    sub_14141dfc0(a1); return;
}

void sub_14141dfc0(struct s_14141e040_0 *a1)
{
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_48 = 0;
    local_38 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    sub_14141e040(a1, &local_48, &local_38, &g_1490a2e30);
    local_58 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    local_68 = 0;
    sub_14141e040((void *)a1 + 32, &local_68, &local_58, &g_1490a2e50);
    return;
}

void sub_14141e040(struct s_14141e040_0 *a1, void *a2, void *a3, uint64_t a4)
{
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a1->f0x8_16 == 0) {
        local_28 = *(uint128_t *)a3;
        local_38 = *(uint128_t *)a2;
        sub_141249e50(a1, &local_38, &local_28);
    }
    if (a1->f0x18_64 == 0) {
        sub_145098bb0(a1, a4);
    }
    if (a1->f0x8_16 == 0) {
        local_48 = *(uint128_t *)a1->f0x18_64;
        local_58 = 0;
        sub_141249eb0(a1, &local_58, &local_48, 0);
    }
    return;
}
