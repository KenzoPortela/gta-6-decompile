#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_145719a40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1780.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140e07f40.h"
#include "americas/src/sub_story/game/audio/audio_140e0cbf0.h"
#include "americas/src/sub_story/game/audio/audio_140e0cdc0.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d3f70.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

uint64_t sub_145719a40(uint32_t a1, void *a2, void *a3, uint128_t a4)
{
    uint128_t local_48;
    uint128_t local_38;

    local_38 = *(uint128_t *)a3;
    local_48 = *(uint128_t *)a2;
    return sub_145719a90(sub_1452cd2d0(a1), &local_48, &local_38, a4);
}

uint64_t sub_145719a90(uint64_t a1, void *a2, void *a3, uint128_t a4)
{
    struct s_145719b30_0 *v1;
    uint64_t v2;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_145719b30_0 *)sub_1452cd260(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        local_38 = *(uint128_t *)a3;
        local_48 = *(uint128_t *)a2;
        v2 = sub_145719b30(v1, &local_48, &local_38, a4);
    }
    return v2;
}

void sub_145719af0(struct s_140e0cdc0_0 *a1)
{
    struct s_145719af0_32 *v1;

    sub_140e0cdc0(a1);
    v1 = *(ptr_u *)&g_14abbe940;
    sub_1455060a0(v1, a1);
    if (v1->f0x18_64 != 0) {
        sub_140189080(v1, a1); return;
    }
    return;
}

uint64_t sub_145719b30(struct s_145719b30_0 *a1, void *a2, void *a3, uint128_t a4)
{
    struct s_140e0cbf0_0 *v1;
    uint64_t v2;
    uint128_t v3;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[16];

    sub_1454d3f70(local_48);
    v1 = (struct s_140e0cbf0_0 *)sub_140e0ae60(a1->f0x14_32, a1->f0x18_64, local_48);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = *(uint128_t *)a2;
        local_68 = *(uint128_t *)a3;
        local_58 = v3;
        v2 = sub_140e0cbf0(v1, &local_58, &local_68, a4);
    }
    return v2;
}
