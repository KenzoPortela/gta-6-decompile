#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14544f0a0.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/physics/physics_1408f7020.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/stats/stats_144fc2ca0.h"

void *sub_14544f0a0(struct s_14544f0a0_0 *a1, void *a2)
{
    uint32_t v1, v3, v7, v12;
    void *v2, *v5, *v10;
    struct s_14544f0a0_32 *v4;
    uint64_t v6, v8, v9, v11, v13;
    uint32_t local_44;

    v1 = *(uint32_u *)a2;
    if ((uint8_t)sub_144fc2ca0(v1) != 0) {
        return NULL;
    }
    if ((uint8_t)sub_144fa9750(v1) != 0) {
        return NULL;
    }
    v2 = (void *)a1 + 32;
    sub_140004b40(v2);
    v3 = a1->f0x4_32;
    if (v3 == 0) {
        v4 = NULL;
        sub_144d9dab0(v2);
        return (void *)v4;
    }
    v5 = (void *)a1->f0x10_64;
    v6 = a1->f0x8_32;
    v7 = a1->f0x0_32;
    v8 = v3;
    v9 = v6;
    v10 = v5;
    do {
        v11 = (uint32_t)v6 - ((uint32_t)v6 < v7 ? 0 : v7);
        v4 = *(ptr_u *)(v5 + (v11 << 3));
        if (v4 == NULL) goto continue_b7;
        v12 = *(uint32_u *)a2;
        if (v4->f0x8_32 == v12) {
            sub_144d9dab0(v2);
            return (void *)v4;
        }
        local_44 = v12;
        v13 = *(uint64_u *)(v4->f0x0_64 + 88);
        if (v13 == (uint64_t)sub_140004810) goto continue_b7;
        if (v13 != (uint64_t)class_146394710__vf11) {
            v4 = (struct s_14544f0a0_32 *)((fn_t)v13)(v4, &local_44, v13, v11);
        } else {
            v4 = (struct s_14544f0a0_32 *)class_146394710__vf11((struct class_146394710 *)v4, &local_44);
        }
        if (v4 != NULL) {
            sub_144d9dab0(v2);
            return (void *)v4;
        }
        v8 = a1->f0x4_32;
        v9 = a1->f0x8_32;
        v10 = (void *)a1->f0x10_64;
    continue_b7:
        v6 = (uint32_t)v6 + 1;
    } while ((uint64_t)v5 + (v6 << 3) != (uint64_t)v10 + ((uint64_t)(uint32_t)(v8 + v9) << 3));
    v4 = NULL;
    sub_144d9dab0(v2);
    return (void *)v4;
}

uint64_t class_146394710__vf11(struct class_146394710 *self, void *a2)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4, v5;
    struct s_14544f1d0_32 *v6;

    v1 = self->f0x16c_32;
    if (v1 != 0) {
        v2 = (void *)self->f0x170_64;
        v3 = *(uint32_u *)a2;
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v2 + v5);
            if (v3 == v6->f0x8_32) {
                return (uint64_t)v6;
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    return 0;
}
