#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145d19170.h"
#include "americas/src/sub_story/game/physics/physics_140fdaec0.h"
#include "americas/src/sub_story/game/renderer/renderer_141901440.h"
#include "americas/src/sub_story/game/streaming/streaming_142eb2170.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee2cb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_145d19170(void)
{
    struct class_146397b40 *v1;
    uint32_t v2, v3;
    uint64_t v4;
    void *v5, *v6;

    v1 = (struct class_146397b40 *)sub_144f97130(48);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xeb791ca5;
        *(ptr_u *)&g_148568458 = v1;
        v1->vt = (void *)&g_146397b40;
        *(uint128_u *)((void *)v1 + 16) = 0;
        v1->f0x28_64 = 0;
        v1->f0x21_32 = 0x10000;
        v1->f0x20_8 = 1;
    }
    v2 = *(uint32_u *)&g_14a9e892c;
    if (v2 == *(uint32_u *)&g_14a9e8928) {
        v3 = v2 >> 1;
        ((void (*)(FD_ANYARGS))sub_140fdaec0)(&g_14a9e8928, (v2 > 1 ? v3 : 1) + v2, (uint8_t)v3);
        v4 = *(uint32_u *)&g_14a9e892c;
    } else {
        v4 = v2;
    }
    v5 = *(ptr_u *)&g_14a9e8930;
    *(uint32_u *)&g_14a9e892c = v4 + 1;
    *(ptr_u *)(v5 + ((uint64_t)(uint32_t)v4 << 3)) = v1;
    v6 = *(ptr_u *)(*(uint64_u *)&g_14a9e8930 + ((uint64_t)(*(uint32_u *)&g_14a9e892c - 1) << 3));
    *(ptr_u *)&g_148568458 = v6;
    return v6;
}
