#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe3ac0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/audio/audio_14005a470.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/task/ai_14062aa60.h"
#include "americas/src/sub_story/game/scene/scene_140639030.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c88f0.h"
#include "americas/src/sub_story/game/scene/DeepOcean.h"
#include "americas/src/sub_story/game/physics/physics_144e6cf90.h"

void sub_141fe3ac0(void *a1, void *a2)
{
    void *v1, *v12, *v13, *v19;
    uint64_t v2, v5, v6, v8, v10, v11, v14, v15;
    uint32_t v3, v4, v17, v18;
    struct s_144e6cf90_0 *v7;
    struct s_144e6cf90_0 *v9;
    struct s_141fe3ac0_32 *v16;
    uint8_t v20;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_58[32];

    sub_140198500(*(uint64_u *)((uint64_t)a1 + 0x24d92c), local_70);
    v1 = (void *)((uint64_t)a1 + 0x220760);
    sub_1406393e0(v1, &local_68);
    v2 = local_68;
    v3 = *(uint32_u *)local_70;
    v4 = *(uint32_u *)&local_70[4];
    v5 = *(uint16_u *)&g_147ec882a;
    *(uint64_u *)&local_58[24] = 0;
    *(uint64_u *)local_58 = v2;
    *(uint64_u *)&local_58[8] = *(uint64_u *)((uint64_t)a1 + 0x24d934);
    *(uint32_u *)&local_58[16] = v3;
    *(uint32_u *)&local_58[20] = v4;
    VCALL(a2, 23)(a2, v5, local_58, 32);
    v6 = (int32_t)sub_14062b420(v1);
    VCALL(a2, 34)(a2, *(uint16_u *)&g_147ec881c, (uint64_t)a1 + 0x22b900, v6 * 112, 112);
    VCALL(a2, 34)(a2, *(uint16_u *)&g_147ec881e, (uint64_t)a1 + 0x247900, v6 << 4, 16);
    v7 = *(ptr_u *)((uint64_t)a1 + 0x24b908);
    v8 = sub_144e6cf90(v7);
    v9 = *(ptr_u *)((uint64_t)a1 + 0x24b900);
    v10 = *(uint64_u *)((void *)v7 + ((uint64_t)(uint32_t)v8 << 3));
    v11 = sub_144e6cf90(v9);
    VCALL(a2, 54)(a2, *(uint64_u *)((void *)v9 + ((uint64_t)(uint32_t)v11 << 3)), 3);
    VCALL(a2, 54)(a2, v10, 3);
    v12 = (void *)((uint64_t)a1 + 0x446858);
    VCALL(a2, 62)(a2, *(uint64_u *)v12, 5);
    v13 = (void *)((uint64_t)a1 + 0x446868);
    VCALL(a2, 62)(a2, *(uint64_u *)v13, 5);
    v14 = sub_1406c88f0(*(uint64_u *)((uint64_t)a1 + 0x24d998));
    VCALL(a2, 54)(a2, v14, 1);
    VCALL(a2, 40)(a2, *(uint16_u *)&g_147ec8824, v14);
    v15 = sub_144e6cf90(v9);
    VCALL(a2, 25)(a2, *(uint16_u *)&g_147ec8822, *(uint64_u *)((void *)v9 + ((uint64_t)(uint32_t)v15 << 3)));
    VCALL(a2, 25)(a2, *(uint16_u *)&g_147ec8820, v10);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147ec8826, *(uint64_u *)v12);
    VCALL(a2, 18)(a2, *(uint16_u *)&g_147ec8828, *(uint64_u *)v13);
    v16 = *(ptr_u *)((uint64_t)a1 + 0x4469a0);
    v17 = v3 >> 4;
    v18 = v4 >> 4;
    v19 = (void *)v16->f0xc68_64;
    v20 = *(uint8_t *)(v16->f0xc70_64 + (uint64_t)((*(uint32_u *)(v19 + ((uint64_t)*(uint8_t *)((uint64_t)a1 + 0x4469a8) << 2)) >> 15) & 0x1ff) * 24 + 317);
    VCALL(a2, 12)(a2, *(uint64_u *)(v16->f0xc60_64 + ((uint64_t)v20 << 3)), v19, 2319);
    VCALL(a2, 44)(a2, v17, v18, 1);
    return;
}
