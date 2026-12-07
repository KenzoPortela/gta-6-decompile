#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_142b06590.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/script/script_142b013f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_142b06590(struct s_142b06590_0 *a1, struct s_142b01660_1 *a2)
{
    struct s_142b06590_32 *v1;
    uint32_t v2, v5, v6;
    uint64_t v3, v7;
    void *v4;
    uint32_t local_20;
    uint8_t local_1c[4];

    if (a2 == NULL) {
        return;
    }
    local_20 = 0;
    if ((uint8_t)sub_142b01660(a1->f0x0_64, a2, &local_20, local_1c) == 0) {
        return;
    }
    v1 = (struct s_142b06590_32 *)a1->f0x8_64;
    v2 = v1->f0x4_32;
    if (v2 != v1->f0x0_32) {
        v3 = v2;
        v4 = (void *)v1->f0x8_64;
    } else {
        v5 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v4 = (void *)sub_144d9c140(4, (uint64_t)v5 << 2);
        v6 = v1->f0x4_32;
        if (v6 != 0) {
            memcpy(v4, v1->f0x8_64, (uint64_t)v6 << 2);
        }
        v7 = v1->f0x8_64;
        if (v7 != 0) {
            sub_144d9c130(v7);
        }
        v1->f0x8_64 = (uint64_t)v4;
        v1->f0x0_32 = v5;
        v3 = v1->f0x4_32;
    }
    v1->f0x4_32 = v3 + 1;
    *(uint32_u *)(v4 + ((uint64_t)(uint32_t)v3 << 2)) = local_20;
    return;
}
