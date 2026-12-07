#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14028b720.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/scene/scene_1401c0190.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/animation/animation_144e4f2e0.h"

void sub_14028b720(uint32_t a1)
{
    struct s_14028b720_32 *v1;
    struct s_14028b720_33 *v2;
    uint32_t v3, v6, v9, v11;
    uint64_t v4, v10;
    void *v5;
    struct s_14028b720_34 *v7;
    uint8_t v8;
    uint32_t local_44;

    v1 = (struct s_14028b720_32 *)sub_144e4f2e0(a1);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v2 = (struct s_14028b720_33 *)v1->f0xb0_64;
    if (((v2 != NULL) & (v1->f0x121_8 >> 4)) != 1) {
        return;
    }
    v3 = v2->f0xd00_32;
    if (v3 == 0) {
        return;
    }
    v4 = 0;
    v5 = (void *)v2 + 136;
    v6 = v3;
    do {
        if (v4 >= v2->f0x34_32) goto continue_b9;
        v7 = *(ptr_u *)v5;
        if (v7 == NULL) goto continue_b9;
        v8 = v7->f0x30_8;
        if ((uint8_t)sub_144dd12a0(v8, v7->f0x9c_32, &local_44) != 0) {
            v9 = local_44;
            v10 = *(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v8 << 3)) + 16) + ((uint64_t)(v9 >> 5) << 2);
            v11 = atomic_or32(v10, (uint32_t)1 << ((uint8_t)v9 & 0x1f));
            v6 = v2->f0xd00_32;
        }
    continue_b9:
        v4 = v4 + 1;
        v5 = v5 + 144;
    } while (v4 < v6);
    return;
}
