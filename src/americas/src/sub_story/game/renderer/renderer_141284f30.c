#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141284f30.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_143d1d7f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14574a640.h"
#include "americas/src/sub_story/game/vfx/vfx_14574a6f0.h"
#include "americas/src/sub_story/game/vfx/vfx_14574a790.h"

uint64_t sub_141284f30(struct s_141284f30_0 *a1, uint64_t a2, uint32_t a3)
{
    struct s_141284f30_32 *v1;
    void *v2;
    uint32_t v3;
    uint64_t v4, v5, v8;
    struct s_141284f30_33 *v6;
    bool v7;

    v1 = (struct s_141284f30_32 *)a1->f0x10_64;
    v2 = (void *)v1->f0x8_64;
    v3 = (uint32_t)sub_14574a640(v1->f0x0_32, v2, a2 >> 32);
    v4 = (uint64_t)(v3 >> 4) * 1168 + (uint64_t)v2 + (uint64_t)(v3 & 0xf) * 72;
    v5 = (v3 != -1 ? v4 + 16 : 0) + 8;
    v6 = (struct s_141284f30_33 *)sub_14574a6f0(a1->f0x28_32, a1->f0x30_64, a2);
    v7 = v3 == -1;
    v8 = v7 ? 0 : v5;
    if (v7 || (uint32_t)(uint64_t)v6 != -1 || *(uint32_u *)(v4 + 44) != a3) {
        v6 = (struct s_141284f30_33 *)sub_141285030(a1, a2);
        v6->f0x14_32 = a3;
        if (eq1_256(or256(xor256(*(v256_u *)v6, *(v256_u *)v8), xor256(*(v256_u *)((void *)v6 + 32), *(v256_u *)(v8 + 32))), v256(0, 0, 0, 0))) {
            v6 = (struct s_141284f30_33 *)sub_14574a6f0(a1->f0x28_32, a1->f0x30_64, a2);
            if ((uint32_t)(uint64_t)v6 != -1) {
                return sub_143d20260((void *)a1 + 40, (uint32_t)(uint64_t)v6);
            }
        }
    }
    return (uint64_t)v6;
}

void *sub_141285030(struct s_141285030_0 *a1, uint64_t a2)
{
    void *v1, *v7, *v11, *v12;
    uint32_t v2, v4, v8;
    uint64_t v3, v6, v10;
    struct s_141285030_32 *v5;
    bool v9;
    v256_t v13;
    uint64_t local_48;
    uint8_t local_40[16];

    local_48 = a2;
    v1 = (void *)a1->f0x30_64;
    v2 = (uint32_t)sub_14574a6f0(a1->f0x28_32, v1, a2);
    v3 = v2 != -1 ? (uint64_t)(v2 >> 4) * 1168 + (uint64_t)v1 + (uint64_t)(v2 & 0xf) * 72 + 16 : 0;
    if (v2 == -1) {
        sub_14574a790((void *)a1 + 40, local_40, &local_48);
        v4 = *(uint32_u *)&local_40[12];
        v5 = (struct s_141285030_32 *)a1->f0x10_64;
        v6 = (uint64_t)(v4 >> 4) * 1168 + *(uint64_u *)local_40;
        v7 = (void *)v5->f0x8_64;
        v8 = (uint32_t)sub_14574a640(v5->f0x0_32, v7, (uint32_t)(a2 >> 32));
        v9 = v8 == -1;
        v10 = v9 ? 0 : (v9 ? 0 : (uint64_t)(v8 >> 4) * 1168 + (uint64_t)v7 + (uint64_t)(v8 & 0xf) * 72 + 16) + 8;
        v11 = (void *)(v6 + (uint64_t)(v4 & 0xf) * 72);
        v12 = v11 + 24;
        *(uint32_u *)v12 = *(uint32_u *)v10;
        *(uint32_u *)(v11 + 28) = *(uint32_u *)(v10 + 4);
        *(uint32_u *)(v11 + 32) = *(uint32_u *)(v10 + 8);
        *(uint32_u *)(v11 + 36) = *(uint32_u *)(v10 + 12);
        v13 = *(v256_u *)(v10 + 16);
        *(v256_u *)(v11 + 49) = *(v256_u *)(v10 + 25);
        *(v256_u *)(v11 + 40) = v13;
    } else {
        v12 = (void *)(v3 + 8);
    }
    return v12;
}
