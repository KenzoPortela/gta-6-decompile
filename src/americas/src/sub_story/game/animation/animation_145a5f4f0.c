#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145a5f4f0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/vfx/vfx_140984280.h"
#include "americas/src/sub_story/game/renderer/renderer_145037e50.h"
#include "americas/src/sub_story/game/physics/physics_145434ae0.h"

void *sub_145a5f4f0(uint32_t a1, void *a2, struct s_145a5f4f0_2 *a3)
{
    uint64_t v1;
    uint32_t v2;
    struct s_145037e50_0 *v3;

    if (a1 == 0 || a3->f0x0_32 == 0) {
        return NULL;
    }
    v1 = sub_145a5f570(a3);
    v2 = a1 - 1;
    v3 = a2 + ((uint64_t)((uint32_t)v1 & v2) << 5);
    if (*(uint32_u *)v3 == 0) {
        v3 = NULL;
    } else {
        do {
            if ((uint8_t)sub_145037e50(v3, a3) != 0) {
                return (void *)v3;
            }
            v3 = a2 + ((uint64_t)(v2 & (uint32_t)(((uint64_t)v3 - (uint64_t)a2 + 32) >> 5)) << 5);
        } while (*(uint32_u *)v3 != 0);
        v3 = NULL;
    }
    return (void *)v3;
}

uint64_t sub_145a5f570(struct s_145a5f570_0 *a1)
{
    uint32_t v1;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;
    uint8_t local_38[32];

    local_4c = a1->f0x0_32;
    local_50 = a1->f0x4_32;
    v1 = a1->f0x8_8;
    *(v256_u *)local_38 = v256(0, 0, 0, 0);
    local_54 = (v1 & 0xf) | (v1 >> 4 << 8);
    sub_145434ae0(local_38, &local_4c, 4);
    sub_145434ae0(local_38, &local_50, 4);
    sub_145434ae0(local_38, &local_54, 4);
    sub_140985590(local_38, &local_48);
    return local_48;
}
