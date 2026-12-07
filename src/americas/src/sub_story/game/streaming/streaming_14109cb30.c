#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14109cb30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14008e720.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14109cc20.h"
#include "americas/src/sub_story/game/peds/peds_1451b7e20.h"

uint64_t sub_14109cb30(struct s_14109cb30_0 *a1)
{
    uint32_t v1, v4, v5, v8, v10, v11;
    struct s_14109cc20_0 *v2;
    struct s_14109cb30_32 *v3;
    void *v6;
    struct s_14109cb30_33 *v7, *v9;
    uint64_t local_18;

    v1 = a1->f0x2b0_32;
    v2 = (struct s_14109cc20_0 *)((uint64_t)v1 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return (uint64_t)v2;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return (uint64_t)v2;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return (uint64_t)v2;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_14109cc20_0 *)sub_1451b7e20(*(uint32_u *)(v6 + (uint32_t)(uint64_t)v2 * v3->f0x8_32 + 156));
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_14109cc20_0 *)sub_14109cc20(v2, &local_18);
    v7 = (struct s_14109cb30_33 *)local_18;
    if (v7 == NULL) {
        return (uint64_t)v2;
    }
    if (a1->f0x3a8_64 == 0) {
        v8 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
        v9 = (struct s_14109cb30_33 *)a1->f0x3a8_64;
        if (v9 != NULL) {
            v10 = atomic_add32((uint64_t)&v9->f0x10_32, 0xffffffff);
            if (v10 == 1) {
                v2 = (struct s_14109cc20_0 *)VCALL(v9, 0)(v9, 1);
            }
        }
        a1->f0x3a8_64 = (uint64_t)v7;
    }
    v11 = atomic_add32((uint64_t)&v7->f0x10_32, 0xffffffff);
    if (v11 == 1) {
        v2 = (struct s_14109cc20_0 *)VCALL(v7, 0)(v7, 1);
    }
    return (uint64_t)v2;
}
