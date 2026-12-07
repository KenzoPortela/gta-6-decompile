#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ead270.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140397460.h"
#include "americas/src/sub_story/game/renderer/renderer_1403a8f50.h"

int32_t sub_144ead270(void *a1)
{
    return sub_144ead280(a1 + 912);
}

int32_t sub_144ead280(struct s_144ead280_0 *a1)
{
    int32_t v1, v9, v10, v11;
    uint64_t v2, v4, v7, v14;
    uint32_t v3, v5, v6, v8, v12, v13, v15;
    void *v16;

    v1 = *(uint32_u *)&g_146dcc3a4;
    v2 = *(int32_u *)&g_146dcc3a0;
    v3 = *(uint32_u *)&g_146dcc388;
    v4 = (int64_t)v1 << 2;
    v5 = *(uint32_u *)(g_146dcc3a8 + v4);
    v6 = a1->f0x18_32;
    v7 = v4 + (uint64_t)g_146dcc3b0;
    v8 = atomic_add32(v7, v6);
    v9 = v3 - (v8 + v5);
    v10 = a1->f0x18_32;
    v11 = ~(v9 >> 31) & v9;
    if (v10 < 0) {
        v12 = 0;
    } else {
        v12 = v10 < v11 ? v10 : v11;
    }
    v13 = *(uint32_u *)((void *)a1 + (v2 << 2) + 8) + v12;
    v14 = v4 + (uint64_t)g_146dcc3b8;
    v15 = atomic_add32(v14, v13);
    a1->f0x18_32 = v12;
    v16 = (void *)a1 + v4;
    *(uint32_u *)v16 = v15;
    *(uint32_u *)(v16 + 8) = 0;
    *(uint32_u *)(v16 + 16) = 0;
    return v1;
}
