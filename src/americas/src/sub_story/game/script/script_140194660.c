#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_140194660.h"
#include "americas/src/sub_story/game/scene/scene_144d9fbe0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/renderer/renderer_14504c180.h"

float sub_140194660(struct s_140194660_0 *a1, uint8_t a2)
{
    void *v1, *v4;
    struct s_140194660_32 *v2;
    uint64_t v3;
    float v5, v7;
    uint128_t v6;

    v1 = (void *)a1->f0x40_64;
    v2 = (struct s_140194660_32 *)sub_144dd9c70(VCALL(v1, 44)(v1), 0xf48be66a);
    if (v2 == NULL) {
        v3 = *(uint64_u *)(a1->f0x48_64 + 16) + 28;
    } else if (v2->f0x134_32 == 0) {
        v3 = *(uint64_u *)(a1->f0x48_64 + 16) + 28;
    } else {
        v4 = (void *)v2->f0x138_64;
        if (v4 == NULL) {
            v3 = *(uint64_u *)(a1->f0x48_64 + 16) + 28;
        } else {
            v3 = (uint64_t)v4 + 96;
        }
    }
    v5 = *(float_u *)v3;
    v6 = sub_144d9ff70(&g_1499fae10, sub_14504c180(a1, 0, a2));
    v7 = f32_min_x86(as_f32((uint32_t)v6), as_f32((uint32_t)sub_144d9ff70(&g_1499facc0, sub_14504c180(a1, 1, a2)))) * v5;
    return v7;
}
