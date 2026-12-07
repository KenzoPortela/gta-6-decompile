#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1400e9be0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140035fd0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_14501f1a0.h"
#include "americas/src/sub_story/game/task/ai_1450e1e20.h"
#include "americas/src/sub_story/game/peds/peds_1455cc180.h"

void sub_1400e9be0(struct s_1400e9be0_0 *a1, uint16_t a2)
{
    void *v1, *v3, *v5, *v7, *v9;
    uint16_t v2, v8, v12;
    uint64_t v4, v6, v11;
    uint32_t v10;
    uint64_t local_38;

    v1 = (void *)g_149c3d840 + ((uint64_t)((uint32_t)(uint64_t)a1 & 0x1f8) << 2);
    sub_140004b40(v1);
    v2 = a1->f0x6_16;
    if (v2 == 0) {
        sub_1455cc180(a1);
        v3 = *(ptr_u *)&g_149c3e108;
        v4 = (uint32_t)a1->f0x6_16 << 4;
        v5 = (void *)((uint64_t)(a1->f0x0_32 & 0xfff) * 56 + 0x149c3e1d8);
        local_38 = sub_1450e2130(a1);
        v6 = sub_14501f1a0(&local_38, v5);
        v7 = v3 + v4;
        *(uint64_u *)v7 = v6;
        *(uint8_t *)(v7 + 14) = 0;
        v8 = a1->f0x6_16;
        v9 = *(ptr_u *)&g_149c3e108;
        *(uint8_t *)(v9 + ((uint32_t)v8 << 4) + 13) = 0;
        v10 = v8;
    } else {
        v10 = v2;
        v9 = *(ptr_u *)&g_149c3e108;
    }
    v11 = (uint64_t)v9 + (v10 << 4) + 8;
    v12 = atomic_add16(v11, a2);
    sub_144d9dab0(v1); return;
}
