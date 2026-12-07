#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc5240.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/script/script_140748620.h"
#include "americas/src/sub_story/game/frontend/frontend_1416d7ef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_141dc5240(struct s_1405f0ff0_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    struct class_1463cb880 *v4;
    uint32_t v5, v7, v8, v9, v10;
    uint8_t v6;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = (struct class_1463cb880 *)sub_144d9c140(8, 56);
    v5 = *(uint32_u *)a3;
    v6 = *(uint8_t *)v2;
    v7 = *(uint32_u *)v3;
    v8 = *(uint32_u *)a4;
    v9 = *(uint32_u *)a2;
    v10 = *(uint32_u *)v1;
    v4->f0x10_64 = (uint64_t)&g_146540c58;
    v4->f0x18_32 = v9;
    v4->f0x1c_32 = v5;
    v4->f0x20_32 = v8;
    v4->f0x24_32 = v7;
    v4->f0x28_8 = v6;
    v4->f0x2c_32 = v10;
    v4->f0x30_32 = 0;
    v4->f0x8_64 = 0x100000001;
    v4->vt = (void *)&g_1463cb880;
    return ((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, (void *)v4 + 16, v4);
}
