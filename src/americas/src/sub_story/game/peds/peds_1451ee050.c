#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1451ee050.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/scene/scene_1451ee0e0.h"

void *sub_1451ee050(uint64_t a1)
{
    uint64_t v1;
    struct s_1451ee0e0_0 *v2;
    struct s_1451ee050_33 *v3;
    uint16_t v4, v5, v6, v8;
    bool v7, v9;

    if ((uint16_t)(a1 >> 32) == 0xfffe) {
        return NULL;
    }
    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) != (uint16_t)(a1 >> 16)) {
        return NULL;
    }
    v2 = *(ptr_u *)v1;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        return NULL;
    }
    v3 = (struct s_1451ee050_33 *)sub_1451ee0e0(v2);
    if (v3 == NULL) {
        return NULL;
    }
    v4 = v3->f0x22_16;
    v5 = v3->f0x20_16;
    v6 = v5 + (uint32_t)(a1 >> 32);
    v7 = v6 < v4;
    v8 = v4 - v5;
    v9 = v8 > (uint16_t)(a1 >> 32);
    if ((v8 > (uint16_t)(a1 >> 32) && v6 < v4) || (v9 & v7) == 1) {
        return (void *)(((uint32_t)((uint64_t)v6 * 5) << 4) + *(uint64_u *)(v3->f0x10_64 + 32));
    }
    return NULL;
}
