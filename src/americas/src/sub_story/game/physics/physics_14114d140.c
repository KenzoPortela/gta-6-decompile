#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14114d140.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140a050a0.h"
#include "americas/src/sub_story/game/physics/physics_14114d220.h"
#include "americas/src/sub_story/game/renderer/renderer_145335670.h"

void sub_14114d140(struct s_14114d180_0 *a1, struct s_14114d140_1 *a2, uint64_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 == NULL), 0)) {
        return;
    }
    v1 = a2->f0x4_32;
    ((uint64_t (*)(FD_ANYARGS))sub_14114d180)(a1, a3, (v1 >> 11) & 1 ? (uint64_t)a2 + ((uint64_t)(v1 & 0x1f) << 2) + ((uint64_t)((v1 >> 5) & 0x3f) << 2) + 12 : 0, (uint8_t)v1); return;
}

uint64_t sub_14114d180(struct s_14114d180_0 *a1, uint64_t a2, void *a3)
{
    struct s_14114d180_32 *v1;
    uint8_t v2;
    uint128_t v3;
    uint64_t v4;
    uint128_t local_48;
    uint64_t local_30;
    uint128_t local_28;

    v1 = (struct s_14114d180_32 *)a1->f0x8_64;
    v2 = v1->f0x1c_8;
    if (__builtin_expect(!!(v2 != 34), 0)) {
        if (v2 != 39) {
            return (uint64_t)v1;
        }
        if (__builtin_expect(!!(a3 == NULL), 0)) {
            v3 = 0;
        } else {
            sub_14114d220(&local_48, a3);
            v1 = (struct s_14114d180_32 *)a1->f0x8_64;
            v3 = local_48;
        }
        v1 = (struct s_14114d180_32 *)v1->f0x10_64;
        *(uint128_u *)((void *)v1 + a2) = v3;
    } else {
        if (__builtin_expect(!!(a3 == NULL), 0)) {
            v4 = 0;
        } else {
            sub_14114d220(&local_48, a3);
            local_28 = local_48;
            sub_145335670(&local_28, &local_30);
            v4 = local_30;
            v1 = (struct s_14114d180_32 *)a1->f0x8_64;
        }
        v1 = (struct s_14114d180_32 *)v1->f0x10_64;
        *(uint64_u *)((void *)v1 + a2) = v4;
    }
    return (uint64_t)v1;
}
